"""Check the Flash container and timeline headers before SwiffPlayer integration."""
from common import digest, save
from resources import archive
from collections import Counter
import struct
import zlib


def movie(raw):
    magic, version, length = struct.unpack_from('<3sBI', raw)
    if magic not in (b'CWS', b'FWS'):
        raise ValueError('SWF signature')
    data = zlib.decompress(raw[8:]) if magic == b'CWS' else raw[8:]
    if len(data) + 8 != length:
        raise ValueError('SWF length')
    pos = (5 + 4 * (data[0] >> 3) + 7) // 8
    fps, frames = struct.unpack_from('<HH', data, pos)
    pos += 4
    tags = Counter()
    while pos < len(data):
        header, = struct.unpack_from('<H', data, pos)
        pos += 2
        tag, size = divmod(header, 64)
        if size == 63:
            size, = struct.unpack_from('<I', data, pos)
            pos += 4
        pos += size
        if pos > len(data):
            raise ValueError('SWF tag overflow')
        tags[tag] += 1
        if tag == 0:
            break
    if not tags[0] or frames != tags[1]:
        raise ValueError('incomplete SWF timeline')
    return dict(sha256=digest(raw), version=version, fps=fps/256, frames=frames,
                top_level_tags=dict(tags))


if __name__ == '__main__':
    with archive('Menu_client.zip') as z:
        movies = {n: movie(z.read(n)) for n in z.namelist() if n.lower().endswith('.swf')}
    with archive('Fonts_client.zip') as z:
        fonts = Counter()
        for n in z.namelist():
            if n.lower().endswith('.dds'):
                with z.open(n) as f:
                    if f.read(4) != b'DDS ':
                        raise ValueError(n)
                fonts[n.split('/')[0]] += 1
    print({n: m['frames'] for n, m in movies.items()}, sum(fonts.values()))
    save('build/menu.json', dict(movies=movies, font_textures=dict(fonts)))
