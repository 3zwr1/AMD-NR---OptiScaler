<div align="center">

<img src="../media/amdnr-banner.jpg" alt="AMDNR — AMD Radeon 神经渲染套件" width="100%" />

# AMDNR — AMD Radeon 神经渲染套件

**免费开源的神经渲染（Neural Rendering）、FSR 4、XeFG MFG（最高 6×）、光线重构（Ray Regeneration）、Play Anywhere、Desktop NR 与 Video NR 套件 — 基于 OptiScaler，专为 AMD Radeon 显卡打造。**

[![Latest Release](https://img.shields.io/github/v/release/3zwr1/AMD-NR---OptiScaler?style=for-the-badge&color=E51D2E&label=Latest%20Release)](https://github.com/3zwr1/AMD-NR---OptiScaler/releases/latest)
[![Discord](https://img.shields.io/badge/Discord-加入社区-5865F2?style=for-the-badge&logo=discord&logoColor=white)](https://discord.gg/AMDNR)
[![Ko-fi](https://img.shields.io/badge/Ko--fi-支持%20AMDNR-FF5E5B?style=for-the-badge&logo=ko-fi&logoColor=white)](https://ko-fi.com/3zinr)

[English](../../README.md) · [العربية](README.ar.md) · **中文** · [Español](README.es.md) · [Português](README.pt-BR.md) · [Русский](README.ru.md) · [Français](README.fr.md) · [Italiano](README.it.md) · [Polski](README.pl.md)

### [⬇️ 下载 AMDNR Launcher（推荐 — 一键安装）](https://github.com/3zwr1/AMD-NR---OptiScaler/releases/latest) &nbsp;&nbsp;|&nbsp;&nbsp; [❓ 常见问题](../FAQ.md) &nbsp;&nbsp;|&nbsp;&nbsp; [📋 更新日志](../../CHANGELOG.md)

</div>

---

> [!IMPORTANT]
> **AMDNR 100% 免费且开源。** 任何向你收费出售 AMDNR 或启动器的行为都是诈骗。
> AMDNR **绝不**分发或打包任何 NVIDIA DLL 或神经网络权重文件 — 运行时仅在本地读取用户自己电脑上的文件。

---

## 核心功能

1. **游戏内神经渲染（集成于 OptiScaler）：**
   - **多运行时支持：** 进程内 **Mochi（`MochizukiNrRuntime.dll`，支持 Direct D3D12 ACO + Vulkan 回退）**、**`lmxxf`（`0.4.6.2`）** 以及 **Daniel Blanco NeuralHub（`0.8.0` / `0.9.0`）**。
   - **性能与画质控制：** **Foveated NR（注视点神经渲染）**、**Person & Face Protection（人物与人脸保护）**、**Silhouette Halo Guard（轮廓光晕抑制）**、多 Pass 与精选 **NR Styles** 预设。
   - **完整超分与插帧栈：** **FSR 4.1.2**（含 **FSR 4 Fast**）、**FSR 3.1**、**XeSS**、**FSR-FG（2×）**、**XeFG MFG（最高 6×）** 以及 **Ray Regeneration（`Auto` / `FSR-RR` / `WrongGPU-RR`）**。
   - **ReShade 独立共存：** 自由选择未占用的代理 DLL 槽位（`dxgi` / `d3d12` / `winmm` / `winhttp` / `version`）。
2. **AMDNR Anywhere、Desktop NR 与 Video NR：**
   - **AMDNR Anywhere：** 无需向游戏目录注入 DLL，即可为无边框/窗口模式游戏开启神经渲染、FSR 4 与帧生成。
   - **Desktop NR：** 实时桌面神经渲染，支持 **经典模式** 与兼容 **Steam Link / OBS** 的 **Stream-Visible 模式**。
   - **Video NR：** 在启动器中直接对本地视频片段进行神经渲染增强。
3. **AMDNR Launcher：**
   - 自动识别 **Steam、Epic、Xbox/Game Pass、GOG、EA、Ubisoft、Rockstar、Battle.net** 及便携/自定义目录（支持拖放 `.exe` 或快捷方式），自动 SHA-256 校验与备份，并内置 **Doctor**、**Community Lab**、**ASK AI** 与一键 **COLLECT LOGS**。

---

## 显卡支持

- **RX 9000 系列（RDNA 4）**：完整支持（Direct D3D12 ACO + FP8、原生 FSR 4 / Fast、XeFG MFG、FSR-RR / WrongGPU-RR、Anywhere / Desktop NR / Video NR）。
- **RX 7000 系列（RDNA 3）** 与 **RDNA 3 / 3.5 掌机 APU**（ROG Ally、Legion Go 等）：完整支持（含掌机精简挡位与 Foveated NR）。
- **RX 6000 系列（RDNA 2）**：完整支持（SM 6.4 HLSL Mochi、`lmxxf`、Daniel、INT8 / FSR 3.1、FSR-FG / XeFG）。
- **系统要求：** Windows 10 / 11（64 位）与最新版 AMD Adrenalin 驱动；支持 DX12、DX11（桥接）和 Vulkan（桥接）。

---

## 快速开始（3 步）

1. 从 [**最新发布页**](https://github.com/3zwr1/AMD-NR---OptiScaler/releases/latest) 下载便携版 **`AMDNR-Launcher.exe`** 并直接运行。
2. 选择你的游戏（或拖入游戏文件夹 / `.exe`），挑选神经渲染运行时并点击 **Install**。
3. 启动游戏并使用快捷键：
   - **`Insert`**：打开 / 关闭游戏内 **AMDNR 菜单**
   - **`Home`**：实时切换 **Neural Rendering 开关**
   - **`Ctrl + Alt + F9`**：Anywhere / Desktop NR **对比前后画面**
   - **`Ctrl + Alt + F10`**：停止当前 **Anywhere / Desktop NR** 会话

---

## 反作弊与安全提示

> [!WARNING]
> **仅限单机与离线模式。** 切勿将 `OptiScaler.dll` / AMDNR 注入受内核级反作弊（BattlEye、EAC、Vanguard、Ricochet 等）保护的在线竞技多人游戏，否则存在封号风险。

---

## 支持与致谢

- **Discord 社区：** [https://discord.gg/AMDNR](https://discord.gg/AMDNR) · **常见问题：** [docs/FAQ.md](../FAQ.md)
- **反馈 Bug：** 在启动器点击 **COLLECT LOGS** 生成诊断 `.zip`，并提交至 [GitHub Issues](https://github.com/3zwr1/AMD-NR---OptiScaler/issues/new?template=bug_report.yml)。
- 由 **3zwr1**、**GIGI756**、**Emion** 与 **Joo** 开发维护，感谢开源项目：**OptiScaler (`GPL-3.0`)**、**Daniel Blanco (`danielblnc`)**、**Kien (`lmxxf`, `MIT`)**、**`mochizuki0323` (`MIT`)**、**WrongGPU (`MIT`)**、**AMD FidelityFX**、**Intel XeSS**、**RenoDX** 与 **Blinue / Magpie (`GPL-3.0`)**。详见 [`LICENSE`](../../LICENSE) 与 [`Licenses/AMDNR_NOTICE.txt`](../../Licenses/AMDNR_NOTICE.txt)。
