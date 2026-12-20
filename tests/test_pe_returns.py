"""Small i386 fixtures for shared epilogues, indirect jumps and stack reads."""
from pathlib import Path
import sys
import unittest

sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'tools/vendor'))
from pe_returns import cs,inspect_export


class Image:
    IMAGE_SCN_MEM_EXECUTE=True

    def __init__(self,code):
        self.code=bytes.fromhex(code)

    def get_section_by_rva(self,rva):
        return self if 0<=rva<len(self.code) else None

    def get_data(self,rva,size):
        return self.code[rva:rva+size]


class Returns(unittest.TestCase):
    def inspect(self,code):
        decoder=cs.Cs(cs.CS_ARCH_X86,cs.CS_MODE_32)
        decoder.detail=True
        return inspect_export(Image(code),0,decoder)

    def test_shared_return(self):
        result=self.inspect('55 89 e5 8b 45 08 5d eb 01 c3 c2 04 00')
        self.assertEqual((result['pop'],result['ebp_reads']),(4,[8]))

    def test_reject(self):
        for code in ('74 01 c3 c2 04 00','ff e0','eb fe','c2 03 00','eb 1f'):
            with self.assertRaises(ValueError):
                self.inspect(code)


if __name__=='__main__':
    unittest.main()
