#!/usr/bin/env bash
# Run from the S4 build workspace. A blocked Worker must fail this command.
set -euo pipefail
cd "$(dirname "$0")/.."
node tests/files.mjs
node tests/effect_cache.mjs
node tests/d3d9.mjs
python3 tests/regression.py
python3 tools/menu.py
python3 tools/effects.py
python3 tools/oman.py
node tools/browser.mjs > build/browser.json
node tools/check_device.mjs build/browser.json
node tools/check_boot.mjs build/browser.json
