"""Separate map archive reads, shader coverage, and actual indexed draws."""
import json
import sys
from pathlib import Path
from common import save,digest


def load(root,name):
    return json.loads((root/name).read_bytes())


def summarize(root,menu):
    capture=load(root,'run.json')
    shaders=load(root,'corpus.json')['shaders']
    baseline=load(menu,'corpus.json')['shaders']
    replay=load(root,'comparison.json')
    summary=load(root,'corpus.json')['summary']
    if replay['trace']!=summary or replay['frames']!=capture['presents']:
        raise ValueError('capture and replay summaries do not correspond')
    if replay['stats']['shaderTranslationFailures']:
        raise ValueError('rendering mismatch')
    if replay['differingPixels'] and not replay.get('mismatches'):
        raise ValueError('missing difference details')
    reads=[name for name in capture['reads'] if '/gulf_of_oman/' in name.lower()]
    if not {'server.zip','client.zip','sp1_16_menumap.png'}<={Path(n).name.lower() for n in reads}:
        raise ValueError('expected Gulf_of_Oman/sp1/16 reads')
    terrain=[]
    for sha in sorted(set(shaders)-set(baseline)):
        entry=shaders[sha]
        tokens=(root/'corpus'/entry['name']).read_bytes()
        if digest(tokens)!=sha:raise ValueError(entry['name'])
        symbols=[n for n in ['terrainWaterColor','vSTFarTexTiling','vSTColorLightTex'] if n.encode()+b'\0' in tokens]
        if symbols:
            terrain.append(dict(sha256=sha,packet=entry['packets'],stage=entry['stage'],symbols=symbols))
    strict=(root/'strict.log').read_text().splitlines()
    count=len(shaders)
    if not all(any(item in line for line in strict) for item in [
            f'translated: {count}/{count}',f'naga-validated: {count}/{count}',
            f'PASS Chrome Tint private corpus: {count} shaders, zero rejections']):
        raise ValueError('strict shader validation unavailable or incomplete')
    if capture.get('join'):
        if not (capture['input']['frame']<capture['join']['frame']<capture['presents']):
            raise ValueError('join outside captured frames')
        if replay['replay']['indexed']!=capture['gpu']['summary']['indexedDrawCalls']:
            raise ValueError('indexed draw mismatch')
    return dict(files=capture['files'],modules=capture['modules'].splitlines(),
                input=capture['input'],join=capture.get('join'),reads=reads,comparison=replay,
                indexedDrawCalls=capture['gpu']['summary']['indexedDrawCalls'],
                validated=count,additionalShaders=len(set(shaders)-set(baseline)),
                terrainConstantMatches=terrain,bytes=capture['bytes'],stored=capture.get('stored',capture['bytes']))


if __name__=='__main__':
    root,menu=map(Path,sys.argv[1:])
    result=summarize(root,menu)
    save(root/'scene.json',result)
    print(result['additionalShaders'],'new shaders,',len(result['terrainConstantMatches']),
          'with terrain constants,',result['indexedDrawCalls'],'indexed draws')
