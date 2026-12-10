<div align="center">

<img src="../media/amdnr-banner.jpg" alt="AMDNR — Suite Neural Rendering pour AMD Radeon" width="100%" />

# AMDNR — Suite Neural Rendering pour AMD Radeon

**Neural Rendering gratuit et open source, FSR 4, XeFG MFG (jusqu'à 6×), Ray Regeneration, Play Anywhere, Desktop NR et Video NR — basé sur OptiScaler pour GPU AMD Radeon.**

[![Latest Release](https://img.shields.io/github/v/release/3zwr1/AMD-NR---OptiScaler?style=for-the-badge&color=E51D2E&label=Latest%20Release)](https://github.com/3zwr1/AMD-NR---OptiScaler/releases/latest)
[![Discord](https://img.shields.io/badge/Discord-Rejoindre%20la%20Communauté-5865F2?style=for-the-badge&logo=discord&logoColor=white)](https://discord.gg/AMDNR)
[![Ko-fi](https://img.shields.io/badge/Ko--fi-Soutenir%20AMDNR-FF5E5B?style=for-the-badge&logo=ko-fi&logoColor=white)](https://ko-fi.com/3zinr)

[English](../../README.md) · [العربية](README.ar.md) · [中文](README.zh-CN.md) · [Español](README.es.md) · [Português](README.pt-BR.md) · [Русский](README.ru.md) · **Français** · [Italiano](README.it.md) · [Polski](README.pl.md)

### [⬇️ Télécharger AMDNR Launcher (Recommandé — 1 Clic)](https://github.com/3zwr1/AMD-NR---OptiScaler/releases/latest) &nbsp;&nbsp;|&nbsp;&nbsp; [❓ FAQ](../FAQ.md) &nbsp;&nbsp;|&nbsp;&nbsp; [📋 Changelog](../../CHANGELOG.md)

</div>

---

> [!IMPORTANT]
> **AMDNR est 100 % gratuit et open source.** Si quelqu'un vous demande de payer pour AMDNR ou le Launcher, il s'agit d'une arnaque.
> AMDNR ne distribue **jamais** de DLL NVIDIA ni de poids de modèles neuronaux — les runtimes lisent uniquement les fichiers présents localement sur votre machine.

---

## Contenu d'AMDNR

1. **Neural Rendering en jeu (intégré à OptiScaler) :**
   - **Runtimes multiples :** **Mochi (`MochizukiNrRuntime.dll`)** en processus avec Direct D3D12 ACO + repli Vulkan, **`lmxxf` (`0.4.6.2`)** et **Daniel Blanco NeuralHub (`0.8.0` / `0.9.0`)**.
   - **Qualité et performances :** **Foveated NR**, **Person & Face Protection**, **Silhouette Halo Guard**, multi-pass et profils **NR Styles**.
   - **Upscaling & Frame Gen complets :** **FSR 4.1.2** (+ **FSR 4 Fast**), **FSR 3.1**, **XeSS**, **FSR-FG (2×)**, **XeFG MFG (jusqu'à 6×)** et **Ray Regeneration (`Auto` / `FSR-RR` / `WrongGPU-RR`)**.
   - **Compatibilité ReShade :** Sélecteur de DLL proxy libre (`dxgi`, `d3d12`, `winmm`, `winhttp`, `version`).
2. **AMDNR Anywhere, Desktop NR & Video NR :**
   - **AMDNR Anywhere :** Applique Neural Rendering, FSR 4 et Frame Generation sur les jeux fenêtrés/sans bordure **sans injecter de DLL**.
   - **Desktop NR :** Neural Rendering du bureau en temps réel avec **Mode Classique** et **Mode Stream-Visible** compatible **Steam Link** et **OBS**.
   - **Video NR :** Traitement vidéo hors ligne via le pipeline neuronal directement dans le Launcher.
3. **AMDNR Launcher :**
   - Détection automatique (**Steam, Epic, Xbox/Game Pass, GOG, EA, Ubisoft, Rockstar, Battle.net**) + dossiers portables (glisser-déposer), vérification SHA-256, sauvegarde automatique (`AMDNR_backup`), **Doctor**, **Community Lab**, **ASK AI** et **COLLECT LOGS**.

---

## Cartes graphiques prises en charge

- **RX 9000 (RDNA 4) :** Support complet (Direct D3D12 ACO + FP8, FSR 4 natif / Fast, XeFG MFG, FSR-RR / WrongGPU-RR).
- **RX 7000 (RDNA 3) & Consoles portables RDNA 3 / 3.5** *(ROG Ally, Legion Go)* : Support complet avec modes compacts et Foveated NR.
- **RX 6000 (RDNA 2) :** Support complet (Mochi SM 6.4 HLSL, `lmxxf`, Daniel, INT8 / FSR 3.1, FSR-FG / XeFG).
- **Système :** Windows 10 / 11 (64 bits) avec pilotes AMD Adrenalin récents ; DX12, DX11 et Vulkan pris en charge.

---

## Démarrage rapide (3 étapes)

1. Téléchargez **`AMDNR-Launcher.exe`** depuis la [**Dernière version**](https://github.com/3zwr1/AMD-NR---OptiScaler/releases/latest) et lancez-le.
2. Sélectionnez votre jeu (ou glissez-déposez le dossier / `.exe`), choisissez votre runtime neuronal et cliquez sur **Install**.
3. Lancez le jeu et utilisez les raccourcis :
   - **`Insert`** : Ouvrir / fermer le **menu AMDNR**
   - **`Home`** : Activer / désactiver le **Neural Rendering** en direct
   - **`Ctrl + Alt + F9`** : Comparaison Avant / Après (Anywhere / Desktop NR)
   - **`Ctrl + Alt + F10`** : Arrêter la session **Anywhere / Desktop NR**

---

## Avertissement Anti-Cheat

> [!WARNING]
> **Jeux solo / hors ligne uniquement.** N'injectez jamais `OptiScaler.dll` / AMDNR dans des jeux multijoueurs compétitifs protégés par un anti-cheat noyau (BattlEye, EAC, Vanguard, Ricochet, etc.) sous peine de bannissement.

---

## Aide & Crédits

- **Discord :** [https://discord.gg/AMDNR](https://discord.gg/AMDNR) · **FAQ :** [docs/FAQ.md](../FAQ.md) · **Signaler un bug :** Cliquez sur **COLLECT LOGS** dans le Launcher puis ouvrez un [Bug Report](https://github.com/3zwr1/AMD-NR---OptiScaler/issues/new?template=bug_report.yml).
- Développé et maintenu par **3zwr1**, **GIGI756**, **Emion** et **Joo**, avec gratitude envers **OptiScaler (`GPL-3.0`)**, **Daniel Blanco (`danielblnc`)**, **Kien (`lmxxf`, `MIT`)**, **`mochizuki0323` (`MIT`)**, **WrongGPU (`MIT`)**, **AMD FidelityFX**, **Intel XeSS**, **RenoDX** et **Blinue / Magpie (`GPL-3.0`)**. Voir [`LICENSE`](../../LICENSE) et [`Licenses/AMDNR_NOTICE.txt`](../../Licenses/AMDNR_NOTICE.txt).
