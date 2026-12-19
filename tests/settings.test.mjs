import { after, before, test } from 'node:test';
import assert from 'node:assert/strict';
import { readFileSync } from 'node:fs';
import { chromium } from 'playwright';

const source = readFileSync(new URL('../firmware/lib/cw-commons/SettingsWebPage.h', import.meta.url), 'utf8');
const html = source.slice(source.indexOf('<!DOCTYPE html>'), source.indexOf('</html>') + 7);
let browser;
before(async () => { browser = await chromium.launch(); });
after(async () => { await browser.close(); });

async function openSettings(t, { storage, locale = 'en-US', face = 'cw-cf-0x07', saveStatus = 204, offline = false } = {}) {
  const page = await browser.newPage({ locale });
  t.after(() => page.close());
  page.setDefaultTimeout(2000);
  if (storage) await page.addInitScript(storage);
  let reads = 0;
  await page.route('**/*', route => {
    const url = new URL(route.request().url());
    if (url.hostname !== 'clockwise.local') return route.abort();
    if (url.pathname === '/') return route.fulfill({ contentType: 'text/html', body: html });
    if (url.pathname === '/restart') return route.fulfill({ status: 204 });
    if (url.pathname === '/set') return route.fulfill({ status: saveStatus });
    if (url.pathname !== '/get' || ++reads > 1 || offline) return route.abort();
    return route.fulfill({ status: 204, headers: {
      'X-clockface_name': face, 'X-displayBright': '123', 'X-use24hFormat': '1',
      'X-timeZone': 'Europe/Lisbon', 'X-displayRotation': '1', 'X-CW_FW_VERSION': '1.4.4',
      'X-wifiSsid': 'A <b>Home</b>', 'X-canvasFile': "Jane's clock", 'X-manualPosix': ''
    }});
  });
  await page.goto('http://clockwise.local/');
  await page.waitForSelector(offline ? '#status' : '#tz');
  return { page, reads: () => reads };
}

test('blocked browser storage still allows initialization and switching', async t => {
  const { page } = await openSettings(t, { locale: 'zh-CN', storage: () => {
    Object.defineProperty(window, 'localStorage', { get() { throw new Error('disabled'); } });
  }});
  assert.equal(await page.title(), 'Clockwise 设置');
  await page.click('#lang-btn');
  await page.waitForFunction(() => document.title === 'Clockwise Settings');
});

test('invalid stored language falls back to the browser locale', async t => {
  const { page } = await openSettings(t, { locale: 'zh-CN', storage: () => localStorage.setItem('lang', 'unknown') });
  assert.equal(await page.title(), 'Clockwise 设置');
});

test('switching offline keeps unsaved edits and updates the visible labels', async t => {
  const { page, reads } = await openSettings(t);
  await page.fill('#tz', 'Asia/Shanghai');
  await page.uncheck('#use24h');
  await page.selectOption('#rotation', '3');
  await page.locator('#bright').evaluate(input => { input.value = 67; input.dispatchEvent(new Event('input')); });
  await page.click('#lang-btn');
  await page.waitForFunction(() => document.querySelector('#lang-btn').textContent === 'English');
  assert.equal(reads(), 1);
  assert.equal(await page.title(), 'Clockwise 设置');
  assert.equal(await page.innerText('#cardButton-timeZone'), '保存');
  assert.equal(await page.inputValue('#tz'), 'Asia/Shanghai');
  assert.equal(await page.isChecked('#use24h'), false);
  assert.equal(await page.inputValue('#rotation'), '3');
  assert.equal(await page.innerText('#rangevalue'), '67');
  assert.equal(await page.evaluate(() => localStorage.getItem('lang')), 'zh');
  await page.click('#lang-btn');
  await page.waitForFunction(() => document.documentElement.lang === 'en');
  assert.equal(await page.locator('#tz').count(), 1);
  assert.equal(await page.inputValue('#tz'), 'Asia/Shanghai');
});

test('renders network and Canvas names literally', async t => {
  const { page } = await openSettings(t);
  assert.equal((await page.innerText('#ssid')).trim(), 'A <b>Home</b>');
  assert.equal(await page.inputValue('#descFile'), "Jane's clock");
  assert.equal(await page.inputValue('#posixString'), '');
});

test('non-Canvas settings omit Canvas controls and report a failed save', async t => {
  const { page } = await openSettings(t, { face: 'cw-cf-0x01', saveStatus: 500 });
  assert.equal(await page.locator('#descFile').count(), 0);
  await page.click('#cardButton-timeZone');
  await page.waitForSelector('#status');
  assert.match(await page.innerText('#status-text'), /fail/i);
});

test('a successful save and restart have distinct localized status messages', async t => {
  const { page } = await openSettings(t, { locale: 'zh-CN' });
  const save = page.waitForRequest(req => req.method() === 'POST');
  await page.click('#cardButton-use24hFormat');
  assert.equal((await save).url(), 'http://clockwise.local/set?use24hFormat=1');
  await page.waitForSelector('#status');
  assert.match(await page.innerText('#status-text'), /已保存/);
  await page.click('#restart-btn');
  assert.match(await page.innerText('#status-text'), /正在重启/);
});

test('initial connection failure stays visible and can be translated offline', async t => {
  const { page } = await openSettings(t, { offline: true });
  assert.match(await page.innerText('#status-text'), /reload/);
  await page.click('#lang-btn');
  assert.match(await page.innerText('#status-text'), /刷新/);
});

test('saved preference overrides locale and both translation packs cover the same keys', async t => {
  const { page } = await openSettings(t, { storage: () => localStorage.setItem('lang', 'zh') });
  assert.equal(await page.title(), 'Clockwise 设置');
  assert.deepEqual(await page.evaluate(() => validateTranslations()), { missing: [], extra: [] });
});
