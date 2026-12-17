#!/bin/sh
# Publish only R2 assets. ReBF2.html and scripts ship with the main site. Never sync or purge the bucket.
set -eu
root=build/r2/site
target=resource3:resource3/game/bf2
hash=$(node -p "require('./$root/client/pack.json').hash")
test "$(shasum -a 256 build/r2/bf2.assets | cut -d ' ' -f 1)" = "$hash"
node tests/r2/export.mjs
rclone copyto build/r2/bf2.assets "$target/assets/bf2.assets" --checksum --immutable \
    --s3-chunk-size 32Mi --s3-upload-concurrency 6
upload() {
    rclone "$@" --checksum --metadata --metadata-set cache-control=no-cache
}
for name in bf2fx codec; do
    upload copyto "$root/client/$name.wasm.br" "$target/client/$name.wasm" \
        --header-upload 'Content-Encoding: br' --metadata-set content-type=application/wasm \
        --metadata-set content-encoding=br
    rclone lsjson --stat --metadata "$target/client/$name.wasm" | grep -q '"content-encoding": "br"'
done
# Keep this allowlist narrow even when the local export contains a full site.
for file in client/vertex.wasm client/zstd.wasm client/ZSTD-LICENSE licenses/recomp-kit-NOTICE.txt licenses/recomp-kit.txt \
            licenses/v86-source.txt licenses/v86.txt licenses/zlib.txt; do
    upload copyto "$root/$file" "$target/$file"
done
upload copyto "$root/client/pack.json" "$target/client/pack.json"
echo "R2 assets uploaded. Deploy ReBF2.html separately on the main site."
