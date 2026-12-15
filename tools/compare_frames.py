"""Byte-exact live vs replay check, retaining first mismatching pair and RGB diff."""
from pathlib import Path
import argparse
import hashlib
import json
from common import save,digest
from draw_diff import compare as compare_draws, read_frame


def compare(run, replay):
    capture=json.loads((run/'run.json').read_bytes())
    corpus=json.loads((run/'corpus.json').read_bytes())['summary']
    frames=capture['gpu']['frames']
    result=replay['result']
    if replay['gpu']['errors'] or capture.get('error'):
        raise ValueError('GPU or stream errors')
    if not frames or len(frames)!=len(result['frames']) or len(frames)!=capture['presents']:
        raise ValueError('missing frames')
    if capture['batches']!=result['batches'] or corpus['packets']!=capture['batches']:
        raise ValueError('inconsistent packet counts')
    aggregate=hashlib.sha256()
    unique=set()
    draws={}
    mismatches=[]
    for index,(a,b) in enumerate(zip(frames,result['frames'])):
        if any(a[k]!=b[k] for k in ('width','height','batch')):
            raise ValueError('frame alignment '+str(index))
        name=f'{index:06d}.rgba'
        live=(run/'live'/name).read_bytes()
        rendered=read_frame(Path(replay['directory'])/name,len(live))
        width,height=a['width'],a['height']
        if len(live)!=width*height*4 or len(live)!=len(rendered) or digest(rendered)!=b['sha256']:
            raise ValueError('invalid frame '+str(index))
        reference=run/'live'/f'draws-{index}'
        if reference.exists():
            actual=Path(replay['directory'])/reference.name
            mismatch=compare_draws(reference,actual,width,height,run/'draw-diff.ppm')
            if mismatch:
                name,count=mismatch
                raise ValueError(f'frame {index} batch {a["batch"]} draw {name}: {count} pixels differ')
            draws[index]=len(list(reference.glob('*.rgba')))
        if live!=rendered:
            diff=bytearray()
            count=maximum=0
            for offset in range(0,len(live),4):
                r,g,blue,alpha=[abs(live[i]-rendered[i]) for i in range(offset,offset+4)]
                maximum=max(maximum,r,g,blue,alpha)
                count+=int(bool(r or g or blue or alpha))
                diff.extend((max(r,alpha),g,max(blue,alpha)))
            path=run/('diff.ppm' if not mismatches else f'diff-{index}.ppm')
            path.write_bytes(f'P6\n{width} {height}\n255\n'.encode()+diff)
            mismatches.append(dict(frame=index,batch=a['batch'],pixels=count,maximum=maximum,diff=path.name))
        aggregate.update(live)
        unique.add(b['sha256'])
    return dict(drawsCompared=draws,frames=len(frames),unique=len(unique),frameStreamSHA256=aggregate.hexdigest(),
        dimensions=sorted({(i['width'],i['height']) for i in frames}),differingPixels=sum(m['pixels'] for m in mismatches),
        mismatches=mismatches,
        trace=corpus,stats=capture['gpu']['summary'],replay={k:v for k,v in result.items() if k!='frames'})


if __name__=='__main__':
    parser=argparse.ArgumentParser()
    parser.add_argument('run',type=Path)
    parser.add_argument('replay',type=Path)
    args=parser.parse_args()
    report=compare(args.run,json.loads(args.replay.read_bytes()))
    save(args.run/'comparison.json',report)
    print(report)
    if report["differingPixels"]:raise SystemExit("frame comparison differs, see comparison.json")
