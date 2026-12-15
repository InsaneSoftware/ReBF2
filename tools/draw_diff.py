"""Compare matching raw, top-down RGBA8 render-target dumps after each draw."""
import argparse
import gzip
from pathlib import Path


def read_frame(path, size):
    if path.exists():
        return path.read_bytes()
    with gzip.open(path.with_suffix('.rgba.gz'), 'rb') as f:
        return f.read(size+1)


def compare(reference, replay, width, height, out):
    names = sorted(p.name for p in reference.glob('*.rgba'))
    rendered = [p.name for p in replay.glob('*.rgba')]
    rendered.extend(p.stem for p in replay.glob('*.rgba.gz') if not p.with_suffix('').exists())
    if not names or names != sorted(rendered):
        raise ValueError('matching, zero-padded draw dumps required')
    if width <= 0 or height <= 0:
        raise ValueError('invalid dimensions')
    for name in names:
        a, b = (read_frame(p/name, width*height*4) for p in (reference, replay))
        if len(a) != width * height * 4 or len(a) != len(b):
            raise ValueError('wrong RGBA8 dimensions: ' + name)
        if a == b:
            continue
        delta = bytearray()
        count = 0
        for i in range(0, len(a), 4):
            r, g, blue, alpha = [abs(a[j] - b[j]) for j in range(i, i+4)]
            count += int(bool(r or g or blue or alpha))
            delta.extend((max(r, alpha), g, max(blue, alpha)))
        out.write_bytes(f'P6\n{width} {height}\n255\n'.encode() + delta)
        return name, count
    return None


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    for key in ('reference', 'replay', 'out'):
        parser.add_argument(key, type=Path)
    for key in ('width', 'height'):
        parser.add_argument(key, type=int)
    args = parser.parse_args()
    result = compare(**vars(args))
    if result:
        raise SystemExit(f'first mismatch {result[0]}, {result[1]} pixels')
    print('all supplied draws match')
