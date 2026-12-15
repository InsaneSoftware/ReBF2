#!/usr/bin/env bash
set -eu
cd "$(dirname "$0")/.."
src=${BF2_ZLIB:-../MapleStory_v083_Recompile/tools/vendor/ghidra_12.0.4_PUBLIC/Ghidra/Features/Decompiler/src/decompile/zlib}
grep -q '^#define ZLIB_VERSION "1.3.1"' "$src/zlib.h" || { echo 'Set BF2_ZLIB to a zlib 1.3.1 source tree' >&2; exit 1; }
mkdir -p build/web
emcc -O2 -DNO_GZIP --no-entry -sSTANDALONE_WASM -sFILESYSTEM=0 -sINITIAL_MEMORY=33554432 \
    -sEXPORTED_FUNCTIONS=_malloc,_free,_adler32,_inflateInit2_,_inflate,_inflateEnd,_deflateInit2_,_deflate,_deflateEnd,_zlibVersion \
    "$src"/{adler32,deflate,inffast,inflate,inftrees,trees,zutil}.c -o build/web/codec.wasm
