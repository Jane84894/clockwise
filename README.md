# 🇨🇳 Clockwise 中文版 / Chinese Version

[Releases / 发布版本](https://github.com/Jane84894/clockwise/releases) · [GitHub Actions / GitHub 自动化](https://github.com/Jane84894/clockwise/actions)

This repository follows the DIY ESP32 wall clock maintained by [jnthas/clockwise](https://github.com/jnthas/clockwise). The upstream project provides hardware assembly, clockfaces and its browser installer.

本仓库基于 [jnthas/clockwise](https://github.com/jnthas/clockwise) 维护的 ESP32 DIY 挂钟项目。上游项目提供硬件组装、钟面以及浏览器烧录工具。

This fork also builds the ESP-IDF target from its pinned submodules. A pushed `v*` tag publishes this fork’s ESP32 firmware bundle and checksums. Follow the matching ESP-IDF flash layout in the bundle when flashing hardware.

此分支也会基于固定版本的子模块构建 ESP-IDF 目标。推送 `v*` 标签后，会发布此分支的 ESP32 固件包和校验和。烧录硬件时，请按照固件包中对应的 ESP-IDF 烧录布局操作。

> **智能挂钟 DIY 项目 - 支持中文界面 / DIY smart wall clock project with a Chinese interface**

[![GitHub forks](https://img.shields.io/github/forks/Jane84894/clockwise?style=flat)](https://github.com/Jane84894/clockwise/network)
[![GitHub stars](https://img.shields.io/github/stars/Jane84894/clockwise?style=flat)](https://github.com/Jane84894/clockwise/stargazers)
[![GitHub license](https://img.shields.io/github/license/Jane84894/clockwise)](https://github.com/Jane84894/clockwise/blob/main/LICENSE)

---

## 📝 更新日志 / Changelog

### v2.0.0 - 2026-03-08 🎉

**🌐 国际化增强 / Internationalization improvements**

- ✅ **语言自动检测** - 中文浏览器自动切换中文界面
- ✅ **Automatic language detection** - Automatically switches to the Chinese interface in Chinese-language browsers
- ✅ **错误处理优化** - 完善的翻译错误处理机制
- ✅ **Improved error handling** - More complete handling of translation errors
- ✅ **切换动画** - 0.3 秒淡入淡出平滑过渡
- ✅ **Language transition animation** - Smooth 0.3-second fade transition
- ✅ **键盘快捷键** - Ctrl+L 快速切换语言
- ✅ **Keyboard shortcut** - Press Ctrl+L to switch languages
- ✅ **翻译完整性检查** - 开发时自动检测缺失翻译
- ✅ **Translation completeness check** - Automatically detects missing translations during development

**🧹 代码优化 / Code improvements**

- ✅ 删除冗余 backup 文件，减少仓库体积
- ✅ Removed redundant backup files to reduce repository size
- ✅ 统一代码注释为英文
- ✅ Standardized code comments in English
- ✅ 添加详细的 console 警告信息
- ✅ Added detailed console warnings
- ✅ 改进代码结构和可维护性
- ✅ Improved code structure and maintainability

**📖 文档改进 / Documentation improvements**

- ✅ 完整的中文 README 说明
- ✅ Complete Chinese README documentation
- ✅ 详细的手动刷写教程（三种方法）
- ✅ Detailed manual flashing guide (three methods)
- ✅ 完整的配置指南
- ✅ Complete configuration guide
- ✅ 删除在线烧录链接，避免混淆
- ✅ Removed the online flashing link to avoid confusion

---

### v1.0.0 - 2026-02-02

**🎯 初始中文版本 / Initial Chinese version**

- ✅ **中文语言支持** - Web 设置界面中英文切换
- ✅ **Chinese language support** - Switch between Chinese and English in the web settings interface
- ✅ **国际化 (i18n)** - 完整的语言包结构
- ✅ **Internationalization (i18n)** - Complete language-pack structure
- ✅ **语言持久化** - localStorage 保存偏好
- ✅ **Language persistence** - Saves preferences in localStorage
- ✅ **代码注释翻译** - 统一为英文注释
- ✅ **Code comment translation** - Standardized comments in English

---

## ✨ 中文版本特色 / Chinese Version Highlights

本仓库是 [jnthas/clockwise](https://github.com/jnthas/clockwise) 的**中文本地化版本**，在原版基础上添加了以下改进：

This repository is the **Chinese-localized version** of [jnthas/clockwise](https://github.com/jnthas/clockwise), with the following improvements over the original:

### 🎯 新增功能 / Added Features

- ✅ **中文语言支持** - Web 设置界面支持中英文切换
- ✅ **Chinese language support** - Switch between Chinese and English in the web settings interface
- ✅ **国际化 (i18n)** - 完整的语言切换功能
- ✅ **Internationalization (i18n)** - Complete language-switching support
- ✅ **代码规范化** - 翻译代码注释为英文
- ✅ **Code standardization** - Code comments translated into English
- ✅ **UI 优化** - 改进用户界面体验
- ✅ **UI improvements** - Improved user interface experience
- ✅ **语言自动检测** - 中文用户自动看到中文界面
- ✅ **Automatic language detection** - Chinese-language users automatically see the Chinese interface
- ✅ **错误处理** - 完善的翻译错误处理
- ✅ **Error handling** - More complete handling of translation errors

### 📦 与原版对比 / Comparison with the Original

| 特性 / Feature | 原版 / Original | 中文版 / Chinese version |
|------|------|--------|
| **Web 界面语言 / Web interface language** | 仅英文 / English only | ✅ 英文 + 中文 / English + Chinese |
| **语言切换 / Language switching** | ❌ 不支持 / Not supported | ✅ 支持（Ctrl+L 快捷键） / Supported (Ctrl+L shortcut) |
| **语言自动检测 / Automatic language detection** | ❌ 不支持 / Not supported | ✅ 支持 / Supported |
| **错误处理 / Error handling** | ⚠️ 基础 / Basic | ✅ 完善 / Improved |
| **代码注释 / Code comments** | 混合 / Mixed | ✅ 统一英文 / Standardized in English |
| **分支 / Branch** | `jnthas/clockwise:main` | `Jane84894/clockwise:main` |

### 🚀 快速体验 / Quick Start

1. 编译并烧录中文版固件 / Build and flash the Chinese-version firmware.
2. 首次配网可连接 `Clockwise-Wifi` 热点，填写家庭 Wi-Fi 信息。 / For first-time setup, join the `Clockwise-Wifi` hotspot and enter your home Wi-Fi details.
3. 回到同一局域网，访问 [clockwise.local](http://clockwise.local/) 或设备 IP。 / On the same LAN, open [clockwise.local](http://clockwise.local/) or the device IP.
4. 点击顶部的语言按钮。 / Use the language button in the top bar.

---

## 📖 原版项目介绍 / About the Original Project

![News GIF](https://github.com/jnthas/clockwise/raw/gh-pages/static/images/news.gif) **[Latest version 1.4.4 released! / 最新版本 1.4.4 已发布！](https://github.com/jnthas/clockwise/releases/tag/v1.4.4)** | [See full change log / 查看完整更新日志](https://github.com/jnthas/clockwise/blob/main/CHANGELOG.md#144---2026-10-05)

![Clockwise Logo](https://github.com/jnthas/clockwise/blob/gh-pages/static/images/clockwise_logo.png "Clockwise Logo")

---

**Clockwise** is an open-source smart wall clock that you can easily build yourself.  
It only needs:

**Clockwise** 是一款开源智能挂钟，你可以轻松动手制作。它只需要以下材料：

- 64x64 RGB LED Matrix (HUB75 or HUB75E)
- ESP32 dev board
- 5V 3A power supply
- Jumpers

To simplify assembly, you can also use the [**WiseShield-32 DIY PCB kit**](https://www.elecrow.com/clockwise-diy-kit.html) — created in partnership with Elecrow especially for Clockwise.

所需材料包括：

- 64x64 RGB LED 点阵屏（HUB75 或 HUB75E）
- ESP32 开发板
- 5V 3A 电源
- 跳线

为简化组装，你也可以使用与 Elecrow 合作、专为 Clockwise 制作的 [**WiseShield-32 DIY PCB 套件**](https://www.elecrow.com/clockwise-diy-kit.html)。

---

## Features / 功能

- Real-time clock with customizable themes ("Clockfaces")
- 实时时钟，支持自定义主题（“钟面”）
- Web-based interface for configuration
- 基于 Web 的配置界面
- Open-source hardware and firmware
- 开源硬件和固件
- Compatible with various PCBs or just simple wiring
- 兼容多种 PCB，也可以使用简单接线
- Community-driven
- 由社区共同推动

---

## 🔧 刷写固件（手动方式）/ Flashing Firmware (Manual Methods)

### 方法一：使用 PlatformIO（推荐）/ Method 1: Using PlatformIO (Recommended) ⭐

**步骤 1：安装 PlatformIO / Step 1: Install PlatformIO**

```bash
# 安装 VS Code
# Install VS Code
# 访问 https://code.visualstudio.com/ 下载并安装
# Visit https://code.visualstudio.com/ to download and install

# 在 VS Code 中安装 PlatformIO 扩展
# Install the PlatformIO extension in VS Code
# 点击左侧扩展图标 → 搜索 "PlatformIO IDE" → 安装
# Click the Extensions icon on the left → Search for "PlatformIO IDE" → Install
```

**步骤 2：克隆仓库 / Step 2: Clone the repository**

```bash
git clone https://github.com/Jane84894/clockwise.git
cd clockwise
git submodule update --init firmware/clockfaces/
# 在 macOS 或 Linux 下选择一个钟面 / Select one clockface on macOS or Linux
ln -s ../clockfaces/cw-cf-0x01 firmware/lib/cw-cf-0x01
cd firmware
```

**步骤 3：编译并烧录 / Step 3: Build and flash**

```bash
export FW_NAME=Clockwise
pio run -e esp32dev
# 确认开发板和端口后再烧录 / Verify the board and port before uploading
pio run -e esp32dev -t upload
```

**步骤 4：监控串口输出（可选）/ Step 4: Monitor serial output (optional)**

```bash
# 查看串口输出（波特率：115200）
# View serial output (baud rate: 115200)
pio device monitor --baud 115200
```

---

### 方法二：使用 ESP-IDF / Method 2: Using ESP-IDF

使用与 CI 一致的 ESP-IDF v4.4.4 环境。在新的仓库根目录执行以下命令，避免引入 PlatformIO 的钟面软链接。

Use the ESP-IDF v4.4.4 environment used by CI. Run from a fresh repository root without a PlatformIO clockface symlink.

```bash
git clone --recursive https://github.com/Jane84894/clockwise.git
cd clockwise
idf.py menuconfig
```

**编译并烧录 / Build and flash**

```bash
# 编译项目
# Build the project
idf.py build

# 烧录到 ESP32
# Flash to the ESP32
idf.py -p /dev/ttyUSB0 flash

# macOS 用户
# macOS
idf.py -p /dev/cu.usbserial-XXXX flash

# Windows 用户
# Windows
idf.py -p COM3 flash
```

**监控串口输出 / Monitor serial output**

```bash
# 监控串口（波特率：115200）
# Monitor the serial port (baud rate: 115200)
idf.py -p /dev/ttyUSB0 monitor
```

---

### 方法三：使用 esptool.py（仅烧录已编译的固件）/ Method 3: Using esptool.py (for flashing prebuilt firmware only)

从本仓库的 [Releases](https://github.com/Jane84894/clockwise/releases) 下载并校验固件包。解压后在包含 `flash_args` 的目录执行以下命令，将串口替换为实际设备端口。使用包内的烧录参数，避免混用不同构建的地址和镜像。

Download and verify the firmware archive from this fork’s [Releases](https://github.com/Jane84894/clockwise/releases). Extract it and run the following from the directory containing `flash_args`. Replace the port with your device port and keep the images and layout from the same build together.

```bash
python -m pip install 'esptool>=4,<5'
python -m esptool --chip esp32 --port /dev/ttyUSB0 write_flash @flash_args
```

---

## 🌐 配置 WiFi 和时钟 / Configure Wi-Fi and the Clock

**固件烧录完成后 / After flashing the firmware:**

1. **首次配网 / Connect to Wi-Fi**
   可使用 Improv 串口配网。若未连上网络，等待 `Clockwise-Wifi` 热点出现，连接后在配网页填写网络信息。
   Use Improv over serial or wait for the `Clockwise-Wifi` hotspot and enter your network credentials in the captive portal.
2. **打开设置页 / Open Settings**
   配网成功后热点关闭。连接同一局域网，打开 [clockwise.local](http://clockwise.local/)。如果网络不支持 mDNS，使用串口日志或路由器中显示的设备 IP。
   Once connected, the hotspot closes. Open [clockwise.local](http://clockwise.local/) from the same LAN or use the IP in the serial log or router if mDNS is unavailable.
3. **配置并保存 / Configure and save**
   设置时区和 NTP 服务器。固件会缓存解析出的 POSIX 时区，也可以手动填写 POSIX 规则。可调整亮度、自动调光、旋转角度、颜色顺序、驱动芯片、I2S 时钟和 E 引脚。Canvas 钟面另有主题设置。每项单独保存，完成后重启。
   Set the time zone and NTP server. The clock caches resolved POSIX rules and accepts a manual override. Adjust brightness, automatic dimming, rotation, RGB order, shift driver, I2S clock and E pin as needed. Canvas has additional theme settings. Save each change and restart when finished.

---

## 🇨🇳 中文使用说明 / Chinese-Language Instructions

### 语言切换 / Language Switching

中文版固件在 Web 设置界面添加了语言切换功能：
The Chinese-version firmware adds language switching to the web settings interface:

- **位置**：设置页面顶部导航栏
- **Location:** Top navigation bar of the settings page
- **图标**：语言图标与目标语言名称
- **Icon:** Language icon and target language
- **支持语言**：中文 / English
- **Supported languages:** Chinese / English
- **保存方式**：浏览器允许时保存到 localStorage
- **Persistence:** Saved to localStorage when available
- **快捷键**：Ctrl+L（浏览器可能会拦截，请优先使用语言按钮）
- **Shortcut:** Ctrl+L (some browsers reserve this shortcut, so use the language button if needed)

### 语言自动检测 / Automatic Language Detection

**首次访问时 / On your first visit:**
- ✅ 中文浏览器 → 自动显示中文界面
- ✅ Chinese-language browser → Automatically displays the Chinese interface
- ✅ 英文浏览器 → 显示英文界面
- ✅ English-language browser → Displays the English interface
- ✅ 用户可手动切换并保存偏好
- ✅ You can switch languages manually and save your preference

### 编译中文版固件 / Build the Chinese-Version Firmware

使用上方的 PlatformIO 或 ESP-IDF 步骤。当前中文版已集成到 `main`。
Follow the PlatformIO or ESP-IDF steps above. The current bilingual firmware is on `main`.

### 中文支持详情 / Chinese-Language Support Details

- ✅ **设置页面** - 完全中文化
- ✅ **Settings page** - Fully translated into Chinese
- ✅ **状态提示** - 中文显示
- ✅ **Status messages** - Displayed in Chinese
- ✅ **错误信息** - 中文显示
- ✅ **Error messages** - Displayed in Chinese
- ✅ **语言持久化** - localStorage 保存偏好
- ✅ **Language persistence** - Preferences saved in localStorage
- ✅ **错误处理** - 完善的翻译错误处理
- ✅ **Error handling** - More complete handling of translation errors

---

## 🛠️ 开发说明 / Development

### 分支说明 / Branches

| 分支 / Branch | 用途 / Purpose | 说明 / Description |
|------|------|------|
| `main` | 中文固件与上游同步 / Bilingual firmware and upstream sync | 默认分支 / Default branch |
| `cn-version` | 早期中文版 / Earlier Chinese version | 历史分支 / Historical branch |
| `gh-pages` | 项目官网 / Project website | 原作者维护 / Maintained upstream |

### 贡献代码 / Contributing

欢迎提交 Issue 和 Pull Request！
Issues and pull requests are welcome!

**贡献指南 / Contribution steps:**
1. Fork 本仓库 / Fork this repository.
2. 创建功能分支 (`git checkout -b feature/AmazingFeature`) / Create a feature branch (`git checkout -b feature/AmazingFeature`).
3. 提交更改 (`git commit -m 'Add some AmazingFeature'`) / Commit your changes (`git commit -m 'Add some AmazingFeature'`).
4. 推送到分支 (`git push origin feature/AmazingFeature`) / Push the branch (`git push origin feature/AmazingFeature`).
5. 开启 Pull Request / Open a pull request.

### 回归测试 / Regression Tests

在仓库根目录运行原生测试和设置页测试。浏览器测试使用 Node.js 20+ 和 Chromium，模拟设备响应，无需连接硬件。

Run the native and settings tests from the repository root. The browser tests use Node.js 20+ and Chromium with simulated device responses.

```bash
pio test -d firmware -e native
cd tests
npm ci
npx playwright install chromium
npm test
```

### 国际化开发 / Internationalization Development

**添加新翻译 / To add a translation:**

1. 在 `SettingsWebPage.h` 的 `i18n` 对象中添加 / Add it to the `i18n` object in `SettingsWebPage.h`:

```javascript
const i18n = {
  en: {
    yourNewKey: "English text"
  },
  zh: {
    yourNewKey: "中文文本"
  }
};
```

2. 在代码中使用 / Use it in the code:

```javascript
const text = t('yourNewKey');
```

3. 开发时自动检测缺失翻译 / Automatically check for missing translations during development:

```javascript
// 在浏览器控制台运行
// Run in the browser console
validateTranslations();
```

---

## 📄 许可证 / License

本项目采用与原版相同的许可证。
This project uses the same license as the original.

- **原版项目**: [jnthas/clockwise](https://github.com/jnthas/clockwise)
- **Original project:** [jnthas/clockwise](https://github.com/jnthas/clockwise)
- **原作者**: Jonathas Barbosa
- **Original author:** Jonathas Barbosa
- **许可证**: 查看 [LICENSE](LICENSE) 文件
- **License:** See the [LICENSE](LICENSE) file

---

## 🙏 致谢 / Acknowledgments

- 感谢原作者 [Jonathas Barbosa](https://github.com/jnthas) 创建了这个优秀的开源项目
- Thanks to the original author, [Jonathas Barbosa](https://github.com/jnthas), for creating this excellent open-source project.
- 感谢所有 Clockwise 社区的贡献者
- Thanks to all contributors in the Clockwise community.

---

## 📬 联系方式 / Contact

- **项目地址**: https://github.com/Jane84894/clockwise
- **Project repository:** https://github.com/Jane84894/clockwise
- **原版项目**: https://github.com/jnthas/clockwise
- **Original project:** https://github.com/jnthas/clockwise
- **Issues**: https://github.com/Jane84894/clockwise/issues
- **问题反馈:** https://github.com/Jane84894/clockwise/issues

---

## 📊 版本历史 / Version History

| 版本 / Version | 日期 / Date | 主要更新 / Main changes |
|------|------|----------|
| **v2.0.0** | 2026-03-08 | 国际化增强、错误处理、语言自动检测 / Internationalization improvements, error handling, and automatic language detection |
| **v1.0.0** | 2026-02-02 | 初始中文版本、语言切换功能 / Initial Chinese version and language switching |

---

**祝你使用愉快！** 🎉
**Enjoy using Clockwise!** 🎉

如有问题，请提交 Issue 或联系维护者。
If you have any questions, please open an issue or contact the maintainer.
