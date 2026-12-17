#include "x86.h"
#include "intrinsics.h"
void fn_040014c0(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 040014c0 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x40014c0u; recomp_jump(c, 0x40014c3u); return;
}

void fn_040016c2(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 040016c2 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x40016c2u; recomp_jump(c, 0x40016c5u); return;
}

void fn_04002040(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 04002040 MOV EAX,ECX */
    c->eip = 0x4002040u; recomp_jump(c, 0x4002042u); return;
}

void fn_04002042(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x0u));  /* 04002042 MOV dword ptr [EAX],0x0 */
    c->eip = 0x4002042u; recomp_jump(c, 0x4002048u); return;
}

void fn_04002048(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x0u));  /* 04002048 MOV dword ptr [EAX + 0x4],0x0 */
    c->eip = 0x4002048u; recomp_jump(c, 0x400204fu); return;
}

void fn_0400204f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0400204f RET */
}

void fn_0407fc00(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[4] + 0x4u)));  /* 0407fc00 FLD float ptr [ESP + 0x4] */
    c->eip = 0x407fc00u; recomp_jump(c, 0x407fc04u); return;
}

void fn_0407fc04(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87(c, ST(c, 0) + ST(c, 0)));  /* 0407fc04 FADD ST0,ST0 */
    c->eip = 0x407fc04u; recomp_jump(c, 0x407fc06u); return;
}

void fn_0407fc06(X86 *RECOMP_CTX c) {
    {   /* 0407fc06 FSUB float ptr [0x413b378] */
        double v_ = (double)rdf32(0x413b378u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x407fc06u; recomp_jump(c, 0x407fc0cu); return;
}

void fn_0407fc0c(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x413b370u));  /* 0407fc0c FLD double ptr [0x413b370] */
    c->eip = 0x407fc0cu; recomp_jump(c, 0x407fc12u); return;
}

void fn_0407fc12(X86 *RECOMP_CTX c) {
    {   /* 0407fc12 CALL 0x41213d6 */
        c->r[4] -= 4; wr32(c->r[4], 0x407fc17u);
        recomp_call(c, 0x41213d6u);
    }
    c->eip = 0x407fc12u; recomp_jump(c, 0x407fc17u); return;
}

void fn_0407fc17(X86 *RECOMP_CTX c) {
    {   /* 0407fc17 FMUL float ptr [0x413b368] */
        double v_ = (double)rdf32(0x413b368u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x407fc17u; recomp_jump(c, 0x407fc1du); return;
}

void fn_0407fc1d(X86 *RECOMP_CTX c) {
    {   /* 0407fc1d FADD float ptr [0x4137400] */
        double v_ = (double)rdf32(0x4137400u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x407fc1du; recomp_jump(c, 0x407fc23u); return;
}

void fn_0407fc23(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0407fc23 RET 0x4 */
}

void fn_040a1720(X86 *RECOMP_CTX c) {
    {   /* 040a1720 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40a1720u; recomp_jump(c, 0x40a1721u); return;
}

void fn_040a1721(X86 *RECOMP_CTX c) {
    {   /* 040a1721 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40a1721u; recomp_jump(c, 0x40a1722u); return;
}

void fn_040a1722(X86 *RECOMP_CTX c) {
    {   /* 040a1722 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40a1722u; recomp_jump(c, 0x40a1723u); return;
}

void fn_040a1723(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[4] + 0x10u));  /* 040a1723 MOV EDI,dword ptr [ESP + 0x10] */
    c->eip = 0x40a1723u; recomp_jump(c, 0x40a1727u); return;
}

void fn_040a1727(X86 *RECOMP_CTX c) {
    {   /* 040a1727 CMP byte ptr [EDI + 0x15],0x0 */
        uint32_t ad_ = (c->r[7] + 0x15u);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40a1727u; recomp_jump(c, 0x40a172bu); return;
}

void fn_040a172b(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 040a172b MOV EBX,ECX */
    c->eip = 0x40a172bu; recomp_jump(c, 0x40a172du); return;
}

void fn_040a172d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[7];  /* 040a172d MOV ESI,EDI */
    c->eip = 0x40a172du; recomp_jump(c, 0x40a172fu); return;
}

void fn_040a172f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x40a172fu; recomp_jump(c, 0x40a174fu); return; }  /* 040a172f JNE 0x40a174f */
    c->eip = 0x40a172fu; recomp_jump(c, 0x40a1731u); return;
}

void fn_040a1731(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 040a1731 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x40a1731u; recomp_jump(c, 0x40a1734u); return;
}

void fn_040a1734(X86 *RECOMP_CTX c) {
    {   /* 040a1734 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40a1734u; recomp_jump(c, 0x40a1735u); return;
}

void fn_040a1735(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 040a1735 MOV ECX,EBX */
    c->eip = 0x40a1735u; recomp_jump(c, 0x40a1737u); return;
}

void fn_040a1737(X86 *RECOMP_CTX c) {
    {   /* 040a1737 CALL 0x40a1720 */
        c->r[4] -= 4; wr32(c->r[4], 0x40a173cu);
        recomp_call(c, 0x40a1720u);
    }
    c->eip = 0x40a1737u; recomp_jump(c, 0x40a173cu); return;
}

void fn_040a173c(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[6]);  /* 040a173c MOV ESI,dword ptr [ESI] */
    c->eip = 0x40a173cu; recomp_jump(c, 0x40a173eu); return;
}

void fn_040a173e(X86 *RECOMP_CTX c) {
    {   /* 040a173e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40a173eu; recomp_jump(c, 0x40a173fu); return;
}

void fn_040a173f(X86 *RECOMP_CTX c) {
    {   /* 040a173f CALL 0x4023b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x40a1744u);
        recomp_call(c, 0x4023b90u);
    }
    c->eip = 0x40a173fu; recomp_jump(c, 0x40a1744u); return;
}

void fn_040a1744(X86 *RECOMP_CTX c) {
    {   /* 040a1744 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40a1744u; recomp_jump(c, 0x40a1747u); return;
}

void fn_040a1747(X86 *RECOMP_CTX c) {
    {   /* 040a1747 CMP byte ptr [ESI + 0x15],0x0 */
        uint32_t ad_ = (c->r[6] + 0x15u);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40a1747u; recomp_jump(c, 0x40a174bu); return;
}

void fn_040a174b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 040a174b MOV EDI,ESI */
    c->eip = 0x40a174bu; recomp_jump(c, 0x40a174du); return;
}

void fn_040a174d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x40a174du; recomp_jump(c, 0x40a1731u); return; }  /* 040a174d JE 0x40a1731 */
    c->eip = 0x40a174du; recomp_jump(c, 0x40a174fu); return;
}
void fn_040a174f(X86 *RECOMP_CTX c) {
    {   /* 040a174f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x40a174fu; recomp_jump(c, 0x40a1750u); return;
}

void fn_040a1750(X86 *RECOMP_CTX c) {
    {   /* 040a1750 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x40a1750u; recomp_jump(c, 0x40a1751u); return;
}

void fn_040a1751(X86 *RECOMP_CTX c) {
    {   /* 040a1751 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x40a1751u; recomp_jump(c, 0x40a1752u); return;
}

void fn_040a1752(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 040a1752 RET 0x4 */
}

void fn_040a1a80(X86 *RECOMP_CTX c) {
    {   /* 040a1a80 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40a1a80u; recomp_jump(c, 0x40a1a81u); return;
}

void fn_040a1a81(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[4] + 0x10u));  /* 040a1a81 MOV EBX,dword ptr [ESP + 0x10] */
    c->eip = 0x40a1a81u; recomp_jump(c, 0x40a1a85u); return;
}

void fn_040a1a85(X86 *RECOMP_CTX c) {
    {   /* 040a1a85 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40a1a85u; recomp_jump(c, 0x40a1a86u); return;
}

void fn_040a1a86(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 040a1a86 MOV ESI,dword ptr [ESP + 0x10] */
    c->eip = 0x40a1a86u; recomp_jump(c, 0x40a1a8au); return;
}

void fn_040a1a8a(X86 *RECOMP_CTX c) {
    {   /* 040a1a8a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40a1a8au; recomp_jump(c, 0x40a1a8bu); return;
}

void fn_040a1a8b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 040a1a8b MOV EDI,ECX */
    c->eip = 0x40a1a8bu; recomp_jump(c, 0x40a1a8du); return;
}

void fn_040a1a8d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 040a1a8d MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x40a1a8du; recomp_jump(c, 0x40a1a90u); return;
}

void fn_040a1a90(X86 *RECOMP_CTX c) {
    {   /* 040a1a90 CMP ESI,dword ptr [EAX] */
        uint32_t a_ = c->r[6], b_ = rd32(c->r[0]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40a1a90u; recomp_jump(c, 0x40a1a92u); return;
}

void fn_040a1a92(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x40a1a92u; recomp_jump(c, 0x40a1acau); return; }  /* 040a1a92 JNE 0x40a1aca */
    c->eip = 0x40a1a92u; recomp_jump(c, 0x40a1a94u); return;
}

void fn_040a1a94(X86 *RECOMP_CTX c) {
    {   /* 040a1a94 CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40a1a94u; recomp_jump(c, 0x40a1a96u); return;
}

void fn_040a1a96(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x40a1a96u; recomp_jump(c, 0x40a1acau); return; }  /* 040a1a96 JNE 0x40a1aca */
    c->eip = 0x40a1a96u; recomp_jump(c, 0x40a1a98u); return;
}

void fn_040a1a98(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 040a1a98 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x40a1a98u; recomp_jump(c, 0x40a1a9bu); return;
}

void fn_040a1a9b(X86 *RECOMP_CTX c) {
    {   /* 040a1a9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40a1a9bu; recomp_jump(c, 0x40a1a9cu); return;
}

void fn_040a1a9c(X86 *RECOMP_CTX c) {
    {   /* 040a1a9c CALL 0x40a1720 */
        c->r[4] -= 4; wr32(c->r[4], 0x40a1aa1u);
        recomp_call(c, 0x40a1720u);
    }
    c->eip = 0x40a1a9cu; recomp_jump(c, 0x40a1aa1u); return;
}

void fn_040a1aa1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 040a1aa1 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x40a1aa1u; recomp_jump(c, 0x40a1aa4u); return;
}

void fn_040a1aa4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 040a1aa4 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x40a1aa4u; recomp_jump(c, 0x40a1aa7u); return;
}

void fn_040a1aa7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 040a1aa7 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x40a1aa7u; recomp_jump(c, 0x40a1aaau); return;
}

void fn_040a1aaa(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 040a1aaa MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x40a1aaau; recomp_jump(c, 0x40a1ab1u); return;
}

void fn_040a1ab1(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 040a1ab1 MOV dword ptr [EAX],EAX */
    c->eip = 0x40a1ab1u; recomp_jump(c, 0x40a1ab3u); return;
}

void fn_040a1ab3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 040a1ab3 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x40a1ab3u; recomp_jump(c, 0x40a1ab6u); return;
}

void fn_040a1ab6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 040a1ab6 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x40a1ab6u; recomp_jump(c, 0x40a1ab9u); return;
}

void fn_040a1ab9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 040a1ab9 MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x40a1ab9u; recomp_jump(c, 0x40a1abcu); return;
}

void fn_040a1abc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 040a1abc MOV EDX,dword ptr [ECX] */
    c->eip = 0x40a1abcu; recomp_jump(c, 0x40a1abeu); return;
}

void fn_040a1abe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 040a1abe MOV EAX,dword ptr [ESP + 0x10] */
    c->eip = 0x40a1abeu; recomp_jump(c, 0x40a1ac2u); return;
}

void fn_040a1ac2(X86 *RECOMP_CTX c) {
    {   /* 040a1ac2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x40a1ac2u; recomp_jump(c, 0x40a1ac3u); return;
}

void fn_040a1ac3(X86 *RECOMP_CTX c) {
    {   /* 040a1ac3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x40a1ac3u; recomp_jump(c, 0x40a1ac4u); return;
}

void fn_040a1ac4(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 040a1ac4 MOV dword ptr [EAX],EDX */
    c->eip = 0x40a1ac4u; recomp_jump(c, 0x40a1ac6u); return;
}

void fn_040a1ac6(X86 *RECOMP_CTX c) {
    {   /* 040a1ac6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x40a1ac6u; recomp_jump(c, 0x40a1ac7u); return;
}

void fn_040a1ac7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 040a1ac7 RET 0xc */
}

void fn_040a1aca(X86 *RECOMP_CTX c) {
    {   /* 040a1aca CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40a1acau; recomp_jump(c, 0x40a1accu); return;
}

void fn_040a1acc(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x40a1accu; recomp_jump(c, 0x40a1b28u); return; }  /* 040a1acc JE 0x40a1b28 */
    c->eip = 0x40a1accu; recomp_jump(c, 0x40a1aceu); return;
}

void fn_040a1ace(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[7];  /* 040a1ace MOV EDI,EDI */
    c->eip = 0x40a1aceu; recomp_jump(c, 0x40a1ad0u); return;
}

void fn_040a1ad0(X86 *RECOMP_CTX c) {
    {   /* 040a1ad0 CMP byte ptr [ESI + 0x15],0x0 */
        uint32_t ad_ = (c->r[6] + 0x15u);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40a1ad0u; recomp_jump(c, 0x40a1ad4u); return;
}

void fn_040a1ad4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 040a1ad4 MOV ECX,ESI */
    c->eip = 0x40a1ad4u; recomp_jump(c, 0x40a1ad6u); return;
}

void fn_040a1ad6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x40a1ad6u; recomp_jump(c, 0x40a1b17u); return; }  /* 040a1ad6 JNE 0x40a1b17 */
    c->eip = 0x40a1ad6u; recomp_jump(c, 0x40a1ad8u); return;
}

void fn_040a1ad8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 040a1ad8 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x40a1ad8u; recomp_jump(c, 0x40a1adbu); return;
}

void fn_040a1adb(X86 *RECOMP_CTX c) {
    {   /* 040a1adb CMP byte ptr [EAX + 0x15],0x0 */
        uint32_t ad_ = (c->r[0] + 0x15u);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40a1adbu; recomp_jump(c, 0x40a1adfu); return;
}

void fn_040a1adf(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x40a1adfu; recomp_jump(c, 0x40a1afcu); return; }  /* 040a1adf JNE 0x40a1afc */
    c->eip = 0x40a1adfu; recomp_jump(c, 0x40a1ae1u); return;
}

void fn_040a1ae1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 040a1ae1 MOV ESI,EAX */
    c->eip = 0x40a1ae1u; recomp_jump(c, 0x40a1ae3u); return;
}

void fn_040a1ae3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 040a1ae3 MOV EAX,dword ptr [ESI] */
    c->eip = 0x40a1ae3u; recomp_jump(c, 0x40a1ae5u); return;
}

void fn_040a1ae5(X86 *RECOMP_CTX c) {
    {   /* 040a1ae5 CMP byte ptr [EAX + 0x15],0x0 */
        uint32_t ad_ = (c->r[0] + 0x15u);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40a1ae5u; recomp_jump(c, 0x40a1ae9u); return;
}

void fn_040a1ae9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x40a1ae9u; recomp_jump(c, 0x40a1b17u); return; }  /* 040a1ae9 JNE 0x40a1b17 */
    c->eip = 0x40a1ae9u; recomp_jump(c, 0x40a1aebu); return;
}

void fn_040a1aeb(X86 *RECOMP_CTX c) {
    c->eip = 0x40a1aebu; recomp_jump(c, 0x40a1af0u); return;  /* 040a1aeb JMP 0x40a1af0 */
}

void fn_040a1af0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 040a1af0 MOV ESI,EAX */
    c->eip = 0x40a1af0u; recomp_jump(c, 0x40a1af2u); return;
}

void fn_040a1af2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 040a1af2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x40a1af2u; recomp_jump(c, 0x40a1af4u); return;
}

void fn_040a1af4(X86 *RECOMP_CTX c) {
    {   /* 040a1af4 CMP byte ptr [EAX + 0x15],0x0 */
        uint32_t ad_ = (c->r[0] + 0x15u);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40a1af4u; recomp_jump(c, 0x40a1af8u); return;
}

void fn_040a1af8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x40a1af8u; recomp_jump(c, 0x40a1af0u); return; }  /* 040a1af8 JE 0x40a1af0 */
    c->eip = 0x40a1af8u; recomp_jump(c, 0x40a1afau); return;
}

void fn_040a1afa(X86 *RECOMP_CTX c) {
    c->eip = 0x40a1afau; recomp_jump(c, 0x40a1b17u); return;  /* 040a1afa JMP 0x40a1b17 */
}

void fn_040a1afc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 040a1afc MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x40a1afcu; recomp_jump(c, 0x40a1affu); return;
}

void fn_040a1aff(X86 *RECOMP_CTX c) {
    {   /* 040a1aff CMP byte ptr [EAX + 0x15],0x0 */
        uint32_t ad_ = (c->r[0] + 0x15u);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40a1affu; recomp_jump(c, 0x40a1b03u); return;
}

void fn_040a1b03(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x40a1b03u; recomp_jump(c, 0x40a1b15u); return; }  /* 040a1b03 JNE 0x40a1b15 */
    c->eip = 0x40a1b03u; recomp_jump(c, 0x40a1b05u); return;
}

void fn_040a1b05(X86 *RECOMP_CTX c) {
    {   /* 040a1b05 CMP ESI,dword ptr [EAX + 0x8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[0] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40a1b05u; recomp_jump(c, 0x40a1b08u); return;
}

void fn_040a1b08(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x40a1b08u; recomp_jump(c, 0x40a1b15u); return; }  /* 040a1b08 JNE 0x40a1b15 */
    c->eip = 0x40a1b08u; recomp_jump(c, 0x40a1b0au); return;
}

void fn_040a1b0a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 040a1b0a MOV ESI,EAX */
    c->eip = 0x40a1b0au; recomp_jump(c, 0x40a1b0cu); return;
}

void fn_040a1b0c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 040a1b0c MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x40a1b0cu; recomp_jump(c, 0x40a1b0fu); return;
}

void fn_040a1b0f(X86 *RECOMP_CTX c) {
    {   /* 040a1b0f CMP byte ptr [EAX + 0x15],0x0 */
        uint32_t ad_ = (c->r[0] + 0x15u);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40a1b0fu; recomp_jump(c, 0x40a1b13u); return;
}

void fn_040a1b13(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x40a1b13u; recomp_jump(c, 0x40a1b05u); return; }  /* 040a1b13 JE 0x40a1b05 */
    c->eip = 0x40a1b13u; recomp_jump(c, 0x40a1b15u); return;
}

void fn_040a1b15(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 040a1b15 MOV ESI,EAX */
    c->eip = 0x40a1b15u; recomp_jump(c, 0x40a1b17u); return;
}

void fn_040a1b17(X86 *RECOMP_CTX c) {
    {   /* 040a1b17 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40a1b17u; recomp_jump(c, 0x40a1b18u); return;
}

void fn_040a1b18(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[4] + 0x18u);  /* 040a1b18 LEA EAX,dword ptr [ESP + 0x18] */
    c->eip = 0x40a1b18u; recomp_jump(c, 0x40a1b1cu); return;
}

void fn_040a1b1c(X86 *RECOMP_CTX c) {
    {   /* 040a1b1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40a1b1cu; recomp_jump(c, 0x40a1b1du); return;
}

void fn_040a1b1d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 040a1b1d MOV ECX,EDI */
    c->eip = 0x40a1b1du; recomp_jump(c, 0x40a1b1fu); return;
}

void fn_040a1b1f(X86 *RECOMP_CTX c) {
    {   /* 040a1b1f CALL 0x40a1800 */
        c->r[4] -= 4; wr32(c->r[4], 0x40a1b24u);
        recomp_call(c, 0x40a1800u);
    }
    c->eip = 0x40a1b1fu; recomp_jump(c, 0x40a1b24u); return;
}

void fn_040a1b24(X86 *RECOMP_CTX c) {
    {   /* 040a1b24 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40a1b24u; recomp_jump(c, 0x40a1b26u); return;
}

void fn_040a1b26(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x40a1b26u; recomp_jump(c, 0x40a1ad0u); return; }  /* 040a1b26 JNE 0x40a1ad0 */
    c->eip = 0x40a1b26u; recomp_jump(c, 0x40a1b28u); return;
}

void fn_040a1b28(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 040a1b28 MOV EAX,dword ptr [ESP + 0x10] */
    c->eip = 0x40a1b28u; recomp_jump(c, 0x40a1b2cu); return;
}

void fn_040a1b2c(X86 *RECOMP_CTX c) {
    {   /* 040a1b2c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x40a1b2cu; recomp_jump(c, 0x40a1b2du); return;
}

void fn_040a1b2d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 040a1b2d MOV dword ptr [EAX],ESI */
    c->eip = 0x40a1b2du; recomp_jump(c, 0x40a1b2fu); return;
}

void fn_040a1b2f(X86 *RECOMP_CTX c) {
    {   /* 040a1b2f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x40a1b2fu; recomp_jump(c, 0x40a1b30u); return;
}

void fn_040a1b30(X86 *RECOMP_CTX c) {
    {   /* 040a1b30 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x40a1b30u; recomp_jump(c, 0x40a1b31u); return;
}

void fn_040a1b31(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 040a1b31 RET 0xc */
}

void fn_040d4750(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 040d4750 MOV EAX,ECX */
    c->eip = 0x40d4750u; recomp_jump(c, 0x40d4752u); return;
}

void fn_040d4752(X86 *RECOMP_CTX c) {
    {   /* 040d4752 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40d4752u; recomp_jump(c, 0x40d4754u); return;
}

void fn_040d4754(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 040d4754 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x40d4754u; recomp_jump(c, 0x40d4757u); return;
}

void fn_040d4757(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 040d4757 MOV dword ptr [EAX + 0xc],ECX */
    c->eip = 0x40d4757u; recomp_jump(c, 0x40d475au); return;
}

void fn_040d475a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 040d475a MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x40d475au; recomp_jump(c, 0x40d475du); return;
}

void fn_040d475d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 040d475d RET */
}

void fn_04121154(X86 *RECOMP_CTX c) {
L_04121154: ;
    {   /* 04121154 JMP dword ptr [0x412b138] */
        uint32_t t_ = rd32(0x412b138u);
        if (t_ >= 0x4121154u && t_ < 0x412115au) {
        switch (t_) {
        case 0x4121154u: RECOMP_BACKEDGE(c); goto L_04121154;
        default: break;
        }
        }
        c->eip = 0x4121154u; recomp_jump(c, t_); return;
    }
}

void fn_041214f6(X86 *RECOMP_CTX c) {
    {   /* 041214f6 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41214f6u; recomp_jump(c, 0x41214f8u); return;
}

void fn_041214f8(X86 *RECOMP_CTX c) {
    {   /* 041214f8 PUSH 0x4141b68 */
        uint32_t v_ = 0x4141b68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41214f8u; recomp_jump(c, 0x41214fdu); return;
}

void fn_041214fd(X86 *RECOMP_CTX c) {
    {   /* 041214fd CALL 0x4121540 */
        c->r[4] -= 4; wr32(c->r[4], 0x4121502u);
        recomp_call(c, 0x4121540u);
    }
    c->eip = 0x41214fdu; recomp_jump(c, 0x4121502u); return;
}

void fn_04121502(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x414255cu));  /* 04121502 MOV dword ptr [EBP + -0x1c],0x414255c */
    c->eip = 0x4121502u; recomp_jump(c, 0x4121509u); return;
}

void fn_0412158c(X86 *RECOMP_CTX c) {
L_0412158c: ;
    {   /* 0412158c JMP dword ptr [0x412b194] */
        uint32_t t_ = rd32(0x412b194u);
        if (t_ >= 0x412158cu && t_ < 0x4121592u) {
        switch (t_) {
        case 0x412158cu: RECOMP_BACKEDGE(c); goto L_0412158c;
        default: break;
        }
        }
        c->eip = 0x412158cu; recomp_jump(c, t_); return;
    }
}

void fn_04124300(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41425e8u;  /* 04124300 MOV EAX,0x41425e8 */
    c->eip = 0x4124300u; recomp_jump(c, 0x4124305u); return;
}

void fn_04124305(X86 *RECOMP_CTX c) {
    c->eip = 0x4124305u; recomp_jump(c, 0x4121154u); return;  /* 04124305 JMP 0x4121154 */
}

void fn_04124310(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4142638u;  /* 04124310 MOV EAX,0x4142638 */
    c->eip = 0x4124310u; recomp_jump(c, 0x4124315u); return;
}

void fn_04124315(X86 *RECOMP_CTX c) {
    c->eip = 0x4124315u; recomp_jump(c, 0x4121154u); return;  /* 04124315 JMP 0x4121154 */
}

void fn_04124320(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4142688u;  /* 04124320 MOV EAX,0x4142688 */
    c->eip = 0x4124320u; recomp_jump(c, 0x4124325u); return;
}

void fn_04124325(X86 *RECOMP_CTX c) {
    c->eip = 0x4124325u; recomp_jump(c, 0x4121154u); return;  /* 04124325 JMP 0x4121154 */
}

void fn_04124330(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41426d8u;  /* 04124330 MOV EAX,0x41426d8 */
    c->eip = 0x4124330u; recomp_jump(c, 0x4124335u); return;
}

void fn_04124335(X86 *RECOMP_CTX c) {
    c->eip = 0x4124335u; recomp_jump(c, 0x4121154u); return;  /* 04124335 JMP 0x4121154 */
}

void fn_04124340(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4142780u;  /* 04124340 MOV EAX,0x4142780 */
    c->eip = 0x4124340u; recomp_jump(c, 0x4124345u); return;
}

void fn_04124345(X86 *RECOMP_CTX c) {
    c->eip = 0x4124345u; recomp_jump(c, 0x4121154u); return;  /* 04124345 JMP 0x4121154 */
}

void fn_04124350(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41427d0u;  /* 04124350 MOV EAX,0x41427d0 */
    c->eip = 0x4124350u; recomp_jump(c, 0x4124355u); return;
}

void fn_04124355(X86 *RECOMP_CTX c) {
    c->eip = 0x4124355u; recomp_jump(c, 0x4121154u); return;  /* 04124355 JMP 0x4121154 */
}

void fn_04124360(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414285cu;  /* 04124360 MOV EAX,0x414285c */
    c->eip = 0x4124360u; recomp_jump(c, 0x4124365u); return;
}

void fn_04124365(X86 *RECOMP_CTX c) {
    c->eip = 0x4124365u; recomp_jump(c, 0x4121154u); return;  /* 04124365 JMP 0x4121154 */
}

void fn_04124370(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41428acu;  /* 04124370 MOV EAX,0x41428ac */
    c->eip = 0x4124370u; recomp_jump(c, 0x4124375u); return;
}

void fn_04124375(X86 *RECOMP_CTX c) {
    c->eip = 0x4124375u; recomp_jump(c, 0x4121154u); return;  /* 04124375 JMP 0x4121154 */
}

void fn_04124380(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41428fcu;  /* 04124380 MOV EAX,0x41428fc */
    c->eip = 0x4124380u; recomp_jump(c, 0x4124385u); return;
}

void fn_04124385(X86 *RECOMP_CTX c) {
    c->eip = 0x4124385u; recomp_jump(c, 0x4121154u); return;  /* 04124385 JMP 0x4121154 */
}

void fn_04124390(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414294cu;  /* 04124390 MOV EAX,0x414294c */
    c->eip = 0x4124390u; recomp_jump(c, 0x4124395u); return;
}

void fn_04124395(X86 *RECOMP_CTX c) {
    c->eip = 0x4124395u; recomp_jump(c, 0x4121154u); return;  /* 04124395 JMP 0x4121154 */
}

void fn_041243a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41429d0u;  /* 041243a0 MOV EAX,0x41429d0 */
    c->eip = 0x41243a0u; recomp_jump(c, 0x41243a5u); return;
}

void fn_041243a5(X86 *RECOMP_CTX c) {
    c->eip = 0x41243a5u; recomp_jump(c, 0x4121154u); return;  /* 041243a5 JMP 0x4121154 */
}

void fn_041243b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4142a20u;  /* 041243b0 MOV EAX,0x4142a20 */
    c->eip = 0x41243b0u; recomp_jump(c, 0x41243b5u); return;
}

void fn_041243b5(X86 *RECOMP_CTX c) {
    c->eip = 0x41243b5u; recomp_jump(c, 0x4121154u); return;  /* 041243b5 JMP 0x4121154 */
}

void fn_041243c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4142a70u;  /* 041243c0 MOV EAX,0x4142a70 */
    c->eip = 0x41243c0u; recomp_jump(c, 0x41243c5u); return;
}

void fn_041243c5(X86 *RECOMP_CTX c) {
    c->eip = 0x41243c5u; recomp_jump(c, 0x4121154u); return;  /* 041243c5 JMP 0x4121154 */
}

void fn_041243d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4142ac0u;  /* 041243d0 MOV EAX,0x4142ac0 */
    c->eip = 0x41243d0u; recomp_jump(c, 0x41243d5u); return;
}

void fn_041243d5(X86 *RECOMP_CTX c) {
    c->eip = 0x41243d5u; recomp_jump(c, 0x4121154u); return;  /* 041243d5 JMP 0x4121154 */
}

void fn_041243e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4142b10u;  /* 041243e0 MOV EAX,0x4142b10 */
    c->eip = 0x41243e0u; recomp_jump(c, 0x41243e5u); return;
}

void fn_041243e5(X86 *RECOMP_CTX c) {
    c->eip = 0x41243e5u; recomp_jump(c, 0x4121154u); return;  /* 041243e5 JMP 0x4121154 */
}

void fn_041243f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4142b60u;  /* 041243f0 MOV EAX,0x4142b60 */
    c->eip = 0x41243f0u; recomp_jump(c, 0x41243f5u); return;
}

void fn_041243f5(X86 *RECOMP_CTX c) {
    c->eip = 0x41243f5u; recomp_jump(c, 0x4121154u); return;  /* 041243f5 JMP 0x4121154 */
}

void fn_04124400(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4142bb0u;  /* 04124400 MOV EAX,0x4142bb0 */
    c->eip = 0x4124400u; recomp_jump(c, 0x4124405u); return;
}

void fn_04124405(X86 *RECOMP_CTX c) {
    c->eip = 0x4124405u; recomp_jump(c, 0x4121154u); return;  /* 04124405 JMP 0x4121154 */
}

void fn_04124410(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4142c00u;  /* 04124410 MOV EAX,0x4142c00 */
    c->eip = 0x4124410u; recomp_jump(c, 0x4124415u); return;
}

void fn_04124415(X86 *RECOMP_CTX c) {
    c->eip = 0x4124415u; recomp_jump(c, 0x4121154u); return;  /* 04124415 JMP 0x4121154 */
}

void fn_04124420(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4142c50u;  /* 04124420 MOV EAX,0x4142c50 */
    c->eip = 0x4124420u; recomp_jump(c, 0x4124425u); return;
}

void fn_04124425(X86 *RECOMP_CTX c) {
    c->eip = 0x4124425u; recomp_jump(c, 0x4121154u); return;  /* 04124425 JMP 0x4121154 */
}

void fn_04124430(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4142ca0u;  /* 04124430 MOV EAX,0x4142ca0 */
    c->eip = 0x4124430u; recomp_jump(c, 0x4124435u); return;
}

void fn_04124435(X86 *RECOMP_CTX c) {
    c->eip = 0x4124435u; recomp_jump(c, 0x4121154u); return;  /* 04124435 JMP 0x4121154 */
}

void fn_04124440(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4142cf0u;  /* 04124440 MOV EAX,0x4142cf0 */
    c->eip = 0x4124440u; recomp_jump(c, 0x4124445u); return;
}

void fn_04124445(X86 *RECOMP_CTX c) {
    c->eip = 0x4124445u; recomp_jump(c, 0x4121154u); return;  /* 04124445 JMP 0x4121154 */
}

void fn_04124450(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4142d40u;  /* 04124450 MOV EAX,0x4142d40 */
    c->eip = 0x4124450u; recomp_jump(c, 0x4124455u); return;
}

void fn_04124455(X86 *RECOMP_CTX c) {
    c->eip = 0x4124455u; recomp_jump(c, 0x4121154u); return;  /* 04124455 JMP 0x4121154 */
}

void fn_04124460(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4142d90u;  /* 04124460 MOV EAX,0x4142d90 */
    c->eip = 0x4124460u; recomp_jump(c, 0x4124465u); return;
}

void fn_04124465(X86 *RECOMP_CTX c) {
    c->eip = 0x4124465u; recomp_jump(c, 0x4121154u); return;  /* 04124465 JMP 0x4121154 */
}

void fn_04124470(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4142de0u;  /* 04124470 MOV EAX,0x4142de0 */
    c->eip = 0x4124470u; recomp_jump(c, 0x4124475u); return;
}

void fn_04124475(X86 *RECOMP_CTX c) {
    c->eip = 0x4124475u; recomp_jump(c, 0x4121154u); return;  /* 04124475 JMP 0x4121154 */
}

void fn_04124480(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4142e30u;  /* 04124480 MOV EAX,0x4142e30 */
    c->eip = 0x4124480u; recomp_jump(c, 0x4124485u); return;
}

void fn_04124485(X86 *RECOMP_CTX c) {
    c->eip = 0x4124485u; recomp_jump(c, 0x4121154u); return;  /* 04124485 JMP 0x4121154 */
}

void fn_04124490(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4142e80u;  /* 04124490 MOV EAX,0x4142e80 */
    c->eip = 0x4124490u; recomp_jump(c, 0x4124495u); return;
}

void fn_04124495(X86 *RECOMP_CTX c) {
    c->eip = 0x4124495u; recomp_jump(c, 0x4121154u); return;  /* 04124495 JMP 0x4121154 */
}

void fn_041244a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4142ed0u;  /* 041244a0 MOV EAX,0x4142ed0 */
    c->eip = 0x41244a0u; recomp_jump(c, 0x41244a5u); return;
}

void fn_041244a5(X86 *RECOMP_CTX c) {
    c->eip = 0x41244a5u; recomp_jump(c, 0x4121154u); return;  /* 041244a5 JMP 0x4121154 */
}

void fn_041244b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4142f20u;  /* 041244b0 MOV EAX,0x4142f20 */
    c->eip = 0x41244b0u; recomp_jump(c, 0x41244b5u); return;
}

void fn_041244b5(X86 *RECOMP_CTX c) {
    c->eip = 0x41244b5u; recomp_jump(c, 0x4121154u); return;  /* 041244b5 JMP 0x4121154 */
}

void fn_041244c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4142f70u;  /* 041244c0 MOV EAX,0x4142f70 */
    c->eip = 0x41244c0u; recomp_jump(c, 0x41244c5u); return;
}

void fn_041244c5(X86 *RECOMP_CTX c) {
    c->eip = 0x41244c5u; recomp_jump(c, 0x4121154u); return;  /* 041244c5 JMP 0x4121154 */
}

void fn_041244d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4142fc0u;  /* 041244d0 MOV EAX,0x4142fc0 */
    c->eip = 0x41244d0u; recomp_jump(c, 0x41244d5u); return;
}

void fn_041244d5(X86 *RECOMP_CTX c) {
    c->eip = 0x41244d5u; recomp_jump(c, 0x4121154u); return;  /* 041244d5 JMP 0x4121154 */
}

void fn_041244e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4143010u;  /* 041244e0 MOV EAX,0x4143010 */
    c->eip = 0x41244e0u; recomp_jump(c, 0x41244e5u); return;
}

void fn_041244e5(X86 *RECOMP_CTX c) {
    c->eip = 0x41244e5u; recomp_jump(c, 0x4121154u); return;  /* 041244e5 JMP 0x4121154 */
}

void fn_041244f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4143060u;  /* 041244f0 MOV EAX,0x4143060 */
    c->eip = 0x41244f0u; recomp_jump(c, 0x41244f5u); return;
}

void fn_041244f5(X86 *RECOMP_CTX c) {
    c->eip = 0x41244f5u; recomp_jump(c, 0x4121154u); return;  /* 041244f5 JMP 0x4121154 */
}

void fn_04124500(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41430e4u;  /* 04124500 MOV EAX,0x41430e4 */
    c->eip = 0x4124500u; recomp_jump(c, 0x4124505u); return;
}

void fn_04124505(X86 *RECOMP_CTX c) {
    c->eip = 0x4124505u; recomp_jump(c, 0x4121154u); return;  /* 04124505 JMP 0x4121154 */
}

void fn_04124510(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4143168u;  /* 04124510 MOV EAX,0x4143168 */
    c->eip = 0x4124510u; recomp_jump(c, 0x4124515u); return;
}

void fn_04124515(X86 *RECOMP_CTX c) {
    c->eip = 0x4124515u; recomp_jump(c, 0x4121154u); return;  /* 04124515 JMP 0x4121154 */
}

void fn_04124520(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41431b8u;  /* 04124520 MOV EAX,0x41431b8 */
    c->eip = 0x4124520u; recomp_jump(c, 0x4124525u); return;
}

void fn_04124525(X86 *RECOMP_CTX c) {
    c->eip = 0x4124525u; recomp_jump(c, 0x4121154u); return;  /* 04124525 JMP 0x4121154 */
}

void fn_04124530(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414323cu;  /* 04124530 MOV EAX,0x414323c */
    c->eip = 0x4124530u; recomp_jump(c, 0x4124535u); return;
}

void fn_04124535(X86 *RECOMP_CTX c) {
    c->eip = 0x4124535u; recomp_jump(c, 0x4121154u); return;  /* 04124535 JMP 0x4121154 */
}

void fn_04124540(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414328cu;  /* 04124540 MOV EAX,0x414328c */
    c->eip = 0x4124540u; recomp_jump(c, 0x4124545u); return;
}

void fn_04124545(X86 *RECOMP_CTX c) {
    c->eip = 0x4124545u; recomp_jump(c, 0x4121154u); return;  /* 04124545 JMP 0x4121154 */
}

void fn_04124550(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4143310u;  /* 04124550 MOV EAX,0x4143310 */
    c->eip = 0x4124550u; recomp_jump(c, 0x4124555u); return;
}

void fn_04124555(X86 *RECOMP_CTX c) {
    c->eip = 0x4124555u; recomp_jump(c, 0x4121154u); return;  /* 04124555 JMP 0x4121154 */
}

void fn_04124560(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4143394u;  /* 04124560 MOV EAX,0x4143394 */
    c->eip = 0x4124560u; recomp_jump(c, 0x4124565u); return;
}

void fn_04124565(X86 *RECOMP_CTX c) {
    c->eip = 0x4124565u; recomp_jump(c, 0x4121154u); return;  /* 04124565 JMP 0x4121154 */
}

void fn_04124570(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41433e4u;  /* 04124570 MOV EAX,0x41433e4 */
    c->eip = 0x4124570u; recomp_jump(c, 0x4124575u); return;
}

void fn_04124575(X86 *RECOMP_CTX c) {
    c->eip = 0x4124575u; recomp_jump(c, 0x4121154u); return;  /* 04124575 JMP 0x4121154 */
}

void fn_04124580(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4143434u;  /* 04124580 MOV EAX,0x4143434 */
    c->eip = 0x4124580u; recomp_jump(c, 0x4124585u); return;
}

void fn_04124585(X86 *RECOMP_CTX c) {
    c->eip = 0x4124585u; recomp_jump(c, 0x4121154u); return;  /* 04124585 JMP 0x4121154 */
}

void fn_04124590(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4143484u;  /* 04124590 MOV EAX,0x4143484 */
    c->eip = 0x4124590u; recomp_jump(c, 0x4124595u); return;
}

void fn_04124595(X86 *RECOMP_CTX c) {
    c->eip = 0x4124595u; recomp_jump(c, 0x4121154u); return;  /* 04124595 JMP 0x4121154 */
}

void fn_041245a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41434d4u;  /* 041245a0 MOV EAX,0x41434d4 */
    c->eip = 0x41245a0u; recomp_jump(c, 0x41245a5u); return;
}

void fn_041245a5(X86 *RECOMP_CTX c) {
    c->eip = 0x41245a5u; recomp_jump(c, 0x4121154u); return;  /* 041245a5 JMP 0x4121154 */
}

void fn_041245b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4143524u;  /* 041245b0 MOV EAX,0x4143524 */
    c->eip = 0x41245b0u; recomp_jump(c, 0x41245b5u); return;
}

void fn_041245b5(X86 *RECOMP_CTX c) {
    c->eip = 0x41245b5u; recomp_jump(c, 0x4121154u); return;  /* 041245b5 JMP 0x4121154 */
}

void fn_041245c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41435a8u;  /* 041245c0 MOV EAX,0x41435a8 */
    c->eip = 0x41245c0u; recomp_jump(c, 0x41245c5u); return;
}

void fn_041245c5(X86 *RECOMP_CTX c) {
    c->eip = 0x41245c5u; recomp_jump(c, 0x4121154u); return;  /* 041245c5 JMP 0x4121154 */
}

void fn_041245d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414362cu;  /* 041245d0 MOV EAX,0x414362c */
    c->eip = 0x41245d0u; recomp_jump(c, 0x41245d5u); return;
}

void fn_041245d5(X86 *RECOMP_CTX c) {
    c->eip = 0x41245d5u; recomp_jump(c, 0x4121154u); return;  /* 041245d5 JMP 0x4121154 */
}

void fn_041245e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414367cu;  /* 041245e0 MOV EAX,0x414367c */
    c->eip = 0x41245e0u; recomp_jump(c, 0x41245e5u); return;
}

void fn_041245e5(X86 *RECOMP_CTX c) {
    c->eip = 0x41245e5u; recomp_jump(c, 0x4121154u); return;  /* 041245e5 JMP 0x4121154 */
}

void fn_041245f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41436ccu;  /* 041245f0 MOV EAX,0x41436cc */
    c->eip = 0x41245f0u; recomp_jump(c, 0x41245f5u); return;
}

void fn_041245f5(X86 *RECOMP_CTX c) {
    c->eip = 0x41245f5u; recomp_jump(c, 0x4121154u); return;  /* 041245f5 JMP 0x4121154 */
}

void fn_04124600(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4143750u;  /* 04124600 MOV EAX,0x4143750 */
    c->eip = 0x4124600u; recomp_jump(c, 0x4124605u); return;
}

void fn_04124605(X86 *RECOMP_CTX c) {
    c->eip = 0x4124605u; recomp_jump(c, 0x4121154u); return;  /* 04124605 JMP 0x4121154 */
}

void fn_04124610(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41437a0u;  /* 04124610 MOV EAX,0x41437a0 */
    c->eip = 0x4124610u; recomp_jump(c, 0x4124615u); return;
}

void fn_04124615(X86 *RECOMP_CTX c) {
    c->eip = 0x4124615u; recomp_jump(c, 0x4121154u); return;  /* 04124615 JMP 0x4121154 */
}

void fn_04124620(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41437f0u;  /* 04124620 MOV EAX,0x41437f0 */
    c->eip = 0x4124620u; recomp_jump(c, 0x4124625u); return;
}

void fn_04124625(X86 *RECOMP_CTX c) {
    c->eip = 0x4124625u; recomp_jump(c, 0x4121154u); return;  /* 04124625 JMP 0x4121154 */
}

void fn_04124630(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4143840u;  /* 04124630 MOV EAX,0x4143840 */
    c->eip = 0x4124630u; recomp_jump(c, 0x4124635u); return;
}

void fn_04124635(X86 *RECOMP_CTX c) {
    c->eip = 0x4124635u; recomp_jump(c, 0x4121154u); return;  /* 04124635 JMP 0x4121154 */
}

void fn_04124640(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4143890u;  /* 04124640 MOV EAX,0x4143890 */
    c->eip = 0x4124640u; recomp_jump(c, 0x4124645u); return;
}

void fn_04124645(X86 *RECOMP_CTX c) {
    c->eip = 0x4124645u; recomp_jump(c, 0x4121154u); return;  /* 04124645 JMP 0x4121154 */
}

void fn_04124650(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41438e0u;  /* 04124650 MOV EAX,0x41438e0 */
    c->eip = 0x4124650u; recomp_jump(c, 0x4124655u); return;
}

void fn_04124655(X86 *RECOMP_CTX c) {
    c->eip = 0x4124655u; recomp_jump(c, 0x4121154u); return;  /* 04124655 JMP 0x4121154 */
}

void fn_04124660(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4143930u;  /* 04124660 MOV EAX,0x4143930 */
    c->eip = 0x4124660u; recomp_jump(c, 0x4124665u); return;
}

void fn_04124665(X86 *RECOMP_CTX c) {
    c->eip = 0x4124665u; recomp_jump(c, 0x4121154u); return;  /* 04124665 JMP 0x4121154 */
}

void fn_04124670(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4143980u;  /* 04124670 MOV EAX,0x4143980 */
    c->eip = 0x4124670u; recomp_jump(c, 0x4124675u); return;
}

void fn_04124675(X86 *RECOMP_CTX c) {
    c->eip = 0x4124675u; recomp_jump(c, 0x4121154u); return;  /* 04124675 JMP 0x4121154 */
}

void fn_04124680(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41439d0u;  /* 04124680 MOV EAX,0x41439d0 */
    c->eip = 0x4124680u; recomp_jump(c, 0x4124685u); return;
}

void fn_04124685(X86 *RECOMP_CTX c) {
    c->eip = 0x4124685u; recomp_jump(c, 0x4121154u); return;  /* 04124685 JMP 0x4121154 */
}

void fn_04124690(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4143a54u;  /* 04124690 MOV EAX,0x4143a54 */
    c->eip = 0x4124690u; recomp_jump(c, 0x4124695u); return;
}

void fn_04124695(X86 *RECOMP_CTX c) {
    c->eip = 0x4124695u; recomp_jump(c, 0x4121154u); return;  /* 04124695 JMP 0x4121154 */
}

void fn_041246a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4143aa4u;  /* 041246a0 MOV EAX,0x4143aa4 */
    c->eip = 0x41246a0u; recomp_jump(c, 0x41246a5u); return;
}

void fn_041246a5(X86 *RECOMP_CTX c) {
    c->eip = 0x41246a5u; recomp_jump(c, 0x4121154u); return;  /* 041246a5 JMP 0x4121154 */
}

void fn_041246b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4143af4u;  /* 041246b0 MOV EAX,0x4143af4 */
    c->eip = 0x41246b0u; recomp_jump(c, 0x41246b5u); return;
}

void fn_041246b5(X86 *RECOMP_CTX c) {
    c->eip = 0x41246b5u; recomp_jump(c, 0x4121154u); return;  /* 041246b5 JMP 0x4121154 */
}

void fn_041246c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4143b44u;  /* 041246c0 MOV EAX,0x4143b44 */
    c->eip = 0x41246c0u; recomp_jump(c, 0x41246c5u); return;
}

void fn_041246c5(X86 *RECOMP_CTX c) {
    c->eip = 0x41246c5u; recomp_jump(c, 0x4121154u); return;  /* 041246c5 JMP 0x4121154 */
}

void fn_041246d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4143b94u;  /* 041246d0 MOV EAX,0x4143b94 */
    c->eip = 0x41246d0u; recomp_jump(c, 0x41246d5u); return;
}

void fn_041246d5(X86 *RECOMP_CTX c) {
    c->eip = 0x41246d5u; recomp_jump(c, 0x4121154u); return;  /* 041246d5 JMP 0x4121154 */
}

void fn_041246e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4143be4u;  /* 041246e0 MOV EAX,0x4143be4 */
    c->eip = 0x41246e0u; recomp_jump(c, 0x41246e5u); return;
}

void fn_041246e5(X86 *RECOMP_CTX c) {
    c->eip = 0x41246e5u; recomp_jump(c, 0x4121154u); return;  /* 041246e5 JMP 0x4121154 */
}

void fn_041246f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4143c34u;  /* 041246f0 MOV EAX,0x4143c34 */
    c->eip = 0x41246f0u; recomp_jump(c, 0x41246f5u); return;
}

void fn_041246f5(X86 *RECOMP_CTX c) {
    c->eip = 0x41246f5u; recomp_jump(c, 0x4121154u); return;  /* 041246f5 JMP 0x4121154 */
}

void fn_04124700(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4143c84u;  /* 04124700 MOV EAX,0x4143c84 */
    c->eip = 0x4124700u; recomp_jump(c, 0x4124705u); return;
}

void fn_04124705(X86 *RECOMP_CTX c) {
    c->eip = 0x4124705u; recomp_jump(c, 0x4121154u); return;  /* 04124705 JMP 0x4121154 */
}

void fn_04124710(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4143cd4u;  /* 04124710 MOV EAX,0x4143cd4 */
    c->eip = 0x4124710u; recomp_jump(c, 0x4124715u); return;
}

void fn_04124715(X86 *RECOMP_CTX c) {
    c->eip = 0x4124715u; recomp_jump(c, 0x4121154u); return;  /* 04124715 JMP 0x4121154 */
}

void fn_04124720(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4143d24u;  /* 04124720 MOV EAX,0x4143d24 */
    c->eip = 0x4124720u; recomp_jump(c, 0x4124725u); return;
}

void fn_04124725(X86 *RECOMP_CTX c) {
    c->eip = 0x4124725u; recomp_jump(c, 0x4121154u); return;  /* 04124725 JMP 0x4121154 */
}

void fn_04124730(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4143da8u;  /* 04124730 MOV EAX,0x4143da8 */
    c->eip = 0x4124730u; recomp_jump(c, 0x4124735u); return;
}

void fn_04124735(X86 *RECOMP_CTX c) {
    c->eip = 0x4124735u; recomp_jump(c, 0x4121154u); return;  /* 04124735 JMP 0x4121154 */
}

void fn_04124740(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4143df8u;  /* 04124740 MOV EAX,0x4143df8 */
    c->eip = 0x4124740u; recomp_jump(c, 0x4124745u); return;
}

void fn_04124745(X86 *RECOMP_CTX c) {
    c->eip = 0x4124745u; recomp_jump(c, 0x4121154u); return;  /* 04124745 JMP 0x4121154 */
}

void fn_04124750(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4143e48u;  /* 04124750 MOV EAX,0x4143e48 */
    c->eip = 0x4124750u; recomp_jump(c, 0x4124755u); return;
}

void fn_04124755(X86 *RECOMP_CTX c) {
    c->eip = 0x4124755u; recomp_jump(c, 0x4121154u); return;  /* 04124755 JMP 0x4121154 */
}

void fn_04124760(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4143e98u;  /* 04124760 MOV EAX,0x4143e98 */
    c->eip = 0x4124760u; recomp_jump(c, 0x4124765u); return;
}

void fn_04124765(X86 *RECOMP_CTX c) {
    c->eip = 0x4124765u; recomp_jump(c, 0x4121154u); return;  /* 04124765 JMP 0x4121154 */
}

void fn_04124770(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4143ee8u;  /* 04124770 MOV EAX,0x4143ee8 */
    c->eip = 0x4124770u; recomp_jump(c, 0x4124775u); return;
}

void fn_04124775(X86 *RECOMP_CTX c) {
    c->eip = 0x4124775u; recomp_jump(c, 0x4121154u); return;  /* 04124775 JMP 0x4121154 */
}

void fn_04124780(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4143f6cu;  /* 04124780 MOV EAX,0x4143f6c */
    c->eip = 0x4124780u; recomp_jump(c, 0x4124785u); return;
}

void fn_04124785(X86 *RECOMP_CTX c) {
    c->eip = 0x4124785u; recomp_jump(c, 0x4121154u); return;  /* 04124785 JMP 0x4121154 */
}

void fn_04124790(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4143fbcu;  /* 04124790 MOV EAX,0x4143fbc */
    c->eip = 0x4124790u; recomp_jump(c, 0x4124795u); return;
}

void fn_04124795(X86 *RECOMP_CTX c) {
    c->eip = 0x4124795u; recomp_jump(c, 0x4121154u); return;  /* 04124795 JMP 0x4121154 */
}

void fn_041247a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414400cu;  /* 041247a0 MOV EAX,0x414400c */
    c->eip = 0x41247a0u; recomp_jump(c, 0x41247a5u); return;
}

void fn_041247a5(X86 *RECOMP_CTX c) {
    c->eip = 0x41247a5u; recomp_jump(c, 0x4121154u); return;  /* 041247a5 JMP 0x4121154 */
}

void fn_041247b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414405cu;  /* 041247b0 MOV EAX,0x414405c */
    c->eip = 0x41247b0u; recomp_jump(c, 0x41247b5u); return;
}

void fn_041247b5(X86 *RECOMP_CTX c) {
    c->eip = 0x41247b5u; recomp_jump(c, 0x4121154u); return;  /* 041247b5 JMP 0x4121154 */
}

void fn_041247c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41440acu;  /* 041247c0 MOV EAX,0x41440ac */
    c->eip = 0x41247c0u; recomp_jump(c, 0x41247c5u); return;
}

void fn_041247c5(X86 *RECOMP_CTX c) {
    c->eip = 0x41247c5u; recomp_jump(c, 0x4121154u); return;  /* 041247c5 JMP 0x4121154 */
}

void fn_041247d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41440fcu;  /* 041247d0 MOV EAX,0x41440fc */
    c->eip = 0x41247d0u; recomp_jump(c, 0x41247d5u); return;
}

void fn_041247d5(X86 *RECOMP_CTX c) {
    c->eip = 0x41247d5u; recomp_jump(c, 0x4121154u); return;  /* 041247d5 JMP 0x4121154 */
}

void fn_041247e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414414cu;  /* 041247e0 MOV EAX,0x414414c */
    c->eip = 0x41247e0u; recomp_jump(c, 0x41247e5u); return;
}

void fn_041247e5(X86 *RECOMP_CTX c) {
    c->eip = 0x41247e5u; recomp_jump(c, 0x4121154u); return;  /* 041247e5 JMP 0x4121154 */
}

void fn_041247f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414419cu;  /* 041247f0 MOV EAX,0x414419c */
    c->eip = 0x41247f0u; recomp_jump(c, 0x41247f5u); return;
}

void fn_041247f5(X86 *RECOMP_CTX c) {
    c->eip = 0x41247f5u; recomp_jump(c, 0x4121154u); return;  /* 041247f5 JMP 0x4121154 */
}

void fn_04124800(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41441ecu;  /* 04124800 MOV EAX,0x41441ec */
    c->eip = 0x4124800u; recomp_jump(c, 0x4124805u); return;
}

void fn_04124805(X86 *RECOMP_CTX c) {
    c->eip = 0x4124805u; recomp_jump(c, 0x4121154u); return;  /* 04124805 JMP 0x4121154 */
}

void fn_04124810(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414423cu;  /* 04124810 MOV EAX,0x414423c */
    c->eip = 0x4124810u; recomp_jump(c, 0x4124815u); return;
}

void fn_04124815(X86 *RECOMP_CTX c) {
    c->eip = 0x4124815u; recomp_jump(c, 0x4121154u); return;  /* 04124815 JMP 0x4121154 */
}

void fn_04124820(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414428cu;  /* 04124820 MOV EAX,0x414428c */
    c->eip = 0x4124820u; recomp_jump(c, 0x4124825u); return;
}

void fn_04124825(X86 *RECOMP_CTX c) {
    c->eip = 0x4124825u; recomp_jump(c, 0x4121154u); return;  /* 04124825 JMP 0x4121154 */
}

void fn_04124830(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41442dcu;  /* 04124830 MOV EAX,0x41442dc */
    c->eip = 0x4124830u; recomp_jump(c, 0x4124835u); return;
}

void fn_04124835(X86 *RECOMP_CTX c) {
    c->eip = 0x4124835u; recomp_jump(c, 0x4121154u); return;  /* 04124835 JMP 0x4121154 */
}

void fn_04124840(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414432cu;  /* 04124840 MOV EAX,0x414432c */
    c->eip = 0x4124840u; recomp_jump(c, 0x4124845u); return;
}

void fn_04124845(X86 *RECOMP_CTX c) {
    c->eip = 0x4124845u; recomp_jump(c, 0x4121154u); return;  /* 04124845 JMP 0x4121154 */
}

void fn_04124850(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414437cu;  /* 04124850 MOV EAX,0x414437c */
    c->eip = 0x4124850u; recomp_jump(c, 0x4124855u); return;
}

void fn_04124855(X86 *RECOMP_CTX c) {
    c->eip = 0x4124855u; recomp_jump(c, 0x4121154u); return;  /* 04124855 JMP 0x4121154 */
}

void fn_04124860(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41443ccu;  /* 04124860 MOV EAX,0x41443cc */
    c->eip = 0x4124860u; recomp_jump(c, 0x4124865u); return;
}

void fn_04124865(X86 *RECOMP_CTX c) {
    c->eip = 0x4124865u; recomp_jump(c, 0x4121154u); return;  /* 04124865 JMP 0x4121154 */
}

void fn_04124870(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414441cu;  /* 04124870 MOV EAX,0x414441c */
    c->eip = 0x4124870u; recomp_jump(c, 0x4124875u); return;
}

void fn_04124875(X86 *RECOMP_CTX c) {
    c->eip = 0x4124875u; recomp_jump(c, 0x4121154u); return;  /* 04124875 JMP 0x4121154 */
}

void fn_04124880(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414446cu;  /* 04124880 MOV EAX,0x414446c */
    c->eip = 0x4124880u; recomp_jump(c, 0x4124885u); return;
}

void fn_04124885(X86 *RECOMP_CTX c) {
    c->eip = 0x4124885u; recomp_jump(c, 0x4121154u); return;  /* 04124885 JMP 0x4121154 */
}

void fn_04124890(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41444bcu;  /* 04124890 MOV EAX,0x41444bc */
    c->eip = 0x4124890u; recomp_jump(c, 0x4124895u); return;
}

void fn_04124895(X86 *RECOMP_CTX c) {
    c->eip = 0x4124895u; recomp_jump(c, 0x4121154u); return;  /* 04124895 JMP 0x4121154 */
}

void fn_041248a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414450cu;  /* 041248a0 MOV EAX,0x414450c */
    c->eip = 0x41248a0u; recomp_jump(c, 0x41248a5u); return;
}

void fn_041248a5(X86 *RECOMP_CTX c) {
    c->eip = 0x41248a5u; recomp_jump(c, 0x4121154u); return;  /* 041248a5 JMP 0x4121154 */
}

void fn_041248b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414455cu;  /* 041248b0 MOV EAX,0x414455c */
    c->eip = 0x41248b0u; recomp_jump(c, 0x41248b5u); return;
}

void fn_041248b5(X86 *RECOMP_CTX c) {
    c->eip = 0x41248b5u; recomp_jump(c, 0x4121154u); return;  /* 041248b5 JMP 0x4121154 */
}

void fn_041248c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41445acu;  /* 041248c0 MOV EAX,0x41445ac */
    c->eip = 0x41248c0u; recomp_jump(c, 0x41248c5u); return;
}

void fn_041248c5(X86 *RECOMP_CTX c) {
    c->eip = 0x41248c5u; recomp_jump(c, 0x4121154u); return;  /* 041248c5 JMP 0x4121154 */
}

void fn_041248d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4144704u;  /* 041248d0 MOV EAX,0x4144704 */
    c->eip = 0x41248d0u; recomp_jump(c, 0x41248d5u); return;
}

void fn_041248d5(X86 *RECOMP_CTX c) {
    c->eip = 0x41248d5u; recomp_jump(c, 0x4121154u); return;  /* 041248d5 JMP 0x4121154 */
}

void fn_041248e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4144630u;  /* 041248e0 MOV EAX,0x4144630 */
    c->eip = 0x41248e0u; recomp_jump(c, 0x41248e5u); return;
}

void fn_041248e5(X86 *RECOMP_CTX c) {
    c->eip = 0x41248e5u; recomp_jump(c, 0x4121154u); return;  /* 041248e5 JMP 0x4121154 */
}

void fn_041248f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4144680u;  /* 041248f0 MOV EAX,0x4144680 */
    c->eip = 0x41248f0u; recomp_jump(c, 0x41248f5u); return;
}

void fn_041248f5(X86 *RECOMP_CTX c) {
    c->eip = 0x41248f5u; recomp_jump(c, 0x4121154u); return;  /* 041248f5 JMP 0x4121154 */
}

void fn_04124900(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4144788u;  /* 04124900 MOV EAX,0x4144788 */
    c->eip = 0x4124900u; recomp_jump(c, 0x4124905u); return;
}

void fn_04124905(X86 *RECOMP_CTX c) {
    c->eip = 0x4124905u; recomp_jump(c, 0x4121154u); return;  /* 04124905 JMP 0x4121154 */
}

void fn_04124910(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414480cu;  /* 04124910 MOV EAX,0x414480c */
    c->eip = 0x4124910u; recomp_jump(c, 0x4124915u); return;
}

void fn_04124915(X86 *RECOMP_CTX c) {
    c->eip = 0x4124915u; recomp_jump(c, 0x4121154u); return;  /* 04124915 JMP 0x4121154 */
}

void fn_04124920(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414485cu;  /* 04124920 MOV EAX,0x414485c */
    c->eip = 0x4124920u; recomp_jump(c, 0x4124925u); return;
}

void fn_04124925(X86 *RECOMP_CTX c) {
    c->eip = 0x4124925u; recomp_jump(c, 0x4121154u); return;  /* 04124925 JMP 0x4121154 */
}

void fn_04124930(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41448acu;  /* 04124930 MOV EAX,0x41448ac */
    c->eip = 0x4124930u; recomp_jump(c, 0x4124935u); return;
}

void fn_04124935(X86 *RECOMP_CTX c) {
    c->eip = 0x4124935u; recomp_jump(c, 0x4121154u); return;  /* 04124935 JMP 0x4121154 */
}

void fn_04124940(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41448fcu;  /* 04124940 MOV EAX,0x41448fc */
    c->eip = 0x4124940u; recomp_jump(c, 0x4124945u); return;
}

void fn_04124945(X86 *RECOMP_CTX c) {
    c->eip = 0x4124945u; recomp_jump(c, 0x4121154u); return;  /* 04124945 JMP 0x4121154 */
}

void fn_04124950(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41449d0u;  /* 04124950 MOV EAX,0x41449d0 */
    c->eip = 0x4124950u; recomp_jump(c, 0x4124955u); return;
}

void fn_04124955(X86 *RECOMP_CTX c) {
    c->eip = 0x4124955u; recomp_jump(c, 0x4121154u); return;  /* 04124955 JMP 0x4121154 */
}

void fn_04124960(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414494cu;  /* 04124960 MOV EAX,0x414494c */
    c->eip = 0x4124960u; recomp_jump(c, 0x4124965u); return;
}

void fn_04124965(X86 *RECOMP_CTX c) {
    c->eip = 0x4124965u; recomp_jump(c, 0x4121154u); return;  /* 04124965 JMP 0x4121154 */
}

void fn_04124970(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4144a20u;  /* 04124970 MOV EAX,0x4144a20 */
    c->eip = 0x4124970u; recomp_jump(c, 0x4124975u); return;
}

void fn_04124975(X86 *RECOMP_CTX c) {
    c->eip = 0x4124975u; recomp_jump(c, 0x4121154u); return;  /* 04124975 JMP 0x4121154 */
}

void fn_04124980(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4144a70u;  /* 04124980 MOV EAX,0x4144a70 */
    c->eip = 0x4124980u; recomp_jump(c, 0x4124985u); return;
}

void fn_04124985(X86 *RECOMP_CTX c) {
    c->eip = 0x4124985u; recomp_jump(c, 0x4121154u); return;  /* 04124985 JMP 0x4121154 */
}

void fn_04124990(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4144ac0u;  /* 04124990 MOV EAX,0x4144ac0 */
    c->eip = 0x4124990u; recomp_jump(c, 0x4124995u); return;
}

void fn_04124995(X86 *RECOMP_CTX c) {
    c->eip = 0x4124995u; recomp_jump(c, 0x4121154u); return;  /* 04124995 JMP 0x4121154 */
}

void fn_041249a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4144b44u;  /* 041249a0 MOV EAX,0x4144b44 */
    c->eip = 0x41249a0u; recomp_jump(c, 0x41249a5u); return;
}

void fn_041249a5(X86 *RECOMP_CTX c) {
    c->eip = 0x41249a5u; recomp_jump(c, 0x4121154u); return;  /* 041249a5 JMP 0x4121154 */
}

void fn_041249b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4144b94u;  /* 041249b0 MOV EAX,0x4144b94 */
    c->eip = 0x41249b0u; recomp_jump(c, 0x41249b5u); return;
}

void fn_041249b5(X86 *RECOMP_CTX c) {
    c->eip = 0x41249b5u; recomp_jump(c, 0x4121154u); return;  /* 041249b5 JMP 0x4121154 */
}

void fn_041249c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4144be4u;  /* 041249c0 MOV EAX,0x4144be4 */
    c->eip = 0x41249c0u; recomp_jump(c, 0x41249c5u); return;
}

void fn_041249c5(X86 *RECOMP_CTX c) {
    c->eip = 0x41249c5u; recomp_jump(c, 0x4121154u); return;  /* 041249c5 JMP 0x4121154 */
}

void fn_041249d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4144c34u;  /* 041249d0 MOV EAX,0x4144c34 */
    c->eip = 0x41249d0u; recomp_jump(c, 0x41249d5u); return;
}

void fn_041249d5(X86 *RECOMP_CTX c) {
    c->eip = 0x41249d5u; recomp_jump(c, 0x4121154u); return;  /* 041249d5 JMP 0x4121154 */
}

void fn_041249e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4144c84u;  /* 041249e0 MOV EAX,0x4144c84 */
    c->eip = 0x41249e0u; recomp_jump(c, 0x41249e5u); return;
}

void fn_041249e5(X86 *RECOMP_CTX c) {
    c->eip = 0x41249e5u; recomp_jump(c, 0x4121154u); return;  /* 041249e5 JMP 0x4121154 */
}

void fn_041249f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4144cd4u;  /* 041249f0 MOV EAX,0x4144cd4 */
    c->eip = 0x41249f0u; recomp_jump(c, 0x41249f5u); return;
}

void fn_041249f5(X86 *RECOMP_CTX c) {
    c->eip = 0x41249f5u; recomp_jump(c, 0x4121154u); return;  /* 041249f5 JMP 0x4121154 */
}

void fn_04124a00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4144d24u;  /* 04124a00 MOV EAX,0x4144d24 */
    c->eip = 0x4124a00u; recomp_jump(c, 0x4124a05u); return;
}

void fn_04124a05(X86 *RECOMP_CTX c) {
    c->eip = 0x4124a05u; recomp_jump(c, 0x4121154u); return;  /* 04124a05 JMP 0x4121154 */
}

void fn_04124a10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4144d74u;  /* 04124a10 MOV EAX,0x4144d74 */
    c->eip = 0x4124a10u; recomp_jump(c, 0x4124a15u); return;
}

void fn_04124a15(X86 *RECOMP_CTX c) {
    c->eip = 0x4124a15u; recomp_jump(c, 0x4121154u); return;  /* 04124a15 JMP 0x4121154 */
}

void fn_04124a20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4144dc4u;  /* 04124a20 MOV EAX,0x4144dc4 */
    c->eip = 0x4124a20u; recomp_jump(c, 0x4124a25u); return;
}

void fn_04124a25(X86 *RECOMP_CTX c) {
    c->eip = 0x4124a25u; recomp_jump(c, 0x4121154u); return;  /* 04124a25 JMP 0x4121154 */
}

void fn_04124a30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4144e14u;  /* 04124a30 MOV EAX,0x4144e14 */
    c->eip = 0x4124a30u; recomp_jump(c, 0x4124a35u); return;
}

void fn_04124a35(X86 *RECOMP_CTX c) {
    c->eip = 0x4124a35u; recomp_jump(c, 0x4121154u); return;  /* 04124a35 JMP 0x4121154 */
}

void fn_04124a40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4144e64u;  /* 04124a40 MOV EAX,0x4144e64 */
    c->eip = 0x4124a40u; recomp_jump(c, 0x4124a45u); return;
}

void fn_04124a45(X86 *RECOMP_CTX c) {
    c->eip = 0x4124a45u; recomp_jump(c, 0x4121154u); return;  /* 04124a45 JMP 0x4121154 */
}

void fn_04124a50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4144eb4u;  /* 04124a50 MOV EAX,0x4144eb4 */
    c->eip = 0x4124a50u; recomp_jump(c, 0x4124a55u); return;
}

void fn_04124a55(X86 *RECOMP_CTX c) {
    c->eip = 0x4124a55u; recomp_jump(c, 0x4121154u); return;  /* 04124a55 JMP 0x4121154 */
}

void fn_04124a60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4144f04u;  /* 04124a60 MOV EAX,0x4144f04 */
    c->eip = 0x4124a60u; recomp_jump(c, 0x4124a65u); return;
}

void fn_04124a65(X86 *RECOMP_CTX c) {
    c->eip = 0x4124a65u; recomp_jump(c, 0x4121154u); return;  /* 04124a65 JMP 0x4121154 */
}

void fn_04124a70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4144f54u;  /* 04124a70 MOV EAX,0x4144f54 */
    c->eip = 0x4124a70u; recomp_jump(c, 0x4124a75u); return;
}

void fn_04124a75(X86 *RECOMP_CTX c) {
    c->eip = 0x4124a75u; recomp_jump(c, 0x4121154u); return;  /* 04124a75 JMP 0x4121154 */
}

void fn_04124a80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4144fa4u;  /* 04124a80 MOV EAX,0x4144fa4 */
    c->eip = 0x4124a80u; recomp_jump(c, 0x4124a85u); return;
}

void fn_04124a85(X86 *RECOMP_CTX c) {
    c->eip = 0x4124a85u; recomp_jump(c, 0x4121154u); return;  /* 04124a85 JMP 0x4121154 */
}

void fn_04124a90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4144ff4u;  /* 04124a90 MOV EAX,0x4144ff4 */
    c->eip = 0x4124a90u; recomp_jump(c, 0x4124a95u); return;
}

void fn_04124a95(X86 *RECOMP_CTX c) {
    c->eip = 0x4124a95u; recomp_jump(c, 0x4121154u); return;  /* 04124a95 JMP 0x4121154 */
}

void fn_04124aa0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4145044u;  /* 04124aa0 MOV EAX,0x4145044 */
    c->eip = 0x4124aa0u; recomp_jump(c, 0x4124aa5u); return;
}

void fn_04124aa5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124aa5u; recomp_jump(c, 0x4121154u); return;  /* 04124aa5 JMP 0x4121154 */
}

void fn_04124ab0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4145094u;  /* 04124ab0 MOV EAX,0x4145094 */
    c->eip = 0x4124ab0u; recomp_jump(c, 0x4124ab5u); return;
}

void fn_04124ab5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124ab5u; recomp_jump(c, 0x4121154u); return;  /* 04124ab5 JMP 0x4121154 */
}

void fn_04124ac0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41450e4u;  /* 04124ac0 MOV EAX,0x41450e4 */
    c->eip = 0x4124ac0u; recomp_jump(c, 0x4124ac5u); return;
}

void fn_04124ac5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124ac5u; recomp_jump(c, 0x4121154u); return;  /* 04124ac5 JMP 0x4121154 */
}

void fn_04124ad0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4145134u;  /* 04124ad0 MOV EAX,0x4145134 */
    c->eip = 0x4124ad0u; recomp_jump(c, 0x4124ad5u); return;
}

void fn_04124ad5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124ad5u; recomp_jump(c, 0x4121154u); return;  /* 04124ad5 JMP 0x4121154 */
}

void fn_04124ae0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4145184u;  /* 04124ae0 MOV EAX,0x4145184 */
    c->eip = 0x4124ae0u; recomp_jump(c, 0x4124ae5u); return;
}

void fn_04124ae5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124ae5u; recomp_jump(c, 0x4121154u); return;  /* 04124ae5 JMP 0x4121154 */
}

void fn_04124af0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41451d4u;  /* 04124af0 MOV EAX,0x41451d4 */
    c->eip = 0x4124af0u; recomp_jump(c, 0x4124af5u); return;
}

void fn_04124af5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124af5u; recomp_jump(c, 0x4121154u); return;  /* 04124af5 JMP 0x4121154 */
}

void fn_04124b00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4145224u;  /* 04124b00 MOV EAX,0x4145224 */
    c->eip = 0x4124b00u; recomp_jump(c, 0x4124b05u); return;
}

void fn_04124b05(X86 *RECOMP_CTX c) {
    c->eip = 0x4124b05u; recomp_jump(c, 0x4121154u); return;  /* 04124b05 JMP 0x4121154 */
}

void fn_04124b10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4145274u;  /* 04124b10 MOV EAX,0x4145274 */
    c->eip = 0x4124b10u; recomp_jump(c, 0x4124b15u); return;
}

void fn_04124b15(X86 *RECOMP_CTX c) {
    c->eip = 0x4124b15u; recomp_jump(c, 0x4121154u); return;  /* 04124b15 JMP 0x4121154 */
}

void fn_04124b20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41452f8u;  /* 04124b20 MOV EAX,0x41452f8 */
    c->eip = 0x4124b20u; recomp_jump(c, 0x4124b25u); return;
}

void fn_04124b25(X86 *RECOMP_CTX c) {
    c->eip = 0x4124b25u; recomp_jump(c, 0x4121154u); return;  /* 04124b25 JMP 0x4121154 */
}

void fn_04124b30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414537cu;  /* 04124b30 MOV EAX,0x414537c */
    c->eip = 0x4124b30u; recomp_jump(c, 0x4124b35u); return;
}

void fn_04124b35(X86 *RECOMP_CTX c) {
    c->eip = 0x4124b35u; recomp_jump(c, 0x4121154u); return;  /* 04124b35 JMP 0x4121154 */
}

void fn_04124b40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41453ccu;  /* 04124b40 MOV EAX,0x41453cc */
    c->eip = 0x4124b40u; recomp_jump(c, 0x4124b45u); return;
}

void fn_04124b45(X86 *RECOMP_CTX c) {
    c->eip = 0x4124b45u; recomp_jump(c, 0x4121154u); return;  /* 04124b45 JMP 0x4121154 */
}

void fn_04124b50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414541cu;  /* 04124b50 MOV EAX,0x414541c */
    c->eip = 0x4124b50u; recomp_jump(c, 0x4124b55u); return;
}

void fn_04124b55(X86 *RECOMP_CTX c) {
    c->eip = 0x4124b55u; recomp_jump(c, 0x4121154u); return;  /* 04124b55 JMP 0x4121154 */
}

void fn_04124b60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414546cu;  /* 04124b60 MOV EAX,0x414546c */
    c->eip = 0x4124b60u; recomp_jump(c, 0x4124b65u); return;
}

void fn_04124b65(X86 *RECOMP_CTX c) {
    c->eip = 0x4124b65u; recomp_jump(c, 0x4121154u); return;  /* 04124b65 JMP 0x4121154 */
}

void fn_04124b70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41454bcu;  /* 04124b70 MOV EAX,0x41454bc */
    c->eip = 0x4124b70u; recomp_jump(c, 0x4124b75u); return;
}

void fn_04124b75(X86 *RECOMP_CTX c) {
    c->eip = 0x4124b75u; recomp_jump(c, 0x4121154u); return;  /* 04124b75 JMP 0x4121154 */
}

void fn_04124b80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414550cu;  /* 04124b80 MOV EAX,0x414550c */
    c->eip = 0x4124b80u; recomp_jump(c, 0x4124b85u); return;
}

void fn_04124b85(X86 *RECOMP_CTX c) {
    c->eip = 0x4124b85u; recomp_jump(c, 0x4121154u); return;  /* 04124b85 JMP 0x4121154 */
}

void fn_04124b90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414555cu;  /* 04124b90 MOV EAX,0x414555c */
    c->eip = 0x4124b90u; recomp_jump(c, 0x4124b95u); return;
}

void fn_04124b95(X86 *RECOMP_CTX c) {
    c->eip = 0x4124b95u; recomp_jump(c, 0x4121154u); return;  /* 04124b95 JMP 0x4121154 */
}

void fn_04124ba0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41455acu;  /* 04124ba0 MOV EAX,0x41455ac */
    c->eip = 0x4124ba0u; recomp_jump(c, 0x4124ba5u); return;
}

void fn_04124ba5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124ba5u; recomp_jump(c, 0x4121154u); return;  /* 04124ba5 JMP 0x4121154 */
}

void fn_04124bb0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4145630u;  /* 04124bb0 MOV EAX,0x4145630 */
    c->eip = 0x4124bb0u; recomp_jump(c, 0x4124bb5u); return;
}

void fn_04124bb5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124bb5u; recomp_jump(c, 0x4121154u); return;  /* 04124bb5 JMP 0x4121154 */
}

void fn_04124bc0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41456b4u;  /* 04124bc0 MOV EAX,0x41456b4 */
    c->eip = 0x4124bc0u; recomp_jump(c, 0x4124bc5u); return;
}

void fn_04124bc5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124bc5u; recomp_jump(c, 0x4121154u); return;  /* 04124bc5 JMP 0x4121154 */
}

void fn_04124bd0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4145704u;  /* 04124bd0 MOV EAX,0x4145704 */
    c->eip = 0x4124bd0u; recomp_jump(c, 0x4124bd5u); return;
}

void fn_04124bd5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124bd5u; recomp_jump(c, 0x4121154u); return;  /* 04124bd5 JMP 0x4121154 */
}

void fn_04124be0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4145754u;  /* 04124be0 MOV EAX,0x4145754 */
    c->eip = 0x4124be0u; recomp_jump(c, 0x4124be5u); return;
}

void fn_04124be5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124be5u; recomp_jump(c, 0x4121154u); return;  /* 04124be5 JMP 0x4121154 */
}

void fn_04124bf0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41457a4u;  /* 04124bf0 MOV EAX,0x41457a4 */
    c->eip = 0x4124bf0u; recomp_jump(c, 0x4124bf5u); return;
}

void fn_04124bf5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124bf5u; recomp_jump(c, 0x4121154u); return;  /* 04124bf5 JMP 0x4121154 */
}

void fn_04124c00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41457f4u;  /* 04124c00 MOV EAX,0x41457f4 */
    c->eip = 0x4124c00u; recomp_jump(c, 0x4124c05u); return;
}

void fn_04124c05(X86 *RECOMP_CTX c) {
    c->eip = 0x4124c05u; recomp_jump(c, 0x4121154u); return;  /* 04124c05 JMP 0x4121154 */
}

void fn_04124c10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4145844u;  /* 04124c10 MOV EAX,0x4145844 */
    c->eip = 0x4124c10u; recomp_jump(c, 0x4124c15u); return;
}

void fn_04124c15(X86 *RECOMP_CTX c) {
    c->eip = 0x4124c15u; recomp_jump(c, 0x4121154u); return;  /* 04124c15 JMP 0x4121154 */
}

void fn_04124c20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41458c8u;  /* 04124c20 MOV EAX,0x41458c8 */
    c->eip = 0x4124c20u; recomp_jump(c, 0x4124c25u); return;
}

void fn_04124c25(X86 *RECOMP_CTX c) {
    c->eip = 0x4124c25u; recomp_jump(c, 0x4121154u); return;  /* 04124c25 JMP 0x4121154 */
}

void fn_04124c30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4145918u;  /* 04124c30 MOV EAX,0x4145918 */
    c->eip = 0x4124c30u; recomp_jump(c, 0x4124c35u); return;
}

void fn_04124c35(X86 *RECOMP_CTX c) {
    c->eip = 0x4124c35u; recomp_jump(c, 0x4121154u); return;  /* 04124c35 JMP 0x4121154 */
}

void fn_04124c40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4145968u;  /* 04124c40 MOV EAX,0x4145968 */
    c->eip = 0x4124c40u; recomp_jump(c, 0x4124c45u); return;
}

void fn_04124c45(X86 *RECOMP_CTX c) {
    c->eip = 0x4124c45u; recomp_jump(c, 0x4121154u); return;  /* 04124c45 JMP 0x4121154 */
}

void fn_04124c50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41459b8u;  /* 04124c50 MOV EAX,0x41459b8 */
    c->eip = 0x4124c50u; recomp_jump(c, 0x4124c55u); return;
}

void fn_04124c55(X86 *RECOMP_CTX c) {
    c->eip = 0x4124c55u; recomp_jump(c, 0x4121154u); return;  /* 04124c55 JMP 0x4121154 */
}

void fn_04124c60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4145a08u;  /* 04124c60 MOV EAX,0x4145a08 */
    c->eip = 0x4124c60u; recomp_jump(c, 0x4124c65u); return;
}

void fn_04124c65(X86 *RECOMP_CTX c) {
    c->eip = 0x4124c65u; recomp_jump(c, 0x4121154u); return;  /* 04124c65 JMP 0x4121154 */
}

void fn_04124c70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4145a58u;  /* 04124c70 MOV EAX,0x4145a58 */
    c->eip = 0x4124c70u; recomp_jump(c, 0x4124c75u); return;
}

void fn_04124c75(X86 *RECOMP_CTX c) {
    c->eip = 0x4124c75u; recomp_jump(c, 0x4121154u); return;  /* 04124c75 JMP 0x4121154 */
}

void fn_04124c80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4145adcu;  /* 04124c80 MOV EAX,0x4145adc */
    c->eip = 0x4124c80u; recomp_jump(c, 0x4124c85u); return;
}

void fn_04124c85(X86 *RECOMP_CTX c) {
    c->eip = 0x4124c85u; recomp_jump(c, 0x4121154u); return;  /* 04124c85 JMP 0x4121154 */
}

void fn_04124c90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4145b60u;  /* 04124c90 MOV EAX,0x4145b60 */
    c->eip = 0x4124c90u; recomp_jump(c, 0x4124c95u); return;
}

void fn_04124c95(X86 *RECOMP_CTX c) {
    c->eip = 0x4124c95u; recomp_jump(c, 0x4121154u); return;  /* 04124c95 JMP 0x4121154 */
}

void fn_04124ca0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4145bb0u;  /* 04124ca0 MOV EAX,0x4145bb0 */
    c->eip = 0x4124ca0u; recomp_jump(c, 0x4124ca5u); return;
}

void fn_04124ca5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124ca5u; recomp_jump(c, 0x4121154u); return;  /* 04124ca5 JMP 0x4121154 */
}

void fn_04124cb0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4145c00u;  /* 04124cb0 MOV EAX,0x4145c00 */
    c->eip = 0x4124cb0u; recomp_jump(c, 0x4124cb5u); return;
}

void fn_04124cb5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124cb5u; recomp_jump(c, 0x4121154u); return;  /* 04124cb5 JMP 0x4121154 */
}

void fn_04124cc0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4145c50u;  /* 04124cc0 MOV EAX,0x4145c50 */
    c->eip = 0x4124cc0u; recomp_jump(c, 0x4124cc5u); return;
}

void fn_04124cc5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124cc5u; recomp_jump(c, 0x4121154u); return;  /* 04124cc5 JMP 0x4121154 */
}

void fn_04124cd0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4145ca0u;  /* 04124cd0 MOV EAX,0x4145ca0 */
    c->eip = 0x4124cd0u; recomp_jump(c, 0x4124cd5u); return;
}

void fn_04124cd5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124cd5u; recomp_jump(c, 0x4121154u); return;  /* 04124cd5 JMP 0x4121154 */
}

void fn_04124ce0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4145cf0u;  /* 04124ce0 MOV EAX,0x4145cf0 */
    c->eip = 0x4124ce0u; recomp_jump(c, 0x4124ce5u); return;
}

void fn_04124ce5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124ce5u; recomp_jump(c, 0x4121154u); return;  /* 04124ce5 JMP 0x4121154 */
}

void fn_04124cf0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4145d40u;  /* 04124cf0 MOV EAX,0x4145d40 */
    c->eip = 0x4124cf0u; recomp_jump(c, 0x4124cf5u); return;
}

void fn_04124cf5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124cf5u; recomp_jump(c, 0x4121154u); return;  /* 04124cf5 JMP 0x4121154 */
}

void fn_04124d00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4145d90u;  /* 04124d00 MOV EAX,0x4145d90 */
    c->eip = 0x4124d00u; recomp_jump(c, 0x4124d05u); return;
}

void fn_04124d05(X86 *RECOMP_CTX c) {
    c->eip = 0x4124d05u; recomp_jump(c, 0x4121154u); return;  /* 04124d05 JMP 0x4121154 */
}

void fn_04124d10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4145de0u;  /* 04124d10 MOV EAX,0x4145de0 */
    c->eip = 0x4124d10u; recomp_jump(c, 0x4124d15u); return;
}

void fn_04124d15(X86 *RECOMP_CTX c) {
    c->eip = 0x4124d15u; recomp_jump(c, 0x4121154u); return;  /* 04124d15 JMP 0x4121154 */
}

void fn_04124d20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4145e30u;  /* 04124d20 MOV EAX,0x4145e30 */
    c->eip = 0x4124d20u; recomp_jump(c, 0x4124d25u); return;
}

void fn_04124d25(X86 *RECOMP_CTX c) {
    c->eip = 0x4124d25u; recomp_jump(c, 0x4121154u); return;  /* 04124d25 JMP 0x4121154 */
}

void fn_04124d30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4145e80u;  /* 04124d30 MOV EAX,0x4145e80 */
    c->eip = 0x4124d30u; recomp_jump(c, 0x4124d35u); return;
}

void fn_04124d35(X86 *RECOMP_CTX c) {
    c->eip = 0x4124d35u; recomp_jump(c, 0x4121154u); return;  /* 04124d35 JMP 0x4121154 */
}

void fn_04124d40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4145f04u;  /* 04124d40 MOV EAX,0x4145f04 */
    c->eip = 0x4124d40u; recomp_jump(c, 0x4124d45u); return;
}

void fn_04124d45(X86 *RECOMP_CTX c) {
    c->eip = 0x4124d45u; recomp_jump(c, 0x4121154u); return;  /* 04124d45 JMP 0x4121154 */
}

void fn_04124d50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4145f54u;  /* 04124d50 MOV EAX,0x4145f54 */
    c->eip = 0x4124d50u; recomp_jump(c, 0x4124d55u); return;
}

void fn_04124d55(X86 *RECOMP_CTX c) {
    c->eip = 0x4124d55u; recomp_jump(c, 0x4121154u); return;  /* 04124d55 JMP 0x4121154 */
}

void fn_04124d60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4145fa4u;  /* 04124d60 MOV EAX,0x4145fa4 */
    c->eip = 0x4124d60u; recomp_jump(c, 0x4124d65u); return;
}

void fn_04124d65(X86 *RECOMP_CTX c) {
    c->eip = 0x4124d65u; recomp_jump(c, 0x4121154u); return;  /* 04124d65 JMP 0x4121154 */
}

void fn_04124d70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146028u;  /* 04124d70 MOV EAX,0x4146028 */
    c->eip = 0x4124d70u; recomp_jump(c, 0x4124d75u); return;
}

void fn_04124d75(X86 *RECOMP_CTX c) {
    c->eip = 0x4124d75u; recomp_jump(c, 0x4121154u); return;  /* 04124d75 JMP 0x4121154 */
}

void fn_04124d80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146078u;  /* 04124d80 MOV EAX,0x4146078 */
    c->eip = 0x4124d80u; recomp_jump(c, 0x4124d85u); return;
}

void fn_04124d85(X86 *RECOMP_CTX c) {
    c->eip = 0x4124d85u; recomp_jump(c, 0x4121154u); return;  /* 04124d85 JMP 0x4121154 */
}

void fn_04124d90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41460c8u;  /* 04124d90 MOV EAX,0x41460c8 */
    c->eip = 0x4124d90u; recomp_jump(c, 0x4124d95u); return;
}

void fn_04124d95(X86 *RECOMP_CTX c) {
    c->eip = 0x4124d95u; recomp_jump(c, 0x4121154u); return;  /* 04124d95 JMP 0x4121154 */
}

void fn_04124da0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146118u;  /* 04124da0 MOV EAX,0x4146118 */
    c->eip = 0x4124da0u; recomp_jump(c, 0x4124da5u); return;
}

void fn_04124da5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124da5u; recomp_jump(c, 0x4121154u); return;  /* 04124da5 JMP 0x4121154 */
}

void fn_04124db0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146168u;  /* 04124db0 MOV EAX,0x4146168 */
    c->eip = 0x4124db0u; recomp_jump(c, 0x4124db5u); return;
}

void fn_04124db5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124db5u; recomp_jump(c, 0x4121154u); return;  /* 04124db5 JMP 0x4121154 */
}

void fn_04124dc0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41461b8u;  /* 04124dc0 MOV EAX,0x41461b8 */
    c->eip = 0x4124dc0u; recomp_jump(c, 0x4124dc5u); return;
}

void fn_04124dc5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124dc5u; recomp_jump(c, 0x4121154u); return;  /* 04124dc5 JMP 0x4121154 */
}

void fn_04124dd0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146208u;  /* 04124dd0 MOV EAX,0x4146208 */
    c->eip = 0x4124dd0u; recomp_jump(c, 0x4124dd5u); return;
}

void fn_04124dd5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124dd5u; recomp_jump(c, 0x4121154u); return;  /* 04124dd5 JMP 0x4121154 */
}

void fn_04124de0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146258u;  /* 04124de0 MOV EAX,0x4146258 */
    c->eip = 0x4124de0u; recomp_jump(c, 0x4124de5u); return;
}

void fn_04124de5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124de5u; recomp_jump(c, 0x4121154u); return;  /* 04124de5 JMP 0x4121154 */
}

void fn_04124df0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41462a8u;  /* 04124df0 MOV EAX,0x41462a8 */
    c->eip = 0x4124df0u; recomp_jump(c, 0x4124df5u); return;
}

void fn_04124df5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124df5u; recomp_jump(c, 0x4121154u); return;  /* 04124df5 JMP 0x4121154 */
}

void fn_04124e00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41462f8u;  /* 04124e00 MOV EAX,0x41462f8 */
    c->eip = 0x4124e00u; recomp_jump(c, 0x4124e05u); return;
}

void fn_04124e05(X86 *RECOMP_CTX c) {
    c->eip = 0x4124e05u; recomp_jump(c, 0x4121154u); return;  /* 04124e05 JMP 0x4121154 */
}

void fn_04124e10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146348u;  /* 04124e10 MOV EAX,0x4146348 */
    c->eip = 0x4124e10u; recomp_jump(c, 0x4124e15u); return;
}

void fn_04124e15(X86 *RECOMP_CTX c) {
    c->eip = 0x4124e15u; recomp_jump(c, 0x4121154u); return;  /* 04124e15 JMP 0x4121154 */
}

void fn_04124e20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146398u;  /* 04124e20 MOV EAX,0x4146398 */
    c->eip = 0x4124e20u; recomp_jump(c, 0x4124e25u); return;
}

void fn_04124e25(X86 *RECOMP_CTX c) {
    c->eip = 0x4124e25u; recomp_jump(c, 0x4121154u); return;  /* 04124e25 JMP 0x4121154 */
}

void fn_04124e30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41463e8u;  /* 04124e30 MOV EAX,0x41463e8 */
    c->eip = 0x4124e30u; recomp_jump(c, 0x4124e35u); return;
}

void fn_04124e35(X86 *RECOMP_CTX c) {
    c->eip = 0x4124e35u; recomp_jump(c, 0x4121154u); return;  /* 04124e35 JMP 0x4121154 */
}

void fn_04124e40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146438u;  /* 04124e40 MOV EAX,0x4146438 */
    c->eip = 0x4124e40u; recomp_jump(c, 0x4124e45u); return;
}

void fn_04124e45(X86 *RECOMP_CTX c) {
    c->eip = 0x4124e45u; recomp_jump(c, 0x4121154u); return;  /* 04124e45 JMP 0x4121154 */
}

void fn_04124e50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146488u;  /* 04124e50 MOV EAX,0x4146488 */
    c->eip = 0x4124e50u; recomp_jump(c, 0x4124e55u); return;
}

void fn_04124e55(X86 *RECOMP_CTX c) {
    c->eip = 0x4124e55u; recomp_jump(c, 0x4121154u); return;  /* 04124e55 JMP 0x4121154 */
}

void fn_04124e60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41464d8u;  /* 04124e60 MOV EAX,0x41464d8 */
    c->eip = 0x4124e60u; recomp_jump(c, 0x4124e65u); return;
}

void fn_04124e65(X86 *RECOMP_CTX c) {
    c->eip = 0x4124e65u; recomp_jump(c, 0x4121154u); return;  /* 04124e65 JMP 0x4121154 */
}

void fn_04124e70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146528u;  /* 04124e70 MOV EAX,0x4146528 */
    c->eip = 0x4124e70u; recomp_jump(c, 0x4124e75u); return;
}

void fn_04124e75(X86 *RECOMP_CTX c) {
    c->eip = 0x4124e75u; recomp_jump(c, 0x4121154u); return;  /* 04124e75 JMP 0x4121154 */
}

void fn_04124e80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146578u;  /* 04124e80 MOV EAX,0x4146578 */
    c->eip = 0x4124e80u; recomp_jump(c, 0x4124e85u); return;
}

void fn_04124e85(X86 *RECOMP_CTX c) {
    c->eip = 0x4124e85u; recomp_jump(c, 0x4121154u); return;  /* 04124e85 JMP 0x4121154 */
}

void fn_04124e90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41465c8u;  /* 04124e90 MOV EAX,0x41465c8 */
    c->eip = 0x4124e90u; recomp_jump(c, 0x4124e95u); return;
}

void fn_04124e95(X86 *RECOMP_CTX c) {
    c->eip = 0x4124e95u; recomp_jump(c, 0x4121154u); return;  /* 04124e95 JMP 0x4121154 */
}

void fn_04124ea0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146618u;  /* 04124ea0 MOV EAX,0x4146618 */
    c->eip = 0x4124ea0u; recomp_jump(c, 0x4124ea5u); return;
}

void fn_04124ea5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124ea5u; recomp_jump(c, 0x4121154u); return;  /* 04124ea5 JMP 0x4121154 */
}

void fn_04124eb0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146668u;  /* 04124eb0 MOV EAX,0x4146668 */
    c->eip = 0x4124eb0u; recomp_jump(c, 0x4124eb5u); return;
}

void fn_04124eb5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124eb5u; recomp_jump(c, 0x4121154u); return;  /* 04124eb5 JMP 0x4121154 */
}

void fn_04124ec0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41466b8u;  /* 04124ec0 MOV EAX,0x41466b8 */
    c->eip = 0x4124ec0u; recomp_jump(c, 0x4124ec5u); return;
}

void fn_04124ec5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124ec5u; recomp_jump(c, 0x4121154u); return;  /* 04124ec5 JMP 0x4121154 */
}

void fn_04124ed0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146708u;  /* 04124ed0 MOV EAX,0x4146708 */
    c->eip = 0x4124ed0u; recomp_jump(c, 0x4124ed5u); return;
}

void fn_04124ed5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124ed5u; recomp_jump(c, 0x4121154u); return;  /* 04124ed5 JMP 0x4121154 */
}

void fn_04124ee0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146758u;  /* 04124ee0 MOV EAX,0x4146758 */
    c->eip = 0x4124ee0u; recomp_jump(c, 0x4124ee5u); return;
}

void fn_04124ee5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124ee5u; recomp_jump(c, 0x4121154u); return;  /* 04124ee5 JMP 0x4121154 */
}

void fn_04124ef0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41467a8u;  /* 04124ef0 MOV EAX,0x41467a8 */
    c->eip = 0x4124ef0u; recomp_jump(c, 0x4124ef5u); return;
}

void fn_04124ef5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124ef5u; recomp_jump(c, 0x4121154u); return;  /* 04124ef5 JMP 0x4121154 */
}

void fn_04124f00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41467f8u;  /* 04124f00 MOV EAX,0x41467f8 */
    c->eip = 0x4124f00u; recomp_jump(c, 0x4124f05u); return;
}

void fn_04124f05(X86 *RECOMP_CTX c) {
    c->eip = 0x4124f05u; recomp_jump(c, 0x4121154u); return;  /* 04124f05 JMP 0x4121154 */
}

void fn_04124f10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146848u;  /* 04124f10 MOV EAX,0x4146848 */
    c->eip = 0x4124f10u; recomp_jump(c, 0x4124f15u); return;
}

void fn_04124f15(X86 *RECOMP_CTX c) {
    c->eip = 0x4124f15u; recomp_jump(c, 0x4121154u); return;  /* 04124f15 JMP 0x4121154 */
}

void fn_04124f20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41468ccu;  /* 04124f20 MOV EAX,0x41468cc */
    c->eip = 0x4124f20u; recomp_jump(c, 0x4124f25u); return;
}

void fn_04124f25(X86 *RECOMP_CTX c) {
    c->eip = 0x4124f25u; recomp_jump(c, 0x4121154u); return;  /* 04124f25 JMP 0x4121154 */
}

void fn_04124f30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414691cu;  /* 04124f30 MOV EAX,0x414691c */
    c->eip = 0x4124f30u; recomp_jump(c, 0x4124f35u); return;
}

void fn_04124f35(X86 *RECOMP_CTX c) {
    c->eip = 0x4124f35u; recomp_jump(c, 0x4121154u); return;  /* 04124f35 JMP 0x4121154 */
}

void fn_04124f40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414696cu;  /* 04124f40 MOV EAX,0x414696c */
    c->eip = 0x4124f40u; recomp_jump(c, 0x4124f45u); return;
}

void fn_04124f45(X86 *RECOMP_CTX c) {
    c->eip = 0x4124f45u; recomp_jump(c, 0x4121154u); return;  /* 04124f45 JMP 0x4121154 */
}

void fn_04124f50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41469f0u;  /* 04124f50 MOV EAX,0x41469f0 */
    c->eip = 0x4124f50u; recomp_jump(c, 0x4124f55u); return;
}

void fn_04124f55(X86 *RECOMP_CTX c) {
    c->eip = 0x4124f55u; recomp_jump(c, 0x4121154u); return;  /* 04124f55 JMP 0x4121154 */
}

void fn_04124f60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146a40u;  /* 04124f60 MOV EAX,0x4146a40 */
    c->eip = 0x4124f60u; recomp_jump(c, 0x4124f65u); return;
}

void fn_04124f65(X86 *RECOMP_CTX c) {
    c->eip = 0x4124f65u; recomp_jump(c, 0x4121154u); return;  /* 04124f65 JMP 0x4121154 */
}

void fn_04124f70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146a90u;  /* 04124f70 MOV EAX,0x4146a90 */
    c->eip = 0x4124f70u; recomp_jump(c, 0x4124f75u); return;
}

void fn_04124f75(X86 *RECOMP_CTX c) {
    c->eip = 0x4124f75u; recomp_jump(c, 0x4121154u); return;  /* 04124f75 JMP 0x4121154 */
}

void fn_04124f80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146ae0u;  /* 04124f80 MOV EAX,0x4146ae0 */
    c->eip = 0x4124f80u; recomp_jump(c, 0x4124f85u); return;
}

void fn_04124f85(X86 *RECOMP_CTX c) {
    c->eip = 0x4124f85u; recomp_jump(c, 0x4121154u); return;  /* 04124f85 JMP 0x4121154 */
}

void fn_04124f90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146b30u;  /* 04124f90 MOV EAX,0x4146b30 */
    c->eip = 0x4124f90u; recomp_jump(c, 0x4124f95u); return;
}

void fn_04124f95(X86 *RECOMP_CTX c) {
    c->eip = 0x4124f95u; recomp_jump(c, 0x4121154u); return;  /* 04124f95 JMP 0x4121154 */
}

void fn_04124fa0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146b80u;  /* 04124fa0 MOV EAX,0x4146b80 */
    c->eip = 0x4124fa0u; recomp_jump(c, 0x4124fa5u); return;
}

void fn_04124fa5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124fa5u; recomp_jump(c, 0x4121154u); return;  /* 04124fa5 JMP 0x4121154 */
}

void fn_04124fb0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146bd0u;  /* 04124fb0 MOV EAX,0x4146bd0 */
    c->eip = 0x4124fb0u; recomp_jump(c, 0x4124fb5u); return;
}

void fn_04124fb5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124fb5u; recomp_jump(c, 0x4121154u); return;  /* 04124fb5 JMP 0x4121154 */
}

void fn_04124fc0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146c20u;  /* 04124fc0 MOV EAX,0x4146c20 */
    c->eip = 0x4124fc0u; recomp_jump(c, 0x4124fc5u); return;
}

void fn_04124fc5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124fc5u; recomp_jump(c, 0x4121154u); return;  /* 04124fc5 JMP 0x4121154 */
}

void fn_04124fd0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146c70u;  /* 04124fd0 MOV EAX,0x4146c70 */
    c->eip = 0x4124fd0u; recomp_jump(c, 0x4124fd5u); return;
}

void fn_04124fd5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124fd5u; recomp_jump(c, 0x4121154u); return;  /* 04124fd5 JMP 0x4121154 */
}

void fn_04124fe0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146cc0u;  /* 04124fe0 MOV EAX,0x4146cc0 */
    c->eip = 0x4124fe0u; recomp_jump(c, 0x4124fe5u); return;
}

void fn_04124fe5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124fe5u; recomp_jump(c, 0x4121154u); return;  /* 04124fe5 JMP 0x4121154 */
}

void fn_04124ff0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146d10u;  /* 04124ff0 MOV EAX,0x4146d10 */
    c->eip = 0x4124ff0u; recomp_jump(c, 0x4124ff5u); return;
}

void fn_04124ff5(X86 *RECOMP_CTX c) {
    c->eip = 0x4124ff5u; recomp_jump(c, 0x4121154u); return;  /* 04124ff5 JMP 0x4121154 */
}

void fn_04125000(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146d60u;  /* 04125000 MOV EAX,0x4146d60 */
    c->eip = 0x4125000u; recomp_jump(c, 0x4125005u); return;
}

void fn_04125005(X86 *RECOMP_CTX c) {
    c->eip = 0x4125005u; recomp_jump(c, 0x4121154u); return;  /* 04125005 JMP 0x4121154 */
}

void fn_04125010(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146db0u;  /* 04125010 MOV EAX,0x4146db0 */
    c->eip = 0x4125010u; recomp_jump(c, 0x4125015u); return;
}

void fn_04125015(X86 *RECOMP_CTX c) {
    c->eip = 0x4125015u; recomp_jump(c, 0x4121154u); return;  /* 04125015 JMP 0x4121154 */
}

void fn_04125020(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146e00u;  /* 04125020 MOV EAX,0x4146e00 */
    c->eip = 0x4125020u; recomp_jump(c, 0x4125025u); return;
}

void fn_04125025(X86 *RECOMP_CTX c) {
    c->eip = 0x4125025u; recomp_jump(c, 0x4121154u); return;  /* 04125025 JMP 0x4121154 */
}

void fn_04125030(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146e50u;  /* 04125030 MOV EAX,0x4146e50 */
    c->eip = 0x4125030u; recomp_jump(c, 0x4125035u); return;
}

void fn_04125035(X86 *RECOMP_CTX c) {
    c->eip = 0x4125035u; recomp_jump(c, 0x4121154u); return;  /* 04125035 JMP 0x4121154 */
}

void fn_04125040(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146ea0u;  /* 04125040 MOV EAX,0x4146ea0 */
    c->eip = 0x4125040u; recomp_jump(c, 0x4125045u); return;
}

void fn_04125045(X86 *RECOMP_CTX c) {
    c->eip = 0x4125045u; recomp_jump(c, 0x4121154u); return;  /* 04125045 JMP 0x4121154 */
}

void fn_04125050(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146ef0u;  /* 04125050 MOV EAX,0x4146ef0 */
    c->eip = 0x4125050u; recomp_jump(c, 0x4125055u); return;
}

void fn_04125055(X86 *RECOMP_CTX c) {
    c->eip = 0x4125055u; recomp_jump(c, 0x4121154u); return;  /* 04125055 JMP 0x4121154 */
}

void fn_04125060(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146f40u;  /* 04125060 MOV EAX,0x4146f40 */
    c->eip = 0x4125060u; recomp_jump(c, 0x4125065u); return;
}

void fn_04125065(X86 *RECOMP_CTX c) {
    c->eip = 0x4125065u; recomp_jump(c, 0x4121154u); return;  /* 04125065 JMP 0x4121154 */
}

void fn_04125070(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146f90u;  /* 04125070 MOV EAX,0x4146f90 */
    c->eip = 0x4125070u; recomp_jump(c, 0x4125075u); return;
}

void fn_04125075(X86 *RECOMP_CTX c) {
    c->eip = 0x4125075u; recomp_jump(c, 0x4121154u); return;  /* 04125075 JMP 0x4121154 */
}

void fn_04125080(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4146fe0u;  /* 04125080 MOV EAX,0x4146fe0 */
    c->eip = 0x4125080u; recomp_jump(c, 0x4125085u); return;
}

void fn_04125085(X86 *RECOMP_CTX c) {
    c->eip = 0x4125085u; recomp_jump(c, 0x4121154u); return;  /* 04125085 JMP 0x4121154 */
}

void fn_04125090(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4147030u;  /* 04125090 MOV EAX,0x4147030 */
    c->eip = 0x4125090u; recomp_jump(c, 0x4125095u); return;
}

void fn_04125095(X86 *RECOMP_CTX c) {
    c->eip = 0x4125095u; recomp_jump(c, 0x4121154u); return;  /* 04125095 JMP 0x4121154 */
}

void fn_041250a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41470b4u;  /* 041250a0 MOV EAX,0x41470b4 */
    c->eip = 0x41250a0u; recomp_jump(c, 0x41250a5u); return;
}

void fn_041250a5(X86 *RECOMP_CTX c) {
    c->eip = 0x41250a5u; recomp_jump(c, 0x4121154u); return;  /* 041250a5 JMP 0x4121154 */
}

void fn_041250b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4147104u;  /* 041250b0 MOV EAX,0x4147104 */
    c->eip = 0x41250b0u; recomp_jump(c, 0x41250b5u); return;
}

void fn_041250b5(X86 *RECOMP_CTX c) {
    c->eip = 0x41250b5u; recomp_jump(c, 0x4121154u); return;  /* 041250b5 JMP 0x4121154 */
}

void fn_041250c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4147154u;  /* 041250c0 MOV EAX,0x4147154 */
    c->eip = 0x41250c0u; recomp_jump(c, 0x41250c5u); return;
}

void fn_041250c5(X86 *RECOMP_CTX c) {
    c->eip = 0x41250c5u; recomp_jump(c, 0x4121154u); return;  /* 041250c5 JMP 0x4121154 */
}

void fn_041250d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41471a4u;  /* 041250d0 MOV EAX,0x41471a4 */
    c->eip = 0x41250d0u; recomp_jump(c, 0x41250d5u); return;
}

void fn_041250d5(X86 *RECOMP_CTX c) {
    c->eip = 0x41250d5u; recomp_jump(c, 0x4121154u); return;  /* 041250d5 JMP 0x4121154 */
}

void fn_041250e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41471f4u;  /* 041250e0 MOV EAX,0x41471f4 */
    c->eip = 0x41250e0u; recomp_jump(c, 0x41250e5u); return;
}

void fn_041250e5(X86 *RECOMP_CTX c) {
    c->eip = 0x41250e5u; recomp_jump(c, 0x4121154u); return;  /* 041250e5 JMP 0x4121154 */
}

void fn_041250f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4147244u;  /* 041250f0 MOV EAX,0x4147244 */
    c->eip = 0x41250f0u; recomp_jump(c, 0x41250f5u); return;
}

void fn_041250f5(X86 *RECOMP_CTX c) {
    c->eip = 0x41250f5u; recomp_jump(c, 0x4121154u); return;  /* 041250f5 JMP 0x4121154 */
}

void fn_04125100(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4147294u;  /* 04125100 MOV EAX,0x4147294 */
    c->eip = 0x4125100u; recomp_jump(c, 0x4125105u); return;
}

void fn_04125105(X86 *RECOMP_CTX c) {
    c->eip = 0x4125105u; recomp_jump(c, 0x4121154u); return;  /* 04125105 JMP 0x4121154 */
}

void fn_04125110(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4147318u;  /* 04125110 MOV EAX,0x4147318 */
    c->eip = 0x4125110u; recomp_jump(c, 0x4125115u); return;
}

void fn_04125115(X86 *RECOMP_CTX c) {
    c->eip = 0x4125115u; recomp_jump(c, 0x4121154u); return;  /* 04125115 JMP 0x4121154 */
}

void fn_04125120(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4147368u;  /* 04125120 MOV EAX,0x4147368 */
    c->eip = 0x4125120u; recomp_jump(c, 0x4125125u); return;
}

void fn_04125125(X86 *RECOMP_CTX c) {
    c->eip = 0x4125125u; recomp_jump(c, 0x4121154u); return;  /* 04125125 JMP 0x4121154 */
}

void fn_04125130(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41473b8u;  /* 04125130 MOV EAX,0x41473b8 */
    c->eip = 0x4125130u; recomp_jump(c, 0x4125135u); return;
}

void fn_04125135(X86 *RECOMP_CTX c) {
    c->eip = 0x4125135u; recomp_jump(c, 0x4121154u); return;  /* 04125135 JMP 0x4121154 */
}

void fn_04125140(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4147408u;  /* 04125140 MOV EAX,0x4147408 */
    c->eip = 0x4125140u; recomp_jump(c, 0x4125145u); return;
}

void fn_04125145(X86 *RECOMP_CTX c) {
    c->eip = 0x4125145u; recomp_jump(c, 0x4121154u); return;  /* 04125145 JMP 0x4121154 */
}

void fn_04125150(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4147458u;  /* 04125150 MOV EAX,0x4147458 */
    c->eip = 0x4125150u; recomp_jump(c, 0x4125155u); return;
}

void fn_04125155(X86 *RECOMP_CTX c) {
    c->eip = 0x4125155u; recomp_jump(c, 0x4121154u); return;  /* 04125155 JMP 0x4121154 */
}

void fn_04125160(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41474a8u;  /* 04125160 MOV EAX,0x41474a8 */
    c->eip = 0x4125160u; recomp_jump(c, 0x4125165u); return;
}

void fn_04125165(X86 *RECOMP_CTX c) {
    c->eip = 0x4125165u; recomp_jump(c, 0x4121154u); return;  /* 04125165 JMP 0x4121154 */
}

void fn_04125170(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41474f8u;  /* 04125170 MOV EAX,0x41474f8 */
    c->eip = 0x4125170u; recomp_jump(c, 0x4125175u); return;
}

void fn_04125175(X86 *RECOMP_CTX c) {
    c->eip = 0x4125175u; recomp_jump(c, 0x4121154u); return;  /* 04125175 JMP 0x4121154 */
}

void fn_04125180(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4147548u;  /* 04125180 MOV EAX,0x4147548 */
    c->eip = 0x4125180u; recomp_jump(c, 0x4125185u); return;
}

void fn_04125185(X86 *RECOMP_CTX c) {
    c->eip = 0x4125185u; recomp_jump(c, 0x4121154u); return;  /* 04125185 JMP 0x4121154 */
}

void fn_04125190(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4147598u;  /* 04125190 MOV EAX,0x4147598 */
    c->eip = 0x4125190u; recomp_jump(c, 0x4125195u); return;
}

void fn_04125195(X86 *RECOMP_CTX c) {
    c->eip = 0x4125195u; recomp_jump(c, 0x4121154u); return;  /* 04125195 JMP 0x4121154 */
}

void fn_041251a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41475e8u;  /* 041251a0 MOV EAX,0x41475e8 */
    c->eip = 0x41251a0u; recomp_jump(c, 0x41251a5u); return;
}

void fn_041251a5(X86 *RECOMP_CTX c) {
    c->eip = 0x41251a5u; recomp_jump(c, 0x4121154u); return;  /* 041251a5 JMP 0x4121154 */
}

void fn_041251b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4147638u;  /* 041251b0 MOV EAX,0x4147638 */
    c->eip = 0x41251b0u; recomp_jump(c, 0x41251b5u); return;
}

void fn_041251b5(X86 *RECOMP_CTX c) {
    c->eip = 0x41251b5u; recomp_jump(c, 0x4121154u); return;  /* 041251b5 JMP 0x4121154 */
}

void fn_041251c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41476bcu;  /* 041251c0 MOV EAX,0x41476bc */
    c->eip = 0x41251c0u; recomp_jump(c, 0x41251c5u); return;
}

void fn_041251c5(X86 *RECOMP_CTX c) {
    c->eip = 0x41251c5u; recomp_jump(c, 0x4121154u); return;  /* 041251c5 JMP 0x4121154 */
}

void fn_041251d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414770cu;  /* 041251d0 MOV EAX,0x414770c */
    c->eip = 0x41251d0u; recomp_jump(c, 0x41251d5u); return;
}

void fn_041251d5(X86 *RECOMP_CTX c) {
    c->eip = 0x41251d5u; recomp_jump(c, 0x4121154u); return;  /* 041251d5 JMP 0x4121154 */
}

void fn_041251e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414775cu;  /* 041251e0 MOV EAX,0x414775c */
    c->eip = 0x41251e0u; recomp_jump(c, 0x41251e5u); return;
}

void fn_041251e5(X86 *RECOMP_CTX c) {
    c->eip = 0x41251e5u; recomp_jump(c, 0x4121154u); return;  /* 041251e5 JMP 0x4121154 */
}

void fn_041251f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41477acu;  /* 041251f0 MOV EAX,0x41477ac */
    c->eip = 0x41251f0u; recomp_jump(c, 0x41251f5u); return;
}

void fn_041251f5(X86 *RECOMP_CTX c) {
    c->eip = 0x41251f5u; recomp_jump(c, 0x4121154u); return;  /* 041251f5 JMP 0x4121154 */
}

void fn_04125200(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41477fcu;  /* 04125200 MOV EAX,0x41477fc */
    c->eip = 0x4125200u; recomp_jump(c, 0x4125205u); return;
}

void fn_04125205(X86 *RECOMP_CTX c) {
    c->eip = 0x4125205u; recomp_jump(c, 0x4121154u); return;  /* 04125205 JMP 0x4121154 */
}

void fn_04125210(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414784cu;  /* 04125210 MOV EAX,0x414784c */
    c->eip = 0x4125210u; recomp_jump(c, 0x4125215u); return;
}

void fn_04125215(X86 *RECOMP_CTX c) {
    c->eip = 0x4125215u; recomp_jump(c, 0x4121154u); return;  /* 04125215 JMP 0x4121154 */
}

void fn_04125220(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414789cu;  /* 04125220 MOV EAX,0x414789c */
    c->eip = 0x4125220u; recomp_jump(c, 0x4125225u); return;
}

void fn_04125225(X86 *RECOMP_CTX c) {
    c->eip = 0x4125225u; recomp_jump(c, 0x4121154u); return;  /* 04125225 JMP 0x4121154 */
}

void fn_04125230(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41478ecu;  /* 04125230 MOV EAX,0x41478ec */
    c->eip = 0x4125230u; recomp_jump(c, 0x4125235u); return;
}

void fn_04125235(X86 *RECOMP_CTX c) {
    c->eip = 0x4125235u; recomp_jump(c, 0x4121154u); return;  /* 04125235 JMP 0x4121154 */
}

void fn_04125240(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414793cu;  /* 04125240 MOV EAX,0x414793c */
    c->eip = 0x4125240u; recomp_jump(c, 0x4125245u); return;
}

void fn_04125245(X86 *RECOMP_CTX c) {
    c->eip = 0x4125245u; recomp_jump(c, 0x4121154u); return;  /* 04125245 JMP 0x4121154 */
}

void fn_04125250(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4147a10u;  /* 04125250 MOV EAX,0x4147a10 */
    c->eip = 0x4125250u; recomp_jump(c, 0x4125255u); return;
}

void fn_04125255(X86 *RECOMP_CTX c) {
    c->eip = 0x4125255u; recomp_jump(c, 0x4121154u); return;  /* 04125255 JMP 0x4121154 */
}

void fn_04125260(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414798cu;  /* 04125260 MOV EAX,0x414798c */
    c->eip = 0x4125260u; recomp_jump(c, 0x4125265u); return;
}

void fn_04125265(X86 *RECOMP_CTX c) {
    c->eip = 0x4125265u; recomp_jump(c, 0x4121154u); return;  /* 04125265 JMP 0x4121154 */
}

void fn_04125270(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4147a94u;  /* 04125270 MOV EAX,0x4147a94 */
    c->eip = 0x4125270u; recomp_jump(c, 0x4125275u); return;
}

void fn_04125275(X86 *RECOMP_CTX c) {
    c->eip = 0x4125275u; recomp_jump(c, 0x4121154u); return;  /* 04125275 JMP 0x4121154 */
}

void fn_04125280(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4147ae4u;  /* 04125280 MOV EAX,0x4147ae4 */
    c->eip = 0x4125280u; recomp_jump(c, 0x4125285u); return;
}

void fn_04125285(X86 *RECOMP_CTX c) {
    c->eip = 0x4125285u; recomp_jump(c, 0x4121154u); return;  /* 04125285 JMP 0x4121154 */
}

void fn_04125290(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4147b34u;  /* 04125290 MOV EAX,0x4147b34 */
    c->eip = 0x4125290u; recomp_jump(c, 0x4125295u); return;
}

void fn_04125295(X86 *RECOMP_CTX c) {
    c->eip = 0x4125295u; recomp_jump(c, 0x4121154u); return;  /* 04125295 JMP 0x4121154 */
}

void fn_041252a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4147b84u;  /* 041252a0 MOV EAX,0x4147b84 */
    c->eip = 0x41252a0u; recomp_jump(c, 0x41252a5u); return;
}

void fn_041252a5(X86 *RECOMP_CTX c) {
    c->eip = 0x41252a5u; recomp_jump(c, 0x4121154u); return;  /* 041252a5 JMP 0x4121154 */
}

void fn_041252b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4147bd4u;  /* 041252b0 MOV EAX,0x4147bd4 */
    c->eip = 0x41252b0u; recomp_jump(c, 0x41252b5u); return;
}

void fn_041252b5(X86 *RECOMP_CTX c) {
    c->eip = 0x41252b5u; recomp_jump(c, 0x4121154u); return;  /* 041252b5 JMP 0x4121154 */
}

void fn_041252c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4147c24u;  /* 041252c0 MOV EAX,0x4147c24 */
    c->eip = 0x41252c0u; recomp_jump(c, 0x41252c5u); return;
}

void fn_041252c5(X86 *RECOMP_CTX c) {
    c->eip = 0x41252c5u; recomp_jump(c, 0x4121154u); return;  /* 041252c5 JMP 0x4121154 */
}

void fn_041252d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4147c74u;  /* 041252d0 MOV EAX,0x4147c74 */
    c->eip = 0x41252d0u; recomp_jump(c, 0x41252d5u); return;
}

void fn_041252d5(X86 *RECOMP_CTX c) {
    c->eip = 0x41252d5u; recomp_jump(c, 0x4121154u); return;  /* 041252d5 JMP 0x4121154 */
}

void fn_041252e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4147cc4u;  /* 041252e0 MOV EAX,0x4147cc4 */
    c->eip = 0x41252e0u; recomp_jump(c, 0x41252e5u); return;
}

void fn_041252e5(X86 *RECOMP_CTX c) {
    c->eip = 0x41252e5u; recomp_jump(c, 0x4121154u); return;  /* 041252e5 JMP 0x4121154 */
}

void fn_041252f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4147d14u;  /* 041252f0 MOV EAX,0x4147d14 */
    c->eip = 0x41252f0u; recomp_jump(c, 0x41252f5u); return;
}

void fn_041252f5(X86 *RECOMP_CTX c) {
    c->eip = 0x41252f5u; recomp_jump(c, 0x4121154u); return;  /* 041252f5 JMP 0x4121154 */
}

void fn_04125300(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4147d64u;  /* 04125300 MOV EAX,0x4147d64 */
    c->eip = 0x4125300u; recomp_jump(c, 0x4125305u); return;
}

void fn_04125305(X86 *RECOMP_CTX c) {
    c->eip = 0x4125305u; recomp_jump(c, 0x4121154u); return;  /* 04125305 JMP 0x4121154 */
}

void fn_04125310(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4147db4u;  /* 04125310 MOV EAX,0x4147db4 */
    c->eip = 0x4125310u; recomp_jump(c, 0x4125315u); return;
}

void fn_04125315(X86 *RECOMP_CTX c) {
    c->eip = 0x4125315u; recomp_jump(c, 0x4121154u); return;  /* 04125315 JMP 0x4121154 */
}

void fn_04125320(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4147e38u;  /* 04125320 MOV EAX,0x4147e38 */
    c->eip = 0x4125320u; recomp_jump(c, 0x4125325u); return;
}

void fn_04125325(X86 *RECOMP_CTX c) {
    c->eip = 0x4125325u; recomp_jump(c, 0x4121154u); return;  /* 04125325 JMP 0x4121154 */
}

void fn_04125330(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4147ebcu;  /* 04125330 MOV EAX,0x4147ebc */
    c->eip = 0x4125330u; recomp_jump(c, 0x4125335u); return;
}

void fn_04125335(X86 *RECOMP_CTX c) {
    c->eip = 0x4125335u; recomp_jump(c, 0x4121154u); return;  /* 04125335 JMP 0x4121154 */
}

void fn_04125340(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4147f0cu;  /* 04125340 MOV EAX,0x4147f0c */
    c->eip = 0x4125340u; recomp_jump(c, 0x4125345u); return;
}

void fn_04125345(X86 *RECOMP_CTX c) {
    c->eip = 0x4125345u; recomp_jump(c, 0x4121154u); return;  /* 04125345 JMP 0x4121154 */
}

void fn_04125350(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4147f5cu;  /* 04125350 MOV EAX,0x4147f5c */
    c->eip = 0x4125350u; recomp_jump(c, 0x4125355u); return;
}

void fn_04125355(X86 *RECOMP_CTX c) {
    c->eip = 0x4125355u; recomp_jump(c, 0x4121154u); return;  /* 04125355 JMP 0x4121154 */
}

void fn_04125360(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4147facu;  /* 04125360 MOV EAX,0x4147fac */
    c->eip = 0x4125360u; recomp_jump(c, 0x4125365u); return;
}

void fn_04125365(X86 *RECOMP_CTX c) {
    c->eip = 0x4125365u; recomp_jump(c, 0x4121154u); return;  /* 04125365 JMP 0x4121154 */
}

void fn_04125370(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148030u;  /* 04125370 MOV EAX,0x4148030 */
    c->eip = 0x4125370u; recomp_jump(c, 0x4125375u); return;
}

void fn_04125375(X86 *RECOMP_CTX c) {
    c->eip = 0x4125375u; recomp_jump(c, 0x4121154u); return;  /* 04125375 JMP 0x4121154 */
}

void fn_04125380(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148080u;  /* 04125380 MOV EAX,0x4148080 */
    c->eip = 0x4125380u; recomp_jump(c, 0x4125385u); return;
}

void fn_04125385(X86 *RECOMP_CTX c) {
    c->eip = 0x4125385u; recomp_jump(c, 0x4121154u); return;  /* 04125385 JMP 0x4121154 */
}

void fn_04125390(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41480d0u;  /* 04125390 MOV EAX,0x41480d0 */
    c->eip = 0x4125390u; recomp_jump(c, 0x4125395u); return;
}

void fn_04125395(X86 *RECOMP_CTX c) {
    c->eip = 0x4125395u; recomp_jump(c, 0x4121154u); return;  /* 04125395 JMP 0x4121154 */
}

void fn_041253a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148120u;  /* 041253a0 MOV EAX,0x4148120 */
    c->eip = 0x41253a0u; recomp_jump(c, 0x41253a5u); return;
}

void fn_041253a5(X86 *RECOMP_CTX c) {
    c->eip = 0x41253a5u; recomp_jump(c, 0x4121154u); return;  /* 041253a5 JMP 0x4121154 */
}

void fn_041253b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148170u;  /* 041253b0 MOV EAX,0x4148170 */
    c->eip = 0x41253b0u; recomp_jump(c, 0x41253b5u); return;
}

void fn_041253b5(X86 *RECOMP_CTX c) {
    c->eip = 0x41253b5u; recomp_jump(c, 0x4121154u); return;  /* 041253b5 JMP 0x4121154 */
}

void fn_041253c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41481c0u;  /* 041253c0 MOV EAX,0x41481c0 */
    c->eip = 0x41253c0u; recomp_jump(c, 0x41253c5u); return;
}

void fn_041253c5(X86 *RECOMP_CTX c) {
    c->eip = 0x41253c5u; recomp_jump(c, 0x4121154u); return;  /* 041253c5 JMP 0x4121154 */
}

void fn_041253d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148210u;  /* 041253d0 MOV EAX,0x4148210 */
    c->eip = 0x41253d0u; recomp_jump(c, 0x41253d5u); return;
}

void fn_041253d5(X86 *RECOMP_CTX c) {
    c->eip = 0x41253d5u; recomp_jump(c, 0x4121154u); return;  /* 041253d5 JMP 0x4121154 */
}

void fn_041253e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148260u;  /* 041253e0 MOV EAX,0x4148260 */
    c->eip = 0x41253e0u; recomp_jump(c, 0x41253e5u); return;
}

void fn_041253e5(X86 *RECOMP_CTX c) {
    c->eip = 0x41253e5u; recomp_jump(c, 0x4121154u); return;  /* 041253e5 JMP 0x4121154 */
}

void fn_041253f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41482b0u;  /* 041253f0 MOV EAX,0x41482b0 */
    c->eip = 0x41253f0u; recomp_jump(c, 0x41253f5u); return;
}

void fn_041253f5(X86 *RECOMP_CTX c) {
    c->eip = 0x41253f5u; recomp_jump(c, 0x4121154u); return;  /* 041253f5 JMP 0x4121154 */
}

void fn_04125400(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148300u;  /* 04125400 MOV EAX,0x4148300 */
    c->eip = 0x4125400u; recomp_jump(c, 0x4125405u); return;
}

void fn_04125405(X86 *RECOMP_CTX c) {
    c->eip = 0x4125405u; recomp_jump(c, 0x4121154u); return;  /* 04125405 JMP 0x4121154 */
}

void fn_04125410(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148350u;  /* 04125410 MOV EAX,0x4148350 */
    c->eip = 0x4125410u; recomp_jump(c, 0x4125415u); return;
}

void fn_04125415(X86 *RECOMP_CTX c) {
    c->eip = 0x4125415u; recomp_jump(c, 0x4121154u); return;  /* 04125415 JMP 0x4121154 */
}

void fn_04125420(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41483a0u;  /* 04125420 MOV EAX,0x41483a0 */
    c->eip = 0x4125420u; recomp_jump(c, 0x4125425u); return;
}

void fn_04125425(X86 *RECOMP_CTX c) {
    c->eip = 0x4125425u; recomp_jump(c, 0x4121154u); return;  /* 04125425 JMP 0x4121154 */
}

void fn_04125430(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41483f0u;  /* 04125430 MOV EAX,0x41483f0 */
    c->eip = 0x4125430u; recomp_jump(c, 0x4125435u); return;
}

void fn_04125435(X86 *RECOMP_CTX c) {
    c->eip = 0x4125435u; recomp_jump(c, 0x4121154u); return;  /* 04125435 JMP 0x4121154 */
}

void fn_04125440(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148440u;  /* 04125440 MOV EAX,0x4148440 */
    c->eip = 0x4125440u; recomp_jump(c, 0x4125445u); return;
}

void fn_04125445(X86 *RECOMP_CTX c) {
    c->eip = 0x4125445u; recomp_jump(c, 0x4121154u); return;  /* 04125445 JMP 0x4121154 */
}

void fn_04125450(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148490u;  /* 04125450 MOV EAX,0x4148490 */
    c->eip = 0x4125450u; recomp_jump(c, 0x4125455u); return;
}

void fn_04125455(X86 *RECOMP_CTX c) {
    c->eip = 0x4125455u; recomp_jump(c, 0x4121154u); return;  /* 04125455 JMP 0x4121154 */
}

void fn_04125460(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148514u;  /* 04125460 MOV EAX,0x4148514 */
    c->eip = 0x4125460u; recomp_jump(c, 0x4125465u); return;
}

void fn_04125465(X86 *RECOMP_CTX c) {
    c->eip = 0x4125465u; recomp_jump(c, 0x4121154u); return;  /* 04125465 JMP 0x4121154 */
}

void fn_04125470(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148598u;  /* 04125470 MOV EAX,0x4148598 */
    c->eip = 0x4125470u; recomp_jump(c, 0x4125475u); return;
}

void fn_04125475(X86 *RECOMP_CTX c) {
    c->eip = 0x4125475u; recomp_jump(c, 0x4121154u); return;  /* 04125475 JMP 0x4121154 */
}

void fn_04125480(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41485e8u;  /* 04125480 MOV EAX,0x41485e8 */
    c->eip = 0x4125480u; recomp_jump(c, 0x4125485u); return;
}

void fn_04125485(X86 *RECOMP_CTX c) {
    c->eip = 0x4125485u; recomp_jump(c, 0x4121154u); return;  /* 04125485 JMP 0x4121154 */
}

void fn_04125490(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148638u;  /* 04125490 MOV EAX,0x4148638 */
    c->eip = 0x4125490u; recomp_jump(c, 0x4125495u); return;
}

void fn_04125495(X86 *RECOMP_CTX c) {
    c->eip = 0x4125495u; recomp_jump(c, 0x4121154u); return;  /* 04125495 JMP 0x4121154 */
}

void fn_041254a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148688u;  /* 041254a0 MOV EAX,0x4148688 */
    c->eip = 0x41254a0u; recomp_jump(c, 0x41254a5u); return;
}

void fn_041254a5(X86 *RECOMP_CTX c) {
    c->eip = 0x41254a5u; recomp_jump(c, 0x4121154u); return;  /* 041254a5 JMP 0x4121154 */
}

void fn_041254b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41486d8u;  /* 041254b0 MOV EAX,0x41486d8 */
    c->eip = 0x41254b0u; recomp_jump(c, 0x41254b5u); return;
}

void fn_041254b5(X86 *RECOMP_CTX c) {
    c->eip = 0x41254b5u; recomp_jump(c, 0x4121154u); return;  /* 041254b5 JMP 0x4121154 */
}

void fn_041254c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148728u;  /* 041254c0 MOV EAX,0x4148728 */
    c->eip = 0x41254c0u; recomp_jump(c, 0x41254c5u); return;
}

void fn_041254c5(X86 *RECOMP_CTX c) {
    c->eip = 0x41254c5u; recomp_jump(c, 0x4121154u); return;  /* 041254c5 JMP 0x4121154 */
}

void fn_041254d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148778u;  /* 041254d0 MOV EAX,0x4148778 */
    c->eip = 0x41254d0u; recomp_jump(c, 0x41254d5u); return;
}

void fn_041254d5(X86 *RECOMP_CTX c) {
    c->eip = 0x41254d5u; recomp_jump(c, 0x4121154u); return;  /* 041254d5 JMP 0x4121154 */
}

void fn_041254e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41487c8u;  /* 041254e0 MOV EAX,0x41487c8 */
    c->eip = 0x41254e0u; recomp_jump(c, 0x41254e5u); return;
}

void fn_041254e5(X86 *RECOMP_CTX c) {
    c->eip = 0x41254e5u; recomp_jump(c, 0x4121154u); return;  /* 041254e5 JMP 0x4121154 */
}

void fn_041254f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148818u;  /* 041254f0 MOV EAX,0x4148818 */
    c->eip = 0x41254f0u; recomp_jump(c, 0x41254f5u); return;
}

void fn_041254f5(X86 *RECOMP_CTX c) {
    c->eip = 0x41254f5u; recomp_jump(c, 0x4121154u); return;  /* 041254f5 JMP 0x4121154 */
}

void fn_04125500(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148868u;  /* 04125500 MOV EAX,0x4148868 */
    c->eip = 0x4125500u; recomp_jump(c, 0x4125505u); return;
}

void fn_04125505(X86 *RECOMP_CTX c) {
    c->eip = 0x4125505u; recomp_jump(c, 0x4121154u); return;  /* 04125505 JMP 0x4121154 */
}

void fn_04125510(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41488b8u;  /* 04125510 MOV EAX,0x41488b8 */
    c->eip = 0x4125510u; recomp_jump(c, 0x4125515u); return;
}

void fn_04125515(X86 *RECOMP_CTX c) {
    c->eip = 0x4125515u; recomp_jump(c, 0x4121154u); return;  /* 04125515 JMP 0x4121154 */
}

void fn_04125520(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148908u;  /* 04125520 MOV EAX,0x4148908 */
    c->eip = 0x4125520u; recomp_jump(c, 0x4125525u); return;
}

void fn_04125525(X86 *RECOMP_CTX c) {
    c->eip = 0x4125525u; recomp_jump(c, 0x4121154u); return;  /* 04125525 JMP 0x4121154 */
}

void fn_04125530(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148958u;  /* 04125530 MOV EAX,0x4148958 */
    c->eip = 0x4125530u; recomp_jump(c, 0x4125535u); return;
}

void fn_04125535(X86 *RECOMP_CTX c) {
    c->eip = 0x4125535u; recomp_jump(c, 0x4121154u); return;  /* 04125535 JMP 0x4121154 */
}

void fn_04125540(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41489a8u;  /* 04125540 MOV EAX,0x41489a8 */
    c->eip = 0x4125540u; recomp_jump(c, 0x4125545u); return;
}

void fn_04125545(X86 *RECOMP_CTX c) {
    c->eip = 0x4125545u; recomp_jump(c, 0x4121154u); return;  /* 04125545 JMP 0x4121154 */
}

void fn_04125550(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41489f8u;  /* 04125550 MOV EAX,0x41489f8 */
    c->eip = 0x4125550u; recomp_jump(c, 0x4125555u); return;
}

void fn_04125555(X86 *RECOMP_CTX c) {
    c->eip = 0x4125555u; recomp_jump(c, 0x4121154u); return;  /* 04125555 JMP 0x4121154 */
}

void fn_04125560(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148a48u;  /* 04125560 MOV EAX,0x4148a48 */
    c->eip = 0x4125560u; recomp_jump(c, 0x4125565u); return;
}

void fn_04125565(X86 *RECOMP_CTX c) {
    c->eip = 0x4125565u; recomp_jump(c, 0x4121154u); return;  /* 04125565 JMP 0x4121154 */
}

void fn_04125570(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148a98u;  /* 04125570 MOV EAX,0x4148a98 */
    c->eip = 0x4125570u; recomp_jump(c, 0x4125575u); return;
}

void fn_04125575(X86 *RECOMP_CTX c) {
    c->eip = 0x4125575u; recomp_jump(c, 0x4121154u); return;  /* 04125575 JMP 0x4121154 */
}

void fn_04125580(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148ae8u;  /* 04125580 MOV EAX,0x4148ae8 */
    c->eip = 0x4125580u; recomp_jump(c, 0x4125585u); return;
}

void fn_04125585(X86 *RECOMP_CTX c) {
    c->eip = 0x4125585u; recomp_jump(c, 0x4121154u); return;  /* 04125585 JMP 0x4121154 */
}

void fn_04125590(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148b38u;  /* 04125590 MOV EAX,0x4148b38 */
    c->eip = 0x4125590u; recomp_jump(c, 0x4125595u); return;
}

void fn_04125595(X86 *RECOMP_CTX c) {
    c->eip = 0x4125595u; recomp_jump(c, 0x4121154u); return;  /* 04125595 JMP 0x4121154 */
}

void fn_041255a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148b88u;  /* 041255a0 MOV EAX,0x4148b88 */
    c->eip = 0x41255a0u; recomp_jump(c, 0x41255a5u); return;
}

void fn_041255a5(X86 *RECOMP_CTX c) {
    c->eip = 0x41255a5u; recomp_jump(c, 0x4121154u); return;  /* 041255a5 JMP 0x4121154 */
}

void fn_041255b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148bd8u;  /* 041255b0 MOV EAX,0x4148bd8 */
    c->eip = 0x41255b0u; recomp_jump(c, 0x41255b5u); return;
}

void fn_041255b5(X86 *RECOMP_CTX c) {
    c->eip = 0x41255b5u; recomp_jump(c, 0x4121154u); return;  /* 041255b5 JMP 0x4121154 */
}

void fn_041255c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148c28u;  /* 041255c0 MOV EAX,0x4148c28 */
    c->eip = 0x41255c0u; recomp_jump(c, 0x41255c5u); return;
}

void fn_041255c5(X86 *RECOMP_CTX c) {
    c->eip = 0x41255c5u; recomp_jump(c, 0x4121154u); return;  /* 041255c5 JMP 0x4121154 */
}

void fn_041255d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148c78u;  /* 041255d0 MOV EAX,0x4148c78 */
    c->eip = 0x41255d0u; recomp_jump(c, 0x41255d5u); return;
}

void fn_041255d5(X86 *RECOMP_CTX c) {
    c->eip = 0x41255d5u; recomp_jump(c, 0x4121154u); return;  /* 041255d5 JMP 0x4121154 */
}

void fn_041255e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148cc8u;  /* 041255e0 MOV EAX,0x4148cc8 */
    c->eip = 0x41255e0u; recomp_jump(c, 0x41255e5u); return;
}

void fn_041255e5(X86 *RECOMP_CTX c) {
    c->eip = 0x41255e5u; recomp_jump(c, 0x4121154u); return;  /* 041255e5 JMP 0x4121154 */
}

void fn_041255f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148d18u;  /* 041255f0 MOV EAX,0x4148d18 */
    c->eip = 0x41255f0u; recomp_jump(c, 0x41255f5u); return;
}

void fn_041255f5(X86 *RECOMP_CTX c) {
    c->eip = 0x41255f5u; recomp_jump(c, 0x4121154u); return;  /* 041255f5 JMP 0x4121154 */
}

void fn_04125600(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148d68u;  /* 04125600 MOV EAX,0x4148d68 */
    c->eip = 0x4125600u; recomp_jump(c, 0x4125605u); return;
}

void fn_04125605(X86 *RECOMP_CTX c) {
    c->eip = 0x4125605u; recomp_jump(c, 0x4121154u); return;  /* 04125605 JMP 0x4121154 */
}

void fn_04125610(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148decu;  /* 04125610 MOV EAX,0x4148dec */
    c->eip = 0x4125610u; recomp_jump(c, 0x4125615u); return;
}

void fn_04125615(X86 *RECOMP_CTX c) {
    c->eip = 0x4125615u; recomp_jump(c, 0x4121154u); return;  /* 04125615 JMP 0x4121154 */
}

void fn_04125620(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148e3cu;  /* 04125620 MOV EAX,0x4148e3c */
    c->eip = 0x4125620u; recomp_jump(c, 0x4125625u); return;
}

void fn_04125625(X86 *RECOMP_CTX c) {
    c->eip = 0x4125625u; recomp_jump(c, 0x4121154u); return;  /* 04125625 JMP 0x4121154 */
}

void fn_04125630(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148ec0u;  /* 04125630 MOV EAX,0x4148ec0 */
    c->eip = 0x4125630u; recomp_jump(c, 0x4125635u); return;
}

void fn_04125635(X86 *RECOMP_CTX c) {
    c->eip = 0x4125635u; recomp_jump(c, 0x4121154u); return;  /* 04125635 JMP 0x4121154 */
}

void fn_04125640(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148f44u;  /* 04125640 MOV EAX,0x4148f44 */
    c->eip = 0x4125640u; recomp_jump(c, 0x4125645u); return;
}

void fn_04125645(X86 *RECOMP_CTX c) {
    c->eip = 0x4125645u; recomp_jump(c, 0x4121154u); return;  /* 04125645 JMP 0x4121154 */
}

void fn_04125650(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4148fc8u;  /* 04125650 MOV EAX,0x4148fc8 */
    c->eip = 0x4125650u; recomp_jump(c, 0x4125655u); return;
}

void fn_04125655(X86 *RECOMP_CTX c) {
    c->eip = 0x4125655u; recomp_jump(c, 0x4121154u); return;  /* 04125655 JMP 0x4121154 */
}

void fn_04125660(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4149018u;  /* 04125660 MOV EAX,0x4149018 */
    c->eip = 0x4125660u; recomp_jump(c, 0x4125665u); return;
}

void fn_04125665(X86 *RECOMP_CTX c) {
    c->eip = 0x4125665u; recomp_jump(c, 0x4121154u); return;  /* 04125665 JMP 0x4121154 */
}

void fn_04125670(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4149068u;  /* 04125670 MOV EAX,0x4149068 */
    c->eip = 0x4125670u; recomp_jump(c, 0x4125675u); return;
}

void fn_04125675(X86 *RECOMP_CTX c) {
    c->eip = 0x4125675u; recomp_jump(c, 0x4121154u); return;  /* 04125675 JMP 0x4121154 */
}

void fn_04125680(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41490b8u;  /* 04125680 MOV EAX,0x41490b8 */
    c->eip = 0x4125680u; recomp_jump(c, 0x4125685u); return;
}

void fn_04125685(X86 *RECOMP_CTX c) {
    c->eip = 0x4125685u; recomp_jump(c, 0x4121154u); return;  /* 04125685 JMP 0x4121154 */
}

void fn_04125690(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4149108u;  /* 04125690 MOV EAX,0x4149108 */
    c->eip = 0x4125690u; recomp_jump(c, 0x4125695u); return;
}

void fn_04125695(X86 *RECOMP_CTX c) {
    c->eip = 0x4125695u; recomp_jump(c, 0x4121154u); return;  /* 04125695 JMP 0x4121154 */
}

void fn_041256a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4149158u;  /* 041256a0 MOV EAX,0x4149158 */
    c->eip = 0x41256a0u; recomp_jump(c, 0x41256a5u); return;
}

void fn_041256a5(X86 *RECOMP_CTX c) {
    c->eip = 0x41256a5u; recomp_jump(c, 0x4121154u); return;  /* 041256a5 JMP 0x4121154 */
}

void fn_041256b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41491a8u;  /* 041256b0 MOV EAX,0x41491a8 */
    c->eip = 0x41256b0u; recomp_jump(c, 0x41256b5u); return;
}

void fn_041256b5(X86 *RECOMP_CTX c) {
    c->eip = 0x41256b5u; recomp_jump(c, 0x4121154u); return;  /* 041256b5 JMP 0x4121154 */
}

void fn_041256c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414922cu;  /* 041256c0 MOV EAX,0x414922c */
    c->eip = 0x41256c0u; recomp_jump(c, 0x41256c5u); return;
}

void fn_041256c5(X86 *RECOMP_CTX c) {
    c->eip = 0x41256c5u; recomp_jump(c, 0x4121154u); return;  /* 041256c5 JMP 0x4121154 */
}

void fn_041256d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41492b0u;  /* 041256d0 MOV EAX,0x41492b0 */
    c->eip = 0x41256d0u; recomp_jump(c, 0x41256d5u); return;
}

void fn_041256d5(X86 *RECOMP_CTX c) {
    c->eip = 0x41256d5u; recomp_jump(c, 0x4121154u); return;  /* 041256d5 JMP 0x4121154 */
}

void fn_041256e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4149300u;  /* 041256e0 MOV EAX,0x4149300 */
    c->eip = 0x41256e0u; recomp_jump(c, 0x41256e5u); return;
}

void fn_041256e5(X86 *RECOMP_CTX c) {
    c->eip = 0x41256e5u; recomp_jump(c, 0x4121154u); return;  /* 041256e5 JMP 0x4121154 */
}

void fn_041256f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4149350u;  /* 041256f0 MOV EAX,0x4149350 */
    c->eip = 0x41256f0u; recomp_jump(c, 0x41256f5u); return;
}

void fn_041256f5(X86 *RECOMP_CTX c) {
    c->eip = 0x41256f5u; recomp_jump(c, 0x4121154u); return;  /* 041256f5 JMP 0x4121154 */
}

void fn_04125700(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41493a0u;  /* 04125700 MOV EAX,0x41493a0 */
    c->eip = 0x4125700u; recomp_jump(c, 0x4125705u); return;
}

void fn_04125705(X86 *RECOMP_CTX c) {
    c->eip = 0x4125705u; recomp_jump(c, 0x4121154u); return;  /* 04125705 JMP 0x4121154 */
}

void fn_04125710(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41493f0u;  /* 04125710 MOV EAX,0x41493f0 */
    c->eip = 0x4125710u; recomp_jump(c, 0x4125715u); return;
}

void fn_04125715(X86 *RECOMP_CTX c) {
    c->eip = 0x4125715u; recomp_jump(c, 0x4121154u); return;  /* 04125715 JMP 0x4121154 */
}

void fn_04125720(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4149474u;  /* 04125720 MOV EAX,0x4149474 */
    c->eip = 0x4125720u; recomp_jump(c, 0x4125725u); return;
}

void fn_04125725(X86 *RECOMP_CTX c) {
    c->eip = 0x4125725u; recomp_jump(c, 0x4121154u); return;  /* 04125725 JMP 0x4121154 */
}

void fn_04125730(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41494c4u;  /* 04125730 MOV EAX,0x41494c4 */
    c->eip = 0x4125730u; recomp_jump(c, 0x4125735u); return;
}

void fn_04125735(X86 *RECOMP_CTX c) {
    c->eip = 0x4125735u; recomp_jump(c, 0x4121154u); return;  /* 04125735 JMP 0x4121154 */
}

void fn_04125740(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4149514u;  /* 04125740 MOV EAX,0x4149514 */
    c->eip = 0x4125740u; recomp_jump(c, 0x4125745u); return;
}

void fn_04125745(X86 *RECOMP_CTX c) {
    c->eip = 0x4125745u; recomp_jump(c, 0x4121154u); return;  /* 04125745 JMP 0x4121154 */
}

void fn_04125750(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4149564u;  /* 04125750 MOV EAX,0x4149564 */
    c->eip = 0x4125750u; recomp_jump(c, 0x4125755u); return;
}

void fn_04125755(X86 *RECOMP_CTX c) {
    c->eip = 0x4125755u; recomp_jump(c, 0x4121154u); return;  /* 04125755 JMP 0x4121154 */
}

void fn_04125760(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41495b4u;  /* 04125760 MOV EAX,0x41495b4 */
    c->eip = 0x4125760u; recomp_jump(c, 0x4125765u); return;
}

void fn_04125765(X86 *RECOMP_CTX c) {
    c->eip = 0x4125765u; recomp_jump(c, 0x4121154u); return;  /* 04125765 JMP 0x4121154 */
}

void fn_04125770(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4149638u;  /* 04125770 MOV EAX,0x4149638 */
    c->eip = 0x4125770u; recomp_jump(c, 0x4125775u); return;
}

void fn_04125775(X86 *RECOMP_CTX c) {
    c->eip = 0x4125775u; recomp_jump(c, 0x4121154u); return;  /* 04125775 JMP 0x4121154 */
}

void fn_04125780(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41496bcu;  /* 04125780 MOV EAX,0x41496bc */
    c->eip = 0x4125780u; recomp_jump(c, 0x4125785u); return;
}

void fn_04125785(X86 *RECOMP_CTX c) {
    c->eip = 0x4125785u; recomp_jump(c, 0x4121154u); return;  /* 04125785 JMP 0x4121154 */
}

void fn_04125790(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414970cu;  /* 04125790 MOV EAX,0x414970c */
    c->eip = 0x4125790u; recomp_jump(c, 0x4125795u); return;
}

void fn_04125795(X86 *RECOMP_CTX c) {
    c->eip = 0x4125795u; recomp_jump(c, 0x4121154u); return;  /* 04125795 JMP 0x4121154 */
}

void fn_041257a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414975cu;  /* 041257a0 MOV EAX,0x414975c */
    c->eip = 0x41257a0u; recomp_jump(c, 0x41257a5u); return;
}

void fn_041257a5(X86 *RECOMP_CTX c) {
    c->eip = 0x41257a5u; recomp_jump(c, 0x4121154u); return;  /* 041257a5 JMP 0x4121154 */
}

void fn_041257b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41497acu;  /* 041257b0 MOV EAX,0x41497ac */
    c->eip = 0x41257b0u; recomp_jump(c, 0x41257b5u); return;
}

void fn_041257b5(X86 *RECOMP_CTX c) {
    c->eip = 0x41257b5u; recomp_jump(c, 0x4121154u); return;  /* 041257b5 JMP 0x4121154 */
}

void fn_041257c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4149830u;  /* 041257c0 MOV EAX,0x4149830 */
    c->eip = 0x41257c0u; recomp_jump(c, 0x41257c5u); return;
}

void fn_041257c5(X86 *RECOMP_CTX c) {
    c->eip = 0x41257c5u; recomp_jump(c, 0x4121154u); return;  /* 041257c5 JMP 0x4121154 */
}

void fn_041257d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4149880u;  /* 041257d0 MOV EAX,0x4149880 */
    c->eip = 0x41257d0u; recomp_jump(c, 0x41257d5u); return;
}

void fn_041257d5(X86 *RECOMP_CTX c) {
    c->eip = 0x41257d5u; recomp_jump(c, 0x4121154u); return;  /* 041257d5 JMP 0x4121154 */
}

void fn_041257e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41498d0u;  /* 041257e0 MOV EAX,0x41498d0 */
    c->eip = 0x41257e0u; recomp_jump(c, 0x41257e5u); return;
}

void fn_041257e5(X86 *RECOMP_CTX c) {
    c->eip = 0x41257e5u; recomp_jump(c, 0x4121154u); return;  /* 041257e5 JMP 0x4121154 */
}

void fn_041257f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4149920u;  /* 041257f0 MOV EAX,0x4149920 */
    c->eip = 0x41257f0u; recomp_jump(c, 0x41257f5u); return;
}

void fn_041257f5(X86 *RECOMP_CTX c) {
    c->eip = 0x41257f5u; recomp_jump(c, 0x4121154u); return;  /* 041257f5 JMP 0x4121154 */
}

void fn_04125800(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4149970u;  /* 04125800 MOV EAX,0x4149970 */
    c->eip = 0x4125800u; recomp_jump(c, 0x4125805u); return;
}

void fn_04125805(X86 *RECOMP_CTX c) {
    c->eip = 0x4125805u; recomp_jump(c, 0x4121154u); return;  /* 04125805 JMP 0x4121154 */
}

void fn_04125810(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41499c0u;  /* 04125810 MOV EAX,0x41499c0 */
    c->eip = 0x4125810u; recomp_jump(c, 0x4125815u); return;
}

void fn_04125815(X86 *RECOMP_CTX c) {
    c->eip = 0x4125815u; recomp_jump(c, 0x4121154u); return;  /* 04125815 JMP 0x4121154 */
}

void fn_04125820(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4149a10u;  /* 04125820 MOV EAX,0x4149a10 */
    c->eip = 0x4125820u; recomp_jump(c, 0x4125825u); return;
}

void fn_04125825(X86 *RECOMP_CTX c) {
    c->eip = 0x4125825u; recomp_jump(c, 0x4121154u); return;  /* 04125825 JMP 0x4121154 */
}

void fn_04125830(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4149a94u;  /* 04125830 MOV EAX,0x4149a94 */
    c->eip = 0x4125830u; recomp_jump(c, 0x4125835u); return;
}

void fn_04125835(X86 *RECOMP_CTX c) {
    c->eip = 0x4125835u; recomp_jump(c, 0x4121154u); return;  /* 04125835 JMP 0x4121154 */
}

void fn_04125840(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4149b18u;  /* 04125840 MOV EAX,0x4149b18 */
    c->eip = 0x4125840u; recomp_jump(c, 0x4125845u); return;
}

void fn_04125845(X86 *RECOMP_CTX c) {
    c->eip = 0x4125845u; recomp_jump(c, 0x4121154u); return;  /* 04125845 JMP 0x4121154 */
}

void fn_04125850(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4149b68u;  /* 04125850 MOV EAX,0x4149b68 */
    c->eip = 0x4125850u; recomp_jump(c, 0x4125855u); return;
}

void fn_04125855(X86 *RECOMP_CTX c) {
    c->eip = 0x4125855u; recomp_jump(c, 0x4121154u); return;  /* 04125855 JMP 0x4121154 */
}

void fn_04125860(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4149becu;  /* 04125860 MOV EAX,0x4149bec */
    c->eip = 0x4125860u; recomp_jump(c, 0x4125865u); return;
}

void fn_04125865(X86 *RECOMP_CTX c) {
    c->eip = 0x4125865u; recomp_jump(c, 0x4121154u); return;  /* 04125865 JMP 0x4121154 */
}

void fn_04125870(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4149c3cu;  /* 04125870 MOV EAX,0x4149c3c */
    c->eip = 0x4125870u; recomp_jump(c, 0x4125875u); return;
}

void fn_04125875(X86 *RECOMP_CTX c) {
    c->eip = 0x4125875u; recomp_jump(c, 0x4121154u); return;  /* 04125875 JMP 0x4121154 */
}

void fn_04125880(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4149c8cu;  /* 04125880 MOV EAX,0x4149c8c */
    c->eip = 0x4125880u; recomp_jump(c, 0x4125885u); return;
}

void fn_04125885(X86 *RECOMP_CTX c) {
    c->eip = 0x4125885u; recomp_jump(c, 0x4121154u); return;  /* 04125885 JMP 0x4121154 */
}

void fn_04125890(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4149cdcu;  /* 04125890 MOV EAX,0x4149cdc */
    c->eip = 0x4125890u; recomp_jump(c, 0x4125895u); return;
}

void fn_04125895(X86 *RECOMP_CTX c) {
    c->eip = 0x4125895u; recomp_jump(c, 0x4121154u); return;  /* 04125895 JMP 0x4121154 */
}

void fn_041258a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4149d2cu;  /* 041258a0 MOV EAX,0x4149d2c */
    c->eip = 0x41258a0u; recomp_jump(c, 0x41258a5u); return;
}

void fn_041258a5(X86 *RECOMP_CTX c) {
    c->eip = 0x41258a5u; recomp_jump(c, 0x4121154u); return;  /* 041258a5 JMP 0x4121154 */
}

void fn_041258b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4149d7cu;  /* 041258b0 MOV EAX,0x4149d7c */
    c->eip = 0x41258b0u; recomp_jump(c, 0x41258b5u); return;
}

void fn_041258b5(X86 *RECOMP_CTX c) {
    c->eip = 0x41258b5u; recomp_jump(c, 0x4121154u); return;  /* 041258b5 JMP 0x4121154 */
}

void fn_041258c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4149dccu;  /* 041258c0 MOV EAX,0x4149dcc */
    c->eip = 0x41258c0u; recomp_jump(c, 0x41258c5u); return;
}

void fn_041258c5(X86 *RECOMP_CTX c) {
    c->eip = 0x41258c5u; recomp_jump(c, 0x4121154u); return;  /* 041258c5 JMP 0x4121154 */
}

void fn_041258d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4149e1cu;  /* 041258d0 MOV EAX,0x4149e1c */
    c->eip = 0x41258d0u; recomp_jump(c, 0x41258d5u); return;
}

void fn_041258d5(X86 *RECOMP_CTX c) {
    c->eip = 0x41258d5u; recomp_jump(c, 0x4121154u); return;  /* 041258d5 JMP 0x4121154 */
}

void fn_041258e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4149e6cu;  /* 041258e0 MOV EAX,0x4149e6c */
    c->eip = 0x41258e0u; recomp_jump(c, 0x41258e5u); return;
}

void fn_041258e5(X86 *RECOMP_CTX c) {
    c->eip = 0x41258e5u; recomp_jump(c, 0x4121154u); return;  /* 041258e5 JMP 0x4121154 */
}

void fn_041258f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4149ef0u;  /* 041258f0 MOV EAX,0x4149ef0 */
    c->eip = 0x41258f0u; recomp_jump(c, 0x41258f5u); return;
}

void fn_041258f5(X86 *RECOMP_CTX c) {
    c->eip = 0x41258f5u; recomp_jump(c, 0x4121154u); return;  /* 041258f5 JMP 0x4121154 */
}

void fn_04125900(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4149f40u;  /* 04125900 MOV EAX,0x4149f40 */
    c->eip = 0x4125900u; recomp_jump(c, 0x4125905u); return;
}

void fn_04125905(X86 *RECOMP_CTX c) {
    c->eip = 0x4125905u; recomp_jump(c, 0x4121154u); return;  /* 04125905 JMP 0x4121154 */
}

void fn_04125910(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4149fc4u;  /* 04125910 MOV EAX,0x4149fc4 */
    c->eip = 0x4125910u; recomp_jump(c, 0x4125915u); return;
}

void fn_04125915(X86 *RECOMP_CTX c) {
    c->eip = 0x4125915u; recomp_jump(c, 0x4121154u); return;  /* 04125915 JMP 0x4121154 */
}

void fn_04125920(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414a048u;  /* 04125920 MOV EAX,0x414a048 */
    c->eip = 0x4125920u; recomp_jump(c, 0x4125925u); return;
}

void fn_04125925(X86 *RECOMP_CTX c) {
    c->eip = 0x4125925u; recomp_jump(c, 0x4121154u); return;  /* 04125925 JMP 0x4121154 */
}

void fn_04125930(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414a098u;  /* 04125930 MOV EAX,0x414a098 */
    c->eip = 0x4125930u; recomp_jump(c, 0x4125935u); return;
}

void fn_04125935(X86 *RECOMP_CTX c) {
    c->eip = 0x4125935u; recomp_jump(c, 0x4121154u); return;  /* 04125935 JMP 0x4121154 */
}

void fn_04125940(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414a0e8u;  /* 04125940 MOV EAX,0x414a0e8 */
    c->eip = 0x4125940u; recomp_jump(c, 0x4125945u); return;
}

void fn_04125945(X86 *RECOMP_CTX c) {
    c->eip = 0x4125945u; recomp_jump(c, 0x4121154u); return;  /* 04125945 JMP 0x4121154 */
}

void fn_04125950(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414a138u;  /* 04125950 MOV EAX,0x414a138 */
    c->eip = 0x4125950u; recomp_jump(c, 0x4125955u); return;
}

void fn_04125955(X86 *RECOMP_CTX c) {
    c->eip = 0x4125955u; recomp_jump(c, 0x4121154u); return;  /* 04125955 JMP 0x4121154 */
}

void fn_04125960(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414a188u;  /* 04125960 MOV EAX,0x414a188 */
    c->eip = 0x4125960u; recomp_jump(c, 0x4125965u); return;
}

void fn_04125965(X86 *RECOMP_CTX c) {
    c->eip = 0x4125965u; recomp_jump(c, 0x4121154u); return;  /* 04125965 JMP 0x4121154 */
}

void fn_04125970(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414a1d8u;  /* 04125970 MOV EAX,0x414a1d8 */
    c->eip = 0x4125970u; recomp_jump(c, 0x4125975u); return;
}

void fn_04125975(X86 *RECOMP_CTX c) {
    c->eip = 0x4125975u; recomp_jump(c, 0x4121154u); return;  /* 04125975 JMP 0x4121154 */
}

void fn_04125980(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414a25cu;  /* 04125980 MOV EAX,0x414a25c */
    c->eip = 0x4125980u; recomp_jump(c, 0x4125985u); return;
}

void fn_04125985(X86 *RECOMP_CTX c) {
    c->eip = 0x4125985u; recomp_jump(c, 0x4121154u); return;  /* 04125985 JMP 0x4121154 */
}

void fn_04125990(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414a2e0u;  /* 04125990 MOV EAX,0x414a2e0 */
    c->eip = 0x4125990u; recomp_jump(c, 0x4125995u); return;
}

void fn_04125995(X86 *RECOMP_CTX c) {
    c->eip = 0x4125995u; recomp_jump(c, 0x4121154u); return;  /* 04125995 JMP 0x4121154 */
}

void fn_041259a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414a330u;  /* 041259a0 MOV EAX,0x414a330 */
    c->eip = 0x41259a0u; recomp_jump(c, 0x41259a5u); return;
}

void fn_041259a5(X86 *RECOMP_CTX c) {
    c->eip = 0x41259a5u; recomp_jump(c, 0x4121154u); return;  /* 041259a5 JMP 0x4121154 */
}

void fn_041259b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414a380u;  /* 041259b0 MOV EAX,0x414a380 */
    c->eip = 0x41259b0u; recomp_jump(c, 0x41259b5u); return;
}

void fn_041259b5(X86 *RECOMP_CTX c) {
    c->eip = 0x41259b5u; recomp_jump(c, 0x4121154u); return;  /* 041259b5 JMP 0x4121154 */
}

void fn_041259c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414a3d0u;  /* 041259c0 MOV EAX,0x414a3d0 */
    c->eip = 0x41259c0u; recomp_jump(c, 0x41259c5u); return;
}

void fn_041259c5(X86 *RECOMP_CTX c) {
    c->eip = 0x41259c5u; recomp_jump(c, 0x4121154u); return;  /* 041259c5 JMP 0x4121154 */
}

void fn_041259d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414a420u;  /* 041259d0 MOV EAX,0x414a420 */
    c->eip = 0x41259d0u; recomp_jump(c, 0x41259d5u); return;
}

void fn_041259d5(X86 *RECOMP_CTX c) {
    c->eip = 0x41259d5u; recomp_jump(c, 0x4121154u); return;  /* 041259d5 JMP 0x4121154 */
}

void fn_041259e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414a470u;  /* 041259e0 MOV EAX,0x414a470 */
    c->eip = 0x41259e0u; recomp_jump(c, 0x41259e5u); return;
}

void fn_041259e5(X86 *RECOMP_CTX c) {
    c->eip = 0x41259e5u; recomp_jump(c, 0x4121154u); return;  /* 041259e5 JMP 0x4121154 */
}

void fn_041259f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414a4c0u;  /* 041259f0 MOV EAX,0x414a4c0 */
    c->eip = 0x41259f0u; recomp_jump(c, 0x41259f5u); return;
}

void fn_041259f5(X86 *RECOMP_CTX c) {
    c->eip = 0x41259f5u; recomp_jump(c, 0x4121154u); return;  /* 041259f5 JMP 0x4121154 */
}

void fn_04125a00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414a510u;  /* 04125a00 MOV EAX,0x414a510 */
    c->eip = 0x4125a00u; recomp_jump(c, 0x4125a05u); return;
}

void fn_04125a05(X86 *RECOMP_CTX c) {
    c->eip = 0x4125a05u; recomp_jump(c, 0x4121154u); return;  /* 04125a05 JMP 0x4121154 */
}

void fn_04125a10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414a560u;  /* 04125a10 MOV EAX,0x414a560 */
    c->eip = 0x4125a10u; recomp_jump(c, 0x4125a15u); return;
}

void fn_04125a15(X86 *RECOMP_CTX c) {
    c->eip = 0x4125a15u; recomp_jump(c, 0x4121154u); return;  /* 04125a15 JMP 0x4121154 */
}

void fn_04125a20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414a5b0u;  /* 04125a20 MOV EAX,0x414a5b0 */
    c->eip = 0x4125a20u; recomp_jump(c, 0x4125a25u); return;
}

void fn_04125a25(X86 *RECOMP_CTX c) {
    c->eip = 0x4125a25u; recomp_jump(c, 0x4121154u); return;  /* 04125a25 JMP 0x4121154 */
}

void fn_04125a30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414a634u;  /* 04125a30 MOV EAX,0x414a634 */
    c->eip = 0x4125a30u; recomp_jump(c, 0x4125a35u); return;
}

void fn_04125a35(X86 *RECOMP_CTX c) {
    c->eip = 0x4125a35u; recomp_jump(c, 0x4121154u); return;  /* 04125a35 JMP 0x4121154 */
}

void fn_04125a40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414a684u;  /* 04125a40 MOV EAX,0x414a684 */
    c->eip = 0x4125a40u; recomp_jump(c, 0x4125a45u); return;
}

void fn_04125a45(X86 *RECOMP_CTX c) {
    c->eip = 0x4125a45u; recomp_jump(c, 0x4121154u); return;  /* 04125a45 JMP 0x4121154 */
}

void fn_04125a50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414a708u;  /* 04125a50 MOV EAX,0x414a708 */
    c->eip = 0x4125a50u; recomp_jump(c, 0x4125a55u); return;
}

void fn_04125a55(X86 *RECOMP_CTX c) {
    c->eip = 0x4125a55u; recomp_jump(c, 0x4121154u); return;  /* 04125a55 JMP 0x4121154 */
}

void fn_04125a60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414a758u;  /* 04125a60 MOV EAX,0x414a758 */
    c->eip = 0x4125a60u; recomp_jump(c, 0x4125a65u); return;
}

void fn_04125a65(X86 *RECOMP_CTX c) {
    c->eip = 0x4125a65u; recomp_jump(c, 0x4121154u); return;  /* 04125a65 JMP 0x4121154 */
}

void fn_04125a70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414a7dcu;  /* 04125a70 MOV EAX,0x414a7dc */
    c->eip = 0x4125a70u; recomp_jump(c, 0x4125a75u); return;
}

void fn_04125a75(X86 *RECOMP_CTX c) {
    c->eip = 0x4125a75u; recomp_jump(c, 0x4121154u); return;  /* 04125a75 JMP 0x4121154 */
}

void fn_04125a80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414a82cu;  /* 04125a80 MOV EAX,0x414a82c */
    c->eip = 0x4125a80u; recomp_jump(c, 0x4125a85u); return;
}

void fn_04125a85(X86 *RECOMP_CTX c) {
    c->eip = 0x4125a85u; recomp_jump(c, 0x4121154u); return;  /* 04125a85 JMP 0x4121154 */
}

void fn_04125a90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414a87cu;  /* 04125a90 MOV EAX,0x414a87c */
    c->eip = 0x4125a90u; recomp_jump(c, 0x4125a95u); return;
}

void fn_04125a95(X86 *RECOMP_CTX c) {
    c->eip = 0x4125a95u; recomp_jump(c, 0x4121154u); return;  /* 04125a95 JMP 0x4121154 */
}

void fn_04125aa0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414a900u;  /* 04125aa0 MOV EAX,0x414a900 */
    c->eip = 0x4125aa0u; recomp_jump(c, 0x4125aa5u); return;
}

void fn_04125aa5(X86 *RECOMP_CTX c) {
    c->eip = 0x4125aa5u; recomp_jump(c, 0x4121154u); return;  /* 04125aa5 JMP 0x4121154 */
}

void fn_04125ab0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414a950u;  /* 04125ab0 MOV EAX,0x414a950 */
    c->eip = 0x4125ab0u; recomp_jump(c, 0x4125ab5u); return;
}

void fn_04125ab5(X86 *RECOMP_CTX c) {
    c->eip = 0x4125ab5u; recomp_jump(c, 0x4121154u); return;  /* 04125ab5 JMP 0x4121154 */
}

void fn_04125ac0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414a9a0u;  /* 04125ac0 MOV EAX,0x414a9a0 */
    c->eip = 0x4125ac0u; recomp_jump(c, 0x4125ac5u); return;
}

void fn_04125ac5(X86 *RECOMP_CTX c) {
    c->eip = 0x4125ac5u; recomp_jump(c, 0x4121154u); return;  /* 04125ac5 JMP 0x4121154 */
}

void fn_04125ad0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414a9f0u;  /* 04125ad0 MOV EAX,0x414a9f0 */
    c->eip = 0x4125ad0u; recomp_jump(c, 0x4125ad5u); return;
}

void fn_04125ad5(X86 *RECOMP_CTX c) {
    c->eip = 0x4125ad5u; recomp_jump(c, 0x4121154u); return;  /* 04125ad5 JMP 0x4121154 */
}

void fn_04125ae0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414aa40u;  /* 04125ae0 MOV EAX,0x414aa40 */
    c->eip = 0x4125ae0u; recomp_jump(c, 0x4125ae5u); return;
}

void fn_04125ae5(X86 *RECOMP_CTX c) {
    c->eip = 0x4125ae5u; recomp_jump(c, 0x4121154u); return;  /* 04125ae5 JMP 0x4121154 */
}

void fn_04125af0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414aa90u;  /* 04125af0 MOV EAX,0x414aa90 */
    c->eip = 0x4125af0u; recomp_jump(c, 0x4125af5u); return;
}

void fn_04125af5(X86 *RECOMP_CTX c) {
    c->eip = 0x4125af5u; recomp_jump(c, 0x4121154u); return;  /* 04125af5 JMP 0x4121154 */
}

void fn_04125b00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414aae0u;  /* 04125b00 MOV EAX,0x414aae0 */
    c->eip = 0x4125b00u; recomp_jump(c, 0x4125b05u); return;
}

void fn_04125b05(X86 *RECOMP_CTX c) {
    c->eip = 0x4125b05u; recomp_jump(c, 0x4121154u); return;  /* 04125b05 JMP 0x4121154 */
}

void fn_04125b10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414ab30u;  /* 04125b10 MOV EAX,0x414ab30 */
    c->eip = 0x4125b10u; recomp_jump(c, 0x4125b15u); return;
}

void fn_04125b15(X86 *RECOMP_CTX c) {
    c->eip = 0x4125b15u; recomp_jump(c, 0x4121154u); return;  /* 04125b15 JMP 0x4121154 */
}

void fn_04125b20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414ab80u;  /* 04125b20 MOV EAX,0x414ab80 */
    c->eip = 0x4125b20u; recomp_jump(c, 0x4125b25u); return;
}

void fn_04125b25(X86 *RECOMP_CTX c) {
    c->eip = 0x4125b25u; recomp_jump(c, 0x4121154u); return;  /* 04125b25 JMP 0x4121154 */
}

void fn_04125b30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414ac04u;  /* 04125b30 MOV EAX,0x414ac04 */
    c->eip = 0x4125b30u; recomp_jump(c, 0x4125b35u); return;
}

void fn_04125b35(X86 *RECOMP_CTX c) {
    c->eip = 0x4125b35u; recomp_jump(c, 0x4121154u); return;  /* 04125b35 JMP 0x4121154 */
}

void fn_04125b40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414ac54u;  /* 04125b40 MOV EAX,0x414ac54 */
    c->eip = 0x4125b40u; recomp_jump(c, 0x4125b45u); return;
}

void fn_04125b45(X86 *RECOMP_CTX c) {
    c->eip = 0x4125b45u; recomp_jump(c, 0x4121154u); return;  /* 04125b45 JMP 0x4121154 */
}

void fn_04125b50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414aca4u;  /* 04125b50 MOV EAX,0x414aca4 */
    c->eip = 0x4125b50u; recomp_jump(c, 0x4125b55u); return;
}

void fn_04125b55(X86 *RECOMP_CTX c) {
    c->eip = 0x4125b55u; recomp_jump(c, 0x4121154u); return;  /* 04125b55 JMP 0x4121154 */
}

void fn_04125b60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414acf4u;  /* 04125b60 MOV EAX,0x414acf4 */
    c->eip = 0x4125b60u; recomp_jump(c, 0x4125b65u); return;
}

void fn_04125b65(X86 *RECOMP_CTX c) {
    c->eip = 0x4125b65u; recomp_jump(c, 0x4121154u); return;  /* 04125b65 JMP 0x4121154 */
}

void fn_04125b70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414ad94u;  /* 04125b70 MOV EAX,0x414ad94 */
    c->eip = 0x4125b70u; recomp_jump(c, 0x4125b75u); return;
}

void fn_04125b75(X86 *RECOMP_CTX c) {
    c->eip = 0x4125b75u; recomp_jump(c, 0x4121154u); return;  /* 04125b75 JMP 0x4121154 */
}

void fn_04125b80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414ad44u;  /* 04125b80 MOV EAX,0x414ad44 */
    c->eip = 0x4125b80u; recomp_jump(c, 0x4125b85u); return;
}

void fn_04125b85(X86 *RECOMP_CTX c) {
    c->eip = 0x4125b85u; recomp_jump(c, 0x4121154u); return;  /* 04125b85 JMP 0x4121154 */
}

void fn_04125b90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414ade4u;  /* 04125b90 MOV EAX,0x414ade4 */
    c->eip = 0x4125b90u; recomp_jump(c, 0x4125b95u); return;
}

void fn_04125b95(X86 *RECOMP_CTX c) {
    c->eip = 0x4125b95u; recomp_jump(c, 0x4121154u); return;  /* 04125b95 JMP 0x4121154 */
}

void fn_04125ba0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414ae34u;  /* 04125ba0 MOV EAX,0x414ae34 */
    c->eip = 0x4125ba0u; recomp_jump(c, 0x4125ba5u); return;
}

void fn_04125ba5(X86 *RECOMP_CTX c) {
    c->eip = 0x4125ba5u; recomp_jump(c, 0x4121154u); return;  /* 04125ba5 JMP 0x4121154 */
}

void fn_04125bb0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414ae84u;  /* 04125bb0 MOV EAX,0x414ae84 */
    c->eip = 0x4125bb0u; recomp_jump(c, 0x4125bb5u); return;
}

void fn_04125bb5(X86 *RECOMP_CTX c) {
    c->eip = 0x4125bb5u; recomp_jump(c, 0x4121154u); return;  /* 04125bb5 JMP 0x4121154 */
}

void fn_04125bc0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414aed4u;  /* 04125bc0 MOV EAX,0x414aed4 */
    c->eip = 0x4125bc0u; recomp_jump(c, 0x4125bc5u); return;
}

void fn_04125bc5(X86 *RECOMP_CTX c) {
    c->eip = 0x4125bc5u; recomp_jump(c, 0x4121154u); return;  /* 04125bc5 JMP 0x4121154 */
}

void fn_04125bd0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414af24u;  /* 04125bd0 MOV EAX,0x414af24 */
    c->eip = 0x4125bd0u; recomp_jump(c, 0x4125bd5u); return;
}

void fn_04125bd5(X86 *RECOMP_CTX c) {
    c->eip = 0x4125bd5u; recomp_jump(c, 0x4121154u); return;  /* 04125bd5 JMP 0x4121154 */
}

void fn_04125be0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414af74u;  /* 04125be0 MOV EAX,0x414af74 */
    c->eip = 0x4125be0u; recomp_jump(c, 0x4125be5u); return;
}

void fn_04125be5(X86 *RECOMP_CTX c) {
    c->eip = 0x4125be5u; recomp_jump(c, 0x4121154u); return;  /* 04125be5 JMP 0x4121154 */
}

void fn_04125bf0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414aff8u;  /* 04125bf0 MOV EAX,0x414aff8 */
    c->eip = 0x4125bf0u; recomp_jump(c, 0x4125bf5u); return;
}

void fn_04125bf5(X86 *RECOMP_CTX c) {
    c->eip = 0x4125bf5u; recomp_jump(c, 0x4121154u); return;  /* 04125bf5 JMP 0x4121154 */
}

void fn_04125c00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414b048u;  /* 04125c00 MOV EAX,0x414b048 */
    c->eip = 0x4125c00u; recomp_jump(c, 0x4125c05u); return;
}

void fn_04125c05(X86 *RECOMP_CTX c) {
    c->eip = 0x4125c05u; recomp_jump(c, 0x4121154u); return;  /* 04125c05 JMP 0x4121154 */
}

void fn_04125c10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414b098u;  /* 04125c10 MOV EAX,0x414b098 */
    c->eip = 0x4125c10u; recomp_jump(c, 0x4125c15u); return;
}

void fn_04125c15(X86 *RECOMP_CTX c) {
    c->eip = 0x4125c15u; recomp_jump(c, 0x4121154u); return;  /* 04125c15 JMP 0x4121154 */
}

void fn_04125c20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414b0e8u;  /* 04125c20 MOV EAX,0x414b0e8 */
    c->eip = 0x4125c20u; recomp_jump(c, 0x4125c25u); return;
}

void fn_04125c25(X86 *RECOMP_CTX c) {
    c->eip = 0x4125c25u; recomp_jump(c, 0x4121154u); return;  /* 04125c25 JMP 0x4121154 */
}

void fn_04125c30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414b138u;  /* 04125c30 MOV EAX,0x414b138 */
    c->eip = 0x4125c30u; recomp_jump(c, 0x4125c35u); return;
}

void fn_04125c35(X86 *RECOMP_CTX c) {
    c->eip = 0x4125c35u; recomp_jump(c, 0x4121154u); return;  /* 04125c35 JMP 0x4121154 */
}

void fn_04125c40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414b188u;  /* 04125c40 MOV EAX,0x414b188 */
    c->eip = 0x4125c40u; recomp_jump(c, 0x4125c45u); return;
}

void fn_04125c45(X86 *RECOMP_CTX c) {
    c->eip = 0x4125c45u; recomp_jump(c, 0x4121154u); return;  /* 04125c45 JMP 0x4121154 */
}

void fn_04125c50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414b1d8u;  /* 04125c50 MOV EAX,0x414b1d8 */
    c->eip = 0x4125c50u; recomp_jump(c, 0x4125c55u); return;
}

void fn_04125c55(X86 *RECOMP_CTX c) {
    c->eip = 0x4125c55u; recomp_jump(c, 0x4121154u); return;  /* 04125c55 JMP 0x4121154 */
}

void fn_04125c60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x414b25cu;  /* 04125c60 MOV EAX,0x414b25c */
    c->eip = 0x4125c60u; recomp_jump(c, 0x4125c65u); return;
}

void fn_04125c65(X86 *RECOMP_CTX c) {
    c->eip = 0x4125c65u; recomp_jump(c, 0x4121154u); return;  /* 04125c65 JMP 0x4121154 */
}

void fn_04128570(X86 *RECOMP_CTX c) {
    wr32(0x415a3d0u, (uint32_t)(0x412b380u));  /* 04128570 MOV dword ptr [0x415a3d0],0x412b380 */
    c->eip = 0x4128570u; recomp_jump(c, 0x412857au); return;
}

void fn_0412857a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412857a RET */
}

void fn_04128580(X86 *RECOMP_CTX c) {
    wr32(0x4156480u, (uint32_t)(0x412b380u));  /* 04128580 MOV dword ptr [0x4156480],0x412b380 */
    c->eip = 0x4128580u; recomp_jump(c, 0x412858au); return;
}

void fn_0412858a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412858a RET */
}

void fn_04128590(X86 *RECOMP_CTX c) {
    wr32(0x4159fc0u, (uint32_t)(0x412b380u));  /* 04128590 MOV dword ptr [0x4159fc0],0x412b380 */
    c->eip = 0x4128590u; recomp_jump(c, 0x412859au); return;
}

void fn_0412859a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412859a RET */
}

void fn_041285a0(X86 *RECOMP_CTX c) {
    wr32(0x4159d20u, (uint32_t)(0x412b380u));  /* 041285a0 MOV dword ptr [0x4159d20],0x412b380 */
    c->eip = 0x41285a0u; recomp_jump(c, 0x41285aau); return;
}

void fn_041285aa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041285aa RET */
}

void fn_041285b0(X86 *RECOMP_CTX c) {
    wr32(0x4158010u, (uint32_t)(0x412b380u));  /* 041285b0 MOV dword ptr [0x4158010],0x412b380 */
    c->eip = 0x41285b0u; recomp_jump(c, 0x41285bau); return;
}

void fn_041285ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041285ba RET */
}

void fn_041285c0(X86 *RECOMP_CTX c) {
    wr32(0x415bb40u, (uint32_t)(0x412b380u));  /* 041285c0 MOV dword ptr [0x415bb40],0x412b380 */
    c->eip = 0x41285c0u; recomp_jump(c, 0x41285cau); return;
}

void fn_041285ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041285ca RET */
}

void fn_041285d0(X86 *RECOMP_CTX c) {
    wr32(0x415adf8u, (uint32_t)(0x412b380u));  /* 041285d0 MOV dword ptr [0x415adf8],0x412b380 */
    c->eip = 0x41285d0u; recomp_jump(c, 0x41285dau); return;
}

void fn_041285da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041285da RET */
}

void fn_041285e0(X86 *RECOMP_CTX c) {
    wr32(0x4158a98u, (uint32_t)(0x412b380u));  /* 041285e0 MOV dword ptr [0x4158a98],0x412b380 */
    c->eip = 0x41285e0u; recomp_jump(c, 0x41285eau); return;
}

void fn_041285ea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041285ea RET */
}

void fn_041285f0(X86 *RECOMP_CTX c) {
    wr32(0x4154c60u, (uint32_t)(0x412b380u));  /* 041285f0 MOV dword ptr [0x4154c60],0x412b380 */
    c->eip = 0x41285f0u; recomp_jump(c, 0x41285fau); return;
}

void fn_041285fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041285fa RET */
}

void fn_04128600(X86 *RECOMP_CTX c) {
    wr32(0x41547c0u, (uint32_t)(0x412b380u));  /* 04128600 MOV dword ptr [0x41547c0],0x412b380 */
    c->eip = 0x4128600u; recomp_jump(c, 0x412860au); return;
}

void fn_0412860a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412860a RET */
}

void fn_04128610(X86 *RECOMP_CTX c) {
    wr32(0x415a1c0u, (uint32_t)(0x412b380u));  /* 04128610 MOV dword ptr [0x415a1c0],0x412b380 */
    c->eip = 0x4128610u; recomp_jump(c, 0x412861au); return;
}

void fn_0412861a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412861a RET */
}

void fn_04128620(X86 *RECOMP_CTX c) {
    wr32(0x415a118u, (uint32_t)(0x412b380u));  /* 04128620 MOV dword ptr [0x415a118],0x412b380 */
    c->eip = 0x4128620u; recomp_jump(c, 0x412862au); return;
}

void fn_0412862a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412862a RET */
}

void fn_04128630(X86 *RECOMP_CTX c) {
    wr32(0x415b558u, (uint32_t)(0x412b380u));  /* 04128630 MOV dword ptr [0x415b558],0x412b380 */
    c->eip = 0x4128630u; recomp_jump(c, 0x412863au); return;
}

void fn_0412863a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412863a RET */
}

void fn_04128640(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153460u;  /* 04128640 MOV ECX,0x4153460 */
    c->eip = 0x4128640u; recomp_jump(c, 0x4128645u); return;
}

void fn_04128645(X86 *RECOMP_CTX c) {
L_04128645: ;
    {   /* 04128645 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128645u && t_ < 0x412864bu) {
        switch (t_) {
        case 0x4128645u: RECOMP_BACKEDGE(c); goto L_04128645;
        default: break;
        }
        }
        c->eip = 0x4128645u; recomp_jump(c, t_); return;
    }
}

void fn_04128650(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415347cu;  /* 04128650 MOV ECX,0x415347c */
    c->eip = 0x4128650u; recomp_jump(c, 0x4128655u); return;
}

void fn_04128655(X86 *RECOMP_CTX c) {
L_04128655: ;
    {   /* 04128655 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128655u && t_ < 0x412865bu) {
        switch (t_) {
        case 0x4128655u: RECOMP_BACKEDGE(c); goto L_04128655;
        default: break;
        }
        }
        c->eip = 0x4128655u; recomp_jump(c, t_); return;
    }
}

void fn_04128660(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415349cu;  /* 04128660 MOV ECX,0x415349c */
    c->eip = 0x4128660u; recomp_jump(c, 0x4128665u); return;
}

void fn_04128665(X86 *RECOMP_CTX c) {
L_04128665: ;
    {   /* 04128665 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128665u && t_ < 0x412866bu) {
        switch (t_) {
        case 0x4128665u: RECOMP_BACKEDGE(c); goto L_04128665;
        default: break;
        }
        }
        c->eip = 0x4128665u; recomp_jump(c, t_); return;
    }
}

void fn_04128670(X86 *RECOMP_CTX c) {
    wr32(0x41580b8u, (uint32_t)(0x412b380u));  /* 04128670 MOV dword ptr [0x41580b8],0x412b380 */
    c->eip = 0x4128670u; recomp_jump(c, 0x412867au); return;
}

void fn_0412867a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412867a RET */
}

void fn_04128680(X86 *RECOMP_CTX c) {
    c->r[1] = 0x41534bcu;  /* 04128680 MOV ECX,0x41534bc */
    c->eip = 0x4128680u; recomp_jump(c, 0x4128685u); return;
}

void fn_04128685(X86 *RECOMP_CTX c) {
L_04128685: ;
    {   /* 04128685 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128685u && t_ < 0x412868bu) {
        switch (t_) {
        case 0x4128685u: RECOMP_BACKEDGE(c); goto L_04128685;
        default: break;
        }
        }
        c->eip = 0x4128685u; recomp_jump(c, t_); return;
    }
}

void fn_04128690(X86 *RECOMP_CTX c) {
    c->r[1] = 0x41534dcu;  /* 04128690 MOV ECX,0x41534dc */
    c->eip = 0x4128690u; recomp_jump(c, 0x4128695u); return;
}

void fn_04128695(X86 *RECOMP_CTX c) {
L_04128695: ;
    {   /* 04128695 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128695u && t_ < 0x412869bu) {
        switch (t_) {
        case 0x4128695u: RECOMP_BACKEDGE(c); goto L_04128695;
        default: break;
        }
        }
        c->eip = 0x4128695u; recomp_jump(c, t_); return;
    }
}

void fn_041286a0(X86 *RECOMP_CTX c) {
    wr32(0x415d578u, (uint32_t)(0x412b380u));  /* 041286a0 MOV dword ptr [0x415d578],0x412b380 */
    c->eip = 0x41286a0u; recomp_jump(c, 0x41286aau); return;
}

void fn_041286aa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041286aa RET */
}

void fn_041286b0(X86 *RECOMP_CTX c) {
    wr32(0x4155850u, (uint32_t)(0x412b380u));  /* 041286b0 MOV dword ptr [0x4155850],0x412b380 */
    c->eip = 0x41286b0u; recomp_jump(c, 0x41286bau); return;
}

void fn_041286ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041286ba RET */
}

void fn_041286c0(X86 *RECOMP_CTX c) {
    wr32(0x415c750u, (uint32_t)(0x412b380u));  /* 041286c0 MOV dword ptr [0x415c750],0x412b380 */
    c->eip = 0x41286c0u; recomp_jump(c, 0x41286cau); return;
}

void fn_041286ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041286ca RET */
}

void fn_041286d0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415e21cu;  /* 041286d0 MOV ECX,0x415e21c */
    c->eip = 0x41286d0u; recomp_jump(c, 0x41286d5u); return;
}

void fn_041286d5(X86 *RECOMP_CTX c) {
    {   /* 041286d5 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x41286dbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x41286d5u; recomp_jump(c, 0x41286dbu); return;
}

void fn_041286db(X86 *RECOMP_CTX c) {
    wr32(0x415e178u, (uint32_t)(0x412b380u));  /* 041286db MOV dword ptr [0x415e178],0x412b380 */
    c->eip = 0x41286dbu; recomp_jump(c, 0x41286e5u); return;
}

void fn_041286e5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041286e5 RET */
}

void fn_041286f0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153508u;  /* 041286f0 MOV ECX,0x4153508 */
    c->eip = 0x41286f0u; recomp_jump(c, 0x41286f5u); return;
}

void fn_041286f5(X86 *RECOMP_CTX c) {
L_041286f5: ;
    {   /* 041286f5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x41286f5u && t_ < 0x41286fbu) {
        switch (t_) {
        case 0x41286f5u: RECOMP_BACKEDGE(c); goto L_041286f5;
        default: break;
        }
        }
        c->eip = 0x41286f5u; recomp_jump(c, t_); return;
    }
}

void fn_04128700(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4158e84u;  /* 04128700 MOV ECX,0x4158e84 */
    c->eip = 0x4128700u; recomp_jump(c, 0x4128705u); return;
}

void fn_04128705(X86 *RECOMP_CTX c) {
    {   /* 04128705 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x412870bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4128705u; recomp_jump(c, 0x412870bu); return;
}

void fn_0412870b(X86 *RECOMP_CTX c) {
    wr32(0x4158de0u, (uint32_t)(0x412b380u));  /* 0412870b MOV dword ptr [0x4158de0],0x412b380 */
    c->eip = 0x412870bu; recomp_jump(c, 0x4128715u); return;
}

void fn_04128715(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128715 RET */
}

void fn_04128720(X86 *RECOMP_CTX c) {
    wr32(0x415e900u, (uint32_t)(0x412b380u));  /* 04128720 MOV dword ptr [0x415e900],0x412b380 */
    c->eip = 0x4128720u; recomp_jump(c, 0x412872au); return;
}

void fn_0412872a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412872a RET */
}

void fn_04128730(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153528u;  /* 04128730 MOV ECX,0x4153528 */
    c->eip = 0x4128730u; recomp_jump(c, 0x4128735u); return;
}

void fn_04128735(X86 *RECOMP_CTX c) {
L_04128735: ;
    {   /* 04128735 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128735u && t_ < 0x412873bu) {
        switch (t_) {
        case 0x4128735u: RECOMP_BACKEDGE(c); goto L_04128735;
        default: break;
        }
        }
        c->eip = 0x4128735u; recomp_jump(c, t_); return;
    }
}

void fn_04128740(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153544u;  /* 04128740 MOV ECX,0x4153544 */
    c->eip = 0x4128740u; recomp_jump(c, 0x4128745u); return;
}

void fn_04128745(X86 *RECOMP_CTX c) {
L_04128745: ;
    {   /* 04128745 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128745u && t_ < 0x412874bu) {
        switch (t_) {
        case 0x4128745u: RECOMP_BACKEDGE(c); goto L_04128745;
        default: break;
        }
        }
        c->eip = 0x4128745u; recomp_jump(c, t_); return;
    }
}

void fn_04128750(X86 *RECOMP_CTX c) {
    wr32(0x4155260u, (uint32_t)(0x412b380u));  /* 04128750 MOV dword ptr [0x4155260],0x412b380 */
    c->eip = 0x4128750u; recomp_jump(c, 0x412875au); return;
}

void fn_0412875a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412875a RET */
}

void fn_04128760(X86 *RECOMP_CTX c) {
    wr32(0x415d848u, (uint32_t)(0x412b380u));  /* 04128760 MOV dword ptr [0x415d848],0x412b380 */
    c->eip = 0x4128760u; recomp_jump(c, 0x412876au); return;
}

void fn_0412876a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412876a RET */
}

void fn_04128770(X86 *RECOMP_CTX c) {
    wr32(0x4157088u, (uint32_t)(0x412b380u));  /* 04128770 MOV dword ptr [0x4157088],0x412b380 */
    c->eip = 0x4128770u; recomp_jump(c, 0x412877au); return;
}

void fn_0412877a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412877a RET */
}

void fn_04128780(X86 *RECOMP_CTX c) {
    wr32(0x4157e18u, (uint32_t)(0x412b380u));  /* 04128780 MOV dword ptr [0x4157e18],0x412b380 */
    c->eip = 0x4128780u; recomp_jump(c, 0x412878au); return;
}

void fn_0412878a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412878a RET */
}

void fn_04128790(X86 *RECOMP_CTX c) {
    wr32(0x415ded8u, (uint32_t)(0x412b380u));  /* 04128790 MOV dword ptr [0x415ded8],0x412b380 */
    c->eip = 0x4128790u; recomp_jump(c, 0x412879au); return;
}

void fn_0412879a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412879a RET */
}

void fn_041287a0(X86 *RECOMP_CTX c) {
    wr32(0x4154db8u, (uint32_t)(0x412b380u));  /* 041287a0 MOV dword ptr [0x4154db8],0x412b380 */
    c->eip = 0x41287a0u; recomp_jump(c, 0x41287aau); return;
}

void fn_041287aa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041287aa RET */
}

void fn_041287b0(X86 *RECOMP_CTX c) {
    wr32(0x4155a48u, (uint32_t)(0x412b380u));  /* 041287b0 MOV dword ptr [0x4155a48],0x412b380 */
    c->eip = 0x41287b0u; recomp_jump(c, 0x41287bau); return;
}

void fn_041287ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041287ba RET */
}

void fn_041287c0(X86 *RECOMP_CTX c) {
    wr32(0x4156f30u, (uint32_t)(0x412b380u));  /* 041287c0 MOV dword ptr [0x4156f30],0x412b380 */
    c->eip = 0x41287c0u; recomp_jump(c, 0x41287cau); return;
}

void fn_041287ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041287ca RET */
}

void fn_041287d0(X86 *RECOMP_CTX c) {
    wr32(0x4157698u, (uint32_t)(0x412b380u));  /* 041287d0 MOV dword ptr [0x4157698],0x412b380 */
    c->eip = 0x41287d0u; recomp_jump(c, 0x41287dau); return;
}

void fn_041287da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041287da RET */
}

void fn_041287e0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153614u;  /* 041287e0 MOV ECX,0x4153614 */
    c->eip = 0x41287e0u; recomp_jump(c, 0x41287e5u); return;
}

void fn_041287e5(X86 *RECOMP_CTX c) {
L_041287e5: ;
    {   /* 041287e5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x41287e5u && t_ < 0x41287ebu) {
        switch (t_) {
        case 0x41287e5u: RECOMP_BACKEDGE(c); goto L_041287e5;
        default: break;
        }
        }
        c->eip = 0x41287e5u; recomp_jump(c, t_); return;
    }
}

void fn_041287f0(X86 *RECOMP_CTX c) {
    wr32(0x41586a8u, (uint32_t)(0x412b380u));  /* 041287f0 MOV dword ptr [0x41586a8],0x412b380 */
    c->eip = 0x41287f0u; recomp_jump(c, 0x41287fau); return;
}

void fn_041287fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041287fa RET */
}

void fn_04128800(X86 *RECOMP_CTX c) {
    wr32(0x41593e8u, (uint32_t)(0x412b380u));  /* 04128800 MOV dword ptr [0x41593e8],0x412b380 */
    c->eip = 0x4128800u; recomp_jump(c, 0x412880au); return;
}

void fn_0412880a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412880a RET */
}

void fn_04128810(X86 *RECOMP_CTX c) {
    wr32(0x4156528u, (uint32_t)(0x412b380u));  /* 04128810 MOV dword ptr [0x4156528],0x412b380 */
    c->eip = 0x4128810u; recomp_jump(c, 0x412881au); return;
}

void fn_0412881a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412881a RET */
}

void fn_04128820(X86 *RECOMP_CTX c) {
    wr32(0x415faf0u, (uint32_t)(0x412b380u));  /* 04128820 MOV dword ptr [0x415faf0],0x412b380 */
    c->eip = 0x4128820u; recomp_jump(c, 0x412882au); return;
}

void fn_0412882a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412882a RET */
}

void fn_04128830(X86 *RECOMP_CTX c) {
    wr32(0x4158b40u, (uint32_t)(0x412b380u));  /* 04128830 MOV dword ptr [0x4158b40],0x412b380 */
    c->eip = 0x4128830u; recomp_jump(c, 0x412883au); return;
}

void fn_0412883a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412883a RET */
}

void fn_04128840(X86 *RECOMP_CTX c) {
    wr32(0x415bd40u, (uint32_t)(0x412b380u));  /* 04128840 MOV dword ptr [0x415bd40],0x412b380 */
    c->eip = 0x4128840u; recomp_jump(c, 0x412884au); return;
}

void fn_0412884a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412884a RET */
}

void fn_04128850(X86 *RECOMP_CTX c) {
    wr32(0x415fc40u, (uint32_t)(0x412b380u));  /* 04128850 MOV dword ptr [0x415fc40],0x412b380 */
    c->eip = 0x4128850u; recomp_jump(c, 0x412885au); return;
}

void fn_0412885a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412885a RET */
}

void fn_04128860(X86 *RECOMP_CTX c) {
    wr32(0x41567e8u, (uint32_t)(0x412b380u));  /* 04128860 MOV dword ptr [0x41567e8],0x412b380 */
    c->eip = 0x4128860u; recomp_jump(c, 0x412886au); return;
}

void fn_0412886a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412886a RET */
}

void fn_04128870(X86 *RECOMP_CTX c) {
    wr32(0x4155500u, (uint32_t)(0x412b380u));  /* 04128870 MOV dword ptr [0x4155500],0x412b380 */
    c->eip = 0x4128870u; recomp_jump(c, 0x412887au); return;
}

void fn_0412887a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412887a RET */
}

void fn_04128880(X86 *RECOMP_CTX c) {
    wr32(0x415a688u, (uint32_t)(0x412b380u));  /* 04128880 MOV dword ptr [0x415a688],0x412b380 */
    c->eip = 0x4128880u; recomp_jump(c, 0x412888au); return;
}

void fn_0412888a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412888a RET */
}

void fn_04128890(X86 *RECOMP_CTX c) {
    wr32(0x415e438u, (uint32_t)(0x412b380u));  /* 04128890 MOV dword ptr [0x415e438],0x412b380 */
    c->eip = 0x4128890u; recomp_jump(c, 0x412889au); return;
}

void fn_0412889a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412889a RET */
}

void fn_041288a0(X86 *RECOMP_CTX c) {
    wr32(0x415e2e8u, (uint32_t)(0x412b380u));  /* 041288a0 MOV dword ptr [0x415e2e8],0x412b380 */
    c->eip = 0x41288a0u; recomp_jump(c, 0x41288aau); return;
}

void fn_041288aa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041288aa RET */
}

void fn_041288b0(X86 *RECOMP_CTX c) {
    wr32(0x41561e0u, (uint32_t)(0x412b380u));  /* 041288b0 MOV dword ptr [0x41561e0],0x412b380 */
    c->eip = 0x41288b0u; recomp_jump(c, 0x41288bau); return;
}

void fn_041288ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041288ba RET */
}

void fn_041288c0(X86 *RECOMP_CTX c) {
    wr32(0x415ea50u, (uint32_t)(0x412b380u));  /* 041288c0 MOV dword ptr [0x415ea50],0x412b380 */
    c->eip = 0x41288c0u; recomp_jump(c, 0x41288cau); return;
}

void fn_041288ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041288ca RET */
}

void fn_041288d0(X86 *RECOMP_CTX c) {
    wr32(0x415b0b0u, (uint32_t)(0x412b380u));  /* 041288d0 MOV dword ptr [0x415b0b0],0x412b380 */
    c->eip = 0x41288d0u; recomp_jump(c, 0x41288dau); return;
}

void fn_041288da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041288da RET */
}

void fn_041288e0(X86 *RECOMP_CTX c) {
    wr32(0x415cbe8u, (uint32_t)(0x412b380u));  /* 041288e0 MOV dword ptr [0x415cbe8],0x412b380 */
    c->eip = 0x41288e0u; recomp_jump(c, 0x41288eau); return;
}

void fn_041288ea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041288ea RET */
}

void fn_041288f0(X86 *RECOMP_CTX c) {
    wr32(0x415f1b0u, (uint32_t)(0x412b380u));  /* 041288f0 MOV dword ptr [0x415f1b0],0x412b380 */
    c->eip = 0x41288f0u; recomp_jump(c, 0x41288fau); return;
}

void fn_041288fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041288fa RET */
}

void fn_04128900(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153648u;  /* 04128900 MOV ECX,0x4153648 */
    c->eip = 0x4128900u; recomp_jump(c, 0x4128905u); return;
}

void fn_04128905(X86 *RECOMP_CTX c) {
L_04128905: ;
    {   /* 04128905 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128905u && t_ < 0x412890bu) {
        switch (t_) {
        case 0x4128905u: RECOMP_BACKEDGE(c); goto L_04128905;
        default: break;
        }
        }
        c->eip = 0x4128905u; recomp_jump(c, t_); return;
    }
}

void fn_04128910(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153668u;  /* 04128910 MOV ECX,0x4153668 */
    c->eip = 0x4128910u; recomp_jump(c, 0x4128915u); return;
}

void fn_04128915(X86 *RECOMP_CTX c) {
L_04128915: ;
    {   /* 04128915 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128915u && t_ < 0x412891bu) {
        switch (t_) {
        case 0x4128915u: RECOMP_BACKEDGE(c); goto L_04128915;
        default: break;
        }
        }
        c->eip = 0x4128915u; recomp_jump(c, t_); return;
    }
}

void fn_04128920(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415369cu;  /* 04128920 MOV ECX,0x415369c */
    c->eip = 0x4128920u; recomp_jump(c, 0x4128925u); return;
}

void fn_04128925(X86 *RECOMP_CTX c) {
L_04128925: ;
    {   /* 04128925 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128925u && t_ < 0x412892bu) {
        switch (t_) {
        case 0x4128925u: RECOMP_BACKEDGE(c); goto L_04128925;
        default: break;
        }
        }
        c->eip = 0x4128925u; recomp_jump(c, t_); return;
    }
}

void fn_04128930(X86 *RECOMP_CTX c) {
    wr32(0x415b160u, (uint32_t)(0x412b380u));  /* 04128930 MOV dword ptr [0x415b160],0x412b380 */
    c->eip = 0x4128930u; recomp_jump(c, 0x412893au); return;
}

void fn_0412893a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412893a RET */
}

void fn_04128940(X86 *RECOMP_CTX c) {
    wr32(0x4155658u, (uint32_t)(0x412b380u));  /* 04128940 MOV dword ptr [0x4155658],0x412b380 */
    c->eip = 0x4128940u; recomp_jump(c, 0x412894au); return;
}

void fn_0412894a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412894a RET */
}

void fn_04128950(X86 *RECOMP_CTX c) {
    wr32(0x4156288u, (uint32_t)(0x412b380u));  /* 04128950 MOV dword ptr [0x4156288],0x412b380 */
    c->eip = 0x4128950u; recomp_jump(c, 0x412895au); return;
}

void fn_0412895a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412895a RET */
}

void fn_04128960(X86 *RECOMP_CTX c) {
    wr32(0x415f850u, (uint32_t)(0x412b380u));  /* 04128960 MOV dword ptr [0x415f850],0x412b380 */
    c->eip = 0x4128960u; recomp_jump(c, 0x412896au); return;
}

void fn_0412896a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412896a RET */
}

void fn_04128970(X86 *RECOMP_CTX c) {
    wr32(0x415c4a8u, (uint32_t)(0x412b380u));  /* 04128970 MOV dword ptr [0x415c4a8],0x412b380 */
    c->eip = 0x4128970u; recomp_jump(c, 0x412897au); return;
}

void fn_0412897a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412897a RET */
}

void fn_04128980(X86 *RECOMP_CTX c) {
    wr32(0x4159298u, (uint32_t)(0x412b380u));  /* 04128980 MOV dword ptr [0x4159298],0x412b380 */
    c->eip = 0x4128980u; recomp_jump(c, 0x412898au); return;
}

void fn_0412898a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412898a RET */
}

void fn_04128990(X86 *RECOMP_CTX c) {
    wr32(0x415c948u, (uint32_t)(0x412b380u));  /* 04128990 MOV dword ptr [0x415c948],0x412b380 */
    c->eip = 0x4128990u; recomp_jump(c, 0x412899au); return;
}

void fn_0412899a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412899a RET */
}

void fn_041289a0(X86 *RECOMP_CTX c) {
    wr32(0x415ec58u, (uint32_t)(0x412b380u));  /* 041289a0 MOV dword ptr [0x415ec58],0x412b380 */
    c->eip = 0x41289a0u; recomp_jump(c, 0x41289aau); return;
}

void fn_041289aa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041289aa RET */
}

void fn_041289b0(X86 *RECOMP_CTX c) {
    wr32(0x4158f48u, (uint32_t)(0x412b380u));  /* 041289b0 MOV dword ptr [0x4158f48],0x412b380 */
    c->eip = 0x41289b0u; recomp_jump(c, 0x41289bau); return;
}

void fn_041289ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041289ba RET */
}

void fn_041289c0(X86 *RECOMP_CTX c) {
    wr32(0x4156938u, (uint32_t)(0x412b380u));  /* 041289c0 MOV dword ptr [0x4156938],0x412b380 */
    c->eip = 0x41289c0u; recomp_jump(c, 0x41289cau); return;
}

void fn_041289ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041289ca RET */
}

void fn_041289d0(X86 *RECOMP_CTX c) {
    wr32(0x4159340u, (uint32_t)(0x412b380u));  /* 041289d0 MOV dword ptr [0x4159340],0x412b380 */
    c->eip = 0x41289d0u; recomp_jump(c, 0x41289dau); return;
}

void fn_041289da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041289da RET */
}

void fn_041289e0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x41536e4u;  /* 041289e0 MOV ECX,0x41536e4 */
    c->eip = 0x41289e0u; recomp_jump(c, 0x41289e5u); return;
}

void fn_041289e5(X86 *RECOMP_CTX c) {
L_041289e5: ;
    {   /* 041289e5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x41289e5u && t_ < 0x41289ebu) {
        switch (t_) {
        case 0x41289e5u: RECOMP_BACKEDGE(c); goto L_041289e5;
        default: break;
        }
        }
        c->eip = 0x41289e5u; recomp_jump(c, t_); return;
    }
}

void fn_041289f0(X86 *RECOMP_CTX c) {
    wr32(0x4159b28u, (uint32_t)(0x412b380u));  /* 041289f0 MOV dword ptr [0x4159b28],0x412b380 */
    c->eip = 0x41289f0u; recomp_jump(c, 0x41289fau); return;
}

void fn_041289fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041289fa RET */
}

void fn_04128a00(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153704u;  /* 04128a00 MOV ECX,0x4153704 */
    c->eip = 0x4128a00u; recomp_jump(c, 0x4128a05u); return;
}

void fn_04128a05(X86 *RECOMP_CTX c) {
L_04128a05: ;
    {   /* 04128a05 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128a05u && t_ < 0x4128a0bu) {
        switch (t_) {
        case 0x4128a05u: RECOMP_BACKEDGE(c); goto L_04128a05;
        default: break;
        }
        }
        c->eip = 0x4128a05u; recomp_jump(c, t_); return;
    }
}

void fn_04128a10(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153720u;  /* 04128a10 MOV ECX,0x4153720 */
    c->eip = 0x4128a10u; recomp_jump(c, 0x4128a15u); return;
}

void fn_04128a15(X86 *RECOMP_CTX c) {
L_04128a15: ;
    {   /* 04128a15 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128a15u && t_ < 0x4128a1bu) {
        switch (t_) {
        case 0x4128a15u: RECOMP_BACKEDGE(c); goto L_04128a15;
        default: break;
        }
        }
        c->eip = 0x4128a15u; recomp_jump(c, t_); return;
    }
}

void fn_04128a20(X86 *RECOMP_CTX c) {
    wr32(0x415d368u, (uint32_t)(0x412b380u));  /* 04128a20 MOV dword ptr [0x415d368],0x412b380 */
    c->eip = 0x4128a20u; recomp_jump(c, 0x4128a2au); return;
}

void fn_04128a2a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128a2a RET */
}

void fn_04128a30(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153748u;  /* 04128a30 MOV ECX,0x4153748 */
    c->eip = 0x4128a30u; recomp_jump(c, 0x4128a35u); return;
}

void fn_04128a35(X86 *RECOMP_CTX c) {
L_04128a35: ;
    {   /* 04128a35 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128a35u && t_ < 0x4128a3bu) {
        switch (t_) {
        case 0x4128a35u: RECOMP_BACKEDGE(c); goto L_04128a35;
        default: break;
        }
        }
        c->eip = 0x4128a35u; recomp_jump(c, t_); return;
    }
}

void fn_04128a40(X86 *RECOMP_CTX c) {
    wr32(0x415bc98u, (uint32_t)(0x412b380u));  /* 04128a40 MOV dword ptr [0x415bc98],0x412b380 */
    c->eip = 0x4128a40u; recomp_jump(c, 0x4128a4au); return;
}

void fn_04128a4a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128a4a RET */
}

void fn_04128a50(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153768u;  /* 04128a50 MOV ECX,0x4153768 */
    c->eip = 0x4128a50u; recomp_jump(c, 0x4128a55u); return;
}

void fn_04128a55(X86 *RECOMP_CTX c) {
L_04128a55: ;
    {   /* 04128a55 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128a55u && t_ < 0x4128a5bu) {
        switch (t_) {
        case 0x4128a55u: RECOMP_BACKEDGE(c); goto L_04128a55;
        default: break;
        }
        }
        c->eip = 0x4128a55u; recomp_jump(c, t_); return;
    }
}

void fn_04128a60(X86 *RECOMP_CTX c) {
    wr32(0x415b208u, (uint32_t)(0x412b380u));  /* 04128a60 MOV dword ptr [0x415b208],0x412b380 */
    c->eip = 0x4128a60u; recomp_jump(c, 0x4128a6au); return;
}

void fn_04128a6a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128a6a RET */
}

void fn_04128a70(X86 *RECOMP_CTX c) {
    wr32(0x415ff88u, (uint32_t)(0x412b380u));  /* 04128a70 MOV dword ptr [0x415ff88],0x412b380 */
    c->eip = 0x4128a70u; recomp_jump(c, 0x4128a7au); return;
}

void fn_04128a7a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128a7a RET */
}

void fn_04128a80(X86 *RECOMP_CTX c) {
    wr32(0x4155060u, (uint32_t)(0x412b380u));  /* 04128a80 MOV dword ptr [0x4155060],0x412b380 */
    c->eip = 0x4128a80u; recomp_jump(c, 0x4128a8au); return;
}

void fn_04128a8a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128a8a RET */
}

void fn_04128a90(X86 *RECOMP_CTX c) {
    wr32(0x415df80u, (uint32_t)(0x412b380u));  /* 04128a90 MOV dword ptr [0x415df80],0x412b380 */
    c->eip = 0x4128a90u; recomp_jump(c, 0x4128a9au); return;
}

void fn_04128a9a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128a9a RET */
}

void fn_04128aa0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x41609b4u;  /* 04128aa0 MOV ECX,0x41609b4 */
    c->eip = 0x4128aa0u; recomp_jump(c, 0x4128aa5u); return;
}

void fn_04128aa5(X86 *RECOMP_CTX c) {
    {   /* 04128aa5 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4128aabu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4128aa5u; recomp_jump(c, 0x4128aabu); return;
}

void fn_04128aab(X86 *RECOMP_CTX c) {
    wr32(0x4160910u, (uint32_t)(0x412b380u));  /* 04128aab MOV dword ptr [0x4160910],0x412b380 */
    c->eip = 0x4128aabu; recomp_jump(c, 0x4128ab5u); return;
}

void fn_04128ab5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128ab5 RET */
}

void fn_04128ac0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415378cu;  /* 04128ac0 MOV ECX,0x415378c */
    c->eip = 0x4128ac0u; recomp_jump(c, 0x4128ac5u); return;
}

void fn_04128ac5(X86 *RECOMP_CTX c) {
L_04128ac5: ;
    {   /* 04128ac5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128ac5u && t_ < 0x4128acbu) {
        switch (t_) {
        case 0x4128ac5u: RECOMP_BACKEDGE(c); goto L_04128ac5;
        default: break;
        }
        }
        c->eip = 0x4128ac5u; recomp_jump(c, t_); return;
    }
}

void fn_04128ad0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415d1e4u;  /* 04128ad0 MOV ECX,0x415d1e4 */
    c->eip = 0x4128ad0u; recomp_jump(c, 0x4128ad5u); return;
}

void fn_04128ad5(X86 *RECOMP_CTX c) {
    {   /* 04128ad5 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4128adbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4128ad5u; recomp_jump(c, 0x4128adbu); return;
}

void fn_04128adb(X86 *RECOMP_CTX c) {
    wr32(0x415d140u, (uint32_t)(0x412b380u));  /* 04128adb MOV dword ptr [0x415d140],0x412b380 */
    c->eip = 0x4128adbu; recomp_jump(c, 0x4128ae5u); return;
}

void fn_04128ae5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128ae5 RET */
}

void fn_04128af0(X86 *RECOMP_CTX c) {
    wr32(0x415a268u, (uint32_t)(0x412b380u));  /* 04128af0 MOV dword ptr [0x415a268],0x412b380 */
    c->eip = 0x4128af0u; recomp_jump(c, 0x4128afau); return;
}

void fn_04128afa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128afa RET */
}

void fn_04128b00(X86 *RECOMP_CTX c) {
    wr32(0x415fa48u, (uint32_t)(0x412b380u));  /* 04128b00 MOV dword ptr [0x415fa48],0x412b380 */
    c->eip = 0x4128b00u; recomp_jump(c, 0x4128b0au); return;
}

void fn_04128b0a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128b0a RET */
}

void fn_04128b10(X86 *RECOMP_CTX c) {
    wr32(0x4155bb0u, (uint32_t)(0x412b380u));  /* 04128b10 MOV dword ptr [0x4155bb0],0x412b380 */
    c->eip = 0x4128b10u; recomp_jump(c, 0x4128b1au); return;
}

void fn_04128b1a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128b1a RET */
}

void fn_04128b20(X86 *RECOMP_CTX c) {
    wr32(0x4158400u, (uint32_t)(0x412b380u));  /* 04128b20 MOV dword ptr [0x4158400],0x412b380 */
    c->eip = 0x4128b20u; recomp_jump(c, 0x4128b2au); return;
}

void fn_04128b2a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128b2a RET */
}

void fn_04128b30(X86 *RECOMP_CTX c) {
    wr32(0x4160c78u, (uint32_t)(0x412b380u));  /* 04128b30 MOV dword ptr [0x4160c78],0x412b380 */
    c->eip = 0x4128b30u; recomp_jump(c, 0x4128b3au); return;
}

void fn_04128b3a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128b3a RET */
}

void fn_04128b40(X86 *RECOMP_CTX c) {
    wr32(0x415a9e8u, (uint32_t)(0x412b380u));  /* 04128b40 MOV dword ptr [0x415a9e8],0x412b380 */
    c->eip = 0x4128b40u; recomp_jump(c, 0x4128b4au); return;
}

void fn_04128b4a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128b4a RET */
}

void fn_04128b50(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415e6ecu;  /* 04128b50 MOV ECX,0x415e6ec */
    c->eip = 0x4128b50u; recomp_jump(c, 0x4128b55u); return;
}

void fn_04128b55(X86 *RECOMP_CTX c) {
    {   /* 04128b55 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4128b5bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4128b55u; recomp_jump(c, 0x4128b5bu); return;
}

void fn_04128b5b(X86 *RECOMP_CTX c) {
    wr32(0x415e648u, (uint32_t)(0x412b380u));  /* 04128b5b MOV dword ptr [0x415e648],0x412b380 */
    c->eip = 0x4128b5bu; recomp_jump(c, 0x4128b65u); return;
}

void fn_04128b65(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128b65 RET */
}

void fn_04128b70(X86 *RECOMP_CTX c) {
    c->r[1] = 0x41537bcu;  /* 04128b70 MOV ECX,0x41537bc */
    c->eip = 0x4128b70u; recomp_jump(c, 0x4128b75u); return;
}

void fn_04128b75(X86 *RECOMP_CTX c) {
L_04128b75: ;
    {   /* 04128b75 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128b75u && t_ < 0x4128b7bu) {
        switch (t_) {
        case 0x4128b75u: RECOMP_BACKEDGE(c); goto L_04128b75;
        default: break;
        }
        }
        c->eip = 0x4128b75u; recomp_jump(c, t_); return;
    }
}

void fn_04128b80(X86 *RECOMP_CTX c) {
    wr32(0x415f700u, (uint32_t)(0x412b380u));  /* 04128b80 MOV dword ptr [0x415f700],0x412b380 */
    c->eip = 0x4128b80u; recomp_jump(c, 0x4128b8au); return;
}

void fn_04128b8a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128b8a RET */
}

void fn_04128b90(X86 *RECOMP_CTX c) {
    c->r[1] = 0x41537dcu;  /* 04128b90 MOV ECX,0x41537dc */
    c->eip = 0x4128b90u; recomp_jump(c, 0x4128b95u); return;
}

void fn_04128b95(X86 *RECOMP_CTX c) {
L_04128b95: ;
    {   /* 04128b95 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128b95u && t_ < 0x4128b9bu) {
        switch (t_) {
        case 0x4128b95u: RECOMP_BACKEDGE(c); goto L_04128b95;
        default: break;
        }
        }
        c->eip = 0x4128b95u; recomp_jump(c, t_); return;
    }
}

void fn_04128ba0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x41537f8u;  /* 04128ba0 MOV ECX,0x41537f8 */
    c->eip = 0x4128ba0u; recomp_jump(c, 0x4128ba5u); return;
}

void fn_04128ba5(X86 *RECOMP_CTX c) {
L_04128ba5: ;
    {   /* 04128ba5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128ba5u && t_ < 0x4128babu) {
        switch (t_) {
        case 0x4128ba5u: RECOMP_BACKEDGE(c); goto L_04128ba5;
        default: break;
        }
        }
        c->eip = 0x4128ba5u; recomp_jump(c, t_); return;
    }
}

void fn_04128bb0(X86 *RECOMP_CTX c) {
    wr32(0x415c6a8u, (uint32_t)(0x412b380u));  /* 04128bb0 MOV dword ptr [0x415c6a8],0x412b380 */
    c->eip = 0x4128bb0u; recomp_jump(c, 0x4128bbau); return;
}

void fn_04128bba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128bba RET */
}

void fn_04128bc0(X86 *RECOMP_CTX c) {
    wr32(0x4158358u, (uint32_t)(0x412b380u));  /* 04128bc0 MOV dword ptr [0x4158358],0x412b380 */
    c->eip = 0x4128bc0u; recomp_jump(c, 0x4128bcau); return;
}

void fn_04128bca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128bca RET */
}

void fn_04128bd0(X86 *RECOMP_CTX c) {
    wr32(0x4155308u, (uint32_t)(0x412b380u));  /* 04128bd0 MOV dword ptr [0x4155308],0x412b380 */
    c->eip = 0x4128bd0u; recomp_jump(c, 0x4128bdau); return;
}

void fn_04128bda(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128bda RET */
}

void fn_04128be0(X86 *RECOMP_CTX c) {
    wr32(0x4158750u, (uint32_t)(0x412b380u));  /* 04128be0 MOV dword ptr [0x4158750],0x412b380 */
    c->eip = 0x4128be0u; recomp_jump(c, 0x4128beau); return;
}

void fn_04128bea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128bea RET */
}

void fn_04128bf0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153820u;  /* 04128bf0 MOV ECX,0x4153820 */
    c->eip = 0x4128bf0u; recomp_jump(c, 0x4128bf5u); return;
}

void fn_04128bf5(X86 *RECOMP_CTX c) {
L_04128bf5: ;
    {   /* 04128bf5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128bf5u && t_ < 0x4128bfbu) {
        switch (t_) {
        case 0x4128bf5u: RECOMP_BACKEDGE(c); goto L_04128bf5;
        default: break;
        }
        }
        c->eip = 0x4128bf5u; recomp_jump(c, t_); return;
    }
}

void fn_04128c00(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415383cu;  /* 04128c00 MOV ECX,0x415383c */
    c->eip = 0x4128c00u; recomp_jump(c, 0x4128c05u); return;
}

void fn_04128c05(X86 *RECOMP_CTX c) {
L_04128c05: ;
    {   /* 04128c05 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128c05u && t_ < 0x4128c0bu) {
        switch (t_) {
        case 0x4128c05u: RECOMP_BACKEDGE(c); goto L_04128c05;
        default: break;
        }
        }
        c->eip = 0x4128c05u; recomp_jump(c, t_); return;
    }
}

void fn_04128c10(X86 *RECOMP_CTX c) {
    wr32(0x4157540u, (uint32_t)(0x412b380u));  /* 04128c10 MOV dword ptr [0x4157540],0x412b380 */
    c->eip = 0x4128c10u; recomp_jump(c, 0x4128c1au); return;
}

void fn_04128c1a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128c1a RET */
}

void fn_04128c20(X86 *RECOMP_CTX c) {
    wr32(0x41587f8u, (uint32_t)(0x412b380u));  /* 04128c20 MOV dword ptr [0x41587f8],0x412b380 */
    c->eip = 0x4128c20u; recomp_jump(c, 0x4128c2au); return;
}

void fn_04128c2a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128c2a RET */
}

void fn_04128c30(X86 *RECOMP_CTX c) {
    wr32(0x41609d0u, (uint32_t)(0x412b380u));  /* 04128c30 MOV dword ptr [0x41609d0],0x412b380 */
    c->eip = 0x4128c30u; recomp_jump(c, 0x4128c3au); return;
}

void fn_04128c3a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128c3a RET */
}

void fn_04128c40(X86 *RECOMP_CTX c) {
    wr32(0x415abe0u, (uint32_t)(0x412b380u));  /* 04128c40 MOV dword ptr [0x415abe0],0x412b380 */
    c->eip = 0x4128c40u; recomp_jump(c, 0x4128c4au); return;
}

void fn_04128c4a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128c4a RET */
}

void fn_04128c50(X86 *RECOMP_CTX c) {
    wr32(0x415e858u, (uint32_t)(0x412b380u));  /* 04128c50 MOV dword ptr [0x415e858],0x412b380 */
    c->eip = 0x4128c50u; recomp_jump(c, 0x4128c5au); return;
}

void fn_04128c5a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128c5a RET */
}

void fn_04128c60(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153864u;  /* 04128c60 MOV ECX,0x4153864 */
    c->eip = 0x4128c60u; recomp_jump(c, 0x4128c65u); return;
}

void fn_04128c65(X86 *RECOMP_CTX c) {
L_04128c65: ;
    {   /* 04128c65 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128c65u && t_ < 0x4128c6bu) {
        switch (t_) {
        case 0x4128c65u: RECOMP_BACKEDGE(c); goto L_04128c65;
        default: break;
        }
        }
        c->eip = 0x4128c65u; recomp_jump(c, t_); return;
    }
}

void fn_04128c70(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153880u;  /* 04128c70 MOV ECX,0x4153880 */
    c->eip = 0x4128c70u; recomp_jump(c, 0x4128c75u); return;
}

void fn_04128c75(X86 *RECOMP_CTX c) {
L_04128c75: ;
    {   /* 04128c75 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128c75u && t_ < 0x4128c7bu) {
        switch (t_) {
        case 0x4128c75u: RECOMP_BACKEDGE(c); goto L_04128c75;
        default: break;
        }
        }
        c->eip = 0x4128c75u; recomp_jump(c, t_); return;
    }
}

void fn_04128c80(X86 *RECOMP_CTX c) {
    wr32(0x415e9a8u, (uint32_t)(0x412b380u));  /* 04128c80 MOV dword ptr [0x415e9a8],0x412b380 */
    c->eip = 0x4128c80u; recomp_jump(c, 0x4128c8au); return;
}

void fn_04128c8a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128c8a RET */
}

void fn_04128c90(X86 *RECOMP_CTX c) {
    c->r[1] = 0x41538a4u;  /* 04128c90 MOV ECX,0x41538a4 */
    c->eip = 0x4128c90u; recomp_jump(c, 0x4128c95u); return;
}

void fn_04128c95(X86 *RECOMP_CTX c) {
L_04128c95: ;
    {   /* 04128c95 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128c95u && t_ < 0x4128c9bu) {
        switch (t_) {
        case 0x4128c95u: RECOMP_BACKEDGE(c); goto L_04128c95;
        default: break;
        }
        }
        c->eip = 0x4128c95u; recomp_jump(c, t_); return;
    }
}

void fn_04128ca0(X86 *RECOMP_CTX c) {
    wr32(0x415f060u, (uint32_t)(0x412b380u));  /* 04128ca0 MOV dword ptr [0x415f060],0x412b380 */
    c->eip = 0x4128ca0u; recomp_jump(c, 0x4128caau); return;
}

void fn_04128caa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128caa RET */
}

void fn_04128cb0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x41538c4u;  /* 04128cb0 MOV ECX,0x41538c4 */
    c->eip = 0x4128cb0u; recomp_jump(c, 0x4128cb5u); return;
}

void fn_04128cb5(X86 *RECOMP_CTX c) {
L_04128cb5: ;
    {   /* 04128cb5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128cb5u && t_ < 0x4128cbbu) {
        switch (t_) {
        case 0x4128cb5u: RECOMP_BACKEDGE(c); goto L_04128cb5;
        default: break;
        }
        }
        c->eip = 0x4128cb5u; recomp_jump(c, t_); return;
    }
}

void fn_04128cc0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x41538e0u;  /* 04128cc0 MOV ECX,0x41538e0 */
    c->eip = 0x4128cc0u; recomp_jump(c, 0x4128cc5u); return;
}

void fn_04128cc5(X86 *RECOMP_CTX c) {
L_04128cc5: ;
    {   /* 04128cc5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128cc5u && t_ < 0x4128ccbu) {
        switch (t_) {
        case 0x4128cc5u: RECOMP_BACKEDGE(c); goto L_04128cc5;
        default: break;
        }
        }
        c->eip = 0x4128cc5u; recomp_jump(c, t_); return;
    }
}

void fn_04128cd0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153900u;  /* 04128cd0 MOV ECX,0x4153900 */
    c->eip = 0x4128cd0u; recomp_jump(c, 0x4128cd5u); return;
}

void fn_04128cd5(X86 *RECOMP_CTX c) {
L_04128cd5: ;
    {   /* 04128cd5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128cd5u && t_ < 0x4128cdbu) {
        switch (t_) {
        case 0x4128cd5u: RECOMP_BACKEDGE(c); goto L_04128cd5;
        default: break;
        }
        }
        c->eip = 0x4128cd5u; recomp_jump(c, t_); return;
    }
}

void fn_04128ce0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415391cu;  /* 04128ce0 MOV ECX,0x415391c */
    c->eip = 0x4128ce0u; recomp_jump(c, 0x4128ce5u); return;
}

void fn_04128ce5(X86 *RECOMP_CTX c) {
L_04128ce5: ;
    {   /* 04128ce5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128ce5u && t_ < 0x4128cebu) {
        switch (t_) {
        case 0x4128ce5u: RECOMP_BACKEDGE(c); goto L_04128ce5;
        default: break;
        }
        }
        c->eip = 0x4128ce5u; recomp_jump(c, t_); return;
    }
}

void fn_04128cf0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153938u;  /* 04128cf0 MOV ECX,0x4153938 */
    c->eip = 0x4128cf0u; recomp_jump(c, 0x4128cf5u); return;
}

void fn_04128cf5(X86 *RECOMP_CTX c) {
L_04128cf5: ;
    {   /* 04128cf5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128cf5u && t_ < 0x4128cfbu) {
        switch (t_) {
        case 0x4128cf5u: RECOMP_BACKEDGE(c); goto L_04128cf5;
        default: break;
        }
        }
        c->eip = 0x4128cf5u; recomp_jump(c, t_); return;
    }
}

void fn_04128d00(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153954u;  /* 04128d00 MOV ECX,0x4153954 */
    c->eip = 0x4128d00u; recomp_jump(c, 0x4128d05u); return;
}

void fn_04128d05(X86 *RECOMP_CTX c) {
L_04128d05: ;
    {   /* 04128d05 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128d05u && t_ < 0x4128d0bu) {
        switch (t_) {
        case 0x4128d05u: RECOMP_BACKEDGE(c); goto L_04128d05;
        default: break;
        }
        }
        c->eip = 0x4128d05u; recomp_jump(c, t_); return;
    }
}

void fn_04128d10(X86 *RECOMP_CTX c) {
    wr32(0x41577e8u, (uint32_t)(0x412b380u));  /* 04128d10 MOV dword ptr [0x41577e8],0x412b380 */
    c->eip = 0x4128d10u; recomp_jump(c, 0x4128d1au); return;
}

void fn_04128d1a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128d1a RET */
}

void fn_04128d20(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153974u;  /* 04128d20 MOV ECX,0x4153974 */
    c->eip = 0x4128d20u; recomp_jump(c, 0x4128d25u); return;
}

void fn_04128d25(X86 *RECOMP_CTX c) {
L_04128d25: ;
    {   /* 04128d25 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128d25u && t_ < 0x4128d2bu) {
        switch (t_) {
        case 0x4128d25u: RECOMP_BACKEDGE(c); goto L_04128d25;
        default: break;
        }
        }
        c->eip = 0x4128d25u; recomp_jump(c, t_); return;
    }
}

void fn_04128d30(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153990u;  /* 04128d30 MOV ECX,0x4153990 */
    c->eip = 0x4128d30u; recomp_jump(c, 0x4128d35u); return;
}

void fn_04128d35(X86 *RECOMP_CTX c) {
L_04128d35: ;
    {   /* 04128d35 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128d35u && t_ < 0x4128d3bu) {
        switch (t_) {
        case 0x4128d35u: RECOMP_BACKEDGE(c); goto L_04128d35;
        default: break;
        }
        }
        c->eip = 0x4128d35u; recomp_jump(c, t_); return;
    }
}

void fn_04128d40(X86 *RECOMP_CTX c) {
    wr32(0x4156b30u, (uint32_t)(0x412b380u));  /* 04128d40 MOV dword ptr [0x4156b30],0x412b380 */
    c->eip = 0x4128d40u; recomp_jump(c, 0x4128d4au); return;
}

void fn_04128d4a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128d4a RET */
}

void fn_04128d50(X86 *RECOMP_CTX c) {
    c->r[1] = 0x41539b4u;  /* 04128d50 MOV ECX,0x41539b4 */
    c->eip = 0x4128d50u; recomp_jump(c, 0x4128d55u); return;
}

void fn_04128d55(X86 *RECOMP_CTX c) {
L_04128d55: ;
    {   /* 04128d55 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128d55u && t_ < 0x4128d5bu) {
        switch (t_) {
        case 0x4128d55u: RECOMP_BACKEDGE(c); goto L_04128d55;
        default: break;
        }
        }
        c->eip = 0x4128d55u; recomp_jump(c, t_); return;
    }
}

void fn_04128d60(X86 *RECOMP_CTX c) {
    c->r[1] = 0x41539d0u;  /* 04128d60 MOV ECX,0x41539d0 */
    c->eip = 0x4128d60u; recomp_jump(c, 0x4128d65u); return;
}

void fn_04128d65(X86 *RECOMP_CTX c) {
L_04128d65: ;
    {   /* 04128d65 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128d65u && t_ < 0x4128d6bu) {
        switch (t_) {
        case 0x4128d65u: RECOMP_BACKEDGE(c); goto L_04128d65;
        default: break;
        }
        }
        c->eip = 0x4128d65u; recomp_jump(c, t_); return;
    }
}

void fn_04128d70(X86 *RECOMP_CTX c) {
    wr32(0x4154bb8u, (uint32_t)(0x412b380u));  /* 04128d70 MOV dword ptr [0x4154bb8],0x412b380 */
    c->eip = 0x4128d70u; recomp_jump(c, 0x4128d7au); return;
}

void fn_04128d7a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128d7a RET */
}

void fn_04128d80(X86 *RECOMP_CTX c) {
    c->r[1] = 0x41539f4u;  /* 04128d80 MOV ECX,0x41539f4 */
    c->eip = 0x4128d80u; recomp_jump(c, 0x4128d85u); return;
}

void fn_04128d85(X86 *RECOMP_CTX c) {
L_04128d85: ;
    {   /* 04128d85 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128d85u && t_ < 0x4128d8bu) {
        switch (t_) {
        case 0x4128d85u: RECOMP_BACKEDGE(c); goto L_04128d85;
        default: break;
        }
        }
        c->eip = 0x4128d85u; recomp_jump(c, t_); return;
    }
}

void fn_04128d90(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153a10u;  /* 04128d90 MOV ECX,0x4153a10 */
    c->eip = 0x4128d90u; recomp_jump(c, 0x4128d95u); return;
}

void fn_04128d95(X86 *RECOMP_CTX c) {
L_04128d95: ;
    {   /* 04128d95 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128d95u && t_ < 0x4128d9bu) {
        switch (t_) {
        case 0x4128d95u: RECOMP_BACKEDGE(c); goto L_04128d95;
        default: break;
        }
        }
        c->eip = 0x4128d95u; recomp_jump(c, t_); return;
    }
}

void fn_04128da0(X86 *RECOMP_CTX c) {
    wr32(0x41553b0u, (uint32_t)(0x412b380u));  /* 04128da0 MOV dword ptr [0x41553b0],0x412b380 */
    c->eip = 0x4128da0u; recomp_jump(c, 0x4128daau); return;
}

void fn_04128daa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128daa RET */
}

void fn_04128db0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153a38u;  /* 04128db0 MOV ECX,0x4153a38 */
    c->eip = 0x4128db0u; recomp_jump(c, 0x4128db5u); return;
}

void fn_04128db5(X86 *RECOMP_CTX c) {
L_04128db5: ;
    {   /* 04128db5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128db5u && t_ < 0x4128dbbu) {
        switch (t_) {
        case 0x4128db5u: RECOMP_BACKEDGE(c); goto L_04128db5;
        default: break;
        }
        }
        c->eip = 0x4128db5u; recomp_jump(c, t_); return;
    }
}

void fn_04128dc0(X86 *RECOMP_CTX c) {
    wr32(0x415eb00u, (uint32_t)(0x412b380u));  /* 04128dc0 MOV dword ptr [0x415eb00],0x412b380 */
    c->eip = 0x4128dc0u; recomp_jump(c, 0x4128dcau); return;
}

void fn_04128dca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128dca RET */
}

void fn_04128dd0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153a58u;  /* 04128dd0 MOV ECX,0x4153a58 */
    c->eip = 0x4128dd0u; recomp_jump(c, 0x4128dd5u); return;
}

void fn_04128dd5(X86 *RECOMP_CTX c) {
L_04128dd5: ;
    {   /* 04128dd5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128dd5u && t_ < 0x4128ddbu) {
        switch (t_) {
        case 0x4128dd5u: RECOMP_BACKEDGE(c); goto L_04128dd5;
        default: break;
        }
        }
        c->eip = 0x4128dd5u; recomp_jump(c, t_); return;
    }
}

void fn_04128de0(X86 *RECOMP_CTX c) {
    wr32(0x415c9f0u, (uint32_t)(0x412b380u));  /* 04128de0 MOV dword ptr [0x415c9f0],0x412b380 */
    c->eip = 0x4128de0u; recomp_jump(c, 0x4128deau); return;
}

void fn_04128dea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128dea RET */
}

void fn_04128df0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153a78u;  /* 04128df0 MOV ECX,0x4153a78 */
    c->eip = 0x4128df0u; recomp_jump(c, 0x4128df5u); return;
}

void fn_04128df5(X86 *RECOMP_CTX c) {
L_04128df5: ;
    {   /* 04128df5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128df5u && t_ < 0x4128dfbu) {
        switch (t_) {
        case 0x4128df5u: RECOMP_BACKEDGE(c); goto L_04128df5;
        default: break;
        }
        }
        c->eip = 0x4128df5u; recomp_jump(c, t_); return;
    }
}

void fn_04128e00(X86 *RECOMP_CTX c) {
    wr32(0x415aa90u, (uint32_t)(0x412b380u));  /* 04128e00 MOV dword ptr [0x415aa90],0x412b380 */
    c->eip = 0x4128e00u; recomp_jump(c, 0x4128e0au); return;
}

void fn_04128e0a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128e0a RET */
}

void fn_04128e10(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415a3b4u;  /* 04128e10 MOV ECX,0x415a3b4 */
    c->eip = 0x4128e10u; recomp_jump(c, 0x4128e15u); return;
}

void fn_04128e15(X86 *RECOMP_CTX c) {
    {   /* 04128e15 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4128e1bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4128e15u; recomp_jump(c, 0x4128e1bu); return;
}

void fn_04128e1b(X86 *RECOMP_CTX c) {
    wr32(0x415a310u, (uint32_t)(0x412b380u));  /* 04128e1b MOV dword ptr [0x415a310],0x412b380 */
    c->eip = 0x4128e1bu; recomp_jump(c, 0x4128e25u); return;
}

void fn_04128e25(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128e25 RET */
}

void fn_04128e30(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153aa0u;  /* 04128e30 MOV ECX,0x4153aa0 */
    c->eip = 0x4128e30u; recomp_jump(c, 0x4128e35u); return;
}

void fn_04128e35(X86 *RECOMP_CTX c) {
L_04128e35: ;
    {   /* 04128e35 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128e35u && t_ < 0x4128e3bu) {
        switch (t_) {
        case 0x4128e35u: RECOMP_BACKEDGE(c); goto L_04128e35;
        default: break;
        }
        }
        c->eip = 0x4128e35u; recomp_jump(c, t_); return;
    }
}

void fn_04128e40(X86 *RECOMP_CTX c) {
    wr32(0x4159140u, (uint32_t)(0x412b380u));  /* 04128e40 MOV dword ptr [0x4159140],0x412b380 */
    c->eip = 0x4128e40u; recomp_jump(c, 0x4128e4au); return;
}

void fn_04128e4a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128e4a RET */
}

void fn_04128e50(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153ac0u;  /* 04128e50 MOV ECX,0x4153ac0 */
    c->eip = 0x4128e50u; recomp_jump(c, 0x4128e55u); return;
}

void fn_04128e55(X86 *RECOMP_CTX c) {
L_04128e55: ;
    {   /* 04128e55 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128e55u && t_ < 0x4128e5bu) {
        switch (t_) {
        case 0x4128e55u: RECOMP_BACKEDGE(c); goto L_04128e55;
        default: break;
        }
        }
        c->eip = 0x4128e55u; recomp_jump(c, t_); return;
    }
}

void fn_04128e60(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4157c04u;  /* 04128e60 MOV ECX,0x4157c04 */
    c->eip = 0x4128e60u; recomp_jump(c, 0x4128e65u); return;
}

void fn_04128e65(X86 *RECOMP_CTX c) {
    {   /* 04128e65 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4128e6bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4128e65u; recomp_jump(c, 0x4128e6bu); return;
}

void fn_04128e6b(X86 *RECOMP_CTX c) {
    wr32(0x4157b60u, (uint32_t)(0x412b380u));  /* 04128e6b MOV dword ptr [0x4157b60],0x412b380 */
    c->eip = 0x4128e6bu; recomp_jump(c, 0x4128e75u); return;
}

void fn_04128e75(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128e75 RET */
}

void fn_04128e80(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153ae4u;  /* 04128e80 MOV ECX,0x4153ae4 */
    c->eip = 0x4128e80u; recomp_jump(c, 0x4128e85u); return;
}

void fn_04128e85(X86 *RECOMP_CTX c) {
L_04128e85: ;
    {   /* 04128e85 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128e85u && t_ < 0x4128e8bu) {
        switch (t_) {
        case 0x4128e85u: RECOMP_BACKEDGE(c); goto L_04128e85;
        default: break;
        }
        }
        c->eip = 0x4128e85u; recomp_jump(c, t_); return;
    }
}

void fn_04128e90(X86 *RECOMP_CTX c) {
    wr32(0x415c600u, (uint32_t)(0x412b380u));  /* 04128e90 MOV dword ptr [0x415c600],0x412b380 */
    c->eip = 0x4128e90u; recomp_jump(c, 0x4128e9au); return;
}

void fn_04128e9a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128e9a RET */
}

void fn_04128ea0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153b04u;  /* 04128ea0 MOV ECX,0x4153b04 */
    c->eip = 0x4128ea0u; recomp_jump(c, 0x4128ea5u); return;
}

void fn_04128ea5(X86 *RECOMP_CTX c) {
L_04128ea5: ;
    {   /* 04128ea5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128ea5u && t_ < 0x4128eabu) {
        switch (t_) {
        case 0x4128ea5u: RECOMP_BACKEDGE(c); goto L_04128ea5;
        default: break;
        }
        }
        c->eip = 0x4128ea5u; recomp_jump(c, t_); return;
    }
}

void fn_04128eb0(X86 *RECOMP_CTX c) {
    wr32(0x415d998u, (uint32_t)(0x412b380u));  /* 04128eb0 MOV dword ptr [0x415d998],0x412b380 */
    c->eip = 0x4128eb0u; recomp_jump(c, 0x4128ebau); return;
}

void fn_04128eba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128eba RET */
}

void fn_04128ec0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415727cu;  /* 04128ec0 MOV ECX,0x415727c */
    c->eip = 0x4128ec0u; recomp_jump(c, 0x4128ec5u); return;
}

void fn_04128ec5(X86 *RECOMP_CTX c) {
    {   /* 04128ec5 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4128ecbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4128ec5u; recomp_jump(c, 0x4128ecbu); return;
}

void fn_04128ecb(X86 *RECOMP_CTX c) {
    wr32(0x41571d8u, (uint32_t)(0x412b380u));  /* 04128ecb MOV dword ptr [0x41571d8],0x412b380 */
    c->eip = 0x4128ecbu; recomp_jump(c, 0x4128ed5u); return;
}

void fn_04128ed5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128ed5 RET */
}

void fn_04128ee0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4160224u;  /* 04128ee0 MOV ECX,0x4160224 */
    c->eip = 0x4128ee0u; recomp_jump(c, 0x4128ee5u); return;
}

void fn_04128ee5(X86 *RECOMP_CTX c) {
    {   /* 04128ee5 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4128eebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4128ee5u; recomp_jump(c, 0x4128eebu); return;
}

void fn_04128eeb(X86 *RECOMP_CTX c) {
    wr32(0x4160180u, (uint32_t)(0x412b380u));  /* 04128eeb MOV dword ptr [0x4160180],0x412b380 */
    c->eip = 0x4128eebu; recomp_jump(c, 0x4128ef5u); return;
}

void fn_04128ef5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128ef5 RET */
}

void fn_04128f00(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153b28u;  /* 04128f00 MOV ECX,0x4153b28 */
    c->eip = 0x4128f00u; recomp_jump(c, 0x4128f05u); return;
}

void fn_04128f05(X86 *RECOMP_CTX c) {
L_04128f05: ;
    {   /* 04128f05 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128f05u && t_ < 0x4128f0bu) {
        switch (t_) {
        case 0x4128f05u: RECOMP_BACKEDGE(c); goto L_04128f05;
        default: break;
        }
        }
        c->eip = 0x4128f05u; recomp_jump(c, t_); return;
    }
}

void fn_04128f10(X86 *RECOMP_CTX c) {
    wr32(0x415e238u, (uint32_t)(0x412b380u));  /* 04128f10 MOV dword ptr [0x415e238],0x412b380 */
    c->eip = 0x4128f10u; recomp_jump(c, 0x4128f1au); return;
}

void fn_04128f1a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128f1a RET */
}

void fn_04128f20(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153b50u;  /* 04128f20 MOV ECX,0x4153b50 */
    c->eip = 0x4128f20u; recomp_jump(c, 0x4128f25u); return;
}

void fn_04128f25(X86 *RECOMP_CTX c) {
L_04128f25: ;
    {   /* 04128f25 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128f25u && t_ < 0x4128f2bu) {
        switch (t_) {
        case 0x4128f25u: RECOMP_BACKEDGE(c); goto L_04128f25;
        default: break;
        }
        }
        c->eip = 0x4128f25u; recomp_jump(c, t_); return;
    }
}

void fn_04128f30(X86 *RECOMP_CTX c) {
    wr32(0x415e390u, (uint32_t)(0x412b380u));  /* 04128f30 MOV dword ptr [0x415e390],0x412b380 */
    c->eip = 0x4128f30u; recomp_jump(c, 0x4128f3au); return;
}

void fn_04128f3a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128f3a RET */
}

void fn_04128f40(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153b80u;  /* 04128f40 MOV ECX,0x4153b80 */
    c->eip = 0x4128f40u; recomp_jump(c, 0x4128f45u); return;
}

void fn_04128f45(X86 *RECOMP_CTX c) {
L_04128f45: ;
    {   /* 04128f45 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128f45u && t_ < 0x4128f4bu) {
        switch (t_) {
        case 0x4128f45u: RECOMP_BACKEDGE(c); goto L_04128f45;
        default: break;
        }
        }
        c->eip = 0x4128f45u; recomp_jump(c, t_); return;
    }
}

void fn_04128f50(X86 *RECOMP_CTX c) {
    wr32(0x4156138u, (uint32_t)(0x412b380u));  /* 04128f50 MOV dword ptr [0x4156138],0x412b380 */
    c->eip = 0x4128f50u; recomp_jump(c, 0x4128f5au); return;
}

void fn_04128f5a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128f5a RET */
}

void fn_04128f60(X86 *RECOMP_CTX c) {
    wr32(0x415cff0u, (uint32_t)(0x412b380u));  /* 04128f60 MOV dword ptr [0x415cff0],0x412b380 */
    c->eip = 0x4128f60u; recomp_jump(c, 0x4128f6au); return;
}

void fn_04128f6a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128f6a RET */
}

void fn_04128f70(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153ba8u;  /* 04128f70 MOV ECX,0x4153ba8 */
    c->eip = 0x4128f70u; recomp_jump(c, 0x4128f75u); return;
}

void fn_04128f75(X86 *RECOMP_CTX c) {
L_04128f75: ;
    {   /* 04128f75 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128f75u && t_ < 0x4128f7bu) {
        switch (t_) {
        case 0x4128f75u: RECOMP_BACKEDGE(c); goto L_04128f75;
        default: break;
        }
        }
        c->eip = 0x4128f75u; recomp_jump(c, t_); return;
    }
}

void fn_04128f80(X86 *RECOMP_CTX c) {
    wr32(0x415e0d0u, (uint32_t)(0x412b380u));  /* 04128f80 MOV dword ptr [0x415e0d0],0x412b380 */
    c->eip = 0x4128f80u; recomp_jump(c, 0x4128f8au); return;
}

void fn_04128f8a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128f8a RET */
}

void fn_04128f90(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153bc8u;  /* 04128f90 MOV ECX,0x4153bc8 */
    c->eip = 0x4128f90u; recomp_jump(c, 0x4128f95u); return;
}

void fn_04128f95(X86 *RECOMP_CTX c) {
L_04128f95: ;
    {   /* 04128f95 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128f95u && t_ < 0x4128f9bu) {
        switch (t_) {
        case 0x4128f95u: RECOMP_BACKEDGE(c); goto L_04128f95;
        default: break;
        }
        }
        c->eip = 0x4128f95u; recomp_jump(c, t_); return;
    }
}

void fn_04128fa0(X86 *RECOMP_CTX c) {
    wr32(0x415fe38u, (uint32_t)(0x412b380u));  /* 04128fa0 MOV dword ptr [0x415fe38],0x412b380 */
    c->eip = 0x4128fa0u; recomp_jump(c, 0x4128faau); return;
}

void fn_04128faa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128faa RET */
}

void fn_04128fb0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153be8u;  /* 04128fb0 MOV ECX,0x4153be8 */
    c->eip = 0x4128fb0u; recomp_jump(c, 0x4128fb5u); return;
}

void fn_04128fb5(X86 *RECOMP_CTX c) {
L_04128fb5: ;
    {   /* 04128fb5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128fb5u && t_ < 0x4128fbbu) {
        switch (t_) {
        case 0x4128fb5u: RECOMP_BACKEDGE(c); goto L_04128fb5;
        default: break;
        }
        }
        c->eip = 0x4128fb5u; recomp_jump(c, t_); return;
    }
}

void fn_04128fc0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153c04u;  /* 04128fc0 MOV ECX,0x4153c04 */
    c->eip = 0x4128fc0u; recomp_jump(c, 0x4128fc5u); return;
}

void fn_04128fc5(X86 *RECOMP_CTX c) {
L_04128fc5: ;
    {   /* 04128fc5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4128fc5u && t_ < 0x4128fcbu) {
        switch (t_) {
        case 0x4128fc5u: RECOMP_BACKEDGE(c); goto L_04128fc5;
        default: break;
        }
        }
        c->eip = 0x4128fc5u; recomp_jump(c, t_); return;
    }
}

void fn_04128fd0(X86 *RECOMP_CTX c) {
    wr32(0x41557a8u, (uint32_t)(0x412b380u));  /* 04128fd0 MOV dword ptr [0x41557a8],0x412b380 */
    c->eip = 0x4128fd0u; recomp_jump(c, 0x4128fdau); return;
}

void fn_04128fda(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128fda RET */
}

void fn_04128fe0(X86 *RECOMP_CTX c) {
    wr32(0x415c130u, (uint32_t)(0x412b380u));  /* 04128fe0 MOV dword ptr [0x415c130],0x412b380 */
    c->eip = 0x4128fe0u; recomp_jump(c, 0x4128feau); return;
}

void fn_04128fea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128fea RET */
}

void fn_04128ff0(X86 *RECOMP_CTX c) {
    wr32(0x415e028u, (uint32_t)(0x412b380u));  /* 04128ff0 MOV dword ptr [0x415e028],0x412b380 */
    c->eip = 0x4128ff0u; recomp_jump(c, 0x4128ffau); return;
}

void fn_04128ffa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04128ffa RET */
}

void fn_04129000(X86 *RECOMP_CTX c) {
    wr32(0x41600d8u, (uint32_t)(0x412b380u));  /* 04129000 MOV dword ptr [0x41600d8],0x412b380 */
    c->eip = 0x4129000u; recomp_jump(c, 0x412900au); return;
}

void fn_0412900a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412900a RET */
}

void fn_04129010(X86 *RECOMP_CTX c) {
    wr32(0x415cea0u, (uint32_t)(0x412b380u));  /* 04129010 MOV dword ptr [0x415cea0],0x412b380 */
    c->eip = 0x4129010u; recomp_jump(c, 0x412901au); return;
}

void fn_0412901a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412901a RET */
}

void fn_04129020(X86 *RECOMP_CTX c) {
    wr32(0x41603b0u, (uint32_t)(0x412b380u));  /* 04129020 MOV dword ptr [0x41603b0],0x412b380 */
    c->eip = 0x4129020u; recomp_jump(c, 0x412902au); return;
}

void fn_0412902a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412902a RET */
}

void fn_04129030(X86 *RECOMP_CTX c) {
    wr32(0x415f258u, (uint32_t)(0x412b380u));  /* 04129030 MOV dword ptr [0x415f258],0x412b380 */
    c->eip = 0x4129030u; recomp_jump(c, 0x412903au); return;
}

void fn_0412903a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412903a RET */
}

void fn_04129040(X86 *RECOMP_CTX c) {
    wr32(0x415efb8u, (uint32_t)(0x412b380u));  /* 04129040 MOV dword ptr [0x415efb8],0x412b380 */
    c->eip = 0x4129040u; recomp_jump(c, 0x412904au); return;
}

void fn_0412904a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412904a RET */
}

void fn_04129050(X86 *RECOMP_CTX c) {
    wr32(0x415dce0u, (uint32_t)(0x412b380u));  /* 04129050 MOV dword ptr [0x415dce0],0x412b380 */
    c->eip = 0x4129050u; recomp_jump(c, 0x412905au); return;
}

void fn_0412905a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412905a RET */
}

void fn_04129060(X86 *RECOMP_CTX c) {
    wr32(0x4156890u, (uint32_t)(0x412b380u));  /* 04129060 MOV dword ptr [0x4156890],0x412b380 */
    c->eip = 0x4129060u; recomp_jump(c, 0x412906au); return;
}

void fn_0412906a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412906a RET */
}

void fn_04129070(X86 *RECOMP_CTX c) {
    wr32(0x415bf38u, (uint32_t)(0x412b380u));  /* 04129070 MOV dword ptr [0x415bf38],0x412b380 */
    c->eip = 0x4129070u; recomp_jump(c, 0x412907au); return;
}

void fn_0412907a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412907a RET */
}

void fn_04129080(X86 *RECOMP_CTX c) {
    wr32(0x4157740u, (uint32_t)(0x412b380u));  /* 04129080 MOV dword ptr [0x4157740],0x412b380 */
    c->eip = 0x4129080u; recomp_jump(c, 0x412908au); return;
}

void fn_0412908a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412908a RET */
}

void fn_04129090(X86 *RECOMP_CTX c) {
    wr32(0x4156de0u, (uint32_t)(0x412b380u));  /* 04129090 MOV dword ptr [0x4156de0],0x412b380 */
    c->eip = 0x4129090u; recomp_jump(c, 0x412909au); return;
}

void fn_0412909a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412909a RET */
}

void fn_041290a0(X86 *RECOMP_CTX c) {
    wr32(0x415dc38u, (uint32_t)(0x412b380u));  /* 041290a0 MOV dword ptr [0x415dc38],0x412b380 */
    c->eip = 0x41290a0u; recomp_jump(c, 0x41290aau); return;
}

void fn_041290aa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041290aa RET */
}

void fn_041290b0(X86 *RECOMP_CTX c) {
    wr32(0x415cc90u, (uint32_t)(0x412b380u));  /* 041290b0 MOV dword ptr [0x415cc90],0x412b380 */
    c->eip = 0x41290b0u; recomp_jump(c, 0x41290bau); return;
}

void fn_041290ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041290ba RET */
}

void fn_041290c0(X86 *RECOMP_CTX c) {
    wr32(0x415b8a0u, (uint32_t)(0x412b380u));  /* 041290c0 MOV dword ptr [0x415b8a0],0x412b380 */
    c->eip = 0x41290c0u; recomp_jump(c, 0x41290cau); return;
}

void fn_041290ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041290ca RET */
}

void fn_041290d0(X86 *RECOMP_CTX c) {
    wr32(0x41555a8u, (uint32_t)(0x412b380u));  /* 041290d0 MOV dword ptr [0x41555a8],0x412b380 */
    c->eip = 0x41290d0u; recomp_jump(c, 0x41290dau); return;
}

void fn_041290da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041290da RET */
}

void fn_041290e0(X86 *RECOMP_CTX c) {
    wr32(0x41584a8u, (uint32_t)(0x412b380u));  /* 041290e0 MOV dword ptr [0x41584a8],0x412b380 */
    c->eip = 0x41290e0u; recomp_jump(c, 0x41290eau); return;
}

void fn_041290ea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041290ea RET */
}

void fn_041290f0(X86 *RECOMP_CTX c) {
    wr32(0x4156c80u, (uint32_t)(0x412b380u));  /* 041290f0 MOV dword ptr [0x4156c80],0x412b380 */
    c->eip = 0x41290f0u; recomp_jump(c, 0x41290fau); return;
}

void fn_041290fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041290fa RET */
}

void fn_04129100(X86 *RECOMP_CTX c) {
    wr32(0x4156d30u, (uint32_t)(0x412b380u));  /* 04129100 MOV dword ptr [0x4156d30],0x412b380 */
    c->eip = 0x4129100u; recomp_jump(c, 0x412910au); return;
}

void fn_0412910a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412910a RET */
}

void fn_04129110(X86 *RECOMP_CTX c) {
    wr32(0x415c550u, (uint32_t)(0x412b380u));  /* 04129110 MOV dword ptr [0x415c550],0x412b380 */
    c->eip = 0x4129110u; recomp_jump(c, 0x412911au); return;
}

void fn_0412911a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412911a RET */
}

void fn_04129120(X86 *RECOMP_CTX c) {
    wr32(0x4160860u, (uint32_t)(0x412b380u));  /* 04129120 MOV dword ptr [0x4160860],0x412b380 */
    c->eip = 0x4129120u; recomp_jump(c, 0x412912au); return;
}

void fn_0412912a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412912a RET */
}

void fn_04129130(X86 *RECOMP_CTX c) {
    wr32(0x415bde8u, (uint32_t)(0x412b380u));  /* 04129130 MOV dword ptr [0x415bde8],0x412b380 */
    c->eip = 0x4129130u; recomp_jump(c, 0x412913au); return;
}

void fn_0412913a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412913a RET */
}

void fn_04129140(X86 *RECOMP_CTX c) {
    wr32(0x415b600u, (uint32_t)(0x412b380u));  /* 04129140 MOV dword ptr [0x415b600],0x412b380 */
    c->eip = 0x4129140u; recomp_jump(c, 0x412914au); return;
}

void fn_0412914a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412914a RET */
}

void fn_04129150(X86 *RECOMP_CTX c) {
    wr32(0x415ac88u, (uint32_t)(0x412b380u));  /* 04129150 MOV dword ptr [0x415ac88],0x412b380 */
    c->eip = 0x4129150u; recomp_jump(c, 0x412915au); return;
}

void fn_0412915a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412915a RET */
}

void fn_04129160(X86 *RECOMP_CTX c) {
    wr32(0x41575e8u, (uint32_t)(0x412b380u));  /* 04129160 MOV dword ptr [0x41575e8],0x412b380 */
    c->eip = 0x4129160u; recomp_jump(c, 0x412916au); return;
}

void fn_0412916a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412916a RET */
}

void fn_04129170(X86 *RECOMP_CTX c) {
    wr32(0x4154e60u, (uint32_t)(0x412b380u));  /* 04129170 MOV dword ptr [0x4154e60],0x412b380 */
    c->eip = 0x4129170u; recomp_jump(c, 0x412917au); return;
}

void fn_0412917a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412917a RET */
}

void fn_04129180(X86 *RECOMP_CTX c) {
    wr32(0x4154d08u, (uint32_t)(0x412b380u));  /* 04129180 MOV dword ptr [0x4154d08],0x412b380 */
    c->eip = 0x4129180u; recomp_jump(c, 0x412918au); return;
}

void fn_0412918a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412918a RET */
}

void fn_04129190(X86 *RECOMP_CTX c) {
    wr32(0x415b400u, (uint32_t)(0x412b380u));  /* 04129190 MOV dword ptr [0x415b400],0x412b380 */
    c->eip = 0x4129190u; recomp_jump(c, 0x412919au); return;
}

void fn_0412919a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412919a RET */
}

void fn_041291a0(X86 *RECOMP_CTX c) {
    wr32(0x4160308u, (uint32_t)(0x412b380u));  /* 041291a0 MOV dword ptr [0x4160308],0x412b380 */
    c->eip = 0x41291a0u; recomp_jump(c, 0x41291aau); return;
}

void fn_041291aa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041291aa RET */
}

void fn_041291b0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153c90u;  /* 041291b0 MOV ECX,0x4153c90 */
    c->eip = 0x41291b0u; recomp_jump(c, 0x41291b5u); return;
}

void fn_041291b5(X86 *RECOMP_CTX c) {
L_041291b5: ;
    {   /* 041291b5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x41291b5u && t_ < 0x41291bbu) {
        switch (t_) {
        case 0x41291b5u: RECOMP_BACKEDGE(c); goto L_041291b5;
        default: break;
        }
        }
        c->eip = 0x41291b5u; recomp_jump(c, t_); return;
    }
}

void fn_041291c0(X86 *RECOMP_CTX c) {
    wr32(0x41558f8u, (uint32_t)(0x412b380u));  /* 041291c0 MOV dword ptr [0x41558f8],0x412b380 */
    c->eip = 0x41291c0u; recomp_jump(c, 0x41291cau); return;
}

void fn_041291ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041291ca RET */
}

void fn_041291d0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153cb0u;  /* 041291d0 MOV ECX,0x4153cb0 */
    c->eip = 0x41291d0u; recomp_jump(c, 0x41291d5u); return;
}

void fn_041291d5(X86 *RECOMP_CTX c) {
L_041291d5: ;
    {   /* 041291d5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x41291d5u && t_ < 0x41291dbu) {
        switch (t_) {
        case 0x41291d5u: RECOMP_BACKEDGE(c); goto L_041291d5;
        default: break;
        }
        }
        c->eip = 0x41291d5u; recomp_jump(c, t_); return;
    }
}

void fn_041291e0(X86 *RECOMP_CTX c) {
    wr32(0x41582b0u, (uint32_t)(0x412b380u));  /* 041291e0 MOV dword ptr [0x41582b0],0x412b380 */
    c->eip = 0x41291e0u; recomp_jump(c, 0x41291eau); return;
}

void fn_041291ea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041291ea RET */
}

void fn_041291f0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415d6c4u;  /* 041291f0 MOV ECX,0x415d6c4 */
    c->eip = 0x41291f0u; recomp_jump(c, 0x41291f5u); return;
}

void fn_041291f5(X86 *RECOMP_CTX c) {
    {   /* 041291f5 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x41291fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x41291f5u; recomp_jump(c, 0x41291fbu); return;
}

void fn_041291fb(X86 *RECOMP_CTX c) {
    wr32(0x415d620u, (uint32_t)(0x412b380u));  /* 041291fb MOV dword ptr [0x415d620],0x412b380 */
    c->eip = 0x41291fbu; recomp_jump(c, 0x4129205u); return;
}

void fn_04129205(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129205 RET */
}

void fn_04129210(X86 *RECOMP_CTX c) {
    wr32(0x415cb40u, (uint32_t)(0x412b380u));  /* 04129210 MOV dword ptr [0x415cb40],0x412b380 */
    c->eip = 0x4129210u; recomp_jump(c, 0x412921au); return;
}

void fn_0412921a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412921a RET */
}

void fn_04129220(X86 *RECOMP_CTX c) {
    wr32(0x4156698u, (uint32_t)(0x412b380u));  /* 04129220 MOV dword ptr [0x4156698],0x412b380 */
    c->eip = 0x4129220u; recomp_jump(c, 0x412922au); return;
}

void fn_0412922a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412922a RET */
}

void fn_04129230(X86 *RECOMP_CTX c) {
    wr32(0x415f9a0u, (uint32_t)(0x412b380u));  /* 04129230 MOV dword ptr [0x415f9a0],0x412b380 */
    c->eip = 0x4129230u; recomp_jump(c, 0x412923au); return;
}

void fn_0412923a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412923a RET */
}

void fn_04129240(X86 *RECOMP_CTX c) {
    wr32(0x4157ec0u, (uint32_t)(0x412b380u));  /* 04129240 MOV dword ptr [0x4157ec0],0x412b380 */
    c->eip = 0x4129240u; recomp_jump(c, 0x412924au); return;
}

void fn_0412924a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412924a RET */
}

void fn_04129250(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415e584u;  /* 04129250 MOV ECX,0x415e584 */
    c->eip = 0x4129250u; recomp_jump(c, 0x4129255u); return;
}

void fn_04129255(X86 *RECOMP_CTX c) {
    {   /* 04129255 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x412925bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4129255u; recomp_jump(c, 0x412925bu); return;
}

void fn_0412925b(X86 *RECOMP_CTX c) {
    wr32(0x415e4e0u, (uint32_t)(0x412b380u));  /* 0412925b MOV dword ptr [0x415e4e0],0x412b380 */
    c->eip = 0x412925bu; recomp_jump(c, 0x4129265u); return;
}

void fn_04129265(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129265 RET */
}

void fn_04129270(X86 *RECOMP_CTX c) {
    wr32(0x4154718u, (uint32_t)(0x412b380u));  /* 04129270 MOV dword ptr [0x4154718],0x412b380 */
    c->eip = 0x4129270u; recomp_jump(c, 0x412927au); return;
}

void fn_0412927a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412927a RET */
}

void fn_04129280(X86 *RECOMP_CTX c) {
    wr32(0x4156090u, (uint32_t)(0x412b380u));  /* 04129280 MOV dword ptr [0x4156090],0x412b380 */
    c->eip = 0x4129280u; recomp_jump(c, 0x412928au); return;
}

void fn_0412928a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412928a RET */
}

void fn_04129290(X86 *RECOMP_CTX c) {
    wr32(0x41579f8u, (uint32_t)(0x412b380u));  /* 04129290 MOV dword ptr [0x41579f8],0x412b380 */
    c->eip = 0x4129290u; recomp_jump(c, 0x412929au); return;
}

void fn_0412929a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412929a RET */
}

void fn_041292a0(X86 *RECOMP_CTX c) {
    wr32(0x415c1d8u, (uint32_t)(0x412b380u));  /* 041292a0 MOV dword ptr [0x415c1d8],0x412b380 */
    c->eip = 0x41292a0u; recomp_jump(c, 0x41292aau); return;
}

void fn_041292aa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041292aa RET */
}

void fn_041292b0(X86 *RECOMP_CTX c) {
    wr32(0x415b4b0u, (uint32_t)(0x412b380u));  /* 041292b0 MOV dword ptr [0x415b4b0],0x412b380 */
    c->eip = 0x41292b0u; recomp_jump(c, 0x41292bau); return;
}

void fn_041292ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041292ba RET */
}

void fn_041292c0(X86 *RECOMP_CTX c) {
    wr32(0x415d6e0u, (uint32_t)(0x412b380u));  /* 041292c0 MOV dword ptr [0x415d6e0],0x412b380 */
    c->eip = 0x41292c0u; recomp_jump(c, 0x41292cau); return;
}

void fn_041292ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041292ca RET */
}

void fn_041292d0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153d04u;  /* 041292d0 MOV ECX,0x4153d04 */
    c->eip = 0x41292d0u; recomp_jump(c, 0x41292d5u); return;
}

void fn_041292d5(X86 *RECOMP_CTX c) {
L_041292d5: ;
    {   /* 041292d5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x41292d5u && t_ < 0x41292dbu) {
        switch (t_) {
        case 0x41292d5u: RECOMP_BACKEDGE(c); goto L_041292d5;
        default: break;
        }
        }
        c->eip = 0x41292d5u; recomp_jump(c, t_); return;
    }
}

void fn_041292e0(X86 *RECOMP_CTX c) {
    wr32(0x4159730u, (uint32_t)(0x412b380u));  /* 041292e0 MOV dword ptr [0x4159730],0x412b380 */
    c->eip = 0x41292e0u; recomp_jump(c, 0x41292eau); return;
}

void fn_041292ea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041292ea RET */
}

void fn_041292f0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153d24u;  /* 041292f0 MOV ECX,0x4153d24 */
    c->eip = 0x41292f0u; recomp_jump(c, 0x41292f5u); return;
}

void fn_041292f5(X86 *RECOMP_CTX c) {
L_041292f5: ;
    {   /* 041292f5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x41292f5u && t_ < 0x41292fbu) {
        switch (t_) {
        case 0x41292f5u: RECOMP_BACKEDGE(c); goto L_041292f5;
        default: break;
        }
        }
        c->eip = 0x41292f5u; recomp_jump(c, t_); return;
    }
}

void fn_04129300(X86 *RECOMP_CTX c) {
    wr32(0x4155c58u, (uint32_t)(0x412b380u));  /* 04129300 MOV dword ptr [0x4155c58],0x412b380 */
    c->eip = 0x4129300u; recomp_jump(c, 0x412930au); return;
}

void fn_0412930a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412930a RET */
}

void fn_04129310(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153d44u;  /* 04129310 MOV ECX,0x4153d44 */
    c->eip = 0x4129310u; recomp_jump(c, 0x4129315u); return;
}

void fn_04129315(X86 *RECOMP_CTX c) {
L_04129315: ;
    {   /* 04129315 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129315u && t_ < 0x412931bu) {
        switch (t_) {
        case 0x4129315u: RECOMP_BACKEDGE(c); goto L_04129315;
        default: break;
        }
        }
        c->eip = 0x4129315u; recomp_jump(c, t_); return;
    }
}

void fn_04129320(X86 *RECOMP_CTX c) {
    wr32(0x415fee0u, (uint32_t)(0x412b380u));  /* 04129320 MOV dword ptr [0x415fee0],0x412b380 */
    c->eip = 0x4129320u; recomp_jump(c, 0x412932au); return;
}

void fn_0412932a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412932a RET */
}

void fn_04129330(X86 *RECOMP_CTX c) {
    wr32(0x415e5a0u, (uint32_t)(0x412b380u));  /* 04129330 MOV dword ptr [0x415e5a0],0x412b380 */
    c->eip = 0x4129330u; recomp_jump(c, 0x412933au); return;
}

void fn_0412933a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412933a RET */
}

void fn_04129340(X86 *RECOMP_CTX c) {
    wr32(0x4159f18u, (uint32_t)(0x412b380u));  /* 04129340 MOV dword ptr [0x4159f18],0x412b380 */
    c->eip = 0x4129340u; recomp_jump(c, 0x412934au); return;
}

void fn_0412934a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412934a RET */
}

void fn_04129350(X86 *RECOMP_CTX c) {
    wr32(0x415b948u, (uint32_t)(0x412b380u));  /* 04129350 MOV dword ptr [0x415b948],0x412b380 */
    c->eip = 0x4129350u; recomp_jump(c, 0x412935au); return;
}

void fn_0412935a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412935a RET */
}

void fn_04129360(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153d7cu;  /* 04129360 MOV ECX,0x4153d7c */
    c->eip = 0x4129360u; recomp_jump(c, 0x4129365u); return;
}

void fn_04129365(X86 *RECOMP_CTX c) {
L_04129365: ;
    {   /* 04129365 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129365u && t_ < 0x412936bu) {
        switch (t_) {
        case 0x4129365u: RECOMP_BACKEDGE(c); goto L_04129365;
        default: break;
        }
        }
        c->eip = 0x4129365u; recomp_jump(c, t_); return;
    }
}

void fn_04129370(X86 *RECOMP_CTX c) {
    wr32(0x415dd88u, (uint32_t)(0x412b380u));  /* 04129370 MOV dword ptr [0x415dd88],0x412b380 */
    c->eip = 0x4129370u; recomp_jump(c, 0x412937au); return;
}

void fn_0412937a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412937a RET */
}

void fn_04129380(X86 *RECOMP_CTX c) {
    wr32(0x41599d8u, (uint32_t)(0x412b380u));  /* 04129380 MOV dword ptr [0x41599d8],0x412b380 */
    c->eip = 0x4129380u; recomp_jump(c, 0x412938au); return;
}

void fn_0412938a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412938a RET */
}

void fn_04129390(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153d9cu;  /* 04129390 MOV ECX,0x4153d9c */
    c->eip = 0x4129390u; recomp_jump(c, 0x4129395u); return;
}

void fn_04129395(X86 *RECOMP_CTX c) {
L_04129395: ;
    {   /* 04129395 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129395u && t_ < 0x412939bu) {
        switch (t_) {
        case 0x4129395u: RECOMP_BACKEDGE(c); goto L_04129395;
        default: break;
        }
        }
        c->eip = 0x4129395u; recomp_jump(c, t_); return;
    }
}

void fn_041293a0(X86 *RECOMP_CTX c) {
    wr32(0x4156bd8u, (uint32_t)(0x412b380u));  /* 041293a0 MOV dword ptr [0x4156bd8],0x412b380 */
    c->eip = 0x41293a0u; recomp_jump(c, 0x41293aau); return;
}

void fn_041293aa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041293aa RET */
}

void fn_041293b0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153dbcu;  /* 041293b0 MOV ECX,0x4153dbc */
    c->eip = 0x41293b0u; recomp_jump(c, 0x41293b5u); return;
}

void fn_041293b5(X86 *RECOMP_CTX c) {
L_041293b5: ;
    {   /* 041293b5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x41293b5u && t_ < 0x41293bbu) {
        switch (t_) {
        case 0x41293b5u: RECOMP_BACKEDGE(c); goto L_041293b5;
        default: break;
        }
        }
        c->eip = 0x41293b5u; recomp_jump(c, t_); return;
    }
}

void fn_041293c0(X86 *RECOMP_CTX c) {
    wr32(0x4158ea0u, (uint32_t)(0x412b380u));  /* 041293c0 MOV dword ptr [0x4158ea0],0x412b380 */
    c->eip = 0x41293c0u; recomp_jump(c, 0x41293cau); return;
}

void fn_041293ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041293ca RET */
}

void fn_041293d0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415ef9cu;  /* 041293d0 MOV ECX,0x415ef9c */
    c->eip = 0x41293d0u; recomp_jump(c, 0x41293d5u); return;
}

void fn_041293d5(X86 *RECOMP_CTX c) {
    {   /* 041293d5 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x41293dbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x41293d5u; recomp_jump(c, 0x41293dbu); return;
}

void fn_041293db(X86 *RECOMP_CTX c) {
    wr32(0x415eef8u, (uint32_t)(0x412b380u));  /* 041293db MOV dword ptr [0x415eef8],0x412b380 */
    c->eip = 0x41293dbu; recomp_jump(c, 0x41293e5u); return;
}

void fn_041293e5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041293e5 RET */
}

void fn_041293f0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415d34cu;  /* 041293f0 MOV ECX,0x415d34c */
    c->eip = 0x41293f0u; recomp_jump(c, 0x41293f5u); return;
}

void fn_041293f5(X86 *RECOMP_CTX c) {
    {   /* 041293f5 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x41293fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x41293f5u; recomp_jump(c, 0x41293fbu); return;
}

void fn_041293fb(X86 *RECOMP_CTX c) {
    wr32(0x415d2a8u, (uint32_t)(0x412b380u));  /* 041293fb MOV dword ptr [0x415d2a8],0x412b380 */
    c->eip = 0x41293fbu; recomp_jump(c, 0x4129405u); return;
}

void fn_04129405(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129405 RET */
}

void fn_04129410(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153de0u;  /* 04129410 MOV ECX,0x4153de0 */
    c->eip = 0x4129410u; recomp_jump(c, 0x4129415u); return;
}

void fn_04129415(X86 *RECOMP_CTX c) {
L_04129415: ;
    {   /* 04129415 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129415u && t_ < 0x412941bu) {
        switch (t_) {
        case 0x4129415u: RECOMP_BACKEDGE(c); goto L_04129415;
        default: break;
        }
        }
        c->eip = 0x4129415u; recomp_jump(c, t_); return;
    }
}

void fn_04129420(X86 *RECOMP_CTX c) {
    wr32(0x4159dc8u, (uint32_t)(0x412b380u));  /* 04129420 MOV dword ptr [0x4159dc8],0x412b380 */
    c->eip = 0x4129420u; recomp_jump(c, 0x412942au); return;
}

void fn_0412942a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412942a RET */
}

void fn_04129430(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153e00u;  /* 04129430 MOV ECX,0x4153e00 */
    c->eip = 0x4129430u; recomp_jump(c, 0x4129435u); return;
}

void fn_04129435(X86 *RECOMP_CTX c) {
L_04129435: ;
    {   /* 04129435 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129435u && t_ < 0x412943bu) {
        switch (t_) {
        case 0x4129435u: RECOMP_BACKEDGE(c); goto L_04129435;
        default: break;
        }
        }
        c->eip = 0x4129435u; recomp_jump(c, t_); return;
    }
}

void fn_04129440(X86 *RECOMP_CTX c) {
    wr32(0x41595e0u, (uint32_t)(0x412b380u));  /* 04129440 MOV dword ptr [0x41595e0],0x412b380 */
    c->eip = 0x4129440u; recomp_jump(c, 0x412944au); return;
}

void fn_0412944a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412944a RET */
}

void fn_04129450(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415c324u;  /* 04129450 MOV ECX,0x415c324 */
    c->eip = 0x4129450u; recomp_jump(c, 0x4129455u); return;
}

void fn_04129455(X86 *RECOMP_CTX c) {
    {   /* 04129455 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x412945bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4129455u; recomp_jump(c, 0x412945bu); return;
}

void fn_0412945b(X86 *RECOMP_CTX c) {
    wr32(0x415c280u, (uint32_t)(0x412b380u));  /* 0412945b MOV dword ptr [0x415c280],0x412b380 */
    c->eip = 0x412945bu; recomp_jump(c, 0x4129465u); return;
}

void fn_04129465(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129465 RET */
}

void fn_04129470(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4156074u;  /* 04129470 MOV ECX,0x4156074 */
    c->eip = 0x4129470u; recomp_jump(c, 0x4129475u); return;
}

void fn_04129475(X86 *RECOMP_CTX c) {
    {   /* 04129475 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x412947bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4129475u; recomp_jump(c, 0x412947bu); return;
}

void fn_0412947b(X86 *RECOMP_CTX c) {
    wr32(0x4155fd0u, (uint32_t)(0x412b380u));  /* 0412947b MOV dword ptr [0x4155fd0],0x412b380 */
    c->eip = 0x412947bu; recomp_jump(c, 0x4129485u); return;
}

void fn_04129485(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129485 RET */
}

void fn_04129490(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153e34u;  /* 04129490 MOV ECX,0x4153e34 */
    c->eip = 0x4129490u; recomp_jump(c, 0x4129495u); return;
}

void fn_04129495(X86 *RECOMP_CTX c) {
L_04129495: ;
    {   /* 04129495 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129495u && t_ < 0x412949bu) {
        switch (t_) {
        case 0x4129495u: RECOMP_BACKEDGE(c); goto L_04129495;
        default: break;
        }
        }
        c->eip = 0x4129495u; recomp_jump(c, t_); return;
    }
}

void fn_041294a0(X86 *RECOMP_CTX c) {
    wr32(0x4156e88u, (uint32_t)(0x412b380u));  /* 041294a0 MOV dword ptr [0x4156e88],0x412b380 */
    c->eip = 0x41294a0u; recomp_jump(c, 0x41294aau); return;
}

void fn_041294aa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041294aa RET */
}

void fn_041294b0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153e60u;  /* 041294b0 MOV ECX,0x4153e60 */
    c->eip = 0x41294b0u; recomp_jump(c, 0x41294b5u); return;
}

void fn_041294b5(X86 *RECOMP_CTX c) {
L_041294b5: ;
    {   /* 041294b5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x41294b5u && t_ < 0x41294bbu) {
        switch (t_) {
        case 0x41294b5u: RECOMP_BACKEDGE(c); goto L_041294b5;
        default: break;
        }
        }
        c->eip = 0x41294b5u; recomp_jump(c, t_); return;
    }
}

void fn_041294c0(X86 *RECOMP_CTX c) {
    wr32(0x4159538u, (uint32_t)(0x412b380u));  /* 041294c0 MOV dword ptr [0x4159538],0x412b380 */
    c->eip = 0x41294c0u; recomp_jump(c, 0x41294cau); return;
}

void fn_041294ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041294ca RET */
}

void fn_041294d0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153e94u;  /* 041294d0 MOV ECX,0x4153e94 */
    c->eip = 0x41294d0u; recomp_jump(c, 0x41294d5u); return;
}

void fn_041294d5(X86 *RECOMP_CTX c) {
L_041294d5: ;
    {   /* 041294d5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x41294d5u && t_ < 0x41294dbu) {
        switch (t_) {
        case 0x41294d5u: RECOMP_BACKEDGE(c); goto L_041294d5;
        default: break;
        }
        }
        c->eip = 0x41294d5u; recomp_jump(c, t_); return;
    }
}

void fn_041294e0(X86 *RECOMP_CTX c) {
    wr32(0x4155e80u, (uint32_t)(0x412b380u));  /* 041294e0 MOV dword ptr [0x4155e80],0x412b380 */
    c->eip = 0x41294e0u; recomp_jump(c, 0x41294eau); return;
}

void fn_041294ea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041294ea RET */
}

void fn_041294f0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153eb8u;  /* 041294f0 MOV ECX,0x4153eb8 */
    c->eip = 0x41294f0u; recomp_jump(c, 0x41294f5u); return;
}

void fn_041294f5(X86 *RECOMP_CTX c) {
L_041294f5: ;
    {   /* 041294f5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x41294f5u && t_ < 0x41294fbu) {
        switch (t_) {
        case 0x41294f5u: RECOMP_BACKEDGE(c); goto L_041294f5;
        default: break;
        }
        }
        c->eip = 0x41294f5u; recomp_jump(c, t_); return;
    }
}

void fn_04129500(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153ed4u;  /* 04129500 MOV ECX,0x4153ed4 */
    c->eip = 0x4129500u; recomp_jump(c, 0x4129505u); return;
}

void fn_04129505(X86 *RECOMP_CTX c) {
L_04129505: ;
    {   /* 04129505 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129505u && t_ < 0x412950bu) {
        switch (t_) {
        case 0x4129505u: RECOMP_BACKEDGE(c); goto L_04129505;
        default: break;
        }
        }
        c->eip = 0x4129505u; recomp_jump(c, t_); return;
    }
}

void fn_04129510(X86 *RECOMP_CTX c) {
    wr32(0x41549c0u, (uint32_t)(0x412b380u));  /* 04129510 MOV dword ptr [0x41549c0],0x412b380 */
    c->eip = 0x4129510u; recomp_jump(c, 0x412951au); return;
}

void fn_0412951a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412951a RET */
}

void fn_04129520(X86 *RECOMP_CTX c) {
    wr32(0x4159490u, (uint32_t)(0x412b380u));  /* 04129520 MOV dword ptr [0x4159490],0x412b380 */
    c->eip = 0x4129520u; recomp_jump(c, 0x412952au); return;
}

void fn_0412952a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412952a RET */
}

void fn_04129530(X86 *RECOMP_CTX c) {
    wr32(0x4156330u, (uint32_t)(0x412b380u));  /* 04129530 MOV dword ptr [0x4156330],0x412b380 */
    c->eip = 0x4129530u; recomp_jump(c, 0x412953au); return;
}

void fn_0412953a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412953a RET */
}

void fn_04129540(X86 *RECOMP_CTX c) {
    wr32(0x4158ff0u, (uint32_t)(0x412b380u));  /* 04129540 MOV dword ptr [0x4158ff0],0x412b380 */
    c->eip = 0x4129540u; recomp_jump(c, 0x412954au); return;
}

void fn_0412954a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412954a RET */
}

void fn_04129550(X86 *RECOMP_CTX c) {
    wr32(0x415f458u, (uint32_t)(0x412b380u));  /* 04129550 MOV dword ptr [0x415f458],0x412b380 */
    c->eip = 0x4129550u; recomp_jump(c, 0x412955au); return;
}

void fn_0412955a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412955a RET */
}

void fn_04129560(X86 *RECOMP_CTX c) {
    wr32(0x41597d8u, (uint32_t)(0x412b380u));  /* 04129560 MOV dword ptr [0x41597d8],0x412b380 */
    c->eip = 0x4129560u; recomp_jump(c, 0x412956au); return;
}

void fn_0412956a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412956a RET */
}

void fn_04129570(X86 *RECOMP_CTX c) {
    wr32(0x415a7f0u, (uint32_t)(0x412b380u));  /* 04129570 MOV dword ptr [0x415a7f0],0x412b380 */
    c->eip = 0x4129570u; recomp_jump(c, 0x412957au); return;
}

void fn_0412957a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412957a RET */
}

void fn_04129580(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153f04u;  /* 04129580 MOV ECX,0x4153f04 */
    c->eip = 0x4129580u; recomp_jump(c, 0x4129585u); return;
}

void fn_04129585(X86 *RECOMP_CTX c) {
L_04129585: ;
    {   /* 04129585 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129585u && t_ < 0x412958bu) {
        switch (t_) {
        case 0x4129585u: RECOMP_BACKEDGE(c); goto L_04129585;
        default: break;
        }
        }
        c->eip = 0x4129585u; recomp_jump(c, t_); return;
    }
}

void fn_04129590(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415667cu;  /* 04129590 MOV ECX,0x415667c */
    c->eip = 0x4129590u; recomp_jump(c, 0x4129595u); return;
}

void fn_04129595(X86 *RECOMP_CTX c) {
    {   /* 04129595 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x412959bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4129595u; recomp_jump(c, 0x412959bu); return;
}

void fn_0412959b(X86 *RECOMP_CTX c) {
    wr32(0x41565d8u, (uint32_t)(0x412b380u));  /* 0412959b MOV dword ptr [0x41565d8],0x412b380 */
    c->eip = 0x412959bu; recomp_jump(c, 0x41295a5u); return;
}

void fn_041295a5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041295a5 RET */
}

void fn_041295b0(X86 *RECOMP_CTX c) {
    wr32(0x415e708u, (uint32_t)(0x412b380u));  /* 041295b0 MOV dword ptr [0x415e708],0x412b380 */
    c->eip = 0x41295b0u; recomp_jump(c, 0x41295bau); return;
}

void fn_041295ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041295ba RET */
}

void fn_041295c0(X86 *RECOMP_CTX c) {
    wr32(0x415c088u, (uint32_t)(0x412b380u));  /* 041295c0 MOV dword ptr [0x415c088],0x412b380 */
    c->eip = 0x41295c0u; recomp_jump(c, 0x41295cau); return;
}

void fn_041295ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041295ca RET */
}

void fn_041295d0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153f2cu;  /* 041295d0 MOV ECX,0x4153f2c */
    c->eip = 0x41295d0u; recomp_jump(c, 0x41295d5u); return;
}

void fn_041295d5(X86 *RECOMP_CTX c) {
L_041295d5: ;
    {   /* 041295d5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x41295d5u && t_ < 0x41295dbu) {
        switch (t_) {
        case 0x41295d5u: RECOMP_BACKEDGE(c); goto L_041295d5;
        default: break;
        }
        }
        c->eip = 0x41295d5u; recomp_jump(c, t_); return;
    }
}

void fn_041295e0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153f60u;  /* 041295e0 MOV ECX,0x4153f60 */
    c->eip = 0x41295e0u; recomp_jump(c, 0x41295e5u); return;
}

void fn_041295e5(X86 *RECOMP_CTX c) {
L_041295e5: ;
    {   /* 041295e5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x41295e5u && t_ < 0x41295ebu) {
        switch (t_) {
        case 0x41295e5u: RECOMP_BACKEDGE(c); goto L_041295e5;
        default: break;
        }
        }
        c->eip = 0x41295e5u; recomp_jump(c, t_); return;
    }
}

void fn_041295f0(X86 *RECOMP_CTX c) {
    wr32(0x4156740u, (uint32_t)(0x412b380u));  /* 041295f0 MOV dword ptr [0x4156740],0x412b380 */
    c->eip = 0x41295f0u; recomp_jump(c, 0x41295fau); return;
}

void fn_041295fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041295fa RET */
}

void fn_04129600(X86 *RECOMP_CTX c) {
    wr32(0x4158be8u, (uint32_t)(0x412b380u));  /* 04129600 MOV dword ptr [0x4158be8],0x412b380 */
    c->eip = 0x4129600u; recomp_jump(c, 0x412960au); return;
}

void fn_0412960a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412960a RET */
}

void fn_04129610(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153f9cu;  /* 04129610 MOV ECX,0x4153f9c */
    c->eip = 0x4129610u; recomp_jump(c, 0x4129615u); return;
}

void fn_04129615(X86 *RECOMP_CTX c) {
L_04129615: ;
    {   /* 04129615 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129615u && t_ < 0x412961bu) {
        switch (t_) {
        case 0x4129615u: RECOMP_BACKEDGE(c); goto L_04129615;
        default: break;
        }
        }
        c->eip = 0x4129615u; recomp_jump(c, t_); return;
    }
}

void fn_04129620(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153fc0u;  /* 04129620 MOV ECX,0x4153fc0 */
    c->eip = 0x4129620u; recomp_jump(c, 0x4129625u); return;
}

void fn_04129625(X86 *RECOMP_CTX c) {
L_04129625: ;
    {   /* 04129625 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129625u && t_ < 0x412962bu) {
        switch (t_) {
        case 0x4129625u: RECOMP_BACKEDGE(c); goto L_04129625;
        default: break;
        }
        }
        c->eip = 0x4129625u; recomp_jump(c, t_); return;
    }
}

void fn_04129630(X86 *RECOMP_CTX c) {
    wr32(0x415c7f8u, (uint32_t)(0x412b380u));  /* 04129630 MOV dword ptr [0x415c7f8],0x412b380 */
    c->eip = 0x4129630u; recomp_jump(c, 0x412963au); return;
}

void fn_0412963a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412963a RET */
}

void fn_04129640(X86 *RECOMP_CTX c) {
    wr32(0x415f8f8u, (uint32_t)(0x412b380u));  /* 04129640 MOV dword ptr [0x415f8f8],0x412b380 */
    c->eip = 0x4129640u; recomp_jump(c, 0x412964au); return;
}

void fn_0412964a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412964a RET */
}

void fn_04129650(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4153fe0u;  /* 04129650 MOV ECX,0x4153fe0 */
    c->eip = 0x4129650u; recomp_jump(c, 0x4129655u); return;
}

void fn_04129655(X86 *RECOMP_CTX c) {
L_04129655: ;
    {   /* 04129655 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129655u && t_ < 0x412965bu) {
        switch (t_) {
        case 0x4129655u: RECOMP_BACKEDGE(c); goto L_04129655;
        default: break;
        }
        }
        c->eip = 0x4129655u; recomp_jump(c, t_); return;
    }
}

void fn_04129660(X86 *RECOMP_CTX c) {
    wr32(0x4159930u, (uint32_t)(0x412b380u));  /* 04129660 MOV dword ptr [0x4159930],0x412b380 */
    c->eip = 0x4129660u; recomp_jump(c, 0x412966au); return;
}

void fn_0412966a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412966a RET */
}

void fn_04129670(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4155da4u;  /* 04129670 MOV ECX,0x4155da4 */
    c->eip = 0x4129670u; recomp_jump(c, 0x4129675u); return;
}

void fn_04129675(X86 *RECOMP_CTX c) {
    {   /* 04129675 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x412967bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4129675u; recomp_jump(c, 0x412967bu); return;
}

void fn_0412967b(X86 *RECOMP_CTX c) {
    wr32(0x4155d00u, (uint32_t)(0x412b380u));  /* 0412967b MOV dword ptr [0x4155d00],0x412b380 */
    c->eip = 0x412967bu; recomp_jump(c, 0x4129685u); return;
}

void fn_04129685(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129685 RET */
}

void fn_04129690(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4154000u;  /* 04129690 MOV ECX,0x4154000 */
    c->eip = 0x4129690u; recomp_jump(c, 0x4129695u); return;
}

void fn_04129695(X86 *RECOMP_CTX c) {
L_04129695: ;
    {   /* 04129695 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129695u && t_ < 0x412969bu) {
        switch (t_) {
        case 0x4129695u: RECOMP_BACKEDGE(c); goto L_04129695;
        default: break;
        }
        }
        c->eip = 0x4129695u; recomp_jump(c, t_); return;
    }
}

void fn_041296a0(X86 *RECOMP_CTX c) {
    wr32(0x415fd90u, (uint32_t)(0x412b380u));  /* 041296a0 MOV dword ptr [0x415fd90],0x412b380 */
    c->eip = 0x41296a0u; recomp_jump(c, 0x41296aau); return;
}

void fn_041296aa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041296aa RET */
}

void fn_041296b0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4154020u;  /* 041296b0 MOV ECX,0x4154020 */
    c->eip = 0x41296b0u; recomp_jump(c, 0x41296b5u); return;
}

void fn_041296b5(X86 *RECOMP_CTX c) {
L_041296b5: ;
    {   /* 041296b5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x41296b5u && t_ < 0x41296bbu) {
        switch (t_) {
        case 0x41296b5u: RECOMP_BACKEDGE(c); goto L_041296b5;
        default: break;
        }
        }
        c->eip = 0x41296b5u; recomp_jump(c, t_); return;
    }
}

void fn_041296c0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415403cu;  /* 041296c0 MOV ECX,0x415403c */
    c->eip = 0x41296c0u; recomp_jump(c, 0x41296c5u); return;
}

void fn_041296c5(X86 *RECOMP_CTX c) {
L_041296c5: ;
    {   /* 041296c5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x41296c5u && t_ < 0x41296cbu) {
        switch (t_) {
        case 0x41296c5u: RECOMP_BACKEDGE(c); goto L_041296c5;
        default: break;
        }
        }
        c->eip = 0x41296c5u; recomp_jump(c, t_); return;
    }
}

void fn_041296d0(X86 *RECOMP_CTX c) {
    wr32(0x4154a68u, (uint32_t)(0x412b380u));  /* 041296d0 MOV dword ptr [0x4154a68],0x412b380 */
    c->eip = 0x41296d0u; recomp_jump(c, 0x41296dau); return;
}

void fn_041296da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041296da RET */
}

void fn_041296e0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4157934u;  /* 041296e0 MOV ECX,0x4157934 */
    c->eip = 0x41296e0u; recomp_jump(c, 0x41296e5u); return;
}

void fn_041296e5(X86 *RECOMP_CTX c) {
    {   /* 041296e5 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x41296ebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x41296e5u; recomp_jump(c, 0x41296ebu); return;
}

void fn_041296eb(X86 *RECOMP_CTX c) {
    wr32(0x4157890u, (uint32_t)(0x412b380u));  /* 041296eb MOV dword ptr [0x4157890],0x412b380 */
    c->eip = 0x41296ebu; recomp_jump(c, 0x41296f5u); return;
}

void fn_041296f5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041296f5 RET */
}

void fn_04129700(X86 *RECOMP_CTX c) {
    wr32(0x4158160u, (uint32_t)(0x412b380u));  /* 04129700 MOV dword ptr [0x4158160],0x412b380 */
    c->eip = 0x4129700u; recomp_jump(c, 0x412970au); return;
}

void fn_0412970a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412970a RET */
}

void fn_04129710(X86 *RECOMP_CTX c) {
    wr32(0x41605c0u, (uint32_t)(0x412b380u));  /* 04129710 MOV dword ptr [0x41605c0],0x412b380 */
    c->eip = 0x4129710u; recomp_jump(c, 0x412971au); return;
}

void fn_0412971a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412971a RET */
}

void fn_04129720(X86 *RECOMP_CTX c) {
    wr32(0x415b6a8u, (uint32_t)(0x412b380u));  /* 04129720 MOV dword ptr [0x415b6a8],0x412b380 */
    c->eip = 0x4129720u; recomp_jump(c, 0x412972au); return;
}

void fn_0412972a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412972a RET */
}

void fn_04129730(X86 *RECOMP_CTX c) {
    wr32(0x415bbf0u, (uint32_t)(0x412b380u));  /* 04129730 MOV dword ptr [0x415bbf0],0x412b380 */
    c->eip = 0x4129730u; recomp_jump(c, 0x412973au); return;
}

void fn_0412973a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412973a RET */
}

void fn_04129740(X86 *RECOMP_CTX c) {
    wr32(0x4158208u, (uint32_t)(0x412b380u));  /* 04129740 MOV dword ptr [0x4158208],0x412b380 */
    c->eip = 0x4129740u; recomp_jump(c, 0x412974au); return;
}

void fn_0412974a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412974a RET */
}

void fn_04129750(X86 *RECOMP_CTX c) {
    wr32(0x415bfe0u, (uint32_t)(0x412b380u));  /* 04129750 MOV dword ptr [0x415bfe0],0x412b380 */
    c->eip = 0x4129750u; recomp_jump(c, 0x412975au); return;
}

void fn_0412975a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412975a RET */
}

void fn_04129760(X86 *RECOMP_CTX c) {
    wr32(0x415f5a8u, (uint32_t)(0x412b380u));  /* 04129760 MOV dword ptr [0x415f5a8],0x412b380 */
    c->eip = 0x4129760u; recomp_jump(c, 0x412976au); return;
}

void fn_0412976a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412976a RET */
}

void fn_04129770(X86 *RECOMP_CTX c) {
    wr32(0x4155108u, (uint32_t)(0x412b380u));  /* 04129770 MOV dword ptr [0x4155108],0x412b380 */
    c->eip = 0x4129770u; recomp_jump(c, 0x412977au); return;
}

void fn_0412977a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412977a RET */
}

void fn_04129780(X86 *RECOMP_CTX c) {
    wr32(0x4157490u, (uint32_t)(0x412b380u));  /* 04129780 MOV dword ptr [0x4157490],0x412b380 */
    c->eip = 0x4129780u; recomp_jump(c, 0x412978au); return;
}

void fn_0412978a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412978a RET */
}

void fn_04129790(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415a5c4u;  /* 04129790 MOV ECX,0x415a5c4 */
    c->eip = 0x4129790u; recomp_jump(c, 0x4129795u); return;
}

void fn_04129795(X86 *RECOMP_CTX c) {
    {   /* 04129795 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x412979bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4129795u; recomp_jump(c, 0x412979bu); return;
}

void fn_0412979b(X86 *RECOMP_CTX c) {
    wr32(0x415a520u, (uint32_t)(0x412b380u));  /* 0412979b MOV dword ptr [0x415a520],0x412b380 */
    c->eip = 0x412979bu; recomp_jump(c, 0x41297a5u); return;
}

void fn_041297a5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041297a5 RET */
}

void fn_041297b0(X86 *RECOMP_CTX c) {
    wr32(0x415b7f8u, (uint32_t)(0x412b380u));  /* 041297b0 MOV dword ptr [0x415b7f8],0x412b380 */
    c->eip = 0x41297b0u; recomp_jump(c, 0x41297bau); return;
}

void fn_041297ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041297ba RET */
}

void fn_041297c0(X86 *RECOMP_CTX c) {
    wr32(0x415d200u, (uint32_t)(0x412b380u));  /* 041297c0 MOV dword ptr [0x415d200],0x412b380 */
    c->eip = 0x41297c0u; recomp_jump(c, 0x41297cau); return;
}

void fn_041297ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041297ca RET */
}

void fn_041297d0(X86 *RECOMP_CTX c) {
    wr32(0x415b2b0u, (uint32_t)(0x412b380u));  /* 041297d0 MOV dword ptr [0x415b2b0],0x412b380 */
    c->eip = 0x41297d0u; recomp_jump(c, 0x41297dau); return;
}

void fn_041297da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041297da RET */
}

void fn_041297e0(X86 *RECOMP_CTX c) {
    wr32(0x4159880u, (uint32_t)(0x412b380u));  /* 041297e0 MOV dword ptr [0x4159880],0x412b380 */
    c->eip = 0x41297e0u; recomp_jump(c, 0x41297eau); return;
}

void fn_041297ea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041297ea RET */
}

void fn_041297f0(X86 *RECOMP_CTX c) {
    wr32(0x4160b28u, (uint32_t)(0x412b380u));  /* 041297f0 MOV dword ptr [0x4160b28],0x412b380 */
    c->eip = 0x41297f0u; recomp_jump(c, 0x41297fau); return;
}

void fn_041297fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041297fa RET */
}

void fn_04129800(X86 *RECOMP_CTX c) {
    wr32(0x415f658u, (uint32_t)(0x412b380u));  /* 04129800 MOV dword ptr [0x415f658],0x412b380 */
    c->eip = 0x4129800u; recomp_jump(c, 0x412980au); return;
}

void fn_0412980a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412980a RET */
}

void fn_04129810(X86 *RECOMP_CTX c) {
    wr32(0x415f3a8u, (uint32_t)(0x412b380u));  /* 04129810 MOV dword ptr [0x415f3a8],0x412b380 */
    c->eip = 0x4129810u; recomp_jump(c, 0x412981au); return;
}

void fn_0412981a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412981a RET */
}

void fn_04129820(X86 *RECOMP_CTX c) {
    wr32(0x415eda8u, (uint32_t)(0x412b380u));  /* 04129820 MOV dword ptr [0x415eda8],0x412b380 */
    c->eip = 0x4129820u; recomp_jump(c, 0x412982au); return;
}

void fn_0412982a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412982a RET */
}

void fn_04129830(X86 *RECOMP_CTX c) {
    wr32(0x41559a0u, (uint32_t)(0x412b380u));  /* 04129830 MOV dword ptr [0x41559a0],0x412b380 */
    c->eip = 0x4129830u; recomp_jump(c, 0x412983au); return;
}

void fn_0412983a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412983a RET */
}

void fn_04129840(X86 *RECOMP_CTX c) {
    wr32(0x415be90u, (uint32_t)(0x412b380u));  /* 04129840 MOV dword ptr [0x415be90],0x412b380 */
    c->eip = 0x4129840u; recomp_jump(c, 0x412984au); return;
}

void fn_0412984a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412984a RET */
}

void fn_04129850(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415d55cu;  /* 04129850 MOV ECX,0x415d55c */
    c->eip = 0x4129850u; recomp_jump(c, 0x4129855u); return;
}

void fn_04129855(X86 *RECOMP_CTX c) {
    {   /* 04129855 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x412985bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4129855u; recomp_jump(c, 0x412985bu); return;
}

void fn_0412985b(X86 *RECOMP_CTX c) {
    wr32(0x415d4b8u, (uint32_t)(0x412b380u));  /* 0412985b MOV dword ptr [0x415d4b8],0x412b380 */
    c->eip = 0x412985bu; recomp_jump(c, 0x4129865u); return;
}

void fn_04129865(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129865 RET */
}

void fn_04129870(X86 *RECOMP_CTX c) {
    wr32(0x415a898u, (uint32_t)(0x412b380u));  /* 04129870 MOV dword ptr [0x415a898],0x412b380 */
    c->eip = 0x4129870u; recomp_jump(c, 0x412987au); return;
}

void fn_0412987a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412987a RET */
}

void fn_04129880(X86 *RECOMP_CTX c) {
    c->r[1] = 0x41540c0u;  /* 04129880 MOV ECX,0x41540c0 */
    c->eip = 0x4129880u; recomp_jump(c, 0x4129885u); return;
}

void fn_04129885(X86 *RECOMP_CTX c) {
L_04129885: ;
    {   /* 04129885 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129885u && t_ < 0x412988bu) {
        switch (t_) {
        case 0x4129885u: RECOMP_BACKEDGE(c); goto L_04129885;
        default: break;
        }
        }
        c->eip = 0x4129885u; recomp_jump(c, t_); return;
    }
}

void fn_04129890(X86 *RECOMP_CTX c) {
    wr32(0x41588a0u, (uint32_t)(0x412b380u));  /* 04129890 MOV dword ptr [0x41588a0],0x412b380 */
    c->eip = 0x4129890u; recomp_jump(c, 0x412989au); return;
}

void fn_0412989a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412989a RET */
}

void fn_041298a0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x41540e0u;  /* 041298a0 MOV ECX,0x41540e0 */
    c->eip = 0x41298a0u; recomp_jump(c, 0x41298a5u); return;
}

void fn_041298a5(X86 *RECOMP_CTX c) {
L_041298a5: ;
    {   /* 041298a5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x41298a5u && t_ < 0x41298abu) {
        switch (t_) {
        case 0x41298a5u: RECOMP_BACKEDGE(c); goto L_041298a5;
        default: break;
        }
        }
        c->eip = 0x41298a5u; recomp_jump(c, t_); return;
    }
}

void fn_041298b0(X86 *RECOMP_CTX c) {
    wr32(0x4160a78u, (uint32_t)(0x412b380u));  /* 041298b0 MOV dword ptr [0x4160a78],0x412b380 */
    c->eip = 0x41298b0u; recomp_jump(c, 0x41298bau); return;
}

void fn_041298ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041298ba RET */
}

void fn_041298c0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415b094u;  /* 041298c0 MOV ECX,0x415b094 */
    c->eip = 0x41298c0u; recomp_jump(c, 0x41298c5u); return;
}

void fn_041298c5(X86 *RECOMP_CTX c) {
    {   /* 041298c5 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x41298cbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x41298c5u; recomp_jump(c, 0x41298cbu); return;
}

void fn_041298cb(X86 *RECOMP_CTX c) {
    wr32(0x415aff0u, (uint32_t)(0x412b380u));  /* 041298cb MOV dword ptr [0x415aff0],0x412b380 */
    c->eip = 0x41298cbu; recomp_jump(c, 0x41298d5u); return;
}

void fn_041298d5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041298d5 RET */
}

void fn_041298e0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4154100u;  /* 041298e0 MOV ECX,0x4154100 */
    c->eip = 0x41298e0u; recomp_jump(c, 0x41298e5u); return;
}

void fn_041298e5(X86 *RECOMP_CTX c) {
L_041298e5: ;
    {   /* 041298e5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x41298e5u && t_ < 0x41298ebu) {
        switch (t_) {
        case 0x41298e5u: RECOMP_BACKEDGE(c); goto L_041298e5;
        default: break;
        }
        }
        c->eip = 0x41298e5u; recomp_jump(c, t_); return;
    }
}

void fn_041298f0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415411cu;  /* 041298f0 MOV ECX,0x415411c */
    c->eip = 0x41298f0u; recomp_jump(c, 0x41298f5u); return;
}

void fn_041298f5(X86 *RECOMP_CTX c) {
L_041298f5: ;
    {   /* 041298f5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x41298f5u && t_ < 0x41298fbu) {
        switch (t_) {
        case 0x41298f5u: RECOMP_BACKEDGE(c); goto L_041298f5;
        default: break;
        }
        }
        c->eip = 0x41298f5u; recomp_jump(c, t_); return;
    }
}

void fn_04129900(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4154138u;  /* 04129900 MOV ECX,0x4154138 */
    c->eip = 0x4129900u; recomp_jump(c, 0x4129905u); return;
}

void fn_04129905(X86 *RECOMP_CTX c) {
L_04129905: ;
    {   /* 04129905 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129905u && t_ < 0x412990bu) {
        switch (t_) {
        case 0x4129905u: RECOMP_BACKEDGE(c); goto L_04129905;
        default: break;
        }
        }
        c->eip = 0x4129905u; recomp_jump(c, t_); return;
    }
}

void fn_04129910(X86 *RECOMP_CTX c) {
    wr32(0x4158c90u, (uint32_t)(0x412b380u));  /* 04129910 MOV dword ptr [0x4158c90],0x412b380 */
    c->eip = 0x4129910u; recomp_jump(c, 0x412991au); return;
}

void fn_0412991a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412991a RET */
}

void fn_04129920(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4154164u;  /* 04129920 MOV ECX,0x4154164 */
    c->eip = 0x4129920u; recomp_jump(c, 0x4129925u); return;
}

void fn_04129925(X86 *RECOMP_CTX c) {
L_04129925: ;
    {   /* 04129925 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129925u && t_ < 0x412992bu) {
        switch (t_) {
        case 0x4129925u: RECOMP_BACKEDGE(c); goto L_04129925;
        default: break;
        }
        }
        c->eip = 0x4129925u; recomp_jump(c, t_); return;
    }
}

void fn_04129930(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4154180u;  /* 04129930 MOV ECX,0x4154180 */
    c->eip = 0x4129930u; recomp_jump(c, 0x4129935u); return;
}

void fn_04129935(X86 *RECOMP_CTX c) {
L_04129935: ;
    {   /* 04129935 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129935u && t_ < 0x412993bu) {
        switch (t_) {
        case 0x4129935u: RECOMP_BACKEDGE(c); goto L_04129935;
        default: break;
        }
        }
        c->eip = 0x4129935u; recomp_jump(c, t_); return;
    }
}

void fn_04129940(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415419cu;  /* 04129940 MOV ECX,0x415419c */
    c->eip = 0x4129940u; recomp_jump(c, 0x4129945u); return;
}

void fn_04129945(X86 *RECOMP_CTX c) {
L_04129945: ;
    {   /* 04129945 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129945u && t_ < 0x412994bu) {
        switch (t_) {
        case 0x4129945u: RECOMP_BACKEDGE(c); goto L_04129945;
        default: break;
        }
        }
        c->eip = 0x4129945u; recomp_jump(c, t_); return;
    }
}

void fn_04129950(X86 *RECOMP_CTX c) {
    wr32(0x415eba8u, (uint32_t)(0x412b380u));  /* 04129950 MOV dword ptr [0x415eba8],0x412b380 */
    c->eip = 0x4129950u; recomp_jump(c, 0x412995au); return;
}

void fn_0412995a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412995a RET */
}

void fn_04129960(X86 *RECOMP_CTX c) {
    c->r[1] = 0x41541c8u;  /* 04129960 MOV ECX,0x41541c8 */
    c->eip = 0x4129960u; recomp_jump(c, 0x4129965u); return;
}

void fn_04129965(X86 *RECOMP_CTX c) {
L_04129965: ;
    {   /* 04129965 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129965u && t_ < 0x412996bu) {
        switch (t_) {
        case 0x4129965u: RECOMP_BACKEDGE(c); goto L_04129965;
        default: break;
        }
        }
        c->eip = 0x4129965u; recomp_jump(c, t_); return;
    }
}

void fn_04129970(X86 *RECOMP_CTX c) {
    c->r[1] = 0x41541e4u;  /* 04129970 MOV ECX,0x41541e4 */
    c->eip = 0x4129970u; recomp_jump(c, 0x4129975u); return;
}

void fn_04129975(X86 *RECOMP_CTX c) {
L_04129975: ;
    {   /* 04129975 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129975u && t_ < 0x412997bu) {
        switch (t_) {
        case 0x4129975u: RECOMP_BACKEDGE(c); goto L_04129975;
        default: break;
        }
        }
        c->eip = 0x4129975u; recomp_jump(c, t_); return;
    }
}

void fn_04129980(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4154200u;  /* 04129980 MOV ECX,0x4154200 */
    c->eip = 0x4129980u; recomp_jump(c, 0x4129985u); return;
}

void fn_04129985(X86 *RECOMP_CTX c) {
L_04129985: ;
    {   /* 04129985 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129985u && t_ < 0x412998bu) {
        switch (t_) {
        case 0x4129985u: RECOMP_BACKEDGE(c); goto L_04129985;
        default: break;
        }
        }
        c->eip = 0x4129985u; recomp_jump(c, t_); return;
    }
}

void fn_04129990(X86 *RECOMP_CTX c) {
    wr32(0x4159e70u, (uint32_t)(0x412b380u));  /* 04129990 MOV dword ptr [0x4159e70],0x412b380 */
    c->eip = 0x4129990u; recomp_jump(c, 0x412999au); return;
}

void fn_0412999a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412999a RET */
}

void fn_041299a0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4154220u;  /* 041299a0 MOV ECX,0x4154220 */
    c->eip = 0x41299a0u; recomp_jump(c, 0x41299a5u); return;
}

void fn_041299a5(X86 *RECOMP_CTX c) {
L_041299a5: ;
    {   /* 041299a5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x41299a5u && t_ < 0x41299abu) {
        switch (t_) {
        case 0x41299a5u: RECOMP_BACKEDGE(c); goto L_041299a5;
        default: break;
        }
        }
        c->eip = 0x41299a5u; recomp_jump(c, t_); return;
    }
}

void fn_041299b0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415423cu;  /* 041299b0 MOV ECX,0x415423c */
    c->eip = 0x41299b0u; recomp_jump(c, 0x41299b5u); return;
}

void fn_041299b5(X86 *RECOMP_CTX c) {
L_041299b5: ;
    {   /* 041299b5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x41299b5u && t_ < 0x41299bbu) {
        switch (t_) {
        case 0x41299b5u: RECOMP_BACKEDGE(c); goto L_041299b5;
        default: break;
        }
        }
        c->eip = 0x41299b5u; recomp_jump(c, t_); return;
    }
}

void fn_041299c0(X86 *RECOMP_CTX c) {
    wr32(0x415d098u, (uint32_t)(0x412b380u));  /* 041299c0 MOV dword ptr [0x415d098],0x412b380 */
    c->eip = 0x41299c0u; recomp_jump(c, 0x41299cau); return;
}

void fn_041299ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041299ca RET */
}

void fn_041299d0(X86 *RECOMP_CTX c) {
    wr32(0x4154f10u, (uint32_t)(0x412b380u));  /* 041299d0 MOV dword ptr [0x4154f10],0x412b380 */
    c->eip = 0x41299d0u; recomp_jump(c, 0x41299dau); return;
}

void fn_041299da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041299da RET */
}

void fn_041299e0(X86 *RECOMP_CTX c) {
    wr32(0x4160710u, (uint32_t)(0x412b380u));  /* 041299e0 MOV dword ptr [0x4160710],0x412b380 */
    c->eip = 0x41299e0u; recomp_jump(c, 0x41299eau); return;
}

void fn_041299ea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041299ea RET */
}

void fn_041299f0(X86 *RECOMP_CTX c) {
    wr32(0x415b358u, (uint32_t)(0x412b380u));  /* 041299f0 MOV dword ptr [0x415b358],0x412b380 */
    c->eip = 0x41299f0u; recomp_jump(c, 0x41299fau); return;
}

void fn_041299fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 041299fa RET */
}

void fn_04129a00(X86 *RECOMP_CTX c) {
    wr32(0x4157130u, (uint32_t)(0x412b380u));  /* 04129a00 MOV dword ptr [0x4157130],0x412b380 */
    c->eip = 0x4129a00u; recomp_jump(c, 0x4129a0au); return;
}

void fn_04129a0a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129a0a RET */
}

void fn_04129a10(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4154264u;  /* 04129a10 MOV ECX,0x4154264 */
    c->eip = 0x4129a10u; recomp_jump(c, 0x4129a15u); return;
}

void fn_04129a15(X86 *RECOMP_CTX c) {
L_04129a15: ;
    {   /* 04129a15 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129a15u && t_ < 0x4129a1bu) {
        switch (t_) {
        case 0x4129a15u: RECOMP_BACKEDGE(c); goto L_04129a15;
        default: break;
        }
        }
        c->eip = 0x4129a15u; recomp_jump(c, t_); return;
    }
}

void fn_04129a20(X86 *RECOMP_CTX c) {
    wr32(0x41563d8u, (uint32_t)(0x412b380u));  /* 04129a20 MOV dword ptr [0x41563d8],0x412b380 */
    c->eip = 0x4129a20u; recomp_jump(c, 0x4129a2au); return;
}

void fn_04129a2a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129a2a RET */
}

void fn_04129a30(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4154284u;  /* 04129a30 MOV ECX,0x4154284 */
    c->eip = 0x4129a30u; recomp_jump(c, 0x4129a35u); return;
}

void fn_04129a35(X86 *RECOMP_CTX c) {
L_04129a35: ;
    {   /* 04129a35 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129a35u && t_ < 0x4129a3bu) {
        switch (t_) {
        case 0x4129a35u: RECOMP_BACKEDGE(c); goto L_04129a35;
        default: break;
        }
        }
        c->eip = 0x4129a35u; recomp_jump(c, t_); return;
    }
}

void fn_04129a40(X86 *RECOMP_CTX c) {
    wr32(0x41573e8u, (uint32_t)(0x412b380u));  /* 04129a40 MOV dword ptr [0x41573e8],0x412b380 */
    c->eip = 0x4129a40u; recomp_jump(c, 0x4129a4au); return;
}

void fn_04129a4a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129a4a RET */
}

void fn_04129a50(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4155e64u;  /* 04129a50 MOV ECX,0x4155e64 */
    c->eip = 0x4129a50u; recomp_jump(c, 0x4129a55u); return;
}

void fn_04129a55(X86 *RECOMP_CTX c) {
    {   /* 04129a55 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4129a5bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4129a55u; recomp_jump(c, 0x4129a5bu); return;
}

void fn_04129a5b(X86 *RECOMP_CTX c) {
    wr32(0x4155dc0u, (uint32_t)(0x412b380u));  /* 04129a5b MOV dword ptr [0x4155dc0],0x412b380 */
    c->eip = 0x4129a5bu; recomp_jump(c, 0x4129a65u); return;
}

void fn_04129a65(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129a65 RET */
}

void fn_04129a70(X86 *RECOMP_CTX c) {
    wr32(0x41569e0u, (uint32_t)(0x412b380u));  /* 04129a70 MOV dword ptr [0x41569e0],0x412b380 */
    c->eip = 0x4129a70u; recomp_jump(c, 0x4129a7au); return;
}

void fn_04129a7a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129a7a RET */
}

void fn_04129a80(X86 *RECOMP_CTX c) {
    wr32(0x415c340u, (uint32_t)(0x412b380u));  /* 04129a80 MOV dword ptr [0x415c340],0x412b380 */
    c->eip = 0x4129a80u; recomp_jump(c, 0x4129a8au); return;
}

void fn_04129a8a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129a8a RET */
}

void fn_04129a90(X86 *RECOMP_CTX c) {
    wr32(0x415cf48u, (uint32_t)(0x412b380u));  /* 04129a90 MOV dword ptr [0x415cf48],0x412b380 */
    c->eip = 0x4129a90u; recomp_jump(c, 0x4129a9au); return;
}

void fn_04129a9a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129a9a RET */
}

void fn_04129aa0(X86 *RECOMP_CTX c) {
    wr32(0x4160030u, (uint32_t)(0x412b380u));  /* 04129aa0 MOV dword ptr [0x4160030],0x412b380 */
    c->eip = 0x4129aa0u; recomp_jump(c, 0x4129aaau); return;
}

void fn_04129aaa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129aaa RET */
}

void fn_04129ab0(X86 *RECOMP_CTX c) {
    wr32(0x4157f68u, (uint32_t)(0x412b380u));  /* 04129ab0 MOV dword ptr [0x4157f68],0x412b380 */
    c->eip = 0x4129ab0u; recomp_jump(c, 0x4129abau); return;
}

void fn_04129aba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129aba RET */
}

void fn_04129ac0(X86 *RECOMP_CTX c) {
    wr32(0x415f500u, (uint32_t)(0x412b380u));  /* 04129ac0 MOV dword ptr [0x415f500],0x412b380 */
    c->eip = 0x4129ac0u; recomp_jump(c, 0x4129acau); return;
}

void fn_04129aca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129aca RET */
}

void fn_04129ad0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x41602e4u;  /* 04129ad0 MOV ECX,0x41602e4 */
    c->eip = 0x4129ad0u; recomp_jump(c, 0x4129ad5u); return;
}

void fn_04129ad5(X86 *RECOMP_CTX c) {
    {   /* 04129ad5 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4129adbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4129ad5u; recomp_jump(c, 0x4129adbu); return;
}

void fn_04129adb(X86 *RECOMP_CTX c) {
    wr32(0x4160240u, (uint32_t)(0x412b380u));  /* 04129adb MOV dword ptr [0x4160240],0x412b380 */
    c->eip = 0x4129adbu; recomp_jump(c, 0x4129ae5u); return;
}

void fn_04129ae5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129ae5 RET */
}

void fn_04129af0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x41542c0u;  /* 04129af0 MOV ECX,0x41542c0 */
    c->eip = 0x4129af0u; recomp_jump(c, 0x4129af5u); return;
}

void fn_04129af5(X86 *RECOMP_CTX c) {
L_04129af5: ;
    {   /* 04129af5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129af5u && t_ < 0x4129afbu) {
        switch (t_) {
        case 0x4129af5u: RECOMP_BACKEDGE(c); goto L_04129af5;
        default: break;
        }
        }
        c->eip = 0x4129af5u; recomp_jump(c, t_); return;
    }
}

void fn_04129b00(X86 *RECOMP_CTX c) {
    wr32(0x415c8a0u, (uint32_t)(0x412b380u));  /* 04129b00 MOV dword ptr [0x415c8a0],0x412b380 */
    c->eip = 0x4129b00u; recomp_jump(c, 0x4129b0au); return;
}

void fn_04129b0a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129b0a RET */
}

void fn_04129b10(X86 *RECOMP_CTX c) {
    c->r[1] = 0x41542e0u;  /* 04129b10 MOV ECX,0x41542e0 */
    c->eip = 0x4129b10u; recomp_jump(c, 0x4129b15u); return;
}

void fn_04129b15(X86 *RECOMP_CTX c) {
L_04129b15: ;
    {   /* 04129b15 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129b15u && t_ < 0x4129b1bu) {
        switch (t_) {
        case 0x4129b15u: RECOMP_BACKEDGE(c); goto L_04129b15;
        default: break;
        }
        }
        c->eip = 0x4129b15u; recomp_jump(c, t_); return;
    }
}

void fn_04129b20(X86 *RECOMP_CTX c) {
    wr32(0x415da40u, (uint32_t)(0x412b380u));  /* 04129b20 MOV dword ptr [0x415da40],0x412b380 */
    c->eip = 0x4129b20u; recomp_jump(c, 0x4129b2au); return;
}

void fn_04129b2a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129b2a RET */
}

void fn_04129b30(X86 *RECOMP_CTX c) {
    wr32(0x4158600u, (uint32_t)(0x412b380u));  /* 04129b30 MOV dword ptr [0x4158600],0x412b380 */
    c->eip = 0x4129b30u; recomp_jump(c, 0x4129b3au); return;
}

void fn_04129b3a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129b3a RET */
}

void fn_04129b40(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415cddcu;  /* 04129b40 MOV ECX,0x415cddc */
    c->eip = 0x4129b40u; recomp_jump(c, 0x4129b45u); return;
}

void fn_04129b45(X86 *RECOMP_CTX c) {
    {   /* 04129b45 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4129b4bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4129b45u; recomp_jump(c, 0x4129b4bu); return;
}

void fn_04129b4b(X86 *RECOMP_CTX c) {
    wr32(0x415cd38u, (uint32_t)(0x412b380u));  /* 04129b4b MOV dword ptr [0x415cd38],0x412b380 */
    c->eip = 0x4129b4bu; recomp_jump(c, 0x4129b55u); return;
}

void fn_04129b55(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129b55 RET */
}

void fn_04129b60(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415430cu;  /* 04129b60 MOV ECX,0x415430c */
    c->eip = 0x4129b60u; recomp_jump(c, 0x4129b65u); return;
}

void fn_04129b65(X86 *RECOMP_CTX c) {
L_04129b65: ;
    {   /* 04129b65 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129b65u && t_ < 0x4129b6bu) {
        switch (t_) {
        case 0x4129b65u: RECOMP_BACKEDGE(c); goto L_04129b65;
        default: break;
        }
        }
        c->eip = 0x4129b65u; recomp_jump(c, t_); return;
    }
}

void fn_04129b70(X86 *RECOMP_CTX c) {
    wr32(0x4157cc8u, (uint32_t)(0x412b380u));  /* 04129b70 MOV dword ptr [0x4157cc8],0x412b380 */
    c->eip = 0x4129b70u; recomp_jump(c, 0x4129b7au); return;
}

void fn_04129b7a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129b7a RET */
}

void fn_04129b80(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415432cu;  /* 04129b80 MOV ECX,0x415432c */
    c->eip = 0x4129b80u; recomp_jump(c, 0x4129b85u); return;
}

void fn_04129b85(X86 *RECOMP_CTX c) {
L_04129b85: ;
    {   /* 04129b85 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129b85u && t_ < 0x4129b8bu) {
        switch (t_) {
        case 0x4129b85u: RECOMP_BACKEDGE(c); goto L_04129b85;
        default: break;
        }
        }
        c->eip = 0x4129b85u; recomp_jump(c, t_); return;
    }
}

void fn_04129b90(X86 *RECOMP_CTX c) {
    c->r[1] = 0x41604fcu;  /* 04129b90 MOV ECX,0x41604fc */
    c->eip = 0x4129b90u; recomp_jump(c, 0x4129b95u); return;
}

void fn_04129b95(X86 *RECOMP_CTX c) {
    {   /* 04129b95 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4129b9bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4129b95u; recomp_jump(c, 0x4129b9bu); return;
}

void fn_04129b9b(X86 *RECOMP_CTX c) {
    wr32(0x4160458u, (uint32_t)(0x412b380u));  /* 04129b9b MOV dword ptr [0x4160458],0x412b380 */
    c->eip = 0x4129b9bu; recomp_jump(c, 0x4129ba5u); return;
}

void fn_04129ba5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129ba5 RET */
}

void fn_04129bb0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415434cu;  /* 04129bb0 MOV ECX,0x415434c */
    c->eip = 0x4129bb0u; recomp_jump(c, 0x4129bb5u); return;
}

void fn_04129bb5(X86 *RECOMP_CTX c) {
L_04129bb5: ;
    {   /* 04129bb5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129bb5u && t_ < 0x4129bbbu) {
        switch (t_) {
        case 0x4129bb5u: RECOMP_BACKEDGE(c); goto L_04129bb5;
        default: break;
        }
        }
        c->eip = 0x4129bb5u; recomp_jump(c, t_); return;
    }
}

void fn_04129bc0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4154368u;  /* 04129bc0 MOV ECX,0x4154368 */
    c->eip = 0x4129bc0u; recomp_jump(c, 0x4129bc5u); return;
}

void fn_04129bc5(X86 *RECOMP_CTX c) {
L_04129bc5: ;
    {   /* 04129bc5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129bc5u && t_ < 0x4129bcbu) {
        switch (t_) {
        case 0x4129bc5u: RECOMP_BACKEDGE(c); goto L_04129bc5;
        default: break;
        }
        }
        c->eip = 0x4129bc5u; recomp_jump(c, t_); return;
    }
}

void fn_04129bd0(X86 *RECOMP_CTX c) {
    wr32(0x4159c78u, (uint32_t)(0x412b380u));  /* 04129bd0 MOV dword ptr [0x4159c78],0x412b380 */
    c->eip = 0x4129bd0u; recomp_jump(c, 0x4129bdau); return;
}

void fn_04129bda(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129bda RET */
}

void fn_04129be0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4154388u;  /* 04129be0 MOV ECX,0x4154388 */
    c->eip = 0x4129be0u; recomp_jump(c, 0x4129be5u); return;
}

void fn_04129be5(X86 *RECOMP_CTX c) {
L_04129be5: ;
    {   /* 04129be5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129be5u && t_ < 0x4129bebu) {
        switch (t_) {
        case 0x4129be5u: RECOMP_BACKEDGE(c); goto L_04129be5;
        default: break;
        }
        }
        c->eip = 0x4129be5u; recomp_jump(c, t_); return;
    }
}

void fn_04129bf0(X86 *RECOMP_CTX c) {
    wr32(0x415e7b0u, (uint32_t)(0x412b380u));  /* 04129bf0 MOV dword ptr [0x415e7b0],0x412b380 */
    c->eip = 0x4129bf0u; recomp_jump(c, 0x4129bfau); return;
}

void fn_04129bfa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129bfa RET */
}

void fn_04129c00(X86 *RECOMP_CTX c) {
    c->r[1] = 0x41543a8u;  /* 04129c00 MOV ECX,0x41543a8 */
    c->eip = 0x4129c00u; recomp_jump(c, 0x4129c05u); return;
}

void fn_04129c05(X86 *RECOMP_CTX c) {
L_04129c05: ;
    {   /* 04129c05 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129c05u && t_ < 0x4129c0bu) {
        switch (t_) {
        case 0x4129c05u: RECOMP_BACKEDGE(c); goto L_04129c05;
        default: break;
        }
        }
        c->eip = 0x4129c05u; recomp_jump(c, t_); return;
    }
}

void fn_04129c10(X86 *RECOMP_CTX c) {
    wr32(0x415a478u, (uint32_t)(0x412b380u));  /* 04129c10 MOV dword ptr [0x415a478],0x412b380 */
    c->eip = 0x4129c10u; recomp_jump(c, 0x4129c1au); return;
}

void fn_04129c1a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129c1a RET */
}

void fn_04129c20(X86 *RECOMP_CTX c) {
    c->r[1] = 0x41543c8u;  /* 04129c20 MOV ECX,0x41543c8 */
    c->eip = 0x4129c20u; recomp_jump(c, 0x4129c25u); return;
}

void fn_04129c25(X86 *RECOMP_CTX c) {
L_04129c25: ;
    {   /* 04129c25 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129c25u && t_ < 0x4129c2bu) {
        switch (t_) {
        case 0x4129c25u: RECOMP_BACKEDGE(c); goto L_04129c25;
        default: break;
        }
        }
        c->eip = 0x4129c25u; recomp_jump(c, t_); return;
    }
}

void fn_04129c30(X86 *RECOMP_CTX c) {
    wr32(0x415ee50u, (uint32_t)(0x412b380u));  /* 04129c30 MOV dword ptr [0x415ee50],0x412b380 */
    c->eip = 0x4129c30u; recomp_jump(c, 0x4129c3au); return;
}

void fn_04129c3a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129c3a RET */
}

void fn_04129c40(X86 *RECOMP_CTX c) {
    c->r[1] = 0x41543e8u;  /* 04129c40 MOV ECX,0x41543e8 */
    c->eip = 0x4129c40u; recomp_jump(c, 0x4129c45u); return;
}

void fn_04129c45(X86 *RECOMP_CTX c) {
L_04129c45: ;
    {   /* 04129c45 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129c45u && t_ < 0x4129c4bu) {
        switch (t_) {
        case 0x4129c45u: RECOMP_BACKEDGE(c); goto L_04129c45;
        default: break;
        }
        }
        c->eip = 0x4129c45u; recomp_jump(c, t_); return;
    }
}

void fn_04129c50(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415c48cu;  /* 04129c50 MOV ECX,0x415c48c */
    c->eip = 0x4129c50u; recomp_jump(c, 0x4129c55u); return;
}

void fn_04129c55(X86 *RECOMP_CTX c) {
    {   /* 04129c55 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4129c5bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4129c55u; recomp_jump(c, 0x4129c5bu); return;
}

void fn_04129c5b(X86 *RECOMP_CTX c) {
    wr32(0x415c3e8u, (uint32_t)(0x412b380u));  /* 04129c5b MOV dword ptr [0x415c3e8],0x412b380 */
    c->eip = 0x4129c5bu; recomp_jump(c, 0x4129c65u); return;
}

void fn_04129c65(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129c65 RET */
}

void fn_04129c70(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4154420u;  /* 04129c70 MOV ECX,0x4154420 */
    c->eip = 0x4129c70u; recomp_jump(c, 0x4129c75u); return;
}

void fn_04129c75(X86 *RECOMP_CTX c) {
L_04129c75: ;
    {   /* 04129c75 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129c75u && t_ < 0x4129c7bu) {
        switch (t_) {
        case 0x4129c75u: RECOMP_BACKEDGE(c); goto L_04129c75;
        default: break;
        }
        }
        c->eip = 0x4129c75u; recomp_jump(c, t_); return;
    }
}

void fn_04129c80(X86 *RECOMP_CTX c) {
    wr32(0x4156a88u, (uint32_t)(0x412b380u));  /* 04129c80 MOV dword ptr [0x4156a88],0x412b380 */
    c->eip = 0x4129c80u; recomp_jump(c, 0x4129c8au); return;
}

void fn_04129c8a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129c8a RET */
}

void fn_04129c90(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4157b44u;  /* 04129c90 MOV ECX,0x4157b44 */
    c->eip = 0x4129c90u; recomp_jump(c, 0x4129c95u); return;
}

void fn_04129c95(X86 *RECOMP_CTX c) {
    {   /* 04129c95 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4129c9bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4129c95u; recomp_jump(c, 0x4129c9bu); return;
}

void fn_04129c9b(X86 *RECOMP_CTX c) {
    wr32(0x4157aa0u, (uint32_t)(0x412b380u));  /* 04129c9b MOV dword ptr [0x4157aa0],0x412b380 */
    c->eip = 0x4129c9bu; recomp_jump(c, 0x4129ca5u); return;
}

void fn_04129ca5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129ca5 RET */
}

void fn_04129cb0(X86 *RECOMP_CTX c) {
    wr32(0x415a068u, (uint32_t)(0x412b380u));  /* 04129cb0 MOV dword ptr [0x415a068],0x412b380 */
    c->eip = 0x4129cb0u; recomp_jump(c, 0x4129cbau); return;
}

void fn_04129cba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129cba RET */
}

void fn_04129cc0(X86 *RECOMP_CTX c) {
    wr32(0x41591e8u, (uint32_t)(0x412b380u));  /* 04129cc0 MOV dword ptr [0x41591e8],0x412b380 */
    c->eip = 0x4129cc0u; recomp_jump(c, 0x4129ccau); return;
}

void fn_04129cca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129cca RET */
}

void fn_04129cd0(X86 *RECOMP_CTX c) {
    wr32(0x415a5e0u, (uint32_t)(0x412b380u));  /* 04129cd0 MOV dword ptr [0x415a5e0],0x412b380 */
    c->eip = 0x4129cd0u; recomp_jump(c, 0x4129cdau); return;
}

void fn_04129cda(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129cda RET */
}

void fn_04129ce0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415445cu;  /* 04129ce0 MOV ECX,0x415445c */
    c->eip = 0x4129ce0u; recomp_jump(c, 0x4129ce5u); return;
}

void fn_04129ce5(X86 *RECOMP_CTX c) {
L_04129ce5: ;
    {   /* 04129ce5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129ce5u && t_ < 0x4129cebu) {
        switch (t_) {
        case 0x4129ce5u: RECOMP_BACKEDGE(c); goto L_04129ce5;
        default: break;
        }
        }
        c->eip = 0x4129ce5u; recomp_jump(c, t_); return;
    }
}

void fn_04129cf0(X86 *RECOMP_CTX c) {
    wr32(0x4157340u, (uint32_t)(0x412b380u));  /* 04129cf0 MOV dword ptr [0x4157340],0x412b380 */
    c->eip = 0x4129cf0u; recomp_jump(c, 0x4129cfau); return;
}

void fn_04129cfa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129cfa RET */
}

void fn_04129d00(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415447cu;  /* 04129d00 MOV ECX,0x415447c */
    c->eip = 0x4129d00u; recomp_jump(c, 0x4129d05u); return;
}

void fn_04129d05(X86 *RECOMP_CTX c) {
L_04129d05: ;
    {   /* 04129d05 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129d05u && t_ < 0x4129d0bu) {
        switch (t_) {
        case 0x4129d05u: RECOMP_BACKEDGE(c); goto L_04129d05;
        default: break;
        }
        }
        c->eip = 0x4129d05u; recomp_jump(c, t_); return;
    }
}

void fn_04129d10(X86 *RECOMP_CTX c) {
    wr32(0x415b9f0u, (uint32_t)(0x412b380u));  /* 04129d10 MOV dword ptr [0x415b9f0],0x412b380 */
    c->eip = 0x4129d10u; recomp_jump(c, 0x4129d1au); return;
}

void fn_04129d1a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129d1a RET */
}

void fn_04129d20(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415449cu;  /* 04129d20 MOV ECX,0x415449c */
    c->eip = 0x4129d20u; recomp_jump(c, 0x4129d25u); return;
}

void fn_04129d25(X86 *RECOMP_CTX c) {
L_04129d25: ;
    {   /* 04129d25 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129d25u && t_ < 0x4129d2bu) {
        switch (t_) {
        case 0x4129d25u: RECOMP_BACKEDGE(c); goto L_04129d25;
        default: break;
        }
        }
        c->eip = 0x4129d25u; recomp_jump(c, t_); return;
    }
}

void fn_04129d30(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415a7d4u;  /* 04129d30 MOV ECX,0x415a7d4 */
    c->eip = 0x4129d30u; recomp_jump(c, 0x4129d35u); return;
}

void fn_04129d35(X86 *RECOMP_CTX c) {
    {   /* 04129d35 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4129d3bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4129d35u; recomp_jump(c, 0x4129d3bu); return;
}

void fn_04129d3b(X86 *RECOMP_CTX c) {
    wr32(0x415a730u, (uint32_t)(0x412b380u));  /* 04129d3b MOV dword ptr [0x415a730],0x412b380 */
    c->eip = 0x4129d3bu; recomp_jump(c, 0x4129d45u); return;
}

void fn_04129d45(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129d45 RET */
}

void fn_04129d50(X86 *RECOMP_CTX c) {
    c->r[1] = 0x41544bcu;  /* 04129d50 MOV ECX,0x41544bc */
    c->eip = 0x4129d50u; recomp_jump(c, 0x4129d55u); return;
}

void fn_04129d55(X86 *RECOMP_CTX c) {
L_04129d55: ;
    {   /* 04129d55 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129d55u && t_ < 0x4129d5bu) {
        switch (t_) {
        case 0x4129d55u: RECOMP_BACKEDGE(c); goto L_04129d55;
        default: break;
        }
        }
        c->eip = 0x4129d55u; recomp_jump(c, t_); return;
    }
}

void fn_04129d60(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4155b94u;  /* 04129d60 MOV ECX,0x4155b94 */
    c->eip = 0x4129d60u; recomp_jump(c, 0x4129d65u); return;
}

void fn_04129d65(X86 *RECOMP_CTX c) {
    {   /* 04129d65 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4129d6bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4129d65u; recomp_jump(c, 0x4129d6bu); return;
}

void fn_04129d6b(X86 *RECOMP_CTX c) {
    wr32(0x4155af0u, (uint32_t)(0x412b380u));  /* 04129d6b MOV dword ptr [0x4155af0],0x412b380 */
    c->eip = 0x4129d6bu; recomp_jump(c, 0x4129d75u); return;
}

void fn_04129d75(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129d75 RET */
}

void fn_04129d80(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415d82cu;  /* 04129d80 MOV ECX,0x415d82c */
    c->eip = 0x4129d80u; recomp_jump(c, 0x4129d85u); return;
}

void fn_04129d85(X86 *RECOMP_CTX c) {
    {   /* 04129d85 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4129d8bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4129d85u; recomp_jump(c, 0x4129d8bu); return;
}

void fn_04129d8b(X86 *RECOMP_CTX c) {
    wr32(0x415d788u, (uint32_t)(0x412b380u));  /* 04129d8b MOV dword ptr [0x415d788],0x412b380 */
    c->eip = 0x4129d8bu; recomp_jump(c, 0x4129d95u); return;
}

void fn_04129d95(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129d95 RET */
}

void fn_04129da0(X86 *RECOMP_CTX c) {
    wr32(0x415f300u, (uint32_t)(0x412b380u));  /* 04129da0 MOV dword ptr [0x415f300],0x412b380 */
    c->eip = 0x4129da0u; recomp_jump(c, 0x4129daau); return;
}

void fn_04129daa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129daa RET */
}

void fn_04129db0(X86 *RECOMP_CTX c) {
    wr32(0x415cdf8u, (uint32_t)(0x412b380u));  /* 04129db0 MOV dword ptr [0x415cdf8],0x412b380 */
    c->eip = 0x4129db0u; recomp_jump(c, 0x4129dbau); return;
}

void fn_04129dba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129dba RET */
}

void fn_04129dc0(X86 *RECOMP_CTX c) {
    wr32(0x4159688u, (uint32_t)(0x412b380u));  /* 04129dc0 MOV dword ptr [0x4159688],0x412b380 */
    c->eip = 0x4129dc0u; recomp_jump(c, 0x4129dcau); return;
}

void fn_04129dca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129dca RET */
}

void fn_04129dd0(X86 *RECOMP_CTX c) {
    wr32(0x415f7a8u, (uint32_t)(0x412b380u));  /* 04129dd0 MOV dword ptr [0x415f7a8],0x412b380 */
    c->eip = 0x4129dd0u; recomp_jump(c, 0x4129ddau); return;
}

void fn_04129dda(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129dda RET */
}

void fn_04129de0(X86 *RECOMP_CTX c) {
    wr32(0x415fce8u, (uint32_t)(0x412b380u));  /* 04129de0 MOV dword ptr [0x415fce8],0x412b380 */
    c->eip = 0x4129de0u; recomp_jump(c, 0x4129deau); return;
}

void fn_04129dea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129dea RET */
}

void fn_04129df0(X86 *RECOMP_CTX c) {
    wr32(0x41551b8u, (uint32_t)(0x412b380u));  /* 04129df0 MOV dword ptr [0x41551b8],0x412b380 */
    c->eip = 0x4129df0u; recomp_jump(c, 0x4129dfau); return;
}

void fn_04129dfa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129dfa RET */
}

void fn_04129e00(X86 *RECOMP_CTX c) {
    c->r[1] = 0x41544f4u;  /* 04129e00 MOV ECX,0x41544f4 */
    c->eip = 0x4129e00u; recomp_jump(c, 0x4129e05u); return;
}

void fn_04129e05(X86 *RECOMP_CTX c) {
L_04129e05: ;
    {   /* 04129e05 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129e05u && t_ < 0x4129e0bu) {
        switch (t_) {
        case 0x4129e05u: RECOMP_BACKEDGE(c); goto L_04129e05;
        default: break;
        }
        }
        c->eip = 0x4129e05u; recomp_jump(c, t_); return;
    }
}

void fn_04129e10(X86 *RECOMP_CTX c) {
    wr32(0x4160668u, (uint32_t)(0x412b380u));  /* 04129e10 MOV dword ptr [0x4160668],0x412b380 */
    c->eip = 0x4129e10u; recomp_jump(c, 0x4129e1au); return;
}

void fn_04129e1a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129e1a RET */
}

void fn_04129e20(X86 *RECOMP_CTX c) {
    wr32(0x4157c20u, (uint32_t)(0x412b380u));  /* 04129e20 MOV dword ptr [0x4157c20],0x412b380 */
    c->eip = 0x4129e20u; recomp_jump(c, 0x4129e2au); return;
}

void fn_04129e2a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129e2a RET */
}

void fn_04129e30(X86 *RECOMP_CTX c) {
    wr32(0x415a940u, (uint32_t)(0x412b380u));  /* 04129e30 MOV dword ptr [0x415a940],0x412b380 */
    c->eip = 0x4129e30u; recomp_jump(c, 0x4129e3au); return;
}

void fn_04129e3a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129e3a RET */
}

void fn_04129e40(X86 *RECOMP_CTX c) {
    wr32(0x415db90u, (uint32_t)(0x412b380u));  /* 04129e40 MOV dword ptr [0x415db90],0x412b380 */
    c->eip = 0x4129e40u; recomp_jump(c, 0x4129e4au); return;
}

void fn_04129e4a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129e4a RET */
}

void fn_04129e50(X86 *RECOMP_CTX c) {
    wr32(0x415ed00u, (uint32_t)(0x412b380u));  /* 04129e50 MOV dword ptr [0x415ed00],0x412b380 */
    c->eip = 0x4129e50u; recomp_jump(c, 0x4129e5au); return;
}

void fn_04129e5a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129e5a RET */
}

void fn_04129e60(X86 *RECOMP_CTX c) {
    wr32(0x415ab38u, (uint32_t)(0x412b380u));  /* 04129e60 MOV dword ptr [0x415ab38],0x412b380 */
    c->eip = 0x4129e60u; recomp_jump(c, 0x4129e6au); return;
}

void fn_04129e6a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129e6a RET */
}

void fn_04129e70(X86 *RECOMP_CTX c) {
    wr32(0x415ca98u, (uint32_t)(0x412b380u));  /* 04129e70 MOV dword ptr [0x415ca98],0x412b380 */
    c->eip = 0x4129e70u; recomp_jump(c, 0x4129e7au); return;
}

void fn_04129e7a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129e7a RET */
}

void fn_04129e80(X86 *RECOMP_CTX c) {
    wr32(0x4160518u, (uint32_t)(0x412b380u));  /* 04129e80 MOV dword ptr [0x4160518],0x412b380 */
    c->eip = 0x4129e80u; recomp_jump(c, 0x4129e8au); return;
}

void fn_04129e8a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129e8a RET */
}

void fn_04129e90(X86 *RECOMP_CTX c) {
    wr32(0x415d8f0u, (uint32_t)(0x412b380u));  /* 04129e90 MOV dword ptr [0x415d8f0],0x412b380 */
    c->eip = 0x4129e90u; recomp_jump(c, 0x4129e9au); return;
}

void fn_04129e9a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129e9a RET */
}

void fn_04129ea0(X86 *RECOMP_CTX c) {
    wr32(0x4154670u, (uint32_t)(0x412b380u));  /* 04129ea0 MOV dword ptr [0x4154670],0x412b380 */
    c->eip = 0x4129ea0u; recomp_jump(c, 0x4129eaau); return;
}

void fn_04129eaa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129eaa RET */
}

void fn_04129eb0(X86 *RECOMP_CTX c) {
    wr32(0x415dae8u, (uint32_t)(0x412b380u));  /* 04129eb0 MOV dword ptr [0x415dae8],0x412b380 */
    c->eip = 0x4129eb0u; recomp_jump(c, 0x4129ebau); return;
}

void fn_04129eba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129eba RET */
}

void fn_04129ec0(X86 *RECOMP_CTX c) {
    wr32(0x4154918u, (uint32_t)(0x412b380u));  /* 04129ec0 MOV dword ptr [0x4154918],0x412b380 */
    c->eip = 0x4129ec0u; recomp_jump(c, 0x4129ecau); return;
}

void fn_04129eca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129eca RET */
}

void fn_04129ed0(X86 *RECOMP_CTX c) {
    wr32(0x4159bd0u, (uint32_t)(0x412b380u));  /* 04129ed0 MOV dword ptr [0x4159bd0],0x412b380 */
    c->eip = 0x4129ed0u; recomp_jump(c, 0x4129edau); return;
}

void fn_04129eda(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129eda RET */
}

void fn_04129ee0(X86 *RECOMP_CTX c) {
    wr32(0x4159a80u, (uint32_t)(0x412b380u));  /* 04129ee0 MOV dword ptr [0x4159a80],0x412b380 */
    c->eip = 0x4129ee0u; recomp_jump(c, 0x4129eeau); return;
}

void fn_04129eea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129eea RET */
}

void fn_04129ef0(X86 *RECOMP_CTX c) {
    wr32(0x4157950u, (uint32_t)(0x412b380u));  /* 04129ef0 MOV dword ptr [0x4157950],0x412b380 */
    c->eip = 0x4129ef0u; recomp_jump(c, 0x4129efau); return;
}

void fn_04129efa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129efa RET */
}

void fn_04129f00(X86 *RECOMP_CTX c) {
    wr32(0x41607b8u, (uint32_t)(0x412b380u));  /* 04129f00 MOV dword ptr [0x41607b8],0x412b380 */
    c->eip = 0x4129f00u; recomp_jump(c, 0x4129f0au); return;
}

void fn_04129f0a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129f0a RET */
}

void fn_04129f10(X86 *RECOMP_CTX c) {
    wr32(0x415fb98u, (uint32_t)(0x412b380u));  /* 04129f10 MOV dword ptr [0x415fb98],0x412b380 */
    c->eip = 0x4129f10u; recomp_jump(c, 0x4129f1au); return;
}

void fn_04129f1a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129f1a RET */
}

void fn_04129f20(X86 *RECOMP_CTX c) {
    wr32(0x4158d38u, (uint32_t)(0x412b380u));  /* 04129f20 MOV dword ptr [0x4158d38],0x412b380 */
    c->eip = 0x4129f20u; recomp_jump(c, 0x4129f2au); return;
}

void fn_04129f2a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129f2a RET */
}

void fn_04129f30(X86 *RECOMP_CTX c) {
    wr32(0x4154b10u, (uint32_t)(0x412b380u));  /* 04129f30 MOV dword ptr [0x4154b10],0x412b380 */
    c->eip = 0x4129f30u; recomp_jump(c, 0x4129f3au); return;
}

void fn_04129f3a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129f3a RET */
}

void fn_04129f40(X86 *RECOMP_CTX c) {
    wr32(0x4157d70u, (uint32_t)(0x412b380u));  /* 04129f40 MOV dword ptr [0x4157d70],0x412b380 */
    c->eip = 0x4129f40u; recomp_jump(c, 0x4129f4au); return;
}

void fn_04129f4a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129f4a RET */
}

void fn_04129f50(X86 *RECOMP_CTX c) {
    wr32(0x4158948u, (uint32_t)(0x412b380u));  /* 04129f50 MOV dword ptr [0x4158948],0x412b380 */
    c->eip = 0x4129f50u; recomp_jump(c, 0x4129f5au); return;
}

void fn_04129f5a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129f5a RET */
}

void fn_04129f60(X86 *RECOMP_CTX c) {
    wr32(0x4155f28u, (uint32_t)(0x412b380u));  /* 04129f60 MOV dword ptr [0x4155f28],0x412b380 */
    c->eip = 0x4129f60u; recomp_jump(c, 0x4129f6au); return;
}

void fn_04129f6a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129f6a RET */
}

void fn_04129f70(X86 *RECOMP_CTX c) {
    wr32(0x4160bd0u, (uint32_t)(0x412b380u));  /* 04129f70 MOV dword ptr [0x4160bd0],0x412b380 */
    c->eip = 0x4129f70u; recomp_jump(c, 0x4129f7au); return;
}

void fn_04129f7a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129f7a RET */
}

void fn_04129f80(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4154544u;  /* 04129f80 MOV ECX,0x4154544 */
    c->eip = 0x4129f80u; recomp_jump(c, 0x4129f85u); return;
}

void fn_04129f85(X86 *RECOMP_CTX c) {
L_04129f85: ;
    {   /* 04129f85 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129f85u && t_ < 0x4129f8bu) {
        switch (t_) {
        case 0x4129f85u: RECOMP_BACKEDGE(c); goto L_04129f85;
        default: break;
        }
        }
        c->eip = 0x4129f85u; recomp_jump(c, t_); return;
    }
}

void fn_04129f90(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415addcu;  /* 04129f90 MOV ECX,0x415addc */
    c->eip = 0x4129f90u; recomp_jump(c, 0x4129f95u); return;
}

void fn_04129f95(X86 *RECOMP_CTX c) {
    {   /* 04129f95 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4129f9bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4129f95u; recomp_jump(c, 0x4129f9bu); return;
}

void fn_04129f9b(X86 *RECOMP_CTX c) {
    wr32(0x415ad38u, (uint32_t)(0x412b380u));  /* 04129f9b MOV dword ptr [0x415ad38],0x412b380 */
    c->eip = 0x4129f9bu; recomp_jump(c, 0x4129fa5u); return;
}

void fn_04129fa5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129fa5 RET */
}

void fn_04129fb0(X86 *RECOMP_CTX c) {
    wr32(0x4155700u, (uint32_t)(0x412b380u));  /* 04129fb0 MOV dword ptr [0x4155700],0x412b380 */
    c->eip = 0x4129fb0u; recomp_jump(c, 0x4129fbau); return;
}

void fn_04129fba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129fba RET */
}

void fn_04129fc0(X86 *RECOMP_CTX c) {
    wr32(0x415f108u, (uint32_t)(0x412b380u));  /* 04129fc0 MOV dword ptr [0x415f108],0x412b380 */
    c->eip = 0x4129fc0u; recomp_jump(c, 0x4129fcau); return;
}

void fn_04129fca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129fca RET */
}

void fn_04129fd0(X86 *RECOMP_CTX c) {
    wr32(0x4154870u, (uint32_t)(0x412b380u));  /* 04129fd0 MOV dword ptr [0x4154870],0x412b380 */
    c->eip = 0x4129fd0u; recomp_jump(c, 0x4129fdau); return;
}

void fn_04129fda(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129fda RET */
}

void fn_04129fe0(X86 *RECOMP_CTX c) {
    wr32(0x4159098u, (uint32_t)(0x412b380u));  /* 04129fe0 MOV dword ptr [0x4159098],0x412b380 */
    c->eip = 0x4129fe0u; recomp_jump(c, 0x4129feau); return;
}

void fn_04129fea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 04129fea RET */
}

void fn_04129ff0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x41545acu;  /* 04129ff0 MOV ECX,0x41545ac */
    c->eip = 0x4129ff0u; recomp_jump(c, 0x4129ff5u); return;
}

void fn_04129ff5(X86 *RECOMP_CTX c) {
L_04129ff5: ;
    {   /* 04129ff5 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x4129ff5u && t_ < 0x4129ffbu) {
        switch (t_) {
        case 0x4129ff5u: RECOMP_BACKEDGE(c); goto L_04129ff5;
        default: break;
        }
        }
        c->eip = 0x4129ff5u; recomp_jump(c, t_); return;
    }
}

void fn_0412a000(X86 *RECOMP_CTX c) {
    wr32(0x4155458u, (uint32_t)(0x412b380u));  /* 0412a000 MOV dword ptr [0x4155458],0x412b380 */
    c->eip = 0x412a000u; recomp_jump(c, 0x412a00au); return;
}

void fn_0412a00a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412a00a RET */
}

void fn_0412a010(X86 *RECOMP_CTX c) {
    wr32(0x4157298u, (uint32_t)(0x412b380u));  /* 0412a010 MOV dword ptr [0x4157298],0x412b380 */
    c->eip = 0x412a010u; recomp_jump(c, 0x412a01au); return;
}

void fn_0412a01a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412a01a RET */
}

void fn_0412a020(X86 *RECOMP_CTX c) {
    wr32(0x415ba98u, (uint32_t)(0x412b380u));  /* 0412a020 MOV dword ptr [0x415ba98],0x412b380 */
    c->eip = 0x412a020u; recomp_jump(c, 0x412a02au); return;
}

void fn_0412a02a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412a02a RET */
}

void fn_0412a030(X86 *RECOMP_CTX c) {
    wr32(0x415aea0u, (uint32_t)(0x412b380u));  /* 0412a030 MOV dword ptr [0x415aea0],0x412b380 */
    c->eip = 0x412a030u; recomp_jump(c, 0x412a03au); return;
}

void fn_0412a03a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412a03a RET */
}

void fn_0412a040(X86 *RECOMP_CTX c) {
    wr32(0x4154fb8u, (uint32_t)(0x412b380u));  /* 0412a040 MOV dword ptr [0x4154fb8],0x412b380 */
    c->eip = 0x412a040u; recomp_jump(c, 0x412a04au); return;
}

void fn_0412a04a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412a04a RET */
}

void fn_0412a050(X86 *RECOMP_CTX c) {
    c->r[1] = 0x41545f8u;  /* 0412a050 MOV ECX,0x41545f8 */
    c->eip = 0x412a050u; recomp_jump(c, 0x412a055u); return;
}

void fn_0412a055(X86 *RECOMP_CTX c) {
L_0412a055: ;
    {   /* 0412a055 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x412a055u && t_ < 0x412a05bu) {
        switch (t_) {
        case 0x412a055u: RECOMP_BACKEDGE(c); goto L_0412a055;
        default: break;
        }
        }
        c->eip = 0x412a055u; recomp_jump(c, t_); return;
    }
}

void fn_0412a060(X86 *RECOMP_CTX c) {
    wr32(0x415b750u, (uint32_t)(0x412b380u));  /* 0412a060 MOV dword ptr [0x415b750],0x412b380 */
    c->eip = 0x412a060u; recomp_jump(c, 0x412a06au); return;
}

void fn_0412a06a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412a06a RET */
}

void fn_0412a070(X86 *RECOMP_CTX c) {
    wr32(0x415d410u, (uint32_t)(0x412b380u));  /* 0412a070 MOV dword ptr [0x415d410],0x412b380 */
    c->eip = 0x412a070u; recomp_jump(c, 0x412a07au); return;
}

void fn_0412a07a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412a07a RET */
}

void fn_0412a080(X86 *RECOMP_CTX c) {
    wr32(0x4156fd8u, (uint32_t)(0x412b380u));  /* 0412a080 MOV dword ptr [0x4156fd8],0x412b380 */
    c->eip = 0x412a080u; recomp_jump(c, 0x412a08au); return;
}

void fn_0412a08a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412a08a RET */
}

void fn_0412a090(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4154630u;  /* 0412a090 MOV ECX,0x4154630 */
    c->eip = 0x412a090u; recomp_jump(c, 0x412a095u); return;
}

void fn_0412a095(X86 *RECOMP_CTX c) {
L_0412a095: ;
    {   /* 0412a095 JMP dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        if (t_ >= 0x412a095u && t_ < 0x412a09bu) {
        switch (t_) {
        case 0x412a095u: RECOMP_BACKEDGE(c); goto L_0412a095;
        default: break;
        }
        }
        c->eip = 0x412a095u; recomp_jump(c, t_); return;
    }
}

void fn_0412a0a0(X86 *RECOMP_CTX c) {
    wr32(0x4158558u, (uint32_t)(0x412b380u));  /* 0412a0a0 MOV dword ptr [0x4158558],0x412b380 */
    c->eip = 0x412a0a0u; recomp_jump(c, 0x412a0aau); return;
}

void fn_0412a0aa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412a0aa RET */
}

void fn_0412a0b0(X86 *RECOMP_CTX c) {
    wr32(0x415af48u, (uint32_t)(0x412b380u));  /* 0412a0b0 MOV dword ptr [0x415af48],0x412b380 */
    c->eip = 0x412a0b0u; recomp_jump(c, 0x412a0bau); return;
}

void fn_0412a0ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412a0ba RET */
}

void fn_0412a0c0(X86 *RECOMP_CTX c) {
    wr32(0x415de30u, (uint32_t)(0x412b380u));  /* 0412a0c0 MOV dword ptr [0x415de30],0x412b380 */
    c->eip = 0x412a0c0u; recomp_jump(c, 0x412a0cau); return;
}

void fn_0412a0ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412a0ca RET */
}

void fn_0412a0d0(X86 *RECOMP_CTX c) {
    wr32(0x41589f0u, (uint32_t)(0x412b380u));  /* 0412a0d0 MOV dword ptr [0x41589f0],0x412b380 */
    c->eip = 0x412a0d0u; recomp_jump(c, 0x412a0dau); return;
}

void fn_0412a0da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412a0da RET */
}

void fn_0412a0e0(X86 *RECOMP_CTX c) {
    wr32(0x4160d20u, (uint32_t)(0x412b380u));  /* 0412a0e0 MOV dword ptr [0x4160d20],0x412b380 */
    c->eip = 0x412a0e0u; recomp_jump(c, 0x412a0eau); return;
}

void fn_0412a0ea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412a0ea RET */
}

void fn_0412a0f0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x415e2dcu;  /* 0412a0f0 MOV ECX,0x415e2dc */
    c->eip = 0x412a0f0u; recomp_jump(c, 0x412a0f5u); return;
}

void fn_0412a0f5(X86 *RECOMP_CTX c) {
    c->eip = 0x412a0f5u; recomp_jump(c, 0x4070c60u); return;  /* 0412a0f5 JMP 0x4070c60 */
}

void fn_0412a100(X86 *RECOMP_CTX c) {
    {   /* 0412a100 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x412a100u; recomp_jump(c, 0x412a101u); return;
}

void fn_0412a101(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x4160f20u);  /* 0412a101 MOV EAX,dword ptr [0x4160f20] */
    c->eip = 0x412a101u; recomp_jump(c, 0x412a106u); return;
}

void fn_0412a106(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0412a106 MOV ECX,dword ptr [EAX] */
    c->eip = 0x412a106u; recomp_jump(c, 0x412a108u); return;
}

void fn_0412a108(X86 *RECOMP_CTX c) {
    {   /* 0412a108 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x412a108u; recomp_jump(c, 0x412a109u); return;
}

void fn_0412a109(X86 *RECOMP_CTX c) {
    {   /* 0412a109 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x412a109u; recomp_jump(c, 0x412a10au); return;
}

void fn_0412a10a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[4] + 0x8u);  /* 0412a10a LEA EAX,dword ptr [ESP + 0x8] */
    c->eip = 0x412a10au; recomp_jump(c, 0x412a10eu); return;
}

void fn_0412a10e(X86 *RECOMP_CTX c) {
    {   /* 0412a10e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x412a10eu; recomp_jump(c, 0x412a10fu); return;
}

void fn_0412a10f(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4160f1cu;  /* 0412a10f MOV ECX,0x4160f1c */
    c->eip = 0x412a10fu; recomp_jump(c, 0x412a114u); return;
}

void fn_0412a114(X86 *RECOMP_CTX c) {
    {   /* 0412a114 CALL 0x40a1a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x412a119u);
        recomp_call(c, 0x40a1a80u);
    }
    c->eip = 0x412a114u; recomp_jump(c, 0x412a119u); return;
}

void fn_0412a119(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x4160f20u);  /* 0412a119 MOV ECX,dword ptr [0x4160f20] */
    c->eip = 0x412a119u; recomp_jump(c, 0x412a11fu); return;
}

void fn_0412a11f(X86 *RECOMP_CTX c) {
    {   /* 0412a11f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x412a11fu; recomp_jump(c, 0x412a120u); return;
}

void fn_0412a120(X86 *RECOMP_CTX c) {
    {   /* 0412a120 CALL 0x4023b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x412a125u);
        recomp_call(c, 0x4023b90u);
    }
    c->eip = 0x412a120u; recomp_jump(c, 0x412a125u); return;
}

void fn_0412a125(X86 *RECOMP_CTX c) {
    {   /* 0412a125 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x412a125u; recomp_jump(c, 0x412a127u); return;
}

void fn_0412a127(X86 *RECOMP_CTX c) {
    wr32(0x4160f20u, (uint32_t)(c->r[0]));  /* 0412a127 MOV dword ptr [0x4160f20],EAX */
    c->eip = 0x412a127u; recomp_jump(c, 0x412a12cu); return;
}

void fn_0412a12c(X86 *RECOMP_CTX c) {
    wr32(0x4160f24u, (uint32_t)(c->r[0]));  /* 0412a12c MOV dword ptr [0x4160f24],EAX */
    c->eip = 0x412a12cu; recomp_jump(c, 0x412a131u); return;
}

void fn_0412a131(X86 *RECOMP_CTX c) {
    {   /* 0412a131 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x412a131u; recomp_jump(c, 0x412a134u); return;
}

void fn_0412a134(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412a134 RET */
}

void fn_0412a140(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x4160f68u);  /* 0412a140 MOV EAX,dword ptr [0x4160f68] */
    c->eip = 0x412a140u; recomp_jump(c, 0x412a145u); return;
}

void fn_0412a145(X86 *RECOMP_CTX c) {
    {   /* 0412a145 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x412a145u; recomp_jump(c, 0x412a147u); return;
}

void fn_0412a147(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x412a147u; recomp_jump(c, 0x412a152u); return; }  /* 0412a147 JE 0x412a152 */
    c->eip = 0x412a147u; recomp_jump(c, 0x412a149u); return;
}

void fn_0412a149(X86 *RECOMP_CTX c) {
    {   /* 0412a149 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x412a149u; recomp_jump(c, 0x412a14au); return;
}

void fn_0412a14a(X86 *RECOMP_CTX c) {
    {   /* 0412a14a CALL 0x4023b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x412a14fu);
        recomp_call(c, 0x4023b90u);
    }
    c->eip = 0x412a14au; recomp_jump(c, 0x412a14fu); return;
}

void fn_0412a14f(X86 *RECOMP_CTX c) {
    {   /* 0412a14f ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x412a14fu; recomp_jump(c, 0x412a152u); return;
}

void fn_0412a152(X86 *RECOMP_CTX c) {
    wr32(0x4160f68u, (uint32_t)(0x0u));  /* 0412a152 MOV dword ptr [0x4160f68],0x0 */
    c->eip = 0x412a152u; recomp_jump(c, 0x412a15cu); return;
}

void fn_0412a15c(X86 *RECOMP_CTX c) {
    wr32(0x4160f6cu, (uint32_t)(0x0u));  /* 0412a15c MOV dword ptr [0x4160f6c],0x0 */
    c->eip = 0x412a15cu; recomp_jump(c, 0x412a166u); return;
}

void fn_0412a166(X86 *RECOMP_CTX c) {
    wr32(0x4160f70u, (uint32_t)(0x0u));  /* 0412a166 MOV dword ptr [0x4160f70],0x0 */
    c->eip = 0x412a166u; recomp_jump(c, 0x412a170u); return;
}

void fn_0412a170(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412a170 RET */
}

void fn_0412a180(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x4160f58u);  /* 0412a180 MOV EAX,dword ptr [0x4160f58] */
    c->eip = 0x412a180u; recomp_jump(c, 0x412a185u); return;
}

void fn_0412a185(X86 *RECOMP_CTX c) {
    {   /* 0412a185 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x412a185u; recomp_jump(c, 0x412a187u); return;
}

void fn_0412a187(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x412a187u; recomp_jump(c, 0x412a192u); return; }  /* 0412a187 JE 0x412a192 */
    c->eip = 0x412a187u; recomp_jump(c, 0x412a189u); return;
}

void fn_0412a189(X86 *RECOMP_CTX c) {
    {   /* 0412a189 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x412a189u; recomp_jump(c, 0x412a18au); return;
}

void fn_0412a18a(X86 *RECOMP_CTX c) {
    {   /* 0412a18a CALL 0x4023b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x412a18fu);
        recomp_call(c, 0x4023b90u);
    }
    c->eip = 0x412a18au; recomp_jump(c, 0x412a18fu); return;
}

void fn_0412a18f(X86 *RECOMP_CTX c) {
    {   /* 0412a18f ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x412a18fu; recomp_jump(c, 0x412a192u); return;
}

void fn_0412a192(X86 *RECOMP_CTX c) {
    wr32(0x4160f58u, (uint32_t)(0x0u));  /* 0412a192 MOV dword ptr [0x4160f58],0x0 */
    c->eip = 0x412a192u; recomp_jump(c, 0x412a19cu); return;
}

void fn_0412a19c(X86 *RECOMP_CTX c) {
    wr32(0x4160f5cu, (uint32_t)(0x0u));  /* 0412a19c MOV dword ptr [0x4160f5c],0x0 */
    c->eip = 0x412a19cu; recomp_jump(c, 0x412a1a6u); return;
}

void fn_0412a1a6(X86 *RECOMP_CTX c) {
    wr32(0x4160f60u, (uint32_t)(0x0u));  /* 0412a1a6 MOV dword ptr [0x4160f60],0x0 */
    c->eip = 0x412a1a6u; recomp_jump(c, 0x412a1b0u); return;
}

void fn_0412a1b0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412a1b0 RET */
}

void fn_0412a1c0(X86 *RECOMP_CTX c) {
    {   /* 0412a1c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x412a1c0u; recomp_jump(c, 0x412a1c1u); return;
}

void fn_0412a1c1(X86 *RECOMP_CTX c) {
    {   /* 0412a1c1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x412a1c1u; recomp_jump(c, 0x412a1c2u); return;
}

void fn_0412a1c2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x41610a8u;  /* 0412a1c2 MOV ESI,0x41610a8 */
    c->eip = 0x412a1c2u; recomp_jump(c, 0x412a1c7u); return;
}

void fn_0412a1c7(X86 *RECOMP_CTX c) {
    c->r[7] = 0xau;  /* 0412a1c7 MOV EDI,0xa */
    c->eip = 0x412a1c7u; recomp_jump(c, 0x412a1ccu); return;
}

void fn_0412a1cc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0412a1cc LEA ESP,dword ptr [ESP] */
    c->eip = 0x412a1ccu; recomp_jump(c, 0x412a1d0u); return;
}

void fn_0412a1d0(X86 *RECOMP_CTX c) {
    {   /* 0412a1d0 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x412a1d0u; recomp_jump(c, 0x412a1d3u); return;
}

void fn_0412a1d3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0412a1d3 MOV ECX,ESI */
    c->eip = 0x412a1d3u; recomp_jump(c, 0x412a1d5u); return;
}

void fn_0412a1d5(X86 *RECOMP_CTX c) {
    {   /* 0412a1d5 CALL dword ptr [0x412b02c] */
        uint32_t t_ = rd32(0x412b02cu);
        c->r[4] -= 4; wr32(c->r[4], 0x412a1dbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x412a1d5u; recomp_jump(c, 0x412a1dbu); return;
}

void fn_0412a1db(X86 *RECOMP_CTX c) {
    {   /* 0412a1db SUB EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x412a1dbu; recomp_jump(c, 0x412a1deu); return;
}

void fn_0412a1de(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x412a1deu; recomp_jump(c, 0x412a1d0u); return; }  /* 0412a1de JNE 0x412a1d0 */
    c->eip = 0x412a1deu; recomp_jump(c, 0x412a1e0u); return;
}

void fn_0412a1e0(X86 *RECOMP_CTX c) {
    {   /* 0412a1e0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x412a1e0u; recomp_jump(c, 0x412a1e1u); return;
}

void fn_0412a1e1(X86 *RECOMP_CTX c) {
    {   /* 0412a1e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x412a1e1u; recomp_jump(c, 0x412a1e2u); return;
}

void fn_0412a1e2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0412a1e2 RET */
}
