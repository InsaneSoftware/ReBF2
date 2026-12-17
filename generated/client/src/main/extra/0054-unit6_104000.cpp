#include "x86.h"
#include "intrinsics.h"
void fn_060d6d49(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f9820u);  /* 060d6d49 MOV EAX,dword ptr [0x60f9820] */
    c->eip = 0x60d6d49u; recomp_jump(c, 0x60d6d4eu); return;
}

void fn_060d6d4e(X86 *RECOMP_CTX c) {
    {   /* 060d6d4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6d4eu; recomp_jump(c, 0x60d6d4fu); return;
}

void fn_060d6d4f(X86 *RECOMP_CTX c) {
    {   /* 060d6d4f CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6d54u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60d6d4fu; recomp_jump(c, 0x60d6d54u); return;
}

void fn_060d6d54(X86 *RECOMP_CTX c) {
    {   /* 060d6d54 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x60d6d54u; recomp_jump(c, 0x60d6d55u); return;
}

void fn_060d6d55(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6d55 RET */
}

void fn_060d6d60(X86 *RECOMP_CTX c) {
    {   /* 060d6d60 CMP byte ptr [0x60f9800],0xff */
        uint32_t ad_ = 0x60f9800u;
        uint32_t a_ = rd8(ad_), b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60d6d60u; recomp_jump(c, 0x60d6d67u); return;
}

void fn_060d6d67(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d6d67u; recomp_jump(c, 0x60d6d75u); return; }  /* 060d6d67 JNE 0x60d6d75 */
    c->eip = 0x60d6d67u; recomp_jump(c, 0x60d6d69u); return;
}

void fn_060d6d69(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f980cu);  /* 060d6d69 MOV EAX,dword ptr [0x60f980c] */
    c->eip = 0x60d6d69u; recomp_jump(c, 0x60d6d6eu); return;
}

void fn_060d6d6e(X86 *RECOMP_CTX c) {
    {   /* 060d6d6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6d6eu; recomp_jump(c, 0x60d6d6fu); return;
}

void fn_060d6d6f(X86 *RECOMP_CTX c) {
    {   /* 060d6d6f CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6d74u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60d6d6fu; recomp_jump(c, 0x60d6d74u); return;
}

void fn_060d6d74(X86 *RECOMP_CTX c) {
    {   /* 060d6d74 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x60d6d74u; recomp_jump(c, 0x60d6d75u); return;
}

void fn_060d6d75(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6d75 RET */
}

void fn_060d6de0(X86 *RECOMP_CTX c) {
    {   /* 060d6de0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6de0u; recomp_jump(c, 0x60d6de1u); return;
}

void fn_060d6de1(X86 *RECOMP_CTX c) {
    {   /* 060d6de1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6de1u; recomp_jump(c, 0x60d6de2u); return;
}

void fn_060d6de2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x60f94c8u;  /* 060d6de2 MOV ESI,0x60f94c8 */
    c->eip = 0x60d6de2u; recomp_jump(c, 0x60d6de7u); return;
}

void fn_060d6de7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x16u;  /* 060d6de7 MOV EDI,0x16 */
    c->eip = 0x60d6de7u; recomp_jump(c, 0x60d6decu); return;
}

void fn_060d6dec(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 060d6dec LEA ESP,dword ptr [ESP] */
    c->eip = 0x60d6decu; recomp_jump(c, 0x60d6df0u); return;
}

void fn_060d6df0(X86 *RECOMP_CTX c) {
    {   /* 060d6df0 SUB ESI,0x10 */
        uint32_t a_ = c->r[6], b_ = 0x10u;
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
    c->eip = 0x60d6df0u; recomp_jump(c, 0x60d6df3u); return;
}

void fn_060d6df3(X86 *RECOMP_CTX c) {
    {   /* 060d6df3 CMP byte ptr [ESI],0xff */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd8(ad_), b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60d6df3u; recomp_jump(c, 0x60d6df6u); return;
}

void fn_060d6df6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d6df6u; recomp_jump(c, 0x60d6e04u); return; }  /* 060d6df6 JNE 0x60d6e04 */
    c->eip = 0x60d6df6u; recomp_jump(c, 0x60d6df8u); return;
}

void fn_060d6df8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 060d6df8 MOV EAX,dword ptr [ESI + 0xc] */
    c->eip = 0x60d6df8u; recomp_jump(c, 0x60d6dfbu); return;
}

void fn_060d6dfb(X86 *RECOMP_CTX c) {
    {   /* 060d6dfb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6dfbu; recomp_jump(c, 0x60d6dfcu); return;
}

void fn_060d6dfc(X86 *RECOMP_CTX c) {
    {   /* 060d6dfc CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6e01u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60d6dfcu; recomp_jump(c, 0x60d6e01u); return;
}

void fn_060d6e01(X86 *RECOMP_CTX c) {
    {   /* 060d6e01 ADD ESP,0x4 */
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
    c->eip = 0x60d6e01u; recomp_jump(c, 0x60d6e04u); return;
}

void fn_060d6e04(X86 *RECOMP_CTX c) {
    {   /* 060d6e04 SUB EDI,0x1 */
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
    c->eip = 0x60d6e04u; recomp_jump(c, 0x60d6e07u); return;
}

void fn_060d6e07(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d6e07u; recomp_jump(c, 0x60d6df0u); return; }  /* 060d6e07 JNE 0x60d6df0 */
    c->eip = 0x60d6e07u; recomp_jump(c, 0x60d6e09u); return;
}

void fn_060d6e09(X86 *RECOMP_CTX c) {
    {   /* 060d6e09 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60d6e09u; recomp_jump(c, 0x60d6e0au); return;
}

void fn_060d6e0a(X86 *RECOMP_CTX c) {
    {   /* 060d6e0a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60d6e0au; recomp_jump(c, 0x60d6e0bu); return;
}

void fn_060d6e0b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6e0b RET */
}

void fn_060d6e10(X86 *RECOMP_CTX c) {
    {   /* 060d6e10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6e10u; recomp_jump(c, 0x60d6e11u); return;
}

void fn_060d6e11(X86 *RECOMP_CTX c) {
    {   /* 060d6e11 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6e11u; recomp_jump(c, 0x60d6e12u); return;
}

void fn_060d6e12(X86 *RECOMP_CTX c) {
    c->r[6] = 0x60f9790u;  /* 060d6e12 MOV ESI,0x60f9790 */
    c->eip = 0x60d6e12u; recomp_jump(c, 0x60d6e17u); return;
}

void fn_060d6e17(X86 *RECOMP_CTX c) {
    c->r[7] = 0x16u;  /* 060d6e17 MOV EDI,0x16 */
    c->eip = 0x60d6e17u; recomp_jump(c, 0x60d6e1cu); return;
}

void fn_060d6e1c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 060d6e1c LEA ESP,dword ptr [ESP] */
    c->eip = 0x60d6e1cu; recomp_jump(c, 0x60d6e20u); return;
}

void fn_060d6e20(X86 *RECOMP_CTX c) {
    {   /* 060d6e20 SUB ESI,0x10 */
        uint32_t a_ = c->r[6], b_ = 0x10u;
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
    c->eip = 0x60d6e20u; recomp_jump(c, 0x60d6e23u); return;
}

void fn_060d6e23(X86 *RECOMP_CTX c) {
    {   /* 060d6e23 CMP byte ptr [ESI],0xff */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd8(ad_), b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60d6e23u; recomp_jump(c, 0x60d6e26u); return;
}

void fn_060d6e26(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d6e26u; recomp_jump(c, 0x60d6e34u); return; }  /* 060d6e26 JNE 0x60d6e34 */
    c->eip = 0x60d6e26u; recomp_jump(c, 0x60d6e28u); return;
}

void fn_060d6e28(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 060d6e28 MOV EAX,dword ptr [ESI + 0xc] */
    c->eip = 0x60d6e28u; recomp_jump(c, 0x60d6e2bu); return;
}

void fn_060d6e2b(X86 *RECOMP_CTX c) {
    {   /* 060d6e2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6e2bu; recomp_jump(c, 0x60d6e2cu); return;
}

void fn_060d6e2c(X86 *RECOMP_CTX c) {
    {   /* 060d6e2c CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6e31u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60d6e2cu; recomp_jump(c, 0x60d6e31u); return;
}

void fn_060d6e31(X86 *RECOMP_CTX c) {
    {   /* 060d6e31 ADD ESP,0x4 */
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
    c->eip = 0x60d6e31u; recomp_jump(c, 0x60d6e34u); return;
}

void fn_060d6e34(X86 *RECOMP_CTX c) {
    {   /* 060d6e34 SUB EDI,0x1 */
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
    c->eip = 0x60d6e34u; recomp_jump(c, 0x60d6e37u); return;
}

void fn_060d6e37(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d6e37u; recomp_jump(c, 0x60d6e20u); return; }  /* 060d6e37 JNE 0x60d6e20 */
    c->eip = 0x60d6e37u; recomp_jump(c, 0x60d6e39u); return;
}

void fn_060d6e39(X86 *RECOMP_CTX c) {
    {   /* 060d6e39 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60d6e39u; recomp_jump(c, 0x60d6e3au); return;
}

void fn_060d6e3a(X86 *RECOMP_CTX c) {
    {   /* 060d6e3a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60d6e3au; recomp_jump(c, 0x60d6e3bu); return;
}

void fn_060d6e3b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6e3b RET */
}

void fn_060d6e40(X86 *RECOMP_CTX c) {
    {   /* 060d6e40 CMP byte ptr [0x60f97b0],0xff */
        uint32_t ad_ = 0x60f97b0u;
        uint32_t a_ = rd8(ad_), b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60d6e40u; recomp_jump(c, 0x60d6e47u); return;
}

void fn_060d6e47(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d6e47u; recomp_jump(c, 0x60d6e55u); return; }  /* 060d6e47 JNE 0x60d6e55 */
    c->eip = 0x60d6e47u; recomp_jump(c, 0x60d6e49u); return;
}

void fn_060d6e49(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f97bcu);  /* 060d6e49 MOV EAX,dword ptr [0x60f97bc] */
    c->eip = 0x60d6e49u; recomp_jump(c, 0x60d6e4eu); return;
}

void fn_060d6e4e(X86 *RECOMP_CTX c) {
    {   /* 060d6e4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6e4eu; recomp_jump(c, 0x60d6e4fu); return;
}

void fn_060d6e4f(X86 *RECOMP_CTX c) {
    {   /* 060d6e4f CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6e54u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60d6e4fu; recomp_jump(c, 0x60d6e54u); return;
}

void fn_060d6e54(X86 *RECOMP_CTX c) {
    {   /* 060d6e54 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x60d6e54u; recomp_jump(c, 0x60d6e55u); return;
}

void fn_060d6e55(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6e55 RET */
}

void fn_060d6e60(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f94ccu;  /* 060d6e60 MOV ECX,0x60f94cc */
    c->eip = 0x60d6e60u; recomp_jump(c, 0x60d6e65u); return;
}

void fn_060d6e65(X86 *RECOMP_CTX c) {
    c->eip = 0x60d6e65u; recomp_jump(c, 0x600ac90u); return;  /* 060d6e65 JMP 0x600ac90 */
}

void fn_060d6e70(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f94c8u;  /* 060d6e70 MOV ECX,0x60f94c8 */
    c->eip = 0x60d6e70u; recomp_jump(c, 0x60d6e75u); return;
}

void fn_060d6e75(X86 *RECOMP_CTX c) {
    c->eip = 0x60d6e75u; recomp_jump(c, 0x608bef0u); return;  /* 060d6e75 JMP 0x608bef0 */
}

void fn_060d6e80(X86 *RECOMP_CTX c) {
    {   /* 060d6e80 CMP byte ptr [0x60f9880],0xff */
        uint32_t ad_ = 0x60f9880u;
        uint32_t a_ = rd8(ad_), b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60d6e80u; recomp_jump(c, 0x60d6e87u); return;
}

void fn_060d6e87(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d6e87u; recomp_jump(c, 0x60d6e95u); return; }  /* 060d6e87 JNE 0x60d6e95 */
    c->eip = 0x60d6e87u; recomp_jump(c, 0x60d6e89u); return;
}

void fn_060d6e89(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f988cu);  /* 060d6e89 MOV EAX,dword ptr [0x60f988c] */
    c->eip = 0x60d6e89u; recomp_jump(c, 0x60d6e8eu); return;
}

void fn_060d6e8e(X86 *RECOMP_CTX c) {
    {   /* 060d6e8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6e8eu; recomp_jump(c, 0x60d6e8fu); return;
}

void fn_060d6e8f(X86 *RECOMP_CTX c) {
    {   /* 060d6e8f CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6e94u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60d6e8fu; recomp_jump(c, 0x60d6e94u); return;
}

void fn_060d6e94(X86 *RECOMP_CTX c) {
    {   /* 060d6e94 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x60d6e94u; recomp_jump(c, 0x60d6e95u); return;
}

void fn_060d6e95(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6e95 RET */
}

void fn_060d6ea0(X86 *RECOMP_CTX c) {
    {   /* 060d6ea0 CMP byte ptr [0x60f98b0],0xff */
        uint32_t ad_ = 0x60f98b0u;
        uint32_t a_ = rd8(ad_), b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60d6ea0u; recomp_jump(c, 0x60d6ea7u); return;
}

void fn_060d6ea7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d6ea7u; recomp_jump(c, 0x60d6eb5u); return; }  /* 060d6ea7 JNE 0x60d6eb5 */
    c->eip = 0x60d6ea7u; recomp_jump(c, 0x60d6ea9u); return;
}

void fn_060d6ea9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f98bcu);  /* 060d6ea9 MOV EAX,dword ptr [0x60f98bc] */
    c->eip = 0x60d6ea9u; recomp_jump(c, 0x60d6eaeu); return;
}

void fn_060d6eae(X86 *RECOMP_CTX c) {
    {   /* 060d6eae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6eaeu; recomp_jump(c, 0x60d6eafu); return;
}

void fn_060d6eaf(X86 *RECOMP_CTX c) {
    {   /* 060d6eaf CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6eb4u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60d6eafu; recomp_jump(c, 0x60d6eb4u); return;
}

void fn_060d6eb4(X86 *RECOMP_CTX c) {
    {   /* 060d6eb4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x60d6eb4u; recomp_jump(c, 0x60d6eb5u); return;
}

void fn_060d6eb5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6eb5 RET */
}

void fn_060d6ec0(X86 *RECOMP_CTX c) {
    {   /* 060d6ec0 CMP byte ptr [0x60f98e0],0xff */
        uint32_t ad_ = 0x60f98e0u;
        uint32_t a_ = rd8(ad_), b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60d6ec0u; recomp_jump(c, 0x60d6ec7u); return;
}

void fn_060d6ec7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d6ec7u; recomp_jump(c, 0x60d6ed5u); return; }  /* 060d6ec7 JNE 0x60d6ed5 */
    c->eip = 0x60d6ec7u; recomp_jump(c, 0x60d6ec9u); return;
}

void fn_060d6ec9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f98ecu);  /* 060d6ec9 MOV EAX,dword ptr [0x60f98ec] */
    c->eip = 0x60d6ec9u; recomp_jump(c, 0x60d6eceu); return;
}

void fn_060d6ece(X86 *RECOMP_CTX c) {
    {   /* 060d6ece PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6eceu; recomp_jump(c, 0x60d6ecfu); return;
}

void fn_060d6ecf(X86 *RECOMP_CTX c) {
    {   /* 060d6ecf CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6ed4u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60d6ecfu; recomp_jump(c, 0x60d6ed4u); return;
}

void fn_060d6ed4(X86 *RECOMP_CTX c) {
    {   /* 060d6ed4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x60d6ed4u; recomp_jump(c, 0x60d6ed5u); return;
}

void fn_060d6ed5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6ed5 RET */
}

void fn_060d6f00(X86 *RECOMP_CTX c) {
    {   /* 060d6f00 CMP byte ptr [0x60f9940],0xff */
        uint32_t ad_ = 0x60f9940u;
        uint32_t a_ = rd8(ad_), b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60d6f00u; recomp_jump(c, 0x60d6f07u); return;
}

void fn_060d6f07(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d6f07u; recomp_jump(c, 0x60d6f15u); return; }  /* 060d6f07 JNE 0x60d6f15 */
    c->eip = 0x60d6f07u; recomp_jump(c, 0x60d6f09u); return;
}

void fn_060d6f09(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f994cu);  /* 060d6f09 MOV EAX,dword ptr [0x60f994c] */
    c->eip = 0x60d6f09u; recomp_jump(c, 0x60d6f0eu); return;
}

void fn_060d6f0e(X86 *RECOMP_CTX c) {
    {   /* 060d6f0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6f0eu; recomp_jump(c, 0x60d6f0fu); return;
}

void fn_060d6f0f(X86 *RECOMP_CTX c) {
    {   /* 060d6f0f CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6f14u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60d6f0fu; recomp_jump(c, 0x60d6f14u); return;
}

void fn_060d6f14(X86 *RECOMP_CTX c) {
    {   /* 060d6f14 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x60d6f14u; recomp_jump(c, 0x60d6f15u); return;
}

void fn_060d6f15(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6f15 RET */
}

void fn_060d6f20(X86 *RECOMP_CTX c) {
    {   /* 060d6f20 CMP byte ptr [0x60f9970],0xff */
        uint32_t ad_ = 0x60f9970u;
        uint32_t a_ = rd8(ad_), b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60d6f20u; recomp_jump(c, 0x60d6f27u); return;
}

void fn_060d6f27(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d6f27u; recomp_jump(c, 0x60d6f35u); return; }  /* 060d6f27 JNE 0x60d6f35 */
    c->eip = 0x60d6f27u; recomp_jump(c, 0x60d6f29u); return;
}

void fn_060d6f29(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f997cu);  /* 060d6f29 MOV EAX,dword ptr [0x60f997c] */
    c->eip = 0x60d6f29u; recomp_jump(c, 0x60d6f2eu); return;
}

void fn_060d6f2e(X86 *RECOMP_CTX c) {
    {   /* 060d6f2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6f2eu; recomp_jump(c, 0x60d6f2fu); return;
}

void fn_060d6f2f(X86 *RECOMP_CTX c) {
    {   /* 060d6f2f CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6f34u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60d6f2fu; recomp_jump(c, 0x60d6f34u); return;
}

void fn_060d6f34(X86 *RECOMP_CTX c) {
    {   /* 060d6f34 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x60d6f34u; recomp_jump(c, 0x60d6f35u); return;
}

void fn_060d6f35(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6f35 RET */
}

void fn_060d6f40(X86 *RECOMP_CTX c) {
    {   /* 060d6f40 CMP byte ptr [0x60f9850],0xff */
        uint32_t ad_ = 0x60f9850u;
        uint32_t a_ = rd8(ad_), b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60d6f40u; recomp_jump(c, 0x60d6f47u); return;
}

void fn_060d6f47(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d6f47u; recomp_jump(c, 0x60d6f55u); return; }  /* 060d6f47 JNE 0x60d6f55 */
    c->eip = 0x60d6f47u; recomp_jump(c, 0x60d6f49u); return;
}

void fn_060d6f49(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f985cu);  /* 060d6f49 MOV EAX,dword ptr [0x60f985c] */
    c->eip = 0x60d6f49u; recomp_jump(c, 0x60d6f4eu); return;
}

void fn_060d6f4e(X86 *RECOMP_CTX c) {
    {   /* 060d6f4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6f4eu; recomp_jump(c, 0x60d6f4fu); return;
}

void fn_060d6f4f(X86 *RECOMP_CTX c) {
    {   /* 060d6f4f CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6f54u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60d6f4fu; recomp_jump(c, 0x60d6f54u); return;
}

void fn_060d6f54(X86 *RECOMP_CTX c) {
    {   /* 060d6f54 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x60d6f54u; recomp_jump(c, 0x60d6f55u); return;
}

void fn_060d6f55(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6f55 RET */
}

void fn_060d6f60(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f9b80u;  /* 060d6f60 MOV ECX,0x60f9b80 */
    c->eip = 0x60d6f60u; recomp_jump(c, 0x60d6f65u); return;
}

void fn_060d6f65(X86 *RECOMP_CTX c) {
    c->eip = 0x60d6f65u; recomp_jump(c, 0x609e800u); return;  /* 060d6f65 JMP 0x609e800 */
}

void fn_060d6f70(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f9b9cu);  /* 060d6f70 MOV EAX,dword ptr [0x60f9b9c] */
    c->eip = 0x60d6f70u; recomp_jump(c, 0x60d6f75u); return;
}

void fn_060d6f75(X86 *RECOMP_CTX c) {
    {   /* 060d6f75 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60d6f75u; recomp_jump(c, 0x60d6f77u); return;
}

void fn_060d6f77(X86 *RECOMP_CTX c) {
    wr32(0x60f9b90u, (uint32_t)(0x60e2d60u));  /* 060d6f77 MOV dword ptr [0x60f9b90],0x60e2d60 */
    c->eip = 0x60d6f77u; recomp_jump(c, 0x60d6f81u); return;
}

void fn_060d6f81(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60d6f81u; recomp_jump(c, 0x60d6f92u); return; }  /* 060d6f81 JE 0x60d6f92 */
    c->eip = 0x60d6f81u; recomp_jump(c, 0x60d6f83u); return;
}

void fn_060d6f83(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 060d6f83 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x60d6f83u; recomp_jump(c, 0x60d6f86u); return;
}

void fn_060d6f86(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 060d6f86 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x60d6f86u; recomp_jump(c, 0x60d6f89u); return;
}

void fn_060d6f89(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[2] + c->r[0] + 0x4u);  /* 060d6f89 LEA ECX,dword ptr [EDX + EAX*0x1 + 0x4] */
    c->eip = 0x60d6f89u; recomp_jump(c, 0x60d6f8du); return;
}

void fn_060d6f8d(X86 *RECOMP_CTX c) {
    {   /* 060d6f8d CALL 0x606f2a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6f92u);
        recomp_call(c, 0x606f2a0u);
    }
    c->eip = 0x60d6f8du; recomp_jump(c, 0x60d6f92u); return;
}

void fn_060d6f92(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f9b90u;  /* 060d6f92 MOV ECX,0x60f9b90 */
    c->eip = 0x60d6f92u; recomp_jump(c, 0x60d6f97u); return;
}

void fn_060d6f97(X86 *RECOMP_CTX c) {
    c->eip = 0x60d6f97u; recomp_jump(c, 0x606f260u); return;  /* 060d6f97 JMP 0x606f260 */
}

void fn_060d6fa0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f9be8u;  /* 060d6fa0 MOV ECX,0x60f9be8 */
    c->eip = 0x60d6fa0u; recomp_jump(c, 0x60d6fa5u); return;
}

void fn_060d6fa5(X86 *RECOMP_CTX c) {
    c->eip = 0x60d6fa5u; recomp_jump(c, 0x60a5830u); return;  /* 060d6fa5 JMP 0x60a5830 */
}

void fn_060d6fb0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f9bccu;  /* 060d6fb0 MOV ECX,0x60f9bcc */
    c->eip = 0x60d6fb0u; recomp_jump(c, 0x60d6fb5u); return;
}

void fn_060d6fb5(X86 *RECOMP_CTX c) {
    c->eip = 0x60d6fb5u; recomp_jump(c, 0x60a5880u); return;  /* 060d6fb5 JMP 0x60a5880 */
}

void fn_060d6fc0(X86 *RECOMP_CTX c) {
    {   /* 060d6fc0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6fc0u; recomp_jump(c, 0x60d6fc2u); return;
}

void fn_060d6fc2(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f9bd8u;  /* 060d6fc2 MOV ECX,0x60f9bd8 */
    c->eip = 0x60d6fc2u; recomp_jump(c, 0x60d6fc7u); return;
}

void fn_060d6fc7(X86 *RECOMP_CTX c) {
    {   /* 060d6fc7 CALL 0x60a5780 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6fccu);
        recomp_call(c, 0x60a5780u);
    }
    c->eip = 0x60d6fc7u; recomp_jump(c, 0x60d6fccu); return;
}

void fn_060d6fcc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6fcc RET */
}

void fn_060d6fd0(X86 *RECOMP_CTX c) {
    {   /* 060d6fd0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6fd0u; recomp_jump(c, 0x60d6fd2u); return;
}

void fn_060d6fd2(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f9bf4u;  /* 060d6fd2 MOV ECX,0x60f9bf4 */
    c->eip = 0x60d6fd2u; recomp_jump(c, 0x60d6fd7u); return;
}

void fn_060d6fd7(X86 *RECOMP_CTX c) {
    {   /* 060d6fd7 CALL 0x60a64f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6fdcu);
        recomp_call(c, 0x60a64f0u);
    }
    c->eip = 0x60d6fd7u; recomp_jump(c, 0x60d6fdcu); return;
}

void fn_060d6fdc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6fdc RET */
}

void fn_060d6fe0(X86 *RECOMP_CTX c) {
    {   /* 060d6fe0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6fe0u; recomp_jump(c, 0x60d6fe2u); return;
}

void fn_060d6fe2(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f9d48u;  /* 060d6fe2 MOV ECX,0x60f9d48 */
    c->eip = 0x60d6fe2u; recomp_jump(c, 0x60d6fe7u); return;
}

void fn_060d6fe7(X86 *RECOMP_CTX c) {
    {   /* 060d6fe7 CALL 0x60a9e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6fecu);
        recomp_call(c, 0x60a9e40u);
    }
    c->eip = 0x60d6fe7u; recomp_jump(c, 0x60d6fecu); return;
}

void fn_060d6fec(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6fec RET */
}

void fn_060d6ff0(X86 *RECOMP_CTX c) {
    {   /* 060d6ff0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6ff0u; recomp_jump(c, 0x60d6ff2u); return;
}

void fn_060d6ff2(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f9d3cu;  /* 060d6ff2 MOV ECX,0x60f9d3c */
    c->eip = 0x60d6ff2u; recomp_jump(c, 0x60d6ff7u); return;
}

void fn_060d6ff7(X86 *RECOMP_CTX c) {
    {   /* 060d6ff7 CALL 0x6097240 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6ffcu);
        recomp_call(c, 0x6097240u);
    }
    c->eip = 0x60d6ff7u; recomp_jump(c, 0x60d6ffcu); return;
}

void fn_060d6ffc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6ffc RET */
}
