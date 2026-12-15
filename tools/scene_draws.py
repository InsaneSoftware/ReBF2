"""Check isolated reruns of the first differing frame without assuming a stable GPU result."""
import json
import sys
from pathlib import Path
from common import save,digest
from draw_diff import compare


def diagnose(root,runs):
    report=json.loads((root/'comparison.json').read_bytes())
    frame=report['mismatches'][0]['frame']
    target=root/'live'/f'{frame:06d}.rgba'
    live=target.read_bytes()
    width,height=report['dimensions'][0]
    directories=[]
    samples=[]
    for path in runs:
        run=json.loads(path.read_bytes())
        if run['gpu']['errors'] or run['result']['batches']!=report['trace']['packets']:
            raise ValueError('invalid replay')
        item=run['result']['frames'][frame]
        directory=Path(run['directory'])/f'draws-{frame}'
        files=sorted(directory.glob('*.rgba'))
        last=files[-1].read_bytes()
        if digest(last)!=item['sha256'] or len(last)!=len(live):
            raise ValueError('draw capture does not end at Present')
        directories.append(directory)
        samples.append(dict(sha256=item['sha256'],draws=len(files),
            pixelsDifferentFromLive=sum(x!=y for x,y in zip(memoryview(live).cast('I'),memoryview(last).cast('I')))))
    if len(samples)<2:raise ValueError('at least two replays required')
    result=dict(frame=frame,live=digest(live),samples=samples,firstRepeatMismatch=None)
    original=json.loads((root/'offline.json').read_bytes())
    replay=(Path(original['directory'])/target.name).read_bytes()
    changed=[i for i,(x,y) in enumerate(zip(memoryview(live).cast('I'),memoryview(replay).cast('I'))) if x!=y]
    if len(changed)!=report['mismatches'][0]['pixels']:raise ValueError('reference mismatch')
    previous=None
    writes=[]
    for draw in sorted(directories[0].glob('*.rgba')):
        data=memoryview(draw.read_bytes()).cast('I')
        current=[data[i] for i in changed]
        if previous is not None and current!=previous:writes.append(int(draw.stem))
        previous=current
    result['drawsChangingAffectedPixels']=writes
    for i,directory in enumerate(directories[1:],1):
        mismatch=compare(directories[0],directory,width,height,root/'scene-draw-diff.ppm')
        if mismatch:
            result['firstRepeatMismatch']=dict(sample=i,draw=int(Path(mismatch[0]).stem),pixels=mismatch[1])
            break
    return result


if __name__=='__main__':
    root,*runs=map(Path,sys.argv[1:])
    result=diagnose(root,runs)
    save(root/'draws.json',result)
    print(result)
