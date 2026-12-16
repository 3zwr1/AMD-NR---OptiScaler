<div dir="rtl" align="center">

<img src="../media/amdnr-banner.jpg" alt="AMDNR — Adaptive Motion & Depth Neural Renderer" width="100%" />

# AMDNR — Adaptive Motion & Depth Neural Renderer

**مشروع مجتمعي مستقل ومجاني بالكامل لـ Neural Rendering و FSR 4 و XeFG MFG (حتى 6×) و Ray Regeneration و Native Frame Warp و Play Anywhere و Desktop NR و Video NR — مبني على OptiScaler لكروت AMD Radeon (RDNA 2 / 3 / 3.5 / 4).**

[![أحدث إصدار](https://img.shields.io/github/v/release/3zwr1/AMD-NR---OptiScaler?style=for-the-badge&color=E51D2E&label=Latest%20Release)](https://github.com/3zwr1/AMD-NR---OptiScaler/releases/latest)
[![الدسكورد](https://img.shields.io/badge/Discord-انضم%20للمجتمع-5865F2?style=for-the-badge&logo=discord&logoColor=white)](https://discord.gg/AMDNR)
[![Ko-fi](https://img.shields.io/badge/Ko--fi-ادعم%20المشروع-FF5E5B?style=for-the-badge&logo=ko-fi&logoColor=white)](https://ko-fi.com/3zinr)

[English](../../README.md) · **العربية** · [中文](README.zh-CN.md) · [Español](README.es.md) · [Português](README.pt-BR.md) · [Русский](README.ru.md) · [Français](README.fr.md) · [Italiano](README.it.md) · [Polski](README.pl.md)

### [⬇️ تحميل AMDNR Launcher (موصى به — تثبيت بضغطة زر)](https://github.com/3zwr1/AMD-NR---OptiScaler/releases/latest) &nbsp;&nbsp;|&nbsp;&nbsp; [❓ الأسئلة الشائعة](../FAQ.md) &nbsp;&nbsp;|&nbsp;&nbsp; [📋 سجل التحديثات](../../CHANGELOG.md)

</div>

<div dir="rtl">

---

> [!IMPORTANT]
> **مشروع AMDNR مجاني 100% ومفتوح المصدر.** إذا طلب منك أي شخص فلوس مقابل AMDNR أو اللانشر فهو نصّاب!
> ولا يحتوي المشروع أو يوزّع أبداً أي ملفات DLL أو أوزان (Weights) تابعة لـ NVIDIA.

## إخلاء المسؤولية والعلامات التجارية (Independence & Trademark Disclaimer)

يرمز اسم **AMDNR** إلى **Adaptive Motion & Depth Neural Renderer**، وهو **مشروع رسوميات مجتمعي مستقل** من تطوير **3zwr1** ومساهمي المجتمع.

- **لا توجد أي علاقة رسمية:** مشروع **AMDNR** **غير تابع أو مدعوم أو معتمد أو مرتبط بأي شكل** بشركة **Advanced Micro Devices, Inc. (AMD)** أو **NVIDIA Corporation** أو **Intel Corporation**.
- **تسمية مستقلة:** الحروف **AMDNR** هي اختصار لـ **Adaptive Motion & Depth Neural Renderer** وليست منتجاً رسمياً من شركة AMD.
- **العلامات التجارية:** جميع أسماء المنتجات والمعماريات والعلامات التجارية المذكورة (*AMD*، *Radeon*، *RDNA*، *FidelityFX*، *FSR*، *NVIDIA*، *DLSS*، *Reflex*، *Intel*، *XeSS*، *XeFG*) مملوكة حصرياً لأصحابها وتُذكر فقط لوصف التوافق التقني.

---

## وش يقدّم لك AMDNR؟

1. **التشغيل داخل الألعاب (`OptiScaler`):**
   - محركات **Neural Rendering** متعددة: **Mochi** (مع Direct D3D12 ACO)، و **`lmxxf 0.4.6.2`**، و **Daniel `0.8.0 / 0.9.0`**.
   - **Foveated NR** لرفع الفريمات بشكل كبير مع الحفاظ على حدة المركز، و **Person & Face Protection** لحماية الوجوه والبشرة، و **Silhouette Halo Guard**، و **NR Styles**.
   - دعم كامل لـ **FSR 4.1.2** (+ **FSR 4 Fast**)، و **FSR 3.1**، و **XeSS**، و **FSR-FG (2×)**، و **XeFG MFG (حتى 6×)**، و **Ray Regeneration (`Auto` / `FSR-RR` / `WrongGPU-RR`)**.
   - توافق سلس مع **ReShade** عبر اختيار منفذ Proxy حر بدون تعارض.
2. **AMDNR Anywhere و Desktop NR و Video NR:**
   - **Play Anywhere:** تشغيل Neural Rendering و FSR 4 و Frame Gen على أي لعبة بدون حقن ملفات DLL داخل مجلد اللعبة.
   - **Desktop NR:** تشغيل Neural Rendering على سطح المكتب بالوضع الكلاسيكي أو وضع **Stream-Visible** المتوافق مع **Steam Link** و **OBS**.
   - **Video NR:** معالجة الفيديوهات أوفلاين بالذكاء الاصطناعي مباشرة من داخل اللانشر.
3. **AMDNR Launcher:**
   - يكتشف ألعابك تلقائياً (Steam, Epic, Xbox/Game Pass, GOG, EA, Ubisoft, Rockstar, Battle.net بالإضافة للألعاب المحمولة وميزة السحب والإفلات)، يحمّل ويتحقق من كل الملفات تلقائياً بـ SHA-256، ويوفّر **Doctor** و **Community Lab** و **ASK AI** وزر **COLLECT LOGS** للدعم السريع.

---

## التشغيل السريع (3 خطوات فقط)

1. حمّل ملف **`AMDNR-Launcher.exe`** من [**صفحة أحدث إصدار**](https://github.com/3zwr1/AMD-NR---OptiScaler/releases/latest) وشغّله مباشرة.
2. اختر لعبتك من القائمة (أو اسحب مجلد اللعبة / ملف `.exe` داخل اللانشر) واضغط **Install**.
3. شغّل اللعبة واستخدم الاختصارات التالية:
   - **`Insert`**: فتح وإغلاق قائمة AMDNR داخل اللعبة.
   - **`Home`**: تشغيل / إيقاف Neural Rendering فورياً.
   - **`Ctrl + Alt + F9`**: مقارنة قبل / بعد في Anywhere و Desktop NR.
   - **`Ctrl + Alt + F10`**: إيقاف جلسة Anywhere / Desktop NR.

---

## تنبيه الأمان و Anti-Cheat

> [!WARNING]
> **لألعاب الطور الفردي (Single-Player / Offline) فقط.** ممنوع تماماً حقن المود داخل ألعاب الأونلاين التنافسية المحمية بأنظمة Anti-Cheat على مستوى النواة (مثل BattlEye / EAC / Vanguard / Ricochet) لتفادي خطر الحظر.

---

## الدعم والمساعدة

- **سيرفر الدسكورد الرسمي:** [https://discord.gg/AMDNR](https://discord.gg/AMDNR)
- **للإبلاغ عن مشكلة:** اضغط زر **COLLECT LOGS** داخل اللانشر وأرفق الملف المضغوط في [GitHub Issues](https://github.com/3zwr1/AMD-NR---OptiScaler/issues/new?template=bug_report.yml) أو في روم `#bug-report` بالدسكورد.

---

## الحقوق والشكر

تطوير وصيانة **3zwr1** و **GIGI756** و **Emion** و **Joo**، وبالشكر لمشاريع المجتمع المفتوح: **OptiScaler (`GPL-3.0`)**، **Daniel Blanco (`danielblnc`)**، **Kien (`lmxxf`, `MIT`)**، **`mochizuki0323` (`MIT`)**، **WrongGPU (`MIT`)**، **RenoDX**، **AMD FidelityFX**، و **Intel XeSS**. راجع [`LICENSE`](../../LICENSE) و [`Licenses/AMDNR_NOTICE.txt`](../../Licenses/AMDNR_NOTICE.txt).

</div>
