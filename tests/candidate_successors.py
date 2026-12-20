from pathlib import Path
import sys
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'tools'))
from wasm_candidate import successors

assert successors(0x1000,2,'call','recomp_call(c, t_); recomp_unknown_call(c, 0x1000u);')==[0x1002]
assert successors(0x1000,5,'call','recomp_call(c,0x2000u); recomp_jump(c, 0x1005u);')==[0x1005,0x2000]
assert successors(0x1000,2,'jmp','recomp_jump(c, 0x1800u);')==[0x1800]
assert successors(0x1000,1,'ret','')==[]
