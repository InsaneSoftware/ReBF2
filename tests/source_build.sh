#!/bin/sh
# Verify reproducibility from a minimal checkout with no PE files or images.
set -eu
cd "$(dirname "$0")/.."
test -s build/web/bf2fx.wasm && test -s build/web/codec.wasm && test -s build/web/vertex.wasm || {
    echo 'Build a reference first with ./build.sh wasm' >&2
    exit 1
}
work=$(mktemp -d "$PWD/build/source-check-XXXXXX")
trap 'rm -rf "$work"' EXIT
mkdir -p "$work/runtime" "$work/tools" "$work/generated/client"
cp build.sh "$work/"
cp runtime/*.cpp runtime/*.h runtime/vertex_compare.c "$work/runtime/"
cp tools/build_client.py tools/object_inputs.py tools/chain.py tools/layout.py tools/hot_groups.json "$work/tools/"
cp -R generated/client/src "$work/generated/client/"
if find "$work" \( -type l -o -iname '*.exe' -o -iname '*.dll' -o -iname '*.bin' -o -iname '*.wasm' -o -iname '*.o' \) -print | grep -q .; then
    echo 'Unexpected binary input or symlink in source checkout' >&2
    exit 1
fi
(
    cd "$work"
    export BF2_GAME="$work/missing" BF2_EXE="$work/missing" BF2_VENDOR="$work/missing"
    ./build.sh wasm
)
for file in bf2fx.wasm codec.wasm vertex.wasm; do
    cmp "build/web/$file" "$work/build/web/$file"
    echo "$file identical"
done
