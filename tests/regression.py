"""Offline checks only. Never infer playability from these results."""
from pathlib import Path
import tempfile
import unittest
import sys
sys.path.insert(0, str(Path(__file__).resolve().parents[1]/'tools'))
from draw_diff import compare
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
            (b/'0002.rgba').write_bytes(bytes(7)+bytes([255]))
            self.assertEqual(compare(a,b,2,1,out), ('0002.rgba',1))
            self.assertTrue(out.read_bytes().endswith(bytes([255,0,255])))
            with self.assertRaises(ValueError):
                compare(a,b,1,1,out)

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
