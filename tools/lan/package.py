"""Build the optional private signaling service separately from public files."""
from pathlib import Path
from zipfile import ZIP_DEFLATED, ZipFile

root = Path(__file__).resolve().parents[2]
out = root / 'build/ReBF2-signal.zip'
out.parent.mkdir(exist_ok=True)
with ZipFile(out, 'w', ZIP_DEFLATED) as bundle:
    for name in ('tools/lan/signal.mjs', 'tools/lan/caddy.inc', 'docs/lan.md'):
        bundle.write(root / name, Path(name).name)
print(out.name, out.stat().st_size)
