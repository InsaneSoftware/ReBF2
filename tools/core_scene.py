"""Trusted offline candidate runner. Read a single RecompCore scene request on stdin."""
import hashlib
import json
import os
import re
from pathlib import Path
import shutil
import signal
import subprocess
import sys
from collections import deque
import tempfile

ROOT=Path(__file__).resolve().parents[1]
from bf_routes import ROUTE, ROUTES
FIRST='09ed36378a98a3a3d5fa27efa671b7761bb07bdfc495e44fd4424f5c8a1a7981'


def digest(path):
    with path.open('rb') as f:
        return hashlib.file_digest(f,'sha256').hexdigest()


def map_click(action):
    if action.get('type')!='mousedown':
        return False
    # menuInput uses the game cursor when present. Its position field is
    # the previous movement estimate, which can lag the dispatched click.
    point=action.get('cursor')
    if point is None:
        point=action.get('position')
    return (isinstance(point,list) and len(point)==2 and
            all(type(n) in (float,int) and abs(n-target)<=4 for n,target in zip(point,(84,343))))


def verify(report,work,scene,seed,build):
    if 'beforeReload' not in report:
        raise RuntimeError('cold session terminated: '+str([r['reason'] for r in report.get('records',[])]))
    evidence=[]
    for i,(mode,row) in enumerate([('cold',report['beforeReload']),('warm',report)]):
        if row['startup']['sha']!=build or row['gpu']['errors'] or row['gpu']['stats']['shaderTranslationFailures']:
            raise ValueError('loaded module or GPU validation mismatch')
        actual=row['startup'].get('guestSeed')
        if type(actual) is not int or actual!=seed:
            raise ValueError('guest seed mismatch')
        reasons=[r['reason'] for r in row['records']]
        if reasons!=['returned']*3+['frame limit']:
            raise RuntimeError(reasons)
        if scene=='startup':
            frame,=row['frames']
            path=(work/row['directory']/'000000.rgba').resolve()
            if (not path.is_relative_to(work) or (frame['width'],frame['height'])!=(800,600)
                    or path.stat().st_size!=800*600*4 or digest(path)!=frame['sha256']
                    or frame['sha256']!=FIRST):
                raise ValueError('invalid first frame')
            history=[dict(state='startup',hash=FIRST)]
        else:
            runs=report['coreRuns']
            if len(runs)!=2 or runs[i]['ended'] is not True:
                raise ValueError('incomplete scene')
            history=runs[i]['history']
            if [x['state'] for x in history]!=ROUTES[scene]:
                raise ValueError('unexpected scene order')
            previous=0
            for frame in history:
                if (type(frame.get('number')) is not int or frame['number']<=previous
                        or type(frame.get('draws')) is not int or frame['draws']<0
                        or not isinstance(frame.get('hash'),str) or not re.fullmatch('[a-f0-9]{64}',frame['hash'])):
                    raise ValueError('invalid scene snapshot')
                previous=frame['number']
            exe=row['records'][-1]
            if 'swiffplayer.dll' not in exe['attached']:
                # FreeLibrary can retire the menu when entering a map.
                # Require complete lifetimes, never just a detach or a preview.
                events=[op for op,dll in exe['moduleEvents'] if dll=='swiffplayer.dll']
                if scene=='menu' or not events or events!=['attach','detach']*(len(events)//2):
                    raise ValueError(('missing menu module',mode,events))
            if not row['calls'].get('USER32.dll!DispatchMessageA'):
                raise ValueError(('missing menu dispatch',mode))
            if not any(map_click(a) for a in row['actions']):
                raise ValueError(('missing menu input',mode,[(a.get('cursor'),a.get('position'))
                    for a in row['actions'] if a.get('type')=='mousedown']))
            if scene!='menu':
                if not any('/gulf_of_oman/' in p for p in exe['omanFiles']):
                    raise ValueError('missing level files')
            if scene in ('battle','return-menu'):
                audio=exe['audio']
                signal=(row['offlineAudio']['nonzero'],audio.get('plays'),audio.get('signalBuffers'))
                if (any(type(n) is not int or n<=0 for n in signal)
                        or type(audio.get('errors')) is not int or audio['errors']!=0
                        or audio.get('errorCalls')):
                    raise ValueError(('invalid audio evidence',mode,row['offlineAudio'],audio))
                states={x['state']:x for x in history}
                if len({states[k]['hash'] for k in ('spawn','turn','move')})!=3:
                    raise ValueError('static gameplay')
                for start,end in [('selected','spawn'),('spawn','turn'),('turn','move')]:
                    if states[end]['draws']<=states[start]['draws']:
                        raise ValueError('no new gameplay draws')
                turn,move=states['turn']['number'],states['move']['number']
                actions=row['actions']
                if not any(a['type']=='mousemove' and a.get('dx')==45 and a.get('dy')==0
                           and type(a.get('number')) is int and states['spawn']['number']<=a['number']<=turn
                           for a in actions):
                    raise ValueError('missing turn')
                walk=[(a['type'],a['number']) for a in actions if a.get('code')=='KeyW'
                      and type(a.get('number')) is int and turn<=a['number']<=move]
                if ([kind for kind,_ in walk]!=['keydown','keyup'] or walk[1][1]-walk[0][1]<30):
                    raise ValueError('invalid movement input')
                events=[op for op,dll in exe['moduleEvents'] if dll=='aidll.dll']
                if events!=(['attach','detach'] if scene=='return-menu' else ['attach']):
                    raise ValueError(('unexpected map lifecycle',mode,events))
        for index,step in enumerate(history):
            evidence.append(dict(browser=True,passed=True,build=build,seed=actual,scene=scene,
                                 mode=mode,index=index,state=step['state'],hash=step['hash']))
        if scene in ('battle','return-menu'):
            # The audio counters cover the whole route, not the final frame.
            evidence[-1]['routeAudio']=True
            evidence[-1]['routeChecks']=dict(
                nonzero=signal[0],plays=signal[1],signalBuffers=signal[2],audioErrors=audio['errors'],
                modules=events,walk=[n for _,n in walk],
                frames={s:states[s]['number'] for s in ('spawn','turn','move')},
                draws={s:states[s]['draws'] for s in ('selected','spawn','turn','move')})
    return evidence


def run(web,scene,seed,build,*,observe_calls=None,observe_input=None,sync_input=False,join_frames=1,core_parameters=False,release=False):
    if scene not in ROUTES or type(seed) is not int or not 0<=seed<=0xffffffff:
        raise ValueError('unsupported offline scenario or seed')
    if digest(web/'bf2fx.wasm')!=build:
        raise ValueError('stale scene request')
    with tempfile.TemporaryDirectory(prefix='bf2-scene-') as tmp:
        work=Path(tmp).resolve()
        (work/'build').mkdir()
        (work/'tools').mkdir()
        (work/'tools/vendor').symlink_to(ROOT/'tools/vendor')
        for path in (ROOT/'tools').glob('*.mjs'):
            shutil.copyfile(path,work/'tools'/path.name)
        shutil.copytree(ROOT/'web',work/'web')
        if type(join_frames) is not int or join_frames not in (1,2):
            raise ValueError('unsupported join key duration')
        if join_frames==2:
            if not sync_input:
                raise ValueError('two-frame join requires synchronized input')
            from scene_input import extend_join
            extend_join(work)
        if sync_input:
            if scene!='return-menu' or not observe_input:
                raise ValueError('synchronized input requires a traced menu round')
            from scene_input import synchronize
            synchronize(work)
        if observe_input:
            from scene_input import instrument
            instrument(work/'web')
        env={k:v for k,v in os.environ.items() if not k.startswith('BF2_') or k=='BF2_GAME'}
        env.update(BF2_WEB_ROOT=str(web),BF2_D3DX='1',BF2_MAP_CACHE='0',TMPDIR=tmp,
                   BF2_CORE_SEED=str(seed),BF2_FUNCTIONAL='1',
                   BF2_TIMEOUT_MS='260000' if scene in ('menu','startup') else '1800000')
        command=['node','tools/browser.mjs','--entry-diagnostics','--reload']
        if core_parameters:command.append('--core-system-parameters')
        if scene=='startup':
            env.update(BF2_FRAMES='1')
        else:
            command+=['--account','--offline-audio']
            env.update(BF2_CORE_SCENE=scene,
                       BF2_CLICKS='[[320,185],[530,414]]',BF2_RELOAD_CLICKS='[[320,185],[530,414]]')
        tail=deque(maxlen=6)
        with tempfile.TemporaryFile(mode='w+') as out:
            with subprocess.Popen(command,env=env,cwd=work,stdout=out,stderr=subprocess.PIPE,
                                  text=True,errors='replace',start_new_session=True) as child:
                try:
                    for line in child.stderr:
                        if line.startswith(('CORE_SCENE ','CORE_WAIT ')):
                            print(line.strip(),file=sys.stderr,flush=True)
                        else:
                            tail.append(line[-300:])
                finally:
                    if child.poll() is None:
                        try:
                            child.wait(timeout=2)
                        except subprocess.TimeoutExpired:
                            os.killpg(child.pid,signal.SIGTERM)
                            try:
                                child.wait(timeout=10)
                            except subprocess.TimeoutExpired:
                                os.killpg(child.pid,signal.SIGKILL)
            out.seek(0)
            text=out.read()
        if not text:
            raise RuntimeError('No browser result '+''.join(tail))
        report=json.loads(text)
        if child.returncode or report.get('error'):
            raise RuntimeError(report.get('error') or ''.join(tail))
        result=verify(report,work,scene,seed,build)
        if observe_calls:
            observe_calls(dict(cold=report['beforeReload']['calls'],warm=report['calls']))
        if observe_input:
            for mode,row in [('cold',report['beforeReload']),('warm',report)]:
                exe=row['records'][-1]
                observe_input(mode,exe['inputTrace'],exe['input']['keyboard'])
        return result


if __name__=='__main__':
    def cancelled(signum,frame):
        raise SystemExit(128+signum)
    signal.signal(signal.SIGTERM,cancelled)
    request=json.load(sys.stdin)
    print(json.dumps(run(Path(request['stage'])/'web',request['scene'],request['seed'],request['build'],release=True)))
