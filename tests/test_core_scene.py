"""Negative checks for offline scene acceptance."""
from copy import deepcopy
from pathlib import Path
import sys
import unittest

sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'tools'))
from core_scene import ROUTE, verify


class SceneTest(unittest.TestCase):
    def setUp(self):
        exe=dict(reason='frame limit',attached=['swiffplayer.dll'],audio=dict(plays=1),
                 omanFiles=['levels/gulf_of_oman/client.zip'],
                 moduleEvents=[['attach','aidll.dll'],['detach','aidll.dll']])
        row=dict(startup=dict(sha='build'),gpu=dict(errors=[],stats=dict(shaderTranslationFailures=0)),
                 records=[dict(reason='returned')]*3+[exe],calls={'USER32.dll!DispatchMessageA':1},
                 actions=[dict(type='mousedown',position=[84,343]),dict(type='keydown',code='KeyW',number=71),
                          dict(type='keyup',code='KeyW',number=79)],offlineAudio=dict(nonzero=1))
        route=dict(ended=True,history=[dict(state=s,hash=f'{i:064x}',number=i*10) for i,s in enumerate(ROUTE)])
        self.report=dict(**row,beforeReload=deepcopy(row),coreRuns=[route,deepcopy(route)])

    def replay(self):
        return verify(self.report,Path.cwd(),'return-menu',1,'build')

    def test_history(self):
        self.assertEqual([r['state'] for r in self.replay()],ROUTE*2)
        self.assertEqual([r['mode'] for r in self.replay() if r.get('routeAudio')],['cold','warm'])
        self.report['coreRuns'][1]['history'].pop()
        self.assertRaises(ValueError,self.replay)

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

    def test_lifecycle(self):
        self.report['records'][-1]['moduleEvents'].pop()
        self.assertRaises(ValueError,self.replay)


if __name__=='__main__':
    unittest.main()
