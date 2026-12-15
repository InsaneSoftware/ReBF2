#!/usr/bin/env bash
# Only for refreshing translation products from original game modules.
set -euo pipefail
cd "$(dirname "$0")/.."
python3 tools/extra.py
vendor=$(PYTHONPATH=tools python3 -c "from common import VENDOR;print(VENDOR)")
for support in d3dx d3dx24; do
    cp tools/extra.py tools/math_lanes.py "build/$support/tools/"
    (cd "build/$support" && BF2_VENDOR="$vendor" python3 tools/extra.py >extra.log)
done
