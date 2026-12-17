#!/usr/bin/env bash
# Check an existing local S8 run. Raw captures never go into source control.
set -euo pipefail
cd "$(dirname "$0")/.."
log=${1:?pass a Worker JSON log and a capture prefix}
prefix=${2:?pass a local capture prefix}
for test in asset_cache audio codec d3d9 files fpclass gpu_draw_state input menu_input offline oman_control ranges scene_capture strings terrain_height threads timing trace; do
    node "tests/$test.mjs"
done
python3 tests/chain.py
python3 tests/layout.py
python3 tests/regression.py
python3 tests/packed.py
python3 tests/extra_packed.py
python3 tests/math_lanes.py
node tests/round.mjs "$log" "$prefix"
node tools/check_round.mjs "$log" "$prefix" >"${3:-build/round.json}"
