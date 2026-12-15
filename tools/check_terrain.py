"""Compare aligned 800x600 Oman scene frames, before the deployment UI."""
from hashlib import sha256
import json
from pathlib import Path
import sys


def read(path):
    data = Path(path).read_bytes()
    if len(data) != 800 * 600 * 4:
        raise ValueError('expected 800x600 RGBA')
    return data


def compare(reference, frame):
    # Full frame plus the central road and banks, without sky or foreground roof.
    def region(left, top, right, bottom):
        errors = [max(abs(reference[i+c] - frame[i+c]) for c in range(3))
                  for y in range(top, bottom)
                  for i in range((y*800+left)*4, (y*800+right)*4, 4)]
        return dict(pixels=len(errors), within16=sum(e <= 16 for e in errors),
                    meanMaxError=round(sum(errors)/len(errors), 3))

    return dict(sha256=sha256(frame).hexdigest(), full=region(0, 0, 800, 600),
                road=region(250, 280, 550, 600))


if __name__ == '__main__':
    if len(sys.argv) != 4:
        raise SystemExit('usage: check_terrain.py xp-1005.rgba before-1.rgba after-1.rgba')
    xp, before, after = map(read, sys.argv[1:])
    report = dict(reference=sha256(xp).hexdigest(), before=compare(xp, before),
                  after=compare(xp, after))
    print(json.dumps(report, indent=2))
    for region in ('full', 'road'):
        old = report['before'][region]
        new = report['after'][region]
        if new['meanMaxError'] >= old['meanMaxError'] or new['within16'] <= old['within16']:
            raise SystemExit(f'no improvement in {region}')
