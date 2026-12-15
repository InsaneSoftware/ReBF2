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
exec python3 tools/build_client.py
