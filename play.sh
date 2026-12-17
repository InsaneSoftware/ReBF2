#!/bin/sh
set -eu
cd "$(dirname "$0")"
web=${BF2_WEB_ROOT:-build/web}
for file in "$web/bf2fx.wasm" "$web/codec.wasm"; do
    if [ ! -s "$file" ]; then
        echo "Missing $file. Download the current ReBF2-wasm artifact or run ./build.sh wasm." >&2
        exit 1
    fi
done
export BF2_D3DX=1
export BF2_EFFECT_CACHE="${BF2_EFFECT_CACHE:-1}"
export BF2_WASM_MODE="${BF2_WASM_MODE:-eager}"
exec node tools/browser.mjs --interactive --account --audio
