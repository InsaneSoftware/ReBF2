"""Reconstruct the ordered archive candidates without assuming collision priority."""
from collections import defaultdict
from xml.etree import ElementTree
from common import GAME, digest, save
from resources import archive, lock

level = 'Levels/Gulf_of_Oman'


def mounts():
    for side in ('Server', 'Client'):
        path = f'mods/bf2/{side}Archives.con'
        raw = (GAME/path).read_bytes()
        if digest(raw) != lock['files'][path]:
            raise ValueError(path)
        for line in raw.decode('ascii').splitlines():
            if not line.strip():
                continue
            command, name, prefix = line.split()
            if command.lower() != 'filemanager.mountarchive':
                raise ValueError(line)
            yield name, prefix
    for side in ('server', 'client'):
        yield f'{level}/{side}.zip', level


def index():
    paths = defaultdict(list)
    order = list(mounts())
    for name, prefix in order:
        with archive(name) as z:
            for entry in z.infolist():
                if entry.is_dir():
                    continue
                path = (prefix+'/'+entry.filename).lower().replace(chr(92), '/')
                paths[path].append([name, entry.filename, entry.CRC, entry.file_size])
    required = ['Init.con', 'ai/AI.ai', 'GameModes/sp1/16/GamePlayObjects.con',
                'GameModes/sp1/16/ai/StrategicAreas.ai', 'AIPathFinding/Infantry.qtr',
                'AIPathFinding/Vehicle.qtr', 'Terrain.con']
    for path in required:
        if not paths.get((level+'/'+path).lower()):
            raise ValueError(path)
    desc = (GAME/'mods/bf2'/level/'Info/Gulf_of_Oman.desc').read_bytes()
    modes = {m.get('type'): [t.get('players') for t in m.findall('maptype') if t.get('ai') == '1']
             for m in ElementTree.fromstring(desc).findall('./modes/mode')}
    return dict(mounts=order, paths=dict(paths), required=required, descriptor_sha256=digest(desc),
                descriptor_ai_modes=modes)


if __name__ == '__main__':
    data = index()
    save('build/oman.json', data)
    print(len(data['mounts']), len(data['paths']), sum(len(v)>1 for v in data['paths'].values()),
          data['descriptor_ai_modes'])
