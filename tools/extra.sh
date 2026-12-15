#!/usr/bin/env bash
set -eu
cd "$(dirname "$0")/.."
sed 's|^|build/extra/|' build/extra/sources.txt | xargs -P 5 -n 1 bash -c 'em++ -Igenerated/bf2-150/include -std=c++20 -c "$0" -o "${0%.cpp}.o"'
