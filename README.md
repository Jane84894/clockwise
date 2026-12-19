# Clockwise · ESP32 像素挂钟

**简体中文** · [English](README.en.md)　|　[选钟面](#选钟面) · [编译与烧录](#编译与烧录) · [配网与设置](#配网与设置) · [常见问题](#常见问题)

用 ESP32 和 64 × 64 RGB 点阵屏做一台联网挂钟。选一个钟面烧录后，就能在手机浏览器里设置时区、亮度和显示方向。

这是 [jnthas/clockwise](https://github.com/jnthas/clockwise) 的中英双语分支。设置页会根据浏览器语言自动选择中文或英文，手动切换时保留尚未保存的输入。

## 选钟面

点击预览图查看对应项目。编号与 `firmware/clockfaces/` 下的目录一一对应，例如 **03** 对应 `cw-cf-0x03`。

| 01 · Mario | 02 · Words | 03 · World Map | 04 · Castlevania | 05 · Pacman | 06 · Pokédex | 07 · Canvas |
| :---: | :---: | :---: | :---: | :---: | :---: | :---: |
| [![Mario](https://raw.githubusercontent.com/jnthas/cw-cf-0x01/main/cf_0x01_thumb.jpg)](https://github.com/jnthas/cw-cf-0x01) | [![Words](https://raw.githubusercontent.com/jnthas/cw-cf-0x02/main/cf_0x02_thumb.jpg)](https://github.com/jnthas/cw-cf-0x02) | [![World Map](https://raw.githubusercontent.com/jnthas/cw-cf-0x03/main/cf_0x03_thumb.jpg)](https://github.com/jnthas/cw-cf-0x03) | [![Castlevania](https://raw.githubusercontent.com/jnthas/cw-cf-0x04/main/cf_0x04_thumb.jpg)](https://github.com/jnthas/cw-cf-0x04) | [![Pacman](https://raw.githubusercontent.com/jnthas/cw-cf-0x05/main/cf_0x05_thumb.jpg)](https://github.com/jnthas/cw-cf-0x05) | [![Pokédex](https://raw.githubusercontent.com/jnthas/cw-cf-0x06/main/cf_0x06_thumb.jpg)](https://github.com/jnthas/cw-cf-0x06) | [![Canvas](https://raw.githubusercontent.com/jnthas/cw-cf-0x07/main/cf_0x07_thumb.jpg)](https://github.com/jnthas/cw-cf-0x07) |

**想换主题又不想反复烧录？** 选 [Canvas](https://github.com/jnthas/clockwise/wiki/Canvas-Clockface)。它从服务器读取 JSON 主题，设置页里的描述文件名无需填写 `.json` 后缀。其余钟面在编译时选择。

## 编译与烧录

准备 ESP32 开发板、64 × 64 HUB75 或 HUB75E 面板、与面板匹配的电源和连接线。接线前先核对[上游硬件指南](https://github.com/jnthas/clockwise/wiki)和自己的板卡型号。

| 你的目标 | 建议方式 |
| --- | --- |
| 选择一个钟面，使用当前双语设置页 | 用下方的 PlatformIO 步骤构建 `main` |
| 使用已打包的固件 | 查看 [Releases](https://github.com/Jane84894/clockwise/releases) 中的标签和说明，再按下方的预编译包步骤烧录 |
| 复现 GitHub Actions 构建 | 使用 ESP-IDF v4.4.4 和仓库固定的子模块 |

> `main` 已同步上游 1.4.4 及后续的断网时区修复。发布包只包含其标签对应的代码，可能早于 `main`。无需切换到旧的 `cn-version` 分支。

### PlatformIO

安装 Git 和 PlatformIO Core。在 macOS 或 Linux 终端中运行以下命令。示例选用 01 号钟面，首次执行前可修改 `FACE`。

```bash
git clone https://github.com/Jane84894/clockwise.git
cd clockwise
git submodule update --init firmware/clockfaces/
FACE=cw-cf-0x01
ln -s "../clockfaces/$FACE" "firmware/lib/$FACE"
export FW_NAME=Clockwise
pio run -d firmware -e esp32dev
```

确认编译成功后，用 `pio device list` 找到开发板，把下面的示例端口改为实际端口。在同一终端继续执行。

```bash
pio device list
PORT=/dev/ttyUSB0
pio run -d firmware -e esp32dev -t upload --upload-port "$PORT"
pio device monitor --port "$PORT" --baud 115200
```

<details>
<summary>使用预编译包和 esptool</summary>

从同一条 [Release](https://github.com/Jane84894/clockwise/releases) 下载 `clockwise-esp32.tar.gz` 和 `SHA256SUMS.txt`，放在空目录中。先校验，显示 `OK` 后再解压。请使用包内的 `flash_args` 并替换示例串口。Linux 也可用 `sha256sum -c SHA256SUMS.txt` 校验。

```bash
shasum -a 256 -c SHA256SUMS.txt
tar -xzf clockwise-esp32.tar.gz
python -m pip install 'esptool>=4,<5'
python -m esptool --chip esp32 --port /dev/ttyUSB0 write_flash @flash_args
```

</details>

<details>
<summary>使用 ESP-IDF v4.4.4</summary>

在已激活 ESP-IDF 的终端中单独克隆仓库，避免引入 PlatformIO 钟面链接。从仓库根目录构建，烧录前替换示例端口。

```bash
git clone --recursive https://github.com/Jane84894/clockwise.git clockwise-idf
cd clockwise-idf
idf.py menuconfig
idf.py build
idf.py -p /dev/ttyUSB0 flash monitor
```

</details>

## 配网与设置

1. **连接 Wi-Fi。** 首次启动时可以通过 Improv 串口配网，或等待 `Clockwise-Wifi` 热点出现。连接热点后，在配网页输入家中 Wi-Fi 的名称和密码。
2. **打开设置页。** 配网成功后热点会关闭。让手机或电脑连回同一局域网，访问 [clockwise.local](http://clockwise.local/)。顶部的 **中文** 或 **English** 按钮可以切换语言。
3. **设置时间。** 在「时区」中填写地区标识，例如 `Asia/Shanghai`。通常可将「Posix 时区字符串」留空，时钟会缓存查询结果。网络恢复后，未成功且没有缓存的查询会自动重试。
4. **调整显示。** 可以设置亮度、12/24 小时制、旋转方向和颜色顺序。接有光敏电阻时可配置自动亮度。每改一项就点该卡片的 **保存**，全部保存后再点 **重启**。

## 常见问题

| 遇到的情况 | 怎么处理 |
| --- | --- |
| 热点消失了 | 如果时钟已连接 Wi-Fi，热点会自动关闭。请从同一局域网打开设置页。 |
| 打不开 `clockwise.local` | 从路由器的客户端列表或 115200 波特率串口日志中找到时钟 IP，访问 `http://设备IP/`。 |
| 切换语言后下次打开又恢复了 | 浏览器允许本地存储时才会记住手动选择。禁用存储时仍可在当前页面切换。 |
| 找不到 `Clockface.h` 或想更换钟面 | 检查子模块是否已下载。`firmware/lib/` 下只保留一个钟面链接。更换时先移除自己创建的旧链接，再按新编号创建链接、编译和烧录。 |
| 没有 Canvas 设置项 | 只有编译了 07 号钟面的固件才显示主题服务器和描述文件输入框。 |

## 开发与测试

从仓库根目录依次运行原生测试和浏览器测试。后者使用 Node.js 20+ 和 Chromium，模拟设备的 HTTP 响应，无需连接开发板。

```bash
pio test -d firmware -e native
cd tests
npm ci
npx playwright install chromium
npm test
```

- **翻译**　同步修改 [SettingsWebPage.h](firmware/lib/cw-commons/SettingsWebPage.h) 中的 `i18n.en` 和 `i18n.zh`。测试会检查两种语言的键是否一致。
- **贡献**　从 `main` 新建分支，提交 [Pull Request](https://github.com/Jane84894/clockwise/pulls) 时附上钟面编号、构建结果和复现步骤。
- **项目资料**　[系统架构](docs/ARCHITECTURE.md) · [上游更新记录](CHANGELOG.md) · [构建与发布流程](.github/workflows/build-release.yml) · [构建记录](https://github.com/Jane84894/clockwise/actions)

感谢 [Jonathas Barbosa 和 Clockwise 社区](https://github.com/jnthas/clockwise) 提供原始固件、钟面及预览图。本项目沿用 [MIT 许可证](LICENSE)。
