# Shader fixes for lmxxf on Linux alpha 4

The [Linux alpha 4 AppImage](https://github.com/3zwr1/AMD-NR---OptiScaler/releases/tag/linux-alpha4)
can report successful neural frames while the image is dark and speckled.
With a 1280 × 720 gradient through the codec passthrough, 921,599 of
921,600 output pixels were zero on an RX 9070 XT. With the corrected
compiler, the same input matched a readback from Microsoft's
`d3dcompiler_47` byte for byte.

These patches extend the release's Wine vkd3d-shader 2.2 patch series.

* `0003` keeps casts to different result types separate. A floating-point
  conversion could also supply the bits for an integer texture address.
* `0004` promotes the right operand before negating it in `-` and `-=`.
  The fractional part in `1.25 - 1u` should be 0.25. Negating the unsigned
  operand first produced a result near 4.29 billion.
* `0005` permits multiply-add contraction in relaxed SM4.1+ shaders.
  Strict builds keep refactoring off. For SM5, the compiler traces
  `precise` assignments back to their operands so an unrelated `mad()`
  can keep its original rounding.
* `0006` implements the SM5 double arithmetic used by the two temporal
  history passes. It emits native double instructions including fused
  multiply-add (`dfma`), splits wide local vectors and keeps both halves
  of each double together during register allocation.

Temporal history requires GPU double precision and D3D11.1 extended
double instructions. No additional runtime compiler is needed. This is a
subset of SM5 double support. It covers local arithmetic, comparisons,
selection and numeric conversions. Double buffer layouts, dynamic indexing
of wide double vectors and operations such as double division remain
unsupported.

## Build from the release

Verify the AppImage SHA-256
(`4e23c42ea1f8e78c715a38b772b6ead72a2fd018d7448b0b2308ceb657fbe44a`)
and extract it with `--appimage-extract`.
Set `PAYLOAD` to the absolute path of `squashfs-root/usr/share/amdnr-launcher/payload`.
Use the inputs listed in `$PAYLOAD/licenses/d3dcompiler/build.sh`, including
Wine `e60892cc`, a Wine vkd3d clone containing `5abedaa2` and llvm-mingw
20261104 UCRT. Start in this directory with the input paths exported.

```sh
set -e
patches=$PWD
work=$(mktemp -d)
cd "$work"
cp -a "$PAYLOAD/licenses/d3dcompiler" "$PAYLOAD/licenses/vkd3d-shader-patches" .
cp "$patches"/vkd3d-shader-patches/*.patch vkd3d-shader-patches/
git apply --check "$patches/build.patch"
git apply "$patches/build.patch"
unset OUT_DIR WORK_DIR PATCH_DIR VKD3D_BASE_COMMIT
bash d3dcompiler/build.sh
```

The DLL and `BUILDINFO` are in `out/d3dcompiler_47/`. The patches follow
Wine and vkd3d's LGPL-2.1-or-later license. Keep `d3dcompiler/COPYING.LIB`,
the notices and corresponding sources, patches and build glue available
when redistributing a build.

## Check the result

Use a separate native build of the patched source with vkd3d's test
dependencies installed. From the same temporary directory, run the
following on a device with double support.

```sh
set -e
cd out/d3dcompiler_47/work/vkd3d-upstream
mkdir build-native
cd build-native
../configure --enable-tests --disable-doxygen-doc
make -j4
make -j4 tests/vkd3d_shader_api tests/shader_runner
./tests/vkd3d_shader_api
for test in cast-to-float arithmetic-uint arithmetic-double fma; do
    ./tests/shader_runner "../tests/hlsl/$test.shader_test"
done
```

Check that the runner executed SM5 with vkd3d-shader and reported
`float64`. The cases check the emitted flags and rendered values,
including a product whose rounding error is visible only with fused
multiply-add.

Use an isolated game copy and Proton prefix. Put the DLL beside the game
executable and add `d3dcompiler_47=n` to the existing Wine DLL overrides.
Check the loaded module path with `WINEDEBUG=+loaddll`. A native-then-builtin
override can still select the builtin compiler.

Use a fresh cache for each compiler. With the test game stopped, move aside
only `%LOCALAPPDATA%\AMD-NR\lmxxf-shader-cache` in the test prefix. The cache
can reuse bytecode across compiler changes. Check the image and look for
`network history hist=on+guard+disocc` in `lmxxf_backend.log` with temporal
history enabled. The host's frame count alone cannot verify either result.
