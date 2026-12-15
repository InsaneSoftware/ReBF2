#!/usr/bin/env bash
set -eu
cd "$(dirname "$0")/.."
snap=generated/bf2-150
mkdir -p build/web
em++ -std=c++20 -O2 -I"$snap/include" -c runtime/driver.cpp -o build/driver.o
em++ -std=c++20 -I"$snap/include" -Dbf2_lookup=stl_lookup -c build/stl/snapshot/dispatch.cpp -o build/stl_dispatch.o
wasm-ld --no-entry --export-memory --export=pop_float --export=push_float --export=guest --export=control_addr --export=regs --export=cpu_bytes --export=last --export=count --export=enter --export=run --strip-debug --initial-memory=285212672 --max-memory=285212672 --import-undefined build/driver.o build/stl_dispatch.o build/extra/*.o build/stl/obj/src/*/*.o build/verified/dispatch.o build/verified/src/*/*.o -o build/web/bf2.wasm
