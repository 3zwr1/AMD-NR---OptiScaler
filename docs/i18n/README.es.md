<div align="center">

<img src="../media/amdnr-banner.jpg" alt="AMDNR — Suite de Neural Rendering para AMD Radeon" width="100%" />

# AMDNR — Suite de Neural Rendering para AMD Radeon

**Neural Rendering gratuito y de código abierto, FSR 4, XeFG MFG (hasta 6×), Ray Regeneration, Play Anywhere, Desktop NR y Video NR — construido sobre OptiScaler para GPUs AMD Radeon.**

[![Latest Release](https://img.shields.io/github/v/release/3zwr1/AMD-NR---OptiScaler?style=for-the-badge&color=E51D2E&label=Latest%20Release)](https://github.com/3zwr1/AMD-NR---OptiScaler/releases/latest)
[![Discord](https://img.shields.io/badge/Discord-Unirse%20a%20la%20Comunidad-5865F2?style=for-the-badge&logo=discord&logoColor=white)](https://discord.gg/AMDNR)
[![Ko-fi](https://img.shields.io/badge/Ko--fi-Apoyar%20a%20AMDNR-FF5E5B?style=for-the-badge&logo=ko-fi&logoColor=white)](https://ko-fi.com/3zinr)

[English](../../README.md) · [العربية](README.ar.md) · [中文](README.zh-CN.md) · **Español** · [Português](README.pt-BR.md) · [Русский](README.ru.md) · [Français](README.fr.md) · [Italiano](README.it.md) · [Polski](README.pl.md)

### [⬇️ Descargar AMDNR Launcher (Recomendado — 1 Clic)](https://github.com/3zwr1/AMD-NR---OptiScaler/releases/latest) &nbsp;&nbsp;|&nbsp;&nbsp; [❓ FAQ y Soluciones](../FAQ.md) &nbsp;&nbsp;|&nbsp;&nbsp; [📋 Changelog](../../CHANGELOG.md)

</div>

---

> [!IMPORTANT]
> **AMDNR es 100% gratuito y de código abierto.** Si alguien te cobra por AMDNR o por el Launcher, es una estafa.
> AMDNR **nunca** incluye ni redistribuye DLLs de NVIDIA ni pesos de modelos neuronales — los runtimes solo leen archivos localmente desde tu propio equipo.

---

## Qué incluye AMDNR

1. **Neural Rendering en Juegos (Integrado en OptiScaler):**
   - **Múltiples Runtimes:** **Mochi (`MochizukiNrRuntime.dll`)** en proceso con Direct D3D12 ACO + respaldo Vulkan, **`lmxxf` (`0.4.6.2`)** y **Daniel Blanco NeuralHub (`0.8.0` / `0.9.0`)**.
   - **Calidad y Rendimiento:** **Foveated NR**, **Person & Face Protection**, **Silhouette Halo Guard**, multi-pass con historial encadenado y perfiles **NR Styles**.
   - **Stack Completo de Escalado y Frame Gen:** **FSR 4.1.2** (+ **FSR 4 Fast**), **FSR 3.1**, **XeSS**, **FSR-FG (2×)**, **XeFG MFG (hasta 6×)** y **Ray Regeneration (`Auto` / `FSR-RR` / `WrongGPU-RR`)**.
   - **Coexistencia con ReShade:** Selector de DLL proxy libre (`dxgi`, `d3d12`, `winmm`, `winhttp`, `version`).
2. **AMDNR Anywhere, Desktop NR y Video NR:**
   - **AMDNR Anywhere:** Aplica Neural Rendering, FSR 4 y Frame Generation en juegos en ventana/sin bordes **sin inyectar DLLs** en la carpeta del juego.
   - **Desktop NR:** Neural Rendering en tiempo real para escritorio con **Modo Clásico** y **Modo Stream-Visible** compatible con **Steam Link** y **OBS**.
   - **Video NR:** Procesa vídeos locales directamente con el pipeline neuronal desde el Launcher.
3. **AMDNR Launcher:**
   - Detecta automáticamente juegos de **Steam, Epic, Xbox/Game Pass, GOG, EA, Ubisoft, Rockstar, Battle.net** y carpetas portables (con arrastrar y soltar), verifica SHA-256, crea copias de seguridad en `AMDNR_backup` e incluye **Doctor**, **Community Lab**, **ASK AI** y **COLLECT LOGS** en un clic.

---

## Compatibilidad de GPU

- **RX 9000 (RDNA 4):** Soporte completo (Direct D3D12 ACO + FP8, FSR 4 nativo/Fast, XeFG MFG, FSR-RR / WrongGPU-RR).
- **RX 7000 (RDNA 3) y Handhelds RDNA 3 / 3.5** *(ROG Ally, Legion Go)*: Soporte completo con perfiles compactos y Foveated NR.
- **RX 6000 (RDNA 2):** Soporte completo (Mochi SM 6.4 HLSL, `lmxxf`, Daniel, INT8 / FSR 3.1, FSR-FG / XeFG).
- **Sistema:** Windows 10 / 11 (64 bits) con drivers AMD Adrenalin recientes; DX12, DX11 y Vulkan compatibles.

---

## Inicio Rápido (3 Pasos)

1. Descarga **`AMDNR-Launcher.exe`** desde la [**Última Versión**](https://github.com/3zwr1/AMD-NR---OptiScaler/releases/latest) y ejecútalo.
2. Elige tu juego (o arrastra la carpeta / `.exe`), selecciona tu runtime neuronal y pulsa **Install**.
3. Inicia el juego y usa los atajos:
   - **`Insert`**: Abrir / cerrar el **menú de AMDNR**
   - **`Home`**: Activar / desactivar **Neural Rendering** en vivo
   - **`Ctrl + Alt + F9`**: Comparar antes / después (Anywhere / Desktop NR)
   - **`Ctrl + Alt + F10`**: Detener sesión de **Anywhere / Desktop NR**

---

## Aviso de Anti-Cheat

> [!WARNING]
> **Solo para juegos de un jugador / modo sin conexión.** Nunca inyectes `OptiScaler.dll` / AMDNR en multijugador competitivo con anti-cheat de kernel (BattlEye, EAC, Vanguard, Ricochet, etc.) para evitar bloqueos de cuenta.

---

## Soporte y Créditos

- **Discord:** [https://discord.gg/AMDNR](https://discord.gg/AMDNR) · **FAQ:** [docs/FAQ.md](../FAQ.md) · **Reportar Error:** Usa **COLLECT LOGS** en el Launcher y abre un [Bug Report](https://github.com/3zwr1/AMD-NR---OptiScaler/issues/new?template=bug_report.yml).
- Mantenido por **3zwr1**, **GIGI756**, **Emion** y **Joo**, con reconocimiento a **OptiScaler (`GPL-3.0`)**, **Daniel Blanco (`danielblnc`)**, **Kien (`lmxxf`, `MIT`)**, **`mochizuki0323` (`MIT`)**, **WrongGPU (`MIT`)**, **AMD FidelityFX**, **Intel XeSS**, **RenoDX** y **Blinue / Magpie (`GPL-3.0`)**. Ver [`LICENSE`](../../LICENSE) y [`Licenses/AMDNR_NOTICE.txt`](../../Licenses/AMDNR_NOTICE.txt).
