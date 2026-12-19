# Clockwise · ESP32 pixel clock

[简体中文](README.md) · **English**　|　[Clockfaces](#clockfaces) · [Build and flash](#build-and-flash) · [Wi-Fi and settings](#wi-fi-and-settings) · [Troubleshooting](#troubleshooting)

Turn an ESP32 and a 64 × 64 RGB matrix into a networked wall clock. Flash a clockface, then set the time zone, brightness and orientation from your phone.

This bilingual fork of [jnthas/clockwise](https://github.com/jnthas/clockwise) detects your browser language. Switch between English and Chinese without losing unsaved edits.

## Clockfaces

Click a preview to open its project. Each number maps to a directory in `firmware/clockfaces/`. For example, **03** is `cw-cf-0x03`.

| 01 · Mario | 02 · Words | 03 · World Map | 04 · Castlevania | 05 · Pacman | 06 · Pokédex | 07 · Canvas |
| :---: | :---: | :---: | :---: | :---: | :---: | :---: |
| [![Mario](https://raw.githubusercontent.com/jnthas/cw-cf-0x01/main/cf_0x01_thumb.jpg)](https://github.com/jnthas/cw-cf-0x01) | [![Words](https://raw.githubusercontent.com/jnthas/cw-cf-0x02/main/cf_0x02_thumb.jpg)](https://github.com/jnthas/cw-cf-0x02) | [![World Map](https://raw.githubusercontent.com/jnthas/cw-cf-0x03/main/cf_0x03_thumb.jpg)](https://github.com/jnthas/cw-cf-0x03) | [![Castlevania](https://raw.githubusercontent.com/jnthas/cw-cf-0x04/main/cf_0x04_thumb.jpg)](https://github.com/jnthas/cw-cf-0x04) | [![Pacman](https://raw.githubusercontent.com/jnthas/cw-cf-0x05/main/cf_0x05_thumb.jpg)](https://github.com/jnthas/cw-cf-0x05) | [![Pokédex](https://raw.githubusercontent.com/jnthas/cw-cf-0x06/main/cf_0x06_thumb.jpg)](https://github.com/jnthas/cw-cf-0x06) | [![Canvas](https://raw.githubusercontent.com/jnthas/cw-cf-0x07/main/cf_0x07_thumb.jpg)](https://github.com/jnthas/cw-cf-0x07) |

**Want to change themes without reflashing?** Choose [Canvas](https://github.com/jnthas/clockwise/wiki/Canvas-Clockface). It loads JSON themes from a server. Omit the `.json` extension in the description file field. Choose the other clockfaces at build time.

## Build and flash

You need an ESP32 development board, a 64 × 64 HUB75 or HUB75E panel, a suitable power supply and wiring. Check your board against the [upstream hardware guide](https://github.com/jnthas/clockwise/wiki) before connecting it.

| Goal | Approach |
| --- | --- |
| Choose a clockface and use the current bilingual settings page | Build `main` with PlatformIO below |
| Install a prebuilt image | Check the tag and notes in [Releases](https://github.com/Jane84894/clockwise/releases), then follow the archive instructions below |
| Reproduce the GitHub Actions build | Use ESP-IDF v4.4.4 with the pinned submodules |

> This fork’s `main` includes upstream 1.4.4 and the subsequent time zone recovery fix. Release archives reflect their tags and may predate `main`. The old `cn-version` branch is historical.

### PlatformIO

Install Git and PlatformIO Core. Run the following in a macOS or Linux shell. Change `FACE` before you start to select a clockface other than 01.

```bash
git clone https://github.com/Jane84894/clockwise.git
cd clockwise
git submodule update --init firmware/clockfaces/
FACE=cw-cf-0x01
ln -s "../clockfaces/$FACE" "firmware/lib/$FACE"
export FW_NAME=Clockwise
pio run -d firmware -e esp32dev
```

After a successful build, run `pio device list` and identify your board. Substitute its port for the example below and continue in the same shell.

```bash
pio device list
PORT=/dev/ttyUSB0
pio run -d firmware -e esp32dev -t upload --upload-port "$PORT"
pio device monitor --port "$PORT" --baud 115200
```

<details>
<summary>Install a prebuilt archive with esptool</summary>

Download `clockwise-esp32.tar.gz` and `SHA256SUMS.txt` from the same [release](https://github.com/Jane84894/clockwise/releases) into an empty directory. Check for `OK` before extracting. Use the included `flash_args` and replace the example serial port. On Linux you can also verify with `sha256sum -c SHA256SUMS.txt`.

```bash
shasum -a 256 -c SHA256SUMS.txt
tar -xzf clockwise-esp32.tar.gz
python -m pip install 'esptool>=4,<5'
python -m esptool --chip esp32 --port /dev/ttyUSB0 write_flash @flash_args
```

</details>

<details>
<summary>Build with ESP-IDF v4.4.4</summary>

Activate ESP-IDF and use a separate clone to avoid importing PlatformIO clockface links. Build from the repository root and replace the example port before flashing.

```bash
git clone --recursive https://github.com/Jane84894/clockwise.git clockwise-idf
cd clockwise-idf
idf.py menuconfig
idf.py build
idf.py -p /dev/ttyUSB0 flash monitor
```

</details>

## Wi-Fi and settings

1. **Connect the clock.** Use Improv over serial or wait for the `Clockwise-Wifi` hotspot. Join it and enter your home Wi-Fi credentials in the setup portal.
2. **Open Settings.** The hotspot closes after the clock connects. Rejoin the same LAN as the clock and open [clockwise.local](http://clockwise.local/). Use the **中文** or **English** button in the top bar to switch languages.
3. **Set the time zone.** Enter a region such as `Asia/Shanghai`. Leave **Posix Timezone String** blank for automatic lookup. The clock caches the result and retries failed lookups if no cache is available.
4. **Adjust the display.** Set brightness, 12/24-hour format, rotation and color order. Automatic brightness requires a light sensor. Click **Save** on each changed card, then **Restart** once.

## Troubleshooting

| Symptom | What to check |
| --- | --- |
| The hotspot disappeared | It closes when the clock joins Wi-Fi. Open Settings from the same LAN. |
| `clockwise.local` fails to resolve | Find the clock’s IP in your router’s client list or the 115200 baud serial log. Open that address over HTTP. |
| My language choice resets on reload | The browser needs local storage to remember your choice. Switching still works for the current page when storage is blocked. |
| Missing `Clockface.h` or changing clockfaces | Initialize the submodules and keep exactly one clockface link in `firmware/lib/`. Remove the link you created before linking a different face, rebuilding and flashing. |
| Canvas settings are missing | The server and description file fields appear only in a build of clockface 07. |

## Development and testing

Run the native and browser tests in sequence from the repository root. The browser tests use Node.js 20+ and Chromium with simulated device responses. No board is required.

```bash
pio test -d firmware -e native
cd tests
npm ci
npx playwright install chromium
npm test
```

- **Translations** · Update both `i18n.en` and `i18n.zh` in [SettingsWebPage.h](firmware/lib/cw-commons/SettingsWebPage.h). The tests check that their keys match.
- **Contributions** · Branch from `main` and include the clockface number, build result and reproduction steps in your [pull request](https://github.com/Jane84894/clockwise/pulls).
- **Reference** · [Architecture](docs/ARCHITECTURE.md) · [Upstream changelog](CHANGELOG.md) · [Release workflow](.github/workflows/build-release.yml) · [Build history](https://github.com/Jane84894/clockwise/actions)

Thanks to [Jonathas Barbosa and the Clockwise community](https://github.com/jnthas/clockwise) for the original firmware, clockfaces and previews. Released under the [MIT License](LICENSE).
