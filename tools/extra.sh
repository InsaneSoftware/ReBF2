#!/usr/bin/env bash
set -eu
cd "$(dirname "$0")/.."
for f in build/extra/*.cpp; do echo "$f"; done | xargs -P 5 -n 1 bash -c 'em++ -Igenerated/bf2-150/include -std=c++20 -c "$0" -o "${0%.cpp}.o"'
