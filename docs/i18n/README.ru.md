<div align="center">

<img src="../media/amdnr-banner.jpg" alt="AMDNR — Пакет Neural Rendering для AMD Radeon" width="100%" />

# AMDNR — Пакет Neural Rendering для AMD Radeon

**Бесплатный проект с открытым исходным кодом: Neural Rendering, FSR 4, XeFG MFG (до 6×), Ray Regeneration, Play Anywhere, Desktop NR и Video NR на базе OptiScaler для видеокарт AMD Radeon.**

[![Latest Release](https://img.shields.io/github/v/release/3zwr1/AMD-NR---OptiScaler?style=for-the-badge&color=E51D2E&label=Latest%20Release)](https://github.com/3zwr1/AMD-NR---OptiScaler/releases/latest)
[![Discord](https://img.shields.io/badge/Discord-Сообщество-5865F2?style=for-the-badge&logo=discord&logoColor=white)](https://discord.gg/AMDNR)
[![Ko-fi](https://img.shields.io/badge/Ko--fi-Поддержать%20AMDNR-FF5E5B?style=for-the-badge&logo=ko-fi&logoColor=white)](https://ko-fi.com/3zinr)

[English](../../README.md) · [العربية](README.ar.md) · [中文](README.zh-CN.md) · [Español](README.es.md) · [Português](README.pt-BR.md) · **Русский** · [Français](README.fr.md) · [Italiano](README.it.md) · [Polski](README.pl.md)

### [⬇️ Скачать AMDNR Launcher (Рекомендуется — в 1 клик)](https://github.com/3zwr1/AMD-NR---OptiScaler/releases/latest) &nbsp;&nbsp;|&nbsp;&nbsp; [❓ FAQ](../FAQ.md) &nbsp;&nbsp;|&nbsp;&nbsp; [📋 Список изменений](../../CHANGELOG.md)

</div>

---

> [!IMPORTANT]
> **AMDNR на 100% бесплатен и имеет открытый исходный код.** Если кто-то просит деньги за AMDNR или лаунчер — это мошенники.
> AMDNR **никогда** не распространяет DLL-библиотеки NVIDIA или веса нейросетей — раннеймы читают файлы исключительно локально на ПК пользователя.

---

## Возможности AMDNR

1. **Внутриигровой Neural Rendering (на базе OptiScaler):**
   - **Несколько рантаймов:** встроенный **Mochi (`MochizukiNrRuntime.dll`)** с Direct D3D12 ACO и резервным Vulkan-мостом, **`lmxxf` (`0.4.6.2`)** и **Daniel Blanco NeuralHub (`0.8.0` / `0.9.0`)**.
   - **Качество и FPS:** **Foveated NR**, **Person & Face Protection**, **Silhouette Halo Guard**, многопроходный режим и пресеты **NR Styles**.
   - **Полный стек апскейлинга и генерации кадров:** **FSR 4.1.2** (+ **FSR 4 Fast**), **FSR 3.1**, **XeSS**, **FSR-FG (2×)**, **XeFG MFG (до 6×)** и **Ray Regeneration (`Auto` / `FSR-RR` / `WrongGPU-RR`)**.
   - **Совместимость с ReShade:** выбор свободного прокси-слота (`dxgi`, `d3d12`, `winmm`, `winhttp`, `version`).
2. **AMDNR Anywhere, Desktop NR и Video NR:**
   - **AMDNR Anywhere:** Neural Rendering, FSR 4 и генерация кадров для оконных/безрамочных игр **без инжекта DLL** в папку игры.
   - **Desktop NR:** Neural Rendering рабочего стола в реальном времени — **классический режим** и режим **Stream-Visible** с поддержкой **Steam Link** и **OBS**.
   - **Video NR:** оффлайн-обработка видеороликов нейросетевым пайплайном прямо в лаунчере.
3. **AMDNR Launcher:**
   - Автообнаружение игр (**Steam, Epic, Xbox/Game Pass, GOG, EA, Ubisoft, Rockstar, Battle.net**) и перетаскивание портативных папок/ярлыков, SHA-256 проверка, резервные копии в `AMDNR_backup`, встроенный **Doctor**, **Community Lab**, **ASK AI** и **COLLECT LOGS**.

---

## Поддерживаемые видеокарты

- **RX 9000 (RDNA 4):** Полная поддержка (Direct D3D12 ACO + FP8, нативный FSR 4 / Fast, XeFG MFG, FSR-RR / WrongGPU-RR).
- **RX 7000 (RDNA 3) и портативные ПК RDNA 3 / 3.5** *(ROG Ally, Legion Go)*: Полная поддержка, компактные профили и Foveated NR.
- **RX 6000 (RDNA 2):** Полная поддержка (Mochi SM 6.4 HLSL, `lmxxf`, Daniel, INT8 / FSR 3.1, FSR-FG / XeFG).
- **ОС:** Windows 10 / 11 (64-бит), актуальные драйверы AMD Adrenalin; поддержка DX12, DX11 и Vulkan.

---

## Быстрый старт (3 шага)

1. Скачайте **`AMDNR-Launcher.exe`** со страницы [**Последнего релиза**](https://github.com/3zwr1/AMD-NR---OptiScaler/releases/latest) и запустите.
2. Выберите игру (или перетащите папку / `.exe`), выберите рантайм и нажмите **Install**.
3. Запустите игру и используйте горячие клавиши:
   - **`Insert`** — открыть / закрыть **меню AMDNR**
   - **`Home`** — включить / выключить **Neural Rendering** на лету
   - **`Ctrl + Alt + F9`** — сравнение «До / После» (Anywhere / Desktop NR)
   - **`Ctrl + Alt + F10`** — остановить сессию **Anywhere / Desktop NR**

---

## Предупреждение об античитах

> [!WARNING]
> **Только для одиночных и оффлайн-игр.** Никогда не используйте `OptiScaler.dll` / AMDNR в соревновательных онлайн-играх с античитами уровня ядра (BattlEye, EAC, Vanguard, Ricochet и т. д.) во избежание блокировки аккаунта.

---

## Поддержка и благодарности

- **Discord:** [https://discord.gg/AMDNR](https://discord.gg/AMDNR) · **FAQ:** [docs/FAQ.md](../FAQ.md) · **Сообщить об ошибке:** нажмите **COLLECT LOGS** в лаунчере и откройте [Bug Report](https://github.com/3zwr1/AMD-NR---OptiScaler/issues/new?template=bug_report.yml).
- Разработка и поддержка: **3zwr1**, **GIGI756**, **Emion** и **Joo**. Благодарность проектам: **OptiScaler (`GPL-3.0`)**, **Daniel Blanco (`danielblnc`)**, **Kien (`lmxxf`, `MIT`)**, **`mochizuki0323` (`MIT`)**, **WrongGPU (`MIT`)**, **AMD FidelityFX**, **Intel XeSS**, **RenoDX** и **Blinue / Magpie (`GPL-3.0`)**. См. [`LICENSE`](../../LICENSE) и [`Licenses/AMDNR_NOTICE.txt`](../../Licenses/AMDNR_NOTICE.txt).
