"""Offline checks only. Never infer playability from these results."""
from pathlib import Path
import tempfile
import gzip
import unittest
import sys
sys.path.insert(0, str(Path(__file__).resolve().parents[1]/'tools'))
from draw_diff import compare
from compare_frames import compare as compare_frames
from common import save,digest
from menu import movie
from resources import archive
from oman import index
from effects import inventory


class Regression(unittest.TestCase):
    def test_draw(self):
        with tempfile.TemporaryDirectory() as d:
            a, b, out = [Path(d)/n for n in ['a','b','delta.ppm']]
            for p in (a,b):
                p.mkdir()
                for n in ['0001.rgba','0002.rgba']:
                    (p/n).write_bytes(bytes(8))
            self.assertIsNone(compare(a,b,2,1,out))
            frame=b/'0001.rgba'
            frame.with_suffix('.rgba.gz').write_bytes(gzip.compress(frame.read_bytes()))
            frame.unlink()
            self.assertIsNone(compare(a,b,2,1,out))
            (b/'0002.rgba').write_bytes(bytes(7)+bytes([255]))
            self.assertEqual(compare(a,b,2,1,out), ('0002.rgba',1))
            self.assertTrue(out.read_bytes().endswith(bytes([255,0,255])))
            with self.assertRaises(ValueError):
                compare(a,b,1,1,out)

    def test_capture(self):
        with tempfile.TemporaryDirectory() as d:
            root=Path(d)
            frame=dict(batch=1,width=2,height=1)
            save(root/'run.json',dict(batches=1,presents=1,gpu=dict(frames=[frame],summary={})))
            save(root/'corpus.json',dict(summary=dict(packets=1)))
            replay=dict(gpu=dict(errors=[]),result=dict(frames=[dict(frame,sha256=digest(bytes(8)))],
                batches=1),directory=str(root/'replay'))
            for name in ['live','replay']:
                p=root/name
                (p/'draws-0').mkdir(parents=True)
                (p/'000000.rgba').write_bytes(bytes(8))
                (p/'draws-0'/'000000.rgba').write_bytes(bytes(8))
            self.assertEqual(compare_frames(root,replay)['drawsCompared'],{0:1})
            raw=root/'replay'/'000000.rgba'
            raw.with_suffix('.rgba.gz').write_bytes(gzip.compress(raw.read_bytes()))
            raw.unlink()
            self.assertEqual(compare_frames(root,replay)['differingPixels'],0)
            # Identical final frames must not mask a transient draw mismatch.
            (root/'live'/'draws-0'/'000000.rgba').write_bytes(bytes([1])+bytes(7))
            with self.assertRaisesRegex(ValueError,'frame 0 batch 1 draw 000000.rgba'):
                compare_frames(root,replay)
            self.assertTrue((root/'draw-diff.ppm').exists())

    def test_movie(self):
        with archive('Menu_client.zip') as z:
            raw = z.read('External/FlashMenu/mainMenu.swf')
        self.assertEqual(movie(raw)['frames'],320)
        with self.assertRaises(ValueError):
            movie(raw[:-1])

    def test_effects(self):
        with archive('Shaders_client.zip') as z:
            result = inventory(z)
        self.assertEqual(len(result['sources']['Font.fx']['techniques']),3)
        self.assertEqual(len(result['unresolved']),3)

    def test_remount(self):
        first = index()
        self.assertEqual(len(first['paths']),22153)
        self.assertEqual(first,index())


if __name__ == '__main__':
    unittest.main()
