"""Negative checks for offline scene acceptance."""
from copy import deepcopy
from pathlib import Path
import sys
import unittest

sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'tools'))
from core_scene import ROUTE, verify


class SceneTest(unittest.TestCase):
    def setUp(self):
        exe=dict(reason='frame limit',attached=['swiffplayer.dll'],audio=dict(plays=1,signalBuffers=1,errors=0),
                 omanFiles=['levels/gulf_of_oman/client.zip'],
                 moduleEvents=[['attach','aidll.dll'],['detach','aidll.dll']])
        row=dict(startup=dict(sha='build',guestSeed=1),gpu=dict(errors=[],stats=dict(shaderTranslationFailures=0)),
                 records=[dict(reason='returned')]*3+[exe],calls={'USER32.dll!DispatchMessageA':1},
                 actions=[dict(type='mousedown',position=[84,343]),dict(type='mousemove',dx=45,dy=0,number=305),
                          dict(type='keydown',code='KeyW',number=351),
                          dict(type='keyup',code='KeyW',number=381)],offlineAudio=dict(nonzero=1))
        route=dict(ended=True,history=[dict(state=s,hash=f'{i:064x}',number=i*50+1,draws=i) for i,s in enumerate(ROUTE)])
        self.report=dict(**row,beforeReload=deepcopy(row),coreRuns=[route,deepcopy(route)])

    def replay(self):
        return verify(self.report,Path.cwd(),'return-menu',1,'build')

    def test_observed_seed(self):
        for row in (self.report['beforeReload'],self.report):
            for bad in (0,True,None):
                row['startup']['guestSeed']=bad
                with self.assertRaisesRegex(ValueError,'seed mismatch'):
                    self.replay()
            row['startup']['guestSeed']=1

    def test_dispatched_click(self):
        for row in (self.report,self.report['beforeReload']):
            action=row['actions'][0]
            action.update(cursor=[80,347],position=[105,362])
            self.replay()
            action['position']=[84,343]
            for cursor in ([79,343],[84,348],[],[None,343]):
                action['cursor']=cursor
                with self.assertRaisesRegex(ValueError,'missing menu input'):
                    self.replay()
            action['cursor']=None
            self.replay()

    def test_history(self):
        self.assertEqual([r['state'] for r in self.replay()],ROUTE*2)
        self.assertEqual([r['mode'] for r in self.replay() if r.get('routeAudio')],['cold','warm'])
        self.report['coreRuns'][1]['history'].pop()
        self.assertRaises(ValueError,self.replay)

    def test_route_checks(self):
        self.report['offlineAudio']['nonzero']=9
        result=[(r['mode'],r['routeChecks']) for r in self.replay() if 'routeChecks' in r]
        self.assertEqual([mode for mode,_ in result],['cold','warm'])
        for (_,checks),n in zip(result,[1,9]):
            self.assertEqual(checks,dict(nonzero=n,plays=1,signalBuffers=1,audioErrors=0,
                modules=['attach','detach'],walk=[351,381],
                frames=dict(spawn=301,turn=351,move=401),
                draws=dict(selected=5,spawn=6,turn=7,move=8)))

    def test_reject(self):
        for path in ('beforeReload.startup.sha','offlineAudio.nonzero','actions','records'):
            self.setUp()
            target=self.report
            *keys,field=path.split('.')
            for key in keys:
                target=target[key]
            target[field]=[]
            with self.assertRaises((ValueError,RuntimeError)):
                self.replay()

    def test_audio_requires_clean_signal_in_both_runs(self):
        for cold in [True,False]:
            for bad in [dict(errors=1),dict(errors=False),dict(errorCalls={'alBufferData/a003':1}),
                        dict(signalBuffers=0),dict(plays=-1)]:
                self.setUp()
                row=self.report['beforeReload'] if cold else self.report
                row['records'][-1]['audio'].update(bad)
                with self.assertRaisesRegex(ValueError,'invalid audio evidence'):
                    self.replay()

    def test_frames_and_inputs(self):
        for cold in [True,False]:
            for index,change in [(0,{'number':True}),(2,{'number':51}),(6,{'hash':'x'}),
                                 (7,{'draws':6}),(8,{'draws':None})]:
                self.setUp()
                self.report['coreRuns'][int(not cold)]['history'][index].update(change)
                with self.assertRaisesRegex(ValueError,'snapshot|draws'):
                    self.replay()
            for index,change in [(1,{'dx':0}),(1,{'number':400}),(2,{'type':'keyup'}),
                                 (3,{'number':350}),(3,{'number':380})]:
                self.setUp()
                row=self.report['beforeReload'] if cold else self.report
                row['actions'][index].update(change)
                with self.assertRaisesRegex(ValueError,'turn|movement'):
                    self.replay()

    def test_menu_unloaded_after_selection(self):
        for row in (self.report,self.report['beforeReload']):
            exe=row['records'][-1]
            exe['attached']=[]
            original=exe['moduleEvents']
            for ops in ([],['detach'],['attach'],['detach','attach'],['attach','attach','detach']):
                exe['moduleEvents']=original+[[op,'swiffplayer.dll'] for op in ops]
                with self.assertRaisesRegex(ValueError,'missing menu module'):
                    self.replay()
            exe['moduleEvents']=original+[['attach','swiffplayer.dll'],['detach','swiffplayer.dll']]
            self.replay()
        for run in self.report['coreRuns']:
            run['history']=run['history'][:3]
        with self.assertRaisesRegex(ValueError,'missing menu module'):
            verify(self.report,Path.cwd(),'menu',1,'build')

    def test_lifecycle(self):
        self.report['records'][-1]['moduleEvents'].pop()
        self.assertRaises(ValueError,self.replay)


if __name__=='__main__':
    unittest.main()
