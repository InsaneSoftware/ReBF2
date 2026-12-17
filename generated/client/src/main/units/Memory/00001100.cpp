#include "x86.h"
#include "intrinsics.h"
void fn_01001100(X86 *RECOMP_CTX c) {
    {   /* 01001100 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 01001101 MOV EBP,ESP */
    {   /* 01001103 SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 01001106 MOV EAX,dword ptr [EBP + 0x8] */
    {   /* 01001109 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100110a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100110b XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 0100110d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 0100110f CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001111 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    if (c->eflags_zf) { c->eip = 0x1001112u; recomp_jump(c, 0x1001135u); return; }  /* 01001112 JE 0x1001135 */
    c->eip = 0x1001112u; recomp_jump(c, 0x1001114u); return;
}
void fn_01001114(X86 *RECOMP_CTX c) {
    {   /* 01001114 PUSH 0x10050ec */
        uint32_t v_ = 0x10050ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001119 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100111a CALL dword ptr [0x100506c] */
        uint32_t t_ = rd32(0x100506cu);
        c->r[4] -= 4; wr32(c->r[4], 0x1001120u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x100111au; recomp_jump(c, 0x1001120u); return;
}
void fn_01001120(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(0x1005068u);  /* 01001120 MOV EDI,dword ptr [0x1005068] */
    c->r[3] = c->r[0];  /* 01001126 MOV EBX,EAX */
    {   /* 01001128 PUSH 0x10050f0 */
        uint32_t v_ = 0x10050f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100112d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100112e CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x1001130u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x100112eu; recomp_jump(c, 0x1001130u); return;
}
void fn_01001130(X86 *RECOMP_CTX c) {
    {   /* 01001130 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    c->eip = 0x1001133u; recomp_jump(c, 0x100113bu); return;  /* 01001133 JMP 0x100113b */
}
void fn_01001135(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(0x1005068u);  /* 01001135 MOV EDI,dword ptr [0x1005068] */
    c->eip = 0x1001135u; recomp_jump(c, 0x100113bu); return;
}
void fn_0100113b(X86 *RECOMP_CTX c) {
    {   /* 0100113b CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0100113d MOV dword ptr [EBP + -0x4],ESI */
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[6]));  /* 01001140 MOV dword ptr [EBP + -0xc],ESI */
    if (c->eflags_zf) { c->eip = 0x1001143u; recomp_jump(c, 0x100116cu); return; }  /* 01001143 JE 0x100116c */
    c->eip = 0x1001143u; recomp_jump(c, 0x1001145u); return;
}
void fn_01001145(X86 *RECOMP_CTX c) {
    {   /* 01001145 PUSH 0x100510c */
        uint32_t v_ = 0x100510cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100114a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100114b CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x100114du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x100114bu; recomp_jump(c, 0x100114du); return;
}
void fn_0100114d(X86 *RECOMP_CTX c) {
    {   /* 0100114d ADD ESP,0x8 */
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
    {   /* 01001150 CMP byte ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    c->r[0] = 0x100511cu;  /* 01001154 MOV EAX,0x100511c */
    if (!c->eflags_zf) { c->eip = 0x1001159u; recomp_jump(c, 0x1001160u); return; }  /* 01001159 JNE 0x1001160 */
    c->eip = 0x1001159u; recomp_jump(c, 0x100115bu); return;
}
void fn_0100115b(X86 *RECOMP_CTX c) {
    c->r[0] = 0x100512cu;  /* 0100115b MOV EAX,0x100512c */
    c->eip = 0x100115bu; recomp_jump(c, 0x1001160u); return;
}
void fn_01001160(X86 *RECOMP_CTX c) {
    {   /* 01001160 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001161 PUSH 0x1005138 */
        uint32_t v_ = 0x1005138u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001166 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001167 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x1001169u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1001167u; recomp_jump(c, 0x1001169u); return;
}
void fn_01001169(X86 *RECOMP_CTX c) {
    {   /* 01001169 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    c->eip = 0x1001169u; recomp_jump(c, 0x100116cu); return;
}
void fn_0100116c(X86 *RECOMP_CTX c) {
    {   /* 0100116c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 0100116e CMP dword ptr [0x10070e8],ESI */
        uint32_t ad_ = 0x10070e8u;
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[6]));  /* 01001174 MOV dword ptr [EBP + -0x8],ESI */
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 01001177 MOV dword ptr [EBP + -0x10],EAX */
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x100117au; recomp_jump(c, 0x100128fu); return; }  /* 0100117a JLE 0x100128f */
    c->eip = 0x100117au; recomp_jump(c, 0x1001180u); return;
}
void fn_01001180(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x10070ecu);  /* 01001180 MOV ECX,dword ptr [0x10070ec] */
    c->r[6] = rd32((c->r[1] + c->r[0] * 4u));  /* 01001186 MOV ESI,dword ptr [ECX + EAX*0x4] */
    {   /* 01001189 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x100118bu; recomp_jump(c, 0x1001191u); return; }  /* 0100118b JE 0x1001191 */
    c->eip = 0x100118bu; recomp_jump(c, 0x100118du); return;
}
void fn_0100118d(X86 *RECOMP_CTX c) {
    {   /* 0100118d ADD dword ptr [EBP + -0x4],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x100118du; recomp_jump(c, 0x1001191u); return;
}
void fn_01001191(X86 *RECOMP_CTX c) {
    {   /* 01001191 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr32((c->r[5] + 0x8u), (uint32_t)(0x0u));  /* 01001193 MOV dword ptr [EBP + 0x8],0x0 */
    if (c->eflags_zf) { c->eip = 0x100119au; recomp_jump(c, 0x1001278u); return; }  /* 0100119a JE 0x1001278 */
    c->eip = 0x100119au; recomp_jump(c, 0x10011a0u); return;
}
void fn_010011a0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 010011a0 MOV EAX,dword ptr [EBP + 0x14] */
    {   /* 010011a3 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[7] = rd32((c->r[6] + 0x40u));  /* 010011a6 MOV EDI,dword ptr [ESI + 0x40] */
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 010011a9 MOV dword ptr [EBP + -0x14],EDI */
    if (c->eflags_zf) { c->eip = 0x10011acu; recomp_jump(c, 0x10011beu); return; }  /* 010011ac JE 0x10011be */
    c->eip = 0x10011acu; recomp_jump(c, 0x10011aeu); return;
}
void fn_010011ae(X86 *RECOMP_CTX c) {
    {   /* 010011ae CMP dword ptr [ESI + 0xc],EAX */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x10011b1u; recomp_jump(c, 0x10011beu); return; }  /* 010011b1 JE 0x10011be */
    c->eip = 0x10011b1u; recomp_jump(c, 0x10011b3u); return;
}
void fn_010011b3(X86 *RECOMP_CTX c) {
    {   /* 010011b3 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[6] = c->r[7];  /* 010011b5 MOV ESI,EDI */
    if (!c->eflags_zf) { c->eip = 0x10011b7u; recomp_jump(c, 0x10011a0u); return; }  /* 010011b7 JNE 0x10011a0 */
    c->eip = 0x10011b7u; recomp_jump(c, 0x10011b9u); return;
}
void fn_010011b9(X86 *RECOMP_CTX c) {
    c->eip = 0x10011b9u; recomp_jump(c, 0x1001272u); return;  /* 010011b9 JMP 0x1001272 */
}
void fn_010011be(X86 *RECOMP_CTX c) {
    {   /* 010011be TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x10011c0u; recomp_jump(c, 0x1001243u); return; }  /* 010011c0 JE 0x1001243 */
    c->eip = 0x10011c0u; recomp_jump(c, 0x10011c6u); return;
}
void fn_010011c6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 010011c6 MOV EAX,dword ptr [ESI + 0x18] */
    {   /* 010011c9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0x10011cbu; recomp_jump(c, 0x10011d2u); return; }  /* 010011cb JNE 0x10011d2 */
    c->eip = 0x10011cbu; recomp_jump(c, 0x10011cdu); return;
}
void fn_010011cd(X86 *RECOMP_CTX c) {
    {   /* 010011cd CMP byte ptr [EBP + 0xc],AL */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x10011d0u; recomp_jump(c, 0x1001243u); return; }  /* 010011d0 JE 0x1001243 */
    c->eip = 0x10011d0u; recomp_jump(c, 0x10011d2u); return;
}
void fn_010011d2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x24u));  /* 010011d2 MOV EDX,dword ptr [ESI + 0x24] */
    c->r[1] = rd32((c->r[6] + 0x20u));  /* 010011d5 MOV ECX,dword ptr [ESI + 0x20] */
    {   /* 010011d8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[2] = rd32((c->r[6] + 0x1cu));  /* 010011d9 MOV EDX,dword ptr [ESI + 0x1c] */
    {   /* 010011dc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 010011dd MOV ECX,dword ptr [ESI + 0x10] */
    {   /* 010011e0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[2] = rd32(c->r[6]);  /* 010011e1 MOV EDX,dword ptr [ESI] */
    {   /* 010011e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 010011e4 MOV EAX,dword ptr [ESI + 0x14] */
    {   /* 010011e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010011e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010011e9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010011ea PUSH 0x1005158 */
        uint32_t v_ = 0x1005158u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010011ef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010011f0 CALL dword ptr [0x1005068] */
        uint32_t t_ = rd32(0x1005068u);
        c->r[4] -= 4; wr32(c->r[4], 0x10011f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x10011f0u; recomp_jump(c, 0x10011f6u); return;
}
void fn_010011f6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 010011f6 MOV ECX,dword ptr [ESI] */
    {   /* 010011f8 ADD ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    {   /* 010011fb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 010011fd TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x10011ffu; recomp_jump(c, 0x1001234u); return; }  /* 010011ff JLE 0x1001234 */
    c->eip = 0x10011ffu; recomp_jump(c, 0x1001201u); return;
}
void fn_01001201(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[0] + 0x1u);  /* 01001201 LEA EDI,dword ptr [EAX + 0x1] */
    {   /* 01001204 CMP EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = 0x10051d0u;  /* 01001206 MOV ECX,0x10051d0 */
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x100120bu; recomp_jump(c, 0x1001212u); return; }  /* 0100120b JL 0x1001212 */
    c->eip = 0x100120bu; recomp_jump(c, 0x100120du); return;
}
void fn_0100120d(X86 *RECOMP_CTX c) {
    c->r[1] = 0x10051d3u;  /* 0100120d MOV ECX,0x10051d3 */
    c->eip = 0x100120du; recomp_jump(c, 0x1001212u); return;
}
void fn_01001212(X86 *RECOMP_CTX c) {
    {   /* 01001212 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 01001213 MOV ECX,dword ptr [ESI + 0x4] */
    c->r[2] = rd32((c->r[1] + c->r[0] * 4u));  /* 01001216 MOV EDX,dword ptr [ECX + EAX*0x4] */
    {   /* 01001219 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100121a PUSH 0x10051d4 */
        uint32_t v_ = 0x10051d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100121f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001220 CALL dword ptr [0x1005068] */
        uint32_t t_ = rd32(0x1005068u);
        c->r[4] -= 4; wr32(c->r[4], 0x1001226u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1001220u; recomp_jump(c, 0x1001226u); return;
}
void fn_01001226(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 01001226 MOV ECX,dword ptr [ESI] */
    c->r[0] = c->r[7];  /* 01001228 MOV EAX,EDI */
    {   /* 0100122a ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    {   /* 0100122d CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x100122fu; recomp_jump(c, 0x1001201u); return; }  /* 0100122f JL 0x1001201 */
    c->eip = 0x100122fu; recomp_jump(c, 0x1001231u); return;
}
void fn_01001231(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 01001231 MOV EDI,dword ptr [EBP + -0x14] */
    c->eip = 0x1001231u; recomp_jump(c, 0x1001234u); return;
}
void fn_01001234(X86 *RECOMP_CTX c) {
    {   /* 01001234 PUSH 0x10051e0 */
        uint32_t v_ = 0x10051e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001239 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100123a CALL dword ptr [0x1005068] */
        uint32_t t_ = rd32(0x1005068u);
        c->r[4] -= 4; wr32(c->r[4], 0x1001240u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x100123au; recomp_jump(c, 0x1001240u); return;
}
void fn_01001240(X86 *RECOMP_CTX c) {
    {   /* 01001240 ADD ESP,0x8 */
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
    c->eip = 0x1001240u; recomp_jump(c, 0x1001243u); return;
}
void fn_01001243(X86 *RECOMP_CTX c) {
    {   /* 01001243 ADD dword ptr [EBP + -0x8],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001247 CMP byte ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    if (c->eflags_zf) { c->eip = 0x100124bu; recomp_jump(c, 0x1001257u); return; }  /* 0100124b JE 0x1001257 */
    c->eip = 0x100124bu; recomp_jump(c, 0x100124du); return;
}
void fn_0100124d(X86 *RECOMP_CTX c) {
    {   /* 0100124d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100124e CALL dword ptr [0x1005064] */
        uint32_t t_ = rd32(0x1005064u);
        c->r[4] -= 4; wr32(c->r[4], 0x1001254u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x100124eu; recomp_jump(c, 0x1001254u); return;
}
void fn_01001254(X86 *RECOMP_CTX c) {
    {   /* 01001254 ADD ESP,0x4 */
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
    c->eip = 0x1001254u; recomp_jump(c, 0x1001257u); return;
}
void fn_01001257(X86 *RECOMP_CTX c) {
    {   /* 01001257 ADD dword ptr [EBP + 0x8],0x1 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 0100125b TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[6] = c->r[7];  /* 0100125d MOV ESI,EDI */
    if (!c->eflags_zf) { c->eip = 0x100125fu; recomp_jump(c, 0x10011a0u); return; }  /* 0100125f JNE 0x10011a0 */
    c->eip = 0x100125fu; recomp_jump(c, 0x1001265u); return;
}
void fn_01001265(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 01001265 MOV EAX,dword ptr [EBP + 0x8] */
    {   /* 01001268 CMP EAX,dword ptr [EBP + -0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x100126bu; recomp_jump(c, 0x1001272u); return; }  /* 0100126b JLE 0x1001272 */
    c->eip = 0x100126bu; recomp_jump(c, 0x100126du); return;
}
void fn_0100126d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0100126d MOV ECX,EAX */
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 0100126f MOV dword ptr [EBP + -0xc],ECX */
    c->eip = 0x100126fu; recomp_jump(c, 0x1001272u); return;
}
void fn_01001272(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(0x1005068u);  /* 01001272 MOV EDI,dword ptr [0x1005068] */
    c->eip = 0x1001272u; recomp_jump(c, 0x1001278u); return;
}
void fn_01001278(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 01001278 MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 0100127b ADD EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 0100127e CMP EAX,dword ptr [0x10070e8] */
        uint32_t a_ = c->r[0], b_ = rd32(0x10070e8u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 01001284 MOV dword ptr [EBP + -0x10],EAX */
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x1001287u; recomp_jump(c, 0x1001180u); return; }  /* 01001287 JL 0x1001180 */
    c->eip = 0x1001287u; recomp_jump(c, 0x100128du); return;
}
void fn_0100128d(X86 *RECOMP_CTX c) {
    {   /* 0100128d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x100128du; recomp_jump(c, 0x100128fu); return;
}
void fn_0100128f(X86 *RECOMP_CTX c) {
    {   /* 0100128f CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x1001291u; recomp_jump(c, 0x10012edu); return; }  /* 01001291 JE 0x10012ed */
    c->eip = 0x1001291u; recomp_jump(c, 0x1001293u); return;
}
void fn_01001293(X86 *RECOMP_CTX c) {
    {   /* 01001293 PUSH 0x10051e4 */
        uint32_t v_ = 0x10051e4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001298 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001299 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x100129bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1001299u; recomp_jump(c, 0x100129bu); return;
}
void fn_0100129b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x10070e8u);  /* 0100129b MOV EDX,dword ptr [0x10070e8] */
    {   /* 010012a1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010012a2 PUSH 0x1005208 */
        uint32_t v_ = 0x1005208u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010012a7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010012a8 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x10012aau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x10012a8u; recomp_jump(c, 0x10012aau); return;
}
void fn_010012aa(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 010012aa FILD dword ptr [EBP + -0x4] */
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 010012ad MOV EAX,dword ptr [EBP + -0x4] */
    {   /* 010012b0 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    {   /* 010012b3 FMUL float ptr [0x1005278] */
        double v_ = (double)rdf32(0x1005278u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    {   /* 010012b9 FIDIV dword ptr [0x10070e8] */
        double v_ = (double)(int32_t)rd32(0x10070e8u);
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    {   /* 010012bf FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    {   /* 010012c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010012c3 PUSH 0x100521c */
        uint32_t v_ = 0x100521cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010012c8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010012c9 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x10012cbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x10012c9u; recomp_jump(c, 0x10012cbu); return;
}
void fn_010012cb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 010012cb MOV ECX,dword ptr [EBP + -0x8] */
    {   /* 010012ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010012cf PUSH 0x1005248 */
        uint32_t v_ = 0x1005248u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010012d4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010012d5 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x10012d7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x10012d5u; recomp_jump(c, 0x10012d7u); return;
}
void fn_010012d7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 010012d7 MOV EDX,dword ptr [EBP + -0xc] */
    {   /* 010012da PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010012db PUSH 0x1005260 */
        uint32_t v_ = 0x1005260u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010012e0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010012e1 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x10012e3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x10012e1u; recomp_jump(c, 0x10012e3u); return;
}
void fn_010012e3(X86 *RECOMP_CTX c) {
    {   /* 010012e3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010012e4 CALL dword ptr [0x1005060] */
        uint32_t t_ = rd32(0x1005060u);
        c->r[4] -= 4; wr32(c->r[4], 0x10012eau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x10012e4u; recomp_jump(c, 0x10012eau); return;
}
void fn_010012ea(X86 *RECOMP_CTX c) {
    {   /* 010012ea ADD ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    c->eip = 0x10012eau; recomp_jump(c, 0x10012edu); return;
}
void fn_010012ed(X86 *RECOMP_CTX c) {
    {   /* 010012ed CMP byte ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    {   /* 010012f1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    {   /* 010012f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    {   /* 010012f3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    if (c->eflags_zf) { c->eip = 0x10012f4u; recomp_jump(c, 0x1001305u); return; }  /* 010012f4 JE 0x1001305 */
    c->eip = 0x10012f4u; recomp_jump(c, 0x10012f6u); return;
}
void fn_010012f6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x10070ecu);  /* 010012f6 MOV EAX,dword ptr [0x10070ec] */
    {   /* 010012fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010012fc CALL dword ptr [0x1005064] */
        uint32_t t_ = rd32(0x1005064u);
        c->r[4] -= 4; wr32(c->r[4], 0x1001302u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x10012fcu; recomp_jump(c, 0x1001302u); return;
}
void fn_01001302(X86 *RECOMP_CTX c) {
    {   /* 01001302 ADD ESP,0x4 */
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
    c->eip = 0x1001302u; recomp_jump(c, 0x1001305u); return;
}
void fn_01001305(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 01001305 MOV ESP,EBP */
    {   /* 01001307 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01001308 RET */
}
void fn_010015c0(X86 *RECOMP_CTX c) {
    {   /* 010015c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 010015c1 MOV EBP,ESP */
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 010015c3 MOV EAX,dword ptr [EBP + 0xc] */
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 010015c6 MOV ECX,dword ptr [EBP + 0x8] */
    {   /* 010015c9 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010015cb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010015cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010015ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010015cf CALL 0x1001100 */
        c->r[4] -= 4; wr32(c->r[4], 0x10015d4u);
        recomp_call(c, 0x1001100u);
    }
    c->eip = 0x10015cfu; recomp_jump(c, 0x10015d4u); return;
}
void fn_010015d4(X86 *RECOMP_CTX c) {
    {   /* 010015d4 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    {   /* 010015d7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 010015d8 RET */
}
void fn_01001670(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(0x10070f0u)) & 0xffu);  /* 01001670 MOV AL,byte ptr [0x10070f0] */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01001675 RET */
}
void fn_01001690(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01001690 RET */
}
void fn_01001740(X86 *RECOMP_CTX c) {
    {   /* 01001740 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[6] = c->r[1];  /* 01001741 MOV ESI,ECX */
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 01001743 MOV ECX,dword ptr [ESI + 0xc] */
    {   /* 01001746 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001748 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[7] = rd32(0x1005064u);  /* 01001749 MOV EDI,dword ptr [0x1005064] */
    if (c->eflags_zf) { c->eip = 0x100174fu; recomp_jump(c, 0x100175fu); return; }  /* 0100174f JE 0x100175f */
    c->eip = 0x100174fu; recomp_jump(c, 0x1001751u); return;
}
void fn_01001751(X86 *RECOMP_CTX c) {
    {   /* 01001751 CALL 0x1001740 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001756u);
        recomp_call(c, 0x1001740u);
    }
    c->eip = 0x1001751u; recomp_jump(c, 0x1001756u); return;
}
void fn_01001756(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 01001756 MOV EAX,dword ptr [ESI + 0xc] */
    {   /* 01001759 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100175a CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x100175cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x100175au; recomp_jump(c, 0x100175cu); return;
}
void fn_0100175c(X86 *RECOMP_CTX c) {
    {   /* 0100175c ADD ESP,0x4 */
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
    c->eip = 0x100175cu; recomp_jump(c, 0x100175fu); return;
}
void fn_0100175f(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x14u));  /* 0100175f MOV ESI,dword ptr [ESI + 0x14] */
    {   /* 01001762 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x1001764u; recomp_jump(c, 0x100176cu); return; }  /* 01001764 JE 0x100176c */
    c->eip = 0x1001764u; recomp_jump(c, 0x1001766u); return;
}
void fn_01001766(X86 *RECOMP_CTX c) {
    {   /* 01001766 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001767 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x1001769u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1001767u; recomp_jump(c, 0x1001769u); return;
}
void fn_01001769(X86 *RECOMP_CTX c) {
    {   /* 01001769 ADD ESP,0x4 */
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
    c->eip = 0x1001769u; recomp_jump(c, 0x100176cu); return;
}
void fn_0100176c(X86 *RECOMP_CTX c) {
    {   /* 0100176c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    {   /* 0100176d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0100176e RET */
}
void fn_010017d0(X86 *RECOMP_CTX c) {
    {   /* 010017d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 010017d1 MOV EBP,ESP */
    {   /* 010017d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[0] = rd32(0x1007104u);  /* 010017d4 MOV EAX,dword ptr [0x1007104] */
    {   /* 010017d9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[3] = rd32(0x1005064u);  /* 010017da MOV EBX,dword ptr [0x1005064] */
    {   /* 010017e0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010017e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010017e2 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x10017e4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x10017e2u; recomp_jump(c, 0x10017e4u); return;
}
void fn_010017e4(X86 *RECOMP_CTX c) {
    {   /* 010017e4 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 010017e6 ADD ESP,0x4 */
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
    {   /* 010017e9 CMP dword ptr [0x10070fc],EDI */
        uint32_t ad_ = 0x10070fcu;
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 010017ef MOV dword ptr [EBP + -0x4],EDI */
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x10017f2u; recomp_jump(c, 0x1001853u); return; }  /* 010017f2 JLE 0x1001853 */
    c->eip = 0x10017f2u; recomp_jump(c, 0x10017f4u); return;
}
void fn_010017f4(X86 *RECOMP_CTX c) {
    {   /* 010017f4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x10017f5u; recomp_jump(c, 0x1001800u); return;  /* 010017f5 JMP 0x1001800 */
}
void fn_01001800(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x1007100u);  /* 01001800 MOV ECX,dword ptr [0x1007100] */
    c->r[6] = rd32((c->r[7] + c->r[1]));  /* 01001806 MOV ESI,dword ptr [EDI + ECX*0x1] */
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 01001809 MOV ECX,dword ptr [ESI + 0xc] */
    {   /* 0100180c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x100180eu; recomp_jump(c, 0x1001820u); return; }  /* 0100180e JE 0x1001820 */
    c->eip = 0x100180eu; recomp_jump(c, 0x1001810u); return;
}
void fn_01001810(X86 *RECOMP_CTX c) {
    {   /* 01001810 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001812 CALL 0x1001d80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001817u);
        recomp_call(c, 0x1001d80u);
    }
    c->eip = 0x1001812u; recomp_jump(c, 0x1001817u); return;
}
void fn_01001817(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0xcu));  /* 01001817 MOV EDX,dword ptr [ESI + 0xc] */
    {   /* 0100181a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100181b CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x100181du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x100181bu; recomp_jump(c, 0x100181du); return;
}
void fn_0100181d(X86 *RECOMP_CTX c) {
    {   /* 0100181d ADD ESP,0x4 */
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
    c->eip = 0x100181du; recomp_jump(c, 0x1001820u); return;
}
void fn_01001820(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x14u));  /* 01001820 MOV ESI,dword ptr [ESI + 0x14] */
    {   /* 01001823 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x1001825u; recomp_jump(c, 0x100182du); return; }  /* 01001825 JE 0x100182d */
    c->eip = 0x1001825u; recomp_jump(c, 0x1001827u); return;
}
void fn_01001827(X86 *RECOMP_CTX c) {
    {   /* 01001827 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001828 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x100182au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1001828u; recomp_jump(c, 0x100182au); return;
}
void fn_0100182a(X86 *RECOMP_CTX c) {
    {   /* 0100182a ADD ESP,0x4 */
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
    c->eip = 0x100182au; recomp_jump(c, 0x100182du); return;
}
void fn_0100182d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x1007100u);  /* 0100182d MOV EAX,dword ptr [0x1007100] */
    c->r[1] = rd32((c->r[7] + c->r[0]));  /* 01001832 MOV ECX,dword ptr [EDI + EAX*0x1] */
    {   /* 01001835 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001836 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x1001838u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1001836u; recomp_jump(c, 0x1001838u); return;
}
void fn_01001838(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 01001838 MOV EAX,dword ptr [EBP + -0x4] */
    {   /* 0100183b ADD EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 0100183e ADD ESP,0x4 */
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
    {   /* 01001841 ADD EDI,0x808 */
        uint32_t a_ = c->r[7], b_ = 0x808u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001847 CMP EAX,dword ptr [0x10070fc] */
        uint32_t a_ = c->r[0], b_ = rd32(0x10070fcu);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0100184d MOV dword ptr [EBP + -0x4],EAX */
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x1001850u; recomp_jump(c, 0x1001800u); return; }  /* 01001850 JL 0x1001800 */
    c->eip = 0x1001850u; recomp_jump(c, 0x1001852u); return;
}
void fn_01001852(X86 *RECOMP_CTX c) {
    {   /* 01001852 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x1001852u; recomp_jump(c, 0x1001853u); return;
}
void fn_01001853(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x1007100u);  /* 01001853 MOV EDX,dword ptr [0x1007100] */
    {   /* 01001859 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100185a CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x100185cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x100185au; recomp_jump(c, 0x100185cu); return;
}
void fn_0100185c(X86 *RECOMP_CTX c) {
    {   /* 0100185c ADD ESP,0x4 */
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
    {   /* 0100185f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    wr32(0x10070fcu, (uint32_t)(0x0u));  /* 01001860 MOV dword ptr [0x10070fc],0x0 */
    {   /* 0100186a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->r[4] = c->r[5];  /* 0100186b MOV ESP,EBP */
    {   /* 0100186d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0100186e RET */
}
void fn_01001940(X86 *RECOMP_CTX c) {
    {   /* 01001940 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 01001941 MOV EBP,ESP */
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 01001943 MOV EDX,dword ptr [EBP + 0xc] */
    c->r[0] = rd32(0x1007104u);  /* 01001946 MOV EAX,dword ptr [0x1007104] */
    c->r[0] = rd32((c->r[0] + c->r[2] * 4u));  /* 0100194b MOV EAX,dword ptr [EAX + EDX*0x4] */
    {   /* 0100194e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x1001950u; recomp_jump(c, 0x10019a8u); return; }  /* 01001950 JE 0x10019a8 */
    c->eip = 0x1001950u; recomp_jump(c, 0x1001952u); return;
}
void fn_01001952(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 01001952 MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 01001955 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x1001957u; recomp_jump(c, 0x10019a8u); return; }  /* 01001957 JL 0x10019a8 */
    c->eip = 0x1001957u; recomp_jump(c, 0x1001959u); return;
}
void fn_01001959(X86 *RECOMP_CTX c) {
    {   /* 01001959 CMP ECX,0x200 */
        uint32_t a_ = c->r[1], b_ = 0x200u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x100195fu; recomp_jump(c, 0x10019a8u); return; }  /* 0100195f JGE 0x10019a8 */
    c->eip = 0x100195fu; recomp_jump(c, 0x1001961u); return;
}
void fn_01001961(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + c->r[1] * 4u + 0x8u));  /* 01001961 MOV EAX,dword ptr [EAX + ECX*0x4 + 0x8] */
    {   /* 01001965 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x1001967u; recomp_jump(c, 0x10019a8u); return; }  /* 01001967 JE 0x10019a8 */
    c->eip = 0x1001967u; recomp_jump(c, 0x1001969u); return;
}
void fn_01001969(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 01001969 MOV ECX,dword ptr [EBP + 0x8] */
    {   /* 0100196c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[6] = rd32((c->r[0] + 0x18u));  /* 0100196d MOV ESI,dword ptr [EAX + 0x18] */
    wr32(c->r[1], (uint32_t)(c->r[6]));  /* 01001970 MOV dword ptr [ECX],ESI */
    {   /* 01001972 ADD dword ptr [EAX + 0x1c],-0x1 */
        uint32_t ad_ = (c->r[0] + 0x1cu);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 01001976 MOV dword ptr [EAX + 0x18],ECX */
    c->r[1] = rd32(0x1007104u);  /* 01001979 MOV ECX,dword ptr [0x1007104] */
    c->r[1] = rd32((c->r[1] + c->r[2] * 4u));  /* 0100197f MOV ECX,dword ptr [ECX + EDX*0x4] */
    c->r[1] = rd32(c->r[1]);  /* 01001982 MOV ECX,dword ptr [ECX] */
    {   /* 01001984 ADD dword ptr [ECX],-0x1 */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001987 CMP byte ptr [EAX + 0x28],0x0 */
        uint32_t ad_ = (c->r[0] + 0x28u);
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
    c->r[1] = rd32(0x1007104u);  /* 0100198b MOV ECX,dword ptr [0x1007104] */
    c->r[2] = rd32((c->r[1] + c->r[2] * 4u));  /* 01001991 MOV EDX,dword ptr [ECX + EDX*0x4] */
    {   /* 01001994 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    if (!c->eflags_zf) { c->eip = 0x1001995u; recomp_jump(c, 0x10019a4u); return; }  /* 01001995 JNE 0x10019a4 */
    c->eip = 0x1001995u; recomp_jump(c, 0x1001997u); return;
}
void fn_01001997(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x28u), (uint8_t)(0x1u));  /* 01001997 MOV byte ptr [EAX + 0x28],0x1 */
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 0100199b MOV ECX,dword ptr [EDX + 0x4] */
    wr32((c->r[0] + 0x2cu), (uint32_t)(c->r[1]));  /* 0100199e MOV dword ptr [EAX + 0x2c],ECX */
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 010019a1 MOV dword ptr [EDX + 0x4],EAX */
    c->eip = 0x10019a1u; recomp_jump(c, 0x10019a4u); return;
}
void fn_010019a4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 010019a4 MOV AL,0x1 */
    {   /* 010019a6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 010019a7 RET */
}
void fn_010019a8(X86 *RECOMP_CTX c) {
    {   /* 010019a8 PUSH 0x1005308 */
        uint32_t v_ = 0x1005308u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010019ad PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010019af CALL 0x1001ee0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10019b4u);
        recomp_call(c, 0x1001ee0u);
    }
    c->eip = 0x10019afu; recomp_jump(c, 0x10019b4u); return;
}
void fn_010019b4(X86 *RECOMP_CTX c) {
    {   /* 010019b4 ADD ESP,0x8 */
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
    {   /* 010019b7 XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 010019b9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 010019ba RET */
}
void fn_010019c0(X86 *RECOMP_CTX c) {
    {   /* 010019c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 010019c1 MOV EBP,ESP */
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 010019c3 MOV EDX,dword ptr [EBP + 0xc] */
    {   /* 010019c6 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 010019c8 MOV EAX,dword ptr [EBP + 0x8] */
    c->r[1] = rd32(0x1007104u);  /* 010019cb MOV ECX,dword ptr [0x1007104] */
    c->r[1] = rd32((c->r[1] + c->r[0] * 4u));  /* 010019d1 MOV ECX,dword ptr [ECX + EAX*0x4] */
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x10019d4u; recomp_jump(c, 0x10019fau); return; }  /* 010019d4 JL 0x10019fa */
    c->eip = 0x10019d4u; recomp_jump(c, 0x10019d6u); return;
}
void fn_010019d6(X86 *RECOMP_CTX c) {
    {   /* 010019d6 CMP EDX,0x200 */
        uint32_t a_ = c->r[2], b_ = 0x200u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x10019dcu; recomp_jump(c, 0x10019fau); return; }  /* 010019dc JGE 0x10019fa */
    c->eip = 0x10019dcu; recomp_jump(c, 0x10019deu); return;
}
void fn_010019de(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 010019de MOV EAX,dword ptr [EBP + 0x10] */
    wr32((c->r[1] + c->r[2] * 4u + 0x8u), (uint32_t)(c->r[0]));  /* 010019e1 MOV dword ptr [ECX + EDX*0x4 + 0x8],EAX */
    {   /* 010019e5 CMP byte ptr [EAX + 0x28],0x0 */
        uint32_t ad_ = (c->r[0] + 0x28u);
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
    if (!c->eflags_zf) { c->eip = 0x10019e9u; recomp_jump(c, 0x1001a09u); return; }  /* 010019e9 JNE 0x1001a09 */
    c->eip = 0x10019e9u; recomp_jump(c, 0x10019ebu); return;
}
void fn_010019eb(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x28u), (uint8_t)(0x1u));  /* 010019eb MOV byte ptr [EAX + 0x28],0x1 */
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 010019ef MOV EDX,dword ptr [ECX + 0x4] */
    wr32((c->r[0] + 0x2cu), (uint32_t)(c->r[2]));  /* 010019f2 MOV dword ptr [EAX + 0x2c],EDX */
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 010019f5 MOV dword ptr [ECX + 0x4],EAX */
    {   /* 010019f8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 010019f9 RET */
}
void fn_010019fa(X86 *RECOMP_CTX c) {
    {   /* 010019fa PUSH 0x1005348 */
        uint32_t v_ = 0x1005348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010019ff PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001a01 CALL 0x1001ee0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001a06u);
        recomp_call(c, 0x1001ee0u);
    }
    c->eip = 0x1001a01u; recomp_jump(c, 0x1001a06u); return;
}
void fn_01001a06(X86 *RECOMP_CTX c) {
    {   /* 01001a06 ADD ESP,0x8 */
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
    c->eip = 0x1001a06u; recomp_jump(c, 0x1001a09u); return;
}
void fn_01001a09(X86 *RECOMP_CTX c) {
    {   /* 01001a09 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01001a0a RET */
}
void fn_01001a10(X86 *RECOMP_CTX c) {
    {   /* 01001a10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 01001a11 MOV EBP,ESP */
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 01001a13 MOV EAX,dword ptr [EBP + 0xc] */
    {   /* 01001a16 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001a17 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[6] = c->r[1];  /* 01001a18 MOV ESI,ECX */
    c->r[1] = rd32(c->r[0]);  /* 01001a1a MOV ECX,dword ptr [EAX] */
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[1]));  /* 01001a1c MOV dword ptr [ESI + 0x24],ECX */
    c->r[1] = rd32((c->r[6] + 0x20u));  /* 01001a1f MOV ECX,dword ptr [ESI + 0x20] */
    {   /* 01001a22 CMP dword ptr [ESI + 0x1c],ECX */
        uint32_t ad_ = (c->r[6] + 0x1cu);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001a25 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x1001a26u; recomp_jump(c, 0x1001a9fu); return; }  /* 01001a26 JGE 0x1001a9f */
    c->eip = 0x1001a26u; recomp_jump(c, 0x1001a28u); return;
}
void fn_01001a28(X86 *RECOMP_CTX c) {
    {   /* 01001a28 CMP dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0x1001a2cu; recomp_jump(c, 0x1001a8cu); return; }  /* 01001a2c JNE 0x1001a8c */
    c->eip = 0x1001a2cu; recomp_jump(c, 0x1001a2eu); return;
}
void fn_01001a2e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 01001a2e MOV EDX,dword ptr [ESI + 0x4] */
    c->r[2] = imul2_32_f(c, c->r[2], c->r[1]);  /* 01001a31 IMUL EDX,ECX */
    {   /* 01001a34 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001a35 CALL dword ptr [0x100505c] */
        uint32_t t_ = rd32(0x100505cu);
        c->r[4] -= 4; wr32(c->r[4], 0x1001a3bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1001a35u; recomp_jump(c, 0x1001a3bu); return;
}
void fn_01001a3b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 01001a3b MOV dword ptr [ESI + 0x14],EAX */
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 01001a3e MOV EAX,dword ptr [ESI + 0x20] */
    {   /* 01001a41 SUB EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001a44 ADD ESP,0x4 */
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
    {   /* 01001a47 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001a49 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x1001a4bu; recomp_jump(c, 0x1001a72u); return; }  /* 01001a4b JLE 0x1001a72 */
    c->eip = 0x1001a4bu; recomp_jump(c, 0x1001a4du); return;
}
void fn_01001a4d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[1];  /* 01001a4d LEA ECX,dword ptr [ECX] */
    c->eip = 0x1001a4du; recomp_jump(c, 0x1001a50u); return;
}
void fn_01001a50(X86 *RECOMP_CTX c) {
L_01001a50: ;
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 01001a50 MOV EAX,dword ptr [ESI + 0x4] */
    c->r[7] = rd32((c->r[6] + 0x14u));  /* 01001a53 MOV EDI,dword ptr [ESI + 0x14] */
    c->r[2] = (c->r[1] + 0x1u);  /* 01001a56 LEA EDX,dword ptr [ECX + 0x1] */
    c->r[3] = c->r[2];  /* 01001a59 MOV EBX,EDX */
    c->r[3] = imul2_32_f(c, c->r[3], c->r[0]);  /* 01001a5b IMUL EBX,EAX */
    c->r[0] = imul2_32_f(c, c->r[0], c->r[1]);  /* 01001a5e IMUL EAX,ECX */
    {   /* 01001a61 ADD EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = c->r[2];  /* 01001a63 MOV ECX,EDX */
    wr32((c->r[0] + c->r[7]), (uint32_t)(c->r[3]));  /* 01001a65 MOV dword ptr [EAX + EDI*0x1],EBX */
    c->r[2] = rd32((c->r[6] + 0x20u));  /* 01001a68 MOV EDX,dword ptr [ESI + 0x20] */
    {   /* 01001a6b SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001a6e CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_01001a50; }  /* 01001a70 JL 0x1001a50 */
    c->eip = 0x1001a70u; recomp_jump(c, 0x1001a72u); return;
}
void fn_01001a72(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 01001a72 MOV EAX,dword ptr [ESI + 0x20] */
    c->r[1] = rd32((c->r[6] + 0x14u));  /* 01001a75 MOV ECX,dword ptr [ESI + 0x14] */
    {   /* 01001a78 SUB EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[6] + 0x4u)));  /* 01001a7b IMUL EAX,dword ptr [ESI + 0x4] */
    wr32((c->r[0] + c->r[1]), (uint32_t)(0x0u));  /* 01001a7f MOV dword ptr [EAX + ECX*0x1],0x0 */
    c->r[2] = rd32((c->r[6] + 0x14u));  /* 01001a86 MOV EDX,dword ptr [ESI + 0x14] */
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[2]));  /* 01001a89 MOV dword ptr [ESI + 0x18],EDX */
    c->eip = 0x1001a89u; recomp_jump(c, 0x1001a8cu); return;
}
void fn_01001a8c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 01001a8c MOV EAX,dword ptr [ESI + 0x18] */
    {   /* 01001a8f ADD dword ptr [ESI + 0x1c],0x1 */
        uint32_t ad_ = (c->r[6] + 0x1cu);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32(c->r[0]);  /* 01001a93 MOV ECX,dword ptr [EAX] */
    {   /* 01001a95 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[1]));  /* 01001a96 MOV dword ptr [ESI + 0x18],ECX */
    {   /* 01001a99 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    {   /* 01001a9a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    {   /* 01001a9b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 01001a9c RET 0x8 */
}
void fn_01001a9f(X86 *RECOMP_CTX c) {
    {   /* 01001a9f ADD dword ptr [EAX],0x1 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001aa2 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001aa4 CMP dword ptr [ESI + 0xc],EDI */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0x1001aa7u; recomp_jump(c, 0x1001b28u); return; }  /* 01001aa7 JNE 0x1001b28 */
    c->eip = 0x1001aa7u; recomp_jump(c, 0x1001aa9u); return;
}
void fn_01001aa9(X86 *RECOMP_CTX c) {
    {   /* 01001aa9 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001aab CALL dword ptr [0x100505c] */
        uint32_t t_ = rd32(0x100505cu);
        c->r[4] -= 4; wr32(c->r[4], 0x1001ab1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1001aabu; recomp_jump(c, 0x1001ab1u); return;
}
void fn_01001ab1(X86 *RECOMP_CTX c) {
    {   /* 01001ab1 ADD ESP,0x4 */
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
    {   /* 01001ab4 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 01001ab6 MOV dword ptr [ESI + 0xc],EAX */
    if (c->eflags_zf) { c->eip = 0x1001ab9u; recomp_jump(c, 0x1001ad3u); return; }  /* 01001ab9 JE 0x1001ad3 */
    c->eip = 0x1001ab9u; recomp_jump(c, 0x1001abbu); return;
}
void fn_01001abb(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 01001abb MOV dword ptr [EAX],EDI */
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 01001abd MOV dword ptr [EAX + 0xc],EDI */
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[7]));  /* 01001ac0 MOV dword ptr [EAX + 0x10],EDI */
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[7]));  /* 01001ac3 MOV dword ptr [EAX + 0x14],EDI */
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[7]));  /* 01001ac6 MOV dword ptr [EAX + 0x18],EDI */
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[7]));  /* 01001ac9 MOV dword ptr [EAX + 0x24],EDI */
    wr8((c->r[0] + 0x28u), (uint8_t)(0x0u));  /* 01001acc MOV byte ptr [EAX + 0x28],0x0 */
    wr32((c->r[0] + 0x2cu), (uint32_t)(c->r[7]));  /* 01001ad0 MOV dword ptr [EAX + 0x2c],EDI */
    c->eip = 0x1001ad0u; recomp_jump(c, 0x1001ad3u); return;
}
void fn_01001ad3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 01001ad3 MOV EDX,dword ptr [ESI + 0x4] */
    c->r[7] = rd32((c->r[6] + 0x8u));  /* 01001ad6 MOV EDI,dword ptr [ESI + 0x8] */
    c->r[0] = c->r[2];  /* 01001ad9 MOV EAX,EDX */
    {   /* 01001adb AND AL,0x3 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x3u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001add NEG AL */
        uint32_t b_ = (uint8_t)c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 01001adf MOV ECX,dword ptr [ESI + 0xc] */
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[7]));  /* 01001ae2 MOV dword ptr [ECX + 0x8],EDI */
    wr32((c->r[1] + 0x1cu), (uint32_t)(0x0u));  /* 01001ae5 MOV dword ptr [ECX + 0x1c],0x0 */
    {   /* 01001aec SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001aee NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001af0 AND EDX,0xfffffffc */
        uint32_t r_ = (c->r[2] & 0xfffffffcu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[3] = (c->r[2] + c->r[0] * 4u);  /* 01001af3 LEA EBX,dword ptr [EDX + EAX*0x4] */
    c->r[0] = c->r[7];  /* 01001af6 MOV EAX,EDI */
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 01001af8 CDQ */
    idiv32(c, (uint32_t)(c->r[3]), 0x1001af9u);  /* 01001af9 IDIV EBX */
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[3]));  /* 01001afb MOV dword ptr [ECX + 0x4],EBX */
    wr32((c->r[1] + 0x20u), (uint32_t)(c->r[0]));  /* 01001afe MOV dword ptr [ECX + 0x20],EAX */
    {   /* 01001b01 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr32((c->r[1] + 0x14u), (uint32_t)(c->r[0]));  /* 01001b03 MOV dword ptr [ECX + 0x14],EAX */
    wr32((c->r[1] + 0x18u), (uint32_t)(c->r[0]));  /* 01001b06 MOV dword ptr [ECX + 0x18],EAX */
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 01001b09 MOV ECX,dword ptr [ESI + 0xc] */
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 01001b0c MOV EAX,dword ptr [EBP + 0xc] */
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[6]));  /* 01001b0f MOV dword ptr [ECX + 0x10],ESI */
    c->r[2] = rd32((c->r[6] + 0xcu));  /* 01001b12 MOV EDX,dword ptr [ESI + 0xc] */
    c->r[1] = rd32(c->r[0]);  /* 01001b15 MOV ECX,dword ptr [EAX] */
    {   /* 01001b17 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 01001b18 MOV EDX,dword ptr [EBP + 0x8] */
    {   /* 01001b1b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001b1c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001b1d CALL 0x10019c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001b22u);
        recomp_call(c, 0x10019c0u);
    }
    c->eip = 0x1001b1du; recomp_jump(c, 0x1001b22u); return;
}
void fn_01001b22(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 01001b22 MOV EAX,dword ptr [EBP + 0xc] */
    {   /* 01001b25 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    c->eip = 0x1001b25u; recomp_jump(c, 0x1001b28u); return;
}
void fn_01001b28(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 01001b28 MOV ECX,dword ptr [ESI + 0xc] */
    {   /* 01001b2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 01001b2c MOV EAX,dword ptr [EBP + 0x8] */
    {   /* 01001b2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001b30 CALL 0x1001a10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001b35u);
        recomp_call(c, 0x1001a10u);
    }
    c->eip = 0x1001b30u; recomp_jump(c, 0x1001b35u); return;
}
void fn_01001b35(X86 *RECOMP_CTX c) {
    {   /* 01001b35 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    {   /* 01001b36 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    {   /* 01001b37 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    {   /* 01001b38 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 01001b39 RET 0x8 */
}
void fn_01001b40(X86 *RECOMP_CTX c) {
    {   /* 01001b40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 01001b41 MOV EBP,ESP */
    {   /* 01001b43 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001b46 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001b47 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001b49 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001b4b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    wr32(0x10070f8u, (uint32_t)(c->r[2]));  /* 01001b4c MOV dword ptr [0x10070f8],EDX */
    {   /* 01001b52 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[0] = 0x4u;  /* 01001b54 MOV EAX,0x4 */
    c->r[4] = c->r[4];  /* 01001b59 LEA ESP,dword ptr [ESP] */
    c->eip = 0x1001b59u; recomp_jump(c, 0x1001b60u); return;
}
void fn_01001b60(X86 *RECOMP_CTX c) {
    {   /* 01001b60 CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x1001b62u; recomp_jump(c, 0x1001b66u); return; }  /* 01001b62 JLE 0x1001b66 */
    c->eip = 0x1001b62u; recomp_jump(c, 0x1001b64u); return;
}
void fn_01001b64(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0];  /* 01001b64 MOV EDX,EAX */
    c->eip = 0x1001b64u; recomp_jump(c, 0x1001b66u); return;
}
void fn_01001b66(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] * 4u + 0x1005284u));  /* 01001b66 MOV EAX,dword ptr [ECX*0x4 + 0x1005284] */
    {   /* 01001b6d ADD ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001b70 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0x1001b73u; recomp_jump(c, 0x1001b60u); return; }  /* 01001b73 JNE 0x1001b60 */
    c->eip = 0x1001b73u; recomp_jump(c, 0x1001b75u); return;
}
void fn_01001b75(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[2] * 4u + 0x4u);  /* 01001b75 LEA EAX,dword ptr [EDX*0x4 + 0x4] */
    {   /* 01001b7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    wr32(0x10070fcu, (uint32_t)(c->r[1]));  /* 01001b7d MOV dword ptr [0x10070fc],ECX */
    wr32(0x10070f8u, (uint32_t)(c->r[2]));  /* 01001b83 MOV dword ptr [0x10070f8],EDX */
    {   /* 01001b89 CALL dword ptr [0x100505c] */
        uint32_t t_ = rd32(0x100505cu);
        c->r[4] -= 4; wr32(c->r[4], 0x1001b8fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1001b89u; recomp_jump(c, 0x1001b8fu); return;
}
void fn_01001b8f(X86 *RECOMP_CTX c) {
    wr32(0x1007104u, (uint32_t)(c->r[0]));  /* 01001b8f MOV dword ptr [0x1007104],EAX */
    {   /* 01001b94 ADD ESP,0x4 */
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
    {   /* 01001b97 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001b99 CMP dword ptr [0x10070f8],EBX */
        uint32_t ad_ = 0x10070f8u;
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x1001b9fu; recomp_jump(c, 0x1001bb5u); return; }  /* 01001b9f JL 0x1001bb5 */
    c->eip = 0x1001b9fu; recomp_jump(c, 0x1001ba1u); return;
}
void fn_01001ba1(X86 *RECOMP_CTX c) {
L_01001ba1: ;
    c->r[1] = rd32(0x1007104u);  /* 01001ba1 MOV ECX,dword ptr [0x1007104] */
    wr32((c->r[1] + c->r[0] * 4u), (uint32_t)(c->r[3]));  /* 01001ba7 MOV dword ptr [ECX + EAX*0x4],EBX */
    {   /* 01001baa ADD EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001bad CMP EAX,dword ptr [0x10070f8] */
        uint32_t a_ = c->r[0], b_ = rd32(0x10070f8u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_01001ba1; }  /* 01001bb3 JLE 0x1001ba1 */
    c->eip = 0x1001bb3u; recomp_jump(c, 0x1001bb5u); return;
}
void fn_01001bb5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x10070fcu);  /* 01001bb5 MOV EAX,dword ptr [0x10070fc] */
    c->r[2] = c->r[0];  /* 01001bba MOV EDX,EAX */
    c->r[2] = shl32_f(c, c->r[2], 0x8u);  /* 01001bbc SHL EDX,0x8 */
    {   /* 01001bbf ADD EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001bc1 ADD EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001bc3 ADD EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001bc5 ADD EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001bc7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 01001bc8 MOV dword ptr [EBP + -0x4],EBX */
    c->r[6] = c->r[0];  /* 01001bcb MOV ESI,EAX */
    {   /* 01001bcd CALL 0x1003dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001bd2u);
        recomp_call(c, 0x1003dd9u);
    }
    c->eip = 0x1001bcdu; recomp_jump(c, 0x1001bd2u); return;
}
void fn_01001bd2(X86 *RECOMP_CTX c) {
    {   /* 01001bd2 ADD ESP,0x4 */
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
    {   /* 01001bd5 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x1001bd7u; recomp_jump(c, 0x1001c04u); return; }  /* 01001bd7 JE 0x1001c04 */
    c->eip = 0x1001bd7u; recomp_jump(c, 0x1001bd9u); return;
}
void fn_01001bd9(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0xffffffffu);  /* 01001bd9 LEA EDX,dword ptr [ESI + -0x1] */
    {   /* 01001bdc CMP EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x1001bdeu; recomp_jump(c, 0x1001bfdu); return; }  /* 01001bde JL 0x1001bfd */
    c->eip = 0x1001bdeu; recomp_jump(c, 0x1001be0u); return;
}
void fn_01001be0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 01001be0 LEA ECX,dword ptr [EAX + 0x4] */
    {   /* 01001be3 ADD EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x1001be6u; recomp_jump(c, 0x1001bf0u); return;  /* 01001be6 JMP 0x1001bf0 */
}
void fn_01001bf0(X86 *RECOMP_CTX c) {
L_01001bf0: ;
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 01001bf0 MOV dword ptr [ECX],EBX */
    {   /* 01001bf2 ADD ECX,0x808 */
        uint32_t a_ = c->r[1], b_ = 0x808u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001bf8 SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_01001bf0; }  /* 01001bfb JNE 0x1001bf0 */
    c->eip = 0x1001bfbu; recomp_jump(c, 0x1001bfdu); return;
}
void fn_01001bfd(X86 *RECOMP_CTX c) {
    wr32(0x1007100u, (uint32_t)(c->r[0]));  /* 01001bfd MOV dword ptr [0x1007100],EAX */
    c->eip = 0x1001c02u; recomp_jump(c, 0x1001c0au); return;  /* 01001c02 JMP 0x1001c0a */
}
void fn_01001c04(X86 *RECOMP_CTX c) {
    wr32(0x1007100u, (uint32_t)(c->r[3]));  /* 01001c04 MOV dword ptr [0x1007100],EBX */
    c->eip = 0x1001c04u; recomp_jump(c, 0x1001c0au); return;
}
void fn_01001c0a(X86 *RECOMP_CTX c) {
    {   /* 01001c0a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001c0c CMP dword ptr [0x10070fc],EBX */
        uint32_t ad_ = 0x10070fcu;
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 01001c12 MOV dword ptr [EBP + -0x8],EAX */
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x1001c15u; recomp_jump(c, 0x1001cf8u); return; }  /* 01001c15 JLE 0x1001cf8 */
    c->eip = 0x1001c15u; recomp_jump(c, 0x1001c1bu); return;
}
void fn_01001c1b(X86 *RECOMP_CTX c) {
    {   /* 01001c1b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001c1c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[7]));  /* 01001c1e MOV dword ptr [EBP + -0xc],EDI */
    c->eip = 0x1001c21u; recomp_jump(c, 0x1001c30u); return;  /* 01001c21 JMP 0x1001c30 */
}
void fn_01001c23(X86 *RECOMP_CTX c) {
    {   /* 01001c23 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x1001c25u; recomp_jump(c, 0x1001c30u); return;  /* 01001c25 JMP 0x1001c30 */
}
void fn_01001c30(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[0] * 4u + 0x1005280u));  /* 01001c30 MOV ESI,dword ptr [EAX*0x4 + 0x1005280] */
    c->r[0] = rd32(0x1007100u);  /* 01001c37 MOV EAX,dword ptr [0x1007100] */
    {   /* 01001c3c PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001c3e ADD EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001c40 CALL dword ptr [0x100505c] */
        uint32_t t_ = rd32(0x100505cu);
        c->r[4] -= 4; wr32(c->r[4], 0x1001c46u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1001c40u; recomp_jump(c, 0x1001c46u); return;
}
void fn_01001c46(X86 *RECOMP_CTX c) {
    {   /* 01001c46 ADD ESP,0x4 */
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
    {   /* 01001c49 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 01001c4b MOV dword ptr [EDI],EAX */
    if (c->eflags_zf) { c->eip = 0x1001c4du; recomp_jump(c, 0x1001c67u); return; }  /* 01001c4d JE 0x1001c67 */
    c->eip = 0x1001c4du; recomp_jump(c, 0x1001c4fu); return;
}
void fn_01001c4f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 01001c4f MOV dword ptr [EAX],EBX */
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[3]));  /* 01001c51 MOV dword ptr [EAX + 0xc],EBX */
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 01001c54 MOV dword ptr [EAX + 0x10],EBX */
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[3]));  /* 01001c57 MOV dword ptr [EAX + 0x14],EBX */
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 01001c5a MOV dword ptr [EAX + 0x18],EBX */
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[3]));  /* 01001c5d MOV dword ptr [EAX + 0x24],EBX */
    wr8((c->r[0] + 0x28u), (uint8_t)(0x0u));  /* 01001c60 MOV byte ptr [EAX + 0x28],0x0 */
    wr32((c->r[0] + 0x2cu), (uint32_t)(c->r[3]));  /* 01001c64 MOV dword ptr [EAX + 0x2c],EBX */
    c->eip = 0x1001c64u; recomp_jump(c, 0x1001c67u); return;
}
void fn_01001c67(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[7]);  /* 01001c67 MOV ECX,dword ptr [EDI] */
    c->r[2] = c->r[6];  /* 01001c69 MOV EDX,ESI */
    {   /* 01001c6b AND DL,0x3 */
        uint32_t r_ = ((uint8_t)c->r[2] & 0x3u) & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001c6e NEG DL */
        uint32_t b_ = (uint8_t)c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[0] = c->r[6];  /* 01001c70 MOV EAX,ESI */
    wr32((c->r[1] + 0x1cu), (uint32_t)(0x0u));  /* 01001c72 MOV dword ptr [ECX + 0x1c],0x0 */
    {   /* 01001c79 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001c7b AND AL,0xfc */
        uint32_t r_ = ((uint8_t)c->r[0] & 0xfcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001c7d NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[3] = (c->r[0] + c->r[2] * 4u);  /* 01001c7f LEA EBX,dword ptr [EAX + EDX*0x4] */
    c->r[0] = 0x100000u;  /* 01001c82 MOV EAX,0x100000 */
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 01001c87 MOV dword ptr [ECX + 0x8],EAX */
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 01001c8a CDQ */
    idiv32(c, (uint32_t)(c->r[3]), 0x1001c8bu);  /* 01001c8b IDIV EBX */
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[3]));  /* 01001c8d MOV dword ptr [ECX + 0x4],EBX */
    wr32((c->r[1] + 0x20u), (uint32_t)(c->r[0]));  /* 01001c90 MOV dword ptr [ECX + 0x20],EAX */
    {   /* 01001c93 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr32((c->r[1] + 0x14u), (uint32_t)(c->r[0]));  /* 01001c95 MOV dword ptr [ECX + 0x14],EAX */
    wr32((c->r[1] + 0x18u), (uint32_t)(c->r[0]));  /* 01001c98 MOV dword ptr [ECX + 0x18],EAX */
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 01001c9b MOV EAX,dword ptr [EBP + -0x4] */
    {   /* 01001c9e CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x1001ca0u; recomp_jump(c, 0x1001cb5u); return; }  /* 01001ca0 JG 0x1001cb5 */
    c->eip = 0x1001ca0u; recomp_jump(c, 0x1001ca2u); return;
}
void fn_01001ca2(X86 *RECOMP_CTX c) {
L_01001ca2: ;
    c->r[1] = rd32(0x1007104u);  /* 01001ca2 MOV ECX,dword ptr [0x1007104] */
    wr32((c->r[1] + c->r[0] * 4u), (uint32_t)(c->r[7]));  /* 01001ca8 MOV dword ptr [ECX + EAX*0x4],EDI */
    {   /* 01001cab ADD EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001cae CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_01001ca2; }  /* 01001cb0 JLE 0x1001ca2 */
    c->eip = 0x1001cb0u; recomp_jump(c, 0x1001cb2u); return;
}
void fn_01001cb2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 01001cb2 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x1001cb2u; recomp_jump(c, 0x1001cb5u); return;
}
void fn_01001cb5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x1007104u);  /* 01001cb5 MOV EDX,dword ptr [0x1007104] */
    c->r[7] = rd32(c->r[7]);  /* 01001cbb MOV EDI,dword ptr [EDI] */
    c->r[6] = rd32((c->r[2] + c->r[6] * 4u));  /* 01001cbd MOV ESI,dword ptr [EDX + ESI*0x4] */
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[7]));  /* 01001cc0 MOV dword ptr [ESI + 0x8],EDI */
    {   /* 01001cc3 CMP byte ptr [EDI + 0x28],0x0 */
        uint32_t ad_ = (c->r[7] + 0x28u);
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
    if (!c->eflags_zf) { c->eip = 0x1001cc7u; recomp_jump(c, 0x1001cd6u); return; }  /* 01001cc7 JNE 0x1001cd6 */
    c->eip = 0x1001cc7u; recomp_jump(c, 0x1001cc9u); return;
}
void fn_01001cc9(X86 *RECOMP_CTX c) {
    wr8((c->r[7] + 0x28u), (uint8_t)(0x1u));  /* 01001cc9 MOV byte ptr [EDI + 0x28],0x1 */
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 01001ccd MOV EAX,dword ptr [ESI + 0x4] */
    wr32((c->r[7] + 0x2cu), (uint32_t)(c->r[0]));  /* 01001cd0 MOV dword ptr [EDI + 0x2c],EAX */
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 01001cd3 MOV dword ptr [ESI + 0x4],EDI */
    c->eip = 0x1001cd3u; recomp_jump(c, 0x1001cd6u); return;
}
void fn_01001cd6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 01001cd6 MOV EAX,dword ptr [EBP + -0x8] */
    c->r[7] = rd32((c->r[5] + 0xfffffff4u));  /* 01001cd9 MOV EDI,dword ptr [EBP + -0xc] */
    {   /* 01001cdc ADD EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001cdf ADD EDI,0x808 */
        uint32_t a_ = c->r[7], b_ = 0x808u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001ce5 CMP EAX,dword ptr [0x10070fc] */
        uint32_t a_ = c->r[0], b_ = rd32(0x10070fcu);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 01001ceb MOV dword ptr [EBP + -0x8],EAX */
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[7]));  /* 01001cee MOV dword ptr [EBP + -0xc],EDI */
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x1001cf1u; recomp_jump(c, 0x1001c23u); return; }  /* 01001cf1 JL 0x1001c23 */
    c->eip = 0x1001cf1u; recomp_jump(c, 0x1001cf7u); return;
}
void fn_01001cf7(X86 *RECOMP_CTX c) {
    {   /* 01001cf7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x1001cf7u; recomp_jump(c, 0x1001cf8u); return;
}
void fn_01001cf8(X86 *RECOMP_CTX c) {
    {   /* 01001cf8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    {   /* 01001cf9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->r[4] = c->r[5];  /* 01001cfa MOV ESP,EBP */
    {   /* 01001cfc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01001cfd RET */
}
void fn_01001d00(X86 *RECOMP_CTX c) {
    {   /* 01001d00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 01001d01 MOV EBP,ESP */
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 01001d03 MOV EAX,dword ptr [EBP + 0x8] */
    {   /* 01001d06 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x1001d08u; recomp_jump(c, 0x1001d72u); return; }  /* 01001d08 JBE 0x1001d72 */
    c->eip = 0x1001d08u; recomp_jump(c, 0x1001d0au); return;
}
void fn_01001d0a(X86 *RECOMP_CTX c) {
    {   /* 01001d0a CMP EAX,dword ptr [0x10070f8] */
        uint32_t a_ = c->r[0], b_ = rd32(0x10070f8u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x1001d10u; recomp_jump(c, 0x1001d72u); return; }  /* 01001d10 JA 0x1001d72 */
    c->eip = 0x1001d10u; recomp_jump(c, 0x1001d12u); return;
}
void fn_01001d12(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x1007104u);  /* 01001d12 MOV ECX,dword ptr [0x1007104] */
    {   /* 01001d18 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[6] = rd32((c->r[1] + c->r[0] * 4u));  /* 01001d19 MOV ESI,dword ptr [ECX + EAX*0x4] */
    {   /* 01001d1c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0x1001d1eu; recomp_jump(c, 0x1001d25u); return; }  /* 01001d1e JNE 0x1001d25 */
    c->eip = 0x1001d1eu; recomp_jump(c, 0x1001d20u); return;
}
void fn_01001d20(X86 *RECOMP_CTX c) {
    {   /* 01001d20 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x1001d20u; recomp_jump(c, 0x1001d22u); return;
}
void fn_01001d22(X86 *RECOMP_CTX c) {
    {   /* 01001d22 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    {   /* 01001d23 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01001d24 RET */
}
void fn_01001d25(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 01001d25 MOV ECX,dword ptr [ESI + 0x4] */
    {   /* 01001d28 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x1001d2au; recomp_jump(c, 0x1001d54u); return; }  /* 01001d2a JE 0x1001d54 */
    c->eip = 0x1001d2au; recomp_jump(c, 0x1001d2cu); return;
}
void fn_01001d2c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x1cu));  /* 01001d2c MOV EDX,dword ptr [ECX + 0x1c] */
    {   /* 01001d2f ADD EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001d32 CMP EDX,dword ptr [ECX + 0x20] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0x20u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x1001d35u; recomp_jump(c, 0x1001d41u); return; }  /* 01001d35 JL 0x1001d41 */
    c->eip = 0x1001d35u; recomp_jump(c, 0x1001d37u); return;
}
void fn_01001d37(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x2cu));  /* 01001d37 MOV EDX,dword ptr [ECX + 0x2c] */
    wr8((c->r[1] + 0x28u), (uint8_t)(0x0u));  /* 01001d3a MOV byte ptr [ECX + 0x28],0x0 */
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[2]));  /* 01001d3e MOV dword ptr [ESI + 0x4],EDX */
    c->eip = 0x1001d3eu; recomp_jump(c, 0x1001d41u); return;
}
void fn_01001d41(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 01001d41 MOV EDX,dword ptr [EBP + 0xc] */
    {   /* 01001d44 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[7] = rd32((c->r[1] + 0x24u));  /* 01001d45 MOV EDI,dword ptr [ECX + 0x24] */
    {   /* 01001d48 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001d49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    wr32(c->r[2], (uint32_t)(c->r[7]));  /* 01001d4a MOV dword ptr [EDX],EDI */
    {   /* 01001d4c CALL 0x1001a10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001d51u);
        recomp_call(c, 0x1001a10u);
    }
    c->eip = 0x1001d4cu; recomp_jump(c, 0x1001d51u); return;
}
void fn_01001d51(X86 *RECOMP_CTX c) {
    {   /* 01001d51 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x1001d52u; recomp_jump(c, 0x1001d66u); return;  /* 01001d52 JMP 0x1001d66 */
}
void fn_01001d54(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 01001d54 MOV ECX,dword ptr [EBP + 0xc] */
    {   /* 01001d57 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    wr32(c->r[1], (uint32_t)(0x0u));  /* 01001d58 MOV dword ptr [ECX],0x0 */
    c->r[1] = rd32(c->r[6]);  /* 01001d5e MOV ECX,dword ptr [ESI] */
    {   /* 01001d60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001d61 CALL 0x1001a10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001d66u);
        recomp_call(c, 0x1001a10u);
    }
    c->eip = 0x1001d61u; recomp_jump(c, 0x1001d66u); return;
}
void fn_01001d66(X86 *RECOMP_CTX c) {
    {   /* 01001d66 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x1001d68u; recomp_jump(c, 0x1001d22u); return; }  /* 01001d68 JE 0x1001d22 */
    c->eip = 0x1001d68u; recomp_jump(c, 0x1001d6au); return;
}
void fn_01001d6a(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[6]);  /* 01001d6a MOV ESI,dword ptr [ESI] */
    {   /* 01001d6c ADD dword ptr [ESI],0x1 */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001d6f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    {   /* 01001d70 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01001d71 RET */
}
void fn_01001d72(X86 *RECOMP_CTX c) {
    {   /* 01001d72 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001d74 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01001d75 RET */
}
void fn_01001d80(X86 *RECOMP_CTX c) {
    {   /* 01001d80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 01001d81 MOV EBP,ESP */
    {   /* 01001d83 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[6] = c->r[1];  /* 01001d84 MOV ESI,ECX */
    {   /* 01001d86 CALL 0x1001740 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001d8bu);
        recomp_call(c, 0x1001740u);
    }
    c->eip = 0x1001d86u; recomp_jump(c, 0x1001d8bu); return;
}
void fn_01001d8b(X86 *RECOMP_CTX c) {
    {   /* 01001d8b TEST byte ptr [EBP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x1001d8fu; recomp_jump(c, 0x1001d9au); return; }  /* 01001d8f JE 0x1001d9a */
    c->eip = 0x1001d8fu; recomp_jump(c, 0x1001d91u); return;
}
void fn_01001d91(X86 *RECOMP_CTX c) {
    {   /* 01001d91 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001d92 CALL 0x1003e48 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001d97u);
        recomp_call(c, 0x1003e48u);
    }
    c->eip = 0x1001d92u; recomp_jump(c, 0x1001d97u); return;
}
void fn_01001d97(X86 *RECOMP_CTX c) {
    {   /* 01001d97 ADD ESP,0x4 */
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
    c->eip = 0x1001d97u; recomp_jump(c, 0x1001d9au); return;
}
void fn_01001d9a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 01001d9a MOV EAX,ESI */
    {   /* 01001d9c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    {   /* 01001d9d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 01001d9e RET 0x4 */
}
void fn_01001dc0(X86 *RECOMP_CTX c) {
    {   /* 01001dc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 01001dc1 MOV EBP,ESP */
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 01001dc3 MOV EAX,dword ptr [EBP + 0xc] */
    {   /* 01001dc6 PUSH 0x16 */
        uint32_t v_ = 0x16u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001dc8 PUSH 0x10053ac */
        uint32_t v_ = 0x10053acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001dcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001dce PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001dd0 CALL dword ptr [0x10050c0] */
        uint32_t t_ = rd32(0x10050c0u);
        c->r[4] -= 4; wr32(c->r[4], 0x1001dd6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1001dd0u; recomp_jump(c, 0x1001dd6u); return;
}
void fn_01001dd6(X86 *RECOMP_CTX c) {
    {   /* 01001dd6 CMP byte ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    if (!c->eflags_zf) { c->eip = 0x1001ddau; recomp_jump(c, 0x1001de6u); return; }  /* 01001dda JNE 0x1001de6 */
    c->eip = 0x1001ddau; recomp_jump(c, 0x1001ddcu); return;
}
void fn_01001ddc(X86 *RECOMP_CTX c) {
    wr32(0x0u, (uint32_t)(0x7306bu));  /* 01001ddc MOV dword ptr [0x0],0x7306b */
    c->eip = 0x1001ddcu; recomp_jump(c, 0x1001de6u); return;
}
void fn_01001de6(X86 *RECOMP_CTX c) {
    {   /* 01001de6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01001de7 RET */
}
void fn_01001df0(X86 *RECOMP_CTX c) {
    {   /* 01001df0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 01001df1 MOV EBP,ESP */
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 01001df3 MOV EAX,dword ptr [EBP + 0xc] */
    {   /* 01001df6 SUB EAX,0x0 */
        uint32_t a_ = c->r[0], b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x1001df9u; recomp_jump(c, 0x1001e19u); return; }  /* 01001df9 JE 0x1001e19 */
    c->eip = 0x1001df9u; recomp_jump(c, 0x1001dfbu); return;
}
void fn_01001dfb(X86 *RECOMP_CTX c) {
    {   /* 01001dfb SUB EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0x1001dfeu; recomp_jump(c, 0x1001e38u); return; }  /* 01001dfe JNE 0x1001e38 */
    c->eip = 0x1001dfeu; recomp_jump(c, 0x1001e00u); return;
}
void fn_01001e00(X86 *RECOMP_CTX c) {
    {   /* 01001e00 CALL 0x1001b40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001e05u);
        recomp_call(c, 0x1001b40u);
    }
    c->eip = 0x1001e00u; recomp_jump(c, 0x1001e05u); return;
}
void fn_01001e05(X86 *RECOMP_CTX c) {
    {   /* 01001e05 CALL dword ptr [0x1005000] */
        uint32_t t_ = rd32(0x1005000u);
        c->r[4] -= 4; wr32(c->r[4], 0x1001e0bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1001e05u; recomp_jump(c, 0x1001e0bu); return;
}
void fn_01001e0b(X86 *RECOMP_CTX c) {
    wr32(0x1007108u, (uint32_t)(c->r[0]));  /* 01001e0b MOV dword ptr [0x1007108],EAX */
    c->r[0] = 0x1u;  /* 01001e10 MOV EAX,0x1 */
    {   /* 01001e15 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 01001e16 RET 0xc */
}
void fn_01001e19(X86 *RECOMP_CTX c) {
    {   /* 01001e19 CALL 0x10017d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001e1eu);
        recomp_call(c, 0x10017d0u);
    }
    c->eip = 0x1001e19u; recomp_jump(c, 0x1001e1eu); return;
}
void fn_01001e1e(X86 *RECOMP_CTX c) {
    {   /* 01001e1e CALL 0x1001670 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001e23u);
        recomp_call(c, 0x1001670u);
    }
    c->eip = 0x1001e1eu; recomp_jump(c, 0x1001e23u); return;
}
void fn_01001e23(X86 *RECOMP_CTX c) {
    {   /* 01001e23 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x1001e25u; recomp_jump(c, 0x1001e38u); return; }  /* 01001e25 JE 0x1001e38 */
    c->eip = 0x1001e25u; recomp_jump(c, 0x1001e27u); return;
}
void fn_01001e27(X86 *RECOMP_CTX c) {
    {   /* 01001e27 CALL 0x1001690 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001e2cu);
        recomp_call(c, 0x1001690u);
    }
    c->eip = 0x1001e27u; recomp_jump(c, 0x1001e2cu); return;
}
void fn_01001e2c(X86 *RECOMP_CTX c) {
    {   /* 01001e2c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001e2e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001e30 CALL 0x10015c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001e35u);
        recomp_call(c, 0x10015c0u);
    }
    c->eip = 0x1001e30u; recomp_jump(c, 0x1001e35u); return;
}
void fn_01001e35(X86 *RECOMP_CTX c) {
    {   /* 01001e35 ADD ESP,0x8 */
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
    c->eip = 0x1001e35u; recomp_jump(c, 0x1001e38u); return;
}
void fn_01001e38(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 01001e38 MOV EAX,0x1 */
    {   /* 01001e3d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 01001e3e RET 0xc */
}
void fn_01001ee0(X86 *RECOMP_CTX c) {
    {   /* 01001ee0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 01001ee1 MOV EBP,ESP */
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 01001ee3 MOV EAX,dword ptr [EBP + 0x8] */
    {   /* 01001ee6 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0x1001ee8u; recomp_jump(c, 0x1001ef1u); return; }  /* 01001ee8 JNE 0x1001ef1 */
    c->eip = 0x1001ee8u; recomp_jump(c, 0x1001eeau); return;
}
void fn_01001eea(X86 *RECOMP_CTX c) {
    wr8(0x100710cu, (uint8_t)(0x1u));  /* 01001eea MOV byte ptr [0x100710c],0x1 */
    c->eip = 0x1001eeau; recomp_jump(c, 0x1001ef1u); return;
}
void fn_01001ef1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 01001ef1 MOV ECX,dword ptr [EBP + 0xc] */
    {   /* 01001ef4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001ef5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001ef6 CALL dword ptr [0x1005404] */
        uint32_t t_ = rd32(0x1005404u);
        c->r[4] -= 4; wr32(c->r[4], 0x1001efcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1001ef6u; recomp_jump(c, 0x1001efcu); return;
}
void fn_01001efc(X86 *RECOMP_CTX c) {
    {   /* 01001efc ADD ESP,0x8 */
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
    {   /* 01001eff POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01001f00 RET */
}
void fn_01001f10(X86 *RECOMP_CTX c) {
    {   /* 01001f10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 01001f11 MOV EBP,ESP */
    {   /* 01001f13 SUB ESP,0x84 */
        uint32_t a_ = c->r[4], b_ = 0x84u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001f19 CMP byte ptr [0x100710c],0x0 */
        uint32_t ad_ = 0x100710cu;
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
    if (c->eflags_zf) { c->eip = 0x1001f20u; recomp_jump(c, 0x1001f33u); return; }  /* 01001f20 JE 0x1001f33 */
    c->eip = 0x1001f20u; recomp_jump(c, 0x1001f22u); return;
}
void fn_01001f22(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 01001f22 MOV EAX,dword ptr [EBP + 0x8] */
    {   /* 01001f25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001f26 CALL dword ptr [0x100505c] */
        uint32_t t_ = rd32(0x100505cu);
        c->r[4] -= 4; wr32(c->r[4], 0x1001f2cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1001f26u; recomp_jump(c, 0x1001f2cu); return;
}
void fn_01001f2c(X86 *RECOMP_CTX c) {
    {   /* 01001f2c ADD ESP,0x4 */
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
    c->r[4] = c->r[5];  /* 01001f2f MOV ESP,EBP */
    {   /* 01001f31 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01001f32 RET */
}
void fn_01001f33(X86 *RECOMP_CTX c) {
    {   /* 01001f33 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 01001f34 MOV EBX,dword ptr [EBP + 0x8] */
    {   /* 01001f37 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x1001f39u; recomp_jump(c, 0x1001f3eu); return; }  /* 01001f39 JA 0x1001f3e */
    c->eip = 0x1001f39u; recomp_jump(c, 0x1001f3bu); return;
}
void fn_01001f3b(X86 *RECOMP_CTX c) {
    {   /* 01001f3b ADD EBX,0x1 */
        uint32_t a_ = c->r[3], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x1001f3bu; recomp_jump(c, 0x1001f3eu); return;
}
void fn_01001f3e(X86 *RECOMP_CTX c) {
    {   /* 01001f3e CMP EBX,dword ptr [0x1007038] */
        uint32_t a_ = c->r[3], b_ = rd32(0x1007038u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x1001f44u; recomp_jump(c, 0x1001f87u); return; }  /* 01001f44 JBE 0x1001f87 */
    c->eip = 0x1001f44u; recomp_jump(c, 0x1001f46u); return;
}
void fn_01001f46(X86 *RECOMP_CTX c) {
    {   /* 01001f46 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 01001f48 MOV dword ptr [EBP + -0x4],EBX */
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 01001f4b FILD dword ptr [EBP + -0x4] */
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x1001f4eu; recomp_jump(c, 0x1001f56u); return; }  /* 01001f4e JGE 0x1001f56 */
    c->eip = 0x1001f4eu; recomp_jump(c, 0x1001f50u); return;
}
void fn_01001f50(X86 *RECOMP_CTX c) {
    {   /* 01001f50 FADD double ptr [0x1005690] */
        double v_ = rdf64(0x1005690u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x1001f50u; recomp_jump(c, 0x1001f56u); return;
}
void fn_01001f56(X86 *RECOMP_CTX c) {
    {   /* 01001f56 FMUL double ptr [0x1005688] */
        double v_ = rdf64(0x1005688u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    {   /* 01001f5c SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 01001f5f LEA ECX,dword ptr [EBP + -0x84] */
    {   /* 01001f65 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    {   /* 01001f68 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001f69 PUSH 0x1005428 */
        uint32_t v_ = 0x1005428u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001f6e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001f6f CALL dword ptr [0x1005074] */
        uint32_t t_ = rd32(0x1005074u);
        c->r[4] -= 4; wr32(c->r[4], 0x1001f75u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1001f6fu; recomp_jump(c, 0x1001f75u); return;
}
void fn_01001f75(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff7cu);  /* 01001f75 LEA EDX,dword ptr [EBP + -0x84] */
    {   /* 01001f7b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001f7c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001f7e CALL dword ptr [0x1005404] */
        uint32_t t_ = rd32(0x1005404u);
        c->r[4] -= 4; wr32(c->r[4], 0x1001f84u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1001f7eu; recomp_jump(c, 0x1001f84u); return;
}
void fn_01001f84(X86 *RECOMP_CTX c) {
    {   /* 01001f84 ADD ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    c->eip = 0x1001f84u; recomp_jump(c, 0x1001f87u); return;
}
void fn_01001f87(X86 *RECOMP_CTX c) {
    {   /* 01001f87 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 01001f88 MOV ESI,dword ptr [EBP + -0x4] */
    {   /* 01001f8b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[7] = (c->r[3] + 0x4u);  /* 01001f8c LEA EDI,dword ptr [EBX + 0x4] */
    {   /* 01001f8f AND ESI,0xfffffffe */
        uint32_t r_ = (c->r[6] & 0xfffffffeu) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001f92 CALL dword ptr [0x1005000] */
        uint32_t t_ = rd32(0x1005000u);
        c->r[4] -= 4; wr32(c->r[4], 0x1001f98u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1001f92u; recomp_jump(c, 0x1001f98u); return;
}
void fn_01001f98(X86 *RECOMP_CTX c) {
    {   /* 01001f98 CMP dword ptr [0x1007108],EAX */
        uint32_t ad_ = 0x1007108u;
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0x1001f9eu; recomp_jump(c, 0x1001fcfu); return; }  /* 01001f9e JNE 0x1001fcf */
    c->eip = 0x1001f9eu; recomp_jump(c, 0x1001fa0u); return;
}
void fn_01001fa0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 01001fa0 LEA EAX,dword ptr [EBP + -0x4] */
    {   /* 01001fa3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001fa4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001fa5 CALL 0x1001d00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001faau);
        recomp_call(c, 0x1001d00u);
    }
    c->eip = 0x1001fa5u; recomp_jump(c, 0x1001faau); return;
}
void fn_01001faa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 01001faa MOV ECX,dword ptr [EBP + -0x4] */
    c->r[1] = shl32_f(c, c->r[1], 0xfu);  /* 01001fad SHL ECX,0xf */
    c->r[2] = c->r[7];  /* 01001fb0 MOV EDX,EDI */
    {   /* 01001fb2 AND EDX,0x7fff */
        uint32_t r_ = (c->r[2] & 0x7fffu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001fb8 OR ECX,EDX */
        uint32_t r_ = (c->r[1] | c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001fba ADD ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001fbc ADD ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001fbe AND ESI,0x1 */
        uint32_t r_ = (c->r[6] & 0x1u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001fc1 OR ECX,ESI */
        uint32_t r_ = (c->r[1] | c->r[6]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001fc3 OR ECX,0x2 */
        uint32_t r_ = (c->r[1] | 0x2u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001fc6 ADD ESP,0x8 */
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
    {   /* 01001fc9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[6] = c->r[1];  /* 01001fcb MOV ESI,ECX */
    if (!c->eflags_zf) { c->eip = 0x1001fcdu; recomp_jump(c, 0x100201eu); return; }  /* 01001fcd JNE 0x100201e */
    c->eip = 0x1001fcdu; recomp_jump(c, 0x1001fcfu); return;
}
void fn_01001fcf(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7] * 4u;  /* 01001fcf LEA EAX,dword ptr [EDI*0x4] */
    {   /* 01001fd6 AND ESI,0x1 */
        uint32_t r_ = (c->r[6] & 0x1u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001fd9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001fda OR ESI,EAX */
        uint32_t r_ = (c->r[6] | c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01001fdc CALL dword ptr [0x100505c] */
        uint32_t t_ = rd32(0x100505cu);
        c->r[4] -= 4; wr32(c->r[4], 0x1001fe2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1001fdcu; recomp_jump(c, 0x1001fe2u); return;
}
void fn_01001fe2(X86 *RECOMP_CTX c) {
    {   /* 01001fe2 ADD ESP,0x4 */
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
    {   /* 01001fe5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0x1001fe7u; recomp_jump(c, 0x100201eu); return; }  /* 01001fe7 JNE 0x100201e */
    c->eip = 0x1001fe7u; recomp_jump(c, 0x1001fe9u); return;
}
void fn_01001fe9(X86 *RECOMP_CTX c) {
    {   /* 01001fe9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 01001fea LEA ECX,dword ptr [EBP + -0x84] */
    {   /* 01001ff0 PUSH 0x10054c8 */
        uint32_t v_ = 0x10054c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001ff5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01001ff6 CALL dword ptr [0x1005074] */
        uint32_t t_ = rd32(0x1005074u);
        c->r[4] -= 4; wr32(c->r[4], 0x1001ffcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1001ff6u; recomp_jump(c, 0x1001ffcu); return;
}
void fn_01001ffc(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff7cu);  /* 01001ffc LEA EDX,dword ptr [EBP + -0x84] */
    {   /* 01002002 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002003 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    wr8(0x100710cu, (uint8_t)(0x1u));  /* 01002005 MOV byte ptr [0x100710c],0x1 */
    {   /* 0100200c CALL dword ptr [0x1005404] */
        uint32_t t_ = rd32(0x1005404u);
        c->r[4] -= 4; wr32(c->r[4], 0x1002012u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x100200cu; recomp_jump(c, 0x1002012u); return;
}
void fn_01002012(X86 *RECOMP_CTX c) {
    {   /* 01002012 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    {   /* 01002015 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    {   /* 01002016 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    {   /* 01002017 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01002019 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->r[4] = c->r[5];  /* 0100201a MOV ESP,EBP */
    {   /* 0100201c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0100201d RET */
}
void fn_0100201e(X86 *RECOMP_CTX c) {
    {   /* 0100201e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 0100201f MOV dword ptr [EAX],ESI */
    {   /* 01002021 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    {   /* 01002022 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01002025 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->r[4] = c->r[5];  /* 01002026 MOV ESP,EBP */
    {   /* 01002028 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01002029 RET */
}
void fn_01002030(X86 *RECOMP_CTX c) {
    {   /* 01002030 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 01002031 MOV EBP,ESP */
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 01002033 MOV EAX,dword ptr [EBP + 0x8] */
    {   /* 01002036 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0x1002038u; recomp_jump(c, 0x100203cu); return; }  /* 01002038 JNE 0x100203c */
    c->eip = 0x1002038u; recomp_jump(c, 0x100203au); return;
}
void fn_0100203a(X86 *RECOMP_CTX c) {
    {   /* 0100203a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0100203b RET */
}
void fn_0100203c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0100203c MOV EAX,dword ptr [EAX + -0x4] */
    {   /* 0100203f TEST AL,0x2 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x1002041u; recomp_jump(c, 0x1002050u); return; }  /* 01002041 JE 0x1002050 */
    c->eip = 0x1002041u; recomp_jump(c, 0x1002043u); return;
}
void fn_01002043(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x2u);  /* 01002043 SHR EAX,0x2 */
    {   /* 01002046 AND EAX,0x7fff */
        uint32_t r_ = (c->r[0] & 0x7fffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 0100204b ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 0100204e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0100204f RET */
}
void fn_01002050(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x2u);  /* 01002050 SHR EAX,0x2 */
    {   /* 01002053 ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01002056 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01002057 RET */
}
void fn_01002060(X86 *RECOMP_CTX c) {
    {   /* 01002060 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 01002061 MOV EBP,ESP */
    {   /* 01002063 SUB ESP,0x80 */
        uint32_t a_ = c->r[4], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01002069 CMP byte ptr [0x100710c],0x0 */
        uint32_t ad_ = 0x100710cu;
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
    if (!c->eflags_zf) { c->eip = 0x1002070u; recomp_jump(c, 0x1002114u); return; }  /* 01002070 JNE 0x1002114 */
    c->eip = 0x1002070u; recomp_jump(c, 0x1002076u); return;
}
void fn_01002076(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 01002076 MOV EAX,dword ptr [EBP + 0x8] */
    {   /* 01002079 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x100207bu; recomp_jump(c, 0x1002114u); return; }  /* 0100207b JE 0x1002114 */
    c->eip = 0x100207bu; recomp_jump(c, 0x1002081u); return;
}
void fn_01002081(X86 *RECOMP_CTX c) {
    {   /* 01002081 TEST byte ptr [EAX + -0x4],0x2 */
        uint32_t r_ = (rd8((c->r[0] + 0xfffffffcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01002085 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002086 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[6] = (c->r[0] + 0xfffffffcu);  /* 01002087 LEA ESI,dword ptr [EAX + -0x4] */
    if (c->eflags_zf) { c->eip = 0x100208au; recomp_jump(c, 0x1002108u); return; }  /* 0100208a JE 0x1002108 */
    c->eip = 0x100208au; recomp_jump(c, 0x100208cu); return;
}
void fn_0100208c(X86 *RECOMP_CTX c) {
    {   /* 0100208c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[7] = rd32(0x1005000u);  /* 0100208d MOV EDI,dword ptr [0x1005000] */
    {   /* 01002093 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x1002095u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1002093u; recomp_jump(c, 0x1002095u); return;
}
void fn_01002095(X86 *RECOMP_CTX c) {
    {   /* 01002095 CMP EAX,dword ptr [0x1007108] */
        uint32_t a_ = c->r[0], b_ = rd32(0x1007108u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[3] = rd32(0x1005074u);  /* 0100209b MOV EBX,dword ptr [0x1005074] */
    if (c->eflags_zf) { c->eip = 0x10020a1u; recomp_jump(c, 0x10020c7u); return; }  /* 010020a1 JE 0x10020c7 */
    c->eip = 0x10020a1u; recomp_jump(c, 0x10020a3u); return;
}
void fn_010020a3(X86 *RECOMP_CTX c) {
    {   /* 010020a3 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x10020a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x10020a3u; recomp_jump(c, 0x10020a5u); return;
}
void fn_010020a5(X86 *RECOMP_CTX c) {
    {   /* 010020a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 010020a6 LEA EAX,dword ptr [EBP + -0x80] */
    {   /* 010020a9 PUSH 0x10055d0 */
        uint32_t v_ = 0x10055d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010020ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010020af CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x10020b1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x10020afu; recomp_jump(c, 0x10020b1u); return;
}
void fn_010020b1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 010020b1 LEA ECX,dword ptr [EBP + -0x80] */
    {   /* 010020b4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010020b5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    wr8(0x100710cu, (uint8_t)(0x1u));  /* 010020b7 MOV byte ptr [0x100710c],0x1 */
    {   /* 010020be CALL dword ptr [0x1005404] */
        uint32_t t_ = rd32(0x1005404u);
        c->r[4] -= 4; wr32(c->r[4], 0x10020c4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x10020beu; recomp_jump(c, 0x10020c4u); return;
}
void fn_010020c4(X86 *RECOMP_CTX c) {
    {   /* 010020c4 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    c->eip = 0x10020c4u; recomp_jump(c, 0x10020c7u); return;
}
void fn_010020c7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 010020c7 MOV EAX,dword ptr [ESI] */
    c->r[2] = c->r[0];  /* 010020c9 MOV EDX,EAX */
    c->r[2] = shr32_f(c, c->r[2], 0x11u);  /* 010020cb SHR EDX,0x11 */
    c->r[0] = shr32_f(c, c->r[0], 0x2u);  /* 010020ce SHR EAX,0x2 */
    {   /* 010020d1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010020d2 AND EAX,0x7fff */
        uint32_t r_ = (c->r[0] & 0x7fffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 010020d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010020d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010020d9 CALL 0x1001940 */
        c->r[4] -= 4; wr32(c->r[4], 0x10020deu);
        recomp_call(c, 0x1001940u);
    }
    c->eip = 0x10020d9u; recomp_jump(c, 0x10020deu); return;
}
void fn_010020de(X86 *RECOMP_CTX c) {
    {   /* 010020de ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    {   /* 010020e1 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 010020e3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    if (!c->eflags_zf) { c->eip = 0x10020e4u; recomp_jump(c, 0x1002112u); return; }  /* 010020e4 JNE 0x1002112 */
    c->eip = 0x10020e4u; recomp_jump(c, 0x10020e6u); return;
}
void fn_010020e6(X86 *RECOMP_CTX c) {
    {   /* 010020e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 010020e7 LEA EAX,dword ptr [EBP + -0x80] */
    {   /* 010020ea PUSH 0x100560c */
        uint32_t v_ = 0x100560cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010020ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010020f0 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x10020f2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x10020f0u; recomp_jump(c, 0x10020f2u); return;
}
void fn_010020f2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 010020f2 LEA ECX,dword ptr [EBP + -0x80] */
    {   /* 010020f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010020f6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    wr8(0x100710cu, (uint8_t)(0x1u));  /* 010020f8 MOV byte ptr [0x100710c],0x1 */
    {   /* 010020ff CALL dword ptr [0x1005404] */
        uint32_t t_ = rd32(0x1005404u);
        c->r[4] -= 4; wr32(c->r[4], 0x1002105u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x10020ffu; recomp_jump(c, 0x1002105u); return;
}
void fn_01002105(X86 *RECOMP_CTX c) {
    {   /* 01002105 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    c->eip = 0x1002105u; recomp_jump(c, 0x1002108u); return;
}
void fn_01002108(X86 *RECOMP_CTX c) {
    {   /* 01002108 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002109 CALL dword ptr [0x1005064] */
        uint32_t t_ = rd32(0x1005064u);
        c->r[4] -= 4; wr32(c->r[4], 0x100210fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1002109u; recomp_jump(c, 0x100210fu); return;
}
void fn_0100210f(X86 *RECOMP_CTX c) {
    {   /* 0100210f ADD ESP,0x4 */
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
    c->eip = 0x100210fu; recomp_jump(c, 0x1002112u); return;
}
void fn_01002112(X86 *RECOMP_CTX c) {
    {   /* 01002112 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    {   /* 01002113 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x1002113u; recomp_jump(c, 0x1002114u); return;
}
void fn_01002114(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 01002114 MOV ESP,EBP */
    {   /* 01002116 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01002117 RET */
}
void fn_01002120(X86 *RECOMP_CTX c) {
    c->eip = 0x1002120u; recomp_jump(c, 0x1002300u); return;  /* 01002120 JMP 0x1002300 */
}
void fn_01002130(X86 *RECOMP_CTX c) {
    c->eip = 0x1002130u; recomp_jump(c, 0x1002320u); return;  /* 01002130 JMP 0x1002320 */
}
void fn_01002140(X86 *RECOMP_CTX c) {
    {   /* 01002140 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 01002141 MOV EBP,ESP */
    {   /* 01002143 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x1002144u; recomp_jump(c, 0x1002340u); return;  /* 01002144 JMP 0x1002340 */
}
void fn_01002150(X86 *RECOMP_CTX c) {
    c->eip = 0x1002150u; recomp_jump(c, 0x1002460u); return;  /* 01002150 JMP 0x1002460 */
}
void fn_01002160(X86 *RECOMP_CTX c) {
    c->eip = 0x1002160u; recomp_jump(c, 0x10024c0u); return;  /* 01002160 JMP 0x10024c0 */
}
void fn_01002170(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x1007034u);  /* 01002170 MOV EAX,dword ptr [0x1007034] */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01002175 RET */
}
void fn_01002180(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01002180 RET */
}
void fn_01002190(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01002190 RET */
}
void fn_010021a0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x1007030u);  /* 010021a0 MOV EAX,dword ptr [0x1007030] */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 010021a5 RET */
}
void fn_010021b0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x1007030u);  /* 010021b0 MOV EAX,dword ptr [0x1007030] */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 010021b5 RET */
}
void fn_010021c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1005640u;  /* 010021c0 MOV EAX,0x1005640 */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 010021c5 RET */
}
void fn_010021d0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 010021d0 RET */
}
void fn_010021e0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 010021e0 RET */
}
void fn_010021f0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 010021f0 RET */
}
void fn_01002200(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01002200 RET */
}
void fn_01002210(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01002210 RET */
}
void fn_01002220(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01002220 RET */
}
void fn_01002230(X86 *RECOMP_CTX c) {
    {   /* 01002230 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01002232 RET */
}
void fn_01002240(X86 *RECOMP_CTX c) {
    {   /* 01002240 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 01002241 MOV EBP,ESP */
    {   /* 01002243 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x1002244u; recomp_jump(c, 0x1002dc0u); return;  /* 01002244 JMP 0x1002dc0 */
}
void fn_01002250(X86 *RECOMP_CTX c) {
    {   /* 01002250 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 01002251 MOV EBP,ESP */
    {   /* 01002253 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x1002254u; recomp_jump(c, 0x1002e60u); return;  /* 01002254 JMP 0x1002e60 */
}
void fn_01002260(X86 *RECOMP_CTX c) {
    {   /* 01002260 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 01002261 MOV EBP,ESP */
    {   /* 01002263 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002264 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 01002265 MOV EDI,dword ptr [EBP + 0x8] */
    c->r[1] = 0x7u;  /* 01002268 MOV ECX,0x7 */
    c->r[6] = 0x1005664u;  /* 0100226d MOV ESI,0x1005664 */
    rep_movsd(c);  /* 01002272 MOVSD.REP */
    movsw(c);  /* 01002274 MOVSW */
    movsb(c);  /* 01002276 MOVSB */
    {   /* 01002277 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    {   /* 01002278 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    {   /* 01002279 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0100227a RET */
}
void fn_01002280(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01002280 RET */
}
void fn_01002290(X86 *RECOMP_CTX c) {
    {   /* 01002290 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 01002291 MOV EBP,ESP */
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 01002293 MOV EAX,dword ptr [EBP + 0x8] */
    wr32(0x1007038u, (uint32_t)(c->r[0]));  /* 01002296 MOV dword ptr [0x1007038],EAX */
    {   /* 0100229b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0100229c RET */
}
void fn_010022a0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x1007038u);  /* 010022a0 MOV EAX,dword ptr [0x1007038] */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 010022a5 RET */
}
void fn_010022b0(X86 *RECOMP_CTX c) {
    wr32(0x1007038u, (uint32_t)(0x1000000u));  /* 010022b0 MOV dword ptr [0x1007038],0x1000000 */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 010022ba RET */
}
void fn_010022c0(X86 *RECOMP_CTX c) {
    {   /* 010022c0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 010022c2 RET */
}
void fn_010022d0(X86 *RECOMP_CTX c) {
    {   /* 010022d0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 010022d2 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 010022d4 RET */
}
void fn_010022e0(X86 *RECOMP_CTX c) {
    {   /* 010022e0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 010022e2 RET */
}
void fn_010022f0(X86 *RECOMP_CTX c) {
    {   /* 010022f0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 010022f2 RET */
}
void fn_01002300(X86 *RECOMP_CTX c) {
    {   /* 01002300 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x101af74u;  /* 01002301 MOV ECX,0x101af74 */
    {   /* 01002306 CALL 0x1002670 */
        c->r[4] -= 4; wr32(c->r[4], 0x100230bu);
        recomp_call(c, 0x1002670u);
    }
    c->eip = 0x1002306u; recomp_jump(c, 0x100230bu); return;
}
void fn_0100230b(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x101af70u);  /* 0100230b MOV ESI,dword ptr [0x101af70] */
    c->r[1] = 0x101af74u;  /* 01002311 MOV ECX,0x101af74 */
    {   /* 01002316 CALL 0x1002680 */
        c->r[4] -= 4; wr32(c->r[4], 0x100231bu);
        recomp_call(c, 0x1002680u);
    }
    c->eip = 0x1002316u; recomp_jump(c, 0x100231bu); return;
}
void fn_0100231b(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0100231b MOV EAX,ESI */
    {   /* 0100231d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0100231e RET */
}
void fn_01002320(X86 *RECOMP_CTX c) {
    {   /* 01002320 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x101af74u;  /* 01002321 MOV ECX,0x101af74 */
    {   /* 01002326 CALL 0x1002670 */
        c->r[4] -= 4; wr32(c->r[4], 0x100232bu);
        recomp_call(c, 0x1002670u);
    }
    c->eip = 0x1002326u; recomp_jump(c, 0x100232bu); return;
}
void fn_0100232b(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x101af6cu);  /* 0100232b MOV ESI,dword ptr [0x101af6c] */
    c->r[1] = 0x101af74u;  /* 01002331 MOV ECX,0x101af74 */
    {   /* 01002336 CALL 0x1002680 */
        c->r[4] -= 4; wr32(c->r[4], 0x100233bu);
        recomp_call(c, 0x1002680u);
    }
    c->eip = 0x1002336u; recomp_jump(c, 0x100233bu); return;
}
void fn_0100233b(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0100233b MOV EAX,ESI */
    {   /* 0100233d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0100233e RET */
}
void fn_01002340(X86 *RECOMP_CTX c) {
    {   /* 01002340 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 01002341 MOV EBP,ESP */
    c->r[1] = 0x101af74u;  /* 01002343 MOV ECX,0x101af74 */
    {   /* 01002348 CALL 0x1002670 */
        c->r[4] -= 4; wr32(c->r[4], 0x100234du);
        recomp_call(c, 0x1002670u);
    }
    c->eip = 0x1002348u; recomp_jump(c, 0x100234du); return;
}
void fn_0100234d(X86 *RECOMP_CTX c) {
    {   /* 0100234d CMP byte ptr [0x101af60],0x0 */
        uint32_t ad_ = 0x101af60u;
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
    if (!c->eflags_zf) { c->eip = 0x1002354u; recomp_jump(c, 0x1002361u); return; }  /* 01002354 JNE 0x1002361 */
    c->eip = 0x1002354u; recomp_jump(c, 0x1002356u); return;
}
void fn_01002356(X86 *RECOMP_CTX c) {
    c->r[1] = 0x101af74u;  /* 01002356 MOV ECX,0x101af74 */
    {   /* 0100235b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x100235cu; recomp_jump(c, 0x1002680u); return;  /* 0100235c JMP 0x1002680 */
}
void fn_01002361(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 01002361 MOV EAX,dword ptr [EBP + 0x8] */
    {   /* 01002364 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002365 PUSH 0x1005698 */
        uint32_t v_ = 0x1005698u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100236a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100236b CALL dword ptr [0x100506c] */
        uint32_t t_ = rd32(0x100506cu);
        c->r[4] -= 4; wr32(c->r[4], 0x1002371u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x100236bu; recomp_jump(c, 0x1002371u); return;
}
void fn_01002371(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 01002371 MOV EBX,EAX */
    {   /* 01002373 ADD ESP,0x8 */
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
    {   /* 01002376 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0x1002378u; recomp_jump(c, 0x1002386u); return; }  /* 01002378 JNE 0x1002386 */
    c->eip = 0x1002378u; recomp_jump(c, 0x100237au); return;
}
void fn_0100237a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x101af74u;  /* 0100237a MOV ECX,0x101af74 */
    {   /* 0100237f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    {   /* 01002380 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x1002381u; recomp_jump(c, 0x1002680u); return;  /* 01002381 JMP 0x1002680 */
}
void fn_01002386(X86 *RECOMP_CTX c) {
    {   /* 01002386 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[6] = rd32(0x1005068u);  /* 01002387 MOV ESI,dword ptr [0x1005068] */
    {   /* 0100238d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100238e PUSH 0x2710 */
        uint32_t v_ = 0x2710u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002393 PUSH 0x100569c */
        uint32_t v_ = 0x100569cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002398 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002399 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x100239bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1002399u; recomp_jump(c, 0x100239bu); return;
}
void fn_0100239b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x101af64u);  /* 0100239b MOV ECX,dword ptr [0x101af64] */
    c->r[2] = rd32(0x101af68u);  /* 010023a1 MOV EDX,dword ptr [0x101af68] */
    {   /* 010023a7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010023a8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010023a9 PUSH 0x10056c0 */
        uint32_t v_ = 0x10056c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010023ae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010023af CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x10023b1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x10023afu; recomp_jump(c, 0x10023b1u); return;
}
void fn_010023b1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x101af6cu);  /* 010023b1 MOV EAX,dword ptr [0x101af6c] */
    c->r[1] = rd32(0x101af70u);  /* 010023b6 MOV ECX,dword ptr [0x101af70] */
    {   /* 010023bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010023bd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010023be PUSH 0x10056d4 */
        uint32_t v_ = 0x10056d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010023c3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010023c4 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x10023c6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x10023c4u; recomp_jump(c, 0x10023c6u); return;
}
void fn_010023c6(X86 *RECOMP_CTX c) {
    {   /* 010023c6 ADD ESP,0x2c */
        uint32_t a_ = c->r[4], b_ = 0x2cu;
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
    {   /* 010023c9 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[7] = 0x10076e4u;  /* 010023cb MOV EDI,0x10076e4 */
    c->eip = 0x10023cbu; recomp_jump(c, 0x10023d0u); return;
}
void fn_010023d0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 010023d0 MOV EAX,dword ptr [EDI] */
    {   /* 010023d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x10023d4u; recomp_jump(c, 0x10023ebu); return; }  /* 010023d4 JBE 0x10023eb */
    c->eip = 0x10023d4u; recomp_jump(c, 0x10023d6u); return;
}
void fn_010023d6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0xfffffffcu));  /* 010023d6 MOV EDX,dword ptr [EDI + -0x4] */
    {   /* 010023d9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010023da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010023db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010023dc PUSH 0x1005700 */
        uint32_t v_ = 0x1005700u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010023e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010023e2 CALL dword ptr [0x1005068] */
        uint32_t t_ = rd32(0x1005068u);
        c->r[4] -= 4; wr32(c->r[4], 0x10023e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x10023e2u; recomp_jump(c, 0x10023e8u); return;
}
void fn_010023e8(X86 *RECOMP_CTX c) {
    {   /* 010023e8 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    c->eip = 0x10023e8u; recomp_jump(c, 0x10023ebu); return;
}
void fn_010023eb(X86 *RECOMP_CTX c) {
    {   /* 010023eb ADD ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 010023ee ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 010023f1 CMP ESI,0x2710 */
        uint32_t a_ = c->r[6], b_ = 0x2710u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_cf) { c->eip = 0x10023f7u; recomp_jump(c, 0x10023d0u); return; }  /* 010023f7 JB 0x10023d0 */
    c->eip = 0x10023f7u; recomp_jump(c, 0x10023f9u); return;
}
void fn_010023f9(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(0x1005068u);  /* 010023f9 MOV EDI,dword ptr [0x1005068] */
    {   /* 010023ff PUSH 0x100571c */
        uint32_t v_ = 0x100571cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002404 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002405 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x1002407u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1002405u; recomp_jump(c, 0x1002407u); return;
}
void fn_01002407(X86 *RECOMP_CTX c) {
    {   /* 01002407 ADD ESP,0x8 */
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
    {   /* 0100240a XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[4] = c->r[4];  /* 0100240c LEA ESP,dword ptr [ESP] */
    c->eip = 0x100240cu; recomp_jump(c, 0x1002410u); return;
}
void fn_01002410(X86 *RECOMP_CTX c) {
    {   /* 01002410 CMP dword ptr [ESI*0x8 + 0x10076e4],0x0 */
        uint32_t ad_ = (c->r[6] * 8u + 0x10076e4u);
        uint32_t a_ = rd32(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0x1002418u; recomp_jump(c, 0x1002432u); return; }  /* 01002418 JNE 0x1002432 */
    c->eip = 0x1002418u; recomp_jump(c, 0x100241au); return;
}
void fn_0100241a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] * 8u + 0x10076e0u));  /* 0100241a MOV EAX,dword ptr [ESI*0x8 + 0x10076e0] */
    {   /* 01002421 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x1002423u; recomp_jump(c, 0x1002432u); return; }  /* 01002423 JBE 0x1002432 */
    c->eip = 0x1002423u; recomp_jump(c, 0x1002425u); return;
}
void fn_01002425(X86 *RECOMP_CTX c) {
    {   /* 01002425 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002426 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002427 PUSH 0x100573c */
        uint32_t v_ = 0x100573cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100242c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100242d CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x100242fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x100242du; recomp_jump(c, 0x100242fu); return;
}
void fn_0100242f(X86 *RECOMP_CTX c) {
    {   /* 0100242f ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    c->eip = 0x100242fu; recomp_jump(c, 0x1002432u); return;
}
void fn_01002432(X86 *RECOMP_CTX c) {
    {   /* 01002432 ADD ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01002435 CMP ESI,0x2710 */
        uint32_t a_ = c->r[6], b_ = 0x2710u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_cf) { c->eip = 0x100243bu; recomp_jump(c, 0x1002410u); return; }  /* 0100243b JB 0x1002410 */
    c->eip = 0x100243bu; recomp_jump(c, 0x100243du); return;
}
void fn_0100243d(X86 *RECOMP_CTX c) {
    {   /* 0100243d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100243e CALL dword ptr [0x1005060] */
        uint32_t t_ = rd32(0x1005060u);
        c->r[4] -= 4; wr32(c->r[4], 0x1002444u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x100243eu; recomp_jump(c, 0x1002444u); return;
}
void fn_01002444(X86 *RECOMP_CTX c) {
    {   /* 01002444 ADD ESP,0x4 */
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
    {   /* 01002447 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    {   /* 01002448 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->r[1] = 0x101af74u;  /* 01002449 MOV ECX,0x101af74 */
    {   /* 0100244e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    {   /* 0100244f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x1002450u; recomp_jump(c, 0x1002680u); return;  /* 01002450 JMP 0x1002680 */
}
void fn_01002460(X86 *RECOMP_CTX c) {
    c->r[1] = 0x101af74u;  /* 01002460 MOV ECX,0x101af74 */
    {   /* 01002465 CALL 0x1002670 */
        c->r[4] -= 4; wr32(c->r[4], 0x100246au);
        recomp_call(c, 0x1002670u);
    }
    c->eip = 0x1002465u; recomp_jump(c, 0x100246au); return;
}
void fn_0100246a(X86 *RECOMP_CTX c) {
    {   /* 0100246a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 0100246c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[7] = c->r[7];  /* 0100246e MOV EDI,EDI */
    c->eip = 0x100246eu; recomp_jump(c, 0x1002470u); return;
}
void fn_01002470(X86 *RECOMP_CTX c) {
L_01002470: ;
    wr32((c->r[0] + 0x10076e0u), (uint32_t)(c->r[1]));  /* 01002470 MOV dword ptr [EAX + 0x10076e0],ECX */
    {   /* 01002476 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01002479 CMP EAX,0x13880 */
        uint32_t a_ = c->r[0], b_ = 0x13880u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_01002470; }  /* 0100247e JB 0x1002470 */
    c->eip = 0x100247eu; recomp_jump(c, 0x1002480u); return;
}
void fn_01002480(X86 *RECOMP_CTX c) {
    c->r[1] = 0x101af74u;  /* 01002480 MOV ECX,0x101af74 */
    c->eip = 0x1002485u; recomp_jump(c, 0x1002680u); return;  /* 01002485 JMP 0x1002680 */
}
void fn_010024c0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x101af74u;  /* 010024c0 MOV ECX,0x101af74 */
    {   /* 010024c5 CALL 0x1002670 */
        c->r[4] -= 4; wr32(c->r[4], 0x10024cau);
        recomp_call(c, 0x1002670u);
    }
    c->eip = 0x10024c5u; recomp_jump(c, 0x10024cau); return;
}
void fn_010024ca(X86 *RECOMP_CTX c) {
    {   /* 010024ca XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 010024cc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[7] = c->r[7];  /* 010024ce MOV EDI,EDI */
    c->eip = 0x10024ceu; recomp_jump(c, 0x10024d0u); return;
}
void fn_010024d0(X86 *RECOMP_CTX c) {
L_010024d0: ;
    wr32((c->r[0] + 0x10076e4u), (uint32_t)(c->r[1]));  /* 010024d0 MOV dword ptr [EAX + 0x10076e4],ECX */
    {   /* 010024d6 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 010024d9 CMP EAX,0x13880 */
        uint32_t a_ = c->r[0], b_ = 0x13880u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_010024d0; }  /* 010024de JB 0x10024d0 */
    c->eip = 0x10024deu; recomp_jump(c, 0x10024e0u); return;
}
void fn_010024e0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x101af74u;  /* 010024e0 MOV ECX,0x101af74 */
    c->eip = 0x10024e5u; recomp_jump(c, 0x1002680u); return;  /* 010024e5 JMP 0x1002680 */
}
void fn_01002650(X86 *RECOMP_CTX c) {
    {   /* 01002650 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002651 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[6] = c->r[1];  /* 01002653 MOV ESI,ECX */
    {   /* 01002655 CALL dword ptr [0x100505c] */
        uint32_t t_ = rd32(0x100505cu);
        c->r[4] -= 4; wr32(c->r[4], 0x100265bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1002655u; recomp_jump(c, 0x100265bu); return;
}
void fn_0100265b(X86 *RECOMP_CTX c) {
    {   /* 0100265b ADD ESP,0x4 */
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
    {   /* 0100265e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 01002660 MOV dword ptr [ESI],EAX */
    if (c->eflags_zf) { c->eip = 0x1002662u; recomp_jump(c, 0x100266bu); return; }  /* 01002662 JE 0x100266b */
    c->eip = 0x1002662u; recomp_jump(c, 0x1002664u); return;
}
void fn_01002664(X86 *RECOMP_CTX c) {
    {   /* 01002664 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002665 CALL dword ptr [0x1005004] */
        uint32_t t_ = rd32(0x1005004u);
        c->r[4] -= 4; wr32(c->r[4], 0x100266bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1002665u; recomp_jump(c, 0x100266bu); return;
}
void fn_0100266b(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0100266b MOV EAX,ESI */
    {   /* 0100266d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0100266e RET */
}
void fn_01002670(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 01002670 MOV EAX,dword ptr [ECX] */
    {   /* 01002672 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002673 CALL dword ptr [0x100500c] */
        uint32_t t_ = rd32(0x100500cu);
        c->r[4] -= 4; wr32(c->r[4], 0x1002679u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1002673u; recomp_jump(c, 0x1002679u); return;
}
void fn_01002679(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01002679 RET */
}
void fn_01002680(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 01002680 MOV EAX,dword ptr [ECX] */
    {   /* 01002682 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002683 CALL dword ptr [0x1005010] */
        uint32_t t_ = rd32(0x1005010u);
        c->r[4] -= 4; wr32(c->r[4], 0x1002689u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1002683u; recomp_jump(c, 0x1002689u); return;
}
void fn_01002689(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01002689 RET */
}
void fn_010028f0(X86 *RECOMP_CTX c) {
    {   /* 010028f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 010028f1 MOV EBP,ESP */
    {   /* 010028f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[6] = c->r[1];  /* 010028f4 MOV ESI,ECX */
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 010028f6 MOV EAX,dword ptr [ESI + 0x4] */
    {   /* 010028f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    wr32(c->r[6], (uint32_t)(0x1005750u));  /* 010028fa MOV dword ptr [ESI],0x1005750 */
    {   /* 01002900 CALL 0x1003e48 */
        c->r[4] -= 4; wr32(c->r[4], 0x1002905u);
        recomp_call(c, 0x1003e48u);
    }
    c->eip = 0x1002900u; recomp_jump(c, 0x1002905u); return;
}
void fn_01002905(X86 *RECOMP_CTX c) {
    {   /* 01002905 ADD ESP,0x4 */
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
    {   /* 01002908 TEST byte ptr [EBP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x100290cu; recomp_jump(c, 0x1002917u); return; }  /* 0100290c JE 0x1002917 */
    c->eip = 0x100290cu; recomp_jump(c, 0x100290eu); return;
}
void fn_0100290e(X86 *RECOMP_CTX c) {
    {   /* 0100290e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100290f CALL 0x1003e48 */
        c->r[4] -= 4; wr32(c->r[4], 0x1002914u);
        recomp_call(c, 0x1003e48u);
    }
    c->eip = 0x100290fu; recomp_jump(c, 0x1002914u); return;
}
void fn_01002914(X86 *RECOMP_CTX c) {
    {   /* 01002914 ADD ESP,0x4 */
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
    c->eip = 0x1002914u; recomp_jump(c, 0x1002917u); return;
}
void fn_01002917(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 01002917 MOV EAX,ESI */
    {   /* 01002919 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    {   /* 0100291a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0100291b RET 0x4 */
}
void fn_01002920(X86 *RECOMP_CTX c) {
    {   /* 01002920 CMP dword ptr [ECX + 0x24],0x10 */
        uint32_t ad_ = (c->r[1] + 0x24u);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_cf) { c->eip = 0x1002924u; recomp_jump(c, 0x100292au); return; }  /* 01002924 JB 0x100292a */
    c->eip = 0x1002924u; recomp_jump(c, 0x1002926u); return;
}
void fn_01002926(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x10u));  /* 01002926 MOV EAX,dword ptr [ECX + 0x10] */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01002929 RET */
}
void fn_0100292a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[1] + 0x10u);  /* 0100292a LEA EAX,dword ptr [ECX + 0x10] */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0100292d RET */
}
void fn_01002930(X86 *RECOMP_CTX c) {
    {   /* 01002930 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 01002931 MOV EBP,ESP */
    {   /* 01002933 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[6] = c->r[1];  /* 01002934 MOV ESI,ECX */
    c->r[1] = (c->r[6] + 0xcu);  /* 01002936 LEA ECX,dword ptr [ESI + 0xc] */
    wr32(c->r[6], (uint32_t)(0x1005810u));  /* 01002939 MOV dword ptr [ESI],0x1005810 */
    {   /* 0100293f CALL dword ptr [0x100503c] */
        uint32_t t_ = rd32(0x100503cu);
        c->r[4] -= 4; wr32(c->r[4], 0x1002945u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x100293fu; recomp_jump(c, 0x1002945u); return;
}
void fn_01002945(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 01002945 MOV ECX,ESI */
    {   /* 01002947 CALL dword ptr [0x1005080] */
        uint32_t t_ = rd32(0x1005080u);
        c->r[4] -= 4; wr32(c->r[4], 0x100294du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1002947u; recomp_jump(c, 0x100294du); return;
}
void fn_0100294d(X86 *RECOMP_CTX c) {
    {   /* 0100294d TEST byte ptr [EBP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x1002951u; recomp_jump(c, 0x100295cu); return; }  /* 01002951 JE 0x100295c */
    c->eip = 0x1002951u; recomp_jump(c, 0x1002953u); return;
}
void fn_01002953(X86 *RECOMP_CTX c) {
    {   /* 01002953 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002954 CALL 0x1003e48 */
        c->r[4] -= 4; wr32(c->r[4], 0x1002959u);
        recomp_call(c, 0x1003e48u);
    }
    c->eip = 0x1002954u; recomp_jump(c, 0x1002959u); return;
}
void fn_01002959(X86 *RECOMP_CTX c) {
    {   /* 01002959 ADD ESP,0x4 */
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
    c->eip = 0x1002959u; recomp_jump(c, 0x100295cu); return;
}
void fn_0100295c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0100295c MOV EAX,ESI */
    {   /* 0100295e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    {   /* 0100295f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 01002960 RET 0x4 */
}
void fn_01002970(X86 *RECOMP_CTX c) {
    {   /* 01002970 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 01002971 MOV EBP,ESP */
    {   /* 01002973 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[6] = c->r[1];  /* 01002974 MOV ESI,ECX */
    wr32(c->r[6], (uint32_t)(0x1005818u));  /* 01002976 MOV dword ptr [ESI],0x1005818 */
    {   /* 0100297c CALL 0x1003cb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1002981u);
        recomp_call(c, 0x1003cb0u);
    }
    c->eip = 0x100297cu; recomp_jump(c, 0x1002981u); return;
}
void fn_01002981(X86 *RECOMP_CTX c) {
    {   /* 01002981 TEST byte ptr [EBP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x1002985u; recomp_jump(c, 0x1002990u); return; }  /* 01002985 JE 0x1002990 */
    c->eip = 0x1002985u; recomp_jump(c, 0x1002987u); return;
}
void fn_01002987(X86 *RECOMP_CTX c) {
    {   /* 01002987 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002988 CALL 0x1003e48 */
        c->r[4] -= 4; wr32(c->r[4], 0x100298du);
        recomp_call(c, 0x1003e48u);
    }
    c->eip = 0x1002988u; recomp_jump(c, 0x100298du); return;
}
void fn_0100298d(X86 *RECOMP_CTX c) {
    {   /* 0100298d ADD ESP,0x4 */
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
    c->eip = 0x100298du; recomp_jump(c, 0x1002990u); return;
}
void fn_01002990(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 01002990 MOV EAX,ESI */
    {   /* 01002992 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    {   /* 01002993 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 01002994 RET 0x4 */
}
void fn_010029a0(X86 *RECOMP_CTX c) {
    {   /* 010029a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 010029a1 MOV EBP,ESP */
    {   /* 010029a3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[6] = c->r[1];  /* 010029a4 MOV ESI,ECX */
    wr32(c->r[6], (uint32_t)(0x1005820u));  /* 010029a6 MOV dword ptr [ESI],0x1005820 */
    {   /* 010029ac CALL 0x1003cb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10029b1u);
        recomp_call(c, 0x1003cb0u);
    }
    c->eip = 0x10029acu; recomp_jump(c, 0x10029b1u); return;
}
void fn_010029b1(X86 *RECOMP_CTX c) {
    {   /* 010029b1 TEST byte ptr [EBP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x10029b5u; recomp_jump(c, 0x10029c0u); return; }  /* 010029b5 JE 0x10029c0 */
    c->eip = 0x10029b5u; recomp_jump(c, 0x10029b7u); return;
}
void fn_010029b7(X86 *RECOMP_CTX c) {
    {   /* 010029b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010029b8 CALL 0x1003e48 */
        c->r[4] -= 4; wr32(c->r[4], 0x10029bdu);
        recomp_call(c, 0x1003e48u);
    }
    c->eip = 0x10029b8u; recomp_jump(c, 0x10029bdu); return;
}
void fn_010029bd(X86 *RECOMP_CTX c) {
    {   /* 010029bd ADD ESP,0x4 */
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
    c->eip = 0x10029bdu; recomp_jump(c, 0x10029c0u); return;
}
void fn_010029c0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 010029c0 MOV EAX,ESI */
    {   /* 010029c2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    {   /* 010029c3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 010029c4 RET 0x4 */
}
void fn_01002ac0(X86 *RECOMP_CTX c) {
    {   /* 01002ac0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 01002ac1 MOV EBP,ESP */
    {   /* 01002ac3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 01002ac4 MOV EBX,dword ptr [EBP + 0x10] */
    {   /* 01002ac7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002ac8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01002aca CMP dword ptr [EBX],ESI */
        uint32_t ad_ = c->r[3];
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01002acc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x1002acdu; recomp_jump(c, 0x1002af8u); return; }  /* 01002acd JLE 0x1002af8 */
    c->eip = 0x1002acdu; recomp_jump(c, 0x1002acfu); return;
}
void fn_01002acf(X86 *RECOMP_CTX c) {
    ;  /* 01002acf NOP */
    c->eip = 0x1002acfu; recomp_jump(c, 0x1002ad0u); return;
}
void fn_01002ad0(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 01002ad0 MOV EDI,dword ptr [EBP + 0xc] */
    c->r[0] = rd32((c->r[7] + c->r[6] * 4u));  /* 01002ad3 MOV EAX,dword ptr [EDI + ESI*0x4] */
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 01002ad6 MOV ECX,dword ptr [EBP + 0x8] */
    {   /* 01002ad9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002ada PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002adb CALL dword ptr [0x100508c] */
        uint32_t t_ = rd32(0x100508cu);
        c->r[4] -= 4; wr32(c->r[4], 0x1002ae1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1002adbu; recomp_jump(c, 0x1002ae1u); return;
}
void fn_01002ae1(X86 *RECOMP_CTX c) {
    {   /* 01002ae1 ADD ESP,0x8 */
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
    {   /* 01002ae4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x1002ae6u; recomp_jump(c, 0x1002af1u); return; }  /* 01002ae6 JE 0x1002af1 */
    c->eip = 0x1002ae6u; recomp_jump(c, 0x1002ae8u); return;
}
void fn_01002ae8(X86 *RECOMP_CTX c) {
    {   /* 01002ae8 ADD ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01002aeb CMP ESI,dword ptr [EBX] */
        uint32_t a_ = c->r[6], b_ = rd32(c->r[3]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x1002aedu; recomp_jump(c, 0x1002ad0u); return; }  /* 01002aed JL 0x1002ad0 */
    c->eip = 0x1002aedu; recomp_jump(c, 0x1002aefu); return;
}
void fn_01002aef(X86 *RECOMP_CTX c) {
    c->eip = 0x1002aefu; recomp_jump(c, 0x1002afbu); return;  /* 01002aef JMP 0x1002afb */
}
void fn_01002af1(X86 *RECOMP_CTX c) {
    {   /* 01002af1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->r[0] = c->r[6];  /* 01002af2 MOV EAX,ESI */
    {   /* 01002af4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    {   /* 01002af5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    {   /* 01002af6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01002af7 RET */
}
void fn_01002af8(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 01002af8 MOV EDI,dword ptr [EBP + 0xc] */
    c->eip = 0x1002af8u; recomp_jump(c, 0x1002afbu); return;
}
void fn_01002afb(X86 *RECOMP_CTX c) {
    {   /* 01002afb CMP dword ptr [EBX],0x800 */
        uint32_t ad_ = c->r[3];
        uint32_t a_ = rd32(ad_), b_ = 0x800u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0x1002b01u; recomp_jump(c, 0x1002b20u); return; }  /* 01002b01 JNE 0x1002b20 */
    c->eip = 0x1002b01u; recomp_jump(c, 0x1002b03u); return;
}
void fn_01002b03(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 01002b03 MOV EDX,dword ptr [EDI] */
    {   /* 01002b05 PUSH 0x100 */
        uint32_t v_ = 0x100u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002b0a PUSH 0x1005764 */
        uint32_t v_ = 0x1005764u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002b0f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002b10 CALL dword ptr [0x1005084] */
        uint32_t t_ = rd32(0x1005084u);
        c->r[4] -= 4; wr32(c->r[4], 0x1002b16u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1002b10u; recomp_jump(c, 0x1002b16u); return;
}
void fn_01002b16(X86 *RECOMP_CTX c) {
    {   /* 01002b16 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    {   /* 01002b19 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    {   /* 01002b1a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    {   /* 01002b1b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01002b1d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    {   /* 01002b1e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01002b1f RET */
}
void fn_01002b20(X86 *RECOMP_CTX c) {
    {   /* 01002b20 PUSH 0x11c */
        uint32_t v_ = 0x11cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002b25 CALL 0x1003dde */
        c->r[4] -= 4; wr32(c->r[4], 0x1002b2au);
        recomp_call(c, 0x1003ddeu);
    }
    c->eip = 0x1002b25u; recomp_jump(c, 0x1002b2au); return;
}
void fn_01002b2a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 01002b2a MOV ESI,EAX */
    {   /* 01002b2c ADD ESP,0x4 */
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
    {   /* 01002b2f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01002b31 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x1002b33u; recomp_jump(c, 0x1002b59u); return; }  /* 01002b33 JE 0x1002b59 */
    c->eip = 0x1002b33u; recomp_jump(c, 0x1002b35u); return;
}
void fn_01002b35(X86 *RECOMP_CTX c) {
    c->r[1] = 0x47u;  /* 01002b35 MOV ECX,0x47 */
    c->r[7] = c->r[6];  /* 01002b3a MOV EDI,ESI */
    rep_stosd(c);  /* 01002b3c STOSD.REP */
    c->r[1] = rd32(0x1007040u);  /* 01002b3e MOV ECX,dword ptr [0x1007040] */
    c->r[2] = c->r[6];  /* 01002b44 MOV EDX,ESI */
    c->eip = 0x1002b44u; recomp_jump(c, 0x1002b46u); return;
}
void fn_01002b46(X86 *RECOMP_CTX c) {
L_01002b46: ;
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[1])) & 0xffu);  /* 01002b46 MOV AL,byte ptr [ECX] */
    wr8(c->r[2], (uint8_t)((uint8_t)c->r[0]));  /* 01002b48 MOV byte ptr [EDX],AL */
    {   /* 01002b4a ADD ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01002b4d ADD EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01002b50 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_01002b46; }  /* 01002b52 JNE 0x1002b46 */
    c->eip = 0x1002b52u; recomp_jump(c, 0x1002b54u); return;
}
void fn_01002b54(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 01002b54 MOV EDI,dword ptr [EBP + 0xc] */
    c->r[0] = c->r[6];  /* 01002b57 MOV EAX,ESI */
    c->eip = 0x1002b57u; recomp_jump(c, 0x1002b59u); return;
}
void fn_01002b59(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[3]);  /* 01002b59 MOV ECX,dword ptr [EBX] */
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 01002b5b MOV EDX,dword ptr [EBP + 0x8] */
    wr32((c->r[7] + c->r[1] * 4u), (uint32_t)(c->r[0]));  /* 01002b5e MOV dword ptr [EDI + ECX*0x4],EAX */
    c->r[0] = rd32(c->r[3]);  /* 01002b61 MOV EAX,dword ptr [EBX] */
    c->r[1] = rd32((c->r[7] + c->r[0] * 4u));  /* 01002b63 MOV ECX,dword ptr [EDI + EAX*0x4] */
    {   /* 01002b66 PUSH 0x100 */
        uint32_t v_ = 0x100u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002b6b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002b6c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002b6d CALL dword ptr [0x1005084] */
        uint32_t t_ = rd32(0x1005084u);
        c->r[4] -= 4; wr32(c->r[4], 0x1002b73u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1002b6du; recomp_jump(c, 0x1002b73u); return;
}
void fn_01002b73(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 01002b73 MOV EAX,dword ptr [EBX] */
    {   /* 01002b75 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    {   /* 01002b78 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->r[2] = (c->r[0] + 0x1u);  /* 01002b79 LEA EDX,dword ptr [EAX + 0x1] */
    {   /* 01002b7c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    wr32(c->r[3], (uint32_t)(c->r[2]));  /* 01002b7d MOV dword ptr [EBX],EDX */
    {   /* 01002b7f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    {   /* 01002b80 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01002b81 RET */
}
void fn_01002dc0(X86 *RECOMP_CTX c) {
    {   /* 01002dc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 01002dc1 MOV EBP,ESP */
    {   /* 01002dc3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 01002dc4 MOV ESI,dword ptr [EBP + 0x8] */
    {   /* 01002dc7 CMP dword ptr [ESI],-0x1 */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0x1002dcau; recomp_jump(c, 0x1002de8u); return; }  /* 01002dca JNE 0x1002de8 */
    c->eip = 0x1002dcau; recomp_jump(c, 0x1002dccu); return;
}
void fn_01002dcc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 01002dcc MOV EAX,dword ptr [EBP + 0xc] */
    {   /* 01002dcf PUSH 0x111ef80 */
        uint32_t v_ = 0x111ef80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002dd4 PUSH 0x111cf80 */
        uint32_t v_ = 0x111cf80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002dd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002dda CALL 0x1002ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1002ddfu);
        recomp_call(c, 0x1002ac0u);
    }
    c->eip = 0x1002ddau; recomp_jump(c, 0x1002ddfu); return;
}
void fn_01002ddf(X86 *RECOMP_CTX c) {
    {   /* 01002ddf ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    {   /* 01002de2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 01002de4 MOV dword ptr [ESI],EAX */
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x1002de6u; recomp_jump(c, 0x1002e52u); return; }  /* 01002de6 JL 0x1002e52 */
    c->eip = 0x1002de6u; recomp_jump(c, 0x1002de8u); return;
}
void fn_01002de8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 01002de8 MOV ECX,dword ptr [ESI] */
    c->r[0] = rd32((c->r[1] * 4u + 0x111cf80u));  /* 01002dea MOV EAX,dword ptr [ECX*0x4 + 0x111cf80] */
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 01002df1 MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 01002df4 ADD dword ptr [EAX + 0x10c],0x1 */
        uint32_t ad_ = (c->r[0] + 0x10cu);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01002dfb ADD dword ptr [EAX + 0x110],ECX */
        uint32_t ad_ = (c->r[0] + 0x110u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01002e01 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[2] = rd32((c->r[0] + 0x10cu));  /* 01002e03 MOV EDX,dword ptr [EAX + 0x10c] */
    c->r[6] = rd32((c->r[0] + 0x110u));  /* 01002e09 MOV ESI,dword ptr [EAX + 0x110] */
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x1002e0fu; recomp_jump(c, 0x1002e36u); return; }  /* 01002e0f JL 0x1002e36 */
    c->eip = 0x1002e0fu; recomp_jump(c, 0x1002e11u); return;
}
void fn_01002e11(X86 *RECOMP_CTX c) {
    {   /* 01002e11 CMP ECX,dword ptr [EAX + 0x114] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x114u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x1002e17u; recomp_jump(c, 0x1002e22u); return; }  /* 01002e17 JL 0x1002e22 */
    c->eip = 0x1002e17u; recomp_jump(c, 0x1002e19u); return;
}
void fn_01002e19(X86 *RECOMP_CTX c) {
    {   /* 01002e19 CMP dword ptr [EAX + 0x104],0x0 */
        uint32_t ad_ = (c->r[0] + 0x104u);
        uint32_t a_ = rd32(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0x1002e20u; recomp_jump(c, 0x1002e28u); return; }  /* 01002e20 JNE 0x1002e28 */
    c->eip = 0x1002e20u; recomp_jump(c, 0x1002e22u); return;
}
void fn_01002e22(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x114u), (uint32_t)(c->r[1]));  /* 01002e22 MOV dword ptr [EAX + 0x114],ECX */
    c->eip = 0x1002e22u; recomp_jump(c, 0x1002e28u); return;
}
void fn_01002e28(X86 *RECOMP_CTX c) {
    {   /* 01002e28 CMP ECX,dword ptr [EAX + 0x118] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x118u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x1002e2eu; recomp_jump(c, 0x1002e36u); return; }  /* 01002e2e JLE 0x1002e36 */
    c->eip = 0x1002e2eu; recomp_jump(c, 0x1002e30u); return;
}
void fn_01002e30(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x118u), (uint32_t)(c->r[1]));  /* 01002e30 MOV dword ptr [EAX + 0x118],ECX */
    c->eip = 0x1002e30u; recomp_jump(c, 0x1002e36u); return;
}
void fn_01002e36(X86 *RECOMP_CTX c) {
    {   /* 01002e36 CMP EDX,dword ptr [EAX + 0x108] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0x108u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x1002e3cu; recomp_jump(c, 0x1002e44u); return; }  /* 01002e3c JLE 0x1002e44 */
    c->eip = 0x1002e3cu; recomp_jump(c, 0x1002e3eu); return;
}
void fn_01002e3e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x108u), (uint32_t)(c->r[2]));  /* 01002e3e MOV dword ptr [EAX + 0x108],EDX */
    c->eip = 0x1002e3eu; recomp_jump(c, 0x1002e44u); return;
}
void fn_01002e44(X86 *RECOMP_CTX c) {
    {   /* 01002e44 CMP ESI,dword ptr [EAX + 0x104] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[0] + 0x104u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x1002e4au; recomp_jump(c, 0x1002e52u); return; }  /* 01002e4a JLE 0x1002e52 */
    c->eip = 0x1002e4au; recomp_jump(c, 0x1002e4cu); return;
}
void fn_01002e4c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x104u), (uint32_t)(c->r[6]));  /* 01002e4c MOV dword ptr [EAX + 0x104],ESI */
    c->eip = 0x1002e4cu; recomp_jump(c, 0x1002e52u); return;
}
void fn_01002e52(X86 *RECOMP_CTX c) {
    {   /* 01002e52 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    {   /* 01002e53 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01002e54 RET */
}
void fn_01002e60(X86 *RECOMP_CTX c) {
    {   /* 01002e60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 01002e61 MOV EBP,ESP */
    {   /* 01002e63 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 01002e64 MOV ESI,dword ptr [EBP + 0x8] */
    {   /* 01002e67 CMP dword ptr [ESI],-0x1 */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0x1002e6au; recomp_jump(c, 0x1002e88u); return; }  /* 01002e6a JNE 0x1002e88 */
    c->eip = 0x1002e6au; recomp_jump(c, 0x1002e6cu); return;
}
void fn_01002e6c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 01002e6c MOV EAX,dword ptr [EBP + 0xc] */
    {   /* 01002e6f PUSH 0x111ef80 */
        uint32_t v_ = 0x111ef80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002e74 PUSH 0x111cf80 */
        uint32_t v_ = 0x111cf80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002e79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01002e7a CALL 0x1002ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1002e7fu);
        recomp_call(c, 0x1002ac0u);
    }
    c->eip = 0x1002e7au; recomp_jump(c, 0x1002e7fu); return;
}
void fn_01002e7f(X86 *RECOMP_CTX c) {
    {   /* 01002e7f ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    {   /* 01002e82 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 01002e84 MOV dword ptr [ESI],EAX */
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x1002e86u; recomp_jump(c, 0x1002ea1u); return; }  /* 01002e86 JL 0x1002ea1 */
    c->eip = 0x1002e86u; recomp_jump(c, 0x1002e88u); return;
}
void fn_01002e88(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 01002e88 MOV ECX,dword ptr [ESI] */
    c->r[0] = rd32((c->r[1] * 4u + 0x111cf80u));  /* 01002e8a MOV EAX,dword ptr [ECX*0x4 + 0x111cf80] */
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 01002e91 MOV EDX,dword ptr [EBP + 0x10] */
    {   /* 01002e94 ADD dword ptr [EAX + 0x10c],-0x1 */
        uint32_t ad_ = (c->r[0] + 0x10cu);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01002e9b SUB dword ptr [EAX + 0x110],EDX */
        uint32_t ad_ = (c->r[0] + 0x110u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x1002e9bu; recomp_jump(c, 0x1002ea1u); return;
}
void fn_01002ea1(X86 *RECOMP_CTX c) {
    {   /* 01002ea1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    {   /* 01002ea2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01002ea3 RET */
}
void fn_010035c8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 010035c8 MOV EDX,dword ptr [EBP + -0x14] */
    {   /* 010035cb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010035cc CALL 0x1003e48 */
        c->r[4] -= 4; wr32(c->r[4], 0x10035d1u);
        recomp_call(c, 0x1003e48u);
    }
    c->eip = 0x10035ccu; recomp_jump(c, 0x10035d1u); return;
}
void fn_010035d1(X86 *RECOMP_CTX c) {
    {   /* 010035d1 ADD ESP,0x4 */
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
    {   /* 010035d4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010035d6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010035d8 CALL 0x1003ea6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10035ddu);
        recomp_call(c, 0x1003ea6u);
        recomp_unknown_call(c, 0x10035ddu); return;
    }
}
void fn_01003673(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 01003673 MOV EAX,dword ptr [EBP + -0x18] */
    {   /* 01003676 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01003677 CALL 0x1003e48 */
        c->r[4] -= 4; wr32(c->r[4], 0x100367cu);
        recomp_call(c, 0x1003e48u);
    }
    c->eip = 0x1003677u; recomp_jump(c, 0x100367cu); return;
}
void fn_0100367c(X86 *RECOMP_CTX c) {
    {   /* 0100367c ADD ESP,0x4 */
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
    {   /* 0100367f XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01003681 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01003682 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01003683 CALL 0x1003ea6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1003688u);
        recomp_call(c, 0x1003ea6u);
        recomp_unknown_call(c, 0x1003688u); return;
    }
}
void fn_01003830(X86 *RECOMP_CTX c) {
    {   /* 01003830 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 01003831 MOV EBP,ESP */
    {   /* 01003833 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01003834 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 01003835 MOV EDI,dword ptr [EBP + 0x8] */
    {   /* 01003838 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[6] = c->r[1];  /* 01003839 MOV ESI,ECX */
    {   /* 0100383b CALL dword ptr [0x1005088] */
        uint32_t t_ = rd32(0x1005088u);
        c->r[4] -= 4; wr32(c->r[4], 0x1003841u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x100383bu; recomp_jump(c, 0x1003841u); return;
}
void fn_01003841(X86 *RECOMP_CTX c) {
    {   /* 01003841 ADD EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01003844 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[6] + 0xcu);  /* 01003845 LEA ECX,dword ptr [ESI + 0xc] */
    wr32(c->r[6], (uint32_t)(0x1005810u));  /* 01003848 MOV dword ptr [ESI],0x1005810 */
    {   /* 0100384e CALL dword ptr [0x1005038] */
        uint32_t t_ = rd32(0x1005038u);
        c->r[4] -= 4; wr32(c->r[4], 0x1003854u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x100384eu; recomp_jump(c, 0x1003854u); return;
}
void fn_01003854(X86 *RECOMP_CTX c) {
    {   /* 01003854 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->r[0] = c->r[6];  /* 01003855 MOV EAX,ESI */
    {   /* 01003857 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    {   /* 01003858 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 01003859 RET 0x4 */
}
void fn_01003860(X86 *RECOMP_CTX c) {
    {   /* 01003860 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 01003861 MOV EBP,ESP */
    {   /* 01003863 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01003864 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 01003865 MOV EDI,dword ptr [EBP + 0x8] */
    {   /* 01003868 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[6] = c->r[1];  /* 01003869 MOV ESI,ECX */
    {   /* 0100386b CALL dword ptr [0x1005088] */
        uint32_t t_ = rd32(0x1005088u);
        c->r[4] -= 4; wr32(c->r[4], 0x1003871u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x100386bu; recomp_jump(c, 0x1003871u); return;
}
void fn_01003871(X86 *RECOMP_CTX c) {
    {   /* 01003871 ADD EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01003874 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[6] + 0xcu);  /* 01003875 LEA ECX,dword ptr [ESI + 0xc] */
    wr32(c->r[6], (uint32_t)(0x1005810u));  /* 01003878 MOV dword ptr [ESI],0x1005810 */
    {   /* 0100387e CALL dword ptr [0x1005038] */
        uint32_t t_ = rd32(0x1005038u);
        c->r[4] -= 4; wr32(c->r[4], 0x1003884u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x100387eu; recomp_jump(c, 0x1003884u); return;
}
void fn_01003884(X86 *RECOMP_CTX c) {
    {   /* 01003884 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    wr32(c->r[6], (uint32_t)(0x1005818u));  /* 01003885 MOV dword ptr [ESI],0x1005818 */
    c->r[0] = c->r[6];  /* 0100388b MOV EAX,ESI */
    {   /* 0100388d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    {   /* 0100388e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0100388f RET 0x4 */
}
void fn_01003cb0(X86 *RECOMP_CTX c) {
    {   /* 01003cb0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[6] = c->r[1];  /* 01003cb1 MOV ESI,ECX */
    c->r[1] = (c->r[6] + 0xcu);  /* 01003cb3 LEA ECX,dword ptr [ESI + 0xc] */
    wr32(c->r[6], (uint32_t)(0x1005810u));  /* 01003cb6 MOV dword ptr [ESI],0x1005810 */
    {   /* 01003cbc CALL dword ptr [0x100503c] */
        uint32_t t_ = rd32(0x100503cu);
        c->r[4] -= 4; wr32(c->r[4], 0x1003cc2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1003cbcu; recomp_jump(c, 0x1003cc2u); return;
}
void fn_01003cc2(X86 *RECOMP_CTX c) {
L_01003cc2: ;
    c->r[1] = c->r[6];  /* 01003cc2 MOV ECX,ESI */
L_01003cc4: ;
    {   /* 01003cc4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_01003cc5: ;
    {   /* 01003cc5 JMP dword ptr [0x1005080] */
        uint32_t t_ = rd32(0x1005080u);
        if (t_ >= 0x1003cc2u && t_ < 0x1003ccbu) {
        switch (t_) {
        case 0x1003cc2u: RECOMP_BACKEDGE(c); goto L_01003cc2;
        case 0x1003cc4u: RECOMP_BACKEDGE(c); goto L_01003cc4;
        case 0x1003cc5u: RECOMP_BACKEDGE(c); goto L_01003cc5;
        default: break;
        }
        }
        c->eip = 0x1003cc5u; recomp_jump(c, t_); return;
    }
}
void fn_01003cd0(X86 *RECOMP_CTX c) {
    {   /* 01003cd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 01003cd1 MOV EBP,ESP */
    {   /* 01003cd3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01003cd4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 01003cd5 MOV EDI,dword ptr [EBP + 0x8] */
    {   /* 01003cd8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[6] = c->r[1];  /* 01003cd9 MOV ESI,ECX */
    {   /* 01003cdb CALL dword ptr [0x1005088] */
        uint32_t t_ = rd32(0x1005088u);
        c->r[4] -= 4; wr32(c->r[4], 0x1003ce1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1003cdbu; recomp_jump(c, 0x1003ce1u); return;
}
void fn_01003ce1(X86 *RECOMP_CTX c) {
    {   /* 01003ce1 ADD EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01003ce4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[6] + 0xcu);  /* 01003ce5 LEA ECX,dword ptr [ESI + 0xc] */
    wr32(c->r[6], (uint32_t)(0x1005810u));  /* 01003ce8 MOV dword ptr [ESI],0x1005810 */
    {   /* 01003cee CALL dword ptr [0x1005038] */
        uint32_t t_ = rd32(0x1005038u);
        c->r[4] -= 4; wr32(c->r[4], 0x1003cf4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1003ceeu; recomp_jump(c, 0x1003cf4u); return;
}
void fn_01003cf4(X86 *RECOMP_CTX c) {
    {   /* 01003cf4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    wr32(c->r[6], (uint32_t)(0x1005820u));  /* 01003cf5 MOV dword ptr [ESI],0x1005820 */
    c->r[0] = c->r[6];  /* 01003cfb MOV EAX,ESI */
    {   /* 01003cfd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    {   /* 01003cfe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 01003cff RET 0x4 */
}
void fn_01003dd9(X86 *RECOMP_CTX c) {
    c->eip = 0x1003dd9u; recomp_jump(c, 0x1003ddeu); return;  /* 01003dd9 JMP 0x1003dde */
}
void fn_01003dde(X86 *RECOMP_CTX c) {
    {   /* 01003dde PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 01003ddf MOV ESI,dword ptr [ESP + 0x8] */
    c->eip = 0x1003de3u; recomp_jump(c, 0x1003df6u); return;  /* 01003de3 JMP 0x1003df6 */
}
void fn_01003de5(X86 *RECOMP_CTX c) {
    {   /* 01003de5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01003de6 CALL 0x10040a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1003debu);
        recomp_call(c, 0x10040a0u);
    }
    c->eip = 0x1003de6u; recomp_jump(c, 0x1003debu); return;
}
void fn_01003deb(X86 *RECOMP_CTX c) {
    {   /* 01003deb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01003ded POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (!c->eflags_zf) { c->eip = 0x1003deeu; recomp_jump(c, 0x1003df6u); return; }  /* 01003dee JNE 0x1003df6 */
    c->eip = 0x1003deeu; recomp_jump(c, 0x1003df0u); return;
}
void fn_01003df0(X86 *RECOMP_CTX c) {
    {   /* 01003df0 CALL dword ptr [0x1005034] */
        uint32_t t_ = rd32(0x1005034u);
        c->r[4] -= 4; wr32(c->r[4], 0x1003df6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1003df0u; recomp_jump(c, 0x1003df6u); return;
}
void fn_01003df6(X86 *RECOMP_CTX c) {
    {   /* 01003df6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01003df7 CALL 0x1003e04 */
        c->r[4] -= 4; wr32(c->r[4], 0x1003dfcu);
        recomp_call(c, 0x1003e04u);
    }
    c->eip = 0x1003df7u; recomp_jump(c, 0x1003dfcu); return;
}
void fn_01003dfc(X86 *RECOMP_CTX c) {
    {   /* 01003dfc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01003dfe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (c->eflags_zf) { c->eip = 0x1003dffu; recomp_jump(c, 0x1003de5u); return; }  /* 01003dff JE 0x1003de5 */
    c->eip = 0x1003dffu; recomp_jump(c, 0x1003e01u); return;
}
void fn_01003e01(X86 *RECOMP_CTX c) {
    {   /* 01003e01 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01003e02 RET */
}
void fn_01003e04(X86 *RECOMP_CTX c) {
L_01003e04: ;
    {   /* 01003e04 JMP dword ptr [0x100505c] */
        uint32_t t_ = rd32(0x100505cu);
        if (t_ >= 0x1003e04u && t_ < 0x1003e0au) {
        switch (t_) {
        case 0x1003e04u: RECOMP_BACKEDGE(c); goto L_01003e04;
        default: break;
        }
        }
        c->eip = 0x1003e04u; recomp_jump(c, t_); return;
    }
}
void fn_01003e10(X86 *RECOMP_CTX c) {
    {   /* 01003e10 CMP dword ptr [0x111f7ac],-0x1 */
        uint32_t ad_ = 0x111f7acu;
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0x1003e17u; recomp_jump(c, 0x1003e1fu); return; }  /* 01003e17 JNE 0x1003e1f */
    c->eip = 0x1003e17u; recomp_jump(c, 0x1003e19u); return;
}
void fn_01003e19(X86 *RECOMP_CTX c) {
L_01003e19: ;
    {   /* 01003e19 JMP dword ptr [0x10050a4] */
        uint32_t t_ = rd32(0x10050a4u);
        if (t_ >= 0x1003e19u && t_ < 0x1003e1fu) {
        switch (t_) {
        case 0x1003e19u: RECOMP_BACKEDGE(c); goto L_01003e19;
        default: break;
        }
        }
        c->eip = 0x1003e19u; recomp_jump(c, t_); return;
    }
}
void fn_01003e1f(X86 *RECOMP_CTX c) {
    {   /* 01003e1f PUSH 0x111f7a8 */
        uint32_t v_ = 0x111f7a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01003e24 PUSH 0x111f7ac */
        uint32_t v_ = 0x111f7acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01003e29 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01003e2d CALL 0x10040a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1003e32u);
        recomp_call(c, 0x10040a6u);
    }
    c->eip = 0x1003e2du; recomp_jump(c, 0x1003e32u); return;
}
void fn_01003e32(X86 *RECOMP_CTX c) {
    {   /* 01003e32 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01003e35 RET */
}
void fn_01003e36(X86 *RECOMP_CTX c) {
    {   /* 01003e36 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01003e3a CALL 0x1003e10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1003e3fu);
        recomp_call(c, 0x1003e10u);
    }
    c->eip = 0x1003e3au; recomp_jump(c, 0x1003e3fu); return;
}
void fn_01003e3f(X86 *RECOMP_CTX c) {
    {   /* 01003e3f NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01003e41 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01003e43 NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01003e45 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 01003e46 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01003e47 RET */
}
void fn_01003e48(X86 *RECOMP_CTX c) {
L_01003e48: ;
    {   /* 01003e48 JMP dword ptr [0x1005070] */
        uint32_t t_ = rd32(0x1005070u);
        if (t_ >= 0x1003e48u && t_ < 0x1003e4eu) {
        switch (t_) {
        case 0x1003e48u: RECOMP_BACKEDGE(c); goto L_01003e48;
        default: break;
        }
        }
        c->eip = 0x1003e48u; recomp_jump(c, t_); return;
    }
}
void fn_01003e4e(X86 *RECOMP_CTX c) {
L_01003e4e: ;
    {   /* 01003e4e JMP dword ptr [0x1005078] */
        uint32_t t_ = rd32(0x1005078u);
        if (t_ >= 0x1003e4eu && t_ < 0x1003e54u) {
        switch (t_) {
        case 0x1003e4eu: RECOMP_BACKEDGE(c); goto L_01003e4e;
        default: break;
        }
        }
        c->eip = 0x1003e4eu; recomp_jump(c, t_); return;
    }
}
void fn_01003e54(X86 *RECOMP_CTX c) {
L_01003e54: ;
    {   /* 01003e54 JMP dword ptr [0x1005088] */
        uint32_t t_ = rd32(0x1005088u);
        if (t_ >= 0x1003e54u && t_ < 0x1003e5au) {
        switch (t_) {
        case 0x1003e54u: RECOMP_BACKEDGE(c); goto L_01003e54;
        default: break;
        }
        }
        c->eip = 0x1003e54u; recomp_jump(c, t_); return;
    }
}
void fn_01003e5a(X86 *RECOMP_CTX c) {
    {   /* 01003e5a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8((c->r[4] + 0x8u))) & 0xffu);  /* 01003e5b MOV BL,byte ptr [ESP + 0x8] */
    {   /* 01003e5f TEST BL,0x2 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01003e62 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[6] = c->r[1];  /* 01003e63 MOV ESI,ECX */
    if (c->eflags_zf) { c->eip = 0x1003e65u; recomp_jump(c, 0x1003e8bu); return; }  /* 01003e65 JE 0x1003e8b */
    c->eip = 0x1003e65u; recomp_jump(c, 0x1003e67u); return;
}
void fn_01003e67(X86 *RECOMP_CTX c) {
    {   /* 01003e67 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01003e68 PUSH 0x100416a */
        uint32_t v_ = 0x100416au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 01003e6d LEA EDI,dword ptr [ESI + -0x4] */
    {   /* 01003e70 PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01003e72 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01003e74 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01003e75 CALL 0x100410a */
        c->r[4] -= 4; wr32(c->r[4], 0x1003e7au);
        recomp_call(c, 0x100410au);
    }
    c->eip = 0x1003e75u; recomp_jump(c, 0x1003e7au); return;
}
void fn_01003e7a(X86 *RECOMP_CTX c) {
    {   /* 01003e7a TEST BL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x1003e7du; recomp_jump(c, 0x1003e86u); return; }  /* 01003e7d JE 0x1003e86 */
    c->eip = 0x1003e7du; recomp_jump(c, 0x1003e7fu); return;
}
void fn_01003e7f(X86 *RECOMP_CTX c) {
    {   /* 01003e7f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01003e80 CALL 0x1003e48 */
        c->r[4] -= 4; wr32(c->r[4], 0x1003e85u);
        recomp_call(c, 0x1003e48u);
    }
    c->eip = 0x1003e80u; recomp_jump(c, 0x1003e85u); return;
}
void fn_01003e85(X86 *RECOMP_CTX c) {
    {   /* 01003e85 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x1003e85u; recomp_jump(c, 0x1003e86u); return;
}
void fn_01003e86(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 01003e86 MOV EAX,EDI */
    {   /* 01003e88 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x1003e89u; recomp_jump(c, 0x1003ea0u); return;  /* 01003e89 JMP 0x1003ea0 */
}
void fn_01003e8b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 01003e8b MOV ECX,ESI */
    {   /* 01003e8d CALL 0x100416a */
        c->r[4] -= 4; wr32(c->r[4], 0x1003e92u);
        recomp_call(c, 0x100416au);
    }
    c->eip = 0x1003e8du; recomp_jump(c, 0x1003e92u); return;
}
void fn_01003e92(X86 *RECOMP_CTX c) {
    {   /* 01003e92 TEST BL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x1003e95u; recomp_jump(c, 0x1003e9eu); return; }  /* 01003e95 JE 0x1003e9e */
    c->eip = 0x1003e95u; recomp_jump(c, 0x1003e97u); return;
}
void fn_01003e97(X86 *RECOMP_CTX c) {
    {   /* 01003e97 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01003e98 CALL 0x1003e48 */
        c->r[4] -= 4; wr32(c->r[4], 0x1003e9du);
        recomp_call(c, 0x1003e48u);
    }
    c->eip = 0x1003e98u; recomp_jump(c, 0x1003e9du); return;
}
void fn_01003e9d(X86 *RECOMP_CTX c) {
    {   /* 01003e9d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x1003e9du; recomp_jump(c, 0x1003e9eu); return;
}
void fn_01003e9e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 01003e9e MOV EAX,ESI */
    c->eip = 0x1003e9eu; recomp_jump(c, 0x1003ea0u); return;
}
void fn_01003ea0(X86 *RECOMP_CTX c) {
    {   /* 01003ea0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    {   /* 01003ea1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 01003ea2 RET 0x4 */
}
void fn_01003ea6(X86 *RECOMP_CTX c) {
L_01003ea6: ;
    {   /* 01003ea6 JMP dword ptr [0x1005090] */
        uint32_t t_ = rd32(0x1005090u);
        if (t_ >= 0x1003ea6u && t_ < 0x1003eacu) {
        switch (t_) {
        case 0x1003ea6u: RECOMP_BACKEDGE(c); goto L_01003ea6;
        default: break;
        }
        }
        c->eip = 0x1003ea6u; recomp_jump(c, t_); return;
    }
}
void fn_01003efd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 01003efd MOV EAX,dword ptr [ESP + 0x8] */
    {   /* 01003f01 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0x1003f03u; recomp_jump(c, 0x1003f13u); return; }  /* 01003f03 JNE 0x1003f13 */
    c->eip = 0x1003f03u; recomp_jump(c, 0x1003f05u); return;
}
void fn_01003f05(X86 *RECOMP_CTX c) {
    {   /* 01003f05 CMP dword ptr [0x111f79c],EAX */
        uint32_t ad_ = 0x111f79cu;
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x1003f0bu; recomp_jump(c, 0x1003f3bu); return; }  /* 01003f0b JLE 0x1003f3b */
    c->eip = 0x1003f0bu; recomp_jump(c, 0x1003f0du); return;
}
void fn_01003f0d(X86 *RECOMP_CTX c) {
    {   /* 01003f0d DEC dword ptr [0x111f79c] */
        uint32_t ad_ = 0x111f79cu;
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x1003f0du; recomp_jump(c, 0x1003f13u); return;
}
void fn_01003f13(X86 *RECOMP_CTX c) {
    {   /* 01003f13 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32(0x10050b0u);  /* 01003f16 MOV ECX,dword ptr [0x10050b0] */
    c->r[1] = rd32(c->r[1]);  /* 01003f1c MOV ECX,dword ptr [ECX] */
    wr32(0x111f7a0u, (uint32_t)(c->r[1]));  /* 01003f1e MOV dword ptr [0x111f7a0],ECX */
    if (!c->eflags_zf) { c->eip = 0x1003f24u; recomp_jump(c, 0x1003f75u); return; }  /* 01003f24 JNE 0x1003f75 */
    c->eip = 0x1003f24u; recomp_jump(c, 0x1003f26u); return;
}
void fn_01003f26(X86 *RECOMP_CTX c) {
    {   /* 01003f26 PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01003f2b CALL dword ptr [0x100505c] */
        uint32_t t_ = rd32(0x100505cu);
        c->r[4] -= 4; wr32(c->r[4], 0x1003f31u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1003f2bu; recomp_jump(c, 0x1003f31u); return;
}
void fn_01003f31(X86 *RECOMP_CTX c) {
    {   /* 01003f31 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01003f33 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    wr32(0x111f7acu, (uint32_t)(c->r[0]));  /* 01003f34 MOV dword ptr [0x111f7ac],EAX */
    if (!c->eflags_zf) { c->eip = 0x1003f39u; recomp_jump(c, 0x1003f3fu); return; }  /* 01003f39 JNE 0x1003f3f */
    c->eip = 0x1003f39u; recomp_jump(c, 0x1003f3bu); return;
}
void fn_01003f3b(X86 *RECOMP_CTX c) {
    {   /* 01003f3b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x1003f3du; recomp_jump(c, 0x1003fb8u); return;  /* 01003f3d JMP 0x1003fb8 */
}
void fn_01003f3f(X86 *RECOMP_CTX c) {
    {   /* 01003f3f AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[0] = rd32(0x111f7acu);  /* 01003f42 MOV EAX,dword ptr [0x111f7ac] */
    wr32(0x111f7a8u, (uint32_t)(c->r[0]));  /* 01003f47 MOV dword ptr [0x111f7a8],EAX */
    {   /* 01003f4c CALL 0x1004176 */
        c->r[4] -= 4; wr32(c->r[4], 0x1003f51u);
        recomp_call(c, 0x1004176u);
    }
    c->eip = 0x1003f4cu; recomp_jump(c, 0x1003f51u); return;
}
void fn_01003f51(X86 *RECOMP_CTX c) {
    {   /* 01003f51 PUSH 0x10041ba */
        uint32_t v_ = 0x10041bau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01003f56 CALL 0x1003e36 */
        c->r[4] -= 4; wr32(c->r[4], 0x1003f5bu);
        recomp_call(c, 0x1003e36u);
    }
    c->eip = 0x1003f56u; recomp_jump(c, 0x1003f5bu); return;
}
void fn_01003f5b(X86 *RECOMP_CTX c) {
    wr32(c->r[4], (uint32_t)(0x1007018u));  /* 01003f5b MOV dword ptr [ESP],0x1007018 */
    {   /* 01003f62 PUSH 0x1007000 */
        uint32_t v_ = 0x1007000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01003f67 CALL 0x1004170 */
        c->r[4] -= 4; wr32(c->r[4], 0x1003f6cu);
        recomp_call(c, 0x1004170u);
    }
    c->eip = 0x1003f67u; recomp_jump(c, 0x1003f6cu); return;
}
void fn_01003f6c(X86 *RECOMP_CTX c) {
    {   /* 01003f6c INC dword ptr [0x111f79c] */
        uint32_t ad_ = 0x111f79cu;
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01003f72 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x1003f73u; recomp_jump(c, 0x1003fb4u); return;  /* 01003f73 JMP 0x1003fb4 */
}
void fn_01003f75(X86 *RECOMP_CTX c) {
    {   /* 01003f75 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0x1003f77u; recomp_jump(c, 0x1003fb5u); return; }  /* 01003f77 JNE 0x1003fb5 */
    c->eip = 0x1003f77u; recomp_jump(c, 0x1003f79u); return;
}
void fn_01003f79(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x111f7acu);  /* 01003f79 MOV EAX,dword ptr [0x111f7ac] */
    {   /* 01003f7e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x1003f80u; recomp_jump(c, 0x1003fb5u); return; }  /* 01003f80 JE 0x1003fb5 */
    c->eip = 0x1003f80u; recomp_jump(c, 0x1003f82u); return;
}
void fn_01003f82(X86 *RECOMP_CTX c) {
    c->eip = 0x1003f82u; recomp_jump(c, 0x1003f97u); return;  /* 01003f82 JMP 0x1003f97 */
}
void fn_01003f84(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x111f7a8u);  /* 01003f84 MOV ECX,dword ptr [0x111f7a8] */
    c->r[1] = rd32(c->r[1]);  /* 01003f8a MOV ECX,dword ptr [ECX] */
    {   /* 01003f8c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x1003f8eu; recomp_jump(c, 0x1003f97u); return; }  /* 01003f8e JE 0x1003f97 */
    c->eip = 0x1003f8eu; recomp_jump(c, 0x1003f90u); return;
}
void fn_01003f90(X86 *RECOMP_CTX c) {
    {   /* 01003f90 CALL ECX */
        uint32_t t_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], 0x1003f92u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1003f90u; recomp_jump(c, 0x1003f92u); return;
}
void fn_01003f92(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x111f7acu);  /* 01003f92 MOV EAX,dword ptr [0x111f7ac] */
    c->eip = 0x1003f92u; recomp_jump(c, 0x1003f97u); return;
}
void fn_01003f97(X86 *RECOMP_CTX c) {
    {   /* 01003f97 SUB dword ptr [0x111f7a8],0x4 */
        uint32_t ad_ = 0x111f7a8u;
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01003f9e CMP dword ptr [0x111f7a8],EAX */
        uint32_t ad_ = 0x111f7a8u;
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_cf) { c->eip = 0x1003fa4u; recomp_jump(c, 0x1003f84u); return; }  /* 01003fa4 JAE 0x1003f84 */
    c->eip = 0x1003fa4u; recomp_jump(c, 0x1003fa6u); return;
}
void fn_01003fa6(X86 *RECOMP_CTX c) {
    {   /* 01003fa6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01003fa7 CALL dword ptr [0x1005064] */
        uint32_t t_ = rd32(0x1005064u);
        c->r[4] -= 4; wr32(c->r[4], 0x1003fadu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1003fa7u; recomp_jump(c, 0x1003fadu); return;
}
void fn_01003fad(X86 *RECOMP_CTX c) {
    {   /* 01003fad AND dword ptr [0x111f7ac],0x0 */
        uint32_t ad_ = 0x111f7acu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x1003fadu; recomp_jump(c, 0x1003fb4u); return;
}
void fn_01003fb4(X86 *RECOMP_CTX c) {
    {   /* 01003fb4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x1003fb4u; recomp_jump(c, 0x1003fb5u); return;
}
void fn_01003fb5(X86 *RECOMP_CTX c) {
    {   /* 01003fb5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01003fb7 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x1003fb7u; recomp_jump(c, 0x1003fb8u); return;
}
void fn_01003fb8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 01003fb8 RET 0xc */
}
void fn_01003fbb(X86 *RECOMP_CTX c) {
    {   /* 01003fbb PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01003fbd PUSH 0x1005860 */
        uint32_t v_ = 0x1005860u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01003fc2 CALL 0x1004204 */
        c->r[4] -= 4; wr32(c->r[4], 0x1003fc7u);
        recomp_call(c, 0x1004204u);
    }
    c->eip = 0x1003fc2u; recomp_jump(c, 0x1003fc7u); return;
}
void fn_01003fc7(X86 *RECOMP_CTX c) {
    {   /* 01003fc7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01003fc9 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 01003fca MOV dword ptr [EBP + -0x1c],EAX */
    {   /* 01003fcd XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 01003fcf MOV dword ptr [EBP + -0x4],EDI */
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 01003fd2 MOV ESI,dword ptr [EBP + 0xc] */
    {   /* 01003fd5 CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0x1003fd7u; recomp_jump(c, 0x1003fe5u); return; }  /* 01003fd7 JNE 0x1003fe5 */
    c->eip = 0x1003fd7u; recomp_jump(c, 0x1003fd9u); return;
}
void fn_01003fd9(X86 *RECOMP_CTX c) {
    {   /* 01003fd9 CMP dword ptr [0x111f79c],EDI */
        uint32_t ad_ = 0x111f79cu;
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x1003fdfu; recomp_jump(c, 0x1004091u); return; }  /* 01003fdf JE 0x1004091 */
    c->eip = 0x1003fdfu; recomp_jump(c, 0x1003fe5u); return;
}
void fn_01003fe5(X86 *RECOMP_CTX c) {
    {   /* 01003fe5 CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x1003fe7u; recomp_jump(c, 0x1003feeu); return; }  /* 01003fe7 JE 0x1003fee */
    c->eip = 0x1003fe7u; recomp_jump(c, 0x1003fe9u); return;
}
void fn_01003fe9(X86 *RECOMP_CTX c) {
    {   /* 01003fe9 CMP ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0x1003fecu; recomp_jump(c, 0x100401fu); return; }  /* 01003fec JNE 0x100401f */
    c->eip = 0x1003fecu; recomp_jump(c, 0x1003feeu); return;
}
void fn_01003fee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x111f7a4u);  /* 01003fee MOV EAX,dword ptr [0x111f7a4] */
    {   /* 01003ff3 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x1003ff5u; recomp_jump(c, 0x1004003u); return; }  /* 01003ff5 JE 0x1004003 */
    c->eip = 0x1003ff5u; recomp_jump(c, 0x1003ff7u); return;
}
void fn_01003ff7(X86 *RECOMP_CTX c) {
    {   /* 01003ff7 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01003ffa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01003ffb PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01003ffe CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0x1004000u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1003ffeu; recomp_jump(c, 0x1004000u); return;
}
void fn_01004000(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 01004000 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x1004000u; recomp_jump(c, 0x1004003u); return;
}
void fn_01004003(X86 *RECOMP_CTX c) {
    {   /* 01004003 CMP dword ptr [EBP + -0x1c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x1004006u; recomp_jump(c, 0x1004091u); return; }  /* 01004006 JE 0x1004091 */
    c->eip = 0x1004006u; recomp_jump(c, 0x100400cu); return;
}
void fn_0100400c(X86 *RECOMP_CTX c) {
    {   /* 0100400c PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100400f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01004010 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01004013 CALL 0x1003efd */
        c->r[4] -= 4; wr32(c->r[4], 0x1004018u);
        recomp_call(c, 0x1003efdu);
    }
    c->eip = 0x1004013u; recomp_jump(c, 0x1004018u); return;
}
void fn_01004018(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 01004018 MOV dword ptr [EBP + -0x1c],EAX */
    {   /* 0100401b CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x100401du; recomp_jump(c, 0x1004091u); return; }  /* 0100401d JE 0x1004091 */
    c->eip = 0x100401du; recomp_jump(c, 0x100401fu); return;
}
void fn_0100401f(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 0100401f MOV EBX,dword ptr [EBP + 0x10] */
    {   /* 01004022 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01004023 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01004024 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01004027 CALL 0x1001df0 */
        c->r[4] -= 4; wr32(c->r[4], 0x100402cu);
        recomp_call(c, 0x1001df0u);
    }
    c->eip = 0x1004027u; recomp_jump(c, 0x100402cu); return;
}
void fn_0100402c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0100402c MOV dword ptr [EBP + -0x1c],EAX */
    {   /* 0100402f CMP ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0x1004032u; recomp_jump(c, 0x1004042u); return; }  /* 01004032 JNE 0x1004042 */
    c->eip = 0x1004032u; recomp_jump(c, 0x1004034u); return;
}
void fn_01004034(X86 *RECOMP_CTX c) {
    {   /* 01004034 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0x1004036u; recomp_jump(c, 0x1004042u); return; }  /* 01004036 JNE 0x1004042 */
    c->eip = 0x1004036u; recomp_jump(c, 0x1004038u); return;
}
void fn_01004038(X86 *RECOMP_CTX c) {
    {   /* 01004038 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01004039 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100403a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100403d CALL 0x1003efd */
        c->r[4] -= 4; wr32(c->r[4], 0x1004042u);
        recomp_call(c, 0x1003efdu);
    }
    c->eip = 0x100403du; recomp_jump(c, 0x1004042u); return;
}
void fn_01004042(X86 *RECOMP_CTX c) {
    {   /* 01004042 CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x1004044u; recomp_jump(c, 0x100404bu); return; }  /* 01004044 JE 0x100404b */
    c->eip = 0x1004044u; recomp_jump(c, 0x1004046u); return;
}
void fn_01004046(X86 *RECOMP_CTX c) {
    {   /* 01004046 CMP ESI,0x3 */
        uint32_t a_ = c->r[6], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0x1004049u; recomp_jump(c, 0x1004074u); return; }  /* 01004049 JNE 0x1004074 */
    c->eip = 0x1004049u; recomp_jump(c, 0x100404bu); return;
}
void fn_0100404b(X86 *RECOMP_CTX c) {
    {   /* 0100404b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100404c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100404d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01004050 CALL 0x1003efd */
        c->r[4] -= 4; wr32(c->r[4], 0x1004055u);
        recomp_call(c, 0x1003efdu);
    }
    c->eip = 0x1004050u; recomp_jump(c, 0x1004055u); return;
}
void fn_01004055(X86 *RECOMP_CTX c) {
    {   /* 01004055 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0x1004057u; recomp_jump(c, 0x100405cu); return; }  /* 01004057 JNE 0x100405c */
    c->eip = 0x1004057u; recomp_jump(c, 0x1004059u); return;
}
void fn_01004059(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 01004059 MOV dword ptr [EBP + -0x1c],EDI */
    c->eip = 0x1004059u; recomp_jump(c, 0x100405cu); return;
}
void fn_0100405c(X86 *RECOMP_CTX c) {
    {   /* 0100405c CMP dword ptr [EBP + -0x1c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x100405fu; recomp_jump(c, 0x1004074u); return; }  /* 0100405f JE 0x1004074 */
    c->eip = 0x100405fu; recomp_jump(c, 0x1004061u); return;
}
void fn_01004061(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x111f7a4u);  /* 01004061 MOV EAX,dword ptr [0x111f7a4] */
    {   /* 01004066 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x1004068u; recomp_jump(c, 0x1004074u); return; }  /* 01004068 JE 0x1004074 */
    c->eip = 0x1004068u; recomp_jump(c, 0x100406au); return;
}
void fn_0100406a(X86 *RECOMP_CTX c) {
    {   /* 0100406a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100406b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100406c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100406f CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0x1004071u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x100406fu; recomp_jump(c, 0x1004071u); return;
}
void fn_01004071(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 01004071 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x1004071u; recomp_jump(c, 0x1004074u); return;
}
void fn_01004074(X86 *RECOMP_CTX c) {
    {   /* 01004074 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 01004078 MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x100407bu; recomp_jump(c, 0x1004097u); return;  /* 0100407b JMP 0x1004097 */
}
void fn_0100407d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0100407d MOV EAX,dword ptr [EBP + -0x14] */
    c->r[1] = rd32(c->r[0]);  /* 01004080 MOV ECX,dword ptr [EAX] */
    c->r[1] = rd32(c->r[1]);  /* 01004082 MOV ECX,dword ptr [ECX] */
    {   /* 01004084 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01004085 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01004086 CALL 0x10041fe */
        c->r[4] -= 4; wr32(c->r[4], 0x100408bu);
        recomp_call(c, 0x10041feu);
    }
    c->eip = 0x1004086u; recomp_jump(c, 0x100408bu); return;
}
void fn_0100408b(X86 *RECOMP_CTX c) {
    {   /* 0100408b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 0100408c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0100408d RET */
}
void fn_0100408e(X86 *RECOMP_CTX c) {
    c->r[4] = rd32((c->r[5] + 0xffffffe8u));  /* 0100408e MOV ESP,dword ptr [EBP + -0x18] */
    c->eip = 0x100408eu; recomp_jump(c, 0x1004091u); return;
}
void fn_01004091(X86 *RECOMP_CTX c) {
    {   /* 01004091 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01004095 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x1004095u; recomp_jump(c, 0x1004097u); return;
}
void fn_01004097(X86 *RECOMP_CTX c) {
    {   /* 01004097 CALL 0x100423f */
        c->r[4] -= 4; wr32(c->r[4], 0x100409cu);
        recomp_call(c, 0x100423fu);
    }
    c->eip = 0x1004097u; recomp_jump(c, 0x100409cu); return;
}
void fn_0100409c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0100409c RET 0xc */
}
void fn_010040a0(X86 *RECOMP_CTX c) {
L_010040a0: ;
    {   /* 010040a0 JMP dword ptr [0x100509c] */
        uint32_t t_ = rd32(0x100509cu);
        if (t_ >= 0x10040a0u && t_ < 0x10040a6u) {
        switch (t_) {
        case 0x10040a0u: RECOMP_BACKEDGE(c); goto L_010040a0;
        default: break;
        }
        }
        c->eip = 0x10040a0u; recomp_jump(c, t_); return;
    }
}
void fn_010040a6(X86 *RECOMP_CTX c) {
L_010040a6: ;
    {   /* 010040a6 JMP dword ptr [0x10050a0] */
        uint32_t t_ = rd32(0x10050a0u);
        if (t_ >= 0x10040a6u && t_ < 0x10040acu) {
        switch (t_) {
        case 0x10040a6u: RECOMP_BACKEDGE(c); goto L_010040a6;
        default: break;
        }
        }
        c->eip = 0x10040a6u; recomp_jump(c, t_); return;
    }
}
void fn_010040ac(X86 *RECOMP_CTX c) {
    {   /* 010040ac PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010040ae PUSH 0x1005870 */
        uint32_t v_ = 0x1005870u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010040b3 CALL 0x1004204 */
        c->r[4] -= 4; wr32(c->r[4], 0x10040b8u);
        recomp_call(c, 0x1004204u);
    }
    c->eip = 0x10040b3u; recomp_jump(c, 0x10040b8u); return;
}
void fn_010040b8(X86 *RECOMP_CTX c) {
    {   /* 010040b8 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x10040b8u; recomp_jump(c, 0x10040bcu); return;
}
void fn_010040bc(X86 *RECOMP_CTX c) {
    {   /* 010040bc DEC dword ptr [EBP + 0x10] */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_sf) { c->eip = 0x10040bfu; recomp_jump(c, 0x10040cfu); return; }  /* 010040bf JS 0x10040cf */
    c->eip = 0x10040bfu; recomp_jump(c, 0x10040c1u); return;
}
void fn_010040c1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 010040c1 MOV ECX,dword ptr [EBP + 0x8] */
    {   /* 010040c4 SUB ECX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 010040c7 MOV dword ptr [EBP + 0x8],ECX */
    {   /* 010040ca CALL dword ptr [EBP + 0x14] */
        uint32_t t_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x10040cdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x10040cau; recomp_jump(c, 0x10040cdu); return;
}
void fn_010040cd(X86 *RECOMP_CTX c) {
    c->eip = 0x10040cdu; recomp_jump(c, 0x10040bcu); return;  /* 010040cd JMP 0x10040bc */
}
void fn_010040cf(X86 *RECOMP_CTX c) {
    {   /* 010040cf OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 010040d3 CALL 0x100423f */
        c->r[4] -= 4; wr32(c->r[4], 0x10040d8u);
        recomp_call(c, 0x100423fu);
    }
    c->eip = 0x10040d3u; recomp_jump(c, 0x10040d8u); return;
}
void fn_010040d8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 010040d8 RET 0x10 */
}
void fn_010040db(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 010040db MOV EAX,dword ptr [EBP + -0x14] */
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 010040de MOV dword ptr [EBP + -0x1c],EAX */
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 010040e1 MOV EAX,dword ptr [EBP + -0x1c] */
    c->r[0] = rd32(c->r[0]);  /* 010040e4 MOV EAX,dword ptr [EAX] */
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 010040e6 MOV dword ptr [EBP + -0x20],EAX */
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 010040e9 MOV EAX,dword ptr [EBP + -0x20] */
    {   /* 010040ec CMP dword ptr [EAX],0xe06d7363 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd32(ad_), b_ = 0xe06d7363u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x10040f2u; recomp_jump(c, 0x1004104u); return; }  /* 010040f2 JE 0x1004104 */
    c->eip = 0x10040f2u; recomp_jump(c, 0x10040f4u); return;
}
void fn_010040f4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x0u));  /* 010040f4 MOV dword ptr [EBP + -0x24],0x0 */
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 010040fb MOV EAX,dword ptr [EBP + -0x24] */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 010040fe RET */
}
void fn_010040ff(X86 *RECOMP_CTX c) {
    c->r[4] = rd32((c->r[5] + 0xffffffe8u));  /* 010040ff MOV ESP,dword ptr [EBP + -0x18] */
    c->eip = 0x1004102u; recomp_jump(c, 0x10040cfu); return;  /* 01004102 JMP 0x10040cf */
}
void fn_01004104(X86 *RECOMP_CTX c) {
    {   /* 01004104 CALL 0x1004256 */
        c->r[4] -= 4; wr32(c->r[4], 0x1004109u);
        recomp_call(c, 0x1004256u);
    }
    c->eip = 0x1004104u; recomp_jump(c, 0x1004109u); return;
}
void fn_01004109(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 01004109 INT3 */
}
void fn_0100410a(X86 *RECOMP_CTX c) {
    {   /* 0100410a PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100410c PUSH 0x1005880 */
        uint32_t v_ = 0x1005880u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01004111 CALL 0x1004204 */
        c->r[4] -= 4; wr32(c->r[4], 0x1004116u);
        recomp_call(c, 0x1004204u);
    }
    c->eip = 0x1004111u; recomp_jump(c, 0x1004116u); return;
}
void fn_01004116(X86 *RECOMP_CTX c) {
    {   /* 01004116 AND dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0100411a MOV ESI,dword ptr [EBP + 0xc] */
    c->r[0] = c->r[6];  /* 0100411d MOV EAX,ESI */
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0x10u)));  /* 0100411f IMUL EAX,dword ptr [EBP + 0x10] */
    {   /* 01004123 ADD dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01004126 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x1004126u; recomp_jump(c, 0x100412au); return;
}
void fn_0100412a(X86 *RECOMP_CTX c) {
    {   /* 0100412a DEC dword ptr [EBP + 0x10] */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_sf) { c->eip = 0x100412du; recomp_jump(c, 0x100413au); return; }  /* 0100412d JS 0x100413a */
    c->eip = 0x100412du; recomp_jump(c, 0x100412fu); return;
}
void fn_0100412f(X86 *RECOMP_CTX c) {
    {   /* 0100412f SUB dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 01004132 MOV ECX,dword ptr [EBP + 0x8] */
    {   /* 01004135 CALL dword ptr [EBP + 0x14] */
        uint32_t t_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x1004138u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x1004135u; recomp_jump(c, 0x1004138u); return;
}
void fn_01004138(X86 *RECOMP_CTX c) {
    c->eip = 0x1004138u; recomp_jump(c, 0x100412au); return;  /* 01004138 JMP 0x100412a */
}
void fn_0100413a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x1u));  /* 0100413a MOV dword ptr [EBP + -0x1c],0x1 */
    {   /* 01004141 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01004145 CALL 0x1004152 */
        c->r[4] -= 4; wr32(c->r[4], 0x100414au);
        recomp_call(c, 0x1004152u);
    }
    c->eip = 0x1004145u; recomp_jump(c, 0x100414au); return;
}
void fn_0100414a(X86 *RECOMP_CTX c) {
    {   /* 0100414a CALL 0x100423f */
        c->r[4] -= 4; wr32(c->r[4], 0x100414fu);
        recomp_call(c, 0x100423fu);
    }
    c->eip = 0x100414au; recomp_jump(c, 0x100414fu); return;
}
void fn_0100414f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0100414f RET 0x10 */
}
void fn_01004152(X86 *RECOMP_CTX c) {
    {   /* 01004152 CMP dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0x1004156u; recomp_jump(c, 0x1004169u); return; }  /* 01004156 JNE 0x1004169 */
    c->eip = 0x1004156u; recomp_jump(c, 0x1004158u); return;
}
void fn_01004158(X86 *RECOMP_CTX c) {
    {   /* 01004158 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100415b PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100415e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01004161 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01004164 CALL 0x10040ac */
        c->r[4] -= 4; wr32(c->r[4], 0x1004169u);
        recomp_call(c, 0x10040acu);
    }
    c->eip = 0x1004164u; recomp_jump(c, 0x1004169u); return;
}
void fn_01004169(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01004169 RET */
}
void fn_0100416a(X86 *RECOMP_CTX c) {
L_0100416a: ;
    {   /* 0100416a JMP dword ptr [0x10050a8] */
        uint32_t t_ = rd32(0x10050a8u);
        if (t_ >= 0x100416au && t_ < 0x1004170u) {
        switch (t_) {
        case 0x100416au: RECOMP_BACKEDGE(c); goto L_0100416a;
        default: break;
        }
        }
        c->eip = 0x100416au; recomp_jump(c, t_); return;
    }
}
void fn_01004170(X86 *RECOMP_CTX c) {
L_01004170: ;
    {   /* 01004170 JMP dword ptr [0x10050ac] */
        uint32_t t_ = rd32(0x10050acu);
        if (t_ >= 0x1004170u && t_ < 0x1004176u) {
        switch (t_) {
        case 0x1004170u: RECOMP_BACKEDGE(c); goto L_01004170;
        default: break;
        }
        }
        c->eip = 0x1004170u; recomp_jump(c, t_); return;
    }
}
void fn_01004176(X86 *RECOMP_CTX c) {
    {   /* 01004176 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01004178 PUSH 0x1005890 */
        uint32_t v_ = 0x1005890u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100417d CALL 0x1004204 */
        c->r[4] -= 4; wr32(c->r[4], 0x1004182u);
        recomp_call(c, 0x1004204u);
    }
    c->eip = 0x100417du; recomp_jump(c, 0x1004182u); return;
}
void fn_01004182(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x1005950u));  /* 01004182 MOV dword ptr [EBP + -0x1c],0x1005950 */
    c->eip = 0x1004182u; recomp_jump(c, 0x1004189u); return;
}
void fn_01004189(X86 *RECOMP_CTX c) {
    {   /* 01004189 CMP dword ptr [EBP + -0x1c],0x1005950 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0x1005950u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_cf) { c->eip = 0x1004190u; recomp_jump(c, 0x10041b4u); return; }  /* 01004190 JAE 0x10041b4 */
    c->eip = 0x1004190u; recomp_jump(c, 0x1004192u); return;
}
void fn_01004192(X86 *RECOMP_CTX c) {
    {   /* 01004192 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 01004196 MOV EAX,dword ptr [EBP + -0x1c] */
    c->r[0] = rd32(c->r[0]);  /* 01004199 MOV EAX,dword ptr [EAX] */
    {   /* 0100419b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x100419du; recomp_jump(c, 0x10041aau); return; }  /* 0100419d JE 0x10041aa */
    c->eip = 0x100419du; recomp_jump(c, 0x100419fu); return;
}
void fn_0100419f(X86 *RECOMP_CTX c) {
    {   /* 0100419f CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0x10041a1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x100419fu; recomp_jump(c, 0x10041a1u); return;
}
void fn_010041a1(X86 *RECOMP_CTX c) {
    c->eip = 0x10041a1u; recomp_jump(c, 0x10041aau); return;  /* 010041a1 JMP 0x10041aa */
}
void fn_010041a3(X86 *RECOMP_CTX c) {
    {   /* 010041a3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 010041a5 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 010041a6 RET */
}
void fn_010041a7(X86 *RECOMP_CTX c) {
    c->r[4] = rd32((c->r[5] + 0xffffffe8u));  /* 010041a7 MOV ESP,dword ptr [EBP + -0x18] */
    c->eip = 0x10041a7u; recomp_jump(c, 0x10041aau); return;
}
void fn_010041aa(X86 *RECOMP_CTX c) {
    {   /* 010041aa OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 010041ae ADD dword ptr [EBP + -0x1c],0x4 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x10041b2u; recomp_jump(c, 0x1004189u); return;  /* 010041b2 JMP 0x1004189 */
}
void fn_010041b4(X86 *RECOMP_CTX c) {
    {   /* 010041b4 CALL 0x100423f */
        c->r[4] -= 4; wr32(c->r[4], 0x10041b9u);
        recomp_call(c, 0x100423fu);
    }
    c->eip = 0x10041b4u; recomp_jump(c, 0x10041b9u); return;
}
void fn_010041b9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 010041b9 RET */
}
void fn_010041cd(X86 *RECOMP_CTX c) {
    {   /* 010041cd CMP dword ptr [EBP + -0x1c],0x1005958 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0x1005958u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_cf) { c->eip = 0x10041d4u; recomp_jump(c, 0x10041f8u); return; }  /* 010041d4 JAE 0x10041f8 */
    c->eip = 0x10041d4u; recomp_jump(c, 0x10041d6u); return;
}
void fn_010041d6(X86 *RECOMP_CTX c) {
    {   /* 010041d6 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 010041da MOV EAX,dword ptr [EBP + -0x1c] */
    c->r[0] = rd32(c->r[0]);  /* 010041dd MOV EAX,dword ptr [EAX] */
    {   /* 010041df TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0x10041e1u; recomp_jump(c, 0x10041eeu); return; }  /* 010041e1 JE 0x10041ee */
    c->eip = 0x10041e1u; recomp_jump(c, 0x10041e3u); return;
}
void fn_010041e3(X86 *RECOMP_CTX c) {
    {   /* 010041e3 CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0x10041e5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x10041e3u; recomp_jump(c, 0x10041e5u); return;
}
void fn_010041e5(X86 *RECOMP_CTX c) {
    c->eip = 0x10041e5u; recomp_jump(c, 0x10041eeu); return;  /* 010041e5 JMP 0x10041ee */
}
void fn_010041e7(X86 *RECOMP_CTX c) {
    {   /* 010041e7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 010041e9 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 010041ea RET */
}
void fn_010041eb(X86 *RECOMP_CTX c) {
    c->r[4] = rd32((c->r[5] + 0xffffffe8u));  /* 010041eb MOV ESP,dword ptr [EBP + -0x18] */
    c->eip = 0x10041ebu; recomp_jump(c, 0x10041eeu); return;
}
void fn_010041ee(X86 *RECOMP_CTX c) {
    {   /* 010041ee OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 010041f2 ADD dword ptr [EBP + -0x1c],0x4 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x10041f6u; recomp_jump(c, 0x10041cdu); return;  /* 010041f6 JMP 0x10041cd */
}
void fn_010041f8(X86 *RECOMP_CTX c) {
    {   /* 010041f8 CALL 0x100423f */
        c->r[4] -= 4; wr32(c->r[4], 0x10041fdu);
        recomp_call(c, 0x100423fu);
    }
    c->eip = 0x10041f8u; recomp_jump(c, 0x10041fdu); return;
}
void fn_010041fd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 010041fd RET */
}
void fn_010041fe(X86 *RECOMP_CTX c) {
L_010041fe: ;
    {   /* 010041fe JMP dword ptr [0x10050b4] */
        uint32_t t_ = rd32(0x10050b4u);
        if (t_ >= 0x10041feu && t_ < 0x1004204u) {
        switch (t_) {
        case 0x10041feu: RECOMP_BACKEDGE(c); goto L_010041fe;
        default: break;
        }
        }
        c->eip = 0x10041feu; recomp_jump(c, t_); return;
    }
}
void fn_01004204(X86 *RECOMP_CTX c) {
    {   /* 01004204 PUSH 0x1004250 */
        uint32_t v_ = 0x1004250u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[0] = rd32(c->fs_base);  /* 01004209 MOV EAX,dword ptr FS:[0x0] */
    {   /* 0100420f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 01004210 MOV EAX,dword ptr [ESP + 0x10] */
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[5]));  /* 01004214 MOV dword ptr [ESP + 0x10],EBP */
    c->r[5] = (c->r[4] + 0x10u);  /* 01004218 LEA EBP,dword ptr [ESP + 0x10] */
    {   /* 0100421c SUB ESP,EAX */
        uint32_t a_ = c->r[4], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 0100421e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100421f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 01004220 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 01004221 MOV EAX,dword ptr [EBP + -0x8] */
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 01004224 MOV dword ptr [EBP + -0x18],ESP */
    {   /* 01004227 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 01004228 MOV EAX,dword ptr [EBP + -0x4] */
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0100422b MOV dword ptr [EBP + -0x4],0xffffffff */
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 01004232 MOV dword ptr [EBP + -0x8],EAX */
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 01004235 LEA EAX,dword ptr [EBP + -0x10] */
    wr32(c->fs_base, (uint32_t)(c->r[0]));  /* 01004238 MOV dword ptr FS:[0x0],EAX */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0100423e RET */
}
void fn_0100423f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0100423f MOV ECX,dword ptr [EBP + -0x10] */
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 01004242 MOV dword ptr FS:[0x0],ECX */
    {   /* 01004249 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 0100424a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    {   /* 0100424b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    {   /* 0100424c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0100424d LEAVE */
    {   /* 0100424e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0100424f RET */
}
void fn_01004256(X86 *RECOMP_CTX c) {
L_01004256: ;
    {   /* 01004256 JMP dword ptr [0x1005058] */
        uint32_t t_ = rd32(0x1005058u);
        if (t_ >= 0x1004256u && t_ < 0x100425cu) {
        switch (t_) {
        case 0x1004256u: RECOMP_BACKEDGE(c); goto L_01004256;
        default: break;
        }
        }
        c->eip = 0x1004256u; recomp_jump(c, t_); return;
    }
}
void fn_01004280(X86 *RECOMP_CTX c) {
    c->r[1] = 0x10070f4u;  /* 01004280 MOV ECX,0x10070f4 */
    {   /* 01004285 CALL 0x1002650 */
        c->r[4] -= 4; wr32(c->r[4], 0x100428au);
        recomp_call(c, 0x1002650u);
    }
    c->eip = 0x1004285u; recomp_jump(c, 0x100428au); return;
}
void fn_0100428a(X86 *RECOMP_CTX c) {
    {   /* 0100428a PUSH 0x1004320 */
        uint32_t v_ = 0x1004320u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 0100428f CALL 0x1003e36 */
        c->r[4] -= 4; wr32(c->r[4], 0x1004294u);
        recomp_call(c, 0x1003e36u);
    }
    c->eip = 0x100428fu; recomp_jump(c, 0x1004294u); return;
}
void fn_01004294(X86 *RECOMP_CTX c) {
    {   /* 01004294 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 01004295 RET */
}
void fn_010042a0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x10076d8u;  /* 010042a0 MOV ECX,0x10076d8 */
    {   /* 010042a5 CALL 0x1002650 */
        c->r[4] -= 4; wr32(c->r[4], 0x10042aau);
        recomp_call(c, 0x1002650u);
    }
    c->eip = 0x10042a5u; recomp_jump(c, 0x10042aau); return;
}
void fn_010042aa(X86 *RECOMP_CTX c) {
    {   /* 010042aa PUSH 0x1004330 */
        uint32_t v_ = 0x1004330u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010042af CALL 0x1003e36 */
        c->r[4] -= 4; wr32(c->r[4], 0x10042b4u);
        recomp_call(c, 0x1003e36u);
    }
    c->eip = 0x10042afu; recomp_jump(c, 0x10042b4u); return;
}
void fn_010042b4(X86 *RECOMP_CTX c) {
    {   /* 010042b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 010042b5 RET */
}
void fn_010042c0(X86 *RECOMP_CTX c) {
    {   /* 010042c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x170u;  /* 010042c1 MOV ECX,0x170 */
    {   /* 010042c6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[7] = 0x1007118u;  /* 010042c8 MOV EDI,0x1007118 */
    rep_stosd(c);  /* 010042cd STOSD.REP */
    {   /* 010042cf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 010042d0 RET */
}
void fn_010042e0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x101af74u;  /* 010042e0 MOV ECX,0x101af74 */
    {   /* 010042e5 CALL 0x1002650 */
        c->r[4] -= 4; wr32(c->r[4], 0x10042eau);
        recomp_call(c, 0x1002650u);
    }
    c->eip = 0x10042e5u; recomp_jump(c, 0x10042eau); return;
}
void fn_010042ea(X86 *RECOMP_CTX c) {
    {   /* 010042ea PUSH 0x1004340 */
        uint32_t v_ = 0x1004340u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 010042ef CALL 0x1003e36 */
        c->r[4] -= 4; wr32(c->r[4], 0x10042f4u);
        recomp_call(c, 0x1003e36u);
    }
    c->eip = 0x10042efu; recomp_jump(c, 0x10042f4u); return;
}
void fn_010042f4(X86 *RECOMP_CTX c) {
    {   /* 010042f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 010042f5 RET */
}
void fn_01004300(X86 *RECOMP_CTX c) {
    c->r[0] = 0x111ef90u;  /* 01004300 MOV EAX,0x111ef90 */
    c->r[1] = 0x81u;  /* 01004305 MOV ECX,0x81 */
    c->r[3] = c->r[3];  /* 0100430a LEA EBX,dword ptr [EBX] */
    c->eip = 0x100430au; recomp_jump(c, 0x1004310u); return;
}
void fn_01004310(X86 *RECOMP_CTX c) {
L_01004310: ;
    wr32(c->r[0], (uint32_t)(0xffffffffu));  /* 01004310 MOV dword ptr [EAX],0xffffffff */
    {   /* 01004316 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 01004319 SUB ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_01004310; }  /* 0100431c JNE 0x1004310 */
    c->eip = 0x100431cu; recomp_jump(c, 0x100431eu); return;
}
void fn_0100431e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0100431e RET */
}
using Block = void(*)(X86*);
Block lookup_01001100(unsigned pc) {switch(pc){
case 0x1001100: return fn_01001100;
case 0x1001114: return fn_01001114;
case 0x1001120: return fn_01001120;
case 0x1001130: return fn_01001130;
case 0x1001135: return fn_01001135;
case 0x100113b: return fn_0100113b;
case 0x1001145: return fn_01001145;
case 0x100114d: return fn_0100114d;
case 0x100115b: return fn_0100115b;
case 0x1001160: return fn_01001160;
case 0x1001169: return fn_01001169;
case 0x100116c: return fn_0100116c;
case 0x1001180: return fn_01001180;
case 0x100118d: return fn_0100118d;
case 0x1001191: return fn_01001191;
case 0x10011a0: return fn_010011a0;
case 0x10011ae: return fn_010011ae;
case 0x10011b3: return fn_010011b3;
case 0x10011b9: return fn_010011b9;
case 0x10011be: return fn_010011be;
case 0x10011c6: return fn_010011c6;
case 0x10011cd: return fn_010011cd;
case 0x10011d2: return fn_010011d2;
case 0x10011f6: return fn_010011f6;
case 0x1001201: return fn_01001201;
case 0x100120d: return fn_0100120d;
case 0x1001212: return fn_01001212;
case 0x1001226: return fn_01001226;
case 0x1001231: return fn_01001231;
case 0x1001234: return fn_01001234;
case 0x1001240: return fn_01001240;
case 0x1001243: return fn_01001243;
case 0x100124d: return fn_0100124d;
case 0x1001254: return fn_01001254;
case 0x1001257: return fn_01001257;
case 0x1001265: return fn_01001265;
case 0x100126d: return fn_0100126d;
case 0x1001272: return fn_01001272;
case 0x1001278: return fn_01001278;
case 0x100128d: return fn_0100128d;
case 0x100128f: return fn_0100128f;
case 0x1001293: return fn_01001293;
case 0x100129b: return fn_0100129b;
case 0x10012aa: return fn_010012aa;
case 0x10012cb: return fn_010012cb;
case 0x10012d7: return fn_010012d7;
case 0x10012e3: return fn_010012e3;
case 0x10012ea: return fn_010012ea;
case 0x10012ed: return fn_010012ed;
case 0x10012f6: return fn_010012f6;
case 0x1001302: return fn_01001302;
case 0x1001305: return fn_01001305;
case 0x10015c0: return fn_010015c0;
case 0x10015d4: return fn_010015d4;
case 0x1001670: return fn_01001670;
case 0x1001690: return fn_01001690;
case 0x1001740: return fn_01001740;
case 0x1001751: return fn_01001751;
case 0x1001756: return fn_01001756;
case 0x100175c: return fn_0100175c;
case 0x100175f: return fn_0100175f;
case 0x1001766: return fn_01001766;
case 0x1001769: return fn_01001769;
case 0x100176c: return fn_0100176c;
case 0x10017d0: return fn_010017d0;
case 0x10017e4: return fn_010017e4;
case 0x10017f4: return fn_010017f4;
case 0x1001800: return fn_01001800;
case 0x1001810: return fn_01001810;
case 0x1001817: return fn_01001817;
case 0x100181d: return fn_0100181d;
case 0x1001820: return fn_01001820;
case 0x1001827: return fn_01001827;
case 0x100182a: return fn_0100182a;
case 0x100182d: return fn_0100182d;
case 0x1001838: return fn_01001838;
case 0x1001852: return fn_01001852;
case 0x1001853: return fn_01001853;
case 0x100185c: return fn_0100185c;
case 0x1001940: return fn_01001940;
case 0x1001952: return fn_01001952;
case 0x1001959: return fn_01001959;
case 0x1001961: return fn_01001961;
case 0x1001969: return fn_01001969;
case 0x1001997: return fn_01001997;
case 0x10019a4: return fn_010019a4;
case 0x10019a8: return fn_010019a8;
case 0x10019b4: return fn_010019b4;
case 0x10019c0: return fn_010019c0;
case 0x10019d6: return fn_010019d6;
case 0x10019de: return fn_010019de;
case 0x10019eb: return fn_010019eb;
case 0x10019fa: return fn_010019fa;
case 0x1001a06: return fn_01001a06;
case 0x1001a09: return fn_01001a09;
case 0x1001a10: return fn_01001a10;
case 0x1001a28: return fn_01001a28;
case 0x1001a2e: return fn_01001a2e;
case 0x1001a3b: return fn_01001a3b;
case 0x1001a4d: return fn_01001a4d;
case 0x1001a50: return fn_01001a50;
case 0x1001a72: return fn_01001a72;
case 0x1001a8c: return fn_01001a8c;
case 0x1001a9f: return fn_01001a9f;
case 0x1001aa9: return fn_01001aa9;
case 0x1001ab1: return fn_01001ab1;
case 0x1001abb: return fn_01001abb;
case 0x1001ad3: return fn_01001ad3;
case 0x1001b22: return fn_01001b22;
case 0x1001b28: return fn_01001b28;
case 0x1001b35: return fn_01001b35;
case 0x1001b40: return fn_01001b40;
case 0x1001b60: return fn_01001b60;
case 0x1001b64: return fn_01001b64;
case 0x1001b66: return fn_01001b66;
case 0x1001b75: return fn_01001b75;
case 0x1001b8f: return fn_01001b8f;
case 0x1001ba1: return fn_01001ba1;
case 0x1001bb5: return fn_01001bb5;
case 0x1001bd2: return fn_01001bd2;
case 0x1001bd9: return fn_01001bd9;
case 0x1001be0: return fn_01001be0;
case 0x1001bf0: return fn_01001bf0;
case 0x1001bfd: return fn_01001bfd;
case 0x1001c04: return fn_01001c04;
case 0x1001c0a: return fn_01001c0a;
case 0x1001c1b: return fn_01001c1b;
case 0x1001c23: return fn_01001c23;
case 0x1001c30: return fn_01001c30;
case 0x1001c46: return fn_01001c46;
case 0x1001c4f: return fn_01001c4f;
case 0x1001c67: return fn_01001c67;
case 0x1001ca2: return fn_01001ca2;
case 0x1001cb2: return fn_01001cb2;
case 0x1001cb5: return fn_01001cb5;
case 0x1001cc9: return fn_01001cc9;
case 0x1001cd6: return fn_01001cd6;
case 0x1001cf7: return fn_01001cf7;
case 0x1001cf8: return fn_01001cf8;
case 0x1001d00: return fn_01001d00;
case 0x1001d0a: return fn_01001d0a;
case 0x1001d12: return fn_01001d12;
case 0x1001d20: return fn_01001d20;
case 0x1001d22: return fn_01001d22;
case 0x1001d25: return fn_01001d25;
case 0x1001d2c: return fn_01001d2c;
case 0x1001d37: return fn_01001d37;
case 0x1001d41: return fn_01001d41;
case 0x1001d51: return fn_01001d51;
case 0x1001d54: return fn_01001d54;
case 0x1001d66: return fn_01001d66;
case 0x1001d6a: return fn_01001d6a;
case 0x1001d72: return fn_01001d72;
case 0x1001d80: return fn_01001d80;
case 0x1001d8b: return fn_01001d8b;
case 0x1001d91: return fn_01001d91;
case 0x1001d97: return fn_01001d97;
case 0x1001d9a: return fn_01001d9a;
case 0x1001dc0: return fn_01001dc0;
case 0x1001dd6: return fn_01001dd6;
case 0x1001ddc: return fn_01001ddc;
case 0x1001de6: return fn_01001de6;
case 0x1001df0: return fn_01001df0;
case 0x1001dfb: return fn_01001dfb;
case 0x1001e00: return fn_01001e00;
case 0x1001e05: return fn_01001e05;
case 0x1001e0b: return fn_01001e0b;
case 0x1001e19: return fn_01001e19;
case 0x1001e1e: return fn_01001e1e;
case 0x1001e23: return fn_01001e23;
case 0x1001e27: return fn_01001e27;
case 0x1001e2c: return fn_01001e2c;
case 0x1001e35: return fn_01001e35;
case 0x1001e38: return fn_01001e38;
case 0x1001ee0: return fn_01001ee0;
case 0x1001eea: return fn_01001eea;
case 0x1001ef1: return fn_01001ef1;
case 0x1001efc: return fn_01001efc;
case 0x1001f10: return fn_01001f10;
case 0x1001f22: return fn_01001f22;
case 0x1001f2c: return fn_01001f2c;
case 0x1001f33: return fn_01001f33;
case 0x1001f3b: return fn_01001f3b;
case 0x1001f3e: return fn_01001f3e;
case 0x1001f46: return fn_01001f46;
case 0x1001f50: return fn_01001f50;
case 0x1001f56: return fn_01001f56;
case 0x1001f75: return fn_01001f75;
case 0x1001f84: return fn_01001f84;
case 0x1001f87: return fn_01001f87;
case 0x1001f98: return fn_01001f98;
case 0x1001fa0: return fn_01001fa0;
case 0x1001faa: return fn_01001faa;
case 0x1001fcf: return fn_01001fcf;
case 0x1001fe2: return fn_01001fe2;
case 0x1001fe9: return fn_01001fe9;
case 0x1001ffc: return fn_01001ffc;
case 0x1002012: return fn_01002012;
case 0x100201e: return fn_0100201e;
case 0x1002030: return fn_01002030;
case 0x100203a: return fn_0100203a;
case 0x100203c: return fn_0100203c;
case 0x1002043: return fn_01002043;
case 0x1002050: return fn_01002050;
case 0x1002060: return fn_01002060;
case 0x1002076: return fn_01002076;
case 0x1002081: return fn_01002081;
case 0x100208c: return fn_0100208c;
case 0x1002095: return fn_01002095;
case 0x10020a3: return fn_010020a3;
case 0x10020a5: return fn_010020a5;
case 0x10020b1: return fn_010020b1;
case 0x10020c4: return fn_010020c4;
case 0x10020c7: return fn_010020c7;
case 0x10020de: return fn_010020de;
case 0x10020e6: return fn_010020e6;
case 0x10020f2: return fn_010020f2;
case 0x1002105: return fn_01002105;
case 0x1002108: return fn_01002108;
case 0x100210f: return fn_0100210f;
case 0x1002112: return fn_01002112;
case 0x1002114: return fn_01002114;
case 0x1002120: return fn_01002120;
case 0x1002130: return fn_01002130;
case 0x1002140: return fn_01002140;
case 0x1002150: return fn_01002150;
case 0x1002160: return fn_01002160;
case 0x1002170: return fn_01002170;
case 0x1002180: return fn_01002180;
case 0x1002190: return fn_01002190;
case 0x10021a0: return fn_010021a0;
case 0x10021b0: return fn_010021b0;
case 0x10021c0: return fn_010021c0;
case 0x10021d0: return fn_010021d0;
case 0x10021e0: return fn_010021e0;
case 0x10021f0: return fn_010021f0;
case 0x1002200: return fn_01002200;
case 0x1002210: return fn_01002210;
case 0x1002220: return fn_01002220;
case 0x1002230: return fn_01002230;
case 0x1002240: return fn_01002240;
case 0x1002250: return fn_01002250;
case 0x1002260: return fn_01002260;
case 0x1002280: return fn_01002280;
case 0x1002290: return fn_01002290;
case 0x10022a0: return fn_010022a0;
case 0x10022b0: return fn_010022b0;
case 0x10022c0: return fn_010022c0;
case 0x10022d0: return fn_010022d0;
case 0x10022e0: return fn_010022e0;
case 0x10022f0: return fn_010022f0;
case 0x1002300: return fn_01002300;
case 0x100230b: return fn_0100230b;
case 0x100231b: return fn_0100231b;
case 0x1002320: return fn_01002320;
case 0x100232b: return fn_0100232b;
case 0x100233b: return fn_0100233b;
case 0x1002340: return fn_01002340;
case 0x100234d: return fn_0100234d;
case 0x1002356: return fn_01002356;
case 0x1002361: return fn_01002361;
case 0x1002371: return fn_01002371;
case 0x100237a: return fn_0100237a;
case 0x1002386: return fn_01002386;
case 0x100239b: return fn_0100239b;
case 0x10023b1: return fn_010023b1;
case 0x10023c6: return fn_010023c6;
case 0x10023d0: return fn_010023d0;
case 0x10023d6: return fn_010023d6;
case 0x10023e8: return fn_010023e8;
case 0x10023eb: return fn_010023eb;
case 0x10023f9: return fn_010023f9;
case 0x1002407: return fn_01002407;
case 0x1002410: return fn_01002410;
case 0x100241a: return fn_0100241a;
case 0x1002425: return fn_01002425;
case 0x100242f: return fn_0100242f;
case 0x1002432: return fn_01002432;
case 0x100243d: return fn_0100243d;
case 0x1002444: return fn_01002444;
case 0x1002460: return fn_01002460;
case 0x100246a: return fn_0100246a;
case 0x1002470: return fn_01002470;
case 0x1002480: return fn_01002480;
case 0x10024c0: return fn_010024c0;
case 0x10024ca: return fn_010024ca;
case 0x10024d0: return fn_010024d0;
case 0x10024e0: return fn_010024e0;
case 0x1002650: return fn_01002650;
case 0x100265b: return fn_0100265b;
case 0x1002664: return fn_01002664;
case 0x100266b: return fn_0100266b;
case 0x1002670: return fn_01002670;
case 0x1002679: return fn_01002679;
case 0x1002680: return fn_01002680;
case 0x1002689: return fn_01002689;
case 0x10028f0: return fn_010028f0;
case 0x1002905: return fn_01002905;
case 0x100290e: return fn_0100290e;
case 0x1002914: return fn_01002914;
case 0x1002917: return fn_01002917;
case 0x1002920: return fn_01002920;
case 0x1002926: return fn_01002926;
case 0x100292a: return fn_0100292a;
case 0x1002930: return fn_01002930;
case 0x1002945: return fn_01002945;
case 0x100294d: return fn_0100294d;
case 0x1002953: return fn_01002953;
case 0x1002959: return fn_01002959;
case 0x100295c: return fn_0100295c;
case 0x1002970: return fn_01002970;
case 0x1002981: return fn_01002981;
case 0x1002987: return fn_01002987;
case 0x100298d: return fn_0100298d;
case 0x1002990: return fn_01002990;
case 0x10029a0: return fn_010029a0;
case 0x10029b1: return fn_010029b1;
case 0x10029b7: return fn_010029b7;
case 0x10029bd: return fn_010029bd;
case 0x10029c0: return fn_010029c0;
case 0x1002ac0: return fn_01002ac0;
case 0x1002acf: return fn_01002acf;
case 0x1002ad0: return fn_01002ad0;
case 0x1002ae1: return fn_01002ae1;
case 0x1002ae8: return fn_01002ae8;
case 0x1002aef: return fn_01002aef;
case 0x1002af1: return fn_01002af1;
case 0x1002af8: return fn_01002af8;
case 0x1002afb: return fn_01002afb;
case 0x1002b03: return fn_01002b03;
case 0x1002b16: return fn_01002b16;
case 0x1002b20: return fn_01002b20;
case 0x1002b2a: return fn_01002b2a;
case 0x1002b35: return fn_01002b35;
case 0x1002b46: return fn_01002b46;
case 0x1002b54: return fn_01002b54;
case 0x1002b59: return fn_01002b59;
case 0x1002b73: return fn_01002b73;
case 0x1002dc0: return fn_01002dc0;
case 0x1002dcc: return fn_01002dcc;
case 0x1002ddf: return fn_01002ddf;
case 0x1002de8: return fn_01002de8;
case 0x1002e11: return fn_01002e11;
case 0x1002e19: return fn_01002e19;
case 0x1002e22: return fn_01002e22;
case 0x1002e28: return fn_01002e28;
case 0x1002e30: return fn_01002e30;
case 0x1002e36: return fn_01002e36;
case 0x1002e3e: return fn_01002e3e;
case 0x1002e44: return fn_01002e44;
case 0x1002e4c: return fn_01002e4c;
case 0x1002e52: return fn_01002e52;
case 0x1002e60: return fn_01002e60;
case 0x1002e6c: return fn_01002e6c;
case 0x1002e7f: return fn_01002e7f;
case 0x1002e88: return fn_01002e88;
case 0x1002ea1: return fn_01002ea1;
case 0x10035c8: return fn_010035c8;
case 0x10035d1: return fn_010035d1;
case 0x1003673: return fn_01003673;
case 0x100367c: return fn_0100367c;
case 0x1003830: return fn_01003830;
case 0x1003841: return fn_01003841;
case 0x1003854: return fn_01003854;
case 0x1003860: return fn_01003860;
case 0x1003871: return fn_01003871;
case 0x1003884: return fn_01003884;
case 0x1003cb0: return fn_01003cb0;
case 0x1003cc2: return fn_01003cc2;
case 0x1003cd0: return fn_01003cd0;
case 0x1003ce1: return fn_01003ce1;
case 0x1003cf4: return fn_01003cf4;
case 0x1003dd9: return fn_01003dd9;
case 0x1003dde: return fn_01003dde;
case 0x1003de5: return fn_01003de5;
case 0x1003deb: return fn_01003deb;
case 0x1003df0: return fn_01003df0;
case 0x1003df6: return fn_01003df6;
case 0x1003dfc: return fn_01003dfc;
case 0x1003e01: return fn_01003e01;
case 0x1003e04: return fn_01003e04;
case 0x1003e10: return fn_01003e10;
case 0x1003e19: return fn_01003e19;
case 0x1003e1f: return fn_01003e1f;
case 0x1003e32: return fn_01003e32;
case 0x1003e36: return fn_01003e36;
case 0x1003e3f: return fn_01003e3f;
case 0x1003e48: return fn_01003e48;
case 0x1003e4e: return fn_01003e4e;
case 0x1003e54: return fn_01003e54;
case 0x1003e5a: return fn_01003e5a;
case 0x1003e67: return fn_01003e67;
case 0x1003e7a: return fn_01003e7a;
case 0x1003e7f: return fn_01003e7f;
case 0x1003e85: return fn_01003e85;
case 0x1003e86: return fn_01003e86;
case 0x1003e8b: return fn_01003e8b;
case 0x1003e92: return fn_01003e92;
case 0x1003e97: return fn_01003e97;
case 0x1003e9d: return fn_01003e9d;
case 0x1003e9e: return fn_01003e9e;
case 0x1003ea0: return fn_01003ea0;
case 0x1003ea6: return fn_01003ea6;
case 0x1003efd: return fn_01003efd;
case 0x1003f05: return fn_01003f05;
case 0x1003f0d: return fn_01003f0d;
case 0x1003f13: return fn_01003f13;
case 0x1003f26: return fn_01003f26;
case 0x1003f31: return fn_01003f31;
case 0x1003f3b: return fn_01003f3b;
case 0x1003f3f: return fn_01003f3f;
case 0x1003f51: return fn_01003f51;
case 0x1003f5b: return fn_01003f5b;
case 0x1003f6c: return fn_01003f6c;
case 0x1003f75: return fn_01003f75;
case 0x1003f79: return fn_01003f79;
case 0x1003f82: return fn_01003f82;
case 0x1003f84: return fn_01003f84;
case 0x1003f90: return fn_01003f90;
case 0x1003f92: return fn_01003f92;
case 0x1003f97: return fn_01003f97;
case 0x1003fa6: return fn_01003fa6;
case 0x1003fad: return fn_01003fad;
case 0x1003fb4: return fn_01003fb4;
case 0x1003fb5: return fn_01003fb5;
case 0x1003fb8: return fn_01003fb8;
case 0x1003fbb: return fn_01003fbb;
case 0x1003fc7: return fn_01003fc7;
case 0x1003fd9: return fn_01003fd9;
case 0x1003fe5: return fn_01003fe5;
case 0x1003fe9: return fn_01003fe9;
case 0x1003fee: return fn_01003fee;
case 0x1003ff7: return fn_01003ff7;
case 0x1004000: return fn_01004000;
case 0x1004003: return fn_01004003;
case 0x100400c: return fn_0100400c;
case 0x1004018: return fn_01004018;
case 0x100401f: return fn_0100401f;
case 0x100402c: return fn_0100402c;
case 0x1004034: return fn_01004034;
case 0x1004038: return fn_01004038;
case 0x1004042: return fn_01004042;
case 0x1004046: return fn_01004046;
case 0x100404b: return fn_0100404b;
case 0x1004055: return fn_01004055;
case 0x1004059: return fn_01004059;
case 0x100405c: return fn_0100405c;
case 0x1004061: return fn_01004061;
case 0x100406a: return fn_0100406a;
case 0x1004071: return fn_01004071;
case 0x1004074: return fn_01004074;
case 0x100407d: return fn_0100407d;
case 0x100408b: return fn_0100408b;
case 0x100408e: return fn_0100408e;
case 0x1004091: return fn_01004091;
case 0x1004097: return fn_01004097;
case 0x100409c: return fn_0100409c;
case 0x10040a0: return fn_010040a0;
case 0x10040a6: return fn_010040a6;
case 0x10040ac: return fn_010040ac;
case 0x10040b8: return fn_010040b8;
case 0x10040bc: return fn_010040bc;
case 0x10040c1: return fn_010040c1;
case 0x10040cd: return fn_010040cd;
case 0x10040cf: return fn_010040cf;
case 0x10040d8: return fn_010040d8;
case 0x10040db: return fn_010040db;
case 0x10040f4: return fn_010040f4;
case 0x10040ff: return fn_010040ff;
case 0x1004104: return fn_01004104;
case 0x1004109: return fn_01004109;
case 0x100410a: return fn_0100410a;
case 0x1004116: return fn_01004116;
case 0x100412a: return fn_0100412a;
case 0x100412f: return fn_0100412f;
case 0x1004138: return fn_01004138;
case 0x100413a: return fn_0100413a;
case 0x100414a: return fn_0100414a;
case 0x100414f: return fn_0100414f;
case 0x1004152: return fn_01004152;
case 0x1004158: return fn_01004158;
case 0x1004169: return fn_01004169;
case 0x100416a: return fn_0100416a;
case 0x1004170: return fn_01004170;
case 0x1004176: return fn_01004176;
case 0x1004182: return fn_01004182;
case 0x1004189: return fn_01004189;
case 0x1004192: return fn_01004192;
case 0x100419f: return fn_0100419f;
case 0x10041a1: return fn_010041a1;
case 0x10041a3: return fn_010041a3;
case 0x10041a7: return fn_010041a7;
case 0x10041aa: return fn_010041aa;
case 0x10041b4: return fn_010041b4;
case 0x10041b9: return fn_010041b9;
case 0x10041cd: return fn_010041cd;
case 0x10041d6: return fn_010041d6;
case 0x10041e3: return fn_010041e3;
case 0x10041e5: return fn_010041e5;
case 0x10041e7: return fn_010041e7;
case 0x10041eb: return fn_010041eb;
case 0x10041ee: return fn_010041ee;
case 0x10041f8: return fn_010041f8;
case 0x10041fd: return fn_010041fd;
case 0x10041fe: return fn_010041fe;
case 0x1004204: return fn_01004204;
case 0x100423f: return fn_0100423f;
case 0x1004256: return fn_01004256;
case 0x1004280: return fn_01004280;
case 0x100428a: return fn_0100428a;
case 0x1004294: return fn_01004294;
case 0x10042a0: return fn_010042a0;
case 0x10042aa: return fn_010042aa;
case 0x10042b4: return fn_010042b4;
case 0x10042c0: return fn_010042c0;
case 0x10042e0: return fn_010042e0;
case 0x10042ea: return fn_010042ea;
case 0x10042f4: return fn_010042f4;
case 0x1004300: return fn_01004300;
case 0x1004310: return fn_01004310;
case 0x100431e: return fn_0100431e;
default: return nullptr;}}
