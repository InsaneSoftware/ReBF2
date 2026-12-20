"""Check candidate cache invalidation without building the game."""
from pathlib import Path
import sys
import tempfile
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parents[1]/'tools'))
from object_inputs import header_digest


class HeaderInputs(unittest.TestCase):
    def test_staging(self):
        with tempfile.TemporaryDirectory() as tmp:
            def key(name, files, override=None):
                root = Path(tmp)/name
                for path, content in files.items():
                    header = root/'src/main/include'/path
                    header.parent.mkdir(parents=True, exist_ok=True)
                    header.write_text(content)
                if override is not None:
                    (root/'x86.h').write_text(override)
                return header_digest(root/'src', root)

            base = key('a', {'x.h':'ab', 'y.h':'c'})
            self.assertEqual(base, key('b', {'y.h':'c', 'x.h':'ab'}))
            self.assertNotEqual(base, key('split', {'x.h':'a', 'y.h':'bc'}))
            self.assertNotEqual(base, key('rename', {'x.h':'ab', 'z.h':'c'}))
            self.assertNotEqual(base, key('nested', {'x.h':'ab', 'sub/y.h':'c'}))
            self.assertNotEqual(base, key('override', {'x.h':'ab', 'y.h':'c'}, ''))


if __name__ == '__main__':
    unittest.main()
