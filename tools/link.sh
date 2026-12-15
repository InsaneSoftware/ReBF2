#!/usr/bin/env bash
set -eu
cd "$(dirname "$0")/.."
snap=generated/bf2-150
mkdir -p build/web
output=bf2
memory=285212672
set --
if [ "${BF2_D3DX:-0}" = 1 ]; then
    output=bf2fx
    memory=553648128
    fxobj=build/d3dx/obj
    if [ "${BF2_OPT:-0}" = 1 ]; then fxobj=build/d3dx/opt; fi
    test -s "$fxobj/compile.json" || { echo "compile D3DX first" >&2; exit 1; }
    em++ -std=c++20 -I"$snap/include" -Dbf2_lookup=d3dx_lookup -c build/d3dx/snapshot/dispatch.cpp -o build/d3dx_dispatch.o
    set -- build/d3dx_dispatch.o
    vendor=$(PYTHONPATH=tools python3 -c "from common import VENDOR;print(VENDOR)")
    cp tools/extra.py build/d3dx/tools/
    (cd build/d3dx && BF2_VENDOR="$vendor" python3 tools/extra.py >extra.log)
    while IFS= read -r name; do
        src="build/d3dx/build/extra/$name"
        em++ -std=c++20 -I"$snap/include" -Dextra_lookup=fx_extra_lookup -c "$src" -o "$src.o"
        set -- "$@" "$src.o"
    done < build/d3dx/build/extra/sources.txt
    while IFS= read -r obj; do set -- "$@" "$obj"; done < <(
        python3 -c 'import json,pathlib,sys
root=pathlib.Path(sys.argv[1])
for src,_,_ in json.load(open(root/"compile.json")):
    if src.startswith("src/"):print((root/src).with_suffix(".o"))' "$fxobj")
fi
while IFS= read -r name; do
    set -- "$@" "build/extra/${name%.cpp}.o"
done < build/extra/sources.txt
em++ -std=c++20 -O2 -I"$snap/include" -DBF2_D3DX_ENABLED=${BF2_D3DX:-0} -c runtime/driver.cpp -o build/driver.o
em++ -std=c++20 -I"$snap/include" -Dbf2_lookup=stl_lookup -c build/stl/snapshot/dispatch.cpp -o build/stl_dispatch.o
wasm-ld --no-entry --export-memory --export=pop_float --export=push_float --export=capacity --export=guest --export=control_addr --export=regs --export=cpu_bytes --export=last --export=count --export=enter --export=run --strip-debug --initial-memory="$memory" --max-memory="$memory" --import-undefined build/driver.o build/stl_dispatch.o build/stl/obj/src/*/*.o build/verified/dispatch.o build/verified/src/*/*.o "$@" -o "build/web/$output.wasm"
