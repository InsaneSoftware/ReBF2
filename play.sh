#!/bin/sh
set -eu
cd "$(dirname "$0")"
for file in build/web/bf2fx.wasm build/web/codec.wasm generated/client/data/memory/layout.json; do
    if [ ! -s "$file" ]; then
        echo "Missing $file. See README.md for local data and ./build.sh wasm." >&2
        exit 1
    fi
done
export BF2_D3DX=1
export BF2_EFFECT_CACHE="${BF2_EFFECT_CACHE:-1}"
export BF2_WASM_MODE="${BF2_WASM_MODE:-eager}"
exec node tools/browser.mjs --interactive --account --audio
