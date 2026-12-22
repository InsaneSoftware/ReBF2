#!/bin/sh
# Only copy listed files, never sync, purge or publish the site automatically.
set -eu
target=resource2:retrogaming2/game/battlefield2
node tests/r2/export.mjs
case "${1:-list}" in
    list) exec node tools/r2/release.mjs list ;;
    verify) exec node tools/r2/release.mjs verify ;;
    stage|publish) ;;
    *) echo 'Expected list, stage, verify or publish' >&2; exit 2 ;;
esac
tmp=$(mktemp -d)
trap 'rm -rf "$tmp"' EXIT
node tools/r2/release.mjs stage "$tmp"
copy_group() {
    group=$1
    cache=$2
    shift 2
    rclone copy "$tmp/files" "$target" --files-from-raw "$tmp/$group" --checksum \
        --s3-upload-cutoff 128Mi --header-upload "Cache-Control: $cache" --stats 30s --stats-one-line --stats-log-level NOTICE "$@"
}
immutable='public,max-age=31536000,immutable,no-transform'
if [ "$1" = stage ]; then
    copy_group assets "$immutable" --immutable --header-upload 'Content-Type: application/octet-stream'
    copy_group wasm "$immutable" --immutable --header-upload 'Content-Type: application/wasm'
    copy_group brotli "$immutable" --immutable --header-upload 'Content-Type: application/wasm' \
        --header-upload 'Content-Encoding: br'
    copy_group licenses no-cache
fi
cat "$tmp/assets" "$tmp/wasm" "$tmp/brotli" "$tmp/licenses" > "$tmp/resources"
verify_group() {
    rclone check "$tmp/files" "$target" --files-from-raw "$tmp/$1" --one-way
}
verify_group resources
if [ "$1" = publish ]; then
    node tools/r2/release.mjs verify
    copy_group entry 'no-cache,must-revalidate' --header-upload 'Content-Type: application/json'
    verify_group entry
    node tools/r2/release.mjs entry
fi
