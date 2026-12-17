#!/usr/bin/env bash
set -eu
cd "$(dirname "$0")/.."
snap=generated/bf2-150
mkdir -p build/web
output=bf2
memory=285212672
set --
if [ "${BF2_FX24:-0}" = 1 ] && [ "${BF2_D3DX:-0}" != 1 ]; then
    echo 'BF2_FX24 requires BF2_D3DX=1' >&2
    exit 1
fi
if [ "${BF2_D3DX:-0}" = 1 ]; then
    output=bf2fx
    memory=553648128
    if [ "${BF2_FX24:-0}" = 1 ]; then memory=1090519040; fi
    for support in d3dx d3dx24; do
        if [ "$support" = d3dx24 ] && [ "${BF2_FX24:-0}" != 1 ]; then continue; fi
        fxobj=build/$support/obj
        if [ "$support" = d3dx ] && [ "${BF2_OPT:-0}" = 1 ]; then fxobj=build/$support/opt; fi
        test -s "$fxobj/compile.json" || { echo "compile D3DX first" >&2; exit 1; }
        em++ -std=c++20 -I"$snap/include" -Dbf2_lookup=${support}_lookup -c build/$support/snapshot/dispatch.cpp -o build/${support}_dispatch.o
        set -- "$@" build/${support}_dispatch.o
        # Callback extraction belongs to the translation stage.
        test -s "build/$support/build/extra/sources.txt" || {
            echo "Missing $support callbacks. Run tools/prepare_callbacks.sh at extraction time." >&2
            exit 1
        }
        while IFS= read -r name; do
            src="build/$support/build/extra/$name"
            em++ -std=c++20 -I"$snap/include" -Dextra_lookup=${support}_extra_lookup -c "$src" -o "$src.o"
            set -- "$@" "$src.o"
        done < build/$support/build/extra/sources.txt
        while IFS= read -r obj; do set -- "$@" "$obj"; done < <(
            python3 -c 'import json,pathlib,sys
root=pathlib.Path(sys.argv[1])
for src,_,_ in json.load(open(root/"compile.json")):
    if src.startswith("src/"):print((root/src).with_suffix(".o"))' "$fxobj")
    done
fi
while IFS= read -r name; do
    set -- "$@" "build/extra/${name%.cpp}.o"
done < build/extra/sources.txt
em++ -std=c++20 -O2 -I"$snap/include" -DBF2_FX24=${BF2_FX24:-0} -DBF2_D3DX_ENABLED=${BF2_D3DX:-0} -c runtime/driver.cpp -o build/driver.o
em++ -std=c++20 -I"$snap/include" -Dbf2_lookup=stl_lookup -c build/stl/snapshot/dispatch.cpp -o build/stl_dispatch.o
em++ -std=c++20 -mbulk-memory -O2 -Igenerated/client/src/initializers -DBF2_FX24=${BF2_FX24:-0} -DBF2_D3DX_ENABLED=${BF2_D3DX:-0} -c runtime/initializers.cpp -o build/initializers.o
memory=$((memory + 24 * 1024 * 1024))
wasm-ld --no-entry --export=initialize_sections --export=module_table --export=module_count build/initializers.o --export-memory --export=pop_float --export=push_float --export=fx24 --export=capacity --export=guest --export=control_addr --export=regs --export=cpu_bytes --export=last --export=count --export=enter --export=run --strip-debug --initial-memory="$memory" --max-memory="$memory" --import-undefined build/driver.o build/stl_dispatch.o build/stl/obj/src/*/*.o build/verified/dispatch.o build/verified/src/*/*.o "$@" -o "build/web/$output.wasm"
