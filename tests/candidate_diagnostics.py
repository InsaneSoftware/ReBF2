"""Terminal stops are diagnostic-only. No staging or fallback repair."""
import json
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest

ROOT=Path(__file__).resolve().parents[1]
sys.path.insert(0,str(ROOT/'tools'))
from wasm_candidate import observed_modules, probe_stop, digest


class ProbeTest(unittest.TestCase):
    def test_range(self):
        modules=observed_modules()
        self.assertEqual(len(modules),12)
        address=modules['Memory.dll'].base+0x1000
        raw=dict(reason='guest fault 6',regs=[0]*8+[0x401081],
                 last=address,callers=[[0,address],[1,0],[2,0x401080]])
        fault=probe_stop(raw,'a'*64,'menu',0,1)
        self.assertEqual((fault.module,fault.rva,fault.caller),('BF2.exe',0x1081,address))
        self.assertEqual(fault.stack,((0,address),(2,0x401080)))
        raw['regs'][8]=address
        self.assertEqual(probe_stop(raw,'a'*64,'menu',0,1).module,'Memory.dll')
        raw['regs'][8]=0
        self.assertEqual(probe_stop(raw,'a'*64,'menu',0,1).category,'memory')
        for reason in ('returned','frame limit','unknown_indirect_call'):
            with self.assertRaises(ValueError):
                probe_stop(dict(raw,reason=reason),'a'*64,'menu',0,1)

    def test_journal_without_candidate(self):
        build=digest(ROOT/'build/web/bf2fx.wasm')
        with tempfile.TemporaryDirectory() as tmp:
            root=Path(tmp)
            log=root/'record.json'
            stop=dict(reason='unimplemented USER32.dll!Example args 0xdeadbeef',build=build,
                      regs=[0]*8+[0xfff0001],last=0x401081,thread=2)
            log.write_text(json.dumps(dict(records=[stop])))
            cmd=[sys.executable,'-B','tools/wasm_candidate.py','--probe',log,'--wasm-sha256',build,
                 '--diagnostics',root/'evidence','--out',root/'stage']
            result=subprocess.run(cmd,cwd=ROOT,capture_output=True,text=True)
            self.assertNotEqual(result.returncode,0)
            self.assertIn('not a repairable missing entry: win32',result.stderr)
            evidence,=(root/'evidence').glob('*.json')
            self.assertNotIn('deadbeef',evidence.read_text())
            self.assertEqual(json.loads(evidence.read_text())['interface'],'USER32.dll!Example')
            self.assertFalse((root/'stage').exists())

    def test_cache_isolation(self):
        with tempfile.TemporaryDirectory() as tmp:
            stage=Path(tmp)/'stage'
            for cache in (stage,stage/'cache',ROOT/'generated/client/src',ROOT/'build/web'):
                cmd=[sys.executable,'-B','tools/wasm_candidate.py','--fixture','--link',
                     '--object-cache',cache,'--out',stage]
                result=subprocess.run(cmd,cwd=ROOT,capture_output=True,text=True)
                self.assertNotEqual(result.returncode,0)
                self.assertIn('keep object cache separate',result.stderr)
                self.assertFalse(stage.exists())


if __name__=='__main__':
    unittest.main()
