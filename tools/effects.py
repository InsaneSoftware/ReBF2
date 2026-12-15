"""Inventory literal D3DX declarations before preprocessing. No macro selection."""
from common import save, digest
from resources import archive
import re


def inventory(z):
    names = {n.lower(): n for n in z.namelist()}
    sources = {}
    missing = set()
    for name in sorted(names.values()):
        if not name.lower().endswith(('.fx', '.dfx', '.fxh')):
            continue
        raw = z.read(name)
        text = re.sub(r'/\*.*?\*/|//[^\n]*', '', raw.decode('latin1'), flags=re.S)
        includes = {}
        for ref in re.findall(r'^[ \t]*#\s*include\s*["<]([^">]+)', text, re.M):
            key = ref.lower().replace(chr(92), '/').removeprefix('mods/bf2/').removeprefix('shaders/')
            includes[ref] = names.get(key)
            if key not in names:
                missing.add(ref)
        sources[name] = dict(sha256=digest(raw), includes=includes,
            techniques=re.findall(r'\btechnique\s+(\w+)', text, re.I),
            stages=sorted(set(re.findall(r'\bcompile\s+((?:vs|ps)_\w+\s+\w+)\s*\(', text, re.I))))
    return dict(sources=sources, unresolved=sorted(missing))


if __name__ == '__main__':
    with archive('Shaders_client.zip') as z:
        report = inventory(z)
    save('build/effects.json', report)
    print(len(report['sources']), len(report['unresolved']))
    for name in ('Font.fx', 'TerrainShader_Hi.fx'):
        item = report['sources'][name]
        print(name, len(item['techniques']), len(item['stages']))
