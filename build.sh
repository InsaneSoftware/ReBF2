#!/bin/sh
# Ordinary builds consume the exported C/C++ tree only.
set -eu
cd "$(dirname "$0")"
if [ "$#" -ne 1 ] || [ "$1" != wasm ]; then
    echo 'Usage: ./build.sh wasm' >&2
    exit 64
fi
if [ ! -s generated/client/src/manifest.json ]; then
    echo 'Missing local source snapshot generated/client/src. See README.md.' >&2
    exit 1
fi
# emsdk_env.sh may expose emcc without adding LLVM's bin directory.
if [ -n "${EMSDK:-}" ] && [ -x "$EMSDK/upstream/bin/wasm-ld" ]; then
    export PATH="$EMSDK/upstream/bin:$PATH"
fi
for tool in python3 emcc em++ wasm-ld; do
    if ! command -v "$tool" >/dev/null 2>&1; then
        echo "Missing $tool. Activate emsdk and check PATH before building." >&2
        exit 1
    fi
done
exec python3 tools/build_client.py
