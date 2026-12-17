#!/bin/sh
# Publish one client and one resource pack. Never sync or purge the bucket.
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
upload copy "$root/" "$target/" --transfers 6 \
    --exclude '/client/bf2fx.wasm*' --exclude '/client/codec.wasm*' --exclude '/index.html'
upload copyto "$root/index.html" "$target/index.html"
echo "https://retrogamingsiteresource2.dpdns.org/game/bf2/index.html"
