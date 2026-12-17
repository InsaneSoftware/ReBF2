#include "x86.h"
#include "intrinsics.h"
void fn_008789d7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 008789d7 MOV EDI,0x1b */
    c->eip = 0x8789d7u; recomp_jump(c, 0x8789dcu); return;
}

void fn_008789dc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 008789dc LEA ESP,dword ptr [ESP] */
    c->eip = 0x8789dcu; recomp_jump(c, 0x8789e0u); return;
}

void fn_008789e0(X86 *RECOMP_CTX c) {
    {   /* 008789e0 SUB ESI,0x1c */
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
    c->eip = 0x8789e0u; recomp_jump(c, 0x8789e3u); return;
}

void fn_008789e3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 008789e3 MOV ECX,ESI */
    c->eip = 0x8789e3u; recomp_jump(c, 0x8789e5u); return;
}

void fn_008789e5(X86 *RECOMP_CTX c) {
    {   /* 008789e5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x8789ebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x8789e5u; recomp_jump(c, 0x8789ebu); return;
}

void fn_008789eb(X86 *RECOMP_CTX c) {
    {   /* 008789eb SUB EDI,0x1 */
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
    c->eip = 0x8789ebu; recomp_jump(c, 0x8789eeu); return;
}

void fn_008789ee(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x8789eeu; recomp_jump(c, 0x8789e0u); return; }  /* 008789ee JNE 0x8789e0 */
    c->eip = 0x8789eeu; recomp_jump(c, 0x8789f0u); return;
}

void fn_008789f0(X86 *RECOMP_CTX c) {
    {   /* 008789f0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x8789f0u; recomp_jump(c, 0x8789f1u); return;
}

void fn_008789f1(X86 *RECOMP_CTX c) {
    {   /* 008789f1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8789f1u; recomp_jump(c, 0x8789f2u); return;
}

void fn_008789f2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008789f2 RET */
}

void fn_00878a00(X86 *RECOMP_CTX c) {
    {   /* 00878a00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878a00u; recomp_jump(c, 0x878a01u); return;
}

void fn_00878a01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00878a01 MOV EBP,ESP */
    c->eip = 0x878a01u; recomp_jump(c, 0x878a03u); return;
}

void fn_00878a03(X86 *RECOMP_CTX c) {
    {   /* 00878a03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878a03u; recomp_jump(c, 0x878a04u); return;
}

void fn_00878a04(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9ed640u);  /* 00878a04 MOV EAX,dword ptr [0x9ed640] */
    c->eip = 0x878a04u; recomp_jump(c, 0x878a09u); return;
}

void fn_00878a09(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 00878a09 MOV ECX,dword ptr [EAX] */
    c->eip = 0x878a09u; recomp_jump(c, 0x878a0bu); return;
}

void fn_00878a0b(X86 *RECOMP_CTX c) {
    {   /* 00878a0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878a0bu; recomp_jump(c, 0x878a0cu); return;
}

void fn_00878a0c(X86 *RECOMP_CTX c) {
    {   /* 00878a0c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878a0cu; recomp_jump(c, 0x878a0du); return;
}

void fn_00878a0d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00878a0d LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x878a0du; recomp_jump(c, 0x878a10u); return;
}

void fn_00878a10(X86 *RECOMP_CTX c) {
    {   /* 00878a10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878a10u; recomp_jump(c, 0x878a11u); return;
}

void fn_00878a11(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9ed63cu;  /* 00878a11 MOV ECX,0x9ed63c */
    c->eip = 0x878a11u; recomp_jump(c, 0x878a16u); return;
}

void fn_00878a16(X86 *RECOMP_CTX c) {
    {   /* 00878a16 CALL 0x5c33b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x878a1bu);
        recomp_call(c, 0x5c33b0u);
    }
    c->eip = 0x878a16u; recomp_jump(c, 0x878a1bu); return;
}

void fn_00878a1b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ed640u);  /* 00878a1b MOV ECX,dword ptr [0x9ed640] */
    c->eip = 0x878a1bu; recomp_jump(c, 0x878a21u); return;
}

void fn_00878a21(X86 *RECOMP_CTX c) {
    {   /* 00878a21 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878a21u; recomp_jump(c, 0x878a22u); return;
}

void fn_00878a22(X86 *RECOMP_CTX c) {
    {   /* 00878a22 CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x878a27u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x878a22u; recomp_jump(c, 0x878a27u); return;
}

void fn_00878a27(X86 *RECOMP_CTX c) {
    {   /* 00878a27 ADD ESP,0x4 */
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
    c->eip = 0x878a27u; recomp_jump(c, 0x878a2au); return;
}

void fn_00878a2a(X86 *RECOMP_CTX c) {
    {   /* 00878a2a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878a2au; recomp_jump(c, 0x878a2cu); return;
}

void fn_00878a2c(X86 *RECOMP_CTX c) {
    wr32(0x9ed640u, (uint32_t)(c->r[0]));  /* 00878a2c MOV dword ptr [0x9ed640],EAX */
    c->eip = 0x878a2cu; recomp_jump(c, 0x878a31u); return;
}

void fn_00878a31(X86 *RECOMP_CTX c) {
    wr32(0x9ed644u, (uint32_t)(c->r[0]));  /* 00878a31 MOV dword ptr [0x9ed644],EAX */
    c->eip = 0x878a31u; recomp_jump(c, 0x878a36u); return;
}

void fn_00878a36(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00878a36 MOV ESP,EBP */
    c->eip = 0x878a36u; recomp_jump(c, 0x878a38u); return;
}

void fn_00878a38(X86 *RECOMP_CTX c) {
    {   /* 00878a38 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x878a38u; recomp_jump(c, 0x878a39u); return;
}

void fn_00878a39(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878a39 RET */
}

void fn_00878a40(X86 *RECOMP_CTX c) {
    {   /* 00878a40 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878a40u; recomp_jump(c, 0x878a41u); return;
}

void fn_00878a41(X86 *RECOMP_CTX c) {
    {   /* 00878a41 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878a41u; recomp_jump(c, 0x878a42u); return;
}

void fn_00878a42(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9ed9bcu;  /* 00878a42 MOV ESI,0x9ed9bc */
    c->eip = 0x878a42u; recomp_jump(c, 0x878a47u); return;
}

void fn_00878a47(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00878a47 MOV EDI,0x1b */
    c->eip = 0x878a47u; recomp_jump(c, 0x878a4cu); return;
}

void fn_00878a4c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00878a4c LEA ESP,dword ptr [ESP] */
    c->eip = 0x878a4cu; recomp_jump(c, 0x878a50u); return;
}

void fn_00878a50(X86 *RECOMP_CTX c) {
    {   /* 00878a50 SUB ESI,0x1c */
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
    c->eip = 0x878a50u; recomp_jump(c, 0x878a53u); return;
}

void fn_00878a53(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00878a53 MOV ECX,ESI */
    c->eip = 0x878a53u; recomp_jump(c, 0x878a55u); return;
}

void fn_00878a55(X86 *RECOMP_CTX c) {
    {   /* 00878a55 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x878a5bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x878a55u; recomp_jump(c, 0x878a5bu); return;
}

void fn_00878a5b(X86 *RECOMP_CTX c) {
    {   /* 00878a5b SUB EDI,0x1 */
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
    c->eip = 0x878a5bu; recomp_jump(c, 0x878a5eu); return;
}

void fn_00878a5e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x878a5eu; recomp_jump(c, 0x878a50u); return; }  /* 00878a5e JNE 0x878a50 */
    c->eip = 0x878a5eu; recomp_jump(c, 0x878a60u); return;
}

void fn_00878a60(X86 *RECOMP_CTX c) {
    {   /* 00878a60 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x878a60u; recomp_jump(c, 0x878a61u); return;
}

void fn_00878a61(X86 *RECOMP_CTX c) {
    {   /* 00878a61 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x878a61u; recomp_jump(c, 0x878a62u); return;
}

void fn_00878a62(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878a62 RET */
}

void fn_00878a70(X86 *RECOMP_CTX c) {
    {   /* 00878a70 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878a70u; recomp_jump(c, 0x878a71u); return;
}

void fn_00878a71(X86 *RECOMP_CTX c) {
    {   /* 00878a71 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878a71u; recomp_jump(c, 0x878a72u); return;
}

void fn_00878a72(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9edd9cu;  /* 00878a72 MOV ESI,0x9edd9c */
    c->eip = 0x878a72u; recomp_jump(c, 0x878a77u); return;
}

void fn_00878a77(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00878a77 MOV EDI,0x1b */
    c->eip = 0x878a77u; recomp_jump(c, 0x878a7cu); return;
}

void fn_00878a7c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00878a7c LEA ESP,dword ptr [ESP] */
    c->eip = 0x878a7cu; recomp_jump(c, 0x878a80u); return;
}

void fn_00878a80(X86 *RECOMP_CTX c) {
    {   /* 00878a80 SUB ESI,0x1c */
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
    c->eip = 0x878a80u; recomp_jump(c, 0x878a83u); return;
}

void fn_00878a83(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00878a83 MOV ECX,ESI */
    c->eip = 0x878a83u; recomp_jump(c, 0x878a85u); return;
}

void fn_00878a85(X86 *RECOMP_CTX c) {
    {   /* 00878a85 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x878a8bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x878a85u; recomp_jump(c, 0x878a8bu); return;
}

void fn_00878a8b(X86 *RECOMP_CTX c) {
    {   /* 00878a8b SUB EDI,0x1 */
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
    c->eip = 0x878a8bu; recomp_jump(c, 0x878a8eu); return;
}

void fn_00878a8e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x878a8eu; recomp_jump(c, 0x878a80u); return; }  /* 00878a8e JNE 0x878a80 */
    c->eip = 0x878a8eu; recomp_jump(c, 0x878a90u); return;
}

void fn_00878a90(X86 *RECOMP_CTX c) {
    {   /* 00878a90 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x878a90u; recomp_jump(c, 0x878a91u); return;
}

void fn_00878a91(X86 *RECOMP_CTX c) {
    {   /* 00878a91 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x878a91u; recomp_jump(c, 0x878a92u); return;
}

void fn_00878a92(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878a92 RET */
}

void fn_00878aa0(X86 *RECOMP_CTX c) {
    {   /* 00878aa0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878aa0u; recomp_jump(c, 0x878aa1u); return;
}

void fn_00878aa1(X86 *RECOMP_CTX c) {
    {   /* 00878aa1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878aa1u; recomp_jump(c, 0x878aa2u); return;
}

void fn_00878aa2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9ee0a4u;  /* 00878aa2 MOV ESI,0x9ee0a4 */
    c->eip = 0x878aa2u; recomp_jump(c, 0x878aa7u); return;
}

void fn_00878aa7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00878aa7 MOV EDI,0x1b */
    c->eip = 0x878aa7u; recomp_jump(c, 0x878aacu); return;
}

void fn_00878aac(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00878aac LEA ESP,dword ptr [ESP] */
    c->eip = 0x878aacu; recomp_jump(c, 0x878ab0u); return;
}

void fn_00878ab0(X86 *RECOMP_CTX c) {
    {   /* 00878ab0 SUB ESI,0x1c */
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
    c->eip = 0x878ab0u; recomp_jump(c, 0x878ab3u); return;
}

void fn_00878ab3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00878ab3 MOV ECX,ESI */
    c->eip = 0x878ab3u; recomp_jump(c, 0x878ab5u); return;
}

void fn_00878ab5(X86 *RECOMP_CTX c) {
    {   /* 00878ab5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x878abbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x878ab5u; recomp_jump(c, 0x878abbu); return;
}

void fn_00878abb(X86 *RECOMP_CTX c) {
    {   /* 00878abb SUB EDI,0x1 */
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
    c->eip = 0x878abbu; recomp_jump(c, 0x878abeu); return;
}

void fn_00878abe(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x878abeu; recomp_jump(c, 0x878ab0u); return; }  /* 00878abe JNE 0x878ab0 */
    c->eip = 0x878abeu; recomp_jump(c, 0x878ac0u); return;
}

void fn_00878ac0(X86 *RECOMP_CTX c) {
    {   /* 00878ac0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x878ac0u; recomp_jump(c, 0x878ac1u); return;
}

void fn_00878ac1(X86 *RECOMP_CTX c) {
    {   /* 00878ac1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x878ac1u; recomp_jump(c, 0x878ac2u); return;
}

void fn_00878ac2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878ac2 RET */
}

void fn_00878ad0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9ee188u;  /* 00878ad0 MOV ECX,0x9ee188 */
    c->eip = 0x878ad0u; recomp_jump(c, 0x878ad5u); return;
}

void fn_00878ad5(X86 *RECOMP_CTX c) {
L_00878ad5: ;
    {   /* 00878ad5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x878ad5u && t_ < 0x878adbu) {
        switch (t_) {
        case 0x878ad5u: RECOMP_BACKEDGE(c); goto L_00878ad5;
        default: break;
        }
        }
        c->eip = 0x878ad5u; recomp_jump(c, t_); return;
    }
}

void fn_00878ae0(X86 *RECOMP_CTX c) {
    {   /* 00878ae0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878ae0u; recomp_jump(c, 0x878ae1u); return;
}

void fn_00878ae1(X86 *RECOMP_CTX c) {
    {   /* 00878ae1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878ae1u; recomp_jump(c, 0x878ae2u); return;
}

void fn_00878ae2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9ee4dcu;  /* 00878ae2 MOV ESI,0x9ee4dc */
    c->eip = 0x878ae2u; recomp_jump(c, 0x878ae7u); return;
}

void fn_00878ae7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00878ae7 MOV EDI,0x1b */
    c->eip = 0x878ae7u; recomp_jump(c, 0x878aecu); return;
}

void fn_00878aec(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00878aec LEA ESP,dword ptr [ESP] */
    c->eip = 0x878aecu; recomp_jump(c, 0x878af0u); return;
}

void fn_00878af0(X86 *RECOMP_CTX c) {
    {   /* 00878af0 SUB ESI,0x1c */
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
    c->eip = 0x878af0u; recomp_jump(c, 0x878af3u); return;
}

void fn_00878af3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00878af3 MOV ECX,ESI */
    c->eip = 0x878af3u; recomp_jump(c, 0x878af5u); return;
}

void fn_00878af5(X86 *RECOMP_CTX c) {
    {   /* 00878af5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x878afbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x878af5u; recomp_jump(c, 0x878afbu); return;
}

void fn_00878afb(X86 *RECOMP_CTX c) {
    {   /* 00878afb SUB EDI,0x1 */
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
    c->eip = 0x878afbu; recomp_jump(c, 0x878afeu); return;
}

void fn_00878afe(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x878afeu; recomp_jump(c, 0x878af0u); return; }  /* 00878afe JNE 0x878af0 */
    c->eip = 0x878afeu; recomp_jump(c, 0x878b00u); return;
}

void fn_00878b00(X86 *RECOMP_CTX c) {
    {   /* 00878b00 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x878b00u; recomp_jump(c, 0x878b01u); return;
}

void fn_00878b01(X86 *RECOMP_CTX c) {
    {   /* 00878b01 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x878b01u; recomp_jump(c, 0x878b02u); return;
}

void fn_00878b02(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878b02 RET */
}

void fn_00878b10(X86 *RECOMP_CTX c) {
    {   /* 00878b10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878b10u; recomp_jump(c, 0x878b11u); return;
}

void fn_00878b11(X86 *RECOMP_CTX c) {
    {   /* 00878b11 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878b11u; recomp_jump(c, 0x878b12u); return;
}

void fn_00878b12(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9ee82cu;  /* 00878b12 MOV ESI,0x9ee82c */
    c->eip = 0x878b12u; recomp_jump(c, 0x878b17u); return;
}

void fn_00878b17(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00878b17 MOV EDI,0x1b */
    c->eip = 0x878b17u; recomp_jump(c, 0x878b1cu); return;
}

void fn_00878b1c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00878b1c LEA ESP,dword ptr [ESP] */
    c->eip = 0x878b1cu; recomp_jump(c, 0x878b20u); return;
}

void fn_00878b20(X86 *RECOMP_CTX c) {
    {   /* 00878b20 SUB ESI,0x1c */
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
    c->eip = 0x878b20u; recomp_jump(c, 0x878b23u); return;
}

void fn_00878b23(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00878b23 MOV ECX,ESI */
    c->eip = 0x878b23u; recomp_jump(c, 0x878b25u); return;
}

void fn_00878b25(X86 *RECOMP_CTX c) {
    {   /* 00878b25 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x878b2bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x878b25u; recomp_jump(c, 0x878b2bu); return;
}

void fn_00878b2b(X86 *RECOMP_CTX c) {
    {   /* 00878b2b SUB EDI,0x1 */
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
    c->eip = 0x878b2bu; recomp_jump(c, 0x878b2eu); return;
}

void fn_00878b2e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x878b2eu; recomp_jump(c, 0x878b20u); return; }  /* 00878b2e JNE 0x878b20 */
    c->eip = 0x878b2eu; recomp_jump(c, 0x878b30u); return;
}

void fn_00878b30(X86 *RECOMP_CTX c) {
    {   /* 00878b30 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x878b30u; recomp_jump(c, 0x878b31u); return;
}

void fn_00878b31(X86 *RECOMP_CTX c) {
    {   /* 00878b31 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x878b31u; recomp_jump(c, 0x878b32u); return;
}

void fn_00878b32(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878b32 RET */
}

void fn_00878b40(X86 *RECOMP_CTX c) {
    {   /* 00878b40 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878b40u; recomp_jump(c, 0x878b41u); return;
}

void fn_00878b41(X86 *RECOMP_CTX c) {
    {   /* 00878b41 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878b41u; recomp_jump(c, 0x878b42u); return;
}

void fn_00878b42(X86 *RECOMP_CTX c) {
    {   /* 00878b42 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878b42u; recomp_jump(c, 0x878b43u); return;
}

void fn_00878b43(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9ee858u;  /* 00878b43 MOV ESI,0x9ee858 */
    c->eip = 0x878b43u; recomp_jump(c, 0x878b48u); return;
}

void fn_00878b48(X86 *RECOMP_CTX c) {
    c->r[3] = 0x2u;  /* 00878b48 MOV EBX,0x2 */
    c->eip = 0x878b48u; recomp_jump(c, 0x878b4du); return;
}

void fn_00878b4d(X86 *RECOMP_CTX c) {
    {   /* 00878b4d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878b4du; recomp_jump(c, 0x878b4fu); return;
}

void fn_00878b4f(X86 *RECOMP_CTX c) {
    ;  /* 00878b4f NOP */
    c->eip = 0x878b4fu; recomp_jump(c, 0x878b50u); return;
}

void fn_00878b50(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xfffffff0u));  /* 00878b50 MOV EAX,dword ptr [ESI + -0x10] */
    c->eip = 0x878b50u; recomp_jump(c, 0x878b53u); return;
}

void fn_00878b53(X86 *RECOMP_CTX c) {
    {   /* 00878b53 SUB ESI,0x10 */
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
    c->eip = 0x878b53u; recomp_jump(c, 0x878b56u); return;
}

void fn_00878b56(X86 *RECOMP_CTX c) {
    {   /* 00878b56 CMP EAX,EDI */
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
    c->eip = 0x878b56u; recomp_jump(c, 0x878b58u); return;
}

void fn_00878b58(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x878b58u; recomp_jump(c, 0x878b63u); return; }  /* 00878b58 JE 0x878b63 */
    c->eip = 0x878b58u; recomp_jump(c, 0x878b5au); return;
}

void fn_00878b5a(X86 *RECOMP_CTX c) {
    {   /* 00878b5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878b5au; recomp_jump(c, 0x878b5bu); return;
}

void fn_00878b5b(X86 *RECOMP_CTX c) {
    {   /* 00878b5b CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x878b60u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x878b5bu; recomp_jump(c, 0x878b60u); return;
}

void fn_00878b60(X86 *RECOMP_CTX c) {
    {   /* 00878b60 ADD ESP,0x4 */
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
    c->eip = 0x878b60u; recomp_jump(c, 0x878b63u); return;
}

void fn_00878b63(X86 *RECOMP_CTX c) {
    {   /* 00878b63 SUB EBX,0x1 */
        uint32_t a_ = c->r[3], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878b63u; recomp_jump(c, 0x878b66u); return;
}

void fn_00878b66(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 00878b66 MOV dword ptr [ESI],EDI */
    c->eip = 0x878b66u; recomp_jump(c, 0x878b68u); return;
}

void fn_00878b68(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 00878b68 MOV dword ptr [ESI + 0x4],EDI */
    c->eip = 0x878b68u; recomp_jump(c, 0x878b6bu); return;
}

void fn_00878b6b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[7]));  /* 00878b6b MOV dword ptr [ESI + 0x8],EDI */
    c->eip = 0x878b6bu; recomp_jump(c, 0x878b6eu); return;
}

void fn_00878b6e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x878b6eu; recomp_jump(c, 0x878b50u); return; }  /* 00878b6e JNE 0x878b50 */
    c->eip = 0x878b6eu; recomp_jump(c, 0x878b70u); return;
}

void fn_00878b70(X86 *RECOMP_CTX c) {
    {   /* 00878b70 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x878b70u; recomp_jump(c, 0x878b71u); return;
}

void fn_00878b71(X86 *RECOMP_CTX c) {
    {   /* 00878b71 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x878b71u; recomp_jump(c, 0x878b72u); return;
}

void fn_00878b72(X86 *RECOMP_CTX c) {
    {   /* 00878b72 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x878b72u; recomp_jump(c, 0x878b73u); return;
}

void fn_00878b73(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878b73 RET */
}

void fn_00878b80(X86 *RECOMP_CTX c) {
    {   /* 00878b80 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878b80u; recomp_jump(c, 0x878b81u); return;
}

void fn_00878b81(X86 *RECOMP_CTX c) {
    {   /* 00878b81 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878b81u; recomp_jump(c, 0x878b82u); return;
}

void fn_00878b82(X86 *RECOMP_CTX c) {
    {   /* 00878b82 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878b82u; recomp_jump(c, 0x878b83u); return;
}

void fn_00878b83(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9ee514u;  /* 00878b83 MOV ESI,0x9ee514 */
    c->eip = 0x878b83u; recomp_jump(c, 0x878b88u); return;
}

void fn_00878b88(X86 *RECOMP_CTX c) {
    c->r[3] = 0x2u;  /* 00878b88 MOV EBX,0x2 */
    c->eip = 0x878b88u; recomp_jump(c, 0x878b8du); return;
}

void fn_00878b8d(X86 *RECOMP_CTX c) {
    {   /* 00878b8d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878b8du; recomp_jump(c, 0x878b8fu); return;
}

void fn_00878b8f(X86 *RECOMP_CTX c) {
    ;  /* 00878b8f NOP */
    c->eip = 0x878b8fu; recomp_jump(c, 0x878b90u); return;
}

void fn_00878b90(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xfffffff0u));  /* 00878b90 MOV EAX,dword ptr [ESI + -0x10] */
    c->eip = 0x878b90u; recomp_jump(c, 0x878b93u); return;
}

void fn_00878b93(X86 *RECOMP_CTX c) {
    {   /* 00878b93 SUB ESI,0x10 */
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
    c->eip = 0x878b93u; recomp_jump(c, 0x878b96u); return;
}

void fn_00878b96(X86 *RECOMP_CTX c) {
    {   /* 00878b96 CMP EAX,EDI */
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
    c->eip = 0x878b96u; recomp_jump(c, 0x878b98u); return;
}

void fn_00878b98(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x878b98u; recomp_jump(c, 0x878ba3u); return; }  /* 00878b98 JE 0x878ba3 */
    c->eip = 0x878b98u; recomp_jump(c, 0x878b9au); return;
}

void fn_00878b9a(X86 *RECOMP_CTX c) {
    {   /* 00878b9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878b9au; recomp_jump(c, 0x878b9bu); return;
}

void fn_00878b9b(X86 *RECOMP_CTX c) {
    {   /* 00878b9b CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x878ba0u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x878b9bu; recomp_jump(c, 0x878ba0u); return;
}

void fn_00878ba0(X86 *RECOMP_CTX c) {
    {   /* 00878ba0 ADD ESP,0x4 */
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
    c->eip = 0x878ba0u; recomp_jump(c, 0x878ba3u); return;
}

void fn_00878ba3(X86 *RECOMP_CTX c) {
    {   /* 00878ba3 SUB EBX,0x1 */
        uint32_t a_ = c->r[3], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878ba3u; recomp_jump(c, 0x878ba6u); return;
}

void fn_00878ba6(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 00878ba6 MOV dword ptr [ESI],EDI */
    c->eip = 0x878ba6u; recomp_jump(c, 0x878ba8u); return;
}

void fn_00878ba8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 00878ba8 MOV dword ptr [ESI + 0x4],EDI */
    c->eip = 0x878ba8u; recomp_jump(c, 0x878babu); return;
}

void fn_00878bab(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[7]));  /* 00878bab MOV dword ptr [ESI + 0x8],EDI */
    c->eip = 0x878babu; recomp_jump(c, 0x878baeu); return;
}

void fn_00878bae(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x878baeu; recomp_jump(c, 0x878b90u); return; }  /* 00878bae JNE 0x878b90 */
    c->eip = 0x878baeu; recomp_jump(c, 0x878bb0u); return;
}

void fn_00878bb0(X86 *RECOMP_CTX c) {
    {   /* 00878bb0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x878bb0u; recomp_jump(c, 0x878bb1u); return;
}

void fn_00878bb1(X86 *RECOMP_CTX c) {
    {   /* 00878bb1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x878bb1u; recomp_jump(c, 0x878bb2u); return;
}

void fn_00878bb2(X86 *RECOMP_CTX c) {
    {   /* 00878bb2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x878bb2u; recomp_jump(c, 0x878bb3u); return;
}

void fn_00878bb3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878bb3 RET */
}

void fn_00878bc0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9ee9fcu);  /* 00878bc0 MOV EAX,dword ptr [0x9ee9fc] */
    c->eip = 0x878bc0u; recomp_jump(c, 0x878bc5u); return;
}

void fn_00878bc5(X86 *RECOMP_CTX c) {
    {   /* 00878bc5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878bc5u; recomp_jump(c, 0x878bc7u); return;
}

void fn_00878bc7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x878bc7u; recomp_jump(c, 0x878bd2u); return; }  /* 00878bc7 JE 0x878bd2 */
    c->eip = 0x878bc7u; recomp_jump(c, 0x878bc9u); return;
}

void fn_00878bc9(X86 *RECOMP_CTX c) {
    {   /* 00878bc9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878bc9u; recomp_jump(c, 0x878bcau); return;
}

void fn_00878bca(X86 *RECOMP_CTX c) {
    {   /* 00878bca CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x878bcfu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x878bcau; recomp_jump(c, 0x878bcfu); return;
}

void fn_00878bcf(X86 *RECOMP_CTX c) {
    {   /* 00878bcf ADD ESP,0x4 */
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
    c->eip = 0x878bcfu; recomp_jump(c, 0x878bd2u); return;
}

void fn_00878bd2(X86 *RECOMP_CTX c) {
    wr32(0x9ee9fcu, (uint32_t)(0x0u));  /* 00878bd2 MOV dword ptr [0x9ee9fc],0x0 */
    c->eip = 0x878bd2u; recomp_jump(c, 0x878bdcu); return;
}

void fn_00878bdc(X86 *RECOMP_CTX c) {
    wr32(0x9eea00u, (uint32_t)(0x0u));  /* 00878bdc MOV dword ptr [0x9eea00],0x0 */
    c->eip = 0x878bdcu; recomp_jump(c, 0x878be6u); return;
}

void fn_00878be6(X86 *RECOMP_CTX c) {
    wr32(0x9eea04u, (uint32_t)(0x0u));  /* 00878be6 MOV dword ptr [0x9eea04],0x0 */
    c->eip = 0x878be6u; recomp_jump(c, 0x878bf0u); return;
}

void fn_00878bf0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878bf0 RET */
}

void fn_00878c00(X86 *RECOMP_CTX c) {
    {   /* 00878c00 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878c00u; recomp_jump(c, 0x878c01u); return;
}

void fn_00878c01(X86 *RECOMP_CTX c) {
    {   /* 00878c01 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878c01u; recomp_jump(c, 0x878c02u); return;
}

void fn_00878c02(X86 *RECOMP_CTX c) {
    {   /* 00878c02 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878c02u; recomp_jump(c, 0x878c03u); return;
}

void fn_00878c03(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9ee8d8u;  /* 00878c03 MOV ESI,0x9ee8d8 */
    c->eip = 0x878c03u; recomp_jump(c, 0x878c08u); return;
}

void fn_00878c08(X86 *RECOMP_CTX c) {
    c->r[3] = 0x2u;  /* 00878c08 MOV EBX,0x2 */
    c->eip = 0x878c08u; recomp_jump(c, 0x878c0du); return;
}

void fn_00878c0d(X86 *RECOMP_CTX c) {
    {   /* 00878c0d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878c0du; recomp_jump(c, 0x878c0fu); return;
}

void fn_00878c0f(X86 *RECOMP_CTX c) {
    ;  /* 00878c0f NOP */
    c->eip = 0x878c0fu; recomp_jump(c, 0x878c10u); return;
}

void fn_00878c10(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xfffffff0u));  /* 00878c10 MOV EAX,dword ptr [ESI + -0x10] */
    c->eip = 0x878c10u; recomp_jump(c, 0x878c13u); return;
}

void fn_00878c13(X86 *RECOMP_CTX c) {
    {   /* 00878c13 SUB ESI,0x10 */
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
    c->eip = 0x878c13u; recomp_jump(c, 0x878c16u); return;
}

void fn_00878c16(X86 *RECOMP_CTX c) {
    {   /* 00878c16 CMP EAX,EDI */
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
    c->eip = 0x878c16u; recomp_jump(c, 0x878c18u); return;
}

void fn_00878c18(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x878c18u; recomp_jump(c, 0x878c23u); return; }  /* 00878c18 JE 0x878c23 */
    c->eip = 0x878c18u; recomp_jump(c, 0x878c1au); return;
}

void fn_00878c1a(X86 *RECOMP_CTX c) {
    {   /* 00878c1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878c1au; recomp_jump(c, 0x878c1bu); return;
}

void fn_00878c1b(X86 *RECOMP_CTX c) {
    {   /* 00878c1b CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x878c20u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x878c1bu; recomp_jump(c, 0x878c20u); return;
}

void fn_00878c20(X86 *RECOMP_CTX c) {
    {   /* 00878c20 ADD ESP,0x4 */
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
    c->eip = 0x878c20u; recomp_jump(c, 0x878c23u); return;
}

void fn_00878c23(X86 *RECOMP_CTX c) {
    {   /* 00878c23 SUB EBX,0x1 */
        uint32_t a_ = c->r[3], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878c23u; recomp_jump(c, 0x878c26u); return;
}

void fn_00878c26(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 00878c26 MOV dword ptr [ESI],EDI */
    c->eip = 0x878c26u; recomp_jump(c, 0x878c28u); return;
}

void fn_00878c28(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 00878c28 MOV dword ptr [ESI + 0x4],EDI */
    c->eip = 0x878c28u; recomp_jump(c, 0x878c2bu); return;
}

void fn_00878c2b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[7]));  /* 00878c2b MOV dword ptr [ESI + 0x8],EDI */
    c->eip = 0x878c2bu; recomp_jump(c, 0x878c2eu); return;
}

void fn_00878c2e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x878c2eu; recomp_jump(c, 0x878c10u); return; }  /* 00878c2e JNE 0x878c10 */
    c->eip = 0x878c2eu; recomp_jump(c, 0x878c30u); return;
}

void fn_00878c30(X86 *RECOMP_CTX c) {
    {   /* 00878c30 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x878c30u; recomp_jump(c, 0x878c31u); return;
}

void fn_00878c31(X86 *RECOMP_CTX c) {
    {   /* 00878c31 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x878c31u; recomp_jump(c, 0x878c32u); return;
}

void fn_00878c32(X86 *RECOMP_CTX c) {
    {   /* 00878c32 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x878c32u; recomp_jump(c, 0x878c33u); return;
}

void fn_00878c33(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878c33 RET */
}

void fn_00878c40(X86 *RECOMP_CTX c) {
    {   /* 00878c40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878c40u; recomp_jump(c, 0x878c41u); return;
}

void fn_00878c41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00878c41 MOV EBP,ESP */
    c->eip = 0x878c41u; recomp_jump(c, 0x878c43u); return;
}

void fn_00878c43(X86 *RECOMP_CTX c) {
    {   /* 00878c43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878c43u; recomp_jump(c, 0x878c44u); return;
}

void fn_00878c44(X86 *RECOMP_CTX c) {
    {   /* 00878c44 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878c44u; recomp_jump(c, 0x878c45u); return;
}

void fn_00878c45(X86 *RECOMP_CTX c) {
    {   /* 00878c45 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878c45u; recomp_jump(c, 0x878c46u); return;
}

void fn_00878c46(X86 *RECOMP_CTX c) {
    {   /* 00878c46 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878c46u; recomp_jump(c, 0x878c47u); return;
}

void fn_00878c47(X86 *RECOMP_CTX c) {
    c->r[7] = 0x9ee8fcu;  /* 00878c47 MOV EDI,0x9ee8fc */
    c->eip = 0x878c47u; recomp_jump(c, 0x878c4cu); return;
}

void fn_00878c4c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00878c4c MOV dword ptr [EBP + -0x4],0x2 */
    c->eip = 0x878c4cu; recomp_jump(c, 0x878c53u); return;
}

void fn_00878c53(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[7] + 0xfffffff0u));  /* 00878c53 MOV ESI,dword ptr [EDI + -0x10] */
    c->eip = 0x878c53u; recomp_jump(c, 0x878c56u); return;
}

void fn_00878c56(X86 *RECOMP_CTX c) {
    {   /* 00878c56 SUB EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    c->eip = 0x878c56u; recomp_jump(c, 0x878c59u); return;
}

void fn_00878c59(X86 *RECOMP_CTX c) {
    {   /* 00878c59 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878c59u; recomp_jump(c, 0x878c5bu); return;
}

void fn_00878c5b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x878c5bu; recomp_jump(c, 0x878c8au); return; }  /* 00878c5b JE 0x878c8a */
    c->eip = 0x878c5bu; recomp_jump(c, 0x878c5du); return;
}

void fn_00878c5d(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[7] + 0x4u));  /* 00878c5d MOV EBX,dword ptr [EDI + 0x4] */
    c->eip = 0x878c5du; recomp_jump(c, 0x878c60u); return;
}

void fn_00878c60(X86 *RECOMP_CTX c) {
    {   /* 00878c60 CMP ESI,EBX */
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
    c->eip = 0x878c60u; recomp_jump(c, 0x878c62u); return;
}

void fn_00878c62(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x878c62u; recomp_jump(c, 0x878c7fu); return; }  /* 00878c62 JE 0x878c7f */
    c->eip = 0x878c62u; recomp_jump(c, 0x878c64u); return;
}

void fn_00878c64(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00878c64 MOV EAX,dword ptr [ESI] */
    c->eip = 0x878c64u; recomp_jump(c, 0x878c66u); return;
}

void fn_00878c66(X86 *RECOMP_CTX c) {
    {   /* 00878c66 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878c66u; recomp_jump(c, 0x878c68u); return;
}

void fn_00878c68(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x878c68u; recomp_jump(c, 0x878c78u); return; }  /* 00878c68 JE 0x878c78 */
    c->eip = 0x878c68u; recomp_jump(c, 0x878c6au); return;
}

void fn_00878c6a(X86 *RECOMP_CTX c) {
    {   /* 00878c6a ADD dword ptr [EAX],-0x1 */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x878c6au; recomp_jump(c, 0x878c6du); return;
}

void fn_00878c6d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x878c6du; recomp_jump(c, 0x878c78u); return; }  /* 00878c6d JNE 0x878c78 */
    c->eip = 0x878c6du; recomp_jump(c, 0x878c6fu); return;
}

void fn_00878c6f(X86 *RECOMP_CTX c) {
    {   /* 00878c6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878c6fu; recomp_jump(c, 0x878c70u); return;
}

void fn_00878c70(X86 *RECOMP_CTX c) {
    {   /* 00878c70 CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x878c75u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x878c70u; recomp_jump(c, 0x878c75u); return;
}

void fn_00878c75(X86 *RECOMP_CTX c) {
    {   /* 00878c75 ADD ESP,0x4 */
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
    c->eip = 0x878c75u; recomp_jump(c, 0x878c78u); return;
}

void fn_00878c78(X86 *RECOMP_CTX c) {
    {   /* 00878c78 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    c->eip = 0x878c78u; recomp_jump(c, 0x878c7bu); return;
}

void fn_00878c7b(X86 *RECOMP_CTX c) {
    {   /* 00878c7b CMP ESI,EBX */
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
    c->eip = 0x878c7bu; recomp_jump(c, 0x878c7du); return;
}

void fn_00878c7d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x878c7du; recomp_jump(c, 0x878c64u); return; }  /* 00878c7d JNE 0x878c64 */
    c->eip = 0x878c7du; recomp_jump(c, 0x878c7fu); return;
}

void fn_00878c7f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 00878c7f MOV EAX,dword ptr [EDI] */
    c->eip = 0x878c7fu; recomp_jump(c, 0x878c81u); return;
}

void fn_00878c81(X86 *RECOMP_CTX c) {
    {   /* 00878c81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878c81u; recomp_jump(c, 0x878c82u); return;
}

void fn_00878c82(X86 *RECOMP_CTX c) {
    {   /* 00878c82 CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x878c87u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x878c82u; recomp_jump(c, 0x878c87u); return;
}

void fn_00878c87(X86 *RECOMP_CTX c) {
    {   /* 00878c87 ADD ESP,0x4 */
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
    c->eip = 0x878c87u; recomp_jump(c, 0x878c8au); return;
}

void fn_00878c8a(X86 *RECOMP_CTX c) {
    {   /* 00878c8a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878c8au; recomp_jump(c, 0x878c8cu); return;
}

void fn_00878c8c(X86 *RECOMP_CTX c) {
    {   /* 00878c8c SUB dword ptr [EBP + -0x4],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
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
    c->eip = 0x878c8cu; recomp_jump(c, 0x878c90u); return;
}

void fn_00878c90(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00878c90 MOV dword ptr [EDI],EAX */
    c->eip = 0x878c90u; recomp_jump(c, 0x878c92u); return;
}

void fn_00878c92(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00878c92 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x878c92u; recomp_jump(c, 0x878c95u); return;
}

void fn_00878c95(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 00878c95 MOV dword ptr [EDI + 0x8],EAX */
    c->eip = 0x878c95u; recomp_jump(c, 0x878c98u); return;
}

void fn_00878c98(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x878c98u; recomp_jump(c, 0x878c53u); return; }  /* 00878c98 JNE 0x878c53 */
    c->eip = 0x878c98u; recomp_jump(c, 0x878c9au); return;
}

void fn_00878c9a(X86 *RECOMP_CTX c) {
    {   /* 00878c9a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x878c9au; recomp_jump(c, 0x878c9bu); return;
}

void fn_00878c9b(X86 *RECOMP_CTX c) {
    {   /* 00878c9b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x878c9bu; recomp_jump(c, 0x878c9cu); return;
}

void fn_00878c9c(X86 *RECOMP_CTX c) {
    {   /* 00878c9c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x878c9cu; recomp_jump(c, 0x878c9du); return;
}

void fn_00878c9d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00878c9d MOV ESP,EBP */
    c->eip = 0x878c9du; recomp_jump(c, 0x878c9fu); return;
}

void fn_00878c9f(X86 *RECOMP_CTX c) {
    {   /* 00878c9f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x878c9fu; recomp_jump(c, 0x878ca0u); return;
}

void fn_00878ca0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878ca0 RET */
}

void fn_00878cb0(X86 *RECOMP_CTX c) {
    {   /* 00878cb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878cb0u; recomp_jump(c, 0x878cb1u); return;
}

void fn_00878cb1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00878cb1 MOV EBP,ESP */
    c->eip = 0x878cb1u; recomp_jump(c, 0x878cb3u); return;
}

void fn_00878cb3(X86 *RECOMP_CTX c) {
    {   /* 00878cb3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878cb3u; recomp_jump(c, 0x878cb4u); return;
}

void fn_00878cb4(X86 *RECOMP_CTX c) {
    {   /* 00878cb4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878cb4u; recomp_jump(c, 0x878cb5u); return;
}

void fn_00878cb5(X86 *RECOMP_CTX c) {
    {   /* 00878cb5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878cb5u; recomp_jump(c, 0x878cb6u); return;
}

void fn_00878cb6(X86 *RECOMP_CTX c) {
    {   /* 00878cb6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878cb6u; recomp_jump(c, 0x878cb7u); return;
}

void fn_00878cb7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x9ee8b8u;  /* 00878cb7 MOV EDI,0x9ee8b8 */
    c->eip = 0x878cb7u; recomp_jump(c, 0x878cbcu); return;
}

void fn_00878cbc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00878cbc MOV dword ptr [EBP + -0x4],0x2 */
    c->eip = 0x878cbcu; recomp_jump(c, 0x878cc3u); return;
}

void fn_00878cc3(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[7] + 0xfffffff0u));  /* 00878cc3 MOV ESI,dword ptr [EDI + -0x10] */
    c->eip = 0x878cc3u; recomp_jump(c, 0x878cc6u); return;
}

void fn_00878cc6(X86 *RECOMP_CTX c) {
    {   /* 00878cc6 SUB EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    c->eip = 0x878cc6u; recomp_jump(c, 0x878cc9u); return;
}

void fn_00878cc9(X86 *RECOMP_CTX c) {
    {   /* 00878cc9 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878cc9u; recomp_jump(c, 0x878ccbu); return;
}

void fn_00878ccb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x878ccbu; recomp_jump(c, 0x878cfau); return; }  /* 00878ccb JE 0x878cfa */
    c->eip = 0x878ccbu; recomp_jump(c, 0x878ccdu); return;
}

void fn_00878ccd(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[7] + 0x4u));  /* 00878ccd MOV EBX,dword ptr [EDI + 0x4] */
    c->eip = 0x878ccdu; recomp_jump(c, 0x878cd0u); return;
}

void fn_00878cd0(X86 *RECOMP_CTX c) {
    {   /* 00878cd0 CMP ESI,EBX */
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
    c->eip = 0x878cd0u; recomp_jump(c, 0x878cd2u); return;
}

void fn_00878cd2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x878cd2u; recomp_jump(c, 0x878cefu); return; }  /* 00878cd2 JE 0x878cef */
    c->eip = 0x878cd2u; recomp_jump(c, 0x878cd4u); return;
}

void fn_00878cd4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00878cd4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x878cd4u; recomp_jump(c, 0x878cd6u); return;
}

void fn_00878cd6(X86 *RECOMP_CTX c) {
    {   /* 00878cd6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878cd6u; recomp_jump(c, 0x878cd8u); return;
}

void fn_00878cd8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x878cd8u; recomp_jump(c, 0x878ce8u); return; }  /* 00878cd8 JE 0x878ce8 */
    c->eip = 0x878cd8u; recomp_jump(c, 0x878cdau); return;
}

void fn_00878cda(X86 *RECOMP_CTX c) {
    {   /* 00878cda ADD dword ptr [EAX],-0x1 */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x878cdau; recomp_jump(c, 0x878cddu); return;
}

void fn_00878cdd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x878cddu; recomp_jump(c, 0x878ce8u); return; }  /* 00878cdd JNE 0x878ce8 */
    c->eip = 0x878cddu; recomp_jump(c, 0x878cdfu); return;
}

void fn_00878cdf(X86 *RECOMP_CTX c) {
    {   /* 00878cdf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878cdfu; recomp_jump(c, 0x878ce0u); return;
}

void fn_00878ce0(X86 *RECOMP_CTX c) {
    {   /* 00878ce0 CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x878ce5u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x878ce0u; recomp_jump(c, 0x878ce5u); return;
}

void fn_00878ce5(X86 *RECOMP_CTX c) {
    {   /* 00878ce5 ADD ESP,0x4 */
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
    c->eip = 0x878ce5u; recomp_jump(c, 0x878ce8u); return;
}

void fn_00878ce8(X86 *RECOMP_CTX c) {
    {   /* 00878ce8 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    c->eip = 0x878ce8u; recomp_jump(c, 0x878cebu); return;
}

void fn_00878ceb(X86 *RECOMP_CTX c) {
    {   /* 00878ceb CMP ESI,EBX */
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
    c->eip = 0x878cebu; recomp_jump(c, 0x878cedu); return;
}

void fn_00878ced(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x878cedu; recomp_jump(c, 0x878cd4u); return; }  /* 00878ced JNE 0x878cd4 */
    c->eip = 0x878cedu; recomp_jump(c, 0x878cefu); return;
}

void fn_00878cef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 00878cef MOV EAX,dword ptr [EDI] */
    c->eip = 0x878cefu; recomp_jump(c, 0x878cf1u); return;
}

void fn_00878cf1(X86 *RECOMP_CTX c) {
    {   /* 00878cf1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878cf1u; recomp_jump(c, 0x878cf2u); return;
}

void fn_00878cf2(X86 *RECOMP_CTX c) {
    {   /* 00878cf2 CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x878cf7u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x878cf2u; recomp_jump(c, 0x878cf7u); return;
}

void fn_00878cf7(X86 *RECOMP_CTX c) {
    {   /* 00878cf7 ADD ESP,0x4 */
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
    c->eip = 0x878cf7u; recomp_jump(c, 0x878cfau); return;
}

void fn_00878cfa(X86 *RECOMP_CTX c) {
    {   /* 00878cfa XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878cfau; recomp_jump(c, 0x878cfcu); return;
}

void fn_00878cfc(X86 *RECOMP_CTX c) {
    {   /* 00878cfc SUB dword ptr [EBP + -0x4],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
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
    c->eip = 0x878cfcu; recomp_jump(c, 0x878d00u); return;
}

void fn_00878d00(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00878d00 MOV dword ptr [EDI],EAX */
    c->eip = 0x878d00u; recomp_jump(c, 0x878d02u); return;
}

void fn_00878d02(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00878d02 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x878d02u; recomp_jump(c, 0x878d05u); return;
}

void fn_00878d05(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 00878d05 MOV dword ptr [EDI + 0x8],EAX */
    c->eip = 0x878d05u; recomp_jump(c, 0x878d08u); return;
}

void fn_00878d08(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x878d08u; recomp_jump(c, 0x878cc3u); return; }  /* 00878d08 JNE 0x878cc3 */
    c->eip = 0x878d08u; recomp_jump(c, 0x878d0au); return;
}

void fn_00878d0a(X86 *RECOMP_CTX c) {
    {   /* 00878d0a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x878d0au; recomp_jump(c, 0x878d0bu); return;
}

void fn_00878d0b(X86 *RECOMP_CTX c) {
    {   /* 00878d0b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x878d0bu; recomp_jump(c, 0x878d0cu); return;
}

void fn_00878d0c(X86 *RECOMP_CTX c) {
    {   /* 00878d0c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x878d0cu; recomp_jump(c, 0x878d0du); return;
}

void fn_00878d0d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00878d0d MOV ESP,EBP */
    c->eip = 0x878d0du; recomp_jump(c, 0x878d0fu); return;
}

void fn_00878d0f(X86 *RECOMP_CTX c) {
    {   /* 00878d0f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x878d0fu; recomp_jump(c, 0x878d10u); return;
}

void fn_00878d10(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878d10 RET */
}

void fn_00878d20(X86 *RECOMP_CTX c) {
    {   /* 00878d20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878d20u; recomp_jump(c, 0x878d21u); return;
}

void fn_00878d21(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00878d21 MOV EBP,ESP */
    c->eip = 0x878d21u; recomp_jump(c, 0x878d23u); return;
}

void fn_00878d23(X86 *RECOMP_CTX c) {
    {   /* 00878d23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878d23u; recomp_jump(c, 0x878d24u); return;
}

void fn_00878d24(X86 *RECOMP_CTX c) {
    {   /* 00878d24 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878d24u; recomp_jump(c, 0x878d25u); return;
}

void fn_00878d25(X86 *RECOMP_CTX c) {
    {   /* 00878d25 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878d25u; recomp_jump(c, 0x878d26u); return;
}

void fn_00878d26(X86 *RECOMP_CTX c) {
    {   /* 00878d26 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878d26u; recomp_jump(c, 0x878d27u); return;
}

void fn_00878d27(X86 *RECOMP_CTX c) {
    c->r[7] = 0x9ee534u;  /* 00878d27 MOV EDI,0x9ee534 */
    c->eip = 0x878d27u; recomp_jump(c, 0x878d2cu); return;
}

void fn_00878d2c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00878d2c MOV dword ptr [EBP + -0x4],0x2 */
    c->eip = 0x878d2cu; recomp_jump(c, 0x878d33u); return;
}

void fn_00878d33(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[7] + 0xfffffff0u));  /* 00878d33 MOV ESI,dword ptr [EDI + -0x10] */
    c->eip = 0x878d33u; recomp_jump(c, 0x878d36u); return;
}

void fn_00878d36(X86 *RECOMP_CTX c) {
    {   /* 00878d36 SUB EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    c->eip = 0x878d36u; recomp_jump(c, 0x878d39u); return;
}

void fn_00878d39(X86 *RECOMP_CTX c) {
    {   /* 00878d39 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878d39u; recomp_jump(c, 0x878d3bu); return;
}

void fn_00878d3b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x878d3bu; recomp_jump(c, 0x878d6au); return; }  /* 00878d3b JE 0x878d6a */
    c->eip = 0x878d3bu; recomp_jump(c, 0x878d3du); return;
}

void fn_00878d3d(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[7] + 0x4u));  /* 00878d3d MOV EBX,dword ptr [EDI + 0x4] */
    c->eip = 0x878d3du; recomp_jump(c, 0x878d40u); return;
}

void fn_00878d40(X86 *RECOMP_CTX c) {
    {   /* 00878d40 CMP ESI,EBX */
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
    c->eip = 0x878d40u; recomp_jump(c, 0x878d42u); return;
}

void fn_00878d42(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x878d42u; recomp_jump(c, 0x878d5fu); return; }  /* 00878d42 JE 0x878d5f */
    c->eip = 0x878d42u; recomp_jump(c, 0x878d44u); return;
}

void fn_00878d44(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00878d44 MOV EAX,dword ptr [ESI] */
    c->eip = 0x878d44u; recomp_jump(c, 0x878d46u); return;
}

void fn_00878d46(X86 *RECOMP_CTX c) {
    {   /* 00878d46 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878d46u; recomp_jump(c, 0x878d48u); return;
}

void fn_00878d48(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x878d48u; recomp_jump(c, 0x878d58u); return; }  /* 00878d48 JE 0x878d58 */
    c->eip = 0x878d48u; recomp_jump(c, 0x878d4au); return;
}

void fn_00878d4a(X86 *RECOMP_CTX c) {
    {   /* 00878d4a ADD dword ptr [EAX],-0x1 */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x878d4au; recomp_jump(c, 0x878d4du); return;
}

void fn_00878d4d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x878d4du; recomp_jump(c, 0x878d58u); return; }  /* 00878d4d JNE 0x878d58 */
    c->eip = 0x878d4du; recomp_jump(c, 0x878d4fu); return;
}

void fn_00878d4f(X86 *RECOMP_CTX c) {
    {   /* 00878d4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878d4fu; recomp_jump(c, 0x878d50u); return;
}

void fn_00878d50(X86 *RECOMP_CTX c) {
    {   /* 00878d50 CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x878d55u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x878d50u; recomp_jump(c, 0x878d55u); return;
}

void fn_00878d55(X86 *RECOMP_CTX c) {
    {   /* 00878d55 ADD ESP,0x4 */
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
    c->eip = 0x878d55u; recomp_jump(c, 0x878d58u); return;
}

void fn_00878d58(X86 *RECOMP_CTX c) {
    {   /* 00878d58 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    c->eip = 0x878d58u; recomp_jump(c, 0x878d5bu); return;
}

void fn_00878d5b(X86 *RECOMP_CTX c) {
    {   /* 00878d5b CMP ESI,EBX */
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
    c->eip = 0x878d5bu; recomp_jump(c, 0x878d5du); return;
}

void fn_00878d5d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x878d5du; recomp_jump(c, 0x878d44u); return; }  /* 00878d5d JNE 0x878d44 */
    c->eip = 0x878d5du; recomp_jump(c, 0x878d5fu); return;
}

void fn_00878d5f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 00878d5f MOV EAX,dword ptr [EDI] */
    c->eip = 0x878d5fu; recomp_jump(c, 0x878d61u); return;
}

void fn_00878d61(X86 *RECOMP_CTX c) {
    {   /* 00878d61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878d61u; recomp_jump(c, 0x878d62u); return;
}

void fn_00878d62(X86 *RECOMP_CTX c) {
    {   /* 00878d62 CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x878d67u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x878d62u; recomp_jump(c, 0x878d67u); return;
}

void fn_00878d67(X86 *RECOMP_CTX c) {
    {   /* 00878d67 ADD ESP,0x4 */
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
    c->eip = 0x878d67u; recomp_jump(c, 0x878d6au); return;
}

void fn_00878d6a(X86 *RECOMP_CTX c) {
    {   /* 00878d6a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878d6au; recomp_jump(c, 0x878d6cu); return;
}

void fn_00878d6c(X86 *RECOMP_CTX c) {
    {   /* 00878d6c SUB dword ptr [EBP + -0x4],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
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
    c->eip = 0x878d6cu; recomp_jump(c, 0x878d70u); return;
}

void fn_00878d70(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00878d70 MOV dword ptr [EDI],EAX */
    c->eip = 0x878d70u; recomp_jump(c, 0x878d72u); return;
}

void fn_00878d72(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00878d72 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x878d72u; recomp_jump(c, 0x878d75u); return;
}

void fn_00878d75(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 00878d75 MOV dword ptr [EDI + 0x8],EAX */
    c->eip = 0x878d75u; recomp_jump(c, 0x878d78u); return;
}

void fn_00878d78(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x878d78u; recomp_jump(c, 0x878d33u); return; }  /* 00878d78 JNE 0x878d33 */
    c->eip = 0x878d78u; recomp_jump(c, 0x878d7au); return;
}

void fn_00878d7a(X86 *RECOMP_CTX c) {
    {   /* 00878d7a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x878d7au; recomp_jump(c, 0x878d7bu); return;
}

void fn_00878d7b(X86 *RECOMP_CTX c) {
    {   /* 00878d7b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x878d7bu; recomp_jump(c, 0x878d7cu); return;
}

void fn_00878d7c(X86 *RECOMP_CTX c) {
    {   /* 00878d7c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x878d7cu; recomp_jump(c, 0x878d7du); return;
}

void fn_00878d7d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00878d7d MOV ESP,EBP */
    c->eip = 0x878d7du; recomp_jump(c, 0x878d7fu); return;
}

void fn_00878d7f(X86 *RECOMP_CTX c) {
    {   /* 00878d7f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x878d7fu; recomp_jump(c, 0x878d80u); return;
}

void fn_00878d80(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878d80 RET */
}

void fn_00878d90(X86 *RECOMP_CTX c) {
    {   /* 00878d90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878d90u; recomp_jump(c, 0x878d91u); return;
}

void fn_00878d91(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00878d91 MOV EBP,ESP */
    c->eip = 0x878d91u; recomp_jump(c, 0x878d93u); return;
}

void fn_00878d93(X86 *RECOMP_CTX c) {
    {   /* 00878d93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878d93u; recomp_jump(c, 0x878d94u); return;
}

void fn_00878d94(X86 *RECOMP_CTX c) {
    {   /* 00878d94 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878d94u; recomp_jump(c, 0x878d95u); return;
}

void fn_00878d95(X86 *RECOMP_CTX c) {
    {   /* 00878d95 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878d95u; recomp_jump(c, 0x878d96u); return;
}

void fn_00878d96(X86 *RECOMP_CTX c) {
    {   /* 00878d96 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878d96u; recomp_jump(c, 0x878d97u); return;
}

void fn_00878d97(X86 *RECOMP_CTX c) {
    c->r[7] = 0x9ee898u;  /* 00878d97 MOV EDI,0x9ee898 */
    c->eip = 0x878d97u; recomp_jump(c, 0x878d9cu); return;
}

void fn_00878d9c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00878d9c MOV dword ptr [EBP + -0x4],0x2 */
    c->eip = 0x878d9cu; recomp_jump(c, 0x878da3u); return;
}

void fn_00878da3(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[7] + 0xfffffff0u));  /* 00878da3 MOV ESI,dword ptr [EDI + -0x10] */
    c->eip = 0x878da3u; recomp_jump(c, 0x878da6u); return;
}

void fn_00878da6(X86 *RECOMP_CTX c) {
    {   /* 00878da6 SUB EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    c->eip = 0x878da6u; recomp_jump(c, 0x878da9u); return;
}

void fn_00878da9(X86 *RECOMP_CTX c) {
    {   /* 00878da9 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878da9u; recomp_jump(c, 0x878dabu); return;
}

void fn_00878dab(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x878dabu; recomp_jump(c, 0x878ddau); return; }  /* 00878dab JE 0x878dda */
    c->eip = 0x878dabu; recomp_jump(c, 0x878dadu); return;
}

void fn_00878dad(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[7] + 0x4u));  /* 00878dad MOV EBX,dword ptr [EDI + 0x4] */
    c->eip = 0x878dadu; recomp_jump(c, 0x878db0u); return;
}

void fn_00878db0(X86 *RECOMP_CTX c) {
    {   /* 00878db0 CMP ESI,EBX */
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
    c->eip = 0x878db0u; recomp_jump(c, 0x878db2u); return;
}

void fn_00878db2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x878db2u; recomp_jump(c, 0x878dcfu); return; }  /* 00878db2 JE 0x878dcf */
    c->eip = 0x878db2u; recomp_jump(c, 0x878db4u); return;
}

void fn_00878db4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00878db4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x878db4u; recomp_jump(c, 0x878db6u); return;
}

void fn_00878db6(X86 *RECOMP_CTX c) {
    {   /* 00878db6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878db6u; recomp_jump(c, 0x878db8u); return;
}

void fn_00878db8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x878db8u; recomp_jump(c, 0x878dc8u); return; }  /* 00878db8 JE 0x878dc8 */
    c->eip = 0x878db8u; recomp_jump(c, 0x878dbau); return;
}

void fn_00878dba(X86 *RECOMP_CTX c) {
    {   /* 00878dba ADD dword ptr [EAX],-0x1 */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x878dbau; recomp_jump(c, 0x878dbdu); return;
}

void fn_00878dbd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x878dbdu; recomp_jump(c, 0x878dc8u); return; }  /* 00878dbd JNE 0x878dc8 */
    c->eip = 0x878dbdu; recomp_jump(c, 0x878dbfu); return;
}

void fn_00878dbf(X86 *RECOMP_CTX c) {
    {   /* 00878dbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878dbfu; recomp_jump(c, 0x878dc0u); return;
}

void fn_00878dc0(X86 *RECOMP_CTX c) {
    {   /* 00878dc0 CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x878dc5u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x878dc0u; recomp_jump(c, 0x878dc5u); return;
}

void fn_00878dc5(X86 *RECOMP_CTX c) {
    {   /* 00878dc5 ADD ESP,0x4 */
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
    c->eip = 0x878dc5u; recomp_jump(c, 0x878dc8u); return;
}

void fn_00878dc8(X86 *RECOMP_CTX c) {
    {   /* 00878dc8 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    c->eip = 0x878dc8u; recomp_jump(c, 0x878dcbu); return;
}

void fn_00878dcb(X86 *RECOMP_CTX c) {
    {   /* 00878dcb CMP ESI,EBX */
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
    c->eip = 0x878dcbu; recomp_jump(c, 0x878dcdu); return;
}

void fn_00878dcd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x878dcdu; recomp_jump(c, 0x878db4u); return; }  /* 00878dcd JNE 0x878db4 */
    c->eip = 0x878dcdu; recomp_jump(c, 0x878dcfu); return;
}

void fn_00878dcf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 00878dcf MOV EAX,dword ptr [EDI] */
    c->eip = 0x878dcfu; recomp_jump(c, 0x878dd1u); return;
}

void fn_00878dd1(X86 *RECOMP_CTX c) {
    {   /* 00878dd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878dd1u; recomp_jump(c, 0x878dd2u); return;
}

void fn_00878dd2(X86 *RECOMP_CTX c) {
    {   /* 00878dd2 CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x878dd7u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x878dd2u; recomp_jump(c, 0x878dd7u); return;
}

void fn_00878dd7(X86 *RECOMP_CTX c) {
    {   /* 00878dd7 ADD ESP,0x4 */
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
    c->eip = 0x878dd7u; recomp_jump(c, 0x878ddau); return;
}

void fn_00878dda(X86 *RECOMP_CTX c) {
    {   /* 00878dda XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878ddau; recomp_jump(c, 0x878ddcu); return;
}

void fn_00878ddc(X86 *RECOMP_CTX c) {
    {   /* 00878ddc SUB dword ptr [EBP + -0x4],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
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
    c->eip = 0x878ddcu; recomp_jump(c, 0x878de0u); return;
}

void fn_00878de0(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00878de0 MOV dword ptr [EDI],EAX */
    c->eip = 0x878de0u; recomp_jump(c, 0x878de2u); return;
}

void fn_00878de2(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00878de2 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x878de2u; recomp_jump(c, 0x878de5u); return;
}

void fn_00878de5(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 00878de5 MOV dword ptr [EDI + 0x8],EAX */
    c->eip = 0x878de5u; recomp_jump(c, 0x878de8u); return;
}

void fn_00878de8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x878de8u; recomp_jump(c, 0x878da3u); return; }  /* 00878de8 JNE 0x878da3 */
    c->eip = 0x878de8u; recomp_jump(c, 0x878deau); return;
}

void fn_00878dea(X86 *RECOMP_CTX c) {
    {   /* 00878dea POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x878deau; recomp_jump(c, 0x878debu); return;
}

void fn_00878deb(X86 *RECOMP_CTX c) {
    {   /* 00878deb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x878debu; recomp_jump(c, 0x878decu); return;
}

void fn_00878dec(X86 *RECOMP_CTX c) {
    {   /* 00878dec POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x878decu; recomp_jump(c, 0x878dedu); return;
}

void fn_00878ded(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00878ded MOV ESP,EBP */
    c->eip = 0x878dedu; recomp_jump(c, 0x878defu); return;
}

void fn_00878def(X86 *RECOMP_CTX c) {
    {   /* 00878def POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x878defu; recomp_jump(c, 0x878df0u); return;
}

void fn_00878df0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878df0 RET */
}

void fn_00878e00(X86 *RECOMP_CTX c) {
    {   /* 00878e00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878e00u; recomp_jump(c, 0x878e01u); return;
}

void fn_00878e01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00878e01 MOV EBP,ESP */
    c->eip = 0x878e01u; recomp_jump(c, 0x878e03u); return;
}

void fn_00878e03(X86 *RECOMP_CTX c) {
    {   /* 00878e03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878e03u; recomp_jump(c, 0x878e04u); return;
}

void fn_00878e04(X86 *RECOMP_CTX c) {
    {   /* 00878e04 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878e04u; recomp_jump(c, 0x878e05u); return;
}

void fn_00878e05(X86 *RECOMP_CTX c) {
    {   /* 00878e05 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878e05u; recomp_jump(c, 0x878e06u); return;
}

void fn_00878e06(X86 *RECOMP_CTX c) {
    {   /* 00878e06 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878e06u; recomp_jump(c, 0x878e07u); return;
}

void fn_00878e07(X86 *RECOMP_CTX c) {
    c->r[7] = 0x9ee878u;  /* 00878e07 MOV EDI,0x9ee878 */
    c->eip = 0x878e07u; recomp_jump(c, 0x878e0cu); return;
}

void fn_00878e0c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00878e0c MOV dword ptr [EBP + -0x4],0x2 */
    c->eip = 0x878e0cu; recomp_jump(c, 0x878e13u); return;
}

void fn_00878e13(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[7] + 0xfffffff0u));  /* 00878e13 MOV ESI,dword ptr [EDI + -0x10] */
    c->eip = 0x878e13u; recomp_jump(c, 0x878e16u); return;
}

void fn_00878e16(X86 *RECOMP_CTX c) {
    {   /* 00878e16 SUB EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    c->eip = 0x878e16u; recomp_jump(c, 0x878e19u); return;
}

void fn_00878e19(X86 *RECOMP_CTX c) {
    {   /* 00878e19 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878e19u; recomp_jump(c, 0x878e1bu); return;
}

void fn_00878e1b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x878e1bu; recomp_jump(c, 0x878e4au); return; }  /* 00878e1b JE 0x878e4a */
    c->eip = 0x878e1bu; recomp_jump(c, 0x878e1du); return;
}

void fn_00878e1d(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[7] + 0x4u));  /* 00878e1d MOV EBX,dword ptr [EDI + 0x4] */
    c->eip = 0x878e1du; recomp_jump(c, 0x878e20u); return;
}

void fn_00878e20(X86 *RECOMP_CTX c) {
    {   /* 00878e20 CMP ESI,EBX */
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
    c->eip = 0x878e20u; recomp_jump(c, 0x878e22u); return;
}

void fn_00878e22(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x878e22u; recomp_jump(c, 0x878e3fu); return; }  /* 00878e22 JE 0x878e3f */
    c->eip = 0x878e22u; recomp_jump(c, 0x878e24u); return;
}

void fn_00878e24(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00878e24 MOV EAX,dword ptr [ESI] */
    c->eip = 0x878e24u; recomp_jump(c, 0x878e26u); return;
}

void fn_00878e26(X86 *RECOMP_CTX c) {
    {   /* 00878e26 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878e26u; recomp_jump(c, 0x878e28u); return;
}

void fn_00878e28(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x878e28u; recomp_jump(c, 0x878e38u); return; }  /* 00878e28 JE 0x878e38 */
    c->eip = 0x878e28u; recomp_jump(c, 0x878e2au); return;
}

void fn_00878e2a(X86 *RECOMP_CTX c) {
    {   /* 00878e2a ADD dword ptr [EAX],-0x1 */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x878e2au; recomp_jump(c, 0x878e2du); return;
}

void fn_00878e2d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x878e2du; recomp_jump(c, 0x878e38u); return; }  /* 00878e2d JNE 0x878e38 */
    c->eip = 0x878e2du; recomp_jump(c, 0x878e2fu); return;
}

void fn_00878e2f(X86 *RECOMP_CTX c) {
    {   /* 00878e2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878e2fu; recomp_jump(c, 0x878e30u); return;
}

void fn_00878e30(X86 *RECOMP_CTX c) {
    {   /* 00878e30 CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x878e35u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x878e30u; recomp_jump(c, 0x878e35u); return;
}

void fn_00878e35(X86 *RECOMP_CTX c) {
    {   /* 00878e35 ADD ESP,0x4 */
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
    c->eip = 0x878e35u; recomp_jump(c, 0x878e38u); return;
}

void fn_00878e38(X86 *RECOMP_CTX c) {
    {   /* 00878e38 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    c->eip = 0x878e38u; recomp_jump(c, 0x878e3bu); return;
}

void fn_00878e3b(X86 *RECOMP_CTX c) {
    {   /* 00878e3b CMP ESI,EBX */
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
    c->eip = 0x878e3bu; recomp_jump(c, 0x878e3du); return;
}

void fn_00878e3d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x878e3du; recomp_jump(c, 0x878e24u); return; }  /* 00878e3d JNE 0x878e24 */
    c->eip = 0x878e3du; recomp_jump(c, 0x878e3fu); return;
}

void fn_00878e3f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 00878e3f MOV EAX,dword ptr [EDI] */
    c->eip = 0x878e3fu; recomp_jump(c, 0x878e41u); return;
}

void fn_00878e41(X86 *RECOMP_CTX c) {
    {   /* 00878e41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878e41u; recomp_jump(c, 0x878e42u); return;
}

void fn_00878e42(X86 *RECOMP_CTX c) {
    {   /* 00878e42 CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x878e47u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x878e42u; recomp_jump(c, 0x878e47u); return;
}

void fn_00878e47(X86 *RECOMP_CTX c) {
    {   /* 00878e47 ADD ESP,0x4 */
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
    c->eip = 0x878e47u; recomp_jump(c, 0x878e4au); return;
}

void fn_00878e4a(X86 *RECOMP_CTX c) {
    {   /* 00878e4a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878e4au; recomp_jump(c, 0x878e4cu); return;
}

void fn_00878e4c(X86 *RECOMP_CTX c) {
    {   /* 00878e4c SUB dword ptr [EBP + -0x4],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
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
    c->eip = 0x878e4cu; recomp_jump(c, 0x878e50u); return;
}

void fn_00878e50(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00878e50 MOV dword ptr [EDI],EAX */
    c->eip = 0x878e50u; recomp_jump(c, 0x878e52u); return;
}

void fn_00878e52(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00878e52 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x878e52u; recomp_jump(c, 0x878e55u); return;
}

void fn_00878e55(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 00878e55 MOV dword ptr [EDI + 0x8],EAX */
    c->eip = 0x878e55u; recomp_jump(c, 0x878e58u); return;
}

void fn_00878e58(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x878e58u; recomp_jump(c, 0x878e13u); return; }  /* 00878e58 JNE 0x878e13 */
    c->eip = 0x878e58u; recomp_jump(c, 0x878e5au); return;
}

void fn_00878e5a(X86 *RECOMP_CTX c) {
    {   /* 00878e5a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x878e5au; recomp_jump(c, 0x878e5bu); return;
}

void fn_00878e5b(X86 *RECOMP_CTX c) {
    {   /* 00878e5b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x878e5bu; recomp_jump(c, 0x878e5cu); return;
}

void fn_00878e5c(X86 *RECOMP_CTX c) {
    {   /* 00878e5c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x878e5cu; recomp_jump(c, 0x878e5du); return;
}

void fn_00878e5d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00878e5d MOV ESP,EBP */
    c->eip = 0x878e5du; recomp_jump(c, 0x878e5fu); return;
}

void fn_00878e5f(X86 *RECOMP_CTX c) {
    {   /* 00878e5f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x878e5fu; recomp_jump(c, 0x878e60u); return;
}

void fn_00878e60(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878e60 RET */
}

void fn_00878e70(X86 *RECOMP_CTX c) {
    {   /* 00878e70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878e70u; recomp_jump(c, 0x878e71u); return;
}

void fn_00878e71(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00878e71 MOV EBP,ESP */
    c->eip = 0x878e71u; recomp_jump(c, 0x878e73u); return;
}

void fn_00878e73(X86 *RECOMP_CTX c) {
    {   /* 00878e73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878e73u; recomp_jump(c, 0x878e74u); return;
}

void fn_00878e74(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9eea3cu);  /* 00878e74 MOV EAX,dword ptr [0x9eea3c] */
    c->eip = 0x878e74u; recomp_jump(c, 0x878e79u); return;
}

void fn_00878e79(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 00878e79 MOV ECX,dword ptr [EAX] */
    c->eip = 0x878e79u; recomp_jump(c, 0x878e7bu); return;
}

void fn_00878e7b(X86 *RECOMP_CTX c) {
    {   /* 00878e7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878e7bu; recomp_jump(c, 0x878e7cu); return;
}

void fn_00878e7c(X86 *RECOMP_CTX c) {
    {   /* 00878e7c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878e7cu; recomp_jump(c, 0x878e7du); return;
}

void fn_00878e7d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00878e7d LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x878e7du; recomp_jump(c, 0x878e80u); return;
}

void fn_00878e80(X86 *RECOMP_CTX c) {
    {   /* 00878e80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878e80u; recomp_jump(c, 0x878e81u); return;
}

void fn_00878e81(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9eea38u;  /* 00878e81 MOV ECX,0x9eea38 */
    c->eip = 0x878e81u; recomp_jump(c, 0x878e86u); return;
}

void fn_00878e86(X86 *RECOMP_CTX c) {
    {   /* 00878e86 CALL 0x5d73d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x878e8bu);
        recomp_call(c, 0x5d73d0u);
    }
    c->eip = 0x878e86u; recomp_jump(c, 0x878e8bu); return;
}

void fn_00878e8b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9eea3cu);  /* 00878e8b MOV ECX,dword ptr [0x9eea3c] */
    c->eip = 0x878e8bu; recomp_jump(c, 0x878e91u); return;
}

void fn_00878e91(X86 *RECOMP_CTX c) {
    {   /* 00878e91 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878e91u; recomp_jump(c, 0x878e92u); return;
}

void fn_00878e92(X86 *RECOMP_CTX c) {
    {   /* 00878e92 CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x878e97u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x878e92u; recomp_jump(c, 0x878e97u); return;
}

void fn_00878e97(X86 *RECOMP_CTX c) {
    {   /* 00878e97 ADD ESP,0x4 */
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
    c->eip = 0x878e97u; recomp_jump(c, 0x878e9au); return;
}

void fn_00878e9a(X86 *RECOMP_CTX c) {
    {   /* 00878e9a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878e9au; recomp_jump(c, 0x878e9cu); return;
}

void fn_00878e9c(X86 *RECOMP_CTX c) {
    wr32(0x9eea3cu, (uint32_t)(c->r[0]));  /* 00878e9c MOV dword ptr [0x9eea3c],EAX */
    c->eip = 0x878e9cu; recomp_jump(c, 0x878ea1u); return;
}

void fn_00878ea1(X86 *RECOMP_CTX c) {
    wr32(0x9eea40u, (uint32_t)(c->r[0]));  /* 00878ea1 MOV dword ptr [0x9eea40],EAX */
    c->eip = 0x878ea1u; recomp_jump(c, 0x878ea6u); return;
}

void fn_00878ea6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00878ea6 MOV ESP,EBP */
    c->eip = 0x878ea6u; recomp_jump(c, 0x878ea8u); return;
}

void fn_00878ea8(X86 *RECOMP_CTX c) {
    {   /* 00878ea8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x878ea8u; recomp_jump(c, 0x878ea9u); return;
}

void fn_00878ea9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878ea9 RET */
}

void fn_00878eb0(X86 *RECOMP_CTX c) {
    {   /* 00878eb0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878eb0u; recomp_jump(c, 0x878eb1u); return;
}

void fn_00878eb1(X86 *RECOMP_CTX c) {
    {   /* 00878eb1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878eb1u; recomp_jump(c, 0x878eb2u); return;
}

void fn_00878eb2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9eedc4u;  /* 00878eb2 MOV ESI,0x9eedc4 */
    c->eip = 0x878eb2u; recomp_jump(c, 0x878eb7u); return;
}

void fn_00878eb7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00878eb7 MOV EDI,0x1b */
    c->eip = 0x878eb7u; recomp_jump(c, 0x878ebcu); return;
}

void fn_00878ebc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00878ebc LEA ESP,dword ptr [ESP] */
    c->eip = 0x878ebcu; recomp_jump(c, 0x878ec0u); return;
}

void fn_00878ec0(X86 *RECOMP_CTX c) {
    {   /* 00878ec0 SUB ESI,0x1c */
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
    c->eip = 0x878ec0u; recomp_jump(c, 0x878ec3u); return;
}

void fn_00878ec3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00878ec3 MOV ECX,ESI */
    c->eip = 0x878ec3u; recomp_jump(c, 0x878ec5u); return;
}

void fn_00878ec5(X86 *RECOMP_CTX c) {
    {   /* 00878ec5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x878ecbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x878ec5u; recomp_jump(c, 0x878ecbu); return;
}

void fn_00878ecb(X86 *RECOMP_CTX c) {
    {   /* 00878ecb SUB EDI,0x1 */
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
    c->eip = 0x878ecbu; recomp_jump(c, 0x878eceu); return;
}

void fn_00878ece(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x878eceu; recomp_jump(c, 0x878ec0u); return; }  /* 00878ece JNE 0x878ec0 */
    c->eip = 0x878eceu; recomp_jump(c, 0x878ed0u); return;
}

void fn_00878ed0(X86 *RECOMP_CTX c) {
    {   /* 00878ed0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x878ed0u; recomp_jump(c, 0x878ed1u); return;
}

void fn_00878ed1(X86 *RECOMP_CTX c) {
    {   /* 00878ed1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x878ed1u; recomp_jump(c, 0x878ed2u); return;
}

void fn_00878ed2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878ed2 RET */
}

void fn_00878ee0(X86 *RECOMP_CTX c) {
    {   /* 00878ee0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878ee0u; recomp_jump(c, 0x878ee1u); return;
}

void fn_00878ee1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00878ee1 MOV EBP,ESP */
    c->eip = 0x878ee1u; recomp_jump(c, 0x878ee3u); return;
}

void fn_00878ee3(X86 *RECOMP_CTX c) {
    {   /* 00878ee3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878ee3u; recomp_jump(c, 0x878ee4u); return;
}

void fn_00878ee4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9eeac8u);  /* 00878ee4 MOV EAX,dword ptr [0x9eeac8] */
    c->eip = 0x878ee4u; recomp_jump(c, 0x878ee9u); return;
}

void fn_00878ee9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 00878ee9 MOV ECX,dword ptr [EAX] */
    c->eip = 0x878ee9u; recomp_jump(c, 0x878eebu); return;
}

void fn_00878eeb(X86 *RECOMP_CTX c) {
    {   /* 00878eeb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878eebu; recomp_jump(c, 0x878eecu); return;
}

void fn_00878eec(X86 *RECOMP_CTX c) {
    {   /* 00878eec PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878eecu; recomp_jump(c, 0x878eedu); return;
}

void fn_00878eed(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00878eed LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x878eedu; recomp_jump(c, 0x878ef0u); return;
}

void fn_00878ef0(X86 *RECOMP_CTX c) {
    {   /* 00878ef0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878ef0u; recomp_jump(c, 0x878ef1u); return;
}

void fn_00878ef1(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9eeac4u;  /* 00878ef1 MOV ECX,0x9eeac4 */
    c->eip = 0x878ef1u; recomp_jump(c, 0x878ef6u); return;
}

void fn_00878ef6(X86 *RECOMP_CTX c) {
    {   /* 00878ef6 CALL 0x5dbc50 */
        c->r[4] -= 4; wr32(c->r[4], 0x878efbu);
        recomp_call(c, 0x5dbc50u);
    }
    c->eip = 0x878ef6u; recomp_jump(c, 0x878efbu); return;
}

void fn_00878efb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9eeac8u);  /* 00878efb MOV ECX,dword ptr [0x9eeac8] */
    c->eip = 0x878efbu; recomp_jump(c, 0x878f01u); return;
}

void fn_00878f01(X86 *RECOMP_CTX c) {
    {   /* 00878f01 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878f01u; recomp_jump(c, 0x878f02u); return;
}

void fn_00878f02(X86 *RECOMP_CTX c) {
    {   /* 00878f02 CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x878f07u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x878f02u; recomp_jump(c, 0x878f07u); return;
}

void fn_00878f07(X86 *RECOMP_CTX c) {
    {   /* 00878f07 ADD ESP,0x4 */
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
    c->eip = 0x878f07u; recomp_jump(c, 0x878f0au); return;
}

void fn_00878f0a(X86 *RECOMP_CTX c) {
    {   /* 00878f0a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878f0au; recomp_jump(c, 0x878f0cu); return;
}

void fn_00878f0c(X86 *RECOMP_CTX c) {
    wr32(0x9eeac8u, (uint32_t)(c->r[0]));  /* 00878f0c MOV dword ptr [0x9eeac8],EAX */
    c->eip = 0x878f0cu; recomp_jump(c, 0x878f11u); return;
}

void fn_00878f11(X86 *RECOMP_CTX c) {
    wr32(0x9eeaccu, (uint32_t)(c->r[0]));  /* 00878f11 MOV dword ptr [0x9eeacc],EAX */
    c->eip = 0x878f11u; recomp_jump(c, 0x878f16u); return;
}

void fn_00878f16(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00878f16 MOV ESP,EBP */
    c->eip = 0x878f16u; recomp_jump(c, 0x878f18u); return;
}

void fn_00878f18(X86 *RECOMP_CTX c) {
    {   /* 00878f18 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x878f18u; recomp_jump(c, 0x878f19u); return;
}

void fn_00878f19(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878f19 RET */
}

void fn_00878f20(X86 *RECOMP_CTX c) {
    {   /* 00878f20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878f20u; recomp_jump(c, 0x878f21u); return;
}

void fn_00878f21(X86 *RECOMP_CTX c) {
    {   /* 00878f21 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878f21u; recomp_jump(c, 0x878f22u); return;
}

void fn_00878f22(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9ef144u;  /* 00878f22 MOV ESI,0x9ef144 */
    c->eip = 0x878f22u; recomp_jump(c, 0x878f27u); return;
}

void fn_00878f27(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00878f27 MOV EDI,0x1b */
    c->eip = 0x878f27u; recomp_jump(c, 0x878f2cu); return;
}

void fn_00878f2c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00878f2c LEA ESP,dword ptr [ESP] */
    c->eip = 0x878f2cu; recomp_jump(c, 0x878f30u); return;
}

void fn_00878f30(X86 *RECOMP_CTX c) {
    {   /* 00878f30 SUB ESI,0x1c */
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
    c->eip = 0x878f30u; recomp_jump(c, 0x878f33u); return;
}

void fn_00878f33(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00878f33 MOV ECX,ESI */
    c->eip = 0x878f33u; recomp_jump(c, 0x878f35u); return;
}

void fn_00878f35(X86 *RECOMP_CTX c) {
    {   /* 00878f35 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x878f3bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x878f35u; recomp_jump(c, 0x878f3bu); return;
}

void fn_00878f3b(X86 *RECOMP_CTX c) {
    {   /* 00878f3b SUB EDI,0x1 */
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
    c->eip = 0x878f3bu; recomp_jump(c, 0x878f3eu); return;
}

void fn_00878f3e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x878f3eu; recomp_jump(c, 0x878f30u); return; }  /* 00878f3e JNE 0x878f30 */
    c->eip = 0x878f3eu; recomp_jump(c, 0x878f40u); return;
}

void fn_00878f40(X86 *RECOMP_CTX c) {
    {   /* 00878f40 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x878f40u; recomp_jump(c, 0x878f41u); return;
}

void fn_00878f41(X86 *RECOMP_CTX c) {
    {   /* 00878f41 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x878f41u; recomp_jump(c, 0x878f42u); return;
}

void fn_00878f42(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878f42 RET */
}

void fn_00878f50(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9ef148u);  /* 00878f50 MOV EAX,dword ptr [0x9ef148] */
    c->eip = 0x878f50u; recomp_jump(c, 0x878f55u); return;
}

void fn_00878f55(X86 *RECOMP_CTX c) {
    {   /* 00878f55 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878f55u; recomp_jump(c, 0x878f57u); return;
}

void fn_00878f57(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x878f57u; recomp_jump(c, 0x878f62u); return; }  /* 00878f57 JE 0x878f62 */
    c->eip = 0x878f57u; recomp_jump(c, 0x878f59u); return;
}

void fn_00878f59(X86 *RECOMP_CTX c) {
    {   /* 00878f59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878f59u; recomp_jump(c, 0x878f5au); return;
}

void fn_00878f5a(X86 *RECOMP_CTX c) {
    {   /* 00878f5a CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x878f5fu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x878f5au; recomp_jump(c, 0x878f5fu); return;
}

void fn_00878f5f(X86 *RECOMP_CTX c) {
    {   /* 00878f5f ADD ESP,0x4 */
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
    c->eip = 0x878f5fu; recomp_jump(c, 0x878f62u); return;
}

void fn_00878f62(X86 *RECOMP_CTX c) {
    wr32(0x9ef148u, (uint32_t)(0x0u));  /* 00878f62 MOV dword ptr [0x9ef148],0x0 */
    c->eip = 0x878f62u; recomp_jump(c, 0x878f6cu); return;
}

void fn_00878f6c(X86 *RECOMP_CTX c) {
    wr32(0x9ef14cu, (uint32_t)(0x0u));  /* 00878f6c MOV dword ptr [0x9ef14c],0x0 */
    c->eip = 0x878f6cu; recomp_jump(c, 0x878f76u); return;
}

void fn_00878f76(X86 *RECOMP_CTX c) {
    wr32(0x9ef150u, (uint32_t)(0x0u));  /* 00878f76 MOV dword ptr [0x9ef150],0x0 */
    c->eip = 0x878f76u; recomp_jump(c, 0x878f80u); return;
}

void fn_00878f80(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878f80 RET */
}

void fn_00878f90(X86 *RECOMP_CTX c) {
    {   /* 00878f90 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878f90u; recomp_jump(c, 0x878f91u); return;
}

void fn_00878f91(X86 *RECOMP_CTX c) {
    {   /* 00878f91 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878f91u; recomp_jump(c, 0x878f92u); return;
}

void fn_00878f92(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9ef53cu;  /* 00878f92 MOV ESI,0x9ef53c */
    c->eip = 0x878f92u; recomp_jump(c, 0x878f97u); return;
}

void fn_00878f97(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00878f97 MOV EDI,0x1b */
    c->eip = 0x878f97u; recomp_jump(c, 0x878f9cu); return;
}

void fn_00878f9c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00878f9c LEA ESP,dword ptr [ESP] */
    c->eip = 0x878f9cu; recomp_jump(c, 0x878fa0u); return;
}

void fn_00878fa0(X86 *RECOMP_CTX c) {
    {   /* 00878fa0 SUB ESI,0x1c */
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
    c->eip = 0x878fa0u; recomp_jump(c, 0x878fa3u); return;
}

void fn_00878fa3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00878fa3 MOV ECX,ESI */
    c->eip = 0x878fa3u; recomp_jump(c, 0x878fa5u); return;
}

void fn_00878fa5(X86 *RECOMP_CTX c) {
    {   /* 00878fa5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x878fabu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x878fa5u; recomp_jump(c, 0x878fabu); return;
}

void fn_00878fab(X86 *RECOMP_CTX c) {
    {   /* 00878fab SUB EDI,0x1 */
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
    c->eip = 0x878fabu; recomp_jump(c, 0x878faeu); return;
}

void fn_00878fae(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x878faeu; recomp_jump(c, 0x878fa0u); return; }  /* 00878fae JNE 0x878fa0 */
    c->eip = 0x878faeu; recomp_jump(c, 0x878fb0u); return;
}

void fn_00878fb0(X86 *RECOMP_CTX c) {
    {   /* 00878fb0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x878fb0u; recomp_jump(c, 0x878fb1u); return;
}

void fn_00878fb1(X86 *RECOMP_CTX c) {
    {   /* 00878fb1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x878fb1u; recomp_jump(c, 0x878fb2u); return;
}

void fn_00878fb2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878fb2 RET */
}

void fn_00878fc0(X86 *RECOMP_CTX c) {
    {   /* 00878fc0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878fc0u; recomp_jump(c, 0x878fc1u); return;
}

void fn_00878fc1(X86 *RECOMP_CTX c) {
    {   /* 00878fc1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878fc1u; recomp_jump(c, 0x878fc2u); return;
}

void fn_00878fc2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9ef844u;  /* 00878fc2 MOV ESI,0x9ef844 */
    c->eip = 0x878fc2u; recomp_jump(c, 0x878fc7u); return;
}

void fn_00878fc7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00878fc7 MOV EDI,0x1b */
    c->eip = 0x878fc7u; recomp_jump(c, 0x878fccu); return;
}

void fn_00878fcc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00878fcc LEA ESP,dword ptr [ESP] */
    c->eip = 0x878fccu; recomp_jump(c, 0x878fd0u); return;
}

void fn_00878fd0(X86 *RECOMP_CTX c) {
    {   /* 00878fd0 SUB ESI,0x1c */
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
    c->eip = 0x878fd0u; recomp_jump(c, 0x878fd3u); return;
}

void fn_00878fd3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00878fd3 MOV ECX,ESI */
    c->eip = 0x878fd3u; recomp_jump(c, 0x878fd5u); return;
}

void fn_00878fd5(X86 *RECOMP_CTX c) {
    {   /* 00878fd5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x878fdbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x878fd5u; recomp_jump(c, 0x878fdbu); return;
}

void fn_00878fdb(X86 *RECOMP_CTX c) {
    {   /* 00878fdb SUB EDI,0x1 */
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
    c->eip = 0x878fdbu; recomp_jump(c, 0x878fdeu); return;
}

void fn_00878fde(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x878fdeu; recomp_jump(c, 0x878fd0u); return; }  /* 00878fde JNE 0x878fd0 */
    c->eip = 0x878fdeu; recomp_jump(c, 0x878fe0u); return;
}

void fn_00878fe0(X86 *RECOMP_CTX c) {
    {   /* 00878fe0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x878fe0u; recomp_jump(c, 0x878fe1u); return;
}

void fn_00878fe1(X86 *RECOMP_CTX c) {
    {   /* 00878fe1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x878fe1u; recomp_jump(c, 0x878fe2u); return;
}

void fn_00878fe2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878fe2 RET */
}

void fn_00878ff0(X86 *RECOMP_CTX c) {
    {   /* 00878ff0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878ff0u; recomp_jump(c, 0x878ff1u); return;
}

void fn_00878ff1(X86 *RECOMP_CTX c) {
    {   /* 00878ff1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878ff1u; recomp_jump(c, 0x878ff2u); return;
}

void fn_00878ff2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9efb3cu;  /* 00878ff2 MOV ESI,0x9efb3c */
    c->eip = 0x878ff2u; recomp_jump(c, 0x878ff7u); return;
}

void fn_00878ff7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00878ff7 MOV EDI,0x1b */
    c->eip = 0x878ff7u; recomp_jump(c, 0x878ffcu); return;
}

void fn_00878ffc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00878ffc LEA ESP,dword ptr [ESP] */
    c->eip = 0x878ffcu; recomp_jump(c, 0x879000u); return;
}

void fn_00879000(X86 *RECOMP_CTX c) {
    {   /* 00879000 SUB ESI,0x1c */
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
    c->eip = 0x879000u; recomp_jump(c, 0x879003u); return;
}

void fn_00879003(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00879003 MOV ECX,ESI */
    c->eip = 0x879003u; recomp_jump(c, 0x879005u); return;
}

void fn_00879005(X86 *RECOMP_CTX c) {
    {   /* 00879005 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87900bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x879005u; recomp_jump(c, 0x87900bu); return;
}

void fn_0087900b(X86 *RECOMP_CTX c) {
    {   /* 0087900b SUB EDI,0x1 */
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
    c->eip = 0x87900bu; recomp_jump(c, 0x87900eu); return;
}

void fn_0087900e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87900eu; recomp_jump(c, 0x879000u); return; }  /* 0087900e JNE 0x879000 */
    c->eip = 0x87900eu; recomp_jump(c, 0x879010u); return;
}

void fn_00879010(X86 *RECOMP_CTX c) {
    {   /* 00879010 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x879010u; recomp_jump(c, 0x879011u); return;
}

void fn_00879011(X86 *RECOMP_CTX c) {
    {   /* 00879011 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x879011u; recomp_jump(c, 0x879012u); return;
}

void fn_00879012(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879012 RET */
}

void fn_00879020(X86 *RECOMP_CTX c) {
    {   /* 00879020 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879020u; recomp_jump(c, 0x879021u); return;
}

void fn_00879021(X86 *RECOMP_CTX c) {
    {   /* 00879021 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879021u; recomp_jump(c, 0x879022u); return;
}

void fn_00879022(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9efe54u;  /* 00879022 MOV ESI,0x9efe54 */
    c->eip = 0x879022u; recomp_jump(c, 0x879027u); return;
}

void fn_00879027(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00879027 MOV EDI,0x1b */
    c->eip = 0x879027u; recomp_jump(c, 0x87902cu); return;
}

void fn_0087902c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087902c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87902cu; recomp_jump(c, 0x879030u); return;
}

void fn_00879030(X86 *RECOMP_CTX c) {
    {   /* 00879030 SUB ESI,0x1c */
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
    c->eip = 0x879030u; recomp_jump(c, 0x879033u); return;
}

void fn_00879033(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00879033 MOV ECX,ESI */
    c->eip = 0x879033u; recomp_jump(c, 0x879035u); return;
}

void fn_00879035(X86 *RECOMP_CTX c) {
    {   /* 00879035 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87903bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x879035u; recomp_jump(c, 0x87903bu); return;
}

void fn_0087903b(X86 *RECOMP_CTX c) {
    {   /* 0087903b SUB EDI,0x1 */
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
    c->eip = 0x87903bu; recomp_jump(c, 0x87903eu); return;
}

void fn_0087903e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87903eu; recomp_jump(c, 0x879030u); return; }  /* 0087903e JNE 0x879030 */
    c->eip = 0x87903eu; recomp_jump(c, 0x879040u); return;
}

void fn_00879040(X86 *RECOMP_CTX c) {
    {   /* 00879040 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x879040u; recomp_jump(c, 0x879041u); return;
}

void fn_00879041(X86 *RECOMP_CTX c) {
    {   /* 00879041 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x879041u; recomp_jump(c, 0x879042u); return;
}

void fn_00879042(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879042 RET */
}

void fn_00879050(X86 *RECOMP_CTX c) {
    {   /* 00879050 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879050u; recomp_jump(c, 0x879051u); return;
}

void fn_00879051(X86 *RECOMP_CTX c) {
    {   /* 00879051 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879051u; recomp_jump(c, 0x879052u); return;
}

void fn_00879052(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f022cu;  /* 00879052 MOV ESI,0x9f022c */
    c->eip = 0x879052u; recomp_jump(c, 0x879057u); return;
}

void fn_00879057(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00879057 MOV EDI,0x1b */
    c->eip = 0x879057u; recomp_jump(c, 0x87905cu); return;
}

void fn_0087905c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087905c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87905cu; recomp_jump(c, 0x879060u); return;
}

void fn_00879060(X86 *RECOMP_CTX c) {
    {   /* 00879060 SUB ESI,0x1c */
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
    c->eip = 0x879060u; recomp_jump(c, 0x879063u); return;
}

void fn_00879063(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00879063 MOV ECX,ESI */
    c->eip = 0x879063u; recomp_jump(c, 0x879065u); return;
}

void fn_00879065(X86 *RECOMP_CTX c) {
    {   /* 00879065 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87906bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x879065u; recomp_jump(c, 0x87906bu); return;
}

void fn_0087906b(X86 *RECOMP_CTX c) {
    {   /* 0087906b SUB EDI,0x1 */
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
    c->eip = 0x87906bu; recomp_jump(c, 0x87906eu); return;
}

void fn_0087906e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87906eu; recomp_jump(c, 0x879060u); return; }  /* 0087906e JNE 0x879060 */
    c->eip = 0x87906eu; recomp_jump(c, 0x879070u); return;
}

void fn_00879070(X86 *RECOMP_CTX c) {
    {   /* 00879070 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x879070u; recomp_jump(c, 0x879071u); return;
}

void fn_00879071(X86 *RECOMP_CTX c) {
    {   /* 00879071 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x879071u; recomp_jump(c, 0x879072u); return;
}

void fn_00879072(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879072 RET */
}

void fn_00879080(X86 *RECOMP_CTX c) {
    {   /* 00879080 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879080u; recomp_jump(c, 0x879081u); return;
}

void fn_00879081(X86 *RECOMP_CTX c) {
    {   /* 00879081 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879081u; recomp_jump(c, 0x879082u); return;
}

void fn_00879082(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f0534u;  /* 00879082 MOV ESI,0x9f0534 */
    c->eip = 0x879082u; recomp_jump(c, 0x879087u); return;
}

void fn_00879087(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00879087 MOV EDI,0x1b */
    c->eip = 0x879087u; recomp_jump(c, 0x87908cu); return;
}

void fn_0087908c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087908c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87908cu; recomp_jump(c, 0x879090u); return;
}

void fn_00879090(X86 *RECOMP_CTX c) {
    {   /* 00879090 SUB ESI,0x1c */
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
    c->eip = 0x879090u; recomp_jump(c, 0x879093u); return;
}

void fn_00879093(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00879093 MOV ECX,ESI */
    c->eip = 0x879093u; recomp_jump(c, 0x879095u); return;
}

void fn_00879095(X86 *RECOMP_CTX c) {
    {   /* 00879095 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87909bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x879095u; recomp_jump(c, 0x87909bu); return;
}

void fn_0087909b(X86 *RECOMP_CTX c) {
    {   /* 0087909b SUB EDI,0x1 */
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
    c->eip = 0x87909bu; recomp_jump(c, 0x87909eu); return;
}

void fn_0087909e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87909eu; recomp_jump(c, 0x879090u); return; }  /* 0087909e JNE 0x879090 */
    c->eip = 0x87909eu; recomp_jump(c, 0x8790a0u); return;
}

void fn_008790a0(X86 *RECOMP_CTX c) {
    {   /* 008790a0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x8790a0u; recomp_jump(c, 0x8790a1u); return;
}

void fn_008790a1(X86 *RECOMP_CTX c) {
    {   /* 008790a1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8790a1u; recomp_jump(c, 0x8790a2u); return;
}

void fn_008790a2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008790a2 RET */
}

void fn_008790b0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9f0624u;  /* 008790b0 MOV ECX,0x9f0624 */
    c->eip = 0x8790b0u; recomp_jump(c, 0x8790b5u); return;
}

void fn_008790b5(X86 *RECOMP_CTX c) {
L_008790b5: ;
    {   /* 008790b5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8790b5u && t_ < 0x8790bbu) {
        switch (t_) {
        case 0x8790b5u: RECOMP_BACKEDGE(c); goto L_008790b5;
        default: break;
        }
        }
        c->eip = 0x8790b5u; recomp_jump(c, t_); return;
    }
}

void fn_008790c0(X86 *RECOMP_CTX c) {
    {   /* 008790c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8790c0u; recomp_jump(c, 0x8790c1u); return;
}

void fn_008790c1(X86 *RECOMP_CTX c) {
    {   /* 008790c1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8790c1u; recomp_jump(c, 0x8790c2u); return;
}

void fn_008790c2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f09d4u;  /* 008790c2 MOV ESI,0x9f09d4 */
    c->eip = 0x8790c2u; recomp_jump(c, 0x8790c7u); return;
}

void fn_008790c7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 008790c7 MOV EDI,0x1b */
    c->eip = 0x8790c7u; recomp_jump(c, 0x8790ccu); return;
}

void fn_008790cc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 008790cc LEA ESP,dword ptr [ESP] */
    c->eip = 0x8790ccu; recomp_jump(c, 0x8790d0u); return;
}

void fn_008790d0(X86 *RECOMP_CTX c) {
    {   /* 008790d0 SUB ESI,0x1c */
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
    c->eip = 0x8790d0u; recomp_jump(c, 0x8790d3u); return;
}

void fn_008790d3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 008790d3 MOV ECX,ESI */
    c->eip = 0x8790d3u; recomp_jump(c, 0x8790d5u); return;
}

void fn_008790d5(X86 *RECOMP_CTX c) {
    {   /* 008790d5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x8790dbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x8790d5u; recomp_jump(c, 0x8790dbu); return;
}

void fn_008790db(X86 *RECOMP_CTX c) {
    {   /* 008790db SUB EDI,0x1 */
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
    c->eip = 0x8790dbu; recomp_jump(c, 0x8790deu); return;
}

void fn_008790de(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x8790deu; recomp_jump(c, 0x8790d0u); return; }  /* 008790de JNE 0x8790d0 */
    c->eip = 0x8790deu; recomp_jump(c, 0x8790e0u); return;
}

void fn_008790e0(X86 *RECOMP_CTX c) {
    {   /* 008790e0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x8790e0u; recomp_jump(c, 0x8790e1u); return;
}

void fn_008790e1(X86 *RECOMP_CTX c) {
    {   /* 008790e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8790e1u; recomp_jump(c, 0x8790e2u); return;
}

void fn_008790e2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008790e2 RET */
}

void fn_008790f0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9f06b0u);  /* 008790f0 MOV EAX,dword ptr [0x9f06b0] */
    c->eip = 0x8790f0u; recomp_jump(c, 0x8790f5u); return;
}

void fn_008790f5(X86 *RECOMP_CTX c) {
    {   /* 008790f5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8790f5u; recomp_jump(c, 0x8790f7u); return;
}

void fn_008790f7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x8790f7u; recomp_jump(c, 0x879102u); return; }  /* 008790f7 JE 0x879102 */
    c->eip = 0x8790f7u; recomp_jump(c, 0x8790f9u); return;
}

void fn_008790f9(X86 *RECOMP_CTX c) {
    {   /* 008790f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8790f9u; recomp_jump(c, 0x8790fau); return;
}

void fn_008790fa(X86 *RECOMP_CTX c) {
    {   /* 008790fa CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x8790ffu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x8790fau; recomp_jump(c, 0x8790ffu); return;
}

void fn_008790ff(X86 *RECOMP_CTX c) {
    {   /* 008790ff ADD ESP,0x4 */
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
    c->eip = 0x8790ffu; recomp_jump(c, 0x879102u); return;
}

void fn_00879102(X86 *RECOMP_CTX c) {
    wr32(0x9f06b0u, (uint32_t)(0x0u));  /* 00879102 MOV dword ptr [0x9f06b0],0x0 */
    c->eip = 0x879102u; recomp_jump(c, 0x87910cu); return;
}

void fn_0087910c(X86 *RECOMP_CTX c) {
    wr32(0x9f06b4u, (uint32_t)(0x0u));  /* 0087910c MOV dword ptr [0x9f06b4],0x0 */
    c->eip = 0x87910cu; recomp_jump(c, 0x879116u); return;
}

void fn_00879116(X86 *RECOMP_CTX c) {
    wr32(0x9f06b8u, (uint32_t)(0x0u));  /* 00879116 MOV dword ptr [0x9f06b8],0x0 */
    c->eip = 0x879116u; recomp_jump(c, 0x879120u); return;
}

void fn_00879120(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879120 RET */
}

void fn_00879130(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9f06c0u);  /* 00879130 MOV EAX,dword ptr [0x9f06c0] */
    c->eip = 0x879130u; recomp_jump(c, 0x879135u); return;
}

void fn_00879135(X86 *RECOMP_CTX c) {
    {   /* 00879135 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x879135u; recomp_jump(c, 0x879137u); return;
}

void fn_00879137(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x879137u; recomp_jump(c, 0x879142u); return; }  /* 00879137 JE 0x879142 */
    c->eip = 0x879137u; recomp_jump(c, 0x879139u); return;
}

void fn_00879139(X86 *RECOMP_CTX c) {
    {   /* 00879139 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879139u; recomp_jump(c, 0x87913au); return;
}

void fn_0087913a(X86 *RECOMP_CTX c) {
    {   /* 0087913a CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x87913fu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x87913au; recomp_jump(c, 0x87913fu); return;
}

void fn_0087913f(X86 *RECOMP_CTX c) {
    {   /* 0087913f ADD ESP,0x4 */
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
    c->eip = 0x87913fu; recomp_jump(c, 0x879142u); return;
}

void fn_00879142(X86 *RECOMP_CTX c) {
    wr32(0x9f06c0u, (uint32_t)(0x0u));  /* 00879142 MOV dword ptr [0x9f06c0],0x0 */
    c->eip = 0x879142u; recomp_jump(c, 0x87914cu); return;
}

void fn_0087914c(X86 *RECOMP_CTX c) {
    wr32(0x9f06c4u, (uint32_t)(0x0u));  /* 0087914c MOV dword ptr [0x9f06c4],0x0 */
    c->eip = 0x87914cu; recomp_jump(c, 0x879156u); return;
}

void fn_00879156(X86 *RECOMP_CTX c) {
    wr32(0x9f06c8u, (uint32_t)(0x0u));  /* 00879156 MOV dword ptr [0x9f06c8],0x0 */
    c->eip = 0x879156u; recomp_jump(c, 0x879160u); return;
}

void fn_00879160(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879160 RET */
}

void fn_00879170(X86 *RECOMP_CTX c) {
    {   /* 00879170 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879170u; recomp_jump(c, 0x879171u); return;
}

void fn_00879171(X86 *RECOMP_CTX c) {
    {   /* 00879171 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879171u; recomp_jump(c, 0x879172u); return;
}

void fn_00879172(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f0de4u;  /* 00879172 MOV ESI,0x9f0de4 */
    c->eip = 0x879172u; recomp_jump(c, 0x879177u); return;
}

void fn_00879177(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00879177 MOV EDI,0x1b */
    c->eip = 0x879177u; recomp_jump(c, 0x87917cu); return;
}

void fn_0087917c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087917c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87917cu; recomp_jump(c, 0x879180u); return;
}

void fn_00879180(X86 *RECOMP_CTX c) {
    {   /* 00879180 SUB ESI,0x1c */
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
    c->eip = 0x879180u; recomp_jump(c, 0x879183u); return;
}

void fn_00879183(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00879183 MOV ECX,ESI */
    c->eip = 0x879183u; recomp_jump(c, 0x879185u); return;
}

void fn_00879185(X86 *RECOMP_CTX c) {
    {   /* 00879185 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87918bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x879185u; recomp_jump(c, 0x87918bu); return;
}

void fn_0087918b(X86 *RECOMP_CTX c) {
    {   /* 0087918b SUB EDI,0x1 */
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
    c->eip = 0x87918bu; recomp_jump(c, 0x87918eu); return;
}

void fn_0087918e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87918eu; recomp_jump(c, 0x879180u); return; }  /* 0087918e JNE 0x879180 */
    c->eip = 0x87918eu; recomp_jump(c, 0x879190u); return;
}

void fn_00879190(X86 *RECOMP_CTX c) {
    {   /* 00879190 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x879190u; recomp_jump(c, 0x879191u); return;
}

void fn_00879191(X86 *RECOMP_CTX c) {
    {   /* 00879191 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x879191u; recomp_jump(c, 0x879192u); return;
}

void fn_00879192(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879192 RET */
}

void fn_008791a0(X86 *RECOMP_CTX c) {
    {   /* 008791a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8791a0u; recomp_jump(c, 0x8791a1u); return;
}

void fn_008791a1(X86 *RECOMP_CTX c) {
    {   /* 008791a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8791a1u; recomp_jump(c, 0x8791a2u); return;
}

void fn_008791a2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f10ecu;  /* 008791a2 MOV ESI,0x9f10ec */
    c->eip = 0x8791a2u; recomp_jump(c, 0x8791a7u); return;
}

void fn_008791a7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 008791a7 MOV EDI,0x1b */
    c->eip = 0x8791a7u; recomp_jump(c, 0x8791acu); return;
}

void fn_008791ac(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 008791ac LEA ESP,dword ptr [ESP] */
    c->eip = 0x8791acu; recomp_jump(c, 0x8791b0u); return;
}

void fn_008791b0(X86 *RECOMP_CTX c) {
    {   /* 008791b0 SUB ESI,0x1c */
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
    c->eip = 0x8791b0u; recomp_jump(c, 0x8791b3u); return;
}

void fn_008791b3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 008791b3 MOV ECX,ESI */
    c->eip = 0x8791b3u; recomp_jump(c, 0x8791b5u); return;
}

void fn_008791b5(X86 *RECOMP_CTX c) {
    {   /* 008791b5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x8791bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x8791b5u; recomp_jump(c, 0x8791bbu); return;
}

void fn_008791bb(X86 *RECOMP_CTX c) {
    {   /* 008791bb SUB EDI,0x1 */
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
    c->eip = 0x8791bbu; recomp_jump(c, 0x8791beu); return;
}

void fn_008791be(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x8791beu; recomp_jump(c, 0x8791b0u); return; }  /* 008791be JNE 0x8791b0 */
    c->eip = 0x8791beu; recomp_jump(c, 0x8791c0u); return;
}

void fn_008791c0(X86 *RECOMP_CTX c) {
    {   /* 008791c0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x8791c0u; recomp_jump(c, 0x8791c1u); return;
}

void fn_008791c1(X86 *RECOMP_CTX c) {
    {   /* 008791c1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8791c1u; recomp_jump(c, 0x8791c2u); return;
}

void fn_008791c2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008791c2 RET */
}

void fn_008791d0(X86 *RECOMP_CTX c) {
    {   /* 008791d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8791d0u; recomp_jump(c, 0x8791d1u); return;
}

void fn_008791d1(X86 *RECOMP_CTX c) {
    {   /* 008791d1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8791d1u; recomp_jump(c, 0x8791d2u); return;
}

void fn_008791d2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f14c4u;  /* 008791d2 MOV ESI,0x9f14c4 */
    c->eip = 0x8791d2u; recomp_jump(c, 0x8791d7u); return;
}

void fn_008791d7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 008791d7 MOV EDI,0x1b */
    c->eip = 0x8791d7u; recomp_jump(c, 0x8791dcu); return;
}

void fn_008791dc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 008791dc LEA ESP,dword ptr [ESP] */
    c->eip = 0x8791dcu; recomp_jump(c, 0x8791e0u); return;
}

void fn_008791e0(X86 *RECOMP_CTX c) {
    {   /* 008791e0 SUB ESI,0x1c */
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
    c->eip = 0x8791e0u; recomp_jump(c, 0x8791e3u); return;
}

void fn_008791e3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 008791e3 MOV ECX,ESI */
    c->eip = 0x8791e3u; recomp_jump(c, 0x8791e5u); return;
}

void fn_008791e5(X86 *RECOMP_CTX c) {
    {   /* 008791e5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x8791ebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x8791e5u; recomp_jump(c, 0x8791ebu); return;
}

void fn_008791eb(X86 *RECOMP_CTX c) {
    {   /* 008791eb SUB EDI,0x1 */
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
    c->eip = 0x8791ebu; recomp_jump(c, 0x8791eeu); return;
}

void fn_008791ee(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x8791eeu; recomp_jump(c, 0x8791e0u); return; }  /* 008791ee JNE 0x8791e0 */
    c->eip = 0x8791eeu; recomp_jump(c, 0x8791f0u); return;
}

void fn_008791f0(X86 *RECOMP_CTX c) {
    {   /* 008791f0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x8791f0u; recomp_jump(c, 0x8791f1u); return;
}

void fn_008791f1(X86 *RECOMP_CTX c) {
    {   /* 008791f1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8791f1u; recomp_jump(c, 0x8791f2u); return;
}

void fn_008791f2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008791f2 RET */
}

void fn_00879200(X86 *RECOMP_CTX c) {
    {   /* 00879200 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879200u; recomp_jump(c, 0x879201u); return;
}

void fn_00879201(X86 *RECOMP_CTX c) {
    {   /* 00879201 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879201u; recomp_jump(c, 0x879202u); return;
}

void fn_00879202(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f189cu;  /* 00879202 MOV ESI,0x9f189c */
    c->eip = 0x879202u; recomp_jump(c, 0x879207u); return;
}

void fn_00879207(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00879207 MOV EDI,0x1b */
    c->eip = 0x879207u; recomp_jump(c, 0x87920cu); return;
}

void fn_0087920c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087920c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87920cu; recomp_jump(c, 0x879210u); return;
}

void fn_00879210(X86 *RECOMP_CTX c) {
    {   /* 00879210 SUB ESI,0x1c */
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
    c->eip = 0x879210u; recomp_jump(c, 0x879213u); return;
}

void fn_00879213(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00879213 MOV ECX,ESI */
    c->eip = 0x879213u; recomp_jump(c, 0x879215u); return;
}

void fn_00879215(X86 *RECOMP_CTX c) {
    {   /* 00879215 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87921bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x879215u; recomp_jump(c, 0x87921bu); return;
}

void fn_0087921b(X86 *RECOMP_CTX c) {
    {   /* 0087921b SUB EDI,0x1 */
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
    c->eip = 0x87921bu; recomp_jump(c, 0x87921eu); return;
}

void fn_0087921e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87921eu; recomp_jump(c, 0x879210u); return; }  /* 0087921e JNE 0x879210 */
    c->eip = 0x87921eu; recomp_jump(c, 0x879220u); return;
}

void fn_00879220(X86 *RECOMP_CTX c) {
    {   /* 00879220 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x879220u; recomp_jump(c, 0x879221u); return;
}

void fn_00879221(X86 *RECOMP_CTX c) {
    {   /* 00879221 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x879221u; recomp_jump(c, 0x879222u); return;
}

void fn_00879222(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879222 RET */
}

void fn_00879230(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9f1990u);  /* 00879230 MOV EAX,dword ptr [0x9f1990] */
    c->eip = 0x879230u; recomp_jump(c, 0x879235u); return;
}

void fn_00879235(X86 *RECOMP_CTX c) {
    {   /* 00879235 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x879235u; recomp_jump(c, 0x879237u); return;
}

void fn_00879237(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x879237u; recomp_jump(c, 0x879242u); return; }  /* 00879237 JE 0x879242 */
    c->eip = 0x879237u; recomp_jump(c, 0x879239u); return;
}

void fn_00879239(X86 *RECOMP_CTX c) {
    {   /* 00879239 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879239u; recomp_jump(c, 0x87923au); return;
}

void fn_0087923a(X86 *RECOMP_CTX c) {
    {   /* 0087923a CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x87923fu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x87923au; recomp_jump(c, 0x87923fu); return;
}

void fn_0087923f(X86 *RECOMP_CTX c) {
    {   /* 0087923f ADD ESP,0x4 */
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
    c->eip = 0x87923fu; recomp_jump(c, 0x879242u); return;
}

void fn_00879242(X86 *RECOMP_CTX c) {
    wr32(0x9f1990u, (uint32_t)(0x0u));  /* 00879242 MOV dword ptr [0x9f1990],0x0 */
    c->eip = 0x879242u; recomp_jump(c, 0x87924cu); return;
}

void fn_0087924c(X86 *RECOMP_CTX c) {
    wr32(0x9f1994u, (uint32_t)(0x0u));  /* 0087924c MOV dword ptr [0x9f1994],0x0 */
    c->eip = 0x87924cu; recomp_jump(c, 0x879256u); return;
}

void fn_00879256(X86 *RECOMP_CTX c) {
    wr32(0x9f1998u, (uint32_t)(0x0u));  /* 00879256 MOV dword ptr [0x9f1998],0x0 */
    c->eip = 0x879256u; recomp_jump(c, 0x879260u); return;
}

void fn_00879260(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879260 RET */
}

void fn_00879270(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9f19d0u);  /* 00879270 MOV EAX,dword ptr [0x9f19d0] */
    c->eip = 0x879270u; recomp_jump(c, 0x879275u); return;
}

void fn_00879275(X86 *RECOMP_CTX c) {
    {   /* 00879275 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x879275u; recomp_jump(c, 0x879277u); return;
}

void fn_00879277(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x879277u; recomp_jump(c, 0x879282u); return; }  /* 00879277 JE 0x879282 */
    c->eip = 0x879277u; recomp_jump(c, 0x879279u); return;
}

void fn_00879279(X86 *RECOMP_CTX c) {
    {   /* 00879279 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879279u; recomp_jump(c, 0x87927au); return;
}

void fn_0087927a(X86 *RECOMP_CTX c) {
    {   /* 0087927a CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x87927fu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x87927au; recomp_jump(c, 0x87927fu); return;
}

void fn_0087927f(X86 *RECOMP_CTX c) {
    {   /* 0087927f ADD ESP,0x4 */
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
    c->eip = 0x87927fu; recomp_jump(c, 0x879282u); return;
}

void fn_00879282(X86 *RECOMP_CTX c) {
    wr32(0x9f19d0u, (uint32_t)(0x0u));  /* 00879282 MOV dword ptr [0x9f19d0],0x0 */
    c->eip = 0x879282u; recomp_jump(c, 0x87928cu); return;
}

void fn_0087928c(X86 *RECOMP_CTX c) {
    wr32(0x9f19d4u, (uint32_t)(0x0u));  /* 0087928c MOV dword ptr [0x9f19d4],0x0 */
    c->eip = 0x87928cu; recomp_jump(c, 0x879296u); return;
}

void fn_00879296(X86 *RECOMP_CTX c) {
    wr32(0x9f19d8u, (uint32_t)(0x0u));  /* 00879296 MOV dword ptr [0x9f19d8],0x0 */
    c->eip = 0x879296u; recomp_jump(c, 0x8792a0u); return;
}

void fn_008792a0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008792a0 RET */
}

void fn_008792b0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9f19ecu);  /* 008792b0 MOV EAX,dword ptr [0x9f19ec] */
    c->eip = 0x8792b0u; recomp_jump(c, 0x8792b5u); return;
}

void fn_008792b5(X86 *RECOMP_CTX c) {
    {   /* 008792b5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8792b5u; recomp_jump(c, 0x8792b7u); return;
}

void fn_008792b7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x8792b7u; recomp_jump(c, 0x8792c2u); return; }  /* 008792b7 JE 0x8792c2 */
    c->eip = 0x8792b7u; recomp_jump(c, 0x8792b9u); return;
}

void fn_008792b9(X86 *RECOMP_CTX c) {
    {   /* 008792b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8792b9u; recomp_jump(c, 0x8792bau); return;
}

void fn_008792ba(X86 *RECOMP_CTX c) {
    {   /* 008792ba CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x8792bfu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x8792bau; recomp_jump(c, 0x8792bfu); return;
}

void fn_008792bf(X86 *RECOMP_CTX c) {
    {   /* 008792bf ADD ESP,0x4 */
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
    c->eip = 0x8792bfu; recomp_jump(c, 0x8792c2u); return;
}

void fn_008792c2(X86 *RECOMP_CTX c) {
    wr32(0x9f19ecu, (uint32_t)(0x0u));  /* 008792c2 MOV dword ptr [0x9f19ec],0x0 */
    c->eip = 0x8792c2u; recomp_jump(c, 0x8792ccu); return;
}

void fn_008792cc(X86 *RECOMP_CTX c) {
    wr32(0x9f19f0u, (uint32_t)(0x0u));  /* 008792cc MOV dword ptr [0x9f19f0],0x0 */
    c->eip = 0x8792ccu; recomp_jump(c, 0x8792d6u); return;
}

void fn_008792d6(X86 *RECOMP_CTX c) {
    wr32(0x9f19f4u, (uint32_t)(0x0u));  /* 008792d6 MOV dword ptr [0x9f19f4],0x0 */
    c->eip = 0x8792d6u; recomp_jump(c, 0x8792e0u); return;
}

void fn_008792e0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008792e0 RET */
}

void fn_008792f0(X86 *RECOMP_CTX c) {
    {   /* 008792f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8792f0u; recomp_jump(c, 0x8792f1u); return;
}

void fn_008792f1(X86 *RECOMP_CTX c) {
    {   /* 008792f1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8792f1u; recomp_jump(c, 0x8792f2u); return;
}

void fn_008792f2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f1d14u;  /* 008792f2 MOV ESI,0x9f1d14 */
    c->eip = 0x8792f2u; recomp_jump(c, 0x8792f7u); return;
}

void fn_008792f7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 008792f7 MOV EDI,0x1b */
    c->eip = 0x8792f7u; recomp_jump(c, 0x8792fcu); return;
}

void fn_008792fc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 008792fc LEA ESP,dword ptr [ESP] */
    c->eip = 0x8792fcu; recomp_jump(c, 0x879300u); return;
}

void fn_00879300(X86 *RECOMP_CTX c) {
    {   /* 00879300 SUB ESI,0x1c */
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
    c->eip = 0x879300u; recomp_jump(c, 0x879303u); return;
}

void fn_00879303(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00879303 MOV ECX,ESI */
    c->eip = 0x879303u; recomp_jump(c, 0x879305u); return;
}

void fn_00879305(X86 *RECOMP_CTX c) {
    {   /* 00879305 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87930bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x879305u; recomp_jump(c, 0x87930bu); return;
}

void fn_0087930b(X86 *RECOMP_CTX c) {
    {   /* 0087930b SUB EDI,0x1 */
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
    c->eip = 0x87930bu; recomp_jump(c, 0x87930eu); return;
}

void fn_0087930e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87930eu; recomp_jump(c, 0x879300u); return; }  /* 0087930e JNE 0x879300 */
    c->eip = 0x87930eu; recomp_jump(c, 0x879310u); return;
}

void fn_00879310(X86 *RECOMP_CTX c) {
    {   /* 00879310 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x879310u; recomp_jump(c, 0x879311u); return;
}

void fn_00879311(X86 *RECOMP_CTX c) {
    {   /* 00879311 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x879311u; recomp_jump(c, 0x879312u); return;
}

void fn_00879312(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879312 RET */
}

void fn_00879320(X86 *RECOMP_CTX c) {
    {   /* 00879320 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879320u; recomp_jump(c, 0x879321u); return;
}

void fn_00879321(X86 *RECOMP_CTX c) {
    {   /* 00879321 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879321u; recomp_jump(c, 0x879322u); return;
}

void fn_00879322(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f200cu;  /* 00879322 MOV ESI,0x9f200c */
    c->eip = 0x879322u; recomp_jump(c, 0x879327u); return;
}

void fn_00879327(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00879327 MOV EDI,0x1b */
    c->eip = 0x879327u; recomp_jump(c, 0x87932cu); return;
}

void fn_0087932c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087932c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87932cu; recomp_jump(c, 0x879330u); return;
}

void fn_00879330(X86 *RECOMP_CTX c) {
    {   /* 00879330 SUB ESI,0x1c */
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
    c->eip = 0x879330u; recomp_jump(c, 0x879333u); return;
}

void fn_00879333(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00879333 MOV ECX,ESI */
    c->eip = 0x879333u; recomp_jump(c, 0x879335u); return;
}

void fn_00879335(X86 *RECOMP_CTX c) {
    {   /* 00879335 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87933bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x879335u; recomp_jump(c, 0x87933bu); return;
}

void fn_0087933b(X86 *RECOMP_CTX c) {
    {   /* 0087933b SUB EDI,0x1 */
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
    c->eip = 0x87933bu; recomp_jump(c, 0x87933eu); return;
}

void fn_0087933e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87933eu; recomp_jump(c, 0x879330u); return; }  /* 0087933e JNE 0x879330 */
    c->eip = 0x87933eu; recomp_jump(c, 0x879340u); return;
}

void fn_00879340(X86 *RECOMP_CTX c) {
    {   /* 00879340 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x879340u; recomp_jump(c, 0x879341u); return;
}

void fn_00879341(X86 *RECOMP_CTX c) {
    {   /* 00879341 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x879341u; recomp_jump(c, 0x879342u); return;
}

void fn_00879342(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879342 RET */
}

void fn_00879350(X86 *RECOMP_CTX c) {
    {   /* 00879350 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879350u; recomp_jump(c, 0x879351u); return;
}

void fn_00879351(X86 *RECOMP_CTX c) {
    {   /* 00879351 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879351u; recomp_jump(c, 0x879352u); return;
}

void fn_00879352(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f231cu;  /* 00879352 MOV ESI,0x9f231c */
    c->eip = 0x879352u; recomp_jump(c, 0x879357u); return;
}

void fn_00879357(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00879357 MOV EDI,0x1b */
    c->eip = 0x879357u; recomp_jump(c, 0x87935cu); return;
}

void fn_0087935c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087935c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87935cu; recomp_jump(c, 0x879360u); return;
}

void fn_00879360(X86 *RECOMP_CTX c) {
    {   /* 00879360 SUB ESI,0x1c */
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
    c->eip = 0x879360u; recomp_jump(c, 0x879363u); return;
}

void fn_00879363(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00879363 MOV ECX,ESI */
    c->eip = 0x879363u; recomp_jump(c, 0x879365u); return;
}

void fn_00879365(X86 *RECOMP_CTX c) {
    {   /* 00879365 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87936bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x879365u; recomp_jump(c, 0x87936bu); return;
}

void fn_0087936b(X86 *RECOMP_CTX c) {
    {   /* 0087936b SUB EDI,0x1 */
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
    c->eip = 0x87936bu; recomp_jump(c, 0x87936eu); return;
}

void fn_0087936e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87936eu; recomp_jump(c, 0x879360u); return; }  /* 0087936e JNE 0x879360 */
    c->eip = 0x87936eu; recomp_jump(c, 0x879370u); return;
}

void fn_00879370(X86 *RECOMP_CTX c) {
    {   /* 00879370 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x879370u; recomp_jump(c, 0x879371u); return;
}

void fn_00879371(X86 *RECOMP_CTX c) {
    {   /* 00879371 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x879371u; recomp_jump(c, 0x879372u); return;
}

void fn_00879372(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879372 RET */
}

void fn_00879380(X86 *RECOMP_CTX c) {
    {   /* 00879380 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879380u; recomp_jump(c, 0x879381u); return;
}

void fn_00879381(X86 *RECOMP_CTX c) {
    {   /* 00879381 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879381u; recomp_jump(c, 0x879382u); return;
}

void fn_00879382(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f2624u;  /* 00879382 MOV ESI,0x9f2624 */
    c->eip = 0x879382u; recomp_jump(c, 0x879387u); return;
}

void fn_00879387(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00879387 MOV EDI,0x1b */
    c->eip = 0x879387u; recomp_jump(c, 0x87938cu); return;
}

void fn_0087938c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087938c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87938cu; recomp_jump(c, 0x879390u); return;
}

void fn_00879390(X86 *RECOMP_CTX c) {
    {   /* 00879390 SUB ESI,0x1c */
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
    c->eip = 0x879390u; recomp_jump(c, 0x879393u); return;
}

void fn_00879393(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00879393 MOV ECX,ESI */
    c->eip = 0x879393u; recomp_jump(c, 0x879395u); return;
}

void fn_00879395(X86 *RECOMP_CTX c) {
    {   /* 00879395 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87939bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x879395u; recomp_jump(c, 0x87939bu); return;
}

void fn_0087939b(X86 *RECOMP_CTX c) {
    {   /* 0087939b SUB EDI,0x1 */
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
    c->eip = 0x87939bu; recomp_jump(c, 0x87939eu); return;
}

void fn_0087939e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87939eu; recomp_jump(c, 0x879390u); return; }  /* 0087939e JNE 0x879390 */
    c->eip = 0x87939eu; recomp_jump(c, 0x8793a0u); return;
}

void fn_008793a0(X86 *RECOMP_CTX c) {
    {   /* 008793a0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x8793a0u; recomp_jump(c, 0x8793a1u); return;
}

void fn_008793a1(X86 *RECOMP_CTX c) {
    {   /* 008793a1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8793a1u; recomp_jump(c, 0x8793a2u); return;
}

void fn_008793a2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008793a2 RET */
}

void fn_008793b0(X86 *RECOMP_CTX c) {
    {   /* 008793b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8793b0u; recomp_jump(c, 0x8793b1u); return;
}

void fn_008793b1(X86 *RECOMP_CTX c) {
    {   /* 008793b1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8793b1u; recomp_jump(c, 0x8793b2u); return;
}

void fn_008793b2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f291cu;  /* 008793b2 MOV ESI,0x9f291c */
    c->eip = 0x8793b2u; recomp_jump(c, 0x8793b7u); return;
}

void fn_008793b7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 008793b7 MOV EDI,0x1b */
    c->eip = 0x8793b7u; recomp_jump(c, 0x8793bcu); return;
}

void fn_008793bc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 008793bc LEA ESP,dword ptr [ESP] */
    c->eip = 0x8793bcu; recomp_jump(c, 0x8793c0u); return;
}

void fn_008793c0(X86 *RECOMP_CTX c) {
    {   /* 008793c0 SUB ESI,0x1c */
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
    c->eip = 0x8793c0u; recomp_jump(c, 0x8793c3u); return;
}

void fn_008793c3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 008793c3 MOV ECX,ESI */
    c->eip = 0x8793c3u; recomp_jump(c, 0x8793c5u); return;
}

void fn_008793c5(X86 *RECOMP_CTX c) {
    {   /* 008793c5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x8793cbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x8793c5u; recomp_jump(c, 0x8793cbu); return;
}

void fn_008793cb(X86 *RECOMP_CTX c) {
    {   /* 008793cb SUB EDI,0x1 */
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
    c->eip = 0x8793cbu; recomp_jump(c, 0x8793ceu); return;
}

void fn_008793ce(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x8793ceu; recomp_jump(c, 0x8793c0u); return; }  /* 008793ce JNE 0x8793c0 */
    c->eip = 0x8793ceu; recomp_jump(c, 0x8793d0u); return;
}

void fn_008793d0(X86 *RECOMP_CTX c) {
    {   /* 008793d0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x8793d0u; recomp_jump(c, 0x8793d1u); return;
}

void fn_008793d1(X86 *RECOMP_CTX c) {
    {   /* 008793d1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8793d1u; recomp_jump(c, 0x8793d2u); return;
}

void fn_008793d2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008793d2 RET */
}

void fn_008793e0(X86 *RECOMP_CTX c) {
    {   /* 008793e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8793e0u; recomp_jump(c, 0x8793e1u); return;
}

void fn_008793e1(X86 *RECOMP_CTX c) {
    {   /* 008793e1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8793e1u; recomp_jump(c, 0x8793e2u); return;
}

void fn_008793e2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f2c14u;  /* 008793e2 MOV ESI,0x9f2c14 */
    c->eip = 0x8793e2u; recomp_jump(c, 0x8793e7u); return;
}

void fn_008793e7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 008793e7 MOV EDI,0x1b */
    c->eip = 0x8793e7u; recomp_jump(c, 0x8793ecu); return;
}

void fn_008793ec(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 008793ec LEA ESP,dword ptr [ESP] */
    c->eip = 0x8793ecu; recomp_jump(c, 0x8793f0u); return;
}

void fn_008793f0(X86 *RECOMP_CTX c) {
    {   /* 008793f0 SUB ESI,0x1c */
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
    c->eip = 0x8793f0u; recomp_jump(c, 0x8793f3u); return;
}

void fn_008793f3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 008793f3 MOV ECX,ESI */
    c->eip = 0x8793f3u; recomp_jump(c, 0x8793f5u); return;
}

void fn_008793f5(X86 *RECOMP_CTX c) {
    {   /* 008793f5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x8793fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x8793f5u; recomp_jump(c, 0x8793fbu); return;
}

void fn_008793fb(X86 *RECOMP_CTX c) {
    {   /* 008793fb SUB EDI,0x1 */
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
    c->eip = 0x8793fbu; recomp_jump(c, 0x8793feu); return;
}

void fn_008793fe(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x8793feu; recomp_jump(c, 0x8793f0u); return; }  /* 008793fe JNE 0x8793f0 */
    c->eip = 0x8793feu; recomp_jump(c, 0x879400u); return;
}

void fn_00879400(X86 *RECOMP_CTX c) {
    {   /* 00879400 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x879400u; recomp_jump(c, 0x879401u); return;
}

void fn_00879401(X86 *RECOMP_CTX c) {
    {   /* 00879401 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x879401u; recomp_jump(c, 0x879402u); return;
}

void fn_00879402(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879402 RET */
}

void fn_00879410(X86 *RECOMP_CTX c) {
    {   /* 00879410 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879410u; recomp_jump(c, 0x879411u); return;
}

void fn_00879411(X86 *RECOMP_CTX c) {
    {   /* 00879411 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879411u; recomp_jump(c, 0x879412u); return;
}

void fn_00879412(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f2f0cu;  /* 00879412 MOV ESI,0x9f2f0c */
    c->eip = 0x879412u; recomp_jump(c, 0x879417u); return;
}

void fn_00879417(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00879417 MOV EDI,0x1b */
    c->eip = 0x879417u; recomp_jump(c, 0x87941cu); return;
}

void fn_0087941c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087941c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87941cu; recomp_jump(c, 0x879420u); return;
}

void fn_00879420(X86 *RECOMP_CTX c) {
    {   /* 00879420 SUB ESI,0x1c */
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
    c->eip = 0x879420u; recomp_jump(c, 0x879423u); return;
}

void fn_00879423(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00879423 MOV ECX,ESI */
    c->eip = 0x879423u; recomp_jump(c, 0x879425u); return;
}

void fn_00879425(X86 *RECOMP_CTX c) {
    {   /* 00879425 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87942bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x879425u; recomp_jump(c, 0x87942bu); return;
}

void fn_0087942b(X86 *RECOMP_CTX c) {
    {   /* 0087942b SUB EDI,0x1 */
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
    c->eip = 0x87942bu; recomp_jump(c, 0x87942eu); return;
}

void fn_0087942e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87942eu; recomp_jump(c, 0x879420u); return; }  /* 0087942e JNE 0x879420 */
    c->eip = 0x87942eu; recomp_jump(c, 0x879430u); return;
}

void fn_00879430(X86 *RECOMP_CTX c) {
    {   /* 00879430 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x879430u; recomp_jump(c, 0x879431u); return;
}

void fn_00879431(X86 *RECOMP_CTX c) {
    {   /* 00879431 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x879431u; recomp_jump(c, 0x879432u); return;
}

void fn_00879432(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879432 RET */
}

void fn_00879440(X86 *RECOMP_CTX c) {
    {   /* 00879440 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879440u; recomp_jump(c, 0x879441u); return;
}

void fn_00879441(X86 *RECOMP_CTX c) {
    {   /* 00879441 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879441u; recomp_jump(c, 0x879442u); return;
}

void fn_00879442(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f3214u;  /* 00879442 MOV ESI,0x9f3214 */
    c->eip = 0x879442u; recomp_jump(c, 0x879447u); return;
}

void fn_00879447(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00879447 MOV EDI,0x1b */
    c->eip = 0x879447u; recomp_jump(c, 0x87944cu); return;
}

void fn_0087944c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087944c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87944cu; recomp_jump(c, 0x879450u); return;
}

void fn_00879450(X86 *RECOMP_CTX c) {
    {   /* 00879450 SUB ESI,0x1c */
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
    c->eip = 0x879450u; recomp_jump(c, 0x879453u); return;
}

void fn_00879453(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00879453 MOV ECX,ESI */
    c->eip = 0x879453u; recomp_jump(c, 0x879455u); return;
}

void fn_00879455(X86 *RECOMP_CTX c) {
    {   /* 00879455 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87945bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x879455u; recomp_jump(c, 0x87945bu); return;
}

void fn_0087945b(X86 *RECOMP_CTX c) {
    {   /* 0087945b SUB EDI,0x1 */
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
    c->eip = 0x87945bu; recomp_jump(c, 0x87945eu); return;
}

void fn_0087945e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87945eu; recomp_jump(c, 0x879450u); return; }  /* 0087945e JNE 0x879450 */
    c->eip = 0x87945eu; recomp_jump(c, 0x879460u); return;
}

void fn_00879460(X86 *RECOMP_CTX c) {
    {   /* 00879460 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x879460u; recomp_jump(c, 0x879461u); return;
}

void fn_00879461(X86 *RECOMP_CTX c) {
    {   /* 00879461 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x879461u; recomp_jump(c, 0x879462u); return;
}

void fn_00879462(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879462 RET */
}

void fn_00879470(X86 *RECOMP_CTX c) {
    {   /* 00879470 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879470u; recomp_jump(c, 0x879471u); return;
}

void fn_00879471(X86 *RECOMP_CTX c) {
    {   /* 00879471 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879471u; recomp_jump(c, 0x879472u); return;
}

void fn_00879472(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f352cu;  /* 00879472 MOV ESI,0x9f352c */
    c->eip = 0x879472u; recomp_jump(c, 0x879477u); return;
}

void fn_00879477(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00879477 MOV EDI,0x1b */
    c->eip = 0x879477u; recomp_jump(c, 0x87947cu); return;
}

void fn_0087947c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087947c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87947cu; recomp_jump(c, 0x879480u); return;
}

void fn_00879480(X86 *RECOMP_CTX c) {
    {   /* 00879480 SUB ESI,0x1c */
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
    c->eip = 0x879480u; recomp_jump(c, 0x879483u); return;
}

void fn_00879483(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00879483 MOV ECX,ESI */
    c->eip = 0x879483u; recomp_jump(c, 0x879485u); return;
}

void fn_00879485(X86 *RECOMP_CTX c) {
    {   /* 00879485 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87948bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x879485u; recomp_jump(c, 0x87948bu); return;
}

void fn_0087948b(X86 *RECOMP_CTX c) {
    {   /* 0087948b SUB EDI,0x1 */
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
    c->eip = 0x87948bu; recomp_jump(c, 0x87948eu); return;
}

void fn_0087948e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87948eu; recomp_jump(c, 0x879480u); return; }  /* 0087948e JNE 0x879480 */
    c->eip = 0x87948eu; recomp_jump(c, 0x879490u); return;
}

void fn_00879490(X86 *RECOMP_CTX c) {
    {   /* 00879490 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x879490u; recomp_jump(c, 0x879491u); return;
}

void fn_00879491(X86 *RECOMP_CTX c) {
    {   /* 00879491 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x879491u; recomp_jump(c, 0x879492u); return;
}

void fn_00879492(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879492 RET */
}

void fn_008794a0(X86 *RECOMP_CTX c) {
    {   /* 008794a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8794a0u; recomp_jump(c, 0x8794a1u); return;
}

void fn_008794a1(X86 *RECOMP_CTX c) {
    {   /* 008794a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8794a1u; recomp_jump(c, 0x8794a2u); return;
}

void fn_008794a2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f3824u;  /* 008794a2 MOV ESI,0x9f3824 */
    c->eip = 0x8794a2u; recomp_jump(c, 0x8794a7u); return;
}

void fn_008794a7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 008794a7 MOV EDI,0x1b */
    c->eip = 0x8794a7u; recomp_jump(c, 0x8794acu); return;
}

void fn_008794ac(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 008794ac LEA ESP,dword ptr [ESP] */
    c->eip = 0x8794acu; recomp_jump(c, 0x8794b0u); return;
}

void fn_008794b0(X86 *RECOMP_CTX c) {
    {   /* 008794b0 SUB ESI,0x1c */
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
    c->eip = 0x8794b0u; recomp_jump(c, 0x8794b3u); return;
}

void fn_008794b3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 008794b3 MOV ECX,ESI */
    c->eip = 0x8794b3u; recomp_jump(c, 0x8794b5u); return;
}

void fn_008794b5(X86 *RECOMP_CTX c) {
    {   /* 008794b5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x8794bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x8794b5u; recomp_jump(c, 0x8794bbu); return;
}

void fn_008794bb(X86 *RECOMP_CTX c) {
    {   /* 008794bb SUB EDI,0x1 */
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
    c->eip = 0x8794bbu; recomp_jump(c, 0x8794beu); return;
}

void fn_008794be(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x8794beu; recomp_jump(c, 0x8794b0u); return; }  /* 008794be JNE 0x8794b0 */
    c->eip = 0x8794beu; recomp_jump(c, 0x8794c0u); return;
}

void fn_008794c0(X86 *RECOMP_CTX c) {
    {   /* 008794c0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x8794c0u; recomp_jump(c, 0x8794c1u); return;
}

void fn_008794c1(X86 *RECOMP_CTX c) {
    {   /* 008794c1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8794c1u; recomp_jump(c, 0x8794c2u); return;
}

void fn_008794c2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008794c2 RET */
}

void fn_008794d0(X86 *RECOMP_CTX c) {
    {   /* 008794d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8794d0u; recomp_jump(c, 0x8794d1u); return;
}

void fn_008794d1(X86 *RECOMP_CTX c) {
    {   /* 008794d1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8794d1u; recomp_jump(c, 0x8794d2u); return;
}

void fn_008794d2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f3b1cu;  /* 008794d2 MOV ESI,0x9f3b1c */
    c->eip = 0x8794d2u; recomp_jump(c, 0x8794d7u); return;
}

void fn_008794d7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 008794d7 MOV EDI,0x1b */
    c->eip = 0x8794d7u; recomp_jump(c, 0x8794dcu); return;
}

void fn_008794dc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 008794dc LEA ESP,dword ptr [ESP] */
    c->eip = 0x8794dcu; recomp_jump(c, 0x8794e0u); return;
}

void fn_008794e0(X86 *RECOMP_CTX c) {
    {   /* 008794e0 SUB ESI,0x1c */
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
    c->eip = 0x8794e0u; recomp_jump(c, 0x8794e3u); return;
}

void fn_008794e3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 008794e3 MOV ECX,ESI */
    c->eip = 0x8794e3u; recomp_jump(c, 0x8794e5u); return;
}

void fn_008794e5(X86 *RECOMP_CTX c) {
    {   /* 008794e5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x8794ebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x8794e5u; recomp_jump(c, 0x8794ebu); return;
}

void fn_008794eb(X86 *RECOMP_CTX c) {
    {   /* 008794eb SUB EDI,0x1 */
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
    c->eip = 0x8794ebu; recomp_jump(c, 0x8794eeu); return;
}

void fn_008794ee(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x8794eeu; recomp_jump(c, 0x8794e0u); return; }  /* 008794ee JNE 0x8794e0 */
    c->eip = 0x8794eeu; recomp_jump(c, 0x8794f0u); return;
}

void fn_008794f0(X86 *RECOMP_CTX c) {
    {   /* 008794f0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x8794f0u; recomp_jump(c, 0x8794f1u); return;
}

void fn_008794f1(X86 *RECOMP_CTX c) {
    {   /* 008794f1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8794f1u; recomp_jump(c, 0x8794f2u); return;
}

void fn_008794f2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008794f2 RET */
}

void fn_00879500(X86 *RECOMP_CTX c) {
    {   /* 00879500 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879500u; recomp_jump(c, 0x879501u); return;
}

void fn_00879501(X86 *RECOMP_CTX c) {
    {   /* 00879501 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879501u; recomp_jump(c, 0x879502u); return;
}

void fn_00879502(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f3e14u;  /* 00879502 MOV ESI,0x9f3e14 */
    c->eip = 0x879502u; recomp_jump(c, 0x879507u); return;
}

void fn_00879507(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00879507 MOV EDI,0x1b */
    c->eip = 0x879507u; recomp_jump(c, 0x87950cu); return;
}

void fn_0087950c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087950c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87950cu; recomp_jump(c, 0x879510u); return;
}

void fn_00879510(X86 *RECOMP_CTX c) {
    {   /* 00879510 SUB ESI,0x1c */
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
    c->eip = 0x879510u; recomp_jump(c, 0x879513u); return;
}

void fn_00879513(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00879513 MOV ECX,ESI */
    c->eip = 0x879513u; recomp_jump(c, 0x879515u); return;
}

void fn_00879515(X86 *RECOMP_CTX c) {
    {   /* 00879515 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87951bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x879515u; recomp_jump(c, 0x87951bu); return;
}

void fn_0087951b(X86 *RECOMP_CTX c) {
    {   /* 0087951b SUB EDI,0x1 */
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
    c->eip = 0x87951bu; recomp_jump(c, 0x87951eu); return;
}

void fn_0087951e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87951eu; recomp_jump(c, 0x879510u); return; }  /* 0087951e JNE 0x879510 */
    c->eip = 0x87951eu; recomp_jump(c, 0x879520u); return;
}

void fn_00879520(X86 *RECOMP_CTX c) {
    {   /* 00879520 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x879520u; recomp_jump(c, 0x879521u); return;
}

void fn_00879521(X86 *RECOMP_CTX c) {
    {   /* 00879521 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x879521u; recomp_jump(c, 0x879522u); return;
}

void fn_00879522(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879522 RET */
}

void fn_00879530(X86 *RECOMP_CTX c) {
    {   /* 00879530 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879530u; recomp_jump(c, 0x879531u); return;
}

void fn_00879531(X86 *RECOMP_CTX c) {
    {   /* 00879531 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879531u; recomp_jump(c, 0x879532u); return;
}

void fn_00879532(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f410cu;  /* 00879532 MOV ESI,0x9f410c */
    c->eip = 0x879532u; recomp_jump(c, 0x879537u); return;
}

void fn_00879537(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00879537 MOV EDI,0x1b */
    c->eip = 0x879537u; recomp_jump(c, 0x87953cu); return;
}

void fn_0087953c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087953c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87953cu; recomp_jump(c, 0x879540u); return;
}

void fn_00879540(X86 *RECOMP_CTX c) {
    {   /* 00879540 SUB ESI,0x1c */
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
    c->eip = 0x879540u; recomp_jump(c, 0x879543u); return;
}

void fn_00879543(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00879543 MOV ECX,ESI */
    c->eip = 0x879543u; recomp_jump(c, 0x879545u); return;
}

void fn_00879545(X86 *RECOMP_CTX c) {
    {   /* 00879545 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87954bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x879545u; recomp_jump(c, 0x87954bu); return;
}

void fn_0087954b(X86 *RECOMP_CTX c) {
    {   /* 0087954b SUB EDI,0x1 */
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
    c->eip = 0x87954bu; recomp_jump(c, 0x87954eu); return;
}

void fn_0087954e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87954eu; recomp_jump(c, 0x879540u); return; }  /* 0087954e JNE 0x879540 */
    c->eip = 0x87954eu; recomp_jump(c, 0x879550u); return;
}

void fn_00879550(X86 *RECOMP_CTX c) {
    {   /* 00879550 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x879550u; recomp_jump(c, 0x879551u); return;
}

void fn_00879551(X86 *RECOMP_CTX c) {
    {   /* 00879551 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x879551u; recomp_jump(c, 0x879552u); return;
}

void fn_00879552(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879552 RET */
}

void fn_00879560(X86 *RECOMP_CTX c) {
    {   /* 00879560 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879560u; recomp_jump(c, 0x879561u); return;
}

void fn_00879561(X86 *RECOMP_CTX c) {
    {   /* 00879561 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879561u; recomp_jump(c, 0x879562u); return;
}

void fn_00879562(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f4404u;  /* 00879562 MOV ESI,0x9f4404 */
    c->eip = 0x879562u; recomp_jump(c, 0x879567u); return;
}

void fn_00879567(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00879567 MOV EDI,0x1b */
    c->eip = 0x879567u; recomp_jump(c, 0x87956cu); return;
}

void fn_0087956c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087956c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87956cu; recomp_jump(c, 0x879570u); return;
}

void fn_00879570(X86 *RECOMP_CTX c) {
    {   /* 00879570 SUB ESI,0x1c */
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
    c->eip = 0x879570u; recomp_jump(c, 0x879573u); return;
}

void fn_00879573(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00879573 MOV ECX,ESI */
    c->eip = 0x879573u; recomp_jump(c, 0x879575u); return;
}

void fn_00879575(X86 *RECOMP_CTX c) {
    {   /* 00879575 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87957bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x879575u; recomp_jump(c, 0x87957bu); return;
}

void fn_0087957b(X86 *RECOMP_CTX c) {
    {   /* 0087957b SUB EDI,0x1 */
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
    c->eip = 0x87957bu; recomp_jump(c, 0x87957eu); return;
}

void fn_0087957e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87957eu; recomp_jump(c, 0x879570u); return; }  /* 0087957e JNE 0x879570 */
    c->eip = 0x87957eu; recomp_jump(c, 0x879580u); return;
}

void fn_00879580(X86 *RECOMP_CTX c) {
    {   /* 00879580 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x879580u; recomp_jump(c, 0x879581u); return;
}

void fn_00879581(X86 *RECOMP_CTX c) {
    {   /* 00879581 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x879581u; recomp_jump(c, 0x879582u); return;
}

void fn_00879582(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879582 RET */
}

void fn_00879590(X86 *RECOMP_CTX c) {
    {   /* 00879590 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879590u; recomp_jump(c, 0x879591u); return;
}

void fn_00879591(X86 *RECOMP_CTX c) {
    {   /* 00879591 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879591u; recomp_jump(c, 0x879592u); return;
}

void fn_00879592(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f4704u;  /* 00879592 MOV ESI,0x9f4704 */
    c->eip = 0x879592u; recomp_jump(c, 0x879597u); return;
}

void fn_00879597(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00879597 MOV EDI,0x1b */
    c->eip = 0x879597u; recomp_jump(c, 0x87959cu); return;
}

void fn_0087959c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087959c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87959cu; recomp_jump(c, 0x8795a0u); return;
}

void fn_008795a0(X86 *RECOMP_CTX c) {
    {   /* 008795a0 SUB ESI,0x1c */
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
    c->eip = 0x8795a0u; recomp_jump(c, 0x8795a3u); return;
}

void fn_008795a3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 008795a3 MOV ECX,ESI */
    c->eip = 0x8795a3u; recomp_jump(c, 0x8795a5u); return;
}

void fn_008795a5(X86 *RECOMP_CTX c) {
    {   /* 008795a5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x8795abu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x8795a5u; recomp_jump(c, 0x8795abu); return;
}

void fn_008795ab(X86 *RECOMP_CTX c) {
    {   /* 008795ab SUB EDI,0x1 */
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
    c->eip = 0x8795abu; recomp_jump(c, 0x8795aeu); return;
}

void fn_008795ae(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x8795aeu; recomp_jump(c, 0x8795a0u); return; }  /* 008795ae JNE 0x8795a0 */
    c->eip = 0x8795aeu; recomp_jump(c, 0x8795b0u); return;
}

void fn_008795b0(X86 *RECOMP_CTX c) {
    {   /* 008795b0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x8795b0u; recomp_jump(c, 0x8795b1u); return;
}

void fn_008795b1(X86 *RECOMP_CTX c) {
    {   /* 008795b1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8795b1u; recomp_jump(c, 0x8795b2u); return;
}

void fn_008795b2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008795b2 RET */
}

void fn_008795c0(X86 *RECOMP_CTX c) {
    {   /* 008795c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8795c0u; recomp_jump(c, 0x8795c1u); return;
}

void fn_008795c1(X86 *RECOMP_CTX c) {
    {   /* 008795c1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8795c1u; recomp_jump(c, 0x8795c2u); return;
}

void fn_008795c2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f4a04u;  /* 008795c2 MOV ESI,0x9f4a04 */
    c->eip = 0x8795c2u; recomp_jump(c, 0x8795c7u); return;
}

void fn_008795c7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 008795c7 MOV EDI,0x1b */
    c->eip = 0x8795c7u; recomp_jump(c, 0x8795ccu); return;
}

void fn_008795cc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 008795cc LEA ESP,dword ptr [ESP] */
    c->eip = 0x8795ccu; recomp_jump(c, 0x8795d0u); return;
}

void fn_008795d0(X86 *RECOMP_CTX c) {
    {   /* 008795d0 SUB ESI,0x1c */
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
    c->eip = 0x8795d0u; recomp_jump(c, 0x8795d3u); return;
}

void fn_008795d3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 008795d3 MOV ECX,ESI */
    c->eip = 0x8795d3u; recomp_jump(c, 0x8795d5u); return;
}

void fn_008795d5(X86 *RECOMP_CTX c) {
    {   /* 008795d5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x8795dbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x8795d5u; recomp_jump(c, 0x8795dbu); return;
}

void fn_008795db(X86 *RECOMP_CTX c) {
    {   /* 008795db SUB EDI,0x1 */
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
    c->eip = 0x8795dbu; recomp_jump(c, 0x8795deu); return;
}

void fn_008795de(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x8795deu; recomp_jump(c, 0x8795d0u); return; }  /* 008795de JNE 0x8795d0 */
    c->eip = 0x8795deu; recomp_jump(c, 0x8795e0u); return;
}

void fn_008795e0(X86 *RECOMP_CTX c) {
    {   /* 008795e0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x8795e0u; recomp_jump(c, 0x8795e1u); return;
}

void fn_008795e1(X86 *RECOMP_CTX c) {
    {   /* 008795e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8795e1u; recomp_jump(c, 0x8795e2u); return;
}

void fn_008795e2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008795e2 RET */
}

void fn_008795f0(X86 *RECOMP_CTX c) {
    {   /* 008795f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8795f0u; recomp_jump(c, 0x8795f1u); return;
}

void fn_008795f1(X86 *RECOMP_CTX c) {
    {   /* 008795f1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8795f1u; recomp_jump(c, 0x8795f2u); return;
}

void fn_008795f2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f4d9cu;  /* 008795f2 MOV ESI,0x9f4d9c */
    c->eip = 0x8795f2u; recomp_jump(c, 0x8795f7u); return;
}

void fn_008795f7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 008795f7 MOV EDI,0x1b */
    c->eip = 0x8795f7u; recomp_jump(c, 0x8795fcu); return;
}

void fn_008795fc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 008795fc LEA ESP,dword ptr [ESP] */
    c->eip = 0x8795fcu; recomp_jump(c, 0x879600u); return;
}

void fn_00879600(X86 *RECOMP_CTX c) {
    {   /* 00879600 SUB ESI,0x1c */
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
    c->eip = 0x879600u; recomp_jump(c, 0x879603u); return;
}

void fn_00879603(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00879603 MOV ECX,ESI */
    c->eip = 0x879603u; recomp_jump(c, 0x879605u); return;
}

void fn_00879605(X86 *RECOMP_CTX c) {
    {   /* 00879605 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87960bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x879605u; recomp_jump(c, 0x87960bu); return;
}

void fn_0087960b(X86 *RECOMP_CTX c) {
    {   /* 0087960b SUB EDI,0x1 */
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
    c->eip = 0x87960bu; recomp_jump(c, 0x87960eu); return;
}

void fn_0087960e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87960eu; recomp_jump(c, 0x879600u); return; }  /* 0087960e JNE 0x879600 */
    c->eip = 0x87960eu; recomp_jump(c, 0x879610u); return;
}

void fn_00879610(X86 *RECOMP_CTX c) {
    {   /* 00879610 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x879610u; recomp_jump(c, 0x879611u); return;
}

void fn_00879611(X86 *RECOMP_CTX c) {
    {   /* 00879611 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x879611u; recomp_jump(c, 0x879612u); return;
}

void fn_00879612(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879612 RET */
}

void fn_00879620(X86 *RECOMP_CTX c) {
    {   /* 00879620 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879620u; recomp_jump(c, 0x879621u); return;
}

void fn_00879621(X86 *RECOMP_CTX c) {
    {   /* 00879621 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879621u; recomp_jump(c, 0x879622u); return;
}

void fn_00879622(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f60b4u;  /* 00879622 MOV ESI,0x9f60b4 */
    c->eip = 0x879622u; recomp_jump(c, 0x879627u); return;
}

void fn_00879627(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00879627 MOV EDI,0x1b */
    c->eip = 0x879627u; recomp_jump(c, 0x87962cu); return;
}

void fn_0087962c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087962c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87962cu; recomp_jump(c, 0x879630u); return;
}

void fn_00879630(X86 *RECOMP_CTX c) {
    {   /* 00879630 SUB ESI,0x1c */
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
    c->eip = 0x879630u; recomp_jump(c, 0x879633u); return;
}

void fn_00879633(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00879633 MOV ECX,ESI */
    c->eip = 0x879633u; recomp_jump(c, 0x879635u); return;
}

void fn_00879635(X86 *RECOMP_CTX c) {
    {   /* 00879635 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87963bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x879635u; recomp_jump(c, 0x87963bu); return;
}

void fn_0087963b(X86 *RECOMP_CTX c) {
    {   /* 0087963b SUB EDI,0x1 */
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
    c->eip = 0x87963bu; recomp_jump(c, 0x87963eu); return;
}

void fn_0087963e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87963eu; recomp_jump(c, 0x879630u); return; }  /* 0087963e JNE 0x879630 */
    c->eip = 0x87963eu; recomp_jump(c, 0x879640u); return;
}

void fn_00879640(X86 *RECOMP_CTX c) {
    {   /* 00879640 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x879640u; recomp_jump(c, 0x879641u); return;
}

void fn_00879641(X86 *RECOMP_CTX c) {
    {   /* 00879641 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x879641u; recomp_jump(c, 0x879642u); return;
}

void fn_00879642(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879642 RET */
}

void fn_00879650(X86 *RECOMP_CTX c) {
    {   /* 00879650 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879650u; recomp_jump(c, 0x879651u); return;
}

void fn_00879651(X86 *RECOMP_CTX c) {
    {   /* 00879651 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879651u; recomp_jump(c, 0x879652u); return;
}

void fn_00879652(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f63b4u;  /* 00879652 MOV ESI,0x9f63b4 */
    c->eip = 0x879652u; recomp_jump(c, 0x879657u); return;
}

void fn_00879657(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00879657 MOV EDI,0x1b */
    c->eip = 0x879657u; recomp_jump(c, 0x87965cu); return;
}

void fn_0087965c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087965c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87965cu; recomp_jump(c, 0x879660u); return;
}

void fn_00879660(X86 *RECOMP_CTX c) {
    {   /* 00879660 SUB ESI,0x1c */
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
    c->eip = 0x879660u; recomp_jump(c, 0x879663u); return;
}

void fn_00879663(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00879663 MOV ECX,ESI */
    c->eip = 0x879663u; recomp_jump(c, 0x879665u); return;
}

void fn_00879665(X86 *RECOMP_CTX c) {
    {   /* 00879665 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87966bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x879665u; recomp_jump(c, 0x87966bu); return;
}

void fn_0087966b(X86 *RECOMP_CTX c) {
    {   /* 0087966b SUB EDI,0x1 */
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
    c->eip = 0x87966bu; recomp_jump(c, 0x87966eu); return;
}

void fn_0087966e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87966eu; recomp_jump(c, 0x879660u); return; }  /* 0087966e JNE 0x879660 */
    c->eip = 0x87966eu; recomp_jump(c, 0x879670u); return;
}

void fn_00879670(X86 *RECOMP_CTX c) {
    {   /* 00879670 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x879670u; recomp_jump(c, 0x879671u); return;
}

void fn_00879671(X86 *RECOMP_CTX c) {
    {   /* 00879671 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x879671u; recomp_jump(c, 0x879672u); return;
}

void fn_00879672(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879672 RET */
}

void fn_00879680(X86 *RECOMP_CTX c) {
    {   /* 00879680 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879680u; recomp_jump(c, 0x879681u); return;
}

void fn_00879681(X86 *RECOMP_CTX c) {
    {   /* 00879681 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879681u; recomp_jump(c, 0x879682u); return;
}

void fn_00879682(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f66bcu;  /* 00879682 MOV ESI,0x9f66bc */
    c->eip = 0x879682u; recomp_jump(c, 0x879687u); return;
}

void fn_00879687(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00879687 MOV EDI,0x1b */
    c->eip = 0x879687u; recomp_jump(c, 0x87968cu); return;
}

void fn_0087968c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087968c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87968cu; recomp_jump(c, 0x879690u); return;
}

void fn_00879690(X86 *RECOMP_CTX c) {
    {   /* 00879690 SUB ESI,0x1c */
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
    c->eip = 0x879690u; recomp_jump(c, 0x879693u); return;
}

void fn_00879693(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00879693 MOV ECX,ESI */
    c->eip = 0x879693u; recomp_jump(c, 0x879695u); return;
}

void fn_00879695(X86 *RECOMP_CTX c) {
    {   /* 00879695 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87969bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x879695u; recomp_jump(c, 0x87969bu); return;
}

void fn_0087969b(X86 *RECOMP_CTX c) {
    {   /* 0087969b SUB EDI,0x1 */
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
    c->eip = 0x87969bu; recomp_jump(c, 0x87969eu); return;
}

void fn_0087969e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87969eu; recomp_jump(c, 0x879690u); return; }  /* 0087969e JNE 0x879690 */
    c->eip = 0x87969eu; recomp_jump(c, 0x8796a0u); return;
}

void fn_008796a0(X86 *RECOMP_CTX c) {
    {   /* 008796a0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x8796a0u; recomp_jump(c, 0x8796a1u); return;
}

void fn_008796a1(X86 *RECOMP_CTX c) {
    {   /* 008796a1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8796a1u; recomp_jump(c, 0x8796a2u); return;
}

void fn_008796a2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008796a2 RET */
}

void fn_008796b0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9f66fcu;  /* 008796b0 MOV ECX,0x9f66fc */
    c->eip = 0x8796b0u; recomp_jump(c, 0x8796b5u); return;
}

void fn_008796b5(X86 *RECOMP_CTX c) {
L_008796b5: ;
    {   /* 008796b5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8796b5u && t_ < 0x8796bbu) {
        switch (t_) {
        case 0x8796b5u: RECOMP_BACKEDGE(c); goto L_008796b5;
        default: break;
        }
        }
        c->eip = 0x8796b5u; recomp_jump(c, t_); return;
    }
}

void fn_008796c0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9f6738u;  /* 008796c0 MOV ECX,0x9f6738 */
    c->eip = 0x8796c0u; recomp_jump(c, 0x8796c5u); return;
}

void fn_008796c5(X86 *RECOMP_CTX c) {
L_008796c5: ;
    {   /* 008796c5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8796c5u && t_ < 0x8796cbu) {
        switch (t_) {
        case 0x8796c5u: RECOMP_BACKEDGE(c); goto L_008796c5;
        default: break;
        }
        }
        c->eip = 0x8796c5u; recomp_jump(c, t_); return;
    }
}

void fn_008796d0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9f6774u;  /* 008796d0 MOV ECX,0x9f6774 */
    c->eip = 0x8796d0u; recomp_jump(c, 0x8796d5u); return;
}

void fn_008796d5(X86 *RECOMP_CTX c) {
L_008796d5: ;
    {   /* 008796d5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8796d5u && t_ < 0x8796dbu) {
        switch (t_) {
        case 0x8796d5u: RECOMP_BACKEDGE(c); goto L_008796d5;
        default: break;
        }
        }
        c->eip = 0x8796d5u; recomp_jump(c, t_); return;
    }
}

void fn_008796e0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9f67a4u;  /* 008796e0 MOV ECX,0x9f67a4 */
    c->eip = 0x8796e0u; recomp_jump(c, 0x8796e5u); return;
}

void fn_008796e5(X86 *RECOMP_CTX c) {
L_008796e5: ;
    {   /* 008796e5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8796e5u && t_ < 0x8796ebu) {
        switch (t_) {
        case 0x8796e5u: RECOMP_BACKEDGE(c); goto L_008796e5;
        default: break;
        }
        }
        c->eip = 0x8796e5u; recomp_jump(c, t_); return;
    }
}

void fn_008796f0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9f67d4u;  /* 008796f0 MOV ECX,0x9f67d4 */
    c->eip = 0x8796f0u; recomp_jump(c, 0x8796f5u); return;
}

void fn_008796f5(X86 *RECOMP_CTX c) {
L_008796f5: ;
    {   /* 008796f5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8796f5u && t_ < 0x8796fbu) {
        switch (t_) {
        case 0x8796f5u: RECOMP_BACKEDGE(c); goto L_008796f5;
        default: break;
        }
        }
        c->eip = 0x8796f5u; recomp_jump(c, t_); return;
    }
}

void fn_00879700(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9f6804u;  /* 00879700 MOV ECX,0x9f6804 */
    c->eip = 0x879700u; recomp_jump(c, 0x879705u); return;
}

void fn_00879705(X86 *RECOMP_CTX c) {
L_00879705: ;
    {   /* 00879705 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879705u && t_ < 0x87970bu) {
        switch (t_) {
        case 0x879705u: RECOMP_BACKEDGE(c); goto L_00879705;
        default: break;
        }
        }
        c->eip = 0x879705u; recomp_jump(c, t_); return;
    }
}

void fn_00879710(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9f6838u;  /* 00879710 MOV ECX,0x9f6838 */
    c->eip = 0x879710u; recomp_jump(c, 0x879715u); return;
}

void fn_00879715(X86 *RECOMP_CTX c) {
L_00879715: ;
    {   /* 00879715 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879715u && t_ < 0x87971bu) {
        switch (t_) {
        case 0x879715u: RECOMP_BACKEDGE(c); goto L_00879715;
        default: break;
        }
        }
        c->eip = 0x879715u; recomp_jump(c, t_); return;
    }
}

void fn_00879720(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9f6868u;  /* 00879720 MOV ECX,0x9f6868 */
    c->eip = 0x879720u; recomp_jump(c, 0x879725u); return;
}

void fn_00879725(X86 *RECOMP_CTX c) {
L_00879725: ;
    {   /* 00879725 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879725u && t_ < 0x87972bu) {
        switch (t_) {
        case 0x879725u: RECOMP_BACKEDGE(c); goto L_00879725;
        default: break;
        }
        }
        c->eip = 0x879725u; recomp_jump(c, t_); return;
    }
}

void fn_00879730(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9f6898u;  /* 00879730 MOV ECX,0x9f6898 */
    c->eip = 0x879730u; recomp_jump(c, 0x879735u); return;
}

void fn_00879735(X86 *RECOMP_CTX c) {
L_00879735: ;
    {   /* 00879735 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879735u && t_ < 0x87973bu) {
        switch (t_) {
        case 0x879735u: RECOMP_BACKEDGE(c); goto L_00879735;
        default: break;
        }
        }
        c->eip = 0x879735u; recomp_jump(c, t_); return;
    }
}

void fn_00879740(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9f68c8u;  /* 00879740 MOV ECX,0x9f68c8 */
    c->eip = 0x879740u; recomp_jump(c, 0x879745u); return;
}

void fn_00879745(X86 *RECOMP_CTX c) {
L_00879745: ;
    {   /* 00879745 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879745u && t_ < 0x87974bu) {
        switch (t_) {
        case 0x879745u: RECOMP_BACKEDGE(c); goto L_00879745;
        default: break;
        }
        }
        c->eip = 0x879745u; recomp_jump(c, t_); return;
    }
}

void fn_00879750(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9f68fcu;  /* 00879750 MOV ECX,0x9f68fc */
    c->eip = 0x879750u; recomp_jump(c, 0x879755u); return;
}

void fn_00879755(X86 *RECOMP_CTX c) {
L_00879755: ;
    {   /* 00879755 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879755u && t_ < 0x87975bu) {
        switch (t_) {
        case 0x879755u: RECOMP_BACKEDGE(c); goto L_00879755;
        default: break;
        }
        }
        c->eip = 0x879755u; recomp_jump(c, t_); return;
    }
}

void fn_00879760(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9f692cu;  /* 00879760 MOV ECX,0x9f692c */
    c->eip = 0x879760u; recomp_jump(c, 0x879765u); return;
}

void fn_00879765(X86 *RECOMP_CTX c) {
L_00879765: ;
    {   /* 00879765 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879765u && t_ < 0x87976bu) {
        switch (t_) {
        case 0x879765u: RECOMP_BACKEDGE(c); goto L_00879765;
        default: break;
        }
        }
        c->eip = 0x879765u; recomp_jump(c, t_); return;
    }
}

void fn_00879770(X86 *RECOMP_CTX c) {
    {   /* 00879770 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879770u; recomp_jump(c, 0x879771u); return;
}

void fn_00879771(X86 *RECOMP_CTX c) {
    {   /* 00879771 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879771u; recomp_jump(c, 0x879772u); return;
}

void fn_00879772(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f6c54u;  /* 00879772 MOV ESI,0x9f6c54 */
    c->eip = 0x879772u; recomp_jump(c, 0x879777u); return;
}

void fn_00879777(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00879777 MOV EDI,0x1b */
    c->eip = 0x879777u; recomp_jump(c, 0x87977cu); return;
}

void fn_0087977c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087977c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87977cu; recomp_jump(c, 0x879780u); return;
}

void fn_00879780(X86 *RECOMP_CTX c) {
    {   /* 00879780 SUB ESI,0x1c */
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
    c->eip = 0x879780u; recomp_jump(c, 0x879783u); return;
}

void fn_00879783(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00879783 MOV ECX,ESI */
    c->eip = 0x879783u; recomp_jump(c, 0x879785u); return;
}

void fn_00879785(X86 *RECOMP_CTX c) {
    {   /* 00879785 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87978bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x879785u; recomp_jump(c, 0x87978bu); return;
}

void fn_0087978b(X86 *RECOMP_CTX c) {
    {   /* 0087978b SUB EDI,0x1 */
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
    c->eip = 0x87978bu; recomp_jump(c, 0x87978eu); return;
}

void fn_0087978e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87978eu; recomp_jump(c, 0x879780u); return; }  /* 0087978e JNE 0x879780 */
    c->eip = 0x87978eu; recomp_jump(c, 0x879790u); return;
}

void fn_00879790(X86 *RECOMP_CTX c) {
    {   /* 00879790 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x879790u; recomp_jump(c, 0x879791u); return;
}

void fn_00879791(X86 *RECOMP_CTX c) {
    {   /* 00879791 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x879791u; recomp_jump(c, 0x879792u); return;
}

void fn_00879792(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879792 RET */
}

void fn_008797a0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9f6c5cu;  /* 008797a0 MOV ECX,0x9f6c5c */
    c->eip = 0x8797a0u; recomp_jump(c, 0x8797a5u); return;
}

void fn_008797a5(X86 *RECOMP_CTX c) {
L_008797a5: ;
    {   /* 008797a5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8797a5u && t_ < 0x8797abu) {
        switch (t_) {
        case 0x8797a5u: RECOMP_BACKEDGE(c); goto L_008797a5;
        default: break;
        }
        }
        c->eip = 0x8797a5u; recomp_jump(c, t_); return;
    }
}

void fn_008797b0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9f6c8cu;  /* 008797b0 MOV ECX,0x9f6c8c */
    c->eip = 0x8797b0u; recomp_jump(c, 0x8797b5u); return;
}

void fn_008797b5(X86 *RECOMP_CTX c) {
L_008797b5: ;
    {   /* 008797b5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8797b5u && t_ < 0x8797bbu) {
        switch (t_) {
        case 0x8797b5u: RECOMP_BACKEDGE(c); goto L_008797b5;
        default: break;
        }
        }
        c->eip = 0x8797b5u; recomp_jump(c, t_); return;
    }
}

void fn_008797c0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9f6cbcu;  /* 008797c0 MOV ECX,0x9f6cbc */
    c->eip = 0x8797c0u; recomp_jump(c, 0x8797c5u); return;
}

void fn_008797c5(X86 *RECOMP_CTX c) {
L_008797c5: ;
    {   /* 008797c5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8797c5u && t_ < 0x8797cbu) {
        switch (t_) {
        case 0x8797c5u: RECOMP_BACKEDGE(c); goto L_008797c5;
        default: break;
        }
        }
        c->eip = 0x8797c5u; recomp_jump(c, t_); return;
    }
}

void fn_008797d0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9f6cf0u;  /* 008797d0 MOV ECX,0x9f6cf0 */
    c->eip = 0x8797d0u; recomp_jump(c, 0x8797d5u); return;
}

void fn_008797d5(X86 *RECOMP_CTX c) {
L_008797d5: ;
    {   /* 008797d5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8797d5u && t_ < 0x8797dbu) {
        switch (t_) {
        case 0x8797d5u: RECOMP_BACKEDGE(c); goto L_008797d5;
        default: break;
        }
        }
        c->eip = 0x8797d5u; recomp_jump(c, t_); return;
    }
}

void fn_008797e0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9f6d3cu;  /* 008797e0 MOV ECX,0x9f6d3c */
    c->eip = 0x8797e0u; recomp_jump(c, 0x8797e5u); return;
}

void fn_008797e5(X86 *RECOMP_CTX c) {
L_008797e5: ;
    {   /* 008797e5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8797e5u && t_ < 0x8797ebu) {
        switch (t_) {
        case 0x8797e5u: RECOMP_BACKEDGE(c); goto L_008797e5;
        default: break;
        }
        }
        c->eip = 0x8797e5u; recomp_jump(c, t_); return;
    }
}

void fn_008797f0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9f6d68u;  /* 008797f0 MOV ECX,0x9f6d68 */
    c->eip = 0x8797f0u; recomp_jump(c, 0x8797f5u); return;
}

void fn_008797f5(X86 *RECOMP_CTX c) {
L_008797f5: ;
    {   /* 008797f5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8797f5u && t_ < 0x8797fbu) {
        switch (t_) {
        case 0x8797f5u: RECOMP_BACKEDGE(c); goto L_008797f5;
        default: break;
        }
        }
        c->eip = 0x8797f5u; recomp_jump(c, t_); return;
    }
}

void fn_00879800(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9f6d98u;  /* 00879800 MOV ECX,0x9f6d98 */
    c->eip = 0x879800u; recomp_jump(c, 0x879805u); return;
}

void fn_00879805(X86 *RECOMP_CTX c) {
L_00879805: ;
    {   /* 00879805 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879805u && t_ < 0x87980bu) {
        switch (t_) {
        case 0x879805u: RECOMP_BACKEDGE(c); goto L_00879805;
        default: break;
        }
        }
        c->eip = 0x879805u; recomp_jump(c, t_); return;
    }
}

void fn_00879810(X86 *RECOMP_CTX c) {
    {   /* 00879810 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879810u; recomp_jump(c, 0x879811u); return;
}

void fn_00879811(X86 *RECOMP_CTX c) {
    {   /* 00879811 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879811u; recomp_jump(c, 0x879812u); return;
}

void fn_00879812(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f70ccu;  /* 00879812 MOV ESI,0x9f70cc */
    c->eip = 0x879812u; recomp_jump(c, 0x879817u); return;
}

void fn_00879817(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00879817 MOV EDI,0x1b */
    c->eip = 0x879817u; recomp_jump(c, 0x87981cu); return;
}

void fn_0087981c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087981c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87981cu; recomp_jump(c, 0x879820u); return;
}

void fn_00879820(X86 *RECOMP_CTX c) {
    {   /* 00879820 SUB ESI,0x1c */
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
    c->eip = 0x879820u; recomp_jump(c, 0x879823u); return;
}

void fn_00879823(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00879823 MOV ECX,ESI */
    c->eip = 0x879823u; recomp_jump(c, 0x879825u); return;
}

void fn_00879825(X86 *RECOMP_CTX c) {
    {   /* 00879825 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87982bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x879825u; recomp_jump(c, 0x87982bu); return;
}

void fn_0087982b(X86 *RECOMP_CTX c) {
    {   /* 0087982b SUB EDI,0x1 */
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
    c->eip = 0x87982bu; recomp_jump(c, 0x87982eu); return;
}

void fn_0087982e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87982eu; recomp_jump(c, 0x879820u); return; }  /* 0087982e JNE 0x879820 */
    c->eip = 0x87982eu; recomp_jump(c, 0x879830u); return;
}

void fn_00879830(X86 *RECOMP_CTX c) {
    {   /* 00879830 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x879830u; recomp_jump(c, 0x879831u); return;
}

void fn_00879831(X86 *RECOMP_CTX c) {
    {   /* 00879831 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x879831u; recomp_jump(c, 0x879832u); return;
}

void fn_00879832(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879832 RET */
}

void fn_00879840(X86 *RECOMP_CTX c) {
    {   /* 00879840 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879840u; recomp_jump(c, 0x879841u); return;
}

void fn_00879841(X86 *RECOMP_CTX c) {
    {   /* 00879841 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879841u; recomp_jump(c, 0x879842u); return;
}

void fn_00879842(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f74b4u;  /* 00879842 MOV ESI,0x9f74b4 */
    c->eip = 0x879842u; recomp_jump(c, 0x879847u); return;
}

void fn_00879847(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00879847 MOV EDI,0x1b */
    c->eip = 0x879847u; recomp_jump(c, 0x87984cu); return;
}

void fn_0087984c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087984c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87984cu; recomp_jump(c, 0x879850u); return;
}

void fn_00879850(X86 *RECOMP_CTX c) {
    {   /* 00879850 SUB ESI,0x1c */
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
    c->eip = 0x879850u; recomp_jump(c, 0x879853u); return;
}

void fn_00879853(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00879853 MOV ECX,ESI */
    c->eip = 0x879853u; recomp_jump(c, 0x879855u); return;
}

void fn_00879855(X86 *RECOMP_CTX c) {
    {   /* 00879855 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87985bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x879855u; recomp_jump(c, 0x87985bu); return;
}

void fn_0087985b(X86 *RECOMP_CTX c) {
    {   /* 0087985b SUB EDI,0x1 */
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
    c->eip = 0x87985bu; recomp_jump(c, 0x87985eu); return;
}

void fn_0087985e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87985eu; recomp_jump(c, 0x879850u); return; }  /* 0087985e JNE 0x879850 */
    c->eip = 0x87985eu; recomp_jump(c, 0x879860u); return;
}

void fn_00879860(X86 *RECOMP_CTX c) {
    {   /* 00879860 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x879860u; recomp_jump(c, 0x879861u); return;
}

void fn_00879861(X86 *RECOMP_CTX c) {
    {   /* 00879861 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x879861u; recomp_jump(c, 0x879862u); return;
}

void fn_00879862(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879862 RET */
}

void fn_00879870(X86 *RECOMP_CTX c) {
    {   /* 00879870 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879870u; recomp_jump(c, 0x879871u); return;
}

void fn_00879871(X86 *RECOMP_CTX c) {
    {   /* 00879871 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879871u; recomp_jump(c, 0x879872u); return;
}

void fn_00879872(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f789cu;  /* 00879872 MOV ESI,0x9f789c */
    c->eip = 0x879872u; recomp_jump(c, 0x879877u); return;
}

void fn_00879877(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00879877 MOV EDI,0x1b */
    c->eip = 0x879877u; recomp_jump(c, 0x87987cu); return;
}

void fn_0087987c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087987c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87987cu; recomp_jump(c, 0x879880u); return;
}

void fn_00879880(X86 *RECOMP_CTX c) {
    {   /* 00879880 SUB ESI,0x1c */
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
    c->eip = 0x879880u; recomp_jump(c, 0x879883u); return;
}

void fn_00879883(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00879883 MOV ECX,ESI */
    c->eip = 0x879883u; recomp_jump(c, 0x879885u); return;
}

void fn_00879885(X86 *RECOMP_CTX c) {
    {   /* 00879885 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87988bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x879885u; recomp_jump(c, 0x87988bu); return;
}

void fn_0087988b(X86 *RECOMP_CTX c) {
    {   /* 0087988b SUB EDI,0x1 */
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
    c->eip = 0x87988bu; recomp_jump(c, 0x87988eu); return;
}

void fn_0087988e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87988eu; recomp_jump(c, 0x879880u); return; }  /* 0087988e JNE 0x879880 */
    c->eip = 0x87988eu; recomp_jump(c, 0x879890u); return;
}

void fn_00879890(X86 *RECOMP_CTX c) {
    {   /* 00879890 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x879890u; recomp_jump(c, 0x879891u); return;
}

void fn_00879891(X86 *RECOMP_CTX c) {
    {   /* 00879891 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x879891u; recomp_jump(c, 0x879892u); return;
}

void fn_00879892(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879892 RET */
}

void fn_008798a0(X86 *RECOMP_CTX c) {
    {   /* 008798a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8798a0u; recomp_jump(c, 0x8798a1u); return;
}

void fn_008798a1(X86 *RECOMP_CTX c) {
    {   /* 008798a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8798a1u; recomp_jump(c, 0x8798a2u); return;
}

void fn_008798a2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9f7c84u;  /* 008798a2 MOV ESI,0x9f7c84 */
    c->eip = 0x8798a2u; recomp_jump(c, 0x8798a7u); return;
}

void fn_008798a7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 008798a7 MOV EDI,0x1b */
    c->eip = 0x8798a7u; recomp_jump(c, 0x8798acu); return;
}

void fn_008798ac(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 008798ac LEA ESP,dword ptr [ESP] */
    c->eip = 0x8798acu; recomp_jump(c, 0x8798b0u); return;
}

void fn_008798b0(X86 *RECOMP_CTX c) {
    {   /* 008798b0 SUB ESI,0x1c */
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
    c->eip = 0x8798b0u; recomp_jump(c, 0x8798b3u); return;
}

void fn_008798b3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 008798b3 MOV ECX,ESI */
    c->eip = 0x8798b3u; recomp_jump(c, 0x8798b5u); return;
}

void fn_008798b5(X86 *RECOMP_CTX c) {
    {   /* 008798b5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x8798bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x8798b5u; recomp_jump(c, 0x8798bbu); return;
}

void fn_008798bb(X86 *RECOMP_CTX c) {
    {   /* 008798bb SUB EDI,0x1 */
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
    c->eip = 0x8798bbu; recomp_jump(c, 0x8798beu); return;
}

void fn_008798be(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x8798beu; recomp_jump(c, 0x8798b0u); return; }  /* 008798be JNE 0x8798b0 */
    c->eip = 0x8798beu; recomp_jump(c, 0x8798c0u); return;
}

void fn_008798c0(X86 *RECOMP_CTX c) {
    {   /* 008798c0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x8798c0u; recomp_jump(c, 0x8798c1u); return;
}

void fn_008798c1(X86 *RECOMP_CTX c) {
    {   /* 008798c1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8798c1u; recomp_jump(c, 0x8798c2u); return;
}

void fn_008798c2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008798c2 RET */
}

void fn_008798d0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9f7f10u;  /* 008798d0 MOV ECX,0x9f7f10 */
    c->eip = 0x8798d0u; recomp_jump(c, 0x8798d5u); return;
}

void fn_008798d5(X86 *RECOMP_CTX c) {
    c->eip = 0x8798d5u; recomp_jump(c, 0x66ba90u); return;  /* 008798d5 JMP 0x66ba90 */
}

void fn_008798e0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9fdcb0u);  /* 008798e0 MOV EAX,dword ptr [0x9fdcb0] */
    c->eip = 0x8798e0u; recomp_jump(c, 0x8798e5u); return;
}

void fn_008798e5(X86 *RECOMP_CTX c) {
    {   /* 008798e5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8798e5u; recomp_jump(c, 0x8798e7u); return;
}

void fn_008798e7(X86 *RECOMP_CTX c) {
    wr32(0x9fdcacu, (uint32_t)(0x908b68u));  /* 008798e7 MOV dword ptr [0x9fdcac],0x908b68 */
    c->eip = 0x8798e7u; recomp_jump(c, 0x8798f1u); return;
}

void fn_008798f1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x8798f1u; recomp_jump(c, 0x8798fau); return; }  /* 008798f1 JE 0x8798fa */
    c->eip = 0x8798f1u; recomp_jump(c, 0x8798f3u); return;
}

void fn_008798f3(X86 *RECOMP_CTX c) {
    {   /* 008798f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8798f3u; recomp_jump(c, 0x8798f4u); return;
}

void fn_008798f4(X86 *RECOMP_CTX c) {
    {   /* 008798f4 CALL dword ptr [0x87f15c] */
        uint32_t t_ = rd32(0x87f15cu);
        c->r[4] -= 4; wr32(c->r[4], 0x8798fau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x8798f4u; recomp_jump(c, 0x8798fau); return;
}

void fn_008798fa(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9fdcacu;  /* 008798fa MOV ECX,0x9fdcac */
    c->eip = 0x8798fau; recomp_jump(c, 0x8798ffu); return;
}

void fn_008798ff(X86 *RECOMP_CTX c) {
    c->eip = 0x8798ffu; recomp_jump(c, 0x68c1e0u); return;  /* 008798ff JMP 0x68c1e0 */
}

void fn_00879910(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9fdd00u);  /* 00879910 MOV EAX,dword ptr [0x9fdd00] */
    c->eip = 0x879910u; recomp_jump(c, 0x879915u); return;
}

void fn_00879915(X86 *RECOMP_CTX c) {
    {   /* 00879915 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x879915u; recomp_jump(c, 0x879917u); return;
}

void fn_00879917(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x879917u; recomp_jump(c, 0x879922u); return; }  /* 00879917 JE 0x879922 */
    c->eip = 0x879917u; recomp_jump(c, 0x879919u); return;
}

void fn_00879919(X86 *RECOMP_CTX c) {
    {   /* 00879919 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879919u; recomp_jump(c, 0x87991au); return;
}

void fn_0087991a(X86 *RECOMP_CTX c) {
    {   /* 0087991a CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x87991fu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x87991au; recomp_jump(c, 0x87991fu); return;
}

void fn_0087991f(X86 *RECOMP_CTX c) {
    {   /* 0087991f ADD ESP,0x4 */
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
    c->eip = 0x87991fu; recomp_jump(c, 0x879922u); return;
}

void fn_00879922(X86 *RECOMP_CTX c) {
    wr32(0x9fdd00u, (uint32_t)(0x0u));  /* 00879922 MOV dword ptr [0x9fdd00],0x0 */
    c->eip = 0x879922u; recomp_jump(c, 0x87992cu); return;
}

void fn_0087992c(X86 *RECOMP_CTX c) {
    wr32(0x9fdd04u, (uint32_t)(0x0u));  /* 0087992c MOV dword ptr [0x9fdd04],0x0 */
    c->eip = 0x87992cu; recomp_jump(c, 0x879936u); return;
}

void fn_00879936(X86 *RECOMP_CTX c) {
    wr32(0x9fdd08u, (uint32_t)(0x0u));  /* 00879936 MOV dword ptr [0x9fdd08],0x0 */
    c->eip = 0x879936u; recomp_jump(c, 0x879940u); return;
}

void fn_00879940(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879940 RET */
}

void fn_00879950(X86 *RECOMP_CTX c) {
    {   /* 00879950 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879950u; recomp_jump(c, 0x879951u); return;
}

void fn_00879951(X86 *RECOMP_CTX c) {
    {   /* 00879951 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879951u; recomp_jump(c, 0x879952u); return;
}

void fn_00879952(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9fe0acu;  /* 00879952 MOV ESI,0x9fe0ac */
    c->eip = 0x879952u; recomp_jump(c, 0x879957u); return;
}

void fn_00879957(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00879957 MOV EDI,0x1b */
    c->eip = 0x879957u; recomp_jump(c, 0x87995cu); return;
}

void fn_0087995c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087995c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87995cu; recomp_jump(c, 0x879960u); return;
}

void fn_00879960(X86 *RECOMP_CTX c) {
    {   /* 00879960 SUB ESI,0x1c */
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
    c->eip = 0x879960u; recomp_jump(c, 0x879963u); return;
}

void fn_00879963(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00879963 MOV ECX,ESI */
    c->eip = 0x879963u; recomp_jump(c, 0x879965u); return;
}

void fn_00879965(X86 *RECOMP_CTX c) {
    {   /* 00879965 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87996bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x879965u; recomp_jump(c, 0x87996bu); return;
}

void fn_0087996b(X86 *RECOMP_CTX c) {
    {   /* 0087996b SUB EDI,0x1 */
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
    c->eip = 0x87996bu; recomp_jump(c, 0x87996eu); return;
}

void fn_0087996e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87996eu; recomp_jump(c, 0x879960u); return; }  /* 0087996e JNE 0x879960 */
    c->eip = 0x87996eu; recomp_jump(c, 0x879970u); return;
}

void fn_00879970(X86 *RECOMP_CTX c) {
    {   /* 00879970 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x879970u; recomp_jump(c, 0x879971u); return;
}

void fn_00879971(X86 *RECOMP_CTX c) {
    {   /* 00879971 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x879971u; recomp_jump(c, 0x879972u); return;
}

void fn_00879972(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879972 RET */
}

void fn_00879980(X86 *RECOMP_CTX c) {
    {   /* 00879980 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879980u; recomp_jump(c, 0x879981u); return;
}

void fn_00879981(X86 *RECOMP_CTX c) {
    {   /* 00879981 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879981u; recomp_jump(c, 0x879982u); return;
}

void fn_00879982(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9fe4a4u;  /* 00879982 MOV ESI,0x9fe4a4 */
    c->eip = 0x879982u; recomp_jump(c, 0x879987u); return;
}

void fn_00879987(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00879987 MOV EDI,0x1b */
    c->eip = 0x879987u; recomp_jump(c, 0x87998cu); return;
}

void fn_0087998c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087998c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87998cu; recomp_jump(c, 0x879990u); return;
}

void fn_00879990(X86 *RECOMP_CTX c) {
    {   /* 00879990 SUB ESI,0x1c */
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
    c->eip = 0x879990u; recomp_jump(c, 0x879993u); return;
}

void fn_00879993(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00879993 MOV ECX,ESI */
    c->eip = 0x879993u; recomp_jump(c, 0x879995u); return;
}

void fn_00879995(X86 *RECOMP_CTX c) {
    {   /* 00879995 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87999bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x879995u; recomp_jump(c, 0x87999bu); return;
}

void fn_0087999b(X86 *RECOMP_CTX c) {
    {   /* 0087999b SUB EDI,0x1 */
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
    c->eip = 0x87999bu; recomp_jump(c, 0x87999eu); return;
}

void fn_0087999e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87999eu; recomp_jump(c, 0x879990u); return; }  /* 0087999e JNE 0x879990 */
    c->eip = 0x87999eu; recomp_jump(c, 0x8799a0u); return;
}

void fn_008799a0(X86 *RECOMP_CTX c) {
    {   /* 008799a0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x8799a0u; recomp_jump(c, 0x8799a1u); return;
}

void fn_008799a1(X86 *RECOMP_CTX c) {
    {   /* 008799a1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8799a1u; recomp_jump(c, 0x8799a2u); return;
}

void fn_008799a2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008799a2 RET */
}

void fn_008799b0(X86 *RECOMP_CTX c) {
    {   /* 008799b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8799b0u; recomp_jump(c, 0x8799b1u); return;
}

void fn_008799b1(X86 *RECOMP_CTX c) {
    {   /* 008799b1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8799b1u; recomp_jump(c, 0x8799b2u); return;
}

void fn_008799b2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9fe88cu;  /* 008799b2 MOV ESI,0x9fe88c */
    c->eip = 0x8799b2u; recomp_jump(c, 0x8799b7u); return;
}

void fn_008799b7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 008799b7 MOV EDI,0x1b */
    c->eip = 0x8799b7u; recomp_jump(c, 0x8799bcu); return;
}

void fn_008799bc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 008799bc LEA ESP,dword ptr [ESP] */
    c->eip = 0x8799bcu; recomp_jump(c, 0x8799c0u); return;
}

void fn_008799c0(X86 *RECOMP_CTX c) {
    {   /* 008799c0 SUB ESI,0x1c */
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
    c->eip = 0x8799c0u; recomp_jump(c, 0x8799c3u); return;
}

void fn_008799c3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 008799c3 MOV ECX,ESI */
    c->eip = 0x8799c3u; recomp_jump(c, 0x8799c5u); return;
}

void fn_008799c5(X86 *RECOMP_CTX c) {
    {   /* 008799c5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x8799cbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x8799c5u; recomp_jump(c, 0x8799cbu); return;
}

void fn_008799cb(X86 *RECOMP_CTX c) {
    {   /* 008799cb SUB EDI,0x1 */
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
    c->eip = 0x8799cbu; recomp_jump(c, 0x8799ceu); return;
}

void fn_008799ce(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x8799ceu; recomp_jump(c, 0x8799c0u); return; }  /* 008799ce JNE 0x8799c0 */
    c->eip = 0x8799ceu; recomp_jump(c, 0x8799d0u); return;
}

void fn_008799d0(X86 *RECOMP_CTX c) {
    {   /* 008799d0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x8799d0u; recomp_jump(c, 0x8799d1u); return;
}

void fn_008799d1(X86 *RECOMP_CTX c) {
    {   /* 008799d1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8799d1u; recomp_jump(c, 0x8799d2u); return;
}

void fn_008799d2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008799d2 RET */
}

void fn_008799e0(X86 *RECOMP_CTX c) {
    wr32(0x978ba8u, (uint32_t)(0x90c12cu));  /* 008799e0 MOV dword ptr [0x978ba8],0x90c12c */
    c->eip = 0x8799e0u; recomp_jump(c, 0x8799eau); return;
}

void fn_008799ea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008799ea RET */
}

void fn_008799f0(X86 *RECOMP_CTX c) {
    wr32(0x978c34u, (uint32_t)(0x90c17cu));  /* 008799f0 MOV dword ptr [0x978c34],0x90c17c */
    c->eip = 0x8799f0u; recomp_jump(c, 0x8799fau); return;
}

void fn_008799fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008799fa RET */
}

void fn_00879a00(X86 *RECOMP_CTX c) {
    wr32(0x978cdcu, (uint32_t)(0x90c1b8u));  /* 00879a00 MOV dword ptr [0x978cdc],0x90c1b8 */
    c->eip = 0x879a00u; recomp_jump(c, 0x879a0au); return;
}

void fn_00879a0a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879a0a RET */
}

void fn_00879a0b(X86 *RECOMP_CTX c) {
    wr32(0x978df0u, (uint32_t)(0x90d078u));  /* 00879a0b MOV dword ptr [0x978df0],0x90d078 */
    c->eip = 0x879a0bu; recomp_jump(c, 0x879a15u); return;
}

void fn_00879a15(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879a15 RET */
}

void fn_00879a16(X86 *RECOMP_CTX c) {
    {   /* 00879a16 PUSH 0x4c3cb0 */
        uint32_t v_ = 0x4c3cb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879a16u; recomp_jump(c, 0x879a1bu); return;
}

void fn_00879a1b(X86 *RECOMP_CTX c) {
    {   /* 00879a1b PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879a1bu; recomp_jump(c, 0x879a1du); return;
}

void fn_00879a1d(X86 *RECOMP_CTX c) {
    {   /* 00879a1d PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879a1du; recomp_jump(c, 0x879a1fu); return;
}

void fn_00879a1f(X86 *RECOMP_CTX c) {
    {   /* 00879a1f PUSH 0x9ff9c0 */
        uint32_t v_ = 0x9ff9c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879a1fu; recomp_jump(c, 0x879a24u); return;
}

void fn_00879a24(X86 *RECOMP_CTX c) {
    {   /* 00879a24 CALL 0x402f30 */
        c->r[4] -= 4; wr32(c->r[4], 0x879a29u);
        recomp_call(c, 0x402f30u);
    }
    c->eip = 0x879a24u; recomp_jump(c, 0x879a29u); return;
}

void fn_00879a29(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879a29 RET */
}

void fn_00879a2a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9ffa2cu;  /* 00879a2a MOV ECX,0x9ffa2c */
    c->eip = 0x879a2au; recomp_jump(c, 0x879a2fu); return;
}

void fn_00879a2f(X86 *RECOMP_CTX c) {
    c->eip = 0x879a2fu; recomp_jump(c, 0x6ac0c2u); return;  /* 00879a2f JMP 0x6ac0c2 */
}

void fn_00879a34(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9ffa38u;  /* 00879a34 MOV ECX,0x9ffa38 */
    c->eip = 0x879a34u; recomp_jump(c, 0x879a39u); return;
}

void fn_00879a39(X86 *RECOMP_CTX c) {
    c->eip = 0x879a39u; recomp_jump(c, 0x68d508u); return;  /* 00879a39 JMP 0x68d508 */
}

void fn_00879a40(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9ffa84u);  /* 00879a40 MOV EAX,dword ptr [0x9ffa84] */
    c->eip = 0x879a40u; recomp_jump(c, 0x879a45u); return;
}

void fn_00879a45(X86 *RECOMP_CTX c) {
    {   /* 00879a45 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x879a45u; recomp_jump(c, 0x879a47u); return;
}

void fn_00879a47(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x879a47u; recomp_jump(c, 0x879a52u); return; }  /* 00879a47 JE 0x879a52 */
    c->eip = 0x879a47u; recomp_jump(c, 0x879a49u); return;
}

void fn_00879a49(X86 *RECOMP_CTX c) {
    {   /* 00879a49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879a49u; recomp_jump(c, 0x879a4au); return;
}

void fn_00879a4a(X86 *RECOMP_CTX c) {
    {   /* 00879a4a CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x879a4fu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x879a4au; recomp_jump(c, 0x879a4fu); return;
}

void fn_00879a4f(X86 *RECOMP_CTX c) {
    {   /* 00879a4f ADD ESP,0x4 */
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
    c->eip = 0x879a4fu; recomp_jump(c, 0x879a52u); return;
}

void fn_00879a52(X86 *RECOMP_CTX c) {
    wr32(0x9ffa84u, (uint32_t)(0x0u));  /* 00879a52 MOV dword ptr [0x9ffa84],0x0 */
    c->eip = 0x879a52u; recomp_jump(c, 0x879a5cu); return;
}

void fn_00879a5c(X86 *RECOMP_CTX c) {
    wr32(0x9ffa88u, (uint32_t)(0x0u));  /* 00879a5c MOV dword ptr [0x9ffa88],0x0 */
    c->eip = 0x879a5cu; recomp_jump(c, 0x879a66u); return;
}

void fn_00879a66(X86 *RECOMP_CTX c) {
    wr32(0x9ffa8cu, (uint32_t)(0x0u));  /* 00879a66 MOV dword ptr [0x9ffa8c],0x0 */
    c->eip = 0x879a66u; recomp_jump(c, 0x879a70u); return;
}

void fn_00879a70(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879a70 RET */
}

void fn_00879a80(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9ffa70u;  /* 00879a80 MOV ECX,0x9ffa70 */
    c->eip = 0x879a80u; recomp_jump(c, 0x879a85u); return;
}

void fn_00879a85(X86 *RECOMP_CTX c) {
    c->eip = 0x879a85u; recomp_jump(c, 0x445e70u); return;  /* 00879a85 JMP 0x445e70 */
}

void fn_00879a8a(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa027f0u;  /* 00879a8a MOV ECX,0xa027f0 */
    c->eip = 0x879a8au; recomp_jump(c, 0x879a8fu); return;
}

void fn_00879a8f(X86 *RECOMP_CTX c) {
L_00879a8f: ;
    {   /* 00879a8f JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879a8fu && t_ < 0x879a95u) {
        switch (t_) {
        case 0x879a8fu: RECOMP_BACKEDGE(c); goto L_00879a8f;
        default: break;
        }
        }
        c->eip = 0x879a8fu; recomp_jump(c, t_); return;
    }
}

void fn_00879a95(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02308u;  /* 00879a95 MOV ECX,0xa02308 */
    c->eip = 0x879a95u; recomp_jump(c, 0x879a9au); return;
}

void fn_00879a9a(X86 *RECOMP_CTX c) {
    c->eip = 0x879a9au; recomp_jump(c, 0x68f7f8u); return;  /* 00879a9a JMP 0x68f7f8 */
}

void fn_00879a9f(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02810u;  /* 00879a9f MOV ECX,0xa02810 */
    c->eip = 0x879a9fu; recomp_jump(c, 0x879aa4u); return;
}

void fn_00879aa4(X86 *RECOMP_CTX c) {
L_00879aa4: ;
    {   /* 00879aa4 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879aa4u && t_ < 0x879aaau) {
        switch (t_) {
        case 0x879aa4u: RECOMP_BACKEDGE(c); goto L_00879aa4;
        default: break;
        }
        }
        c->eip = 0x879aa4u; recomp_jump(c, t_); return;
    }
}

void fn_00879aaa(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0282cu;  /* 00879aaa MOV ECX,0xa0282c */
    c->eip = 0x879aaau; recomp_jump(c, 0x879aafu); return;
}

void fn_00879aaf(X86 *RECOMP_CTX c) {
L_00879aaf: ;
    {   /* 00879aaf JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879aafu && t_ < 0x879ab5u) {
        switch (t_) {
        case 0x879aafu: RECOMP_BACKEDGE(c); goto L_00879aaf;
        default: break;
        }
        }
        c->eip = 0x879aafu; recomp_jump(c, t_); return;
    }
}

void fn_00879ab5(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02848u;  /* 00879ab5 MOV ECX,0xa02848 */
    c->eip = 0x879ab5u; recomp_jump(c, 0x879abau); return;
}

void fn_00879aba(X86 *RECOMP_CTX c) {
L_00879aba: ;
    {   /* 00879aba JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879abau && t_ < 0x879ac0u) {
        switch (t_) {
        case 0x879abau: RECOMP_BACKEDGE(c); goto L_00879aba;
        default: break;
        }
        }
        c->eip = 0x879abau; recomp_jump(c, t_); return;
    }
}

void fn_00879ac0(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02864u;  /* 00879ac0 MOV ECX,0xa02864 */
    c->eip = 0x879ac0u; recomp_jump(c, 0x879ac5u); return;
}

void fn_00879ac5(X86 *RECOMP_CTX c) {
L_00879ac5: ;
    {   /* 00879ac5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879ac5u && t_ < 0x879acbu) {
        switch (t_) {
        case 0x879ac5u: RECOMP_BACKEDGE(c); goto L_00879ac5;
        default: break;
        }
        }
        c->eip = 0x879ac5u; recomp_jump(c, t_); return;
    }
}

void fn_00879acb(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02880u;  /* 00879acb MOV ECX,0xa02880 */
    c->eip = 0x879acbu; recomp_jump(c, 0x879ad0u); return;
}

void fn_00879ad0(X86 *RECOMP_CTX c) {
L_00879ad0: ;
    {   /* 00879ad0 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879ad0u && t_ < 0x879ad6u) {
        switch (t_) {
        case 0x879ad0u: RECOMP_BACKEDGE(c); goto L_00879ad0;
        default: break;
        }
        }
        c->eip = 0x879ad0u; recomp_jump(c, t_); return;
    }
}

void fn_00879ad6(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa004f0u;  /* 00879ad6 MOV ECX,0xa004f0 */
    c->eip = 0x879ad6u; recomp_jump(c, 0x879adbu); return;
}

void fn_00879adb(X86 *RECOMP_CTX c) {
    c->eip = 0x879adbu; recomp_jump(c, 0x68f7f8u); return;  /* 00879adb JMP 0x68f7f8 */
}

void fn_00879ae0(X86 *RECOMP_CTX c) {
    wr32(0xa01cc8u, (uint32_t)(0x881100u));  /* 00879ae0 MOV dword ptr [0xa01cc8],0x881100 */
    c->eip = 0x879ae0u; recomp_jump(c, 0x879aeau); return;
}

void fn_00879aea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879aea RET */
}

void fn_00879aeb(X86 *RECOMP_CTX c) {
    wr32(0xa01b78u, (uint32_t)(0x881100u));  /* 00879aeb MOV dword ptr [0xa01b78],0x881100 */
    c->eip = 0x879aebu; recomp_jump(c, 0x879af5u); return;
}

void fn_00879af5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879af5 RET */
}

void fn_00879af6(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa028a4u;  /* 00879af6 MOV ECX,0xa028a4 */
    c->eip = 0x879af6u; recomp_jump(c, 0x879afbu); return;
}

void fn_00879afb(X86 *RECOMP_CTX c) {
L_00879afb: ;
    {   /* 00879afb JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879afbu && t_ < 0x879b01u) {
        switch (t_) {
        case 0x879afbu: RECOMP_BACKEDGE(c); goto L_00879afb;
        default: break;
        }
        }
        c->eip = 0x879afbu; recomp_jump(c, t_); return;
    }
}

void fn_00879b01(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa01698u;  /* 00879b01 MOV ECX,0xa01698 */
    c->eip = 0x879b01u; recomp_jump(c, 0x879b06u); return;
}

void fn_00879b06(X86 *RECOMP_CTX c) {
    c->eip = 0x879b06u; recomp_jump(c, 0x68f7f8u); return;  /* 00879b06 JMP 0x68f7f8 */
}

void fn_00879b0b(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa028c4u;  /* 00879b0b MOV ECX,0xa028c4 */
    c->eip = 0x879b0bu; recomp_jump(c, 0x879b10u); return;
}

void fn_00879b10(X86 *RECOMP_CTX c) {
L_00879b10: ;
    {   /* 00879b10 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879b10u && t_ < 0x879b16u) {
        switch (t_) {
        case 0x879b10u: RECOMP_BACKEDGE(c); goto L_00879b10;
        default: break;
        }
        }
        c->eip = 0x879b10u; recomp_jump(c, t_); return;
    }
}

void fn_00879b16(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa00700u;  /* 00879b16 MOV ECX,0xa00700 */
    c->eip = 0x879b16u; recomp_jump(c, 0x879b1bu); return;
}

void fn_00879b1b(X86 *RECOMP_CTX c) {
    c->eip = 0x879b1bu; recomp_jump(c, 0x68f7f8u); return;  /* 00879b1b JMP 0x68f7f8 */
}

void fn_00879b20(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa028e4u;  /* 00879b20 MOV ECX,0xa028e4 */
    c->eip = 0x879b20u; recomp_jump(c, 0x879b25u); return;
}

void fn_00879b25(X86 *RECOMP_CTX c) {
L_00879b25: ;
    {   /* 00879b25 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879b25u && t_ < 0x879b2bu) {
        switch (t_) {
        case 0x879b25u: RECOMP_BACKEDGE(c); goto L_00879b25;
        default: break;
        }
        }
        c->eip = 0x879b25u; recomp_jump(c, t_); return;
    }
}

void fn_00879b2b(X86 *RECOMP_CTX c) {
    wr32(0xa01d70u, (uint32_t)(0x881100u));  /* 00879b2b MOV dword ptr [0xa01d70],0x881100 */
    c->eip = 0x879b2bu; recomp_jump(c, 0x879b35u); return;
}

void fn_00879b35(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879b35 RET */
}

void fn_00879b36(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02908u;  /* 00879b36 MOV ECX,0xa02908 */
    c->eip = 0x879b36u; recomp_jump(c, 0x879b3bu); return;
}

void fn_00879b3b(X86 *RECOMP_CTX c) {
L_00879b3b: ;
    {   /* 00879b3b JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879b3bu && t_ < 0x879b41u) {
        switch (t_) {
        case 0x879b3bu: RECOMP_BACKEDGE(c); goto L_00879b3b;
        default: break;
        }
        }
        c->eip = 0x879b3bu; recomp_jump(c, t_); return;
    }
}

void fn_00879b41(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02924u;  /* 00879b41 MOV ECX,0xa02924 */
    c->eip = 0x879b41u; recomp_jump(c, 0x879b46u); return;
}

void fn_00879b46(X86 *RECOMP_CTX c) {
L_00879b46: ;
    {   /* 00879b46 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879b46u && t_ < 0x879b4cu) {
        switch (t_) {
        case 0x879b46u: RECOMP_BACKEDGE(c); goto L_00879b46;
        default: break;
        }
        }
        c->eip = 0x879b46u; recomp_jump(c, t_); return;
    }
}

void fn_00879b4c(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa00c88u;  /* 00879b4c MOV ECX,0xa00c88 */
    c->eip = 0x879b4cu; recomp_jump(c, 0x879b51u); return;
}

void fn_00879b51(X86 *RECOMP_CTX c) {
    c->eip = 0x879b51u; recomp_jump(c, 0x68f7f8u); return;  /* 00879b51 JMP 0x68f7f8 */
}

void fn_00879b56(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02948u;  /* 00879b56 MOV ECX,0xa02948 */
    c->eip = 0x879b56u; recomp_jump(c, 0x879b5bu); return;
}

void fn_00879b5b(X86 *RECOMP_CTX c) {
L_00879b5b: ;
    {   /* 00879b5b JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879b5bu && t_ < 0x879b61u) {
        switch (t_) {
        case 0x879b5bu: RECOMP_BACKEDGE(c); goto L_00879b5b;
        default: break;
        }
        }
        c->eip = 0x879b5bu; recomp_jump(c, t_); return;
    }
}

void fn_00879b61(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02964u;  /* 00879b61 MOV ECX,0xa02964 */
    c->eip = 0x879b61u; recomp_jump(c, 0x879b66u); return;
}

void fn_00879b66(X86 *RECOMP_CTX c) {
L_00879b66: ;
    {   /* 00879b66 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879b66u && t_ < 0x879b6cu) {
        switch (t_) {
        case 0x879b66u: RECOMP_BACKEDGE(c); goto L_00879b66;
        default: break;
        }
        }
        c->eip = 0x879b66u; recomp_jump(c, t_); return;
    }
}

void fn_00879b6c(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa01480u;  /* 00879b6c MOV ECX,0xa01480 */
    c->eip = 0x879b6cu; recomp_jump(c, 0x879b71u); return;
}

void fn_00879b71(X86 *RECOMP_CTX c) {
    c->eip = 0x879b71u; recomp_jump(c, 0x68f7f8u); return;  /* 00879b71 JMP 0x68f7f8 */
}

void fn_00879b76(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02984u;  /* 00879b76 MOV ECX,0xa02984 */
    c->eip = 0x879b76u; recomp_jump(c, 0x879b7bu); return;
}

void fn_00879b7b(X86 *RECOMP_CTX c) {
L_00879b7b: ;
    {   /* 00879b7b JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879b7bu && t_ < 0x879b81u) {
        switch (t_) {
        case 0x879b7bu: RECOMP_BACKEDGE(c); goto L_00879b7b;
        default: break;
        }
        }
        c->eip = 0x879b7bu; recomp_jump(c, t_); return;
    }
}

void fn_00879b81(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa029a0u;  /* 00879b81 MOV ECX,0xa029a0 */
    c->eip = 0x879b81u; recomp_jump(c, 0x879b86u); return;
}

void fn_00879b86(X86 *RECOMP_CTX c) {
L_00879b86: ;
    {   /* 00879b86 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879b86u && t_ < 0x879b8cu) {
        switch (t_) {
        case 0x879b86u: RECOMP_BACKEDGE(c); goto L_00879b86;
        default: break;
        }
        }
        c->eip = 0x879b86u; recomp_jump(c, t_); return;
    }
}

void fn_00879b8c(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa018c0u;  /* 00879b8c MOV ECX,0xa018c0 */
    c->eip = 0x879b8cu; recomp_jump(c, 0x879b91u); return;
}

void fn_00879b91(X86 *RECOMP_CTX c) {
    c->eip = 0x879b91u; recomp_jump(c, 0x68f7f8u); return;  /* 00879b91 JMP 0x68f7f8 */
}

void fn_00879b96(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa029c0u;  /* 00879b96 MOV ECX,0xa029c0 */
    c->eip = 0x879b96u; recomp_jump(c, 0x879b9bu); return;
}

void fn_00879b9b(X86 *RECOMP_CTX c) {
L_00879b9b: ;
    {   /* 00879b9b JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879b9bu && t_ < 0x879ba1u) {
        switch (t_) {
        case 0x879b9bu: RECOMP_BACKEDGE(c); goto L_00879b9b;
        default: break;
        }
        }
        c->eip = 0x879b9bu; recomp_jump(c, t_); return;
    }
}

void fn_00879ba1(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa029dcu;  /* 00879ba1 MOV ECX,0xa029dc */
    c->eip = 0x879ba1u; recomp_jump(c, 0x879ba6u); return;
}

void fn_00879ba6(X86 *RECOMP_CTX c) {
L_00879ba6: ;
    {   /* 00879ba6 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879ba6u && t_ < 0x879bacu) {
        switch (t_) {
        case 0x879ba6u: RECOMP_BACKEDGE(c); goto L_00879ba6;
        default: break;
        }
        }
        c->eip = 0x879ba6u; recomp_jump(c, t_); return;
    }
}

void fn_00879bac(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02050u;  /* 00879bac MOV ECX,0xa02050 */
    c->eip = 0x879bacu; recomp_jump(c, 0x879bb1u); return;
}

void fn_00879bb1(X86 *RECOMP_CTX c) {
    c->eip = 0x879bb1u; recomp_jump(c, 0x68f7f8u); return;  /* 00879bb1 JMP 0x68f7f8 */
}

void fn_00879bb6(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa029fcu;  /* 00879bb6 MOV ECX,0xa029fc */
    c->eip = 0x879bb6u; recomp_jump(c, 0x879bbbu); return;
}

void fn_00879bbb(X86 *RECOMP_CTX c) {
L_00879bbb: ;
    {   /* 00879bbb JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879bbbu && t_ < 0x879bc1u) {
        switch (t_) {
        case 0x879bbbu: RECOMP_BACKEDGE(c); goto L_00879bbb;
        default: break;
        }
        }
        c->eip = 0x879bbbu; recomp_jump(c, t_); return;
    }
}

void fn_00879bc1(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02a18u;  /* 00879bc1 MOV ECX,0xa02a18 */
    c->eip = 0x879bc1u; recomp_jump(c, 0x879bc6u); return;
}

void fn_00879bc6(X86 *RECOMP_CTX c) {
L_00879bc6: ;
    {   /* 00879bc6 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879bc6u && t_ < 0x879bccu) {
        switch (t_) {
        case 0x879bc6u: RECOMP_BACKEDGE(c); goto L_00879bc6;
        default: break;
        }
        }
        c->eip = 0x879bc6u; recomp_jump(c, t_); return;
    }
}

void fn_00879bcc(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9ffee8u;  /* 00879bcc MOV ECX,0x9ffee8 */
    c->eip = 0x879bccu; recomp_jump(c, 0x879bd1u); return;
}

void fn_00879bd1(X86 *RECOMP_CTX c) {
    c->eip = 0x879bd1u; recomp_jump(c, 0x68f7f8u); return;  /* 00879bd1 JMP 0x68f7f8 */
}

void fn_00879bd6(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02a38u;  /* 00879bd6 MOV ECX,0xa02a38 */
    c->eip = 0x879bd6u; recomp_jump(c, 0x879bdbu); return;
}

void fn_00879bdb(X86 *RECOMP_CTX c) {
L_00879bdb: ;
    {   /* 00879bdb JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879bdbu && t_ < 0x879be1u) {
        switch (t_) {
        case 0x879bdbu: RECOMP_BACKEDGE(c); goto L_00879bdb;
        default: break;
        }
        }
        c->eip = 0x879bdbu; recomp_jump(c, t_); return;
    }
}

void fn_00879be1(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02a54u;  /* 00879be1 MOV ECX,0xa02a54 */
    c->eip = 0x879be1u; recomp_jump(c, 0x879be6u); return;
}

void fn_00879be6(X86 *RECOMP_CTX c) {
L_00879be6: ;
    {   /* 00879be6 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879be6u && t_ < 0x879becu) {
        switch (t_) {
        case 0x879be6u: RECOMP_BACKEDGE(c); goto L_00879be6;
        default: break;
        }
        }
        c->eip = 0x879be6u; recomp_jump(c, t_); return;
    }
}

void fn_00879bec(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9ffe28u;  /* 00879bec MOV ECX,0x9ffe28 */
    c->eip = 0x879becu; recomp_jump(c, 0x879bf1u); return;
}

void fn_00879bf1(X86 *RECOMP_CTX c) {
    c->eip = 0x879bf1u; recomp_jump(c, 0x68f7f8u); return;  /* 00879bf1 JMP 0x68f7f8 */
}

void fn_00879bf6(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02a74u;  /* 00879bf6 MOV ECX,0xa02a74 */
    c->eip = 0x879bf6u; recomp_jump(c, 0x879bfbu); return;
}

void fn_00879bfb(X86 *RECOMP_CTX c) {
L_00879bfb: ;
    {   /* 00879bfb JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879bfbu && t_ < 0x879c01u) {
        switch (t_) {
        case 0x879bfbu: RECOMP_BACKEDGE(c); goto L_00879bfb;
        default: break;
        }
        }
        c->eip = 0x879bfbu; recomp_jump(c, t_); return;
    }
}

void fn_00879c01(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02a90u;  /* 00879c01 MOV ECX,0xa02a90 */
    c->eip = 0x879c01u; recomp_jump(c, 0x879c06u); return;
}

void fn_00879c06(X86 *RECOMP_CTX c) {
L_00879c06: ;
    {   /* 00879c06 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879c06u && t_ < 0x879c0cu) {
        switch (t_) {
        case 0x879c06u: RECOMP_BACKEDGE(c); goto L_00879c06;
        default: break;
        }
        }
        c->eip = 0x879c06u; recomp_jump(c, t_); return;
    }
}

void fn_00879c0c(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa00880u;  /* 00879c0c MOV ECX,0xa00880 */
    c->eip = 0x879c0cu; recomp_jump(c, 0x879c11u); return;
}

void fn_00879c11(X86 *RECOMP_CTX c) {
    c->eip = 0x879c11u; recomp_jump(c, 0x68f7f8u); return;  /* 00879c11 JMP 0x68f7f8 */
}

void fn_00879c16(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02ab0u;  /* 00879c16 MOV ECX,0xa02ab0 */
    c->eip = 0x879c16u; recomp_jump(c, 0x879c1bu); return;
}

void fn_00879c1b(X86 *RECOMP_CTX c) {
L_00879c1b: ;
    {   /* 00879c1b JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879c1bu && t_ < 0x879c21u) {
        switch (t_) {
        case 0x879c1bu: RECOMP_BACKEDGE(c); goto L_00879c1b;
        default: break;
        }
        }
        c->eip = 0x879c1bu; recomp_jump(c, t_); return;
    }
}

void fn_00879c21(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02accu;  /* 00879c21 MOV ECX,0xa02acc */
    c->eip = 0x879c21u; recomp_jump(c, 0x879c26u); return;
}

void fn_00879c26(X86 *RECOMP_CTX c) {
L_00879c26: ;
    {   /* 00879c26 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879c26u && t_ < 0x879c2cu) {
        switch (t_) {
        case 0x879c26u: RECOMP_BACKEDGE(c); goto L_00879c26;
        default: break;
        }
        }
        c->eip = 0x879c26u; recomp_jump(c, t_); return;
    }
}

void fn_00879c2c(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa007c0u;  /* 00879c2c MOV ECX,0xa007c0 */
    c->eip = 0x879c2cu; recomp_jump(c, 0x879c31u); return;
}

void fn_00879c31(X86 *RECOMP_CTX c) {
    c->eip = 0x879c31u; recomp_jump(c, 0x68f7f8u); return;  /* 00879c31 JMP 0x68f7f8 */
}

void fn_00879c36(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02aecu;  /* 00879c36 MOV ECX,0xa02aec */
    c->eip = 0x879c36u; recomp_jump(c, 0x879c3bu); return;
}

void fn_00879c3b(X86 *RECOMP_CTX c) {
L_00879c3b: ;
    {   /* 00879c3b JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879c3bu && t_ < 0x879c41u) {
        switch (t_) {
        case 0x879c3bu: RECOMP_BACKEDGE(c); goto L_00879c3b;
        default: break;
        }
        }
        c->eip = 0x879c3bu; recomp_jump(c, t_); return;
    }
}

void fn_00879c41(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02b08u;  /* 00879c41 MOV ECX,0xa02b08 */
    c->eip = 0x879c41u; recomp_jump(c, 0x879c46u); return;
}

void fn_00879c46(X86 *RECOMP_CTX c) {
L_00879c46: ;
    {   /* 00879c46 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879c46u && t_ < 0x879c4cu) {
        switch (t_) {
        case 0x879c46u: RECOMP_BACKEDGE(c); goto L_00879c46;
        default: break;
        }
        }
        c->eip = 0x879c46u; recomp_jump(c, t_); return;
    }
}

void fn_00879c4c(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa023d0u;  /* 00879c4c MOV ECX,0xa023d0 */
    c->eip = 0x879c4cu; recomp_jump(c, 0x879c51u); return;
}

void fn_00879c51(X86 *RECOMP_CTX c) {
    c->eip = 0x879c51u; recomp_jump(c, 0x68f7f8u); return;  /* 00879c51 JMP 0x68f7f8 */
}

void fn_00879c56(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02b28u;  /* 00879c56 MOV ECX,0xa02b28 */
    c->eip = 0x879c56u; recomp_jump(c, 0x879c5bu); return;
}

void fn_00879c5b(X86 *RECOMP_CTX c) {
L_00879c5b: ;
    {   /* 00879c5b JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879c5bu && t_ < 0x879c61u) {
        switch (t_) {
        case 0x879c5bu: RECOMP_BACKEDGE(c); goto L_00879c5b;
        default: break;
        }
        }
        c->eip = 0x879c5bu; recomp_jump(c, t_); return;
    }
}

void fn_00879c61(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02b44u;  /* 00879c61 MOV ECX,0xa02b44 */
    c->eip = 0x879c61u; recomp_jump(c, 0x879c66u); return;
}

void fn_00879c66(X86 *RECOMP_CTX c) {
L_00879c66: ;
    {   /* 00879c66 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879c66u && t_ < 0x879c6cu) {
        switch (t_) {
        case 0x879c66u: RECOMP_BACKEDGE(c); goto L_00879c66;
        default: break;
        }
        }
        c->eip = 0x879c66u; recomp_jump(c, t_); return;
    }
}

void fn_00879c6c(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02730u;  /* 00879c6c MOV ECX,0xa02730 */
    c->eip = 0x879c6cu; recomp_jump(c, 0x879c71u); return;
}

void fn_00879c71(X86 *RECOMP_CTX c) {
    c->eip = 0x879c71u; recomp_jump(c, 0x68f7f8u); return;  /* 00879c71 JMP 0x68f7f8 */
}

void fn_00879c76(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02b64u;  /* 00879c76 MOV ECX,0xa02b64 */
    c->eip = 0x879c76u; recomp_jump(c, 0x879c7bu); return;
}

void fn_00879c7b(X86 *RECOMP_CTX c) {
L_00879c7b: ;
    {   /* 00879c7b JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879c7bu && t_ < 0x879c81u) {
        switch (t_) {
        case 0x879c7bu: RECOMP_BACKEDGE(c); goto L_00879c7b;
        default: break;
        }
        }
        c->eip = 0x879c7bu; recomp_jump(c, t_); return;
    }
}

void fn_00879c81(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02b80u;  /* 00879c81 MOV ECX,0xa02b80 */
    c->eip = 0x879c81u; recomp_jump(c, 0x879c86u); return;
}

void fn_00879c86(X86 *RECOMP_CTX c) {
L_00879c86: ;
    {   /* 00879c86 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879c86u && t_ < 0x879c8cu) {
        switch (t_) {
        case 0x879c86u: RECOMP_BACKEDGE(c); goto L_00879c86;
        default: break;
        }
        }
        c->eip = 0x879c86u; recomp_jump(c, t_); return;
    }
}

void fn_00879c8c(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa01e18u;  /* 00879c8c MOV ECX,0xa01e18 */
    c->eip = 0x879c8cu; recomp_jump(c, 0x879c91u); return;
}

void fn_00879c91(X86 *RECOMP_CTX c) {
    c->eip = 0x879c91u; recomp_jump(c, 0x68f7f8u); return;  /* 00879c91 JMP 0x68f7f8 */
}

void fn_00879c96(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02ba0u;  /* 00879c96 MOV ECX,0xa02ba0 */
    c->eip = 0x879c96u; recomp_jump(c, 0x879c9bu); return;
}

void fn_00879c9b(X86 *RECOMP_CTX c) {
L_00879c9b: ;
    {   /* 00879c9b JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879c9bu && t_ < 0x879ca1u) {
        switch (t_) {
        case 0x879c9bu: RECOMP_BACKEDGE(c); goto L_00879c9b;
        default: break;
        }
        }
        c->eip = 0x879c9bu; recomp_jump(c, t_); return;
    }
}

void fn_00879ca1(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa01758u;  /* 00879ca1 MOV ECX,0xa01758 */
    c->eip = 0x879ca1u; recomp_jump(c, 0x879ca6u); return;
}

void fn_00879ca6(X86 *RECOMP_CTX c) {
    c->eip = 0x879ca6u; recomp_jump(c, 0x68f7f8u); return;  /* 00879ca6 JMP 0x68f7f8 */
}

void fn_00879cab(X86 *RECOMP_CTX c) {
    wr32(0xa00448u, (uint32_t)(0x881100u));  /* 00879cab MOV dword ptr [0xa00448],0x881100 */
    c->eip = 0x879cabu; recomp_jump(c, 0x879cb5u); return;
}

void fn_00879cb5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879cb5 RET */
}

void fn_00879cb6(X86 *RECOMP_CTX c) {
    wr32(0xa01288u, (uint32_t)(0x881100u));  /* 00879cb6 MOV dword ptr [0xa01288],0x881100 */
    c->eip = 0x879cb6u; recomp_jump(c, 0x879cc0u); return;
}

void fn_00879cc0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879cc0 RET */
}

void fn_00879cc1(X86 *RECOMP_CTX c) {
    wr32(0xa01980u, (uint32_t)(0x881100u));  /* 00879cc1 MOV dword ptr [0xa01980],0x881100 */
    c->eip = 0x879cc1u; recomp_jump(c, 0x879ccbu); return;
}

void fn_00879ccb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879ccb RET */
}

void fn_00879ccc(X86 *RECOMP_CTX c) {
    wr32(0xa005b0u, (uint32_t)(0x881100u));  /* 00879ccc MOV dword ptr [0xa005b0],0x881100 */
    c->eip = 0x879cccu; recomp_jump(c, 0x879cd6u); return;
}

void fn_00879cd6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879cd6 RET */
}

void fn_00879cd7(X86 *RECOMP_CTX c) {
    wr32(0xa00be0u, (uint32_t)(0x881100u));  /* 00879cd7 MOV dword ptr [0xa00be0],0x881100 */
    c->eip = 0x879cd7u; recomp_jump(c, 0x879ce1u); return;
}

void fn_00879ce1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879ce1 RET */
}

void fn_00879ce2(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02bd0u;  /* 00879ce2 MOV ECX,0xa02bd0 */
    c->eip = 0x879ce2u; recomp_jump(c, 0x879ce7u); return;
}

void fn_00879ce7(X86 *RECOMP_CTX c) {
L_00879ce7: ;
    {   /* 00879ce7 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879ce7u && t_ < 0x879cedu) {
        switch (t_) {
        case 0x879ce7u: RECOMP_BACKEDGE(c); goto L_00879ce7;
        default: break;
        }
        }
        c->eip = 0x879ce7u; recomp_jump(c, t_); return;
    }
}

void fn_00879ced(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02becu;  /* 00879ced MOV ECX,0xa02bec */
    c->eip = 0x879cedu; recomp_jump(c, 0x879cf2u); return;
}

void fn_00879cf2(X86 *RECOMP_CTX c) {
L_00879cf2: ;
    {   /* 00879cf2 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879cf2u && t_ < 0x879cf8u) {
        switch (t_) {
        case 0x879cf2u: RECOMP_BACKEDGE(c); goto L_00879cf2;
        default: break;
        }
        }
        c->eip = 0x879cf2u; recomp_jump(c, t_); return;
    }
}

void fn_00879cf8(X86 *RECOMP_CTX c) {
    wr32(0xa01090u, (uint32_t)(0x881100u));  /* 00879cf8 MOV dword ptr [0xa01090],0x881100 */
    c->eip = 0x879cf8u; recomp_jump(c, 0x879d02u); return;
}

void fn_00879d02(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879d02 RET */
}

void fn_00879d03(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02c10u;  /* 00879d03 MOV ECX,0xa02c10 */
    c->eip = 0x879d03u; recomp_jump(c, 0x879d08u); return;
}

void fn_00879d08(X86 *RECOMP_CTX c) {
L_00879d08: ;
    {   /* 00879d08 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879d08u && t_ < 0x879d0eu) {
        switch (t_) {
        case 0x879d08u: RECOMP_BACKEDGE(c); goto L_00879d08;
        default: break;
        }
        }
        c->eip = 0x879d08u; recomp_jump(c, t_); return;
    }
}

void fn_00879d0e(X86 *RECOMP_CTX c) {
    wr32(0xa02110u, (uint32_t)(0x881100u));  /* 00879d0e MOV dword ptr [0xa02110],0x881100 */
    c->eip = 0x879d0eu; recomp_jump(c, 0x879d18u); return;
}

void fn_00879d18(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879d18 RET */
}

void fn_00879d19(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02c34u;  /* 00879d19 MOV ECX,0xa02c34 */
    c->eip = 0x879d19u; recomp_jump(c, 0x879d1eu); return;
}

void fn_00879d1e(X86 *RECOMP_CTX c) {
L_00879d1e: ;
    {   /* 00879d1e JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879d1eu && t_ < 0x879d24u) {
        switch (t_) {
        case 0x879d1eu: RECOMP_BACKEDGE(c); goto L_00879d1e;
        default: break;
        }
        }
        c->eip = 0x879d1eu; recomp_jump(c, t_); return;
    }
}

void fn_00879d24(X86 *RECOMP_CTX c) {
    wr32(0xa02538u, (uint32_t)(0x881100u));  /* 00879d24 MOV dword ptr [0xa02538],0x881100 */
    c->eip = 0x879d24u; recomp_jump(c, 0x879d2eu); return;
}

void fn_00879d2e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879d2e RET */
}

void fn_00879d2f(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02c58u;  /* 00879d2f MOV ECX,0xa02c58 */
    c->eip = 0x879d2fu; recomp_jump(c, 0x879d34u); return;
}

void fn_00879d34(X86 *RECOMP_CTX c) {
L_00879d34: ;
    {   /* 00879d34 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879d34u && t_ < 0x879d3au) {
        switch (t_) {
        case 0x879d34u: RECOMP_BACKEDGE(c); goto L_00879d34;
        default: break;
        }
        }
        c->eip = 0x879d34u; recomp_jump(c, t_); return;
    }
}

void fn_00879d3a(X86 *RECOMP_CTX c) {
    wr32(0x9ffd80u, (uint32_t)(0x881100u));  /* 00879d3a MOV dword ptr [0x9ffd80],0x881100 */
    c->eip = 0x879d3au; recomp_jump(c, 0x879d44u); return;
}

void fn_00879d44(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879d44 RET */
}

void fn_00879d45(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02c7cu;  /* 00879d45 MOV ECX,0xa02c7c */
    c->eip = 0x879d45u; recomp_jump(c, 0x879d4au); return;
}

void fn_00879d4a(X86 *RECOMP_CTX c) {
L_00879d4a: ;
    {   /* 00879d4a JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879d4au && t_ < 0x879d50u) {
        switch (t_) {
        case 0x879d4au: RECOMP_BACKEDGE(c); goto L_00879d4a;
        default: break;
        }
        }
        c->eip = 0x879d4au; recomp_jump(c, t_); return;
    }
}

void fn_00879d50(X86 *RECOMP_CTX c) {
    wr32(0xa02490u, (uint32_t)(0x881100u));  /* 00879d50 MOV dword ptr [0xa02490],0x881100 */
    c->eip = 0x879d50u; recomp_jump(c, 0x879d5au); return;
}

void fn_00879d5a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879d5a RET */
}

void fn_00879d5b(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02c9cu;  /* 00879d5b MOV ECX,0xa02c9c */
    c->eip = 0x879d5bu; recomp_jump(c, 0x879d60u); return;
}

void fn_00879d60(X86 *RECOMP_CTX c) {
L_00879d60: ;
    {   /* 00879d60 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879d60u && t_ < 0x879d66u) {
        switch (t_) {
        case 0x879d60u: RECOMP_BACKEDGE(c); goto L_00879d60;
        default: break;
        }
        }
        c->eip = 0x879d60u; recomp_jump(c, t_); return;
    }
}

void fn_00879d66(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa01ee8u;  /* 00879d66 MOV ECX,0xa01ee8 */
    c->eip = 0x879d66u; recomp_jump(c, 0x879d6bu); return;
}

void fn_00879d6b(X86 *RECOMP_CTX c) {
    c->eip = 0x879d6bu; recomp_jump(c, 0x68f7f8u); return;  /* 00879d6b JMP 0x68f7f8 */
}

void fn_00879d70(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02cbcu;  /* 00879d70 MOV ECX,0xa02cbc */
    c->eip = 0x879d70u; recomp_jump(c, 0x879d75u); return;
}

void fn_00879d75(X86 *RECOMP_CTX c) {
L_00879d75: ;
    {   /* 00879d75 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879d75u && t_ < 0x879d7bu) {
        switch (t_) {
        case 0x879d75u: RECOMP_BACKEDGE(c); goto L_00879d75;
        default: break;
        }
        }
        c->eip = 0x879d75u; recomp_jump(c, t_); return;
    }
}

void fn_00879d7b(X86 *RECOMP_CTX c) {
    wr32(0xa01818u, (uint32_t)(0x881100u));  /* 00879d7b MOV dword ptr [0xa01818],0x881100 */
    c->eip = 0x879d7bu; recomp_jump(c, 0x879d85u); return;
}

void fn_00879d85(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879d85 RET */
}

void fn_00879d86(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02cdcu;  /* 00879d86 MOV ECX,0xa02cdc */
    c->eip = 0x879d86u; recomp_jump(c, 0x879d8bu); return;
}

void fn_00879d8b(X86 *RECOMP_CTX c) {
L_00879d8b: ;
    {   /* 00879d8b JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879d8bu && t_ < 0x879d91u) {
        switch (t_) {
        case 0x879d8bu: RECOMP_BACKEDGE(c); goto L_00879d8b;
        default: break;
        }
        }
        c->eip = 0x879d8bu; recomp_jump(c, t_); return;
    }
}

void fn_00879d91(X86 *RECOMP_CTX c) {
    wr32(0xa00e98u, (uint32_t)(0x881100u));  /* 00879d91 MOV dword ptr [0xa00e98],0x881100 */
    c->eip = 0x879d91u; recomp_jump(c, 0x879d9bu); return;
}

void fn_00879d9b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879d9b RET */
}

void fn_00879d9c(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02cfcu;  /* 00879d9c MOV ECX,0xa02cfc */
    c->eip = 0x879d9cu; recomp_jump(c, 0x879da1u); return;
}

void fn_00879da1(X86 *RECOMP_CTX c) {
L_00879da1: ;
    {   /* 00879da1 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879da1u && t_ < 0x879da7u) {
        switch (t_) {
        case 0x879da1u: RECOMP_BACKEDGE(c); goto L_00879da1;
        default: break;
        }
        }
        c->eip = 0x879da1u; recomp_jump(c, t_); return;
    }
}

void fn_00879da7(X86 *RECOMP_CTX c) {
    wr32(0xa00f40u, (uint32_t)(0x881100u));  /* 00879da7 MOV dword ptr [0xa00f40],0x881100 */
    c->eip = 0x879da7u; recomp_jump(c, 0x879db1u); return;
}

void fn_00879db1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879db1 RET */
}

void fn_00879db2(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02d1cu;  /* 00879db2 MOV ECX,0xa02d1c */
    c->eip = 0x879db2u; recomp_jump(c, 0x879db7u); return;
}

void fn_00879db7(X86 *RECOMP_CTX c) {
L_00879db7: ;
    {   /* 00879db7 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879db7u && t_ < 0x879dbdu) {
        switch (t_) {
        case 0x879db7u: RECOMP_BACKEDGE(c); goto L_00879db7;
        default: break;
        }
        }
        c->eip = 0x879db7u; recomp_jump(c, t_); return;
    }
}

void fn_00879dbd(X86 *RECOMP_CTX c) {
    wr32(0xa025e0u, (uint32_t)(0x881100u));  /* 00879dbd MOV dword ptr [0xa025e0],0x881100 */
    c->eip = 0x879dbdu; recomp_jump(c, 0x879dc7u); return;
}

void fn_00879dc7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879dc7 RET */
}

void fn_00879dc8(X86 *RECOMP_CTX c) {
    wr32(0xa00050u, (uint32_t)(0x881100u));  /* 00879dc8 MOV dword ptr [0xa00050],0x881100 */
    c->eip = 0x879dc8u; recomp_jump(c, 0x879dd2u); return;
}

void fn_00879dd2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879dd2 RET */
}

void fn_00879dd3(X86 *RECOMP_CTX c) {
    wr32(0xa00fe8u, (uint32_t)(0x881100u));  /* 00879dd3 MOV dword ptr [0xa00fe8],0x881100 */
    c->eip = 0x879dd3u; recomp_jump(c, 0x879dddu); return;
}

void fn_00879ddd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879ddd RET */
}

void fn_00879dde(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02d54u;  /* 00879dde MOV ECX,0xa02d54 */
    c->eip = 0x879ddeu; recomp_jump(c, 0x879de3u); return;
}

void fn_00879de3(X86 *RECOMP_CTX c) {
L_00879de3: ;
    {   /* 00879de3 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879de3u && t_ < 0x879de9u) {
        switch (t_) {
        case 0x879de3u: RECOMP_BACKEDGE(c); goto L_00879de3;
        default: break;
        }
        }
        c->eip = 0x879de3u; recomp_jump(c, t_); return;
    }
}

void fn_00879de9(X86 *RECOMP_CTX c) {
    wr32(0x9fffa8u, (uint32_t)(0x881100u));  /* 00879de9 MOV dword ptr [0x9fffa8],0x881100 */
    c->eip = 0x879de9u; recomp_jump(c, 0x879df3u); return;
}

void fn_00879df3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879df3 RET */
}

void fn_00879df4(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02d74u;  /* 00879df4 MOV ECX,0xa02d74 */
    c->eip = 0x879df4u; recomp_jump(c, 0x879df9u); return;
}

void fn_00879df9(X86 *RECOMP_CTX c) {
L_00879df9: ;
    {   /* 00879df9 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879df9u && t_ < 0x879dffu) {
        switch (t_) {
        case 0x879df9u: RECOMP_BACKEDGE(c); goto L_00879df9;
        default: break;
        }
        }
        c->eip = 0x879df9u; recomp_jump(c, t_); return;
    }
}

void fn_00879dff(X86 *RECOMP_CTX c) {
    wr32(0xa02260u, (uint32_t)(0x881100u));  /* 00879dff MOV dword ptr [0xa02260],0x881100 */
    c->eip = 0x879dffu; recomp_jump(c, 0x879e09u); return;
}

void fn_00879e09(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879e09 RET */
}

void fn_00879e0a(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02d94u;  /* 00879e0a MOV ECX,0xa02d94 */
    c->eip = 0x879e0au; recomp_jump(c, 0x879e0fu); return;
}

void fn_00879e0f(X86 *RECOMP_CTX c) {
L_00879e0f: ;
    {   /* 00879e0f JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879e0fu && t_ < 0x879e15u) {
        switch (t_) {
        case 0x879e0fu: RECOMP_BACKEDGE(c); goto L_00879e0f;
        default: break;
        }
        }
        c->eip = 0x879e0fu; recomp_jump(c, t_); return;
    }
}

void fn_00879e15(X86 *RECOMP_CTX c) {
    wr32(0xa013d8u, (uint32_t)(0x881100u));  /* 00879e15 MOV dword ptr [0xa013d8],0x881100 */
    c->eip = 0x879e15u; recomp_jump(c, 0x879e1fu); return;
}

void fn_00879e1f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879e1f RET */
}

void fn_00879e20(X86 *RECOMP_CTX c) {
    wr32(0xa00a90u, (uint32_t)(0x881100u));  /* 00879e20 MOV dword ptr [0xa00a90],0x881100 */
    c->eip = 0x879e20u; recomp_jump(c, 0x879e2au); return;
}

void fn_00879e2a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879e2a RET */
}

void fn_00879e2b(X86 *RECOMP_CTX c) {
    wr32(0xa01540u, (uint32_t)(0x881100u));  /* 00879e2b MOV dword ptr [0xa01540],0x881100 */
    c->eip = 0x879e2bu; recomp_jump(c, 0x879e35u); return;
}

void fn_00879e35(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879e35 RET */
}

void fn_00879e36(X86 *RECOMP_CTX c) {
    wr32(0xa021b8u, (uint32_t)(0x881100u));  /* 00879e36 MOV dword ptr [0xa021b8],0x881100 */
    c->eip = 0x879e36u; recomp_jump(c, 0x879e40u); return;
}

void fn_00879e40(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879e40 RET */
}

void fn_00879e41(X86 *RECOMP_CTX c) {
    wr32(0xa00940u, (uint32_t)(0x881100u));  /* 00879e41 MOV dword ptr [0xa00940],0x881100 */
    c->eip = 0x879e41u; recomp_jump(c, 0x879e4bu); return;
}

void fn_00879e4b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879e4b RET */
}

void fn_00879e4c(X86 *RECOMP_CTX c) {
    wr32(0xa001a0u, (uint32_t)(0x881100u));  /* 00879e4c MOV dword ptr [0xa001a0],0x881100 */
    c->eip = 0x879e4cu; recomp_jump(c, 0x879e56u); return;
}

void fn_00879e56(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879e56 RET */
}

void fn_00879e57(X86 *RECOMP_CTX c) {
    wr32(0xa00b38u, (uint32_t)(0x881100u));  /* 00879e57 MOV dword ptr [0xa00b38],0x881100 */
    c->eip = 0x879e57u; recomp_jump(c, 0x879e61u); return;
}

void fn_00879e61(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879e61 RET */
}

void fn_00879e62(X86 *RECOMP_CTX c) {
    wr32(0xa01fa8u, (uint32_t)(0x881100u));  /* 00879e62 MOV dword ptr [0xa01fa8],0x881100 */
    c->eip = 0x879e62u; recomp_jump(c, 0x879e6cu); return;
}

void fn_00879e6c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879e6c RET */
}

void fn_00879e6d(X86 *RECOMP_CTX c) {
    wr32(0xa01138u, (uint32_t)(0x881100u));  /* 00879e6d MOV dword ptr [0xa01138],0x881100 */
    c->eip = 0x879e6du; recomp_jump(c, 0x879e77u); return;
}

void fn_00879e77(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879e77 RET */
}

void fn_00879e78(X86 *RECOMP_CTX c) {
    wr32(0xa01ad0u, (uint32_t)(0x881100u));  /* 00879e78 MOV dword ptr [0xa01ad0],0x881100 */
    c->eip = 0x879e78u; recomp_jump(c, 0x879e82u); return;
}

void fn_00879e82(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879e82 RET */
}

void fn_00879e83(X86 *RECOMP_CTX c) {
    wr32(0xa00248u, (uint32_t)(0x881100u));  /* 00879e83 MOV dword ptr [0xa00248],0x881100 */
    c->eip = 0x879e83u; recomp_jump(c, 0x879e8du); return;
}

void fn_00879e8d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879e8d RET */
}

void fn_00879e8e(X86 *RECOMP_CTX c) {
    wr32(0xa009e8u, (uint32_t)(0x881100u));  /* 00879e8e MOV dword ptr [0xa009e8],0x881100 */
    c->eip = 0x879e8eu; recomp_jump(c, 0x879e98u); return;
}

void fn_00879e98(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879e98 RET */
}

void fn_00879e99(X86 *RECOMP_CTX c) {
    wr32(0xa003a0u, (uint32_t)(0x881100u));  /* 00879e99 MOV dword ptr [0xa003a0],0x881100 */
    c->eip = 0x879e99u; recomp_jump(c, 0x879ea3u); return;
}

void fn_00879ea3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879ea3 RET */
}

void fn_00879ea4(X86 *RECOMP_CTX c) {
    wr32(0xa02688u, (uint32_t)(0x881100u));  /* 00879ea4 MOV dword ptr [0xa02688],0x881100 */
    c->eip = 0x879ea4u; recomp_jump(c, 0x879eaeu); return;
}

void fn_00879eae(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879eae RET */
}

void fn_00879eaf(X86 *RECOMP_CTX c) {
    wr32(0xa01c20u, (uint32_t)(0x881100u));  /* 00879eaf MOV dword ptr [0xa01c20],0x881100 */
    c->eip = 0x879eafu; recomp_jump(c, 0x879eb9u); return;
}

void fn_00879eb9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879eb9 RET */
}

void fn_00879eba(X86 *RECOMP_CTX c) {
    wr32(0xa000f8u, (uint32_t)(0x881100u));  /* 00879eba MOV dword ptr [0xa000f8],0x881100 */
    c->eip = 0x879ebau; recomp_jump(c, 0x879ec4u); return;
}

void fn_00879ec4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879ec4 RET */
}

void fn_00879ec5(X86 *RECOMP_CTX c) {
    wr32(0xa015e8u, (uint32_t)(0x881100u));  /* 00879ec5 MOV dword ptr [0xa015e8],0x881100 */
    c->eip = 0x879ec5u; recomp_jump(c, 0x879ecfu); return;
}

void fn_00879ecf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879ecf RET */
}

void fn_00879ed0(X86 *RECOMP_CTX c) {
    wr32(0xa01a28u, (uint32_t)(0x881100u));  /* 00879ed0 MOV dword ptr [0xa01a28],0x881100 */
    c->eip = 0x879ed0u; recomp_jump(c, 0x879edau); return;
}

void fn_00879eda(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879eda RET */
}

void fn_00879edb(X86 *RECOMP_CTX c) {
    wr32(0xa00d48u, (uint32_t)(0x881100u));  /* 00879edb MOV dword ptr [0xa00d48],0x881100 */
    c->eip = 0x879edbu; recomp_jump(c, 0x879ee5u); return;
}

void fn_00879ee5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879ee5 RET */
}

void fn_00879ee6(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02e80u;  /* 00879ee6 MOV ECX,0xa02e80 */
    c->eip = 0x879ee6u; recomp_jump(c, 0x879eebu); return;
}

void fn_00879eeb(X86 *RECOMP_CTX c) {
L_00879eeb: ;
    {   /* 00879eeb JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879eebu && t_ < 0x879ef1u) {
        switch (t_) {
        case 0x879eebu: RECOMP_BACKEDGE(c); goto L_00879eeb;
        default: break;
        }
        }
        c->eip = 0x879eebu; recomp_jump(c, t_); return;
    }
}

void fn_00879ef1(X86 *RECOMP_CTX c) {
    wr32(0x9ffcd8u, (uint32_t)(0x881100u));  /* 00879ef1 MOV dword ptr [0x9ffcd8],0x881100 */
    c->eip = 0x879ef1u; recomp_jump(c, 0x879efbu); return;
}

void fn_00879efb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879efb RET */
}

void fn_00879efc(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02ea4u;  /* 00879efc MOV ECX,0xa02ea4 */
    c->eip = 0x879efcu; recomp_jump(c, 0x879f01u); return;
}

void fn_00879f01(X86 *RECOMP_CTX c) {
L_00879f01: ;
    {   /* 00879f01 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879f01u && t_ < 0x879f07u) {
        switch (t_) {
        case 0x879f01u: RECOMP_BACKEDGE(c); goto L_00879f01;
        default: break;
        }
        }
        c->eip = 0x879f01u; recomp_jump(c, t_); return;
    }
}

void fn_00879f07(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02ec0u;  /* 00879f07 MOV ECX,0xa02ec0 */
    c->eip = 0x879f07u; recomp_jump(c, 0x879f0cu); return;
}

void fn_00879f0c(X86 *RECOMP_CTX c) {
L_00879f0c: ;
    {   /* 00879f0c JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879f0cu && t_ < 0x879f12u) {
        switch (t_) {
        case 0x879f0cu: RECOMP_BACKEDGE(c); goto L_00879f0c;
        default: break;
        }
        }
        c->eip = 0x879f0cu; recomp_jump(c, t_); return;
    }
}

void fn_00879f12(X86 *RECOMP_CTX c) {
    wr32(0xa011e0u, (uint32_t)(0x881100u));  /* 00879f12 MOV dword ptr [0xa011e0],0x881100 */
    c->eip = 0x879f12u; recomp_jump(c, 0x879f1cu); return;
}

void fn_00879f1c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879f1c RET */
}

void fn_00879f1d(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02ee0u;  /* 00879f1d MOV ECX,0xa02ee0 */
    c->eip = 0x879f1du; recomp_jump(c, 0x879f22u); return;
}

void fn_00879f22(X86 *RECOMP_CTX c) {
L_00879f22: ;
    {   /* 00879f22 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879f22u && t_ < 0x879f28u) {
        switch (t_) {
        case 0x879f22u: RECOMP_BACKEDGE(c); goto L_00879f22;
        default: break;
        }
        }
        c->eip = 0x879f22u; recomp_jump(c, t_); return;
    }
}

void fn_00879f28(X86 *RECOMP_CTX c) {
    wr32(0xa00df0u, (uint32_t)(0x881100u));  /* 00879f28 MOV dword ptr [0xa00df0],0x881100 */
    c->eip = 0x879f28u; recomp_jump(c, 0x879f32u); return;
}

void fn_00879f32(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879f32 RET */
}

void fn_00879f33(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02f00u;  /* 00879f33 MOV ECX,0xa02f00 */
    c->eip = 0x879f33u; recomp_jump(c, 0x879f38u); return;
}

void fn_00879f38(X86 *RECOMP_CTX c) {
L_00879f38: ;
    {   /* 00879f38 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879f38u && t_ < 0x879f3eu) {
        switch (t_) {
        case 0x879f38u: RECOMP_BACKEDGE(c); goto L_00879f38;
        default: break;
        }
        }
        c->eip = 0x879f38u; recomp_jump(c, t_); return;
    }
}

void fn_00879f3e(X86 *RECOMP_CTX c) {
    wr32(0xa002f0u, (uint32_t)(0x881100u));  /* 00879f3e MOV dword ptr [0xa002f0],0x881100 */
    c->eip = 0x879f3eu; recomp_jump(c, 0x879f48u); return;
}

void fn_00879f48(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879f48 RET */
}

void fn_00879f49(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02f20u;  /* 00879f49 MOV ECX,0xa02f20 */
    c->eip = 0x879f49u; recomp_jump(c, 0x879f4eu); return;
}

void fn_00879f4e(X86 *RECOMP_CTX c) {
L_00879f4e: ;
    {   /* 00879f4e JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879f4eu && t_ < 0x879f54u) {
        switch (t_) {
        case 0x879f4eu: RECOMP_BACKEDGE(c); goto L_00879f4e;
        default: break;
        }
        }
        c->eip = 0x879f4eu; recomp_jump(c, t_); return;
    }
}

void fn_00879f54(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02f3cu;  /* 00879f54 MOV ECX,0xa02f3c */
    c->eip = 0x879f54u; recomp_jump(c, 0x879f59u); return;
}

void fn_00879f59(X86 *RECOMP_CTX c) {
L_00879f59: ;
    {   /* 00879f59 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879f59u && t_ < 0x879f5fu) {
        switch (t_) {
        case 0x879f59u: RECOMP_BACKEDGE(c); goto L_00879f59;
        default: break;
        }
        }
        c->eip = 0x879f59u; recomp_jump(c, t_); return;
    }
}

void fn_00879f5f(X86 *RECOMP_CTX c) {
    wr32(0xa01330u, (uint32_t)(0x881100u));  /* 00879f5f MOV dword ptr [0xa01330],0x881100 */
    c->eip = 0x879f5fu; recomp_jump(c, 0x879f69u); return;
}

void fn_00879f69(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879f69 RET */
}

void fn_00879f6a(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02f5cu;  /* 00879f6a MOV ECX,0xa02f5c */
    c->eip = 0x879f6au; recomp_jump(c, 0x879f6fu); return;
}

void fn_00879f6f(X86 *RECOMP_CTX c) {
L_00879f6f: ;
    {   /* 00879f6f JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879f6fu && t_ < 0x879f75u) {
        switch (t_) {
        case 0x879f6fu: RECOMP_BACKEDGE(c); goto L_00879f6f;
        default: break;
        }
        }
        c->eip = 0x879f6fu; recomp_jump(c, t_); return;
    }
}

void fn_00879f75(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02f78u;  /* 00879f75 MOV ECX,0xa02f78 */
    c->eip = 0x879f75u; recomp_jump(c, 0x879f7au); return;
}

void fn_00879f7a(X86 *RECOMP_CTX c) {
L_00879f7a: ;
    {   /* 00879f7a JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879f7au && t_ < 0x879f80u) {
        switch (t_) {
        case 0x879f7au: RECOMP_BACKEDGE(c); goto L_00879f7a;
        default: break;
        }
        }
        c->eip = 0x879f7au; recomp_jump(c, t_); return;
    }
}

void fn_00879f80(X86 *RECOMP_CTX c) {
    wr32(0xa00658u, (uint32_t)(0x881100u));  /* 00879f80 MOV dword ptr [0xa00658],0x881100 */
    c->eip = 0x879f80u; recomp_jump(c, 0x879f8au); return;
}

void fn_00879f8a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879f8a RET */
}

void fn_00879f8b(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa01ed8u;  /* 00879f8b MOV ECX,0xa01ed8 */
    c->eip = 0x879f8bu; recomp_jump(c, 0x879f90u); return;
}

void fn_00879f90(X86 *RECOMP_CTX c) {
    c->eip = 0x879f90u; recomp_jump(c, 0x6ac0c2u); return;  /* 00879f90 JMP 0x6ac0c2 */
}

void fn_00879fa0(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02f98u;  /* 00879fa0 MOV ECX,0xa02f98 */
    c->eip = 0x879fa0u; recomp_jump(c, 0x879fa5u); return;
}

void fn_00879fa5(X86 *RECOMP_CTX c) {
L_00879fa5: ;
    {   /* 00879fa5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879fa5u && t_ < 0x879fabu) {
        switch (t_) {
        case 0x879fa5u: RECOMP_BACKEDGE(c); goto L_00879fa5;
        default: break;
        }
        }
        c->eip = 0x879fa5u; recomp_jump(c, t_); return;
    }
}

void fn_00879fb0(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02fb4u;  /* 00879fb0 MOV ECX,0xa02fb4 */
    c->eip = 0x879fb0u; recomp_jump(c, 0x879fb5u); return;
}

void fn_00879fb5(X86 *RECOMP_CTX c) {
L_00879fb5: ;
    {   /* 00879fb5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879fb5u && t_ < 0x879fbbu) {
        switch (t_) {
        case 0x879fb5u: RECOMP_BACKEDGE(c); goto L_00879fb5;
        default: break;
        }
        }
        c->eip = 0x879fb5u; recomp_jump(c, t_); return;
    }
}

void fn_00879fc0(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02fd0u;  /* 00879fc0 MOV ECX,0xa02fd0 */
    c->eip = 0x879fc0u; recomp_jump(c, 0x879fc5u); return;
}

void fn_00879fc5(X86 *RECOMP_CTX c) {
L_00879fc5: ;
    {   /* 00879fc5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879fc5u && t_ < 0x879fcbu) {
        switch (t_) {
        case 0x879fc5u: RECOMP_BACKEDGE(c); goto L_00879fc5;
        default: break;
        }
        }
        c->eip = 0x879fc5u; recomp_jump(c, t_); return;
    }
}

void fn_00879fd0(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa02ff0u;  /* 00879fd0 MOV ECX,0xa02ff0 */
    c->eip = 0x879fd0u; recomp_jump(c, 0x879fd5u); return;
}

void fn_00879fd5(X86 *RECOMP_CTX c) {
L_00879fd5: ;
    {   /* 00879fd5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x879fd5u && t_ < 0x879fdbu) {
        switch (t_) {
        case 0x879fd5u: RECOMP_BACKEDGE(c); goto L_00879fd5;
        default: break;
        }
        }
        c->eip = 0x879fd5u; recomp_jump(c, t_); return;
    }
}

void fn_00879fe0(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa03900u;  /* 00879fe0 MOV ECX,0xa03900 */
    c->eip = 0x879fe0u; recomp_jump(c, 0x879fe5u); return;
}

void fn_00879fe5(X86 *RECOMP_CTX c) {
    {   /* 00879fe5 CALL 0x4072f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x879feau);
        recomp_call(c, 0x4072f0u);
    }
    c->eip = 0x879fe5u; recomp_jump(c, 0x879feau); return;
}

void fn_00879fea(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0xa03904u);  /* 00879fea MOV EAX,dword ptr [0xa03904] */
    c->eip = 0x879feau; recomp_jump(c, 0x879fefu); return;
}

void fn_00879fef(X86 *RECOMP_CTX c) {
    {   /* 00879fef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x879fefu; recomp_jump(c, 0x879ff0u); return;
}

void fn_00879ff0(X86 *RECOMP_CTX c) {
    {   /* 00879ff0 CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x879ff5u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x879ff0u; recomp_jump(c, 0x879ff5u); return;
}

void fn_00879ff5(X86 *RECOMP_CTX c) {
    {   /* 00879ff5 ADD ESP,0x4 */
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
    c->eip = 0x879ff5u; recomp_jump(c, 0x879ff8u); return;
}

void fn_00879ff8(X86 *RECOMP_CTX c) {
    wr32(0xa03904u, (uint32_t)(0x0u));  /* 00879ff8 MOV dword ptr [0xa03904],0x0 */
    c->eip = 0x879ff8u; recomp_jump(c, 0x87a002u); return;
}

void fn_0087a002(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a002 RET */
}

void fn_0087a010(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa03010u;  /* 0087a010 MOV ECX,0xa03010 */
    c->eip = 0x87a010u; recomp_jump(c, 0x87a015u); return;
}

void fn_0087a015(X86 *RECOMP_CTX c) {
    c->eip = 0x87a015u; recomp_jump(c, 0x6a2da0u); return;  /* 0087a015 JMP 0x6a2da0 */
}

void fn_0087a020(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0394cu;  /* 0087a020 MOV ECX,0xa0394c */
    c->eip = 0x87a020u; recomp_jump(c, 0x87a025u); return;
}

void fn_0087a025(X86 *RECOMP_CTX c) {
    c->eip = 0x87a025u; recomp_jump(c, 0x5b16f0u); return;  /* 0087a025 JMP 0x5b16f0 */
}

void fn_0087a030(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa03960u;  /* 0087a030 MOV ECX,0xa03960 */
    c->eip = 0x87a030u; recomp_jump(c, 0x87a035u); return;
}

void fn_0087a035(X86 *RECOMP_CTX c) {
    c->eip = 0x87a035u; recomp_jump(c, 0x5b16f0u); return;  /* 0087a035 JMP 0x5b16f0 */
}

void fn_0087a040(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa03974u;  /* 0087a040 MOV ECX,0xa03974 */
    c->eip = 0x87a040u; recomp_jump(c, 0x87a045u); return;
}

void fn_0087a045(X86 *RECOMP_CTX c) {
    c->eip = 0x87a045u; recomp_jump(c, 0x5b16f0u); return;  /* 0087a045 JMP 0x5b16f0 */
}

void fn_0087a04a(X86 *RECOMP_CTX c) {
    wr32(0xa03de0u, (uint32_t)(0x881100u));  /* 0087a04a MOV dword ptr [0xa03de0],0x881100 */
    c->eip = 0x87a04au; recomp_jump(c, 0x87a054u); return;
}

void fn_0087a054(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a054 RET */
}

void fn_0087a055(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa03994u;  /* 0087a055 MOV ECX,0xa03994 */
    c->eip = 0x87a055u; recomp_jump(c, 0x87a05au); return;
}

void fn_0087a05a(X86 *RECOMP_CTX c) {
L_0087a05a: ;
    {   /* 0087a05a JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87a05au && t_ < 0x87a060u) {
        switch (t_) {
        case 0x87a05au: RECOMP_BACKEDGE(c); goto L_0087a05a;
        default: break;
        }
        }
        c->eip = 0x87a05au; recomp_jump(c, t_); return;
    }
}

void fn_0087a060(X86 *RECOMP_CTX c) {
    wr32(0xa03d38u, (uint32_t)(0x881100u));  /* 0087a060 MOV dword ptr [0xa03d38],0x881100 */
    c->eip = 0x87a060u; recomp_jump(c, 0x87a06au); return;
}

void fn_0087a06a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a06a RET */
}

void fn_0087a06b(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa039b4u;  /* 0087a06b MOV ECX,0xa039b4 */
    c->eip = 0x87a06bu; recomp_jump(c, 0x87a070u); return;
}

void fn_0087a070(X86 *RECOMP_CTX c) {
L_0087a070: ;
    {   /* 0087a070 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87a070u && t_ < 0x87a076u) {
        switch (t_) {
        case 0x87a070u: RECOMP_BACKEDGE(c); goto L_0087a070;
        default: break;
        }
        }
        c->eip = 0x87a070u; recomp_jump(c, t_); return;
    }
}

void fn_0087a076(X86 *RECOMP_CTX c) {
    wr32(0xa03b40u, (uint32_t)(0x881100u));  /* 0087a076 MOV dword ptr [0xa03b40],0x881100 */
    c->eip = 0x87a076u; recomp_jump(c, 0x87a080u); return;
}

void fn_0087a080(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a080 RET */
}

void fn_0087a081(X86 *RECOMP_CTX c) {
    wr32(0xa039f0u, (uint32_t)(0x881100u));  /* 0087a081 MOV dword ptr [0xa039f0],0x881100 */
    c->eip = 0x87a081u; recomp_jump(c, 0x87a08bu); return;
}

void fn_0087a08b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a08b RET */
}

void fn_0087a08c(X86 *RECOMP_CTX c) {
    wr32(0xa03c90u, (uint32_t)(0x881100u));  /* 0087a08c MOV dword ptr [0xa03c90],0x881100 */
    c->eip = 0x87a08cu; recomp_jump(c, 0x87a096u); return;
}

void fn_0087a096(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a096 RET */
}

void fn_0087a097(X86 *RECOMP_CTX c) {
    wr32(0xa03be8u, (uint32_t)(0x881100u));  /* 0087a097 MOV dword ptr [0xa03be8],0x881100 */
    c->eip = 0x87a097u; recomp_jump(c, 0x87a0a1u); return;
}

void fn_0087a0a1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a0a1 RET */
}

void fn_0087a0a2(X86 *RECOMP_CTX c) {
    wr32(0xa03a98u, (uint32_t)(0x881100u));  /* 0087a0a2 MOV dword ptr [0xa03a98],0x881100 */
    c->eip = 0x87a0a2u; recomp_jump(c, 0x87a0acu); return;
}

void fn_0087a0ac(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a0ac RET */
}

void fn_0087a0ad(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa039e0u;  /* 0087a0ad MOV ECX,0xa039e0 */
    c->eip = 0x87a0adu; recomp_jump(c, 0x87a0b2u); return;
}

void fn_0087a0b2(X86 *RECOMP_CTX c) {
    c->eip = 0x87a0b2u; recomp_jump(c, 0x6ac0c2u); return;  /* 0087a0b2 JMP 0x6ac0c2 */
}

void fn_0087a0c0(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0496cu;  /* 0087a0c0 MOV ECX,0xa0496c */
    c->eip = 0x87a0c0u; recomp_jump(c, 0x87a0c5u); return;
}

void fn_0087a0c5(X86 *RECOMP_CTX c) {
L_0087a0c5: ;
    {   /* 0087a0c5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87a0c5u && t_ < 0x87a0cbu) {
        switch (t_) {
        case 0x87a0c5u: RECOMP_BACKEDGE(c); goto L_0087a0c5;
        default: break;
        }
        }
        c->eip = 0x87a0c5u; recomp_jump(c, t_); return;
    }
}

void fn_0087a0d0(X86 *RECOMP_CTX c) {
    {   /* 0087a0d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87a0d0u; recomp_jump(c, 0x87a0d1u); return;
}

void fn_0087a0d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0087a0d1 MOV EBP,ESP */
    c->eip = 0x87a0d1u; recomp_jump(c, 0x87a0d3u); return;
}

void fn_0087a0d3(X86 *RECOMP_CTX c) {
    {   /* 0087a0d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87a0d3u; recomp_jump(c, 0x87a0d4u); return;
}

void fn_0087a0d4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0xa04990u);  /* 0087a0d4 MOV EAX,dword ptr [0xa04990] */
    c->eip = 0x87a0d4u; recomp_jump(c, 0x87a0d9u); return;
}

void fn_0087a0d9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0087a0d9 MOV ECX,dword ptr [EAX] */
    c->eip = 0x87a0d9u; recomp_jump(c, 0x87a0dbu); return;
}

void fn_0087a0db(X86 *RECOMP_CTX c) {
    {   /* 0087a0db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87a0dbu; recomp_jump(c, 0x87a0dcu); return;
}

void fn_0087a0dc(X86 *RECOMP_CTX c) {
    {   /* 0087a0dc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87a0dcu; recomp_jump(c, 0x87a0ddu); return;
}

void fn_0087a0dd(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 0087a0dd LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x87a0ddu; recomp_jump(c, 0x87a0e0u); return;
}

void fn_0087a0e0(X86 *RECOMP_CTX c) {
    {   /* 0087a0e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87a0e0u; recomp_jump(c, 0x87a0e1u); return;
}

void fn_0087a0e1(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0498cu;  /* 0087a0e1 MOV ECX,0xa0498c */
    c->eip = 0x87a0e1u; recomp_jump(c, 0x87a0e6u); return;
}

void fn_0087a0e6(X86 *RECOMP_CTX c) {
    {   /* 0087a0e6 CALL 0x6c3350 */
        c->r[4] -= 4; wr32(c->r[4], 0x87a0ebu);
        recomp_call(c, 0x6c3350u);
    }
    c->eip = 0x87a0e6u; recomp_jump(c, 0x87a0ebu); return;
}

void fn_0087a0eb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0xa04990u);  /* 0087a0eb MOV ECX,dword ptr [0xa04990] */
    c->eip = 0x87a0ebu; recomp_jump(c, 0x87a0f1u); return;
}

void fn_0087a0f1(X86 *RECOMP_CTX c) {
    {   /* 0087a0f1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87a0f1u; recomp_jump(c, 0x87a0f2u); return;
}

void fn_0087a0f2(X86 *RECOMP_CTX c) {
    {   /* 0087a0f2 CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x87a0f7u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x87a0f2u; recomp_jump(c, 0x87a0f7u); return;
}

void fn_0087a0f7(X86 *RECOMP_CTX c) {
    {   /* 0087a0f7 ADD ESP,0x4 */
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
    c->eip = 0x87a0f7u; recomp_jump(c, 0x87a0fau); return;
}

void fn_0087a0fa(X86 *RECOMP_CTX c) {
    {   /* 0087a0fa XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x87a0fau; recomp_jump(c, 0x87a0fcu); return;
}

void fn_0087a0fc(X86 *RECOMP_CTX c) {
    wr32(0xa04990u, (uint32_t)(c->r[0]));  /* 0087a0fc MOV dword ptr [0xa04990],EAX */
    c->eip = 0x87a0fcu; recomp_jump(c, 0x87a101u); return;
}

void fn_0087a101(X86 *RECOMP_CTX c) {
    wr32(0xa04994u, (uint32_t)(c->r[0]));  /* 0087a101 MOV dword ptr [0xa04994],EAX */
    c->eip = 0x87a101u; recomp_jump(c, 0x87a106u); return;
}

void fn_0087a106(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0087a106 MOV ESP,EBP */
    c->eip = 0x87a106u; recomp_jump(c, 0x87a108u); return;
}

void fn_0087a108(X86 *RECOMP_CTX c) {
    {   /* 0087a108 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x87a108u; recomp_jump(c, 0x87a109u); return;
}

void fn_0087a109(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a109 RET */
}

void fn_0087a110(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0499cu;  /* 0087a110 MOV ECX,0xa0499c */
    c->eip = 0x87a110u; recomp_jump(c, 0x87a115u); return;
}

void fn_0087a115(X86 *RECOMP_CTX c) {
L_0087a115: ;
    {   /* 0087a115 JMP dword ptr [0x87f1e0] */
        uint32_t t_ = rd32(0x87f1e0u);
        if (t_ >= 0x87a115u && t_ < 0x87a11bu) {
        switch (t_) {
        case 0x87a115u: RECOMP_BACKEDGE(c); goto L_0087a115;
        default: break;
        }
        }
        c->eip = 0x87a115u; recomp_jump(c, t_); return;
    }
}

void fn_0087a120(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa049bcu;  /* 0087a120 MOV ECX,0xa049bc */
    c->eip = 0x87a120u; recomp_jump(c, 0x87a125u); return;
}

void fn_0087a125(X86 *RECOMP_CTX c) {
L_0087a125: ;
    {   /* 0087a125 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87a125u && t_ < 0x87a12bu) {
        switch (t_) {
        case 0x87a125u: RECOMP_BACKEDGE(c); goto L_0087a125;
        default: break;
        }
        }
        c->eip = 0x87a125u; recomp_jump(c, t_); return;
    }
}

void fn_0087a130(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa049dcu;  /* 0087a130 MOV ECX,0xa049dc */
    c->eip = 0x87a130u; recomp_jump(c, 0x87a135u); return;
}

void fn_0087a135(X86 *RECOMP_CTX c) {
L_0087a135: ;
    {   /* 0087a135 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87a135u && t_ < 0x87a13bu) {
        switch (t_) {
        case 0x87a135u: RECOMP_BACKEDGE(c); goto L_0087a135;
        default: break;
        }
        }
        c->eip = 0x87a135u; recomp_jump(c, t_); return;
    }
}

void fn_0087a140(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa049fcu;  /* 0087a140 MOV ECX,0xa049fc */
    c->eip = 0x87a140u; recomp_jump(c, 0x87a145u); return;
}

void fn_0087a145(X86 *RECOMP_CTX c) {
L_0087a145: ;
    {   /* 0087a145 JMP dword ptr [0x87f1e0] */
        uint32_t t_ = rd32(0x87f1e0u);
        if (t_ >= 0x87a145u && t_ < 0x87a14bu) {
        switch (t_) {
        case 0x87a145u: RECOMP_BACKEDGE(c); goto L_0087a145;
        default: break;
        }
        }
        c->eip = 0x87a145u; recomp_jump(c, t_); return;
    }
}

void fn_0087a150(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa04a20u;  /* 0087a150 MOV ECX,0xa04a20 */
    c->eip = 0x87a150u; recomp_jump(c, 0x87a155u); return;
}

void fn_0087a155(X86 *RECOMP_CTX c) {
L_0087a155: ;
    {   /* 0087a155 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87a155u && t_ < 0x87a15bu) {
        switch (t_) {
        case 0x87a155u: RECOMP_BACKEDGE(c); goto L_0087a155;
        default: break;
        }
        }
        c->eip = 0x87a155u; recomp_jump(c, t_); return;
    }
}

void fn_0087a160(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa04a68u;  /* 0087a160 MOV ECX,0xa04a68 */
    c->eip = 0x87a160u; recomp_jump(c, 0x87a165u); return;
}

void fn_0087a165(X86 *RECOMP_CTX c) {
L_0087a165: ;
    {   /* 0087a165 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87a165u && t_ < 0x87a16bu) {
        switch (t_) {
        case 0x87a165u: RECOMP_BACKEDGE(c); goto L_0087a165;
        default: break;
        }
        }
        c->eip = 0x87a165u; recomp_jump(c, t_); return;
    }
}

void fn_0087a170(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa04a88u;  /* 0087a170 MOV ECX,0xa04a88 */
    c->eip = 0x87a170u; recomp_jump(c, 0x87a175u); return;
}

void fn_0087a175(X86 *RECOMP_CTX c) {
L_0087a175: ;
    {   /* 0087a175 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87a175u && t_ < 0x87a17bu) {
        switch (t_) {
        case 0x87a175u: RECOMP_BACKEDGE(c); goto L_0087a175;
        default: break;
        }
        }
        c->eip = 0x87a175u; recomp_jump(c, t_); return;
    }
}

void fn_0087a180(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa04aa8u;  /* 0087a180 MOV ECX,0xa04aa8 */
    c->eip = 0x87a180u; recomp_jump(c, 0x87a185u); return;
}

void fn_0087a185(X86 *RECOMP_CTX c) {
L_0087a185: ;
    {   /* 0087a185 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87a185u && t_ < 0x87a18bu) {
        switch (t_) {
        case 0x87a185u: RECOMP_BACKEDGE(c); goto L_0087a185;
        default: break;
        }
        }
        c->eip = 0x87a185u; recomp_jump(c, t_); return;
    }
}

void fn_0087a190(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0xa04accu);  /* 0087a190 MOV EAX,dword ptr [0xa04acc] */
    c->eip = 0x87a190u; recomp_jump(c, 0x87a195u); return;
}

void fn_0087a195(X86 *RECOMP_CTX c) {
    {   /* 0087a195 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x87a195u; recomp_jump(c, 0x87a197u); return;
}

void fn_0087a197(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x87a197u; recomp_jump(c, 0x87a1a2u); return; }  /* 0087a197 JE 0x87a1a2 */
    c->eip = 0x87a197u; recomp_jump(c, 0x87a199u); return;
}

void fn_0087a199(X86 *RECOMP_CTX c) {
    {   /* 0087a199 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87a199u; recomp_jump(c, 0x87a19au); return;
}

void fn_0087a19a(X86 *RECOMP_CTX c) {
    {   /* 0087a19a CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x87a19fu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x87a19au; recomp_jump(c, 0x87a19fu); return;
}

void fn_0087a19f(X86 *RECOMP_CTX c) {
    {   /* 0087a19f ADD ESP,0x4 */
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
    c->eip = 0x87a19fu; recomp_jump(c, 0x87a1a2u); return;
}

void fn_0087a1a2(X86 *RECOMP_CTX c) {
    wr32(0xa04accu, (uint32_t)(0x0u));  /* 0087a1a2 MOV dword ptr [0xa04acc],0x0 */
    c->eip = 0x87a1a2u; recomp_jump(c, 0x87a1acu); return;
}

void fn_0087a1ac(X86 *RECOMP_CTX c) {
    wr32(0xa04ad0u, (uint32_t)(0x0u));  /* 0087a1ac MOV dword ptr [0xa04ad0],0x0 */
    c->eip = 0x87a1acu; recomp_jump(c, 0x87a1b6u); return;
}

void fn_0087a1b6(X86 *RECOMP_CTX c) {
    wr32(0xa04ad4u, (uint32_t)(0x0u));  /* 0087a1b6 MOV dword ptr [0xa04ad4],0x0 */
    c->eip = 0x87a1b6u; recomp_jump(c, 0x87a1c0u); return;
}

void fn_0087a1c0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a1c0 RET */
}

void fn_0087a1c1(X86 *RECOMP_CTX c) {
    wr32(0xa078b8u, (uint32_t)(0x881100u));  /* 0087a1c1 MOV dword ptr [0xa078b8],0x881100 */
    c->eip = 0x87a1c1u; recomp_jump(c, 0x87a1cbu); return;
}

void fn_0087a1cb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a1cb RET */
}

void fn_0087a1cc(X86 *RECOMP_CTX c) {
    wr32(0xa066e0u, (uint32_t)(0x881100u));  /* 0087a1cc MOV dword ptr [0xa066e0],0x881100 */
    c->eip = 0x87a1ccu; recomp_jump(c, 0x87a1d6u); return;
}

void fn_0087a1d6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a1d6 RET */
}

void fn_0087a1d7(X86 *RECOMP_CTX c) {
    wr32(0xa06638u, (uint32_t)(0x881100u));  /* 0087a1d7 MOV dword ptr [0xa06638],0x881100 */
    c->eip = 0x87a1d7u; recomp_jump(c, 0x87a1e1u); return;
}

void fn_0087a1e1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a1e1 RET */
}

void fn_0087a1e2(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa072b8u;  /* 0087a1e2 MOV ECX,0xa072b8 */
    c->eip = 0x87a1e2u; recomp_jump(c, 0x87a1e7u); return;
}

void fn_0087a1e7(X86 *RECOMP_CTX c) {
    c->eip = 0x87a1e7u; recomp_jump(c, 0x68f7f8u); return;  /* 0087a1e7 JMP 0x68f7f8 */
}

void fn_0087a1ec(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa07cbcu;  /* 0087a1ec MOV ECX,0xa07cbc */
    c->eip = 0x87a1ecu; recomp_jump(c, 0x87a1f1u); return;
}

void fn_0087a1f1(X86 *RECOMP_CTX c) {
L_0087a1f1: ;
    {   /* 0087a1f1 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87a1f1u && t_ < 0x87a1f7u) {
        switch (t_) {
        case 0x87a1f1u: RECOMP_BACKEDGE(c); goto L_0087a1f1;
        default: break;
        }
        }
        c->eip = 0x87a1f1u; recomp_jump(c, t_); return;
    }
}

void fn_0087a1f7(X86 *RECOMP_CTX c) {
    wr32(0xa07210u, (uint32_t)(0x881100u));  /* 0087a1f7 MOV dword ptr [0xa07210],0x881100 */
    c->eip = 0x87a1f7u; recomp_jump(c, 0x87a201u); return;
}

void fn_0087a201(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a201 RET */
}

void fn_0087a202(X86 *RECOMP_CTX c) {
    wr32(0xa07a08u, (uint32_t)(0x881100u));  /* 0087a202 MOV dword ptr [0xa07a08],0x881100 */
    c->eip = 0x87a202u; recomp_jump(c, 0x87a20cu); return;
}

void fn_0087a20c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a20c RET */
}

void fn_0087a20d(X86 *RECOMP_CTX c) {
    wr32(0xa07378u, (uint32_t)(0x881100u));  /* 0087a20d MOV dword ptr [0xa07378],0x881100 */
    c->eip = 0x87a20du; recomp_jump(c, 0x87a217u); return;
}

void fn_0087a217(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a217 RET */
}

void fn_0087a218(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa07cecu;  /* 0087a218 MOV ECX,0xa07cec */
    c->eip = 0x87a218u; recomp_jump(c, 0x87a21du); return;
}

void fn_0087a21d(X86 *RECOMP_CTX c) {
L_0087a21d: ;
    {   /* 0087a21d JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87a21du && t_ < 0x87a223u) {
        switch (t_) {
        case 0x87a21du: RECOMP_BACKEDGE(c); goto L_0087a21d;
        default: break;
        }
        }
        c->eip = 0x87a21du; recomp_jump(c, t_); return;
    }
}

void fn_0087a223(X86 *RECOMP_CTX c) {
    wr32(0xa07960u, (uint32_t)(0x881100u));  /* 0087a223 MOV dword ptr [0xa07960],0x881100 */
    c->eip = 0x87a223u; recomp_jump(c, 0x87a22du); return;
}

void fn_0087a22d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a22d RET */
}

void fn_0087a22e(X86 *RECOMP_CTX c) {
    wr32(0xa06398u, (uint32_t)(0x881100u));  /* 0087a22e MOV dword ptr [0xa06398],0x881100 */
    c->eip = 0x87a22eu; recomp_jump(c, 0x87a238u); return;
}

void fn_0087a238(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a238 RET */
}

void fn_0087a239(X86 *RECOMP_CTX c) {
    wr32(0xa076c0u, (uint32_t)(0x881100u));  /* 0087a239 MOV dword ptr [0xa076c0],0x881100 */
    c->eip = 0x87a239u; recomp_jump(c, 0x87a243u); return;
}

void fn_0087a243(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a243 RET */
}

void fn_0087a244(X86 *RECOMP_CTX c) {
    wr32(0xa06e20u, (uint32_t)(0x881100u));  /* 0087a244 MOV dword ptr [0xa06e20],0x881100 */
    c->eip = 0x87a244u; recomp_jump(c, 0x87a24eu); return;
}

void fn_0087a24e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a24e RET */
}

void fn_0087a24f(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa07d10u;  /* 0087a24f MOV ECX,0xa07d10 */
    c->eip = 0x87a24fu; recomp_jump(c, 0x87a254u); return;
}

void fn_0087a254(X86 *RECOMP_CTX c) {
L_0087a254: ;
    {   /* 0087a254 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87a254u && t_ < 0x87a25au) {
        switch (t_) {
        case 0x87a254u: RECOMP_BACKEDGE(c); goto L_0087a254;
        default: break;
        }
        }
        c->eip = 0x87a254u; recomp_jump(c, t_); return;
    }
}

void fn_0087a25a(X86 *RECOMP_CTX c) {
    wr32(0xa06c28u, (uint32_t)(0x881100u));  /* 0087a25a MOV dword ptr [0xa06c28],0x881100 */
    c->eip = 0x87a25au; recomp_jump(c, 0x87a264u); return;
}

void fn_0087a264(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a264 RET */
}

void fn_0087a265(X86 *RECOMP_CTX c) {
    wr32(0xa06590u, (uint32_t)(0x881100u));  /* 0087a265 MOV dword ptr [0xa06590],0x881100 */
    c->eip = 0x87a265u; recomp_jump(c, 0x87a26fu); return;
}

void fn_0087a26f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a26f RET */
}

void fn_0087a270(X86 *RECOMP_CTX c) {
    wr32(0xa074c8u, (uint32_t)(0x881100u));  /* 0087a270 MOV dword ptr [0xa074c8],0x881100 */
    c->eip = 0x87a270u; recomp_jump(c, 0x87a27au); return;
}

void fn_0087a27a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a27a RET */
}

void fn_0087a27b(X86 *RECOMP_CTX c) {
    wr32(0xa06198u, (uint32_t)(0x881100u));  /* 0087a27b MOV dword ptr [0xa06198],0x881100 */
    c->eip = 0x87a27bu; recomp_jump(c, 0x87a285u); return;
}

void fn_0087a285(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a285 RET */
}

void fn_0087a286(X86 *RECOMP_CTX c) {
    wr32(0xa06ec8u, (uint32_t)(0x881100u));  /* 0087a286 MOV dword ptr [0xa06ec8],0x881100 */
    c->eip = 0x87a286u; recomp_jump(c, 0x87a290u); return;
}

void fn_0087a290(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a290 RET */
}

void fn_0087a291(X86 *RECOMP_CTX c) {
    wr32(0xa07420u, (uint32_t)(0x881100u));  /* 0087a291 MOV dword ptr [0xa07420],0x881100 */
    c->eip = 0x87a291u; recomp_jump(c, 0x87a29bu); return;
}

void fn_0087a29b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a29b RET */
}

void fn_0087a29c(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa07d58u;  /* 0087a29c MOV ECX,0xa07d58 */
    c->eip = 0x87a29cu; recomp_jump(c, 0x87a2a1u); return;
}

void fn_0087a2a1(X86 *RECOMP_CTX c) {
L_0087a2a1: ;
    {   /* 0087a2a1 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87a2a1u && t_ < 0x87a2a7u) {
        switch (t_) {
        case 0x87a2a1u: RECOMP_BACKEDGE(c); goto L_0087a2a1;
        default: break;
        }
        }
        c->eip = 0x87a2a1u; recomp_jump(c, t_); return;
    }
}

void fn_0087a2a7(X86 *RECOMP_CTX c) {
    wr32(0xa06790u, (uint32_t)(0x881100u));  /* 0087a2a7 MOV dword ptr [0xa06790],0x881100 */
    c->eip = 0x87a2a7u; recomp_jump(c, 0x87a2b1u); return;
}

void fn_0087a2b1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a2b1 RET */
}

void fn_0087a2b2(X86 *RECOMP_CTX c) {
    wr32(0xa07618u, (uint32_t)(0x881100u));  /* 0087a2b2 MOV dword ptr [0xa07618],0x881100 */
    c->eip = 0x87a2b2u; recomp_jump(c, 0x87a2bcu); return;
}

void fn_0087a2bc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a2bc RET */
}

void fn_0087a2bd(X86 *RECOMP_CTX c) {
    wr32(0xa06988u, (uint32_t)(0x881100u));  /* 0087a2bd MOV dword ptr [0xa06988],0x881100 */
    c->eip = 0x87a2bdu; recomp_jump(c, 0x87a2c7u); return;
}

void fn_0087a2c7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a2c7 RET */
}

void fn_0087a2c8(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa07d80u;  /* 0087a2c8 MOV ECX,0xa07d80 */
    c->eip = 0x87a2c8u; recomp_jump(c, 0x87a2cdu); return;
}

void fn_0087a2cd(X86 *RECOMP_CTX c) {
L_0087a2cd: ;
    {   /* 0087a2cd JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87a2cdu && t_ < 0x87a2d3u) {
        switch (t_) {
        case 0x87a2cdu: RECOMP_BACKEDGE(c); goto L_0087a2cd;
        default: break;
        }
        }
        c->eip = 0x87a2cdu; recomp_jump(c, t_); return;
    }
}

void fn_0087a2d3(X86 *RECOMP_CTX c) {
    wr32(0xa07768u, (uint32_t)(0x881100u));  /* 0087a2d3 MOV dword ptr [0xa07768],0x881100 */
    c->eip = 0x87a2d3u; recomp_jump(c, 0x87a2ddu); return;
}

void fn_0087a2dd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a2dd RET */
}

void fn_0087a2de(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa07da0u;  /* 0087a2de MOV ECX,0xa07da0 */
    c->eip = 0x87a2deu; recomp_jump(c, 0x87a2e3u); return;
}

void fn_0087a2e3(X86 *RECOMP_CTX c) {
L_0087a2e3: ;
    {   /* 0087a2e3 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87a2e3u && t_ < 0x87a2e9u) {
        switch (t_) {
        case 0x87a2e3u: RECOMP_BACKEDGE(c); goto L_0087a2e3;
        default: break;
        }
        }
        c->eip = 0x87a2e3u; recomp_jump(c, t_); return;
    }
}

void fn_0087a2e9(X86 *RECOMP_CTX c) {
    wr32(0xa07168u, (uint32_t)(0x881100u));  /* 0087a2e9 MOV dword ptr [0xa07168],0x881100 */
    c->eip = 0x87a2e9u; recomp_jump(c, 0x87a2f3u); return;
}

void fn_0087a2f3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a2f3 RET */
}

void fn_0087a2f4(X86 *RECOMP_CTX c) {
    wr32(0xa07ab0u, (uint32_t)(0x881100u));  /* 0087a2f4 MOV dword ptr [0xa07ab0],0x881100 */
    c->eip = 0x87a2f4u; recomp_jump(c, 0x87a2feu); return;
}

void fn_0087a2fe(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a2fe RET */
}

void fn_0087a2ff(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa07dc4u;  /* 0087a2ff MOV ECX,0xa07dc4 */
    c->eip = 0x87a2ffu; recomp_jump(c, 0x87a304u); return;
}

void fn_0087a304(X86 *RECOMP_CTX c) {
L_0087a304: ;
    {   /* 0087a304 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87a304u && t_ < 0x87a30au) {
        switch (t_) {
        case 0x87a304u: RECOMP_BACKEDGE(c); goto L_0087a304;
        default: break;
        }
        }
        c->eip = 0x87a304u; recomp_jump(c, t_); return;
    }
}

void fn_0087a30a(X86 *RECOMP_CTX c) {
    wr32(0xa060f0u, (uint32_t)(0x881100u));  /* 0087a30a MOV dword ptr [0xa060f0],0x881100 */
    c->eip = 0x87a30au; recomp_jump(c, 0x87a314u); return;
}

void fn_0087a314(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a314 RET */
}

void fn_0087a315(X86 *RECOMP_CTX c) {
    wr32(0xa06048u, (uint32_t)(0x881100u));  /* 0087a315 MOV dword ptr [0xa06048],0x881100 */
    c->eip = 0x87a315u; recomp_jump(c, 0x87a31fu); return;
}

void fn_0087a31f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a31f RET */
}

void fn_0087a320(X86 *RECOMP_CTX c) {
    wr32(0xa06248u, (uint32_t)(0x881100u));  /* 0087a320 MOV dword ptr [0xa06248],0x881100 */
    c->eip = 0x87a320u; recomp_jump(c, 0x87a32au); return;
}

void fn_0087a32a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a32a RET */
}

void fn_0087a32b(X86 *RECOMP_CTX c) {
    wr32(0xa06440u, (uint32_t)(0x881100u));  /* 0087a32b MOV dword ptr [0xa06440],0x881100 */
    c->eip = 0x87a32bu; recomp_jump(c, 0x87a335u); return;
}

void fn_0087a335(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a335 RET */
}

void fn_0087a336(X86 *RECOMP_CTX c) {
    wr32(0xa07b58u, (uint32_t)(0x881100u));  /* 0087a336 MOV dword ptr [0xa07b58],0x881100 */
    c->eip = 0x87a336u; recomp_jump(c, 0x87a340u); return;
}

void fn_0087a340(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a340 RET */
}

void fn_0087a341(X86 *RECOMP_CTX c) {
    wr32(0xa05fa0u, (uint32_t)(0x881100u));  /* 0087a341 MOV dword ptr [0xa05fa0],0x881100 */
    c->eip = 0x87a341u; recomp_jump(c, 0x87a34bu); return;
}

void fn_0087a34b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a34b RET */
}

void fn_0087a34c(X86 *RECOMP_CTX c) {
    wr32(0xa064e8u, (uint32_t)(0x881100u));  /* 0087a34c MOV dword ptr [0xa064e8],0x881100 */
    c->eip = 0x87a34cu; recomp_jump(c, 0x87a356u); return;
}

void fn_0087a356(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a356 RET */
}

void fn_0087a357(X86 *RECOMP_CTX c) {
    wr32(0xa06a30u, (uint32_t)(0x881100u));  /* 0087a357 MOV dword ptr [0xa06a30],0x881100 */
    c->eip = 0x87a357u; recomp_jump(c, 0x87a361u); return;
}

void fn_0087a361(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a361 RET */
}

void fn_0087a362(X86 *RECOMP_CTX c) {
    wr32(0xa07c00u, (uint32_t)(0x881100u));  /* 0087a362 MOV dword ptr [0xa07c00],0x881100 */
    c->eip = 0x87a362u; recomp_jump(c, 0x87a36cu); return;
}

void fn_0087a36c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a36c RET */
}

void fn_0087a36d(X86 *RECOMP_CTX c) {
    wr32(0xa07570u, (uint32_t)(0x881100u));  /* 0087a36d MOV dword ptr [0xa07570],0x881100 */
    c->eip = 0x87a36du; recomp_jump(c, 0x87a377u); return;
}

void fn_0087a377(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a377 RET */
}

void fn_0087a378(X86 *RECOMP_CTX c) {
    wr32(0xa068e0u, (uint32_t)(0x881100u));  /* 0087a378 MOV dword ptr [0xa068e0],0x881100 */
    c->eip = 0x87a378u; recomp_jump(c, 0x87a382u); return;
}

void fn_0087a382(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a382 RET */
}

void fn_0087a383(X86 *RECOMP_CTX c) {
    wr32(0xa07018u, (uint32_t)(0x881100u));  /* 0087a383 MOV dword ptr [0xa07018],0x881100 */
    c->eip = 0x87a383u; recomp_jump(c, 0x87a38du); return;
}

void fn_0087a38d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a38d RET */
}

void fn_0087a38e(X86 *RECOMP_CTX c) {
    wr32(0xa06838u, (uint32_t)(0x881100u));  /* 0087a38e MOV dword ptr [0xa06838],0x881100 */
    c->eip = 0x87a38eu; recomp_jump(c, 0x87a398u); return;
}

void fn_0087a398(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a398 RET */
}

void fn_0087a399(X86 *RECOMP_CTX c) {
    wr32(0xa07810u, (uint32_t)(0x881100u));  /* 0087a399 MOV dword ptr [0xa07810],0x881100 */
    c->eip = 0x87a399u; recomp_jump(c, 0x87a3a3u); return;
}

void fn_0087a3a3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a3a3 RET */
}

void fn_0087a3a4(X86 *RECOMP_CTX c) {
    wr32(0xa06cd0u, (uint32_t)(0x881100u));  /* 0087a3a4 MOV dword ptr [0xa06cd0],0x881100 */
    c->eip = 0x87a3a4u; recomp_jump(c, 0x87a3aeu); return;
}

void fn_0087a3ae(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a3ae RET */
}

void fn_0087a3af(X86 *RECOMP_CTX c) {
    wr32(0xa06d78u, (uint32_t)(0x881100u));  /* 0087a3af MOV dword ptr [0xa06d78],0x881100 */
    c->eip = 0x87a3afu; recomp_jump(c, 0x87a3b9u); return;
}

void fn_0087a3b9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a3b9 RET */
}

void fn_0087a3ba(X86 *RECOMP_CTX c) {
    wr32(0xa062f0u, (uint32_t)(0x881100u));  /* 0087a3ba MOV dword ptr [0xa062f0],0x881100 */
    c->eip = 0x87a3bau; recomp_jump(c, 0x87a3c4u); return;
}

void fn_0087a3c4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a3c4 RET */
}

void fn_0087a3c5(X86 *RECOMP_CTX c) {
    wr32(0xa06b80u, (uint32_t)(0x881100u));  /* 0087a3c5 MOV dword ptr [0xa06b80],0x881100 */
    c->eip = 0x87a3c5u; recomp_jump(c, 0x87a3cfu); return;
}

void fn_0087a3cf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a3cf RET */
}

void fn_0087a3d0(X86 *RECOMP_CTX c) {
    wr32(0xa06f70u, (uint32_t)(0x881100u));  /* 0087a3d0 MOV dword ptr [0xa06f70],0x881100 */
    c->eip = 0x87a3d0u; recomp_jump(c, 0x87a3dau); return;
}

void fn_0087a3da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a3da RET */
}

void fn_0087a3db(X86 *RECOMP_CTX c) {
    wr32(0xa070c0u, (uint32_t)(0x881100u));  /* 0087a3db MOV dword ptr [0xa070c0],0x881100 */
    c->eip = 0x87a3dbu; recomp_jump(c, 0x87a3e5u); return;
}

void fn_0087a3e5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a3e5 RET */
}

void fn_0087a3e6(X86 *RECOMP_CTX c) {
    wr32(0xa06ad8u, (uint32_t)(0x881100u));  /* 0087a3e6 MOV dword ptr [0xa06ad8],0x881100 */
    c->eip = 0x87a3e6u; recomp_jump(c, 0x87a3f0u); return;
}

void fn_0087a3f0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a3f0 RET */
}

void fn_0087a3f1(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0623cu;  /* 0087a3f1 MOV ECX,0xa0623c */
    c->eip = 0x87a3f1u; recomp_jump(c, 0x87a3f6u); return;
}

void fn_0087a3f6(X86 *RECOMP_CTX c) {
    c->eip = 0x87a3f6u; recomp_jump(c, 0x6ac0c2u); return;  /* 0087a3f6 JMP 0x6ac0c2 */
}

void fn_0087a400(X86 *RECOMP_CTX c) {
    {   /* 0087a400 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87a400u; recomp_jump(c, 0x87a401u); return;
}

void fn_0087a401(X86 *RECOMP_CTX c) {
    {   /* 0087a401 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87a401u; recomp_jump(c, 0x87a402u); return;
}

void fn_0087a402(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa081ecu;  /* 0087a402 MOV ESI,0xa081ec */
    c->eip = 0x87a402u; recomp_jump(c, 0x87a407u); return;
}

void fn_0087a407(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087a407 MOV EDI,0x1b */
    c->eip = 0x87a407u; recomp_jump(c, 0x87a40cu); return;
}

void fn_0087a40c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087a40c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87a40cu; recomp_jump(c, 0x87a410u); return;
}

void fn_0087a410(X86 *RECOMP_CTX c) {
    {   /* 0087a410 SUB ESI,0x1c */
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
    c->eip = 0x87a410u; recomp_jump(c, 0x87a413u); return;
}

void fn_0087a413(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087a413 MOV ECX,ESI */
    c->eip = 0x87a413u; recomp_jump(c, 0x87a415u); return;
}

void fn_0087a415(X86 *RECOMP_CTX c) {
    {   /* 0087a415 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87a41bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87a415u; recomp_jump(c, 0x87a41bu); return;
}

void fn_0087a41b(X86 *RECOMP_CTX c) {
    {   /* 0087a41b SUB EDI,0x1 */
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
    c->eip = 0x87a41bu; recomp_jump(c, 0x87a41eu); return;
}

void fn_0087a41e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87a41eu; recomp_jump(c, 0x87a410u); return; }  /* 0087a41e JNE 0x87a410 */
    c->eip = 0x87a41eu; recomp_jump(c, 0x87a420u); return;
}

void fn_0087a420(X86 *RECOMP_CTX c) {
    {   /* 0087a420 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87a420u; recomp_jump(c, 0x87a421u); return;
}

void fn_0087a421(X86 *RECOMP_CTX c) {
    {   /* 0087a421 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87a421u; recomp_jump(c, 0x87a422u); return;
}

void fn_0087a422(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a422 RET */
}

void fn_0087a430(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0xa081f0u);  /* 0087a430 MOV EAX,dword ptr [0xa081f0] */
    c->eip = 0x87a430u; recomp_jump(c, 0x87a435u); return;
}

void fn_0087a435(X86 *RECOMP_CTX c) {
    {   /* 0087a435 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x87a435u; recomp_jump(c, 0x87a437u); return;
}

void fn_0087a437(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x87a437u; recomp_jump(c, 0x87a442u); return; }  /* 0087a437 JE 0x87a442 */
    c->eip = 0x87a437u; recomp_jump(c, 0x87a439u); return;
}

void fn_0087a439(X86 *RECOMP_CTX c) {
    {   /* 0087a439 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87a439u; recomp_jump(c, 0x87a43au); return;
}

void fn_0087a43a(X86 *RECOMP_CTX c) {
    {   /* 0087a43a CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x87a43fu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x87a43au; recomp_jump(c, 0x87a43fu); return;
}

void fn_0087a43f(X86 *RECOMP_CTX c) {
    {   /* 0087a43f ADD ESP,0x4 */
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
    c->eip = 0x87a43fu; recomp_jump(c, 0x87a442u); return;
}

void fn_0087a442(X86 *RECOMP_CTX c) {
    wr32(0xa081f0u, (uint32_t)(0x0u));  /* 0087a442 MOV dword ptr [0xa081f0],0x0 */
    c->eip = 0x87a442u; recomp_jump(c, 0x87a44cu); return;
}

void fn_0087a44c(X86 *RECOMP_CTX c) {
    wr32(0xa081f4u, (uint32_t)(0x0u));  /* 0087a44c MOV dword ptr [0xa081f4],0x0 */
    c->eip = 0x87a44cu; recomp_jump(c, 0x87a456u); return;
}

void fn_0087a456(X86 *RECOMP_CTX c) {
    wr32(0xa081f8u, (uint32_t)(0x0u));  /* 0087a456 MOV dword ptr [0xa081f8],0x0 */
    c->eip = 0x87a456u; recomp_jump(c, 0x87a460u); return;
}

void fn_0087a460(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a460 RET */
}

void fn_0087a470(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0xa082c4u);  /* 0087a470 MOV EAX,dword ptr [0xa082c4] */
    c->eip = 0x87a470u; recomp_jump(c, 0x87a475u); return;
}

void fn_0087a475(X86 *RECOMP_CTX c) {
    {   /* 0087a475 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x87a475u; recomp_jump(c, 0x87a477u); return;
}

void fn_0087a477(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x87a477u; recomp_jump(c, 0x87a482u); return; }  /* 0087a477 JE 0x87a482 */
    c->eip = 0x87a477u; recomp_jump(c, 0x87a479u); return;
}

void fn_0087a479(X86 *RECOMP_CTX c) {
    {   /* 0087a479 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87a479u; recomp_jump(c, 0x87a47au); return;
}

void fn_0087a47a(X86 *RECOMP_CTX c) {
    {   /* 0087a47a CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x87a47fu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x87a47au; recomp_jump(c, 0x87a47fu); return;
}

void fn_0087a47f(X86 *RECOMP_CTX c) {
    {   /* 0087a47f ADD ESP,0x4 */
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
    c->eip = 0x87a47fu; recomp_jump(c, 0x87a482u); return;
}

void fn_0087a482(X86 *RECOMP_CTX c) {
    wr32(0xa082c4u, (uint32_t)(0x0u));  /* 0087a482 MOV dword ptr [0xa082c4],0x0 */
    c->eip = 0x87a482u; recomp_jump(c, 0x87a48cu); return;
}

void fn_0087a48c(X86 *RECOMP_CTX c) {
    wr32(0xa082c8u, (uint32_t)(0x0u));  /* 0087a48c MOV dword ptr [0xa082c8],0x0 */
    c->eip = 0x87a48cu; recomp_jump(c, 0x87a496u); return;
}

void fn_0087a496(X86 *RECOMP_CTX c) {
    wr32(0xa082ccu, (uint32_t)(0x0u));  /* 0087a496 MOV dword ptr [0xa082cc],0x0 */
    c->eip = 0x87a496u; recomp_jump(c, 0x87a4a0u); return;
}

void fn_0087a4a0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a4a0 RET */
}

void fn_0087a4b0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0xa08318u);  /* 0087a4b0 MOV EAX,dword ptr [0xa08318] */
    c->eip = 0x87a4b0u; recomp_jump(c, 0x87a4b5u); return;
}

void fn_0087a4b5(X86 *RECOMP_CTX c) {
    {   /* 0087a4b5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x87a4b5u; recomp_jump(c, 0x87a4b7u); return;
}

void fn_0087a4b7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x87a4b7u; recomp_jump(c, 0x87a4c2u); return; }  /* 0087a4b7 JE 0x87a4c2 */
    c->eip = 0x87a4b7u; recomp_jump(c, 0x87a4b9u); return;
}

void fn_0087a4b9(X86 *RECOMP_CTX c) {
    {   /* 0087a4b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87a4b9u; recomp_jump(c, 0x87a4bau); return;
}

void fn_0087a4ba(X86 *RECOMP_CTX c) {
    {   /* 0087a4ba CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x87a4bfu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x87a4bau; recomp_jump(c, 0x87a4bfu); return;
}

void fn_0087a4bf(X86 *RECOMP_CTX c) {
    {   /* 0087a4bf ADD ESP,0x4 */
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
    c->eip = 0x87a4bfu; recomp_jump(c, 0x87a4c2u); return;
}

void fn_0087a4c2(X86 *RECOMP_CTX c) {
    wr32(0xa08318u, (uint32_t)(0x0u));  /* 0087a4c2 MOV dword ptr [0xa08318],0x0 */
    c->eip = 0x87a4c2u; recomp_jump(c, 0x87a4ccu); return;
}

void fn_0087a4cc(X86 *RECOMP_CTX c) {
    wr32(0xa0831cu, (uint32_t)(0x0u));  /* 0087a4cc MOV dword ptr [0xa0831c],0x0 */
    c->eip = 0x87a4ccu; recomp_jump(c, 0x87a4d6u); return;
}

void fn_0087a4d6(X86 *RECOMP_CTX c) {
    wr32(0xa08320u, (uint32_t)(0x0u));  /* 0087a4d6 MOV dword ptr [0xa08320],0x0 */
    c->eip = 0x87a4d6u; recomp_jump(c, 0x87a4e0u); return;
}

void fn_0087a4e0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a4e0 RET */
}

void fn_0087a4f0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0xa08390u);  /* 0087a4f0 MOV EAX,dword ptr [0xa08390] */
    c->eip = 0x87a4f0u; recomp_jump(c, 0x87a4f5u); return;
}

void fn_0087a4f5(X86 *RECOMP_CTX c) {
    {   /* 0087a4f5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x87a4f5u; recomp_jump(c, 0x87a4f7u); return;
}

void fn_0087a4f7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x87a4f7u; recomp_jump(c, 0x87a502u); return; }  /* 0087a4f7 JE 0x87a502 */
    c->eip = 0x87a4f7u; recomp_jump(c, 0x87a4f9u); return;
}

void fn_0087a4f9(X86 *RECOMP_CTX c) {
    {   /* 0087a4f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87a4f9u; recomp_jump(c, 0x87a4fau); return;
}

void fn_0087a4fa(X86 *RECOMP_CTX c) {
    {   /* 0087a4fa CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x87a4ffu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x87a4fau; recomp_jump(c, 0x87a4ffu); return;
}

void fn_0087a4ff(X86 *RECOMP_CTX c) {
    {   /* 0087a4ff ADD ESP,0x4 */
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
    c->eip = 0x87a4ffu; recomp_jump(c, 0x87a502u); return;
}

void fn_0087a502(X86 *RECOMP_CTX c) {
    wr32(0xa08390u, (uint32_t)(0x0u));  /* 0087a502 MOV dword ptr [0xa08390],0x0 */
    c->eip = 0x87a502u; recomp_jump(c, 0x87a50cu); return;
}

void fn_0087a50c(X86 *RECOMP_CTX c) {
    wr32(0xa08394u, (uint32_t)(0x0u));  /* 0087a50c MOV dword ptr [0xa08394],0x0 */
    c->eip = 0x87a50cu; recomp_jump(c, 0x87a516u); return;
}

void fn_0087a516(X86 *RECOMP_CTX c) {
    wr32(0xa08398u, (uint32_t)(0x0u));  /* 0087a516 MOV dword ptr [0xa08398],0x0 */
    c->eip = 0x87a516u; recomp_jump(c, 0x87a520u); return;
}

void fn_0087a520(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a520 RET */
}

void fn_0087a530(X86 *RECOMP_CTX c) {
    {   /* 0087a530 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87a530u; recomp_jump(c, 0x87a531u); return;
}

void fn_0087a531(X86 *RECOMP_CTX c) {
    {   /* 0087a531 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87a531u; recomp_jump(c, 0x87a532u); return;
}

void fn_0087a532(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa086acu;  /* 0087a532 MOV ESI,0xa086ac */
    c->eip = 0x87a532u; recomp_jump(c, 0x87a537u); return;
}

void fn_0087a537(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087a537 MOV EDI,0x1b */
    c->eip = 0x87a537u; recomp_jump(c, 0x87a53cu); return;
}

void fn_0087a53c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087a53c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87a53cu; recomp_jump(c, 0x87a540u); return;
}

void fn_0087a540(X86 *RECOMP_CTX c) {
    {   /* 0087a540 SUB ESI,0x1c */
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
    c->eip = 0x87a540u; recomp_jump(c, 0x87a543u); return;
}

void fn_0087a543(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087a543 MOV ECX,ESI */
    c->eip = 0x87a543u; recomp_jump(c, 0x87a545u); return;
}

void fn_0087a545(X86 *RECOMP_CTX c) {
    {   /* 0087a545 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87a54bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87a545u; recomp_jump(c, 0x87a54bu); return;
}

void fn_0087a54b(X86 *RECOMP_CTX c) {
    {   /* 0087a54b SUB EDI,0x1 */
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
    c->eip = 0x87a54bu; recomp_jump(c, 0x87a54eu); return;
}

void fn_0087a54e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87a54eu; recomp_jump(c, 0x87a540u); return; }  /* 0087a54e JNE 0x87a540 */
    c->eip = 0x87a54eu; recomp_jump(c, 0x87a550u); return;
}

void fn_0087a550(X86 *RECOMP_CTX c) {
    {   /* 0087a550 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87a550u; recomp_jump(c, 0x87a551u); return;
}

void fn_0087a551(X86 *RECOMP_CTX c) {
    {   /* 0087a551 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87a551u; recomp_jump(c, 0x87a552u); return;
}

void fn_0087a552(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a552 RET */
}

void fn_0087a560(X86 *RECOMP_CTX c) {
    {   /* 0087a560 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87a560u; recomp_jump(c, 0x87a561u); return;
}

void fn_0087a561(X86 *RECOMP_CTX c) {
    {   /* 0087a561 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87a561u; recomp_jump(c, 0x87a562u); return;
}

void fn_0087a562(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa08a24u;  /* 0087a562 MOV ESI,0xa08a24 */
    c->eip = 0x87a562u; recomp_jump(c, 0x87a567u); return;
}

void fn_0087a567(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087a567 MOV EDI,0x1b */
    c->eip = 0x87a567u; recomp_jump(c, 0x87a56cu); return;
}

void fn_0087a56c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087a56c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87a56cu; recomp_jump(c, 0x87a570u); return;
}

void fn_0087a570(X86 *RECOMP_CTX c) {
    {   /* 0087a570 SUB ESI,0x1c */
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
    c->eip = 0x87a570u; recomp_jump(c, 0x87a573u); return;
}

void fn_0087a573(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087a573 MOV ECX,ESI */
    c->eip = 0x87a573u; recomp_jump(c, 0x87a575u); return;
}

void fn_0087a575(X86 *RECOMP_CTX c) {
    {   /* 0087a575 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87a57bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87a575u; recomp_jump(c, 0x87a57bu); return;
}

void fn_0087a57b(X86 *RECOMP_CTX c) {
    {   /* 0087a57b SUB EDI,0x1 */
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
    c->eip = 0x87a57bu; recomp_jump(c, 0x87a57eu); return;
}

void fn_0087a57e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87a57eu; recomp_jump(c, 0x87a570u); return; }  /* 0087a57e JNE 0x87a570 */
    c->eip = 0x87a57eu; recomp_jump(c, 0x87a580u); return;
}

void fn_0087a580(X86 *RECOMP_CTX c) {
    {   /* 0087a580 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87a580u; recomp_jump(c, 0x87a581u); return;
}

void fn_0087a581(X86 *RECOMP_CTX c) {
    {   /* 0087a581 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87a581u; recomp_jump(c, 0x87a582u); return;
}

void fn_0087a582(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a582 RET */
}

void fn_0087a590(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0xa08a28u);  /* 0087a590 MOV EAX,dword ptr [0xa08a28] */
    c->eip = 0x87a590u; recomp_jump(c, 0x87a595u); return;
}

void fn_0087a595(X86 *RECOMP_CTX c) {
    {   /* 0087a595 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x87a595u; recomp_jump(c, 0x87a597u); return;
}

void fn_0087a597(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x87a597u; recomp_jump(c, 0x87a5a2u); return; }  /* 0087a597 JE 0x87a5a2 */
    c->eip = 0x87a597u; recomp_jump(c, 0x87a599u); return;
}

void fn_0087a599(X86 *RECOMP_CTX c) {
    {   /* 0087a599 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87a599u; recomp_jump(c, 0x87a59au); return;
}

void fn_0087a59a(X86 *RECOMP_CTX c) {
    {   /* 0087a59a CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x87a59fu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x87a59au; recomp_jump(c, 0x87a59fu); return;
}

void fn_0087a59f(X86 *RECOMP_CTX c) {
    {   /* 0087a59f ADD ESP,0x4 */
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
    c->eip = 0x87a59fu; recomp_jump(c, 0x87a5a2u); return;
}

void fn_0087a5a2(X86 *RECOMP_CTX c) {
    wr32(0xa08a28u, (uint32_t)(0x0u));  /* 0087a5a2 MOV dword ptr [0xa08a28],0x0 */
    c->eip = 0x87a5a2u; recomp_jump(c, 0x87a5acu); return;
}

void fn_0087a5ac(X86 *RECOMP_CTX c) {
    wr32(0xa08a2cu, (uint32_t)(0x0u));  /* 0087a5ac MOV dword ptr [0xa08a2c],0x0 */
    c->eip = 0x87a5acu; recomp_jump(c, 0x87a5b6u); return;
}

void fn_0087a5b6(X86 *RECOMP_CTX c) {
    wr32(0xa08a30u, (uint32_t)(0x0u));  /* 0087a5b6 MOV dword ptr [0xa08a30],0x0 */
    c->eip = 0x87a5b6u; recomp_jump(c, 0x87a5c0u); return;
}

void fn_0087a5c0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a5c0 RET */
}

void fn_0087a5d0(X86 *RECOMP_CTX c) {
    {   /* 0087a5d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87a5d0u; recomp_jump(c, 0x87a5d1u); return;
}

void fn_0087a5d1(X86 *RECOMP_CTX c) {
    {   /* 0087a5d1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87a5d1u; recomp_jump(c, 0x87a5d2u); return;
}

void fn_0087a5d2(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa08e24u;  /* 0087a5d2 MOV ESI,0xa08e24 */
    c->eip = 0x87a5d2u; recomp_jump(c, 0x87a5d7u); return;
}

void fn_0087a5d7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087a5d7 MOV EDI,0x1b */
    c->eip = 0x87a5d7u; recomp_jump(c, 0x87a5dcu); return;
}

void fn_0087a5dc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087a5dc LEA ESP,dword ptr [ESP] */
    c->eip = 0x87a5dcu; recomp_jump(c, 0x87a5e0u); return;
}

void fn_0087a5e0(X86 *RECOMP_CTX c) {
    {   /* 0087a5e0 SUB ESI,0x1c */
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
    c->eip = 0x87a5e0u; recomp_jump(c, 0x87a5e3u); return;
}

void fn_0087a5e3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087a5e3 MOV ECX,ESI */
    c->eip = 0x87a5e3u; recomp_jump(c, 0x87a5e5u); return;
}

void fn_0087a5e5(X86 *RECOMP_CTX c) {
    {   /* 0087a5e5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87a5ebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87a5e5u; recomp_jump(c, 0x87a5ebu); return;
}

void fn_0087a5eb(X86 *RECOMP_CTX c) {
    {   /* 0087a5eb SUB EDI,0x1 */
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
    c->eip = 0x87a5ebu; recomp_jump(c, 0x87a5eeu); return;
}

void fn_0087a5ee(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87a5eeu; recomp_jump(c, 0x87a5e0u); return; }  /* 0087a5ee JNE 0x87a5e0 */
    c->eip = 0x87a5eeu; recomp_jump(c, 0x87a5f0u); return;
}

void fn_0087a5f0(X86 *RECOMP_CTX c) {
    {   /* 0087a5f0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87a5f0u; recomp_jump(c, 0x87a5f1u); return;
}

void fn_0087a5f1(X86 *RECOMP_CTX c) {
    {   /* 0087a5f1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87a5f1u; recomp_jump(c, 0x87a5f2u); return;
}

void fn_0087a5f2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a5f2 RET */
}

void fn_0087a600(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0xa08e5cu);  /* 0087a600 MOV EAX,dword ptr [0xa08e5c] */
    c->eip = 0x87a600u; recomp_jump(c, 0x87a605u); return;
}

void fn_0087a605(X86 *RECOMP_CTX c) {
    {   /* 0087a605 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x87a605u; recomp_jump(c, 0x87a607u); return;
}

void fn_0087a607(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x87a607u; recomp_jump(c, 0x87a612u); return; }  /* 0087a607 JE 0x87a612 */
    c->eip = 0x87a607u; recomp_jump(c, 0x87a609u); return;
}

void fn_0087a609(X86 *RECOMP_CTX c) {
    {   /* 0087a609 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87a609u; recomp_jump(c, 0x87a60au); return;
}

void fn_0087a60a(X86 *RECOMP_CTX c) {
    {   /* 0087a60a CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x87a60fu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x87a60au; recomp_jump(c, 0x87a60fu); return;
}

void fn_0087a60f(X86 *RECOMP_CTX c) {
    {   /* 0087a60f ADD ESP,0x4 */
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
    c->eip = 0x87a60fu; recomp_jump(c, 0x87a612u); return;
}

void fn_0087a612(X86 *RECOMP_CTX c) {
    wr32(0xa08e5cu, (uint32_t)(0x0u));  /* 0087a612 MOV dword ptr [0xa08e5c],0x0 */
    c->eip = 0x87a612u; recomp_jump(c, 0x87a61cu); return;
}

void fn_0087a61c(X86 *RECOMP_CTX c) {
    wr32(0xa08e60u, (uint32_t)(0x0u));  /* 0087a61c MOV dword ptr [0xa08e60],0x0 */
    c->eip = 0x87a61cu; recomp_jump(c, 0x87a626u); return;
}

void fn_0087a626(X86 *RECOMP_CTX c) {
    wr32(0xa08e64u, (uint32_t)(0x0u));  /* 0087a626 MOV dword ptr [0xa08e64],0x0 */
    c->eip = 0x87a626u; recomp_jump(c, 0x87a630u); return;
}

void fn_0087a630(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a630 RET */
}

void fn_0087a640(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0xa08e28u);  /* 0087a640 MOV EAX,dword ptr [0xa08e28] */
    c->eip = 0x87a640u; recomp_jump(c, 0x87a645u); return;
}

void fn_0087a645(X86 *RECOMP_CTX c) {
    {   /* 0087a645 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x87a645u; recomp_jump(c, 0x87a647u); return;
}

void fn_0087a647(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x87a647u; recomp_jump(c, 0x87a652u); return; }  /* 0087a647 JE 0x87a652 */
    c->eip = 0x87a647u; recomp_jump(c, 0x87a649u); return;
}

void fn_0087a649(X86 *RECOMP_CTX c) {
    {   /* 0087a649 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87a649u; recomp_jump(c, 0x87a64au); return;
}

void fn_0087a64a(X86 *RECOMP_CTX c) {
    {   /* 0087a64a CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x87a64fu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x87a64au; recomp_jump(c, 0x87a64fu); return;
}

void fn_0087a64f(X86 *RECOMP_CTX c) {
    {   /* 0087a64f ADD ESP,0x4 */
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
    c->eip = 0x87a64fu; recomp_jump(c, 0x87a652u); return;
}

void fn_0087a652(X86 *RECOMP_CTX c) {
    wr32(0xa08e28u, (uint32_t)(0x0u));  /* 0087a652 MOV dword ptr [0xa08e28],0x0 */
    c->eip = 0x87a652u; recomp_jump(c, 0x87a65cu); return;
}

void fn_0087a65c(X86 *RECOMP_CTX c) {
    wr32(0xa08e2cu, (uint32_t)(0x0u));  /* 0087a65c MOV dword ptr [0xa08e2c],0x0 */
    c->eip = 0x87a65cu; recomp_jump(c, 0x87a666u); return;
}

void fn_0087a666(X86 *RECOMP_CTX c) {
    wr32(0xa08e30u, (uint32_t)(0x0u));  /* 0087a666 MOV dword ptr [0xa08e30],0x0 */
    c->eip = 0x87a666u; recomp_jump(c, 0x87a670u); return;
}

void fn_0087a670(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a670 RET */
}

void fn_0087a680(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0xa08ef4u);  /* 0087a680 MOV EAX,dword ptr [0xa08ef4] */
    c->eip = 0x87a680u; recomp_jump(c, 0x87a685u); return;
}

void fn_0087a685(X86 *RECOMP_CTX c) {
    {   /* 0087a685 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x87a685u; recomp_jump(c, 0x87a687u); return;
}

void fn_0087a687(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x87a687u; recomp_jump(c, 0x87a692u); return; }  /* 0087a687 JE 0x87a692 */
    c->eip = 0x87a687u; recomp_jump(c, 0x87a689u); return;
}

void fn_0087a689(X86 *RECOMP_CTX c) {
    {   /* 0087a689 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87a689u; recomp_jump(c, 0x87a68au); return;
}

void fn_0087a68a(X86 *RECOMP_CTX c) {
    {   /* 0087a68a CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x87a68fu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x87a68au; recomp_jump(c, 0x87a68fu); return;
}

void fn_0087a68f(X86 *RECOMP_CTX c) {
    {   /* 0087a68f ADD ESP,0x4 */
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
    c->eip = 0x87a68fu; recomp_jump(c, 0x87a692u); return;
}

void fn_0087a692(X86 *RECOMP_CTX c) {
    wr32(0xa08ef4u, (uint32_t)(0x0u));  /* 0087a692 MOV dword ptr [0xa08ef4],0x0 */
    c->eip = 0x87a692u; recomp_jump(c, 0x87a69cu); return;
}

void fn_0087a69c(X86 *RECOMP_CTX c) {
    wr32(0xa08ef8u, (uint32_t)(0x0u));  /* 0087a69c MOV dword ptr [0xa08ef8],0x0 */
    c->eip = 0x87a69cu; recomp_jump(c, 0x87a6a6u); return;
}

void fn_0087a6a6(X86 *RECOMP_CTX c) {
    wr32(0xa08efcu, (uint32_t)(0x0u));  /* 0087a6a6 MOV dword ptr [0xa08efc],0x0 */
    c->eip = 0x87a6a6u; recomp_jump(c, 0x87a6b0u); return;
}

void fn_0087a6b0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a6b0 RET */
}

void fn_0087a6c0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0xa08ee4u);  /* 0087a6c0 MOV EAX,dword ptr [0xa08ee4] */
    c->eip = 0x87a6c0u; recomp_jump(c, 0x87a6c5u); return;
}

void fn_0087a6c5(X86 *RECOMP_CTX c) {
    {   /* 0087a6c5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x87a6c5u; recomp_jump(c, 0x87a6c7u); return;
}

void fn_0087a6c7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x87a6c7u; recomp_jump(c, 0x87a6d2u); return; }  /* 0087a6c7 JE 0x87a6d2 */
    c->eip = 0x87a6c7u; recomp_jump(c, 0x87a6c9u); return;
}

void fn_0087a6c9(X86 *RECOMP_CTX c) {
    {   /* 0087a6c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87a6c9u; recomp_jump(c, 0x87a6cau); return;
}

void fn_0087a6ca(X86 *RECOMP_CTX c) {
    {   /* 0087a6ca CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x87a6cfu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x87a6cau; recomp_jump(c, 0x87a6cfu); return;
}

void fn_0087a6cf(X86 *RECOMP_CTX c) {
    {   /* 0087a6cf ADD ESP,0x4 */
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
    c->eip = 0x87a6cfu; recomp_jump(c, 0x87a6d2u); return;
}

void fn_0087a6d2(X86 *RECOMP_CTX c) {
    wr32(0xa08ee4u, (uint32_t)(0x0u));  /* 0087a6d2 MOV dword ptr [0xa08ee4],0x0 */
    c->eip = 0x87a6d2u; recomp_jump(c, 0x87a6dcu); return;
}

void fn_0087a6dc(X86 *RECOMP_CTX c) {
    wr32(0xa08ee8u, (uint32_t)(0x0u));  /* 0087a6dc MOV dword ptr [0xa08ee8],0x0 */
    c->eip = 0x87a6dcu; recomp_jump(c, 0x87a6e6u); return;
}

void fn_0087a6e6(X86 *RECOMP_CTX c) {
    wr32(0xa08eecu, (uint32_t)(0x0u));  /* 0087a6e6 MOV dword ptr [0xa08eec],0x0 */
    c->eip = 0x87a6e6u; recomp_jump(c, 0x87a6f0u); return;
}

void fn_0087a6f0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a6f0 RET */
}

void fn_0087a700(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0xa08ed4u);  /* 0087a700 MOV EAX,dword ptr [0xa08ed4] */
    c->eip = 0x87a700u; recomp_jump(c, 0x87a705u); return;
}

void fn_0087a705(X86 *RECOMP_CTX c) {
    {   /* 0087a705 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x87a705u; recomp_jump(c, 0x87a707u); return;
}

void fn_0087a707(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x87a707u; recomp_jump(c, 0x87a712u); return; }  /* 0087a707 JE 0x87a712 */
    c->eip = 0x87a707u; recomp_jump(c, 0x87a709u); return;
}

void fn_0087a709(X86 *RECOMP_CTX c) {
    {   /* 0087a709 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87a709u; recomp_jump(c, 0x87a70au); return;
}

void fn_0087a70a(X86 *RECOMP_CTX c) {
    {   /* 0087a70a CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x87a70fu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x87a70au; recomp_jump(c, 0x87a70fu); return;
}

void fn_0087a70f(X86 *RECOMP_CTX c) {
    {   /* 0087a70f ADD ESP,0x4 */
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
    c->eip = 0x87a70fu; recomp_jump(c, 0x87a712u); return;
}

void fn_0087a712(X86 *RECOMP_CTX c) {
    wr32(0xa08ed4u, (uint32_t)(0x0u));  /* 0087a712 MOV dword ptr [0xa08ed4],0x0 */
    c->eip = 0x87a712u; recomp_jump(c, 0x87a71cu); return;
}

void fn_0087a71c(X86 *RECOMP_CTX c) {
    wr32(0xa08ed8u, (uint32_t)(0x0u));  /* 0087a71c MOV dword ptr [0xa08ed8],0x0 */
    c->eip = 0x87a71cu; recomp_jump(c, 0x87a726u); return;
}

void fn_0087a726(X86 *RECOMP_CTX c) {
    wr32(0xa08edcu, (uint32_t)(0x0u));  /* 0087a726 MOV dword ptr [0xa08edc],0x0 */
    c->eip = 0x87a726u; recomp_jump(c, 0x87a730u); return;
}

void fn_0087a730(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a730 RET */
}

void fn_0087a731(X86 *RECOMP_CTX c) {
    wr32(0xa0b640u, (uint32_t)(0x881100u));  /* 0087a731 MOV dword ptr [0xa0b640],0x881100 */
    c->eip = 0x87a731u; recomp_jump(c, 0x87a73bu); return;
}

void fn_0087a73b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a73b RET */
}

void fn_0087a73c(X86 *RECOMP_CTX c) {
    wr32(0xa09a70u, (uint32_t)(0x881100u));  /* 0087a73c MOV dword ptr [0xa09a70],0x881100 */
    c->eip = 0x87a73cu; recomp_jump(c, 0x87a746u); return;
}

void fn_0087a746(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a746 RET */
}

void fn_0087a747(X86 *RECOMP_CTX c) {
    wr32(0xa09e88u, (uint32_t)(0x881100u));  /* 0087a747 MOV dword ptr [0xa09e88],0x881100 */
    c->eip = 0x87a747u; recomp_jump(c, 0x87a751u); return;
}

void fn_0087a751(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a751 RET */
}

void fn_0087a752(X86 *RECOMP_CTX c) {
    wr32(0xa09c88u, (uint32_t)(0x881100u));  /* 0087a752 MOV dword ptr [0xa09c88],0x881100 */
    c->eip = 0x87a752u; recomp_jump(c, 0x87a75cu); return;
}

void fn_0087a75c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a75c RET */
}

void fn_0087a75d(X86 *RECOMP_CTX c) {
    wr32(0xa0aaa0u, (uint32_t)(0x881100u));  /* 0087a75d MOV dword ptr [0xa0aaa0],0x881100 */
    c->eip = 0x87a75du; recomp_jump(c, 0x87a767u); return;
}

void fn_0087a767(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a767 RET */
}

void fn_0087a768(X86 *RECOMP_CTX c) {
    wr32(0xa0a608u, (uint32_t)(0x881100u));  /* 0087a768 MOV dword ptr [0xa0a608],0x881100 */
    c->eip = 0x87a768u; recomp_jump(c, 0x87a772u); return;
}

void fn_0087a772(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a772 RET */
}

void fn_0087a773(X86 *RECOMP_CTX c) {
    wr32(0xa09ff0u, (uint32_t)(0x881100u));  /* 0087a773 MOV dword ptr [0xa09ff0],0x881100 */
    c->eip = 0x87a773u; recomp_jump(c, 0x87a77du); return;
}

void fn_0087a77d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a77d RET */
}

void fn_0087a77e(X86 *RECOMP_CTX c) {
    wr32(0xa09588u, (uint32_t)(0x881100u));  /* 0087a77e MOV dword ptr [0xa09588],0x881100 */
    c->eip = 0x87a77eu; recomp_jump(c, 0x87a788u); return;
}

void fn_0087a788(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a788 RET */
}

void fn_0087a789(X86 *RECOMP_CTX c) {
    wr32(0xa092d8u, (uint32_t)(0x881100u));  /* 0087a789 MOV dword ptr [0xa092d8],0x881100 */
    c->eip = 0x87a789u; recomp_jump(c, 0x87a793u); return;
}

void fn_0087a793(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a793 RET */
}

void fn_0087a794(X86 *RECOMP_CTX c) {
    wr32(0xa0a4a0u, (uint32_t)(0x881100u));  /* 0087a794 MOV dword ptr [0xa0a4a0],0x881100 */
    c->eip = 0x87a794u; recomp_jump(c, 0x87a79eu); return;
}

void fn_0087a79e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a79e RET */
}

void fn_0087a79f(X86 *RECOMP_CTX c) {
    wr32(0xa0a350u, (uint32_t)(0x881100u));  /* 0087a79f MOV dword ptr [0xa0a350],0x881100 */
    c->eip = 0x87a79fu; recomp_jump(c, 0x87a7a9u); return;
}

void fn_0087a7a9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a7a9 RET */
}

void fn_0087a7aa(X86 *RECOMP_CTX c) {
    wr32(0xa0a8a8u, (uint32_t)(0x881100u));  /* 0087a7aa MOV dword ptr [0xa0a8a8],0x881100 */
    c->eip = 0x87a7aau; recomp_jump(c, 0x87a7b4u); return;
}

void fn_0087a7b4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a7b4 RET */
}

void fn_0087a7b5(X86 *RECOMP_CTX c) {
    wr32(0xa0a6b0u, (uint32_t)(0x881100u));  /* 0087a7b5 MOV dword ptr [0xa0a6b0],0x881100 */
    c->eip = 0x87a7b5u; recomp_jump(c, 0x87a7bfu); return;
}

void fn_0087a7bf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a7bf RET */
}

void fn_0087a7c0(X86 *RECOMP_CTX c) {
    wr32(0xa09d38u, (uint32_t)(0x881100u));  /* 0087a7c0 MOV dword ptr [0xa09d38],0x881100 */
    c->eip = 0x87a7c0u; recomp_jump(c, 0x87a7cau); return;
}

void fn_0087a7ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a7ca RET */
}

void fn_0087a7cb(X86 *RECOMP_CTX c) {
    wr32(0xa0b448u, (uint32_t)(0x881100u));  /* 0087a7cb MOV dword ptr [0xa0b448],0x881100 */
    c->eip = 0x87a7cbu; recomp_jump(c, 0x87a7d5u); return;
}

void fn_0087a7d5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a7d5 RET */
}

void fn_0087a7d6(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0bbf8u;  /* 0087a7d6 MOV ECX,0xa0bbf8 */
    c->eip = 0x87a7d6u; recomp_jump(c, 0x87a7dbu); return;
}

void fn_0087a7db(X86 *RECOMP_CTX c) {
L_0087a7db: ;
    {   /* 0087a7db JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87a7dbu && t_ < 0x87a7e1u) {
        switch (t_) {
        case 0x87a7dbu: RECOMP_BACKEDGE(c); goto L_0087a7db;
        default: break;
        }
        }
        c->eip = 0x87a7dbu; recomp_jump(c, t_); return;
    }
}

void fn_0087a7e1(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa09bc8u;  /* 0087a7e1 MOV ECX,0xa09bc8 */
    c->eip = 0x87a7e1u; recomp_jump(c, 0x87a7e6u); return;
}

void fn_0087a7e6(X86 *RECOMP_CTX c) {
    c->eip = 0x87a7e6u; recomp_jump(c, 0x68f7f8u); return;  /* 0087a7e6 JMP 0x68f7f8 */
}

void fn_0087a7eb(X86 *RECOMP_CTX c) {
    wr32(0xa0aca0u, (uint32_t)(0x881100u));  /* 0087a7eb MOV dword ptr [0xa0aca0],0x881100 */
    c->eip = 0x87a7ebu; recomp_jump(c, 0x87a7f5u); return;
}

void fn_0087a7f5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a7f5 RET */
}

void fn_0087a7f6(X86 *RECOMP_CTX c) {
    wr32(0xa096e0u, (uint32_t)(0x881100u));  /* 0087a7f6 MOV dword ptr [0xa096e0],0x881100 */
    c->eip = 0x87a7f6u; recomp_jump(c, 0x87a800u); return;
}

void fn_0087a800(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a800 RET */
}

void fn_0087a801(X86 *RECOMP_CTX c) {
    wr32(0xa0b4f0u, (uint32_t)(0x881100u));  /* 0087a801 MOV dword ptr [0xa0b4f0],0x881100 */
    c->eip = 0x87a801u; recomp_jump(c, 0x87a80bu); return;
}

void fn_0087a80b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a80b RET */
}

void fn_0087a80c(X86 *RECOMP_CTX c) {
    wr32(0xa0a3f8u, (uint32_t)(0x881100u));  /* 0087a80c MOV dword ptr [0xa0a3f8],0x881100 */
    c->eip = 0x87a80cu; recomp_jump(c, 0x87a816u); return;
}

void fn_0087a816(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a816 RET */
}

void fn_0087a817(X86 *RECOMP_CTX c) {
    wr32(0xa0aec0u, (uint32_t)(0x881100u));  /* 0087a817 MOV dword ptr [0xa0aec0],0x881100 */
    c->eip = 0x87a817u; recomp_jump(c, 0x87a821u); return;
}

void fn_0087a821(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a821 RET */
}

void fn_0087a822(X86 *RECOMP_CTX c) {
    wr32(0xa099c8u, (uint32_t)(0x881100u));  /* 0087a822 MOV dword ptr [0xa099c8],0x881100 */
    c->eip = 0x87a822u; recomp_jump(c, 0x87a82cu); return;
}

void fn_0087a82c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a82c RET */
}

void fn_0087a82d(X86 *RECOMP_CTX c) {
    wr32(0xa0b790u, (uint32_t)(0x881100u));  /* 0087a82d MOV dword ptr [0xa0b790],0x881100 */
    c->eip = 0x87a82du; recomp_jump(c, 0x87a837u); return;
}

void fn_0087a837(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a837 RET */
}

void fn_0087a838(X86 *RECOMP_CTX c) {
    wr32(0xa09228u, (uint32_t)(0x881100u));  /* 0087a838 MOV dword ptr [0xa09228],0x881100 */
    c->eip = 0x87a838u; recomp_jump(c, 0x87a842u); return;
}

void fn_0087a842(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a842 RET */
}

void fn_0087a843(X86 *RECOMP_CTX c) {
    wr32(0xa0b1a0u, (uint32_t)(0x881100u));  /* 0087a843 MOV dword ptr [0xa0b1a0],0x881100 */
    c->eip = 0x87a843u; recomp_jump(c, 0x87a84du); return;
}

void fn_0087a84d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a84d RET */
}

void fn_0087a84e(X86 *RECOMP_CTX c) {
    wr32(0xa0b838u, (uint32_t)(0x881100u));  /* 0087a84e MOV dword ptr [0xa0b838],0x881100 */
    c->eip = 0x87a84eu; recomp_jump(c, 0x87a858u); return;
}

void fn_0087a858(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a858 RET */
}

void fn_0087a859(X86 *RECOMP_CTX c) {
    wr32(0xa0b010u, (uint32_t)(0x881100u));  /* 0087a859 MOV dword ptr [0xa0b010],0x881100 */
    c->eip = 0x87a859u; recomp_jump(c, 0x87a863u); return;
}

void fn_0087a863(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a863 RET */
}

void fn_0087a864(X86 *RECOMP_CTX c) {
    wr32(0xa097b0u, (uint32_t)(0x881100u));  /* 0087a864 MOV dword ptr [0xa097b0],0x881100 */
    c->eip = 0x87a864u; recomp_jump(c, 0x87a86eu); return;
}

void fn_0087a86e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a86e RET */
}

void fn_0087a86f(X86 *RECOMP_CTX c) {
    wr32(0xa0b0b8u, (uint32_t)(0x881100u));  /* 0087a86f MOV dword ptr [0xa0b0b8],0x881100 */
    c->eip = 0x87a86fu; recomp_jump(c, 0x87a879u); return;
}

void fn_0087a879(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a879 RET */
}

void fn_0087a87a(X86 *RECOMP_CTX c) {
    wr32(0xa0a1f8u, (uint32_t)(0x881100u));  /* 0087a87a MOV dword ptr [0xa0a1f8],0x881100 */
    c->eip = 0x87a87au; recomp_jump(c, 0x87a884u); return;
}

void fn_0087a884(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a884 RET */
}

void fn_0087a885(X86 *RECOMP_CTX c) {
    wr32(0xa090b8u, (uint32_t)(0x881100u));  /* 0087a885 MOV dword ptr [0xa090b8],0x881100 */
    c->eip = 0x87a885u; recomp_jump(c, 0x87a88fu); return;
}

void fn_0087a88f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a88f RET */
}

void fn_0087a890(X86 *RECOMP_CTX c) {
    wr32(0xa0abf8u, (uint32_t)(0x881100u));  /* 0087a890 MOV dword ptr [0xa0abf8],0x881100 */
    c->eip = 0x87a890u; recomp_jump(c, 0x87a89au); return;
}

void fn_0087a89a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a89a RET */
}

void fn_0087a89b(X86 *RECOMP_CTX c) {
    wr32(0xa09438u, (uint32_t)(0x881100u));  /* 0087a89b MOV dword ptr [0xa09438],0x881100 */
    c->eip = 0x87a89bu; recomp_jump(c, 0x87a8a5u); return;
}

void fn_0087a8a5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a8a5 RET */
}

void fn_0087a8a6(X86 *RECOMP_CTX c) {
    wr32(0xa0b3a0u, (uint32_t)(0x881100u));  /* 0087a8a6 MOV dword ptr [0xa0b3a0],0x881100 */
    c->eip = 0x87a8a6u; recomp_jump(c, 0x87a8b0u); return;
}

void fn_0087a8b0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a8b0 RET */
}

void fn_0087a8b1(X86 *RECOMP_CTX c) {
    wr32(0xa0a9f8u, (uint32_t)(0x881100u));  /* 0087a8b1 MOV dword ptr [0xa0a9f8],0x881100 */
    c->eip = 0x87a8b1u; recomp_jump(c, 0x87a8bbu); return;
}

void fn_0087a8bb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a8bb RET */
}

void fn_0087a8bc(X86 *RECOMP_CTX c) {
    wr32(0xa0b988u, (uint32_t)(0x881100u));  /* 0087a8bc MOV dword ptr [0xa0b988],0x881100 */
    c->eip = 0x87a8bcu; recomp_jump(c, 0x87a8c6u); return;
}

void fn_0087a8c6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a8c6 RET */
}

void fn_0087a8c7(X86 *RECOMP_CTX c) {
    wr32(0xa0ad70u, (uint32_t)(0x881100u));  /* 0087a8c7 MOV dword ptr [0xa0ad70],0x881100 */
    c->eip = 0x87a8c7u; recomp_jump(c, 0x87a8d1u); return;
}

void fn_0087a8d1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a8d1 RET */
}

void fn_0087a8d2(X86 *RECOMP_CTX c) {
    wr32(0xa0a150u, (uint32_t)(0x881100u));  /* 0087a8d2 MOV dword ptr [0xa0a150],0x881100 */
    c->eip = 0x87a8d2u; recomp_jump(c, 0x87a8dcu); return;
}

void fn_0087a8dc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a8dc RET */
}

void fn_0087a8dd(X86 *RECOMP_CTX c) {
    wr32(0xa094e0u, (uint32_t)(0x881100u));  /* 0087a8dd MOV dword ptr [0xa094e0],0x881100 */
    c->eip = 0x87a8ddu; recomp_jump(c, 0x87a8e7u); return;
}

void fn_0087a8e7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a8e7 RET */
}

void fn_0087a8e8(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0bce4u;  /* 0087a8e8 MOV ECX,0xa0bce4 */
    c->eip = 0x87a8e8u; recomp_jump(c, 0x87a8edu); return;
}

void fn_0087a8ed(X86 *RECOMP_CTX c) {
L_0087a8ed: ;
    {   /* 0087a8ed JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87a8edu && t_ < 0x87a8f3u) {
        switch (t_) {
        case 0x87a8edu: RECOMP_BACKEDGE(c); goto L_0087a8ed;
        default: break;
        }
        }
        c->eip = 0x87a8edu; recomp_jump(c, t_); return;
    }
}

void fn_0087a8f3(X86 *RECOMP_CTX c) {
    wr32(0xa0b598u, (uint32_t)(0x881100u));  /* 0087a8f3 MOV dword ptr [0xa0b598],0x881100 */
    c->eip = 0x87a8f3u; recomp_jump(c, 0x87a8fdu); return;
}

void fn_0087a8fd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a8fd RET */
}

void fn_0087a8fe(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0bd04u;  /* 0087a8fe MOV ECX,0xa0bd04 */
    c->eip = 0x87a8feu; recomp_jump(c, 0x87a903u); return;
}

void fn_0087a903(X86 *RECOMP_CTX c) {
L_0087a903: ;
    {   /* 0087a903 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87a903u && t_ < 0x87a909u) {
        switch (t_) {
        case 0x87a903u: RECOMP_BACKEDGE(c); goto L_0087a903;
        default: break;
        }
        }
        c->eip = 0x87a903u; recomp_jump(c, t_); return;
    }
}

void fn_0087a909(X86 *RECOMP_CTX c) {
    wr32(0xa0ab50u, (uint32_t)(0x881100u));  /* 0087a909 MOV dword ptr [0xa0ab50],0x881100 */
    c->eip = 0x87a909u; recomp_jump(c, 0x87a913u); return;
}

void fn_0087a913(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a913 RET */
}

void fn_0087a914(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa09908u;  /* 0087a914 MOV ECX,0xa09908 */
    c->eip = 0x87a914u; recomp_jump(c, 0x87a919u); return;
}

void fn_0087a919(X86 *RECOMP_CTX c) {
    c->eip = 0x87a919u; recomp_jump(c, 0x68f7f8u); return;  /* 0087a919 JMP 0x68f7f8 */
}

void fn_0087a91e(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0bd24u;  /* 0087a91e MOV ECX,0xa0bd24 */
    c->eip = 0x87a91eu; recomp_jump(c, 0x87a923u); return;
}

void fn_0087a923(X86 *RECOMP_CTX c) {
L_0087a923: ;
    {   /* 0087a923 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87a923u && t_ < 0x87a929u) {
        switch (t_) {
        case 0x87a923u: RECOMP_BACKEDGE(c); goto L_0087a923;
        default: break;
        }
        }
        c->eip = 0x87a923u; recomp_jump(c, t_); return;
    }
}

void fn_0087a929(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0bd40u;  /* 0087a929 MOV ECX,0xa0bd40 */
    c->eip = 0x87a929u; recomp_jump(c, 0x87a92eu); return;
}

void fn_0087a92e(X86 *RECOMP_CTX c) {
L_0087a92e: ;
    {   /* 0087a92e JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87a92eu && t_ < 0x87a934u) {
        switch (t_) {
        case 0x87a92eu: RECOMP_BACKEDGE(c); goto L_0087a92e;
        default: break;
        }
        }
        c->eip = 0x87a92eu; recomp_jump(c, t_); return;
    }
}

void fn_0087a934(X86 *RECOMP_CTX c) {
    wr32(0xa0a0a8u, (uint32_t)(0x881100u));  /* 0087a934 MOV dword ptr [0xa0a0a8],0x881100 */
    c->eip = 0x87a934u; recomp_jump(c, 0x87a93eu); return;
}

void fn_0087a93e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a93e RET */
}

void fn_0087a93f(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0ba30u;  /* 0087a93f MOV ECX,0xa0ba30 */
    c->eip = 0x87a93fu; recomp_jump(c, 0x87a944u); return;
}

void fn_0087a944(X86 *RECOMP_CTX c) {
    c->eip = 0x87a944u; recomp_jump(c, 0x68f7f8u); return;  /* 0087a944 JMP 0x68f7f8 */
}

void fn_0087a949(X86 *RECOMP_CTX c) {
    wr32(0xa0b6e8u, (uint32_t)(0x881100u));  /* 0087a949 MOV dword ptr [0xa0b6e8],0x881100 */
    c->eip = 0x87a949u; recomp_jump(c, 0x87a953u); return;
}

void fn_0087a953(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a953 RET */
}

void fn_0087a954(X86 *RECOMP_CTX c) {
    wr32(0xa09010u, (uint32_t)(0x881100u));  /* 0087a954 MOV dword ptr [0xa09010],0x881100 */
    c->eip = 0x87a954u; recomp_jump(c, 0x87a95eu); return;
}

void fn_0087a95e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a95e RET */
}

void fn_0087a95f(X86 *RECOMP_CTX c) {
    wr32(0xa0a758u, (uint32_t)(0x881100u));  /* 0087a95f MOV dword ptr [0xa0a758],0x881100 */
    c->eip = 0x87a95fu; recomp_jump(c, 0x87a969u); return;
}

void fn_0087a969(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a969 RET */
}

void fn_0087a96a(X86 *RECOMP_CTX c) {
    wr32(0xa09638u, (uint32_t)(0x881100u));  /* 0087a96a MOV dword ptr [0xa09638],0x881100 */
    c->eip = 0x87a96au; recomp_jump(c, 0x87a974u); return;
}

void fn_0087a974(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a974 RET */
}

void fn_0087a975(X86 *RECOMP_CTX c) {
    wr32(0xa08f68u, (uint32_t)(0x881100u));  /* 0087a975 MOV dword ptr [0xa08f68],0x881100 */
    c->eip = 0x87a975u; recomp_jump(c, 0x87a97fu); return;
}

void fn_0087a97f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a97f RET */
}

void fn_0087a980(X86 *RECOMP_CTX c) {
    wr32(0xa0ae18u, (uint32_t)(0x881100u));  /* 0087a980 MOV dword ptr [0xa0ae18],0x881100 */
    c->eip = 0x87a980u; recomp_jump(c, 0x87a98au); return;
}

void fn_0087a98a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a98a RET */
}

void fn_0087a98b(X86 *RECOMP_CTX c) {
    wr32(0xa0b2f8u, (uint32_t)(0x881100u));  /* 0087a98b MOV dword ptr [0xa0b2f8],0x881100 */
    c->eip = 0x87a98bu; recomp_jump(c, 0x87a995u); return;
}

void fn_0087a995(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a995 RET */
}

void fn_0087a996(X86 *RECOMP_CTX c) {
    wr32(0xa09390u, (uint32_t)(0x881100u));  /* 0087a996 MOV dword ptr [0xa09390],0x881100 */
    c->eip = 0x87a996u; recomp_jump(c, 0x87a9a0u); return;
}

void fn_0087a9a0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a9a0 RET */
}

void fn_0087a9a1(X86 *RECOMP_CTX c) {
    wr32(0xa0af68u, (uint32_t)(0x881100u));  /* 0087a9a1 MOV dword ptr [0xa0af68],0x881100 */
    c->eip = 0x87a9a1u; recomp_jump(c, 0x87a9abu); return;
}

void fn_0087a9ab(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a9ab RET */
}

void fn_0087a9ac(X86 *RECOMP_CTX c) {
    wr32(0xa09860u, (uint32_t)(0x881100u));  /* 0087a9ac MOV dword ptr [0xa09860],0x881100 */
    c->eip = 0x87a9acu; recomp_jump(c, 0x87a9b6u); return;
}

void fn_0087a9b6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a9b6 RET */
}

void fn_0087a9b7(X86 *RECOMP_CTX c) {
    wr32(0xa0a950u, (uint32_t)(0x881100u));  /* 0087a9b7 MOV dword ptr [0xa0a950],0x881100 */
    c->eip = 0x87a9b7u; recomp_jump(c, 0x87a9c1u); return;
}

void fn_0087a9c1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a9c1 RET */
}

void fn_0087a9c2(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0bd6cu;  /* 0087a9c2 MOV ECX,0xa0bd6c */
    c->eip = 0x87a9c2u; recomp_jump(c, 0x87a9c7u); return;
}

void fn_0087a9c7(X86 *RECOMP_CTX c) {
L_0087a9c7: ;
    {   /* 0087a9c7 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87a9c7u && t_ < 0x87a9cdu) {
        switch (t_) {
        case 0x87a9c7u: RECOMP_BACKEDGE(c); goto L_0087a9c7;
        default: break;
        }
        }
        c->eip = 0x87a9c7u; recomp_jump(c, t_); return;
    }
}

void fn_0087a9cd(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0bd88u;  /* 0087a9cd MOV ECX,0xa0bd88 */
    c->eip = 0x87a9cdu; recomp_jump(c, 0x87a9d2u); return;
}

void fn_0087a9d2(X86 *RECOMP_CTX c) {
L_0087a9d2: ;
    {   /* 0087a9d2 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87a9d2u && t_ < 0x87a9d8u) {
        switch (t_) {
        case 0x87a9d2u: RECOMP_BACKEDGE(c); goto L_0087a9d2;
        default: break;
        }
        }
        c->eip = 0x87a9d2u; recomp_jump(c, t_); return;
    }
}

void fn_0087a9d8(X86 *RECOMP_CTX c) {
    wr32(0xa09de0u, (uint32_t)(0x881100u));  /* 0087a9d8 MOV dword ptr [0xa09de0],0x881100 */
    c->eip = 0x87a9d8u; recomp_jump(c, 0x87a9e2u); return;
}

void fn_0087a9e2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a9e2 RET */
}

void fn_0087a9e3(X86 *RECOMP_CTX c) {
    wr32(0xa0a2a0u, (uint32_t)(0x881100u));  /* 0087a9e3 MOV dword ptr [0xa0a2a0],0x881100 */
    c->eip = 0x87a9e3u; recomp_jump(c, 0x87a9edu); return;
}

void fn_0087a9ed(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087a9ed RET */
}

void fn_0087a9ee(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0a548u;  /* 0087a9ee MOV ECX,0xa0a548 */
    c->eip = 0x87a9eeu; recomp_jump(c, 0x87a9f3u); return;
}

void fn_0087a9f3(X86 *RECOMP_CTX c) {
    c->eip = 0x87a9f3u; recomp_jump(c, 0x68f7f8u); return;  /* 0087a9f3 JMP 0x68f7f8 */
}

void fn_0087a9f8(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa09f30u;  /* 0087a9f8 MOV ECX,0xa09f30 */
    c->eip = 0x87a9f8u; recomp_jump(c, 0x87a9fdu); return;
}

void fn_0087a9fd(X86 *RECOMP_CTX c) {
    c->eip = 0x87a9fdu; recomp_jump(c, 0x68f7f8u); return;  /* 0087a9fd JMP 0x68f7f8 */
}

void fn_0087aa02(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0bdacu;  /* 0087aa02 MOV ECX,0xa0bdac */
    c->eip = 0x87aa02u; recomp_jump(c, 0x87aa07u); return;
}

void fn_0087aa07(X86 *RECOMP_CTX c) {
L_0087aa07: ;
    {   /* 0087aa07 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87aa07u && t_ < 0x87aa0du) {
        switch (t_) {
        case 0x87aa07u: RECOMP_BACKEDGE(c); goto L_0087aa07;
        default: break;
        }
        }
        c->eip = 0x87aa07u; recomp_jump(c, t_); return;
    }
}

void fn_0087aa0d(X86 *RECOMP_CTX c) {
    wr32(0xa09b20u, (uint32_t)(0x881100u));  /* 0087aa0d MOV dword ptr [0xa09b20],0x881100 */
    c->eip = 0x87aa0du; recomp_jump(c, 0x87aa17u); return;
}

void fn_0087aa17(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087aa17 RET */
}

void fn_0087aa18(X86 *RECOMP_CTX c) {
    wr32(0xa0a800u, (uint32_t)(0x881100u));  /* 0087aa18 MOV dword ptr [0xa0a800],0x881100 */
    c->eip = 0x87aa18u; recomp_jump(c, 0x87aa22u); return;
}

void fn_0087aa22(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087aa22 RET */
}

void fn_0087aa23(X86 *RECOMP_CTX c) {
    wr32(0xa0b8e0u, (uint32_t)(0x881100u));  /* 0087aa23 MOV dword ptr [0xa0b8e0],0x881100 */
    c->eip = 0x87aa23u; recomp_jump(c, 0x87aa2du); return;
}

void fn_0087aa2d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087aa2d RET */
}

void fn_0087aa2e(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa09168u;  /* 0087aa2e MOV ECX,0xa09168 */
    c->eip = 0x87aa2eu; recomp_jump(c, 0x87aa33u); return;
}

void fn_0087aa33(X86 *RECOMP_CTX c) {
    c->eip = 0x87aa33u; recomp_jump(c, 0x68f7f8u); return;  /* 0087aa33 JMP 0x68f7f8 */
}

void fn_0087aa38(X86 *RECOMP_CTX c) {
    wr32(0xa0b250u, (uint32_t)(0x881100u));  /* 0087aa38 MOV dword ptr [0xa0b250],0x881100 */
    c->eip = 0x87aa38u; recomp_jump(c, 0x87aa42u); return;
}

void fn_0087aa42(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087aa42 RET */
}

void fn_0087aa43(X86 *RECOMP_CTX c) {
    wr32(0xa0baf0u, (uint32_t)(0x881100u));  /* 0087aa43 MOV dword ptr [0xa0baf0],0x881100 */
    c->eip = 0x87aa43u; recomp_jump(c, 0x87aa4du); return;
}

void fn_0087aa4d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087aa4d RET */
}

void fn_0087aa4e(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa09380u;  /* 0087aa4e MOV ECX,0xa09380 */
    c->eip = 0x87aa4eu; recomp_jump(c, 0x87aa53u); return;
}

void fn_0087aa53(X86 *RECOMP_CTX c) {
    c->eip = 0x87aa53u; recomp_jump(c, 0x6ac0c2u); return;  /* 0087aa53 JMP 0x6ac0c2 */
}

void fn_0087aa58(X86 *RECOMP_CTX c) {
    wr32(0xa0be00u, (uint32_t)(0x881100u));  /* 0087aa58 MOV dword ptr [0xa0be00],0x881100 */
    c->eip = 0x87aa58u; recomp_jump(c, 0x87aa62u); return;
}

void fn_0087aa62(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087aa62 RET */
}

void fn_0087aa63(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0bdecu;  /* 0087aa63 MOV ECX,0xa0bdec */
    c->eip = 0x87aa63u; recomp_jump(c, 0x87aa68u); return;
}

void fn_0087aa68(X86 *RECOMP_CTX c) {
    c->eip = 0x87aa68u; recomp_jump(c, 0x6ac0c2u); return;  /* 0087aa68 JMP 0x6ac0c2 */
}

void fn_0087aa6d(X86 *RECOMP_CTX c) {
    wr32(0xa0bec0u, (uint32_t)(0x881100u));  /* 0087aa6d MOV dword ptr [0xa0bec0],0x881100 */
    c->eip = 0x87aa6du; recomp_jump(c, 0x87aa77u); return;
}

void fn_0087aa77(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087aa77 RET */
}

void fn_0087aa78(X86 *RECOMP_CTX c) {
    wr32(0xa0bf68u, (uint32_t)(0x881100u));  /* 0087aa78 MOV dword ptr [0xa0bf68],0x881100 */
    c->eip = 0x87aa78u; recomp_jump(c, 0x87aa82u); return;
}

void fn_0087aa82(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087aa82 RET */
}

void fn_0087aa83(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0beb0u;  /* 0087aa83 MOV ECX,0xa0beb0 */
    c->eip = 0x87aa83u; recomp_jump(c, 0x87aa88u); return;
}

void fn_0087aa88(X86 *RECOMP_CTX c) {
    c->eip = 0x87aa88u; recomp_jump(c, 0x6ac0c2u); return;  /* 0087aa88 JMP 0x6ac0c2 */
}

void fn_0087aa8d(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0c018u;  /* 0087aa8d MOV ECX,0xa0c018 */
    c->eip = 0x87aa8du; recomp_jump(c, 0x87aa92u); return;
}

void fn_0087aa92(X86 *RECOMP_CTX c) {
    c->eip = 0x87aa92u; recomp_jump(c, 0x6ac0c2u); return;  /* 0087aa92 JMP 0x6ac0c2 */
}

void fn_0087aa97(X86 *RECOMP_CTX c) {
    wr32(0xa0ed70u, (uint32_t)(0x881100u));  /* 0087aa97 MOV dword ptr [0xa0ed70],0x881100 */
    c->eip = 0x87aa97u; recomp_jump(c, 0x87aaa1u); return;
}

void fn_0087aaa1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087aaa1 RET */
}

void fn_0087aaa2(X86 *RECOMP_CTX c) {
    wr32(0xa0f190u, (uint32_t)(0x881100u));  /* 0087aaa2 MOV dword ptr [0xa0f190],0x881100 */
    c->eip = 0x87aaa2u; recomp_jump(c, 0x87aaacu); return;
}

void fn_0087aaac(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087aaac RET */
}

void fn_0087aaad(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0d010u;  /* 0087aaad MOV ECX,0xa0d010 */
    c->eip = 0x87aaadu; recomp_jump(c, 0x87aab2u); return;
}

void fn_0087aab2(X86 *RECOMP_CTX c) {
    c->eip = 0x87aab2u; recomp_jump(c, 0x68f7f8u); return;  /* 0087aab2 JMP 0x68f7f8 */
}

void fn_0087aab7(X86 *RECOMP_CTX c) {
    wr32(0xa0cd58u, (uint32_t)(0x881100u));  /* 0087aab7 MOV dword ptr [0xa0cd58],0x881100 */
    c->eip = 0x87aab7u; recomp_jump(c, 0x87aac1u); return;
}

void fn_0087aac1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087aac1 RET */
}

void fn_0087aac2(X86 *RECOMP_CTX c) {
    wr32(0xa0e698u, (uint32_t)(0x881100u));  /* 0087aac2 MOV dword ptr [0xa0e698],0x881100 */
    c->eip = 0x87aac2u; recomp_jump(c, 0x87aaccu); return;
}

void fn_0087aacc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087aacc RET */
}

void fn_0087aacd(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0e308u;  /* 0087aacd MOV ECX,0xa0e308 */
    c->eip = 0x87aacdu; recomp_jump(c, 0x87aad2u); return;
}

void fn_0087aad2(X86 *RECOMP_CTX c) {
    c->eip = 0x87aad2u; recomp_jump(c, 0x68f7f8u); return;  /* 0087aad2 JMP 0x68f7f8 */
}

void fn_0087aad7(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0e518u;  /* 0087aad7 MOV ECX,0xa0e518 */
    c->eip = 0x87aad7u; recomp_jump(c, 0x87aadcu); return;
}

void fn_0087aadc(X86 *RECOMP_CTX c) {
    c->eip = 0x87aadcu; recomp_jump(c, 0x68f7f8u); return;  /* 0087aadc JMP 0x68f7f8 */
}

void fn_0087aae1(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0f2e0u;  /* 0087aae1 MOV ECX,0xa0f2e0 */
    c->eip = 0x87aae1u; recomp_jump(c, 0x87aae6u); return;
}

void fn_0087aae6(X86 *RECOMP_CTX c) {
    c->eip = 0x87aae6u; recomp_jump(c, 0x68f7f8u); return;  /* 0087aae6 JMP 0x68f7f8 */
}

void fn_0087aaeb(X86 *RECOMP_CTX c) {
    wr32(0xa0e7e8u, (uint32_t)(0x881100u));  /* 0087aaeb MOV dword ptr [0xa0e7e8],0x881100 */
    c->eip = 0x87aaebu; recomp_jump(c, 0x87aaf5u); return;
}

void fn_0087aaf5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087aaf5 RET */
}

void fn_0087aaf6(X86 *RECOMP_CTX c) {
    wr32(0xa0e740u, (uint32_t)(0x881100u));  /* 0087aaf6 MOV dword ptr [0xa0e740],0x881100 */
    c->eip = 0x87aaf6u; recomp_jump(c, 0x87ab00u); return;
}

void fn_0087ab00(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ab00 RET */
}

void fn_0087ab01(X86 *RECOMP_CTX c) {
    wr32(0xa0e048u, (uint32_t)(0x881100u));  /* 0087ab01 MOV dword ptr [0xa0e048],0x881100 */
    c->eip = 0x87ab01u; recomp_jump(c, 0x87ab0bu); return;
}

void fn_0087ab0b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ab0b RET */
}

void fn_0087ab0c(X86 *RECOMP_CTX c) {
    wr32(0xa0dfa0u, (uint32_t)(0x881100u));  /* 0087ab0c MOV dword ptr [0xa0dfa0],0x881100 */
    c->eip = 0x87ab0cu; recomp_jump(c, 0x87ab16u); return;
}

void fn_0087ab16(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ab16 RET */
}

void fn_0087ab17(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0c090u;  /* 0087ab17 MOV ECX,0xa0c090 */
    c->eip = 0x87ab17u; recomp_jump(c, 0x87ab1cu); return;
}

void fn_0087ab1c(X86 *RECOMP_CTX c) {
L_0087ab1c: ;
    {   /* 0087ab1c JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87ab1cu && t_ < 0x87ab22u) {
        switch (t_) {
        case 0x87ab1cu: RECOMP_BACKEDGE(c); goto L_0087ab1c;
        default: break;
        }
        }
        c->eip = 0x87ab1cu; recomp_jump(c, t_); return;
    }
}

void fn_0087ab22(X86 *RECOMP_CTX c) {
    wr32(0xa0daf0u, (uint32_t)(0x881100u));  /* 0087ab22 MOV dword ptr [0xa0daf0],0x881100 */
    c->eip = 0x87ab22u; recomp_jump(c, 0x87ab2cu); return;
}

void fn_0087ab2c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ab2c RET */
}

void fn_0087ab2d(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0c0b0u;  /* 0087ab2d MOV ECX,0xa0c0b0 */
    c->eip = 0x87ab2du; recomp_jump(c, 0x87ab32u); return;
}

void fn_0087ab32(X86 *RECOMP_CTX c) {
L_0087ab32: ;
    {   /* 0087ab32 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87ab32u && t_ < 0x87ab38u) {
        switch (t_) {
        case 0x87ab32u: RECOMP_BACKEDGE(c); goto L_0087ab32;
        default: break;
        }
        }
        c->eip = 0x87ab32u; recomp_jump(c, t_); return;
    }
}

void fn_0087ab38(X86 *RECOMP_CTX c) {
    wr32(0xa0d640u, (uint32_t)(0x881100u));  /* 0087ab38 MOV dword ptr [0xa0d640],0x881100 */
    c->eip = 0x87ab38u; recomp_jump(c, 0x87ab42u); return;
}

void fn_0087ab42(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ab42 RET */
}

void fn_0087ab43(X86 *RECOMP_CTX c) {
    wr32(0xa0cca0u, (uint32_t)(0x881100u));  /* 0087ab43 MOV dword ptr [0xa0cca0],0x881100 */
    c->eip = 0x87ab43u; recomp_jump(c, 0x87ab4du); return;
}

void fn_0087ab4d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ab4d RET */
}

void fn_0087ab4e(X86 *RECOMP_CTX c) {
    wr32(0xa0eb70u, (uint32_t)(0x881100u));  /* 0087ab4e MOV dword ptr [0xa0eb70],0x881100 */
    c->eip = 0x87ab4eu; recomp_jump(c, 0x87ab58u); return;
}

void fn_0087ab58(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ab58 RET */
}

void fn_0087ab59(X86 *RECOMP_CTX c) {
    wr32(0xa0c898u, (uint32_t)(0x881100u));  /* 0087ab59 MOV dword ptr [0xa0c898],0x881100 */
    c->eip = 0x87ab59u; recomp_jump(c, 0x87ab63u); return;
}

void fn_0087ab63(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ab63 RET */
}

void fn_0087ab64(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0c0f4u;  /* 0087ab64 MOV ECX,0xa0c0f4 */
    c->eip = 0x87ab64u; recomp_jump(c, 0x87ab69u); return;
}

void fn_0087ab69(X86 *RECOMP_CTX c) {
L_0087ab69: ;
    {   /* 0087ab69 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87ab69u && t_ < 0x87ab6fu) {
        switch (t_) {
        case 0x87ab69u: RECOMP_BACKEDGE(c); goto L_0087ab69;
        default: break;
        }
        }
        c->eip = 0x87ab69u; recomp_jump(c, t_); return;
    }
}

void fn_0087ab6f(X86 *RECOMP_CTX c) {
    wr32(0xa0d790u, (uint32_t)(0x881100u));  /* 0087ab6f MOV dword ptr [0xa0d790],0x881100 */
    c->eip = 0x87ab6fu; recomp_jump(c, 0x87ab79u); return;
}

void fn_0087ab79(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ab79 RET */
}

void fn_0087ab7a(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0f640u;  /* 0087ab7a MOV ECX,0xa0f640 */
    c->eip = 0x87ab7au; recomp_jump(c, 0x87ab7fu); return;
}

void fn_0087ab7f(X86 *RECOMP_CTX c) {
    c->eip = 0x87ab7fu; recomp_jump(c, 0x68f7f8u); return;  /* 0087ab7f JMP 0x68f7f8 */
}

void fn_0087ab84(X86 *RECOMP_CTX c) {
    wr32(0xa0d0d0u, (uint32_t)(0x881100u));  /* 0087ab84 MOV dword ptr [0xa0d0d0],0x881100 */
    c->eip = 0x87ab84u; recomp_jump(c, 0x87ab8eu); return;
}

void fn_0087ab8e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ab8e RET */
}

void fn_0087ab8f(X86 *RECOMP_CTX c) {
    wr32(0xa0ecc8u, (uint32_t)(0x881100u));  /* 0087ab8f MOV dword ptr [0xa0ecc8],0x881100 */
    c->eip = 0x87ab8fu; recomp_jump(c, 0x87ab99u); return;
}

void fn_0087ab99(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ab99 RET */
}

void fn_0087ab9a(X86 *RECOMP_CTX c) {
    wr32(0xa0d4f0u, (uint32_t)(0x881100u));  /* 0087ab9a MOV dword ptr [0xa0d4f0],0x881100 */
    c->eip = 0x87ab9au; recomp_jump(c, 0x87aba4u); return;
}

void fn_0087aba4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087aba4 RET */
}

void fn_0087aba5(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0c12cu;  /* 0087aba5 MOV ECX,0xa0c12c */
    c->eip = 0x87aba5u; recomp_jump(c, 0x87abaau); return;
}

void fn_0087abaa(X86 *RECOMP_CTX c) {
L_0087abaa: ;
    {   /* 0087abaa JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87abaau && t_ < 0x87abb0u) {
        switch (t_) {
        case 0x87abaau: RECOMP_BACKEDGE(c); goto L_0087abaa;
        default: break;
        }
        }
        c->eip = 0x87abaau; recomp_jump(c, t_); return;
    }
}

void fn_0087abb0(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0ef80u;  /* 0087abb0 MOV ECX,0xa0ef80 */
    c->eip = 0x87abb0u; recomp_jump(c, 0x87abb5u); return;
}

void fn_0087abb5(X86 *RECOMP_CTX c) {
    c->eip = 0x87abb5u; recomp_jump(c, 0x68f7f8u); return;  /* 0087abb5 JMP 0x68f7f8 */
}

void fn_0087abba(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0c7d8u;  /* 0087abba MOV ECX,0xa0c7d8 */
    c->eip = 0x87abbau; recomp_jump(c, 0x87abbfu); return;
}

void fn_0087abbf(X86 *RECOMP_CTX c) {
    c->eip = 0x87abbfu; recomp_jump(c, 0x68f7f8u); return;  /* 0087abbf JMP 0x68f7f8 */
}

void fn_0087abc4(X86 *RECOMP_CTX c) {
    wr32(0xa0e470u, (uint32_t)(0x881100u));  /* 0087abc4 MOV dword ptr [0xa0e470],0x881100 */
    c->eip = 0x87abc4u; recomp_jump(c, 0x87abceu); return;
}

void fn_0087abce(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087abce RET */
}

void fn_0087abcf(X86 *RECOMP_CTX c) {
    wr32(0xa0f3a0u, (uint32_t)(0x881100u));  /* 0087abcf MOV dword ptr [0xa0f3a0],0x881100 */
    c->eip = 0x87abcfu; recomp_jump(c, 0x87abd9u); return;
}

void fn_0087abd9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087abd9 RET */
}

void fn_0087abda(X86 *RECOMP_CTX c) {
    wr32(0xa0e3c8u, (uint32_t)(0x881100u));  /* 0087abda MOV dword ptr [0xa0e3c8],0x881100 */
    c->eip = 0x87abdau; recomp_jump(c, 0x87abe4u); return;
}

void fn_0087abe4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087abe4 RET */
}

void fn_0087abe5(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0cbe0u;  /* 0087abe5 MOV ECX,0xa0cbe0 */
    c->eip = 0x87abe5u; recomp_jump(c, 0x87abeau); return;
}

void fn_0087abea(X86 *RECOMP_CTX c) {
    c->eip = 0x87abeau; recomp_jump(c, 0x68f7f8u); return;  /* 0087abea JMP 0x68f7f8 */
}

void fn_0087abef(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0c164u;  /* 0087abef MOV ECX,0xa0c164 */
    c->eip = 0x87abefu; recomp_jump(c, 0x87abf4u); return;
}

void fn_0087abf4(X86 *RECOMP_CTX c) {
L_0087abf4: ;
    {   /* 0087abf4 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87abf4u && t_ < 0x87abfau) {
        switch (t_) {
        case 0x87abf4u: RECOMP_BACKEDGE(c); goto L_0087abf4;
        default: break;
        }
        }
        c->eip = 0x87abf4u; recomp_jump(c, t_); return;
    }
}

void fn_0087abfa(X86 *RECOMP_CTX c) {
    wr32(0xa0d388u, (uint32_t)(0x881100u));  /* 0087abfa MOV dword ptr [0xa0d388],0x881100 */
    c->eip = 0x87abfau; recomp_jump(c, 0x87ac04u); return;
}

void fn_0087ac04(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ac04 RET */
}

void fn_0087ac05(X86 *RECOMP_CTX c) {
    wr32(0xa0c730u, (uint32_t)(0x881100u));  /* 0087ac05 MOV dword ptr [0xa0c730],0x881100 */
    c->eip = 0x87ac05u; recomp_jump(c, 0x87ac0fu); return;
}

void fn_0087ac0f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ac0f RET */
}

void fn_0087ac10(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0dc40u;  /* 0087ac10 MOV ECX,0xa0dc40 */
    c->eip = 0x87ac10u; recomp_jump(c, 0x87ac15u); return;
}

void fn_0087ac15(X86 *RECOMP_CTX c) {
    c->eip = 0x87ac15u; recomp_jump(c, 0x68f7f8u); return;  /* 0087ac15 JMP 0x68f7f8 */
}

void fn_0087ac1a(X86 *RECOMP_CTX c) {
    wr32(0xa0c3e8u, (uint32_t)(0x881100u));  /* 0087ac1a MOV dword ptr [0xa0c3e8],0x881100 */
    c->eip = 0x87ac1au; recomp_jump(c, 0x87ac24u); return;
}

void fn_0087ac24(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ac24 RET */
}

void fn_0087ac25(X86 *RECOMP_CTX c) {
    wr32(0xa0e890u, (uint32_t)(0x881100u));  /* 0087ac25 MOV dword ptr [0xa0e890],0x881100 */
    c->eip = 0x87ac25u; recomp_jump(c, 0x87ac2fu); return;
}

void fn_0087ac2f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ac2f RET */
}

void fn_0087ac30(X86 *RECOMP_CTX c) {
    wr32(0xa0d838u, (uint32_t)(0x881100u));  /* 0087ac30 MOV dword ptr [0xa0d838],0x881100 */
    c->eip = 0x87ac30u; recomp_jump(c, 0x87ac3au); return;
}

void fn_0087ac3a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ac3a RET */
}

void fn_0087ac3b(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0c184u;  /* 0087ac3b MOV ECX,0xa0c184 */
    c->eip = 0x87ac3bu; recomp_jump(c, 0x87ac40u); return;
}

void fn_0087ac40(X86 *RECOMP_CTX c) {
L_0087ac40: ;
    {   /* 0087ac40 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87ac40u && t_ < 0x87ac46u) {
        switch (t_) {
        case 0x87ac40u: RECOMP_BACKEDGE(c); goto L_0087ac40;
        default: break;
        }
        }
        c->eip = 0x87ac40u; recomp_jump(c, t_); return;
    }
}

void fn_0087ac46(X86 *RECOMP_CTX c) {
    wr32(0xa0ec20u, (uint32_t)(0x881100u));  /* 0087ac46 MOV dword ptr [0xa0ec20],0x881100 */
    c->eip = 0x87ac46u; recomp_jump(c, 0x87ac50u); return;
}

void fn_0087ac50(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ac50 RET */
}

void fn_0087ac51(X86 *RECOMP_CTX c) {
    wr32(0xa0d2e0u, (uint32_t)(0x881100u));  /* 0087ac51 MOV dword ptr [0xa0d2e0],0x881100 */
    c->eip = 0x87ac51u; recomp_jump(c, 0x87ac5bu); return;
}

void fn_0087ac5b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ac5b RET */
}

void fn_0087ac5c(X86 *RECOMP_CTX c) {
    wr32(0xa0e0f0u, (uint32_t)(0x881100u));  /* 0087ac5c MOV dword ptr [0xa0e0f0],0x881100 */
    c->eip = 0x87ac5cu; recomp_jump(c, 0x87ac66u); return;
}

void fn_0087ac66(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ac66 RET */
}

void fn_0087ac67(X86 *RECOMP_CTX c) {
    wr32(0xa0d178u, (uint32_t)(0x881100u));  /* 0087ac67 MOV dword ptr [0xa0d178],0x881100 */
    c->eip = 0x87ac67u; recomp_jump(c, 0x87ac71u); return;
}

void fn_0087ac71(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ac71 RET */
}

void fn_0087ac72(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0c1a8u;  /* 0087ac72 MOV ECX,0xa0c1a8 */
    c->eip = 0x87ac72u; recomp_jump(c, 0x87ac77u); return;
}

void fn_0087ac77(X86 *RECOMP_CTX c) {
L_0087ac77: ;
    {   /* 0087ac77 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87ac77u && t_ < 0x87ac7du) {
        switch (t_) {
        case 0x87ac77u: RECOMP_BACKEDGE(c); goto L_0087ac77;
        default: break;
        }
        }
        c->eip = 0x87ac77u; recomp_jump(c, t_); return;
    }
}

void fn_0087ac7d(X86 *RECOMP_CTX c) {
    wr32(0xa0d598u, (uint32_t)(0x881100u));  /* 0087ac7d MOV dword ptr [0xa0d598],0x881100 */
    c->eip = 0x87ac7du; recomp_jump(c, 0x87ac87u); return;
}

void fn_0087ac87(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ac87 RET */
}

void fn_0087ac88(X86 *RECOMP_CTX c) {
    wr32(0xa0eac8u, (uint32_t)(0x881100u));  /* 0087ac88 MOV dword ptr [0xa0eac8],0x881100 */
    c->eip = 0x87ac88u; recomp_jump(c, 0x87ac92u); return;
}

void fn_0087ac92(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ac92 RET */
}

void fn_0087ac93(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0ea08u;  /* 0087ac93 MOV ECX,0xa0ea08 */
    c->eip = 0x87ac93u; recomp_jump(c, 0x87ac98u); return;
}

void fn_0087ac98(X86 *RECOMP_CTX c) {
    c->eip = 0x87ac98u; recomp_jump(c, 0x68f7f8u); return;  /* 0087ac98 JMP 0x68f7f8 */
}

void fn_0087ac9d(X86 *RECOMP_CTX c) {
    wr32(0xa0c490u, (uint32_t)(0x881100u));  /* 0087ac9d MOV dword ptr [0xa0c490],0x881100 */
    c->eip = 0x87ac9du; recomp_jump(c, 0x87aca7u); return;
}

void fn_0087aca7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087aca7 RET */
}

void fn_0087aca8(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0c1c8u;  /* 0087aca8 MOV ECX,0xa0c1c8 */
    c->eip = 0x87aca8u; recomp_jump(c, 0x87acadu); return;
}

void fn_0087acad(X86 *RECOMP_CTX c) {
L_0087acad: ;
    {   /* 0087acad JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87acadu && t_ < 0x87acb3u) {
        switch (t_) {
        case 0x87acadu: RECOMP_BACKEDGE(c); goto L_0087acad;
        default: break;
        }
        }
        c->eip = 0x87acadu; recomp_jump(c, t_); return;
    }
}

void fn_0087acb3(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0d220u;  /* 0087acb3 MOV ECX,0xa0d220 */
    c->eip = 0x87acb3u; recomp_jump(c, 0x87acb8u); return;
}

void fn_0087acb8(X86 *RECOMP_CTX c) {
    c->eip = 0x87acb8u; recomp_jump(c, 0x68f7f8u); return;  /* 0087acb8 JMP 0x68f7f8 */
}

void fn_0087acbd(X86 *RECOMP_CTX c) {
    wr32(0xa0f448u, (uint32_t)(0x881100u));  /* 0087acbd MOV dword ptr [0xa0f448],0x881100 */
    c->eip = 0x87acbdu; recomp_jump(c, 0x87acc7u); return;
}

void fn_0087acc7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087acc7 RET */
}

void fn_0087acc8(X86 *RECOMP_CTX c) {
    wr32(0xa0f238u, (uint32_t)(0x881100u));  /* 0087acc8 MOV dword ptr [0xa0f238],0x881100 */
    c->eip = 0x87acc8u; recomp_jump(c, 0x87acd2u); return;
}

void fn_0087acd2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087acd2 RET */
}

void fn_0087acd3(X86 *RECOMP_CTX c) {
    wr32(0xa0d6e8u, (uint32_t)(0x881100u));  /* 0087acd3 MOV dword ptr [0xa0d6e8],0x881100 */
    c->eip = 0x87acd3u; recomp_jump(c, 0x87acddu); return;
}

void fn_0087acdd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087acdd RET */
}

void fn_0087acde(X86 *RECOMP_CTX c) {
    wr32(0xa0e198u, (uint32_t)(0x881100u));  /* 0087acde MOV dword ptr [0xa0e198],0x881100 */
    c->eip = 0x87acdeu; recomp_jump(c, 0x87ace8u); return;
}

void fn_0087ace8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ace8 RET */
}

void fn_0087ace9(X86 *RECOMP_CTX c) {
    wr32(0xa0f598u, (uint32_t)(0x881100u));  /* 0087ace9 MOV dword ptr [0xa0f598],0x881100 */
    c->eip = 0x87ace9u; recomp_jump(c, 0x87acf3u); return;
}

void fn_0087acf3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087acf3 RET */
}

void fn_0087acf4(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0e5d8u;  /* 0087acf4 MOV ECX,0xa0e5d8 */
    c->eip = 0x87acf4u; recomp_jump(c, 0x87acf9u); return;
}

void fn_0087acf9(X86 *RECOMP_CTX c) {
    c->eip = 0x87acf9u; recomp_jump(c, 0x68f7f8u); return;  /* 0087acf9 JMP 0x68f7f8 */
}

void fn_0087acfe(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0cf50u;  /* 0087acfe MOV ECX,0xa0cf50 */
    c->eip = 0x87acfeu; recomp_jump(c, 0x87ad03u); return;
}

void fn_0087ad03(X86 *RECOMP_CTX c) {
    c->eip = 0x87ad03u; recomp_jump(c, 0x68f7f8u); return;  /* 0087ad03 JMP 0x68f7f8 */
}

void fn_0087ad08(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0ee18u;  /* 0087ad08 MOV ECX,0xa0ee18 */
    c->eip = 0x87ad08u; recomp_jump(c, 0x87ad0du); return;
}

void fn_0087ad0d(X86 *RECOMP_CTX c) {
    c->eip = 0x87ad0du; recomp_jump(c, 0x68f7f8u); return;  /* 0087ad0d JMP 0x68f7f8 */
}

void fn_0087ad12(X86 *RECOMP_CTX c) {
    wr32(0xa0ca90u, (uint32_t)(0x881100u));  /* 0087ad12 MOV dword ptr [0xa0ca90],0x881100 */
    c->eip = 0x87ad12u; recomp_jump(c, 0x87ad1cu); return;
}

void fn_0087ad1c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ad1c RET */
}

void fn_0087ad1d(X86 *RECOMP_CTX c) {
    wr32(0xa0c688u, (uint32_t)(0x881100u));  /* 0087ad1d MOV dword ptr [0xa0c688],0x881100 */
    c->eip = 0x87ad1du; recomp_jump(c, 0x87ad27u); return;
}

void fn_0087ad27(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ad27 RET */
}

void fn_0087ad28(X86 *RECOMP_CTX c) {
    wr32(0xa0eed8u, (uint32_t)(0x881100u));  /* 0087ad28 MOV dword ptr [0xa0eed8],0x881100 */
    c->eip = 0x87ad28u; recomp_jump(c, 0x87ad32u); return;
}

void fn_0087ad32(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ad32 RET */
}

void fn_0087ad33(X86 *RECOMP_CTX c) {
    wr32(0xa0c940u, (uint32_t)(0x881100u));  /* 0087ad33 MOV dword ptr [0xa0c940],0x881100 */
    c->eip = 0x87ad33u; recomp_jump(c, 0x87ad3du); return;
}

void fn_0087ad3d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ad3d RET */
}

void fn_0087ad3e(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0c240u;  /* 0087ad3e MOV ECX,0xa0c240 */
    c->eip = 0x87ad3eu; recomp_jump(c, 0x87ad43u); return;
}

void fn_0087ad43(X86 *RECOMP_CTX c) {
L_0087ad43: ;
    {   /* 0087ad43 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87ad43u && t_ < 0x87ad49u) {
        switch (t_) {
        case 0x87ad43u: RECOMP_BACKEDGE(c); goto L_0087ad43;
        default: break;
        }
        }
        c->eip = 0x87ad43u; recomp_jump(c, t_); return;
    }
}

void fn_0087ad49(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0c25cu;  /* 0087ad49 MOV ECX,0xa0c25c */
    c->eip = 0x87ad49u; recomp_jump(c, 0x87ad4eu); return;
}

void fn_0087ad4e(X86 *RECOMP_CTX c) {
L_0087ad4e: ;
    {   /* 0087ad4e JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87ad4eu && t_ < 0x87ad54u) {
        switch (t_) {
        case 0x87ad4eu: RECOMP_BACKEDGE(c); goto L_0087ad4e;
        default: break;
        }
        }
        c->eip = 0x87ad4eu; recomp_jump(c, t_); return;
    }
}

void fn_0087ad54(X86 *RECOMP_CTX c) {
    wr32(0xa0def8u, (uint32_t)(0x881100u));  /* 0087ad54 MOV dword ptr [0xa0def8],0x881100 */
    c->eip = 0x87ad54u; recomp_jump(c, 0x87ad5eu); return;
}

void fn_0087ad5e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ad5e RET */
}

void fn_0087ad5f(X86 *RECOMP_CTX c) {
    wr32(0xa0c5e0u, (uint32_t)(0x881100u));  /* 0087ad5f MOV dword ptr [0xa0c5e0],0x881100 */
    c->eip = 0x87ad5fu; recomp_jump(c, 0x87ad69u); return;
}

void fn_0087ad69(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ad69 RET */
}

void fn_0087ad6a(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0c280u;  /* 0087ad6a MOV ECX,0xa0c280 */
    c->eip = 0x87ad6au; recomp_jump(c, 0x87ad6fu); return;
}

void fn_0087ad6f(X86 *RECOMP_CTX c) {
L_0087ad6f: ;
    {   /* 0087ad6f JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87ad6fu && t_ < 0x87ad75u) {
        switch (t_) {
        case 0x87ad6fu: RECOMP_BACKEDGE(c); goto L_0087ad6f;
        default: break;
        }
        }
        c->eip = 0x87ad6fu; recomp_jump(c, t_); return;
    }
}

void fn_0087ad75(X86 *RECOMP_CTX c) {
    wr32(0xa0f4f0u, (uint32_t)(0x881100u));  /* 0087ad75 MOV dword ptr [0xa0f4f0],0x881100 */
    c->eip = 0x87ad75u; recomp_jump(c, 0x87ad7fu); return;
}

void fn_0087ad7f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ad7f RET */
}

void fn_0087ad80(X86 *RECOMP_CTX c) {
    wr32(0xa0dda8u, (uint32_t)(0x881100u));  /* 0087ad80 MOV dword ptr [0xa0dda8],0x881100 */
    c->eip = 0x87ad80u; recomp_jump(c, 0x87ad8au); return;
}

void fn_0087ad8a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ad8a RET */
}

void fn_0087ad8b(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0c2a4u;  /* 0087ad8b MOV ECX,0xa0c2a4 */
    c->eip = 0x87ad8bu; recomp_jump(c, 0x87ad90u); return;
}

void fn_0087ad90(X86 *RECOMP_CTX c) {
L_0087ad90: ;
    {   /* 0087ad90 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87ad90u && t_ < 0x87ad96u) {
        switch (t_) {
        case 0x87ad90u: RECOMP_BACKEDGE(c); goto L_0087ad90;
        default: break;
        }
        }
        c->eip = 0x87ad90u; recomp_jump(c, t_); return;
    }
}

void fn_0087ad96(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0c2c0u;  /* 0087ad96 MOV ECX,0xa0c2c0 */
    c->eip = 0x87ad96u; recomp_jump(c, 0x87ad9bu); return;
}

void fn_0087ad9b(X86 *RECOMP_CTX c) {
L_0087ad9b: ;
    {   /* 0087ad9b JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87ad9bu && t_ < 0x87ada1u) {
        switch (t_) {
        case 0x87ad9bu: RECOMP_BACKEDGE(c); goto L_0087ad9b;
        default: break;
        }
        }
        c->eip = 0x87ad9bu; recomp_jump(c, t_); return;
    }
}

void fn_0087ada1(X86 *RECOMP_CTX c) {
    wr32(0xa0cea8u, (uint32_t)(0x881100u));  /* 0087ada1 MOV dword ptr [0xa0cea8],0x881100 */
    c->eip = 0x87ada1u; recomp_jump(c, 0x87adabu); return;
}

void fn_0087adab(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087adab RET */
}

void fn_0087adac(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0d988u;  /* 0087adac MOV ECX,0xa0d988 */
    c->eip = 0x87adacu; recomp_jump(c, 0x87adb1u); return;
}

void fn_0087adb1(X86 *RECOMP_CTX c) {
    c->eip = 0x87adb1u; recomp_jump(c, 0x68f7f8u); return;  /* 0087adb1 JMP 0x68f7f8 */
}

void fn_0087adb6(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0d430u;  /* 0087adb6 MOV ECX,0xa0d430 */
    c->eip = 0x87adb6u; recomp_jump(c, 0x87adbbu); return;
}

void fn_0087adbb(X86 *RECOMP_CTX c) {
    c->eip = 0x87adbbu; recomp_jump(c, 0x68f7f8u); return;  /* 0087adbb JMP 0x68f7f8 */
}

void fn_0087adc0(X86 *RECOMP_CTX c) {
    wr32(0xa0ce00u, (uint32_t)(0x881100u));  /* 0087adc0 MOV dword ptr [0xa0ce00],0x881100 */
    c->eip = 0x87adc0u; recomp_jump(c, 0x87adcau); return;
}

void fn_0087adca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087adca RET */
}

void fn_0087adcb(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0e240u;  /* 0087adcb MOV ECX,0xa0e240 */
    c->eip = 0x87adcbu; recomp_jump(c, 0x87add0u); return;
}

void fn_0087add0(X86 *RECOMP_CTX c) {
    c->eip = 0x87add0u; recomp_jump(c, 0x68f7f8u); return;  /* 0087add0 JMP 0x68f7f8 */
}

void fn_0087add5(X86 *RECOMP_CTX c) {
    wr32(0xa0f0e8u, (uint32_t)(0x881100u));  /* 0087add5 MOV dword ptr [0xa0f0e8],0x881100 */
    c->eip = 0x87add5u; recomp_jump(c, 0x87addfu); return;
}

void fn_0087addf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087addf RET */
}

void fn_0087ade0(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0e938u;  /* 0087ade0 MOV ECX,0xa0e938 */
    c->eip = 0x87ade0u; recomp_jump(c, 0x87ade5u); return;
}

void fn_0087ade5(X86 *RECOMP_CTX c) {
    c->eip = 0x87ade5u; recomp_jump(c, 0x68f7f8u); return;  /* 0087ade5 JMP 0x68f7f8 */
}

void fn_0087adea(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0c2e0u;  /* 0087adea MOV ECX,0xa0c2e0 */
    c->eip = 0x87adeau; recomp_jump(c, 0x87adefu); return;
}

void fn_0087adef(X86 *RECOMP_CTX c) {
L_0087adef: ;
    {   /* 0087adef JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87adefu && t_ < 0x87adf5u) {
        switch (t_) {
        case 0x87adefu: RECOMP_BACKEDGE(c); goto L_0087adef;
        default: break;
        }
        }
        c->eip = 0x87adefu; recomp_jump(c, t_); return;
    }
}

void fn_0087adf5(X86 *RECOMP_CTX c) {
    wr32(0xa0c9e8u, (uint32_t)(0x881100u));  /* 0087adf5 MOV dword ptr [0xa0c9e8],0x881100 */
    c->eip = 0x87adf5u; recomp_jump(c, 0x87adffu); return;
}

void fn_0087adff(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087adff RET */
}

void fn_0087ae00(X86 *RECOMP_CTX c) {
    wr32(0xa0cb38u, (uint32_t)(0x881100u));  /* 0087ae00 MOV dword ptr [0xa0cb38],0x881100 */
    c->eip = 0x87ae00u; recomp_jump(c, 0x87ae0au); return;
}

void fn_0087ae0a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ae0a RET */
}

void fn_0087ae0b(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0c304u;  /* 0087ae0b MOV ECX,0xa0c304 */
    c->eip = 0x87ae0bu; recomp_jump(c, 0x87ae10u); return;
}

void fn_0087ae10(X86 *RECOMP_CTX c) {
L_0087ae10: ;
    {   /* 0087ae10 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87ae10u && t_ < 0x87ae16u) {
        switch (t_) {
        case 0x87ae10u: RECOMP_BACKEDGE(c); goto L_0087ae10;
        default: break;
        }
        }
        c->eip = 0x87ae10u; recomp_jump(c, t_); return;
    }
}

void fn_0087ae16(X86 *RECOMP_CTX c) {
    wr32(0xa0f040u, (uint32_t)(0x881100u));  /* 0087ae16 MOV dword ptr [0xa0f040],0x881100 */
    c->eip = 0x87ae16u; recomp_jump(c, 0x87ae20u); return;
}

void fn_0087ae20(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ae20 RET */
}

void fn_0087ae21(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0c324u;  /* 0087ae21 MOV ECX,0xa0c324 */
    c->eip = 0x87ae21u; recomp_jump(c, 0x87ae26u); return;
}

void fn_0087ae26(X86 *RECOMP_CTX c) {
L_0087ae26: ;
    {   /* 0087ae26 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87ae26u && t_ < 0x87ae2cu) {
        switch (t_) {
        case 0x87ae26u: RECOMP_BACKEDGE(c); goto L_0087ae26;
        default: break;
        }
        }
        c->eip = 0x87ae26u; recomp_jump(c, t_); return;
    }
}

void fn_0087ae2c(X86 *RECOMP_CTX c) {
    wr32(0xa0dd00u, (uint32_t)(0x881100u));  /* 0087ae2c MOV dword ptr [0xa0dd00],0x881100 */
    c->eip = 0x87ae2cu; recomp_jump(c, 0x87ae36u); return;
}

void fn_0087ae36(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ae36 RET */
}

void fn_0087ae37(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0c344u;  /* 0087ae37 MOV ECX,0xa0c344 */
    c->eip = 0x87ae37u; recomp_jump(c, 0x87ae3cu); return;
}

void fn_0087ae3c(X86 *RECOMP_CTX c) {
L_0087ae3c: ;
    {   /* 0087ae3c JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87ae3cu && t_ < 0x87ae42u) {
        switch (t_) {
        case 0x87ae3cu: RECOMP_BACKEDGE(c); goto L_0087ae3c;
        default: break;
        }
        }
        c->eip = 0x87ae3cu; recomp_jump(c, t_); return;
    }
}

void fn_0087ae42(X86 *RECOMP_CTX c) {
    wr32(0xa0d8e0u, (uint32_t)(0x881100u));  /* 0087ae42 MOV dword ptr [0xa0d8e0],0x881100 */
    c->eip = 0x87ae42u; recomp_jump(c, 0x87ae4cu); return;
}

void fn_0087ae4c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ae4c RET */
}

void fn_0087ae4d(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0c364u;  /* 0087ae4d MOV ECX,0xa0c364 */
    c->eip = 0x87ae4du; recomp_jump(c, 0x87ae52u); return;
}

void fn_0087ae52(X86 *RECOMP_CTX c) {
L_0087ae52: ;
    {   /* 0087ae52 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87ae52u && t_ < 0x87ae58u) {
        switch (t_) {
        case 0x87ae52u: RECOMP_BACKEDGE(c); goto L_0087ae52;
        default: break;
        }
        }
        c->eip = 0x87ae52u; recomp_jump(c, t_); return;
    }
}

void fn_0087ae58(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0c380u;  /* 0087ae58 MOV ECX,0xa0c380 */
    c->eip = 0x87ae58u; recomp_jump(c, 0x87ae5du); return;
}

void fn_0087ae5d(X86 *RECOMP_CTX c) {
L_0087ae5d: ;
    {   /* 0087ae5d JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87ae5du && t_ < 0x87ae63u) {
        switch (t_) {
        case 0x87ae5du: RECOMP_BACKEDGE(c); goto L_0087ae5d;
        default: break;
        }
        }
        c->eip = 0x87ae5du; recomp_jump(c, t_); return;
    }
}

void fn_0087ae63(X86 *RECOMP_CTX c) {
    wr32(0xa0c538u, (uint32_t)(0x881100u));  /* 0087ae63 MOV dword ptr [0xa0c538],0x881100 */
    c->eip = 0x87ae63u; recomp_jump(c, 0x87ae6du); return;
}

void fn_0087ae6d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ae6d RET */
}

void fn_0087ae6e(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0c3a0u;  /* 0087ae6e MOV ECX,0xa0c3a0 */
    c->eip = 0x87ae6eu; recomp_jump(c, 0x87ae73u); return;
}

void fn_0087ae73(X86 *RECOMP_CTX c) {
L_0087ae73: ;
    {   /* 0087ae73 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87ae73u && t_ < 0x87ae79u) {
        switch (t_) {
        case 0x87ae73u: RECOMP_BACKEDGE(c); goto L_0087ae73;
        default: break;
        }
        }
        c->eip = 0x87ae73u; recomp_jump(c, t_); return;
    }
}

void fn_0087ae79(X86 *RECOMP_CTX c) {
    wr32(0xa0de50u, (uint32_t)(0x881100u));  /* 0087ae79 MOV dword ptr [0xa0de50],0x881100 */
    c->eip = 0x87ae79u; recomp_jump(c, 0x87ae83u); return;
}

void fn_0087ae83(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ae83 RET */
}

void fn_0087ae84(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0c3c0u;  /* 0087ae84 MOV ECX,0xa0c3c0 */
    c->eip = 0x87ae84u; recomp_jump(c, 0x87ae89u); return;
}

void fn_0087ae89(X86 *RECOMP_CTX c) {
L_0087ae89: ;
    {   /* 0087ae89 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87ae89u && t_ < 0x87ae8fu) {
        switch (t_) {
        case 0x87ae89u: RECOMP_BACKEDGE(c); goto L_0087ae89;
        default: break;
        }
        }
        c->eip = 0x87ae89u; recomp_jump(c, t_); return;
    }
}

void fn_0087ae8f(X86 *RECOMP_CTX c) {
    wr32(0xa0da48u, (uint32_t)(0x881100u));  /* 0087ae8f MOV dword ptr [0xa0da48],0x881100 */
    c->eip = 0x87ae8fu; recomp_jump(c, 0x87ae99u); return;
}

void fn_0087ae99(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ae99 RET */
}

void fn_0087ae9a(X86 *RECOMP_CTX c) {
    wr32(0xa0db98u, (uint32_t)(0x881100u));  /* 0087ae9a MOV dword ptr [0xa0db98],0x881100 */
    c->eip = 0x87ae9au; recomp_jump(c, 0x87aea4u); return;
}

void fn_0087aea4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087aea4 RET */
}

void fn_0087aea5(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0e9f8u;  /* 0087aea5 MOV ECX,0xa0e9f8 */
    c->eip = 0x87aea5u; recomp_jump(c, 0x87aeaau); return;
}

void fn_0087aeaa(X86 *RECOMP_CTX c) {
    c->eip = 0x87aeaau; recomp_jump(c, 0x6ac0c2u); return;  /* 0087aeaa JMP 0x6ac0c2 */
}

void fn_0087aeb0(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0f794u;  /* 0087aeb0 MOV ECX,0xa0f794 */
    c->eip = 0x87aeb0u; recomp_jump(c, 0x87aeb5u); return;
}

void fn_0087aeb5(X86 *RECOMP_CTX c) {
L_0087aeb5: ;
    {   /* 0087aeb5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87aeb5u && t_ < 0x87aebbu) {
        switch (t_) {
        case 0x87aeb5u: RECOMP_BACKEDGE(c); goto L_0087aeb5;
        default: break;
        }
        }
        c->eip = 0x87aeb5u; recomp_jump(c, t_); return;
    }
}

void fn_0087aec0(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0f778u;  /* 0087aec0 MOV ECX,0xa0f778 */
    c->eip = 0x87aec0u; recomp_jump(c, 0x87aec5u); return;
}

void fn_0087aec5(X86 *RECOMP_CTX c) {
L_0087aec5: ;
    {   /* 0087aec5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87aec5u && t_ < 0x87aecbu) {
        switch (t_) {
        case 0x87aec5u: RECOMP_BACKEDGE(c); goto L_0087aec5;
        default: break;
        }
        }
        c->eip = 0x87aec5u; recomp_jump(c, t_); return;
    }
}

void fn_0087aed0(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0f7d4u;  /* 0087aed0 MOV ECX,0xa0f7d4 */
    c->eip = 0x87aed0u; recomp_jump(c, 0x87aed5u); return;
}

void fn_0087aed5(X86 *RECOMP_CTX c) {
L_0087aed5: ;
    {   /* 0087aed5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87aed5u && t_ < 0x87aedbu) {
        switch (t_) {
        case 0x87aed5u: RECOMP_BACKEDGE(c); goto L_0087aed5;
        default: break;
        }
        }
        c->eip = 0x87aed5u; recomp_jump(c, t_); return;
    }
}

void fn_0087aee0(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0f7f4u;  /* 0087aee0 MOV ECX,0xa0f7f4 */
    c->eip = 0x87aee0u; recomp_jump(c, 0x87aee5u); return;
}

void fn_0087aee5(X86 *RECOMP_CTX c) {
L_0087aee5: ;
    {   /* 0087aee5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87aee5u && t_ < 0x87aeebu) {
        switch (t_) {
        case 0x87aee5u: RECOMP_BACKEDGE(c); goto L_0087aee5;
        default: break;
        }
        }
        c->eip = 0x87aee5u; recomp_jump(c, t_); return;
    }
}

void fn_0087aef0(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa0f818u;  /* 0087aef0 MOV ECX,0xa0f818 */
    c->eip = 0x87aef0u; recomp_jump(c, 0x87aef5u); return;
}

void fn_0087aef5(X86 *RECOMP_CTX c) {
L_0087aef5: ;
    {   /* 0087aef5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87aef5u && t_ < 0x87aefbu) {
        switch (t_) {
        case 0x87aef5u: RECOMP_BACKEDGE(c); goto L_0087aef5;
        default: break;
        }
        }
        c->eip = 0x87aef5u; recomp_jump(c, t_); return;
    }
}

void fn_0087af00(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1085cu;  /* 0087af00 MOV ECX,0xa1085c */
    c->eip = 0x87af00u; recomp_jump(c, 0x87af05u); return;
}

void fn_0087af05(X86 *RECOMP_CTX c) {
L_0087af05: ;
    {   /* 0087af05 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87af05u && t_ < 0x87af0bu) {
        switch (t_) {
        case 0x87af05u: RECOMP_BACKEDGE(c); goto L_0087af05;
        default: break;
        }
        }
        c->eip = 0x87af05u; recomp_jump(c, t_); return;
    }
}

void fn_0087af10(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa10840u;  /* 0087af10 MOV ECX,0xa10840 */
    c->eip = 0x87af10u; recomp_jump(c, 0x87af15u); return;
}

void fn_0087af15(X86 *RECOMP_CTX c) {
L_0087af15: ;
    {   /* 0087af15 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87af15u && t_ < 0x87af1bu) {
        switch (t_) {
        case 0x87af15u: RECOMP_BACKEDGE(c); goto L_0087af15;
        default: break;
        }
        }
        c->eip = 0x87af15u; recomp_jump(c, t_); return;
    }
}

void fn_0087af20(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0xa1083cu);  /* 0087af20 MOV ECX,dword ptr [0xa1083c] */
    c->eip = 0x87af20u; recomp_jump(c, 0x87af26u); return;
}

void fn_0087af26(X86 *RECOMP_CTX c) {
    {   /* 0087af26 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x87af26u; recomp_jump(c, 0x87af28u); return;
}

void fn_0087af28(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x87af28u; recomp_jump(c, 0x87af2fu); return; }  /* 0087af28 JE 0x87af2f */
    c->eip = 0x87af28u; recomp_jump(c, 0x87af2au); return;
}

void fn_0087af2a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0087af2a MOV EAX,dword ptr [ECX] */
    c->eip = 0x87af2au; recomp_jump(c, 0x87af2cu); return;
}

void fn_0087af2c(X86 *RECOMP_CTX c) {
    {   /* 0087af2c CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x87af2fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87af2cu; recomp_jump(c, 0x87af2fu); return;
}

void fn_0087af2f(X86 *RECOMP_CTX c) {
    {   /* 0087af2f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87af2fu; recomp_jump(c, 0x87af30u); return;
}

void fn_0087af30(X86 *RECOMP_CTX c) {
    {   /* 0087af30 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87af30u; recomp_jump(c, 0x87af31u); return;
}

void fn_0087af31(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa1083cu;  /* 0087af31 MOV ESI,0xa1083c */
    c->eip = 0x87af31u; recomp_jump(c, 0x87af36u); return;
}

void fn_0087af36(X86 *RECOMP_CTX c) {
    c->r[7] = 0x80u;  /* 0087af36 MOV EDI,0x80 */
    c->eip = 0x87af36u; recomp_jump(c, 0x87af3bu); return;
}

void fn_0087af3b(X86 *RECOMP_CTX c) {
    c->eip = 0x87af3bu; recomp_jump(c, 0x87af40u); return;  /* 0087af3b JMP 0x87af40 */
}

void fn_0087af40(X86 *RECOMP_CTX c) {
    {   /* 0087af40 SUB ESI,0x20 */
        uint32_t a_ = c->r[6], b_ = 0x20u;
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
    c->eip = 0x87af40u; recomp_jump(c, 0x87af43u); return;
}

void fn_0087af43(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087af43 MOV ECX,ESI */
    c->eip = 0x87af43u; recomp_jump(c, 0x87af45u); return;
}

void fn_0087af45(X86 *RECOMP_CTX c) {
    {   /* 0087af45 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87af4bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87af45u; recomp_jump(c, 0x87af4bu); return;
}

void fn_0087af4b(X86 *RECOMP_CTX c) {
    {   /* 0087af4b SUB EDI,0x1 */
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
    c->eip = 0x87af4bu; recomp_jump(c, 0x87af4eu); return;
}

void fn_0087af4e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87af4eu; recomp_jump(c, 0x87af40u); return; }  /* 0087af4e JNE 0x87af40 */
    c->eip = 0x87af4eu; recomp_jump(c, 0x87af50u); return;
}

void fn_0087af50(X86 *RECOMP_CTX c) {
    {   /* 0087af50 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87af50u; recomp_jump(c, 0x87af51u); return;
}

void fn_0087af51(X86 *RECOMP_CTX c) {
    {   /* 0087af51 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87af51u; recomp_jump(c, 0x87af52u); return;
}

void fn_0087af52(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087af52 RET */
}

void fn_0087af60(X86 *RECOMP_CTX c) {
    {   /* 0087af60 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87af60u; recomp_jump(c, 0x87af61u); return;
}

void fn_0087af61(X86 *RECOMP_CTX c) {
    {   /* 0087af61 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87af61u; recomp_jump(c, 0x87af62u); return;
}

void fn_0087af62(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa10b94u;  /* 0087af62 MOV ESI,0xa10b94 */
    c->eip = 0x87af62u; recomp_jump(c, 0x87af67u); return;
}

void fn_0087af67(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087af67 MOV EDI,0x1b */
    c->eip = 0x87af67u; recomp_jump(c, 0x87af6cu); return;
}

void fn_0087af6c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087af6c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87af6cu; recomp_jump(c, 0x87af70u); return;
}

void fn_0087af70(X86 *RECOMP_CTX c) {
    {   /* 0087af70 SUB ESI,0x1c */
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
    c->eip = 0x87af70u; recomp_jump(c, 0x87af73u); return;
}

void fn_0087af73(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087af73 MOV ECX,ESI */
    c->eip = 0x87af73u; recomp_jump(c, 0x87af75u); return;
}

void fn_0087af75(X86 *RECOMP_CTX c) {
    {   /* 0087af75 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87af7bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87af75u; recomp_jump(c, 0x87af7bu); return;
}

void fn_0087af7b(X86 *RECOMP_CTX c) {
    {   /* 0087af7b SUB EDI,0x1 */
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
    c->eip = 0x87af7bu; recomp_jump(c, 0x87af7eu); return;
}

void fn_0087af7e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87af7eu; recomp_jump(c, 0x87af70u); return; }  /* 0087af7e JNE 0x87af70 */
    c->eip = 0x87af7eu; recomp_jump(c, 0x87af80u); return;
}

void fn_0087af80(X86 *RECOMP_CTX c) {
    {   /* 0087af80 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87af80u; recomp_jump(c, 0x87af81u); return;
}

void fn_0087af81(X86 *RECOMP_CTX c) {
    {   /* 0087af81 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87af81u; recomp_jump(c, 0x87af82u); return;
}

void fn_0087af82(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087af82 RET */
}

void fn_0087af83(X86 *RECOMP_CTX c) {
    wr32(0xa1a448u, (uint32_t)(0x881100u));  /* 0087af83 MOV dword ptr [0xa1a448],0x881100 */
    c->eip = 0x87af83u; recomp_jump(c, 0x87af8du); return;
}

void fn_0087af8d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087af8d RET */
}

void fn_0087af8e(X86 *RECOMP_CTX c) {
    wr32(0xa1a3a0u, (uint32_t)(0x881100u));  /* 0087af8e MOV dword ptr [0xa1a3a0],0x881100 */
    c->eip = 0x87af8eu; recomp_jump(c, 0x87af98u); return;
}

void fn_0087af98(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087af98 RET */
}

void fn_0087af99(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa10c80u;  /* 0087af99 MOV ECX,0xa10c80 */
    c->eip = 0x87af99u; recomp_jump(c, 0x87af9eu); return;
}

void fn_0087af9e(X86 *RECOMP_CTX c) {
L_0087af9e: ;
    {   /* 0087af9e JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87af9eu && t_ < 0x87afa4u) {
        switch (t_) {
        case 0x87af9eu: RECOMP_BACKEDGE(c); goto L_0087af9e;
        default: break;
        }
        }
        c->eip = 0x87af9eu; recomp_jump(c, t_); return;
    }
}

void fn_0087afa4(X86 *RECOMP_CTX c) {
    wr32(0xa12e10u, (uint32_t)(0x881100u));  /* 0087afa4 MOV dword ptr [0xa12e10],0x881100 */
    c->eip = 0x87afa4u; recomp_jump(c, 0x87afaeu); return;
}

void fn_0087afae(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087afae RET */
}

void fn_0087afaf(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa10ca0u;  /* 0087afaf MOV ECX,0xa10ca0 */
    c->eip = 0x87afafu; recomp_jump(c, 0x87afb4u); return;
}

void fn_0087afb4(X86 *RECOMP_CTX c) {
L_0087afb4: ;
    {   /* 0087afb4 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87afb4u && t_ < 0x87afbau) {
        switch (t_) {
        case 0x87afb4u: RECOMP_BACKEDGE(c); goto L_0087afb4;
        default: break;
        }
        }
        c->eip = 0x87afb4u; recomp_jump(c, t_); return;
    }
}

void fn_0087afba(X86 *RECOMP_CTX c) {
    wr32(0xa18e90u, (uint32_t)(0x881100u));  /* 0087afba MOV dword ptr [0xa18e90],0x881100 */
    c->eip = 0x87afbau; recomp_jump(c, 0x87afc4u); return;
}

void fn_0087afc4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087afc4 RET */
}

void fn_0087afc5(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa10cc0u;  /* 0087afc5 MOV ECX,0xa10cc0 */
    c->eip = 0x87afc5u; recomp_jump(c, 0x87afcau); return;
}

void fn_0087afca(X86 *RECOMP_CTX c) {
L_0087afca: ;
    {   /* 0087afca JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87afcau && t_ < 0x87afd0u) {
        switch (t_) {
        case 0x87afcau: RECOMP_BACKEDGE(c); goto L_0087afca;
        default: break;
        }
        }
        c->eip = 0x87afcau; recomp_jump(c, t_); return;
    }
}

void fn_0087afd0(X86 *RECOMP_CTX c) {
    wr32(0xa18160u, (uint32_t)(0x881100u));  /* 0087afd0 MOV dword ptr [0xa18160],0x881100 */
    c->eip = 0x87afd0u; recomp_jump(c, 0x87afdau); return;
}

void fn_0087afda(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087afda RET */
}

void fn_0087afdb(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa10ce0u;  /* 0087afdb MOV ECX,0xa10ce0 */
    c->eip = 0x87afdbu; recomp_jump(c, 0x87afe0u); return;
}

void fn_0087afe0(X86 *RECOMP_CTX c) {
L_0087afe0: ;
    {   /* 0087afe0 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87afe0u && t_ < 0x87afe6u) {
        switch (t_) {
        case 0x87afe0u: RECOMP_BACKEDGE(c); goto L_0087afe0;
        default: break;
        }
        }
        c->eip = 0x87afe0u; recomp_jump(c, t_); return;
    }
}

void fn_0087afe6(X86 *RECOMP_CTX c) {
    wr32(0xa17380u, (uint32_t)(0x881100u));  /* 0087afe6 MOV dword ptr [0xa17380],0x881100 */
    c->eip = 0x87afe6u; recomp_jump(c, 0x87aff0u); return;
}

void fn_0087aff0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087aff0 RET */
}

void fn_0087aff1(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa10d00u;  /* 0087aff1 MOV ECX,0xa10d00 */
    c->eip = 0x87aff1u; recomp_jump(c, 0x87aff6u); return;
}

void fn_0087aff6(X86 *RECOMP_CTX c) {
L_0087aff6: ;
    {   /* 0087aff6 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87aff6u && t_ < 0x87affcu) {
        switch (t_) {
        case 0x87aff6u: RECOMP_BACKEDGE(c); goto L_0087aff6;
        default: break;
        }
        }
        c->eip = 0x87aff6u; recomp_jump(c, t_); return;
    }
}

void fn_0087affc(X86 *RECOMP_CTX c) {
    wr32(0xa163a0u, (uint32_t)(0x881100u));  /* 0087affc MOV dword ptr [0xa163a0],0x881100 */
    c->eip = 0x87affcu; recomp_jump(c, 0x87b006u); return;
}

void fn_0087b006(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b006 RET */
}

void fn_0087b007(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa10d20u;  /* 0087b007 MOV ECX,0xa10d20 */
    c->eip = 0x87b007u; recomp_jump(c, 0x87b00cu); return;
}

void fn_0087b00c(X86 *RECOMP_CTX c) {
L_0087b00c: ;
    {   /* 0087b00c JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b00cu && t_ < 0x87b012u) {
        switch (t_) {
        case 0x87b00cu: RECOMP_BACKEDGE(c); goto L_0087b00c;
        default: break;
        }
        }
        c->eip = 0x87b00cu; recomp_jump(c, t_); return;
    }
}

void fn_0087b012(X86 *RECOMP_CTX c) {
    wr32(0xa19288u, (uint32_t)(0x881100u));  /* 0087b012 MOV dword ptr [0xa19288],0x881100 */
    c->eip = 0x87b012u; recomp_jump(c, 0x87b01cu); return;
}

void fn_0087b01c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b01c RET */
}

void fn_0087b01d(X86 *RECOMP_CTX c) {
    wr32(0xa12820u, (uint32_t)(0x881100u));  /* 0087b01d MOV dword ptr [0xa12820],0x881100 */
    c->eip = 0x87b01du; recomp_jump(c, 0x87b027u); return;
}

void fn_0087b027(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b027 RET */
}

void fn_0087b028(X86 *RECOMP_CTX c) {
    wr32(0xa18550u, (uint32_t)(0x881100u));  /* 0087b028 MOV dword ptr [0xa18550],0x881100 */
    c->eip = 0x87b028u; recomp_jump(c, 0x87b032u); return;
}

void fn_0087b032(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b032 RET */
}

void fn_0087b033(X86 *RECOMP_CTX c) {
    wr32(0xa19918u, (uint32_t)(0x881100u));  /* 0087b033 MOV dword ptr [0xa19918],0x881100 */
    c->eip = 0x87b033u; recomp_jump(c, 0x87b03du); return;
}

void fn_0087b03d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b03d RET */
}

void fn_0087b03e(X86 *RECOMP_CTX c) {
    wr32(0xa18f38u, (uint32_t)(0x881100u));  /* 0087b03e MOV dword ptr [0xa18f38],0x881100 */
    c->eip = 0x87b03eu; recomp_jump(c, 0x87b048u); return;
}

void fn_0087b048(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b048 RET */
}

void fn_0087b049(X86 *RECOMP_CTX c) {
    wr32(0xa14800u, (uint32_t)(0x881100u));  /* 0087b049 MOV dword ptr [0xa14800],0x881100 */
    c->eip = 0x87b049u; recomp_jump(c, 0x87b053u); return;
}

void fn_0087b053(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b053 RET */
}

void fn_0087b054(X86 *RECOMP_CTX c) {
    wr32(0xa15b10u, (uint32_t)(0x881100u));  /* 0087b054 MOV dword ptr [0xa15b10],0x881100 */
    c->eip = 0x87b054u; recomp_jump(c, 0x87b05eu); return;
}

void fn_0087b05e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b05e RET */
}

void fn_0087b05f(X86 *RECOMP_CTX c) {
    wr32(0xa120e8u, (uint32_t)(0x881100u));  /* 0087b05f MOV dword ptr [0xa120e8],0x881100 */
    c->eip = 0x87b05fu; recomp_jump(c, 0x87b069u); return;
}

void fn_0087b069(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b069 RET */
}

void fn_0087b06a(X86 *RECOMP_CTX c) {
    wr32(0xa19528u, (uint32_t)(0x881100u));  /* 0087b06a MOV dword ptr [0xa19528],0x881100 */
    c->eip = 0x87b06au; recomp_jump(c, 0x87b074u); return;
}

void fn_0087b074(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b074 RET */
}

void fn_0087b075(X86 *RECOMP_CTX c) {
    wr32(0xa14170u, (uint32_t)(0x881100u));  /* 0087b075 MOV dword ptr [0xa14170],0x881100 */
    c->eip = 0x87b075u; recomp_jump(c, 0x87b07fu); return;
}

void fn_0087b07f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b07f RET */
}

void fn_0087b080(X86 *RECOMP_CTX c) {
    wr32(0xa15288u, (uint32_t)(0x881100u));  /* 0087b080 MOV dword ptr [0xa15288],0x881100 */
    c->eip = 0x87b080u; recomp_jump(c, 0x87b08au); return;
}

void fn_0087b08a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b08a RET */
}

void fn_0087b08b(X86 *RECOMP_CTX c) {
    wr32(0xa195d0u, (uint32_t)(0x881100u));  /* 0087b08b MOV dword ptr [0xa195d0],0x881100 */
    c->eip = 0x87b08bu; recomp_jump(c, 0x87b095u); return;
}

void fn_0087b095(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b095 RET */
}

void fn_0087b096(X86 *RECOMP_CTX c) {
    wr32(0xa13008u, (uint32_t)(0x881100u));  /* 0087b096 MOV dword ptr [0xa13008],0x881100 */
    c->eip = 0x87b096u; recomp_jump(c, 0x87b0a0u); return;
}

void fn_0087b0a0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b0a0 RET */
}

void fn_0087b0a1(X86 *RECOMP_CTX c) {
    wr32(0xa12f60u, (uint32_t)(0x881100u));  /* 0087b0a1 MOV dword ptr [0xa12f60],0x881100 */
    c->eip = 0x87b0a1u; recomp_jump(c, 0x87b0abu); return;
}

void fn_0087b0ab(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b0ab RET */
}

void fn_0087b0ac(X86 *RECOMP_CTX c) {
    wr32(0xa14020u, (uint32_t)(0x881100u));  /* 0087b0ac MOV dword ptr [0xa14020],0x881100 */
    c->eip = 0x87b0acu; recomp_jump(c, 0x87b0b6u); return;
}

void fn_0087b0b6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b0b6 RET */
}

void fn_0087b0b7(X86 *RECOMP_CTX c) {
    wr32(0xa14de8u, (uint32_t)(0x881100u));  /* 0087b0b7 MOV dword ptr [0xa14de8],0x881100 */
    c->eip = 0x87b0b7u; recomp_jump(c, 0x87b0c1u); return;
}

void fn_0087b0c1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b0c1 RET */
}

void fn_0087b0c2(X86 *RECOMP_CTX c) {
    wr32(0xa1b0c8u, (uint32_t)(0x881100u));  /* 0087b0c2 MOV dword ptr [0xa1b0c8],0x881100 */
    c->eip = 0x87b0c2u; recomp_jump(c, 0x87b0ccu); return;
}

void fn_0087b0cc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b0cc RET */
}

void fn_0087b0cd(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa10d88u;  /* 0087b0cd MOV ECX,0xa10d88 */
    c->eip = 0x87b0cdu; recomp_jump(c, 0x87b0d2u); return;
}

void fn_0087b0d2(X86 *RECOMP_CTX c) {
L_0087b0d2: ;
    {   /* 0087b0d2 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b0d2u && t_ < 0x87b0d8u) {
        switch (t_) {
        case 0x87b0d2u: RECOMP_BACKEDGE(c); goto L_0087b0d2;
        default: break;
        }
        }
        c->eip = 0x87b0d2u; recomp_jump(c, t_); return;
    }
}

void fn_0087b0d8(X86 *RECOMP_CTX c) {
    wr32(0xa15f08u, (uint32_t)(0x881100u));  /* 0087b0d8 MOV dword ptr [0xa15f08],0x881100 */
    c->eip = 0x87b0d8u; recomp_jump(c, 0x87b0e2u); return;
}

void fn_0087b0e2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b0e2 RET */
}

void fn_0087b0e3(X86 *RECOMP_CTX c) {
    wr32(0xa13798u, (uint32_t)(0x881100u));  /* 0087b0e3 MOV dword ptr [0xa13798],0x881100 */
    c->eip = 0x87b0e3u; recomp_jump(c, 0x87b0edu); return;
}

void fn_0087b0ed(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b0ed RET */
}

void fn_0087b0ee(X86 *RECOMP_CTX c) {
    wr32(0xa1a988u, (uint32_t)(0x881100u));  /* 0087b0ee MOV dword ptr [0xa1a988],0x881100 */
    c->eip = 0x87b0eeu; recomp_jump(c, 0x87b0f8u); return;
}

void fn_0087b0f8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b0f8 RET */
}

void fn_0087b0f9(X86 *RECOMP_CTX c) {
    wr32(0xa15a68u, (uint32_t)(0x881100u));  /* 0087b0f9 MOV dword ptr [0xa15a68],0x881100 */
    c->eip = 0x87b0f9u; recomp_jump(c, 0x87b103u); return;
}

void fn_0087b103(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b103 RET */
}

void fn_0087b104(X86 *RECOMP_CTX c) {
    wr32(0xa178d0u, (uint32_t)(0x881100u));  /* 0087b104 MOV dword ptr [0xa178d0],0x881100 */
    c->eip = 0x87b104u; recomp_jump(c, 0x87b10eu); return;
}

void fn_0087b10e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b10e RET */
}

void fn_0087b10f(X86 *RECOMP_CTX c) {
    wr32(0xa1ab80u, (uint32_t)(0x881100u));  /* 0087b10f MOV dword ptr [0xa1ab80],0x881100 */
    c->eip = 0x87b10fu; recomp_jump(c, 0x87b119u); return;
}

void fn_0087b119(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b119 RET */
}

void fn_0087b11a(X86 *RECOMP_CTX c) {
    wr32(0xa15d08u, (uint32_t)(0x881100u));  /* 0087b11a MOV dword ptr [0xa15d08],0x881100 */
    c->eip = 0x87b11au; recomp_jump(c, 0x87b124u); return;
}

void fn_0087b124(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b124 RET */
}

void fn_0087b125(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa10db4u;  /* 0087b125 MOV ECX,0xa10db4 */
    c->eip = 0x87b125u; recomp_jump(c, 0x87b12au); return;
}

void fn_0087b12a(X86 *RECOMP_CTX c) {
L_0087b12a: ;
    {   /* 0087b12a JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b12au && t_ < 0x87b130u) {
        switch (t_) {
        case 0x87b12au: RECOMP_BACKEDGE(c); goto L_0087b12a;
        default: break;
        }
        }
        c->eip = 0x87b12au; recomp_jump(c, t_); return;
    }
}

void fn_0087b130(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa10dd0u;  /* 0087b130 MOV ECX,0xa10dd0 */
    c->eip = 0x87b130u; recomp_jump(c, 0x87b135u); return;
}

void fn_0087b135(X86 *RECOMP_CTX c) {
L_0087b135: ;
    {   /* 0087b135 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b135u && t_ < 0x87b13bu) {
        switch (t_) {
        case 0x87b135u: RECOMP_BACKEDGE(c); goto L_0087b135;
        default: break;
        }
        }
        c->eip = 0x87b135u; recomp_jump(c, t_); return;
    }
}

void fn_0087b13b(X86 *RECOMP_CTX c) {
    wr32(0xa19bb8u, (uint32_t)(0x881100u));  /* 0087b13b MOV dword ptr [0xa19bb8],0x881100 */
    c->eip = 0x87b13bu; recomp_jump(c, 0x87b145u); return;
}

void fn_0087b145(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b145 RET */
}

void fn_0087b146(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa10e00u;  /* 0087b146 MOV ECX,0xa10e00 */
    c->eip = 0x87b146u; recomp_jump(c, 0x87b14bu); return;
}

void fn_0087b14b(X86 *RECOMP_CTX c) {
L_0087b14b: ;
    {   /* 0087b14b JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b14bu && t_ < 0x87b151u) {
        switch (t_) {
        case 0x87b14bu: RECOMP_BACKEDGE(c); goto L_0087b14b;
        default: break;
        }
        }
        c->eip = 0x87b14bu; recomp_jump(c, t_); return;
    }
}

void fn_0087b151(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa10e1cu;  /* 0087b151 MOV ECX,0xa10e1c */
    c->eip = 0x87b151u; recomp_jump(c, 0x87b156u); return;
}

void fn_0087b156(X86 *RECOMP_CTX c) {
L_0087b156: ;
    {   /* 0087b156 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b156u && t_ < 0x87b15cu) {
        switch (t_) {
        case 0x87b156u: RECOMP_BACKEDGE(c); goto L_0087b156;
        default: break;
        }
        }
        c->eip = 0x87b156u; recomp_jump(c, t_); return;
    }
}

void fn_0087b15c(X86 *RECOMP_CTX c) {
    wr32(0xa146b0u, (uint32_t)(0x881100u));  /* 0087b15c MOV dword ptr [0xa146b0],0x881100 */
    c->eip = 0x87b15cu; recomp_jump(c, 0x87b166u); return;
}

void fn_0087b166(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b166 RET */
}

void fn_0087b167(X86 *RECOMP_CTX c) {
    wr32(0xa17230u, (uint32_t)(0x881100u));  /* 0087b167 MOV dword ptr [0xa17230],0x881100 */
    c->eip = 0x87b167u; recomp_jump(c, 0x87b171u); return;
}

void fn_0087b171(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b171 RET */
}

void fn_0087b172(X86 *RECOMP_CTX c) {
    wr32(0xa189f0u, (uint32_t)(0x881100u));  /* 0087b172 MOV dword ptr [0xa189f0],0x881100 */
    c->eip = 0x87b172u; recomp_jump(c, 0x87b17cu); return;
}

void fn_0087b17c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b17c RET */
}

void fn_0087b17d(X86 *RECOMP_CTX c) {
    wr32(0xa191e0u, (uint32_t)(0x881100u));  /* 0087b17d MOV dword ptr [0xa191e0],0x881100 */
    c->eip = 0x87b17du; recomp_jump(c, 0x87b187u); return;
}

void fn_0087b187(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b187 RET */
}

void fn_0087b188(X86 *RECOMP_CTX c) {
    wr32(0xa16ed8u, (uint32_t)(0x881100u));  /* 0087b188 MOV dword ptr [0xa16ed8],0x881100 */
    c->eip = 0x87b188u; recomp_jump(c, 0x87b192u); return;
}

void fn_0087b192(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b192 RET */
}

void fn_0087b193(X86 *RECOMP_CTX c) {
    wr32(0xa19db0u, (uint32_t)(0x881100u));  /* 0087b193 MOV dword ptr [0xa19db0],0x881100 */
    c->eip = 0x87b193u; recomp_jump(c, 0x87b19du); return;
}

void fn_0087b19d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b19d RET */
}

void fn_0087b19e(X86 *RECOMP_CTX c) {
    wr32(0xa13990u, (uint32_t)(0x881100u));  /* 0087b19e MOV dword ptr [0xa13990],0x881100 */
    c->eip = 0x87b19eu; recomp_jump(c, 0x87b1a8u); return;
}

void fn_0087b1a8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b1a8 RET */
}

void fn_0087b1a9(X86 *RECOMP_CTX c) {
    wr32(0xa153d8u, (uint32_t)(0x881100u));  /* 0087b1a9 MOV dword ptr [0xa153d8],0x881100 */
    c->eip = 0x87b1a9u; recomp_jump(c, 0x87b1b3u); return;
}

void fn_0087b1b3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b1b3 RET */
}

void fn_0087b1b4(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa10e88u;  /* 0087b1b4 MOV ECX,0xa10e88 */
    c->eip = 0x87b1b4u; recomp_jump(c, 0x87b1b9u); return;
}

void fn_0087b1b9(X86 *RECOMP_CTX c) {
L_0087b1b9: ;
    {   /* 0087b1b9 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b1b9u && t_ < 0x87b1bfu) {
        switch (t_) {
        case 0x87b1b9u: RECOMP_BACKEDGE(c); goto L_0087b1b9;
        default: break;
        }
        }
        c->eip = 0x87b1b9u; recomp_jump(c, t_); return;
    }
}

void fn_0087b1bf(X86 *RECOMP_CTX c) {
    wr32(0xa12580u, (uint32_t)(0x881100u));  /* 0087b1bf MOV dword ptr [0xa12580],0x881100 */
    c->eip = 0x87b1bfu; recomp_jump(c, 0x87b1c9u); return;
}

void fn_0087b1c9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b1c9 RET */
}

void fn_0087b1ca(X86 *RECOMP_CTX c) {
    wr32(0xa18c98u, (uint32_t)(0x881100u));  /* 0087b1ca MOV dword ptr [0xa18c98],0x881100 */
    c->eip = 0x87b1cau; recomp_jump(c, 0x87b1d4u); return;
}

void fn_0087b1d4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b1d4 RET */
}

void fn_0087b1d5(X86 *RECOMP_CTX c) {
    wr32(0xa19720u, (uint32_t)(0x881100u));  /* 0087b1d5 MOV dword ptr [0xa19720],0x881100 */
    c->eip = 0x87b1d5u; recomp_jump(c, 0x87b1dfu); return;
}

void fn_0087b1df(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b1df RET */
}

void fn_0087b1e0(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa10ed4u;  /* 0087b1e0 MOV ECX,0xa10ed4 */
    c->eip = 0x87b1e0u; recomp_jump(c, 0x87b1e5u); return;
}

void fn_0087b1e5(X86 *RECOMP_CTX c) {
L_0087b1e5: ;
    {   /* 0087b1e5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b1e5u && t_ < 0x87b1ebu) {
        switch (t_) {
        case 0x87b1e5u: RECOMP_BACKEDGE(c); goto L_0087b1e5;
        default: break;
        }
        }
        c->eip = 0x87b1e5u; recomp_jump(c, t_); return;
    }
}

void fn_0087b1eb(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa10ef0u;  /* 0087b1eb MOV ECX,0xa10ef0 */
    c->eip = 0x87b1ebu; recomp_jump(c, 0x87b1f0u); return;
}

void fn_0087b1f0(X86 *RECOMP_CTX c) {
L_0087b1f0: ;
    {   /* 0087b1f0 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b1f0u && t_ < 0x87b1f6u) {
        switch (t_) {
        case 0x87b1f0u: RECOMP_BACKEDGE(c); goto L_0087b1f0;
        default: break;
        }
        }
        c->eip = 0x87b1f0u; recomp_jump(c, t_); return;
    }
}

void fn_0087b1f6(X86 *RECOMP_CTX c) {
    wr32(0xa15e60u, (uint32_t)(0x881100u));  /* 0087b1f6 MOV dword ptr [0xa15e60],0x881100 */
    c->eip = 0x87b1f6u; recomp_jump(c, 0x87b200u); return;
}

void fn_0087b200(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b200 RET */
}

void fn_0087b201(X86 *RECOMP_CTX c) {
    wr32(0xa187f0u, (uint32_t)(0x881100u));  /* 0087b201 MOV dword ptr [0xa187f0],0x881100 */
    c->eip = 0x87b201u; recomp_jump(c, 0x87b20bu); return;
}

void fn_0087b20b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b20b RET */
}

void fn_0087b20c(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa10f14u;  /* 0087b20c MOV ECX,0xa10f14 */
    c->eip = 0x87b20cu; recomp_jump(c, 0x87b211u); return;
}

void fn_0087b211(X86 *RECOMP_CTX c) {
L_0087b211: ;
    {   /* 0087b211 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b211u && t_ < 0x87b217u) {
        switch (t_) {
        case 0x87b211u: RECOMP_BACKEDGE(c); goto L_0087b211;
        default: break;
        }
        }
        c->eip = 0x87b211u; recomp_jump(c, t_); return;
    }
}

void fn_0087b217(X86 *RECOMP_CTX c) {
    wr32(0xa17430u, (uint32_t)(0x881100u));  /* 0087b217 MOV dword ptr [0xa17430],0x881100 */
    c->eip = 0x87b217u; recomp_jump(c, 0x87b221u); return;
}

void fn_0087b221(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b221 RET */
}

void fn_0087b222(X86 *RECOMP_CTX c) {
    wr32(0xa18de8u, (uint32_t)(0x881100u));  /* 0087b222 MOV dword ptr [0xa18de8],0x881100 */
    c->eip = 0x87b222u; recomp_jump(c, 0x87b22cu); return;
}

void fn_0087b22c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b22c RET */
}

void fn_0087b22d(X86 *RECOMP_CTX c) {
    wr32(0xa11ef0u, (uint32_t)(0x881100u));  /* 0087b22d MOV dword ptr [0xa11ef0],0x881100 */
    c->eip = 0x87b22du; recomp_jump(c, 0x87b237u); return;
}

void fn_0087b237(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b237 RET */
}

void fn_0087b238(X86 *RECOMP_CTX c) {
    wr32(0xa15480u, (uint32_t)(0x881100u));  /* 0087b238 MOV dword ptr [0xa15480],0x881100 */
    c->eip = 0x87b238u; recomp_jump(c, 0x87b242u); return;
}

void fn_0087b242(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b242 RET */
}

void fn_0087b243(X86 *RECOMP_CTX c) {
    wr32(0xa16448u, (uint32_t)(0x881100u));  /* 0087b243 MOV dword ptr [0xa16448],0x881100 */
    c->eip = 0x87b243u; recomp_jump(c, 0x87b24du); return;
}

void fn_0087b24d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b24d RET */
}

void fn_0087b24e(X86 *RECOMP_CTX c) {
    wr32(0xa16ad8u, (uint32_t)(0x881100u));  /* 0087b24e MOV dword ptr [0xa16ad8],0x881100 */
    c->eip = 0x87b24eu; recomp_jump(c, 0x87b258u); return;
}

void fn_0087b258(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b258 RET */
}

void fn_0087b259(X86 *RECOMP_CTX c) {
    wr32(0xa159c0u, (uint32_t)(0x881100u));  /* 0087b259 MOV dword ptr [0xa159c0],0x881100 */
    c->eip = 0x87b259u; recomp_jump(c, 0x87b263u); return;
}

void fn_0087b263(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b263 RET */
}

void fn_0087b264(X86 *RECOMP_CTX c) {
    wr32(0xa17828u, (uint32_t)(0x881100u));  /* 0087b264 MOV dword ptr [0xa17828],0x881100 */
    c->eip = 0x87b264u; recomp_jump(c, 0x87b26eu); return;
}

void fn_0087b26e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b26e RET */
}

void fn_0087b26f(X86 *RECOMP_CTX c) {
    wr32(0xa166e8u, (uint32_t)(0x881100u));  /* 0087b26f MOV dword ptr [0xa166e8],0x881100 */
    c->eip = 0x87b26fu; recomp_jump(c, 0x87b279u); return;
}

void fn_0087b279(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b279 RET */
}

void fn_0087b27a(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa10fa8u;  /* 0087b27a MOV ECX,0xa10fa8 */
    c->eip = 0x87b27au; recomp_jump(c, 0x87b27fu); return;
}

void fn_0087b27f(X86 *RECOMP_CTX c) {
L_0087b27f: ;
    {   /* 0087b27f JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b27fu && t_ < 0x87b285u) {
        switch (t_) {
        case 0x87b27fu: RECOMP_BACKEDGE(c); goto L_0087b27f;
        default: break;
        }
        }
        c->eip = 0x87b27fu; recomp_jump(c, t_); return;
    }
}

void fn_0087b285(X86 *RECOMP_CTX c) {
    wr32(0xa1ae20u, (uint32_t)(0x881100u));  /* 0087b285 MOV dword ptr [0xa1ae20],0x881100 */
    c->eip = 0x87b285u; recomp_jump(c, 0x87b28fu); return;
}

void fn_0087b28f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b28f RET */
}

void fn_0087b290(X86 *RECOMP_CTX c) {
    wr32(0xa12238u, (uint32_t)(0x881100u));  /* 0087b290 MOV dword ptr [0xa12238],0x881100 */
    c->eip = 0x87b290u; recomp_jump(c, 0x87b29au); return;
}

void fn_0087b29a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b29a RET */
}

void fn_0087b29b(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa10fdcu;  /* 0087b29b MOV ECX,0xa10fdc */
    c->eip = 0x87b29bu; recomp_jump(c, 0x87b2a0u); return;
}

void fn_0087b2a0(X86 *RECOMP_CTX c) {
L_0087b2a0: ;
    {   /* 0087b2a0 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b2a0u && t_ < 0x87b2a6u) {
        switch (t_) {
        case 0x87b2a0u: RECOMP_BACKEDGE(c); goto L_0087b2a0;
        default: break;
        }
        }
        c->eip = 0x87b2a0u; recomp_jump(c, t_); return;
    }
}

void fn_0087b2a6(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa10ff8u;  /* 0087b2a6 MOV ECX,0xa10ff8 */
    c->eip = 0x87b2a6u; recomp_jump(c, 0x87b2abu); return;
}

void fn_0087b2ab(X86 *RECOMP_CTX c) {
L_0087b2ab: ;
    {   /* 0087b2ab JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b2abu && t_ < 0x87b2b1u) {
        switch (t_) {
        case 0x87b2abu: RECOMP_BACKEDGE(c); goto L_0087b2ab;
        default: break;
        }
        }
        c->eip = 0x87b2abu; recomp_jump(c, t_); return;
    }
}

void fn_0087b2b1(X86 *RECOMP_CTX c) {
    wr32(0xa19870u, (uint32_t)(0x881100u));  /* 0087b2b1 MOV dword ptr [0xa19870],0x881100 */
    c->eip = 0x87b2b1u; recomp_jump(c, 0x87b2bbu); return;
}

void fn_0087b2bb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b2bb RET */
}

void fn_0087b2bc(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11018u;  /* 0087b2bc MOV ECX,0xa11018 */
    c->eip = 0x87b2bcu; recomp_jump(c, 0x87b2c1u); return;
}

void fn_0087b2c1(X86 *RECOMP_CTX c) {
L_0087b2c1: ;
    {   /* 0087b2c1 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b2c1u && t_ < 0x87b2c7u) {
        switch (t_) {
        case 0x87b2c1u: RECOMP_BACKEDGE(c); goto L_0087b2c1;
        default: break;
        }
        }
        c->eip = 0x87b2c1u; recomp_jump(c, t_); return;
    }
}

void fn_0087b2c7(X86 *RECOMP_CTX c) {
    wr32(0xa13840u, (uint32_t)(0x881100u));  /* 0087b2c7 MOV dword ptr [0xa13840],0x881100 */
    c->eip = 0x87b2c7u; recomp_jump(c, 0x87b2d1u); return;
}

void fn_0087b2d1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b2d1 RET */
}

void fn_0087b2d2(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11038u;  /* 0087b2d2 MOV ECX,0xa11038 */
    c->eip = 0x87b2d2u; recomp_jump(c, 0x87b2d7u); return;
}

void fn_0087b2d7(X86 *RECOMP_CTX c) {
L_0087b2d7: ;
    {   /* 0087b2d7 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b2d7u && t_ < 0x87b2ddu) {
        switch (t_) {
        case 0x87b2d7u: RECOMP_BACKEDGE(c); goto L_0087b2d7;
        default: break;
        }
        }
        c->eip = 0x87b2d7u; recomp_jump(c, t_); return;
    }
}

void fn_0087b2dd(X86 *RECOMP_CTX c) {
    wr32(0xa16988u, (uint32_t)(0x881100u));  /* 0087b2dd MOV dword ptr [0xa16988],0x881100 */
    c->eip = 0x87b2ddu; recomp_jump(c, 0x87b2e7u); return;
}

void fn_0087b2e7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b2e7 RET */
}

void fn_0087b2e8(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11068u;  /* 0087b2e8 MOV ECX,0xa11068 */
    c->eip = 0x87b2e8u; recomp_jump(c, 0x87b2edu); return;
}

void fn_0087b2ed(X86 *RECOMP_CTX c) {
L_0087b2ed: ;
    {   /* 0087b2ed JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b2edu && t_ < 0x87b2f3u) {
        switch (t_) {
        case 0x87b2edu: RECOMP_BACKEDGE(c); goto L_0087b2ed;
        default: break;
        }
        }
        c->eip = 0x87b2edu; recomp_jump(c, t_); return;
    }
}

void fn_0087b2f3(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11084u;  /* 0087b2f3 MOV ECX,0xa11084 */
    c->eip = 0x87b2f3u; recomp_jump(c, 0x87b2f8u); return;
}

void fn_0087b2f8(X86 *RECOMP_CTX c) {
L_0087b2f8: ;
    {   /* 0087b2f8 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b2f8u && t_ < 0x87b2feu) {
        switch (t_) {
        case 0x87b2f8u: RECOMP_BACKEDGE(c); goto L_0087b2f8;
        default: break;
        }
        }
        c->eip = 0x87b2f8u; recomp_jump(c, t_); return;
    }
}

void fn_0087b2fe(X86 *RECOMP_CTX c) {
    wr32(0xa12b70u, (uint32_t)(0x881100u));  /* 0087b2fe MOV dword ptr [0xa12b70],0x881100 */
    c->eip = 0x87b2feu; recomp_jump(c, 0x87b308u); return;
}

void fn_0087b308(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b308 RET */
}

void fn_0087b309(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa110a4u;  /* 0087b309 MOV ECX,0xa110a4 */
    c->eip = 0x87b309u; recomp_jump(c, 0x87b30eu); return;
}

void fn_0087b30e(X86 *RECOMP_CTX c) {
L_0087b30e: ;
    {   /* 0087b30e JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b30eu && t_ < 0x87b314u) {
        switch (t_) {
        case 0x87b30eu: RECOMP_BACKEDGE(c); goto L_0087b30e;
        default: break;
        }
        }
        c->eip = 0x87b30eu; recomp_jump(c, t_); return;
    }
}

void fn_0087b314(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa110c0u;  /* 0087b314 MOV ECX,0xa110c0 */
    c->eip = 0x87b314u; recomp_jump(c, 0x87b319u); return;
}

void fn_0087b319(X86 *RECOMP_CTX c) {
L_0087b319: ;
    {   /* 0087b319 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b319u && t_ < 0x87b31fu) {
        switch (t_) {
        case 0x87b319u: RECOMP_BACKEDGE(c); goto L_0087b319;
        default: break;
        }
        }
        c->eip = 0x87b319u; recomp_jump(c, t_); return;
    }
}

void fn_0087b31f(X86 *RECOMP_CTX c) {
    wr32(0xa12190u, (uint32_t)(0x881100u));  /* 0087b31f MOV dword ptr [0xa12190],0x881100 */
    c->eip = 0x87b31fu; recomp_jump(c, 0x87b329u); return;
}

void fn_0087b329(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b329 RET */
}

void fn_0087b32a(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa110f4u;  /* 0087b32a MOV ECX,0xa110f4 */
    c->eip = 0x87b32au; recomp_jump(c, 0x87b32fu); return;
}

void fn_0087b32f(X86 *RECOMP_CTX c) {
L_0087b32f: ;
    {   /* 0087b32f JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b32fu && t_ < 0x87b335u) {
        switch (t_) {
        case 0x87b32fu: RECOMP_BACKEDGE(c); goto L_0087b32f;
        default: break;
        }
        }
        c->eip = 0x87b32fu; recomp_jump(c, t_); return;
    }
}

void fn_0087b335(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11110u;  /* 0087b335 MOV ECX,0xa11110 */
    c->eip = 0x87b335u; recomp_jump(c, 0x87b33au); return;
}

void fn_0087b33a(X86 *RECOMP_CTX c) {
L_0087b33a: ;
    {   /* 0087b33a JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b33au && t_ < 0x87b340u) {
        switch (t_) {
        case 0x87b33au: RECOMP_BACKEDGE(c); goto L_0087b33a;
        default: break;
        }
        }
        c->eip = 0x87b33au; recomp_jump(c, t_); return;
    }
}

void fn_0087b340(X86 *RECOMP_CTX c) {
    wr32(0xa17030u, (uint32_t)(0x881100u));  /* 0087b340 MOV dword ptr [0xa17030],0x881100 */
    c->eip = 0x87b340u; recomp_jump(c, 0x87b34au); return;
}

void fn_0087b34a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b34a RET */
}

void fn_0087b34b(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11130u;  /* 0087b34b MOV ECX,0xa11130 */
    c->eip = 0x87b34bu; recomp_jump(c, 0x87b350u); return;
}

void fn_0087b350(X86 *RECOMP_CTX c) {
L_0087b350: ;
    {   /* 0087b350 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b350u && t_ < 0x87b356u) {
        switch (t_) {
        case 0x87b350u: RECOMP_BACKEDGE(c); goto L_0087b350;
        default: break;
        }
        }
        c->eip = 0x87b350u; recomp_jump(c, t_); return;
    }
}

void fn_0087b356(X86 *RECOMP_CTX c) {
    wr32(0xa14b48u, (uint32_t)(0x881100u));  /* 0087b356 MOV dword ptr [0xa14b48],0x881100 */
    c->eip = 0x87b356u; recomp_jump(c, 0x87b360u); return;
}

void fn_0087b360(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b360 RET */
}

void fn_0087b361(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11150u;  /* 0087b361 MOV ECX,0xa11150 */
    c->eip = 0x87b361u; recomp_jump(c, 0x87b366u); return;
}

void fn_0087b366(X86 *RECOMP_CTX c) {
L_0087b366: ;
    {   /* 0087b366 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b366u && t_ < 0x87b36cu) {
        switch (t_) {
        case 0x87b366u: RECOMP_BACKEDGE(c); goto L_0087b366;
        default: break;
        }
        }
        c->eip = 0x87b366u; recomp_jump(c, t_); return;
    }
}

void fn_0087b36c(X86 *RECOMP_CTX c) {
    wr32(0xa1aa30u, (uint32_t)(0x881100u));  /* 0087b36c MOV dword ptr [0xa1aa30],0x881100 */
    c->eip = 0x87b36cu; recomp_jump(c, 0x87b376u); return;
}

void fn_0087b376(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b376 RET */
}

void fn_0087b377(X86 *RECOMP_CTX c) {
    wr32(0xa14e90u, (uint32_t)(0x881100u));  /* 0087b377 MOV dword ptr [0xa14e90],0x881100 */
    c->eip = 0x87b377u; recomp_jump(c, 0x87b381u); return;
}

void fn_0087b381(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b381 RET */
}

void fn_0087b382(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1118cu;  /* 0087b382 MOV ECX,0xa1118c */
    c->eip = 0x87b382u; recomp_jump(c, 0x87b387u); return;
}

void fn_0087b387(X86 *RECOMP_CTX c) {
L_0087b387: ;
    {   /* 0087b387 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b387u && t_ < 0x87b38du) {
        switch (t_) {
        case 0x87b387u: RECOMP_BACKEDGE(c); goto L_0087b387;
        default: break;
        }
        }
        c->eip = 0x87b387u; recomp_jump(c, t_); return;
    }
}

void fn_0087b38d(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa111a8u;  /* 0087b38d MOV ECX,0xa111a8 */
    c->eip = 0x87b38du; recomp_jump(c, 0x87b392u); return;
}

void fn_0087b392(X86 *RECOMP_CTX c) {
L_0087b392: ;
    {   /* 0087b392 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b392u && t_ < 0x87b398u) {
        switch (t_) {
        case 0x87b392u: RECOMP_BACKEDGE(c); goto L_0087b392;
        default: break;
        }
        }
        c->eip = 0x87b392u; recomp_jump(c, t_); return;
    }
}

void fn_0087b398(X86 *RECOMP_CTX c) {
    wr32(0xa162f8u, (uint32_t)(0x881100u));  /* 0087b398 MOV dword ptr [0xa162f8],0x881100 */
    c->eip = 0x87b398u; recomp_jump(c, 0x87b3a2u); return;
}

void fn_0087b3a2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b3a2 RET */
}

void fn_0087b3a3(X86 *RECOMP_CTX c) {
    wr32(0xa18fe8u, (uint32_t)(0x881100u));  /* 0087b3a3 MOV dword ptr [0xa18fe8],0x881100 */
    c->eip = 0x87b3a3u; recomp_jump(c, 0x87b3adu); return;
}

void fn_0087b3ad(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b3ad RET */
}

void fn_0087b3ae(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa111e4u;  /* 0087b3ae MOV ECX,0xa111e4 */
    c->eip = 0x87b3aeu; recomp_jump(c, 0x87b3b3u); return;
}

void fn_0087b3b3(X86 *RECOMP_CTX c) {
L_0087b3b3: ;
    {   /* 0087b3b3 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b3b3u && t_ < 0x87b3b9u) {
        switch (t_) {
        case 0x87b3b3u: RECOMP_BACKEDGE(c); goto L_0087b3b3;
        default: break;
        }
        }
        c->eip = 0x87b3b3u; recomp_jump(c, t_); return;
    }
}

void fn_0087b3b9(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11200u;  /* 0087b3b9 MOV ECX,0xa11200 */
    c->eip = 0x87b3b9u; recomp_jump(c, 0x87b3beu); return;
}

void fn_0087b3be(X86 *RECOMP_CTX c) {
L_0087b3be: ;
    {   /* 0087b3be JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b3beu && t_ < 0x87b3c4u) {
        switch (t_) {
        case 0x87b3beu: RECOMP_BACKEDGE(c); goto L_0087b3be;
        default: break;
        }
        }
        c->eip = 0x87b3beu; recomp_jump(c, t_); return;
    }
}

void fn_0087b3c4(X86 *RECOMP_CTX c) {
    wr32(0xa1b4b8u, (uint32_t)(0x881100u));  /* 0087b3c4 MOV dword ptr [0xa1b4b8],0x881100 */
    c->eip = 0x87b3c4u; recomp_jump(c, 0x87b3ceu); return;
}

void fn_0087b3ce(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b3ce RET */
}

void fn_0087b3cf(X86 *RECOMP_CTX c) {
    wr32(0xa1aad8u, (uint32_t)(0x881100u));  /* 0087b3cf MOV dword ptr [0xa1aad8],0x881100 */
    c->eip = 0x87b3cfu; recomp_jump(c, 0x87b3d9u); return;
}

void fn_0087b3d9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b3d9 RET */
}

void fn_0087b3da(X86 *RECOMP_CTX c) {
    wr32(0xa15db0u, (uint32_t)(0x881100u));  /* 0087b3da MOV dword ptr [0xa15db0],0x881100 */
    c->eip = 0x87b3dau; recomp_jump(c, 0x87b3e4u); return;
}

void fn_0087b3e4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b3e4 RET */
}

void fn_0087b3e5(X86 *RECOMP_CTX c) {
    wr32(0xa12970u, (uint32_t)(0x881100u));  /* 0087b3e5 MOV dword ptr [0xa12970],0x881100 */
    c->eip = 0x87b3e5u; recomp_jump(c, 0x87b3efu); return;
}

void fn_0087b3ef(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b3ef RET */
}

void fn_0087b3f0(X86 *RECOMP_CTX c) {
    wr32(0xa17180u, (uint32_t)(0x881100u));  /* 0087b3f0 MOV dword ptr [0xa17180],0x881100 */
    c->eip = 0x87b3f0u; recomp_jump(c, 0x87b3fau); return;
}

void fn_0087b3fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b3fa RET */
}

void fn_0087b3fb(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11240u;  /* 0087b3fb MOV ECX,0xa11240 */
    c->eip = 0x87b3fbu; recomp_jump(c, 0x87b400u); return;
}

void fn_0087b400(X86 *RECOMP_CTX c) {
L_0087b400: ;
    {   /* 0087b400 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b400u && t_ < 0x87b406u) {
        switch (t_) {
        case 0x87b400u: RECOMP_BACKEDGE(c); goto L_0087b400;
        default: break;
        }
        }
        c->eip = 0x87b400u; recomp_jump(c, t_); return;
    }
}

void fn_0087b406(X86 *RECOMP_CTX c) {
    wr32(0xa16f80u, (uint32_t)(0x881100u));  /* 0087b406 MOV dword ptr [0xa16f80],0x881100 */
    c->eip = 0x87b406u; recomp_jump(c, 0x87b410u); return;
}

void fn_0087b410(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b410 RET */
}

void fn_0087b411(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11274u;  /* 0087b411 MOV ECX,0xa11274 */
    c->eip = 0x87b411u; recomp_jump(c, 0x87b416u); return;
}

void fn_0087b416(X86 *RECOMP_CTX c) {
L_0087b416: ;
    {   /* 0087b416 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b416u && t_ < 0x87b41cu) {
        switch (t_) {
        case 0x87b416u: RECOMP_BACKEDGE(c); goto L_0087b416;
        default: break;
        }
        }
        c->eip = 0x87b416u; recomp_jump(c, t_); return;
    }
}

void fn_0087b41c(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11290u;  /* 0087b41c MOV ECX,0xa11290 */
    c->eip = 0x87b41cu; recomp_jump(c, 0x87b421u); return;
}

void fn_0087b421(X86 *RECOMP_CTX c) {
L_0087b421: ;
    {   /* 0087b421 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b421u && t_ < 0x87b427u) {
        switch (t_) {
        case 0x87b421u: RECOMP_BACKEDGE(c); goto L_0087b421;
        default: break;
        }
        }
        c->eip = 0x87b421u; recomp_jump(c, t_); return;
    }
}

void fn_0087b427(X86 *RECOMP_CTX c) {
    wr32(0xa14560u, (uint32_t)(0x881100u));  /* 0087b427 MOV dword ptr [0xa14560],0x881100 */
    c->eip = 0x87b427u; recomp_jump(c, 0x87b431u); return;
}

void fn_0087b431(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b431 RET */
}

void fn_0087b432(X86 *RECOMP_CTX c) {
    wr32(0xa14758u, (uint32_t)(0x881100u));  /* 0087b432 MOV dword ptr [0xa14758],0x881100 */
    c->eip = 0x87b432u; recomp_jump(c, 0x87b43cu); return;
}

void fn_0087b43c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b43c RET */
}

void fn_0087b43d(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa112b4u;  /* 0087b43d MOV ECX,0xa112b4 */
    c->eip = 0x87b43du; recomp_jump(c, 0x87b442u); return;
}

void fn_0087b442(X86 *RECOMP_CTX c) {
L_0087b442: ;
    {   /* 0087b442 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b442u && t_ < 0x87b448u) {
        switch (t_) {
        case 0x87b442u: RECOMP_BACKEDGE(c); goto L_0087b442;
        default: break;
        }
        }
        c->eip = 0x87b442u; recomp_jump(c, t_); return;
    }
}

void fn_0087b448(X86 *RECOMP_CTX c) {
    wr32(0xa18208u, (uint32_t)(0x881100u));  /* 0087b448 MOV dword ptr [0xa18208],0x881100 */
    c->eip = 0x87b448u; recomp_jump(c, 0x87b452u); return;
}

void fn_0087b452(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b452 RET */
}

void fn_0087b453(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa112e8u;  /* 0087b453 MOV ECX,0xa112e8 */
    c->eip = 0x87b453u; recomp_jump(c, 0x87b458u); return;
}

void fn_0087b458(X86 *RECOMP_CTX c) {
L_0087b458: ;
    {   /* 0087b458 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b458u && t_ < 0x87b45eu) {
        switch (t_) {
        case 0x87b458u: RECOMP_BACKEDGE(c); goto L_0087b458;
        default: break;
        }
        }
        c->eip = 0x87b458u; recomp_jump(c, t_); return;
    }
}

void fn_0087b45e(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11304u;  /* 0087b45e MOV ECX,0xa11304 */
    c->eip = 0x87b45eu; recomp_jump(c, 0x87b463u); return;
}

void fn_0087b463(X86 *RECOMP_CTX c) {
L_0087b463: ;
    {   /* 0087b463 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b463u && t_ < 0x87b469u) {
        switch (t_) {
        case 0x87b463u: RECOMP_BACKEDGE(c); goto L_0087b463;
        default: break;
        }
        }
        c->eip = 0x87b463u; recomp_jump(c, t_); return;
    }
}

void fn_0087b469(X86 *RECOMP_CTX c) {
    wr32(0xa15138u, (uint32_t)(0x881100u));  /* 0087b469 MOV dword ptr [0xa15138],0x881100 */
    c->eip = 0x87b469u; recomp_jump(c, 0x87b473u); return;
}

void fn_0087b473(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b473 RET */
}

void fn_0087b474(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11324u;  /* 0087b474 MOV ECX,0xa11324 */
    c->eip = 0x87b474u; recomp_jump(c, 0x87b479u); return;
}

void fn_0087b479(X86 *RECOMP_CTX c) {
L_0087b479: ;
    {   /* 0087b479 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b479u && t_ < 0x87b47fu) {
        switch (t_) {
        case 0x87b479u: RECOMP_BACKEDGE(c); goto L_0087b479;
        default: break;
        }
        }
        c->eip = 0x87b479u; recomp_jump(c, t_); return;
    }
}

void fn_0087b47f(X86 *RECOMP_CTX c) {
    wr32(0xa13b88u, (uint32_t)(0x881100u));  /* 0087b47f MOV dword ptr [0xa13b88],0x881100 */
    c->eip = 0x87b47fu; recomp_jump(c, 0x87b489u); return;
}

void fn_0087b489(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b489 RET */
}

void fn_0087b48a(X86 *RECOMP_CTX c) {
    wr32(0xa12430u, (uint32_t)(0x881100u));  /* 0087b48a MOV dword ptr [0xa12430],0x881100 */
    c->eip = 0x87b48au; recomp_jump(c, 0x87b494u); return;
}

void fn_0087b494(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b494 RET */
}

void fn_0087b495(X86 *RECOMP_CTX c) {
    wr32(0xa16790u, (uint32_t)(0x881100u));  /* 0087b495 MOV dword ptr [0xa16790],0x881100 */
    c->eip = 0x87b495u; recomp_jump(c, 0x87b49fu); return;
}

void fn_0087b49f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b49f RET */
}

void fn_0087b4a0(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11358u;  /* 0087b4a0 MOV ECX,0xa11358 */
    c->eip = 0x87b4a0u; recomp_jump(c, 0x87b4a5u); return;
}

void fn_0087b4a5(X86 *RECOMP_CTX c) {
L_0087b4a5: ;
    {   /* 0087b4a5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b4a5u && t_ < 0x87b4abu) {
        switch (t_) {
        case 0x87b4a5u: RECOMP_BACKEDGE(c); goto L_0087b4a5;
        default: break;
        }
        }
        c->eip = 0x87b4a5u; recomp_jump(c, t_); return;
    }
}

void fn_0087b4ab(X86 *RECOMP_CTX c) {
    wr32(0xa12628u, (uint32_t)(0x881100u));  /* 0087b4ab MOV dword ptr [0xa12628],0x881100 */
    c->eip = 0x87b4abu; recomp_jump(c, 0x87b4b5u); return;
}

void fn_0087b4b5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b4b5 RET */
}

void fn_0087b4b6(X86 *RECOMP_CTX c) {
    wr32(0xa15870u, (uint32_t)(0x881100u));  /* 0087b4b6 MOV dword ptr [0xa15870],0x881100 */
    c->eip = 0x87b4b6u; recomp_jump(c, 0x87b4c0u); return;
}

void fn_0087b4c0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b4c0 RET */
}

void fn_0087b4c1(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11384u;  /* 0087b4c1 MOV ECX,0xa11384 */
    c->eip = 0x87b4c1u; recomp_jump(c, 0x87b4c6u); return;
}

void fn_0087b4c6(X86 *RECOMP_CTX c) {
L_0087b4c6: ;
    {   /* 0087b4c6 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b4c6u && t_ < 0x87b4ccu) {
        switch (t_) {
        case 0x87b4c6u: RECOMP_BACKEDGE(c); goto L_0087b4c6;
        default: break;
        }
        }
        c->eip = 0x87b4c6u; recomp_jump(c, t_); return;
    }
}

void fn_0087b4cc(X86 *RECOMP_CTX c) {
    wr32(0xa17580u, (uint32_t)(0x881100u));  /* 0087b4cc MOV dword ptr [0xa17580],0x881100 */
    c->eip = 0x87b4ccu; recomp_jump(c, 0x87b4d6u); return;
}

void fn_0087b4d6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b4d6 RET */
}

void fn_0087b4d7(X86 *RECOMP_CTX c) {
    wr32(0xa199c0u, (uint32_t)(0x881100u));  /* 0087b4d7 MOV dword ptr [0xa199c0],0x881100 */
    c->eip = 0x87b4d7u; recomp_jump(c, 0x87b4e1u); return;
}

void fn_0087b4e1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b4e1 RET */
}

void fn_0087b4e2(X86 *RECOMP_CTX c) {
    wr32(0xa18358u, (uint32_t)(0x881100u));  /* 0087b4e2 MOV dword ptr [0xa18358],0x881100 */
    c->eip = 0x87b4e2u; recomp_jump(c, 0x87b4ecu); return;
}

void fn_0087b4ec(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b4ec RET */
}

void fn_0087b4ed(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa113bcu;  /* 0087b4ed MOV ECX,0xa113bc */
    c->eip = 0x87b4edu; recomp_jump(c, 0x87b4f2u); return;
}

void fn_0087b4f2(X86 *RECOMP_CTX c) {
L_0087b4f2: ;
    {   /* 0087b4f2 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b4f2u && t_ < 0x87b4f8u) {
        switch (t_) {
        case 0x87b4f2u: RECOMP_BACKEDGE(c); goto L_0087b4f2;
        default: break;
        }
        }
        c->eip = 0x87b4f2u; recomp_jump(c, t_); return;
    }
}

void fn_0087b4f8(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa113d8u;  /* 0087b4f8 MOV ECX,0xa113d8 */
    c->eip = 0x87b4f8u; recomp_jump(c, 0x87b4fdu); return;
}

void fn_0087b4fd(X86 *RECOMP_CTX c) {
L_0087b4fd: ;
    {   /* 0087b4fd JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b4fdu && t_ < 0x87b503u) {
        switch (t_) {
        case 0x87b4fdu: RECOMP_BACKEDGE(c); goto L_0087b4fd;
        default: break;
        }
        }
        c->eip = 0x87b4fdu; recomp_jump(c, t_); return;
    }
}

void fn_0087b503(X86 *RECOMP_CTX c) {
    wr32(0xa13f78u, (uint32_t)(0x881100u));  /* 0087b503 MOV dword ptr [0xa13f78],0x881100 */
    c->eip = 0x87b503u; recomp_jump(c, 0x87b50du); return;
}

void fn_0087b50d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b50d RET */
}

void fn_0087b50e(X86 *RECOMP_CTX c) {
    wr32(0xa19c60u, (uint32_t)(0x881100u));  /* 0087b50e MOV dword ptr [0xa19c60],0x881100 */
    c->eip = 0x87b50eu; recomp_jump(c, 0x87b518u); return;
}

void fn_0087b518(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b518 RET */
}

void fn_0087b519(X86 *RECOMP_CTX c) {
    wr32(0xa135a0u, (uint32_t)(0x881100u));  /* 0087b519 MOV dword ptr [0xa135a0],0x881100 */
    c->eip = 0x87b519u; recomp_jump(c, 0x87b523u); return;
}

void fn_0087b523(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b523 RET */
}

void fn_0087b524(X86 *RECOMP_CTX c) {
    wr32(0xa18400u, (uint32_t)(0x881100u));  /* 0087b524 MOV dword ptr [0xa18400],0x881100 */
    c->eip = 0x87b524u; recomp_jump(c, 0x87b52eu); return;
}

void fn_0087b52e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b52e RET */
}

void fn_0087b52f(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1141cu;  /* 0087b52f MOV ECX,0xa1141c */
    c->eip = 0x87b52fu; recomp_jump(c, 0x87b534u); return;
}

void fn_0087b534(X86 *RECOMP_CTX c) {
L_0087b534: ;
    {   /* 0087b534 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b534u && t_ < 0x87b53au) {
        switch (t_) {
        case 0x87b534u: RECOMP_BACKEDGE(c); goto L_0087b534;
        default: break;
        }
        }
        c->eip = 0x87b534u; recomp_jump(c, t_); return;
    }
}

void fn_0087b53a(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11438u;  /* 0087b53a MOV ECX,0xa11438 */
    c->eip = 0x87b53au; recomp_jump(c, 0x87b53fu); return;
}

void fn_0087b53f(X86 *RECOMP_CTX c) {
L_0087b53f: ;
    {   /* 0087b53f JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b53fu && t_ < 0x87b545u) {
        switch (t_) {
        case 0x87b53fu: RECOMP_BACKEDGE(c); goto L_0087b53f;
        default: break;
        }
        }
        c->eip = 0x87b53fu; recomp_jump(c, t_); return;
    }
}

void fn_0087b545(X86 *RECOMP_CTX c) {
    wr32(0xa16838u, (uint32_t)(0x881100u));  /* 0087b545 MOV dword ptr [0xa16838],0x881100 */
    c->eip = 0x87b545u; recomp_jump(c, 0x87b54fu); return;
}

void fn_0087b54f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b54f RET */
}

void fn_0087b550(X86 *RECOMP_CTX c) {
    wr32(0xa168e0u, (uint32_t)(0x881100u));  /* 0087b550 MOV dword ptr [0xa168e0],0x881100 */
    c->eip = 0x87b550u; recomp_jump(c, 0x87b55au); return;
}

void fn_0087b55a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b55a RET */
}

void fn_0087b55b(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11470u;  /* 0087b55b MOV ECX,0xa11470 */
    c->eip = 0x87b55bu; recomp_jump(c, 0x87b560u); return;
}

void fn_0087b560(X86 *RECOMP_CTX c) {
L_0087b560: ;
    {   /* 0087b560 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b560u && t_ < 0x87b566u) {
        switch (t_) {
        case 0x87b560u: RECOMP_BACKEDGE(c); goto L_0087b560;
        default: break;
        }
        }
        c->eip = 0x87b560u; recomp_jump(c, t_); return;
    }
}

void fn_0087b566(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1148cu;  /* 0087b566 MOV ECX,0xa1148c */
    c->eip = 0x87b566u; recomp_jump(c, 0x87b56bu); return;
}

void fn_0087b56b(X86 *RECOMP_CTX c) {
L_0087b56b: ;
    {   /* 0087b56b JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b56bu && t_ < 0x87b571u) {
        switch (t_) {
        case 0x87b56bu: RECOMP_BACKEDGE(c); goto L_0087b56b;
        default: break;
        }
        }
        c->eip = 0x87b56bu; recomp_jump(c, t_); return;
    }
}

void fn_0087b571(X86 *RECOMP_CTX c) {
    wr32(0xa19090u, (uint32_t)(0x881100u));  /* 0087b571 MOV dword ptr [0xa19090],0x881100 */
    c->eip = 0x87b571u; recomp_jump(c, 0x87b57bu); return;
}

void fn_0087b57b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b57b RET */
}

void fn_0087b57c(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa114acu;  /* 0087b57c MOV ECX,0xa114ac */
    c->eip = 0x87b57cu; recomp_jump(c, 0x87b581u); return;
}

void fn_0087b581(X86 *RECOMP_CTX c) {
L_0087b581: ;
    {   /* 0087b581 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b581u && t_ < 0x87b587u) {
        switch (t_) {
        case 0x87b581u: RECOMP_BACKEDGE(c); goto L_0087b581;
        default: break;
        }
        }
        c->eip = 0x87b581u; recomp_jump(c, t_); return;
    }
}

void fn_0087b587(X86 *RECOMP_CTX c) {
    wr32(0xa1b410u, (uint32_t)(0x881100u));  /* 0087b587 MOV dword ptr [0xa1b410],0x881100 */
    c->eip = 0x87b587u; recomp_jump(c, 0x87b591u); return;
}

void fn_0087b591(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b591 RET */
}

void fn_0087b592(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa114ccu;  /* 0087b592 MOV ECX,0xa114cc */
    c->eip = 0x87b592u; recomp_jump(c, 0x87b597u); return;
}

void fn_0087b597(X86 *RECOMP_CTX c) {
L_0087b597: ;
    {   /* 0087b597 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b597u && t_ < 0x87b59du) {
        switch (t_) {
        case 0x87b597u: RECOMP_BACKEDGE(c); goto L_0087b597;
        default: break;
        }
        }
        c->eip = 0x87b597u; recomp_jump(c, t_); return;
    }
}

void fn_0087b59d(X86 *RECOMP_CTX c) {
    wr32(0xa15918u, (uint32_t)(0x881100u));  /* 0087b59d MOV dword ptr [0xa15918],0x881100 */
    c->eip = 0x87b59du; recomp_jump(c, 0x87b5a7u); return;
}

void fn_0087b5a7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b5a7 RET */
}

void fn_0087b5a8(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa114ecu;  /* 0087b5a8 MOV ECX,0xa114ec */
    c->eip = 0x87b5a8u; recomp_jump(c, 0x87b5adu); return;
}

void fn_0087b5ad(X86 *RECOMP_CTX c) {
L_0087b5ad: ;
    {   /* 0087b5ad JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b5adu && t_ < 0x87b5b3u) {
        switch (t_) {
        case 0x87b5adu: RECOMP_BACKEDGE(c); goto L_0087b5ad;
        default: break;
        }
        }
        c->eip = 0x87b5adu; recomp_jump(c, t_); return;
    }
}

void fn_0087b5b3(X86 *RECOMP_CTX c) {
    wr32(0xa18d40u, (uint32_t)(0x881100u));  /* 0087b5b3 MOV dword ptr [0xa18d40],0x881100 */
    c->eip = 0x87b5b3u; recomp_jump(c, 0x87b5bdu); return;
}

void fn_0087b5bd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b5bd RET */
}

void fn_0087b5be(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1150cu;  /* 0087b5be MOV ECX,0xa1150c */
    c->eip = 0x87b5beu; recomp_jump(c, 0x87b5c3u); return;
}

void fn_0087b5c3(X86 *RECOMP_CTX c) {
L_0087b5c3: ;
    {   /* 0087b5c3 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b5c3u && t_ < 0x87b5c9u) {
        switch (t_) {
        case 0x87b5c3u: RECOMP_BACKEDGE(c); goto L_0087b5c3;
        default: break;
        }
        }
        c->eip = 0x87b5c3u; recomp_jump(c, t_); return;
    }
}

void fn_0087b5c9(X86 *RECOMP_CTX c) {
    wr32(0xa197c8u, (uint32_t)(0x881100u));  /* 0087b5c9 MOV dword ptr [0xa197c8],0x881100 */
    c->eip = 0x87b5c9u; recomp_jump(c, 0x87b5d3u); return;
}

void fn_0087b5d3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b5d3 RET */
}

void fn_0087b5d4(X86 *RECOMP_CTX c) {
    wr32(0xa13648u, (uint32_t)(0x881100u));  /* 0087b5d4 MOV dword ptr [0xa13648],0x881100 */
    c->eip = 0x87b5d4u; recomp_jump(c, 0x87b5deu); return;
}

void fn_0087b5de(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b5de RET */
}

void fn_0087b5df(X86 *RECOMP_CTX c) {
    wr32(0xa18bf0u, (uint32_t)(0x881100u));  /* 0087b5df MOV dword ptr [0xa18bf0],0x881100 */
    c->eip = 0x87b5dfu; recomp_jump(c, 0x87b5e9u); return;
}

void fn_0087b5e9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b5e9 RET */
}

void fn_0087b5ea(X86 *RECOMP_CTX c) {
    wr32(0xa13158u, (uint32_t)(0x881100u));  /* 0087b5ea MOV dword ptr [0xa13158],0x881100 */
    c->eip = 0x87b5eau; recomp_jump(c, 0x87b5f4u); return;
}

void fn_0087b5f4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b5f4 RET */
}

void fn_0087b5f5(X86 *RECOMP_CTX c) {
    wr32(0xa17b70u, (uint32_t)(0x881100u));  /* 0087b5f5 MOV dword ptr [0xa17b70],0x881100 */
    c->eip = 0x87b5f5u; recomp_jump(c, 0x87b5ffu); return;
}

void fn_0087b5ff(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b5ff RET */
}

void fn_0087b600(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1156cu;  /* 0087b600 MOV ECX,0xa1156c */
    c->eip = 0x87b600u; recomp_jump(c, 0x87b605u); return;
}

void fn_0087b605(X86 *RECOMP_CTX c) {
L_0087b605: ;
    {   /* 0087b605 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b605u && t_ < 0x87b60bu) {
        switch (t_) {
        case 0x87b605u: RECOMP_BACKEDGE(c); goto L_0087b605;
        default: break;
        }
        }
        c->eip = 0x87b605u; recomp_jump(c, t_); return;
    }
}

void fn_0087b60b(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11588u;  /* 0087b60b MOV ECX,0xa11588 */
    c->eip = 0x87b60bu; recomp_jump(c, 0x87b610u); return;
}

void fn_0087b610(X86 *RECOMP_CTX c) {
L_0087b610: ;
    {   /* 0087b610 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b610u && t_ < 0x87b616u) {
        switch (t_) {
        case 0x87b610u: RECOMP_BACKEDGE(c); goto L_0087b610;
        default: break;
        }
        }
        c->eip = 0x87b610u; recomp_jump(c, t_); return;
    }
}

void fn_0087b616(X86 *RECOMP_CTX c) {
    wr32(0xa138e8u, (uint32_t)(0x881100u));  /* 0087b616 MOV dword ptr [0xa138e8],0x881100 */
    c->eip = 0x87b616u; recomp_jump(c, 0x87b620u); return;
}

void fn_0087b620(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b620 RET */
}

void fn_0087b621(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa115a8u;  /* 0087b621 MOV ECX,0xa115a8 */
    c->eip = 0x87b621u; recomp_jump(c, 0x87b626u); return;
}

void fn_0087b626(X86 *RECOMP_CTX c) {
L_0087b626: ;
    {   /* 0087b626 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b626u && t_ < 0x87b62cu) {
        switch (t_) {
        case 0x87b626u: RECOMP_BACKEDGE(c); goto L_0087b626;
        default: break;
        }
        }
        c->eip = 0x87b626u; recomp_jump(c, t_); return;
    }
}

void fn_0087b62c(X86 *RECOMP_CTX c) {
    wr32(0xa1b758u, (uint32_t)(0x881100u));  /* 0087b62c MOV dword ptr [0xa1b758],0x881100 */
    c->eip = 0x87b62cu; recomp_jump(c, 0x87b636u); return;
}

void fn_0087b636(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b636 RET */
}

void fn_0087b637(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa115ccu;  /* 0087b637 MOV ECX,0xa115cc */
    c->eip = 0x87b637u; recomp_jump(c, 0x87b63cu); return;
}

void fn_0087b63c(X86 *RECOMP_CTX c) {
L_0087b63c: ;
    {   /* 0087b63c JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b63cu && t_ < 0x87b642u) {
        switch (t_) {
        case 0x87b63cu: RECOMP_BACKEDGE(c); goto L_0087b63c;
        default: break;
        }
        }
        c->eip = 0x87b63cu; recomp_jump(c, t_); return;
    }
}

void fn_0087b642(X86 *RECOMP_CTX c) {
    wr32(0xa180b8u, (uint32_t)(0x881100u));  /* 0087b642 MOV dword ptr [0xa180b8],0x881100 */
    c->eip = 0x87b642u; recomp_jump(c, 0x87b64cu); return;
}

void fn_0087b64c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b64c RET */
}

void fn_0087b64d(X86 *RECOMP_CTX c) {
    wr32(0xa1b6b0u, (uint32_t)(0x881100u));  /* 0087b64d MOV dword ptr [0xa1b6b0],0x881100 */
    c->eip = 0x87b64du; recomp_jump(c, 0x87b657u); return;
}

void fn_0087b657(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b657 RET */
}

void fn_0087b658(X86 *RECOMP_CTX c) {
    wr32(0xa1a838u, (uint32_t)(0x881100u));  /* 0087b658 MOV dword ptr [0xa1a838],0x881100 */
    c->eip = 0x87b658u; recomp_jump(c, 0x87b662u); return;
}

void fn_0087b662(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b662 RET */
}

void fn_0087b663(X86 *RECOMP_CTX c) {
    wr32(0xa13c30u, (uint32_t)(0x881100u));  /* 0087b663 MOV dword ptr [0xa13c30],0x881100 */
    c->eip = 0x87b663u; recomp_jump(c, 0x87b66du); return;
}

void fn_0087b66d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b66d RET */
}

void fn_0087b66e(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11608u;  /* 0087b66e MOV ECX,0xa11608 */
    c->eip = 0x87b66eu; recomp_jump(c, 0x87b673u); return;
}

void fn_0087b673(X86 *RECOMP_CTX c) {
L_0087b673: ;
    {   /* 0087b673 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b673u && t_ < 0x87b679u) {
        switch (t_) {
        case 0x87b673u: RECOMP_BACKEDGE(c); goto L_0087b673;
        default: break;
        }
        }
        c->eip = 0x87b673u; recomp_jump(c, t_); return;
    }
}

void fn_0087b679(X86 *RECOMP_CTX c) {
    wr32(0xa13a38u, (uint32_t)(0x881100u));  /* 0087b679 MOV dword ptr [0xa13a38],0x881100 */
    c->eip = 0x87b679u; recomp_jump(c, 0x87b683u); return;
}

void fn_0087b683(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b683 RET */
}

void fn_0087b684(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11640u;  /* 0087b684 MOV ECX,0xa11640 */
    c->eip = 0x87b684u; recomp_jump(c, 0x87b689u); return;
}

void fn_0087b689(X86 *RECOMP_CTX c) {
L_0087b689: ;
    {   /* 0087b689 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b689u && t_ < 0x87b68fu) {
        switch (t_) {
        case 0x87b689u: RECOMP_BACKEDGE(c); goto L_0087b689;
        default: break;
        }
        }
        c->eip = 0x87b689u; recomp_jump(c, t_); return;
    }
}

void fn_0087b68f(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1165cu;  /* 0087b68f MOV ECX,0xa1165c */
    c->eip = 0x87b68fu; recomp_jump(c, 0x87b694u); return;
}

void fn_0087b694(X86 *RECOMP_CTX c) {
L_0087b694: ;
    {   /* 0087b694 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b694u && t_ < 0x87b69au) {
        switch (t_) {
        case 0x87b694u: RECOMP_BACKEDGE(c); goto L_0087b694;
        default: break;
        }
        }
        c->eip = 0x87b694u; recomp_jump(c, t_); return;
    }
}

void fn_0087b69a(X86 *RECOMP_CTX c) {
    wr32(0xa19d08u, (uint32_t)(0x881100u));  /* 0087b69a MOV dword ptr [0xa19d08],0x881100 */
    c->eip = 0x87b69au; recomp_jump(c, 0x87b6a4u); return;
}

void fn_0087b6a4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b6a4 RET */
}

void fn_0087b6a5(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1167cu;  /* 0087b6a5 MOV ECX,0xa1167c */
    c->eip = 0x87b6a5u; recomp_jump(c, 0x87b6aau); return;
}

void fn_0087b6aa(X86 *RECOMP_CTX c) {
L_0087b6aa: ;
    {   /* 0087b6aa JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b6aau && t_ < 0x87b6b0u) {
        switch (t_) {
        case 0x87b6aau: RECOMP_BACKEDGE(c); goto L_0087b6aa;
        default: break;
        }
        }
        c->eip = 0x87b6aau; recomp_jump(c, t_); return;
    }
}

void fn_0087b6b0(X86 *RECOMP_CTX c) {
    wr32(0xa13e28u, (uint32_t)(0x881100u));  /* 0087b6b0 MOV dword ptr [0xa13e28],0x881100 */
    c->eip = 0x87b6b0u; recomp_jump(c, 0x87b6bau); return;
}

void fn_0087b6ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b6ba RET */
}

void fn_0087b6bb(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa116a0u;  /* 0087b6bb MOV ECX,0xa116a0 */
    c->eip = 0x87b6bbu; recomp_jump(c, 0x87b6c0u); return;
}

void fn_0087b6c0(X86 *RECOMP_CTX c) {
L_0087b6c0: ;
    {   /* 0087b6c0 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b6c0u && t_ < 0x87b6c6u) {
        switch (t_) {
        case 0x87b6c0u: RECOMP_BACKEDGE(c); goto L_0087b6c0;
        default: break;
        }
        }
        c->eip = 0x87b6c0u; recomp_jump(c, t_); return;
    }
}

void fn_0087b6c6(X86 *RECOMP_CTX c) {
    wr32(0xa14218u, (uint32_t)(0x881100u));  /* 0087b6c6 MOV dword ptr [0xa14218],0x881100 */
    c->eip = 0x87b6c6u; recomp_jump(c, 0x87b6d0u); return;
}

void fn_0087b6d0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b6d0 RET */
}

void fn_0087b6d1(X86 *RECOMP_CTX c) {
    wr32(0xa12778u, (uint32_t)(0x881100u));  /* 0087b6d1 MOV dword ptr [0xa12778],0x881100 */
    c->eip = 0x87b6d1u; recomp_jump(c, 0x87b6dbu); return;
}

void fn_0087b6db(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b6db RET */
}

void fn_0087b6dc(X86 *RECOMP_CTX c) {
    wr32(0xa151e0u, (uint32_t)(0x881100u));  /* 0087b6dc MOV dword ptr [0xa151e0],0x881100 */
    c->eip = 0x87b6dcu; recomp_jump(c, 0x87b6e6u); return;
}

void fn_0087b6e6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b6e6 RET */
}

void fn_0087b6e7(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa116e4u;  /* 0087b6e7 MOV ECX,0xa116e4 */
    c->eip = 0x87b6e7u; recomp_jump(c, 0x87b6ecu); return;
}

void fn_0087b6ec(X86 *RECOMP_CTX c) {
L_0087b6ec: ;
    {   /* 0087b6ec JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b6ecu && t_ < 0x87b6f2u) {
        switch (t_) {
        case 0x87b6ecu: RECOMP_BACKEDGE(c); goto L_0087b6ec;
        default: break;
        }
        }
        c->eip = 0x87b6ecu; recomp_jump(c, t_); return;
    }
}

void fn_0087b6f2(X86 *RECOMP_CTX c) {
    wr32(0xa12d68u, (uint32_t)(0x881100u));  /* 0087b6f2 MOV dword ptr [0xa12d68],0x881100 */
    c->eip = 0x87b6f2u; recomp_jump(c, 0x87b6fcu); return;
}

void fn_0087b6fc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b6fc RET */
}

void fn_0087b6fd(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11708u;  /* 0087b6fd MOV ECX,0xa11708 */
    c->eip = 0x87b6fdu; recomp_jump(c, 0x87b702u); return;
}

void fn_0087b702(X86 *RECOMP_CTX c) {
L_0087b702: ;
    {   /* 0087b702 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b702u && t_ < 0x87b708u) {
        switch (t_) {
        case 0x87b702u: RECOMP_BACKEDGE(c); goto L_0087b702;
        default: break;
        }
        }
        c->eip = 0x87b702u; recomp_jump(c, t_); return;
    }
}

void fn_0087b708(X86 *RECOMP_CTX c) {
    wr32(0xa13cd8u, (uint32_t)(0x881100u));  /* 0087b708 MOV dword ptr [0xa13cd8],0x881100 */
    c->eip = 0x87b708u; recomp_jump(c, 0x87b712u); return;
}

void fn_0087b712(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b712 RET */
}

void fn_0087b713(X86 *RECOMP_CTX c) {
    wr32(0xa13d80u, (uint32_t)(0x881100u));  /* 0087b713 MOV dword ptr [0xa13d80],0x881100 */
    c->eip = 0x87b713u; recomp_jump(c, 0x87b71du); return;
}

void fn_0087b71d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b71d RET */
}

void fn_0087b71e(X86 *RECOMP_CTX c) {
    wr32(0xa182b0u, (uint32_t)(0x881100u));  /* 0087b71e MOV dword ptr [0xa182b0],0x881100 */
    c->eip = 0x87b71eu; recomp_jump(c, 0x87b728u); return;
}

void fn_0087b728(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b728 RET */
}

void fn_0087b729(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11744u;  /* 0087b729 MOV ECX,0xa11744 */
    c->eip = 0x87b729u; recomp_jump(c, 0x87b72eu); return;
}

void fn_0087b72e(X86 *RECOMP_CTX c) {
L_0087b72e: ;
    {   /* 0087b72e JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b72eu && t_ < 0x87b734u) {
        switch (t_) {
        case 0x87b72eu: RECOMP_BACKEDGE(c); goto L_0087b72e;
        default: break;
        }
        }
        c->eip = 0x87b72eu; recomp_jump(c, t_); return;
    }
}

void fn_0087b734(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11760u;  /* 0087b734 MOV ECX,0xa11760 */
    c->eip = 0x87b734u; recomp_jump(c, 0x87b739u); return;
}

void fn_0087b739(X86 *RECOMP_CTX c) {
L_0087b739: ;
    {   /* 0087b739 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b739u && t_ < 0x87b73fu) {
        switch (t_) {
        case 0x87b739u: RECOMP_BACKEDGE(c); goto L_0087b739;
        default: break;
        }
        }
        c->eip = 0x87b739u; recomp_jump(c, t_); return;
    }
}

void fn_0087b73f(X86 *RECOMP_CTX c) {
    wr32(0xa14aa0u, (uint32_t)(0x881100u));  /* 0087b73f MOV dword ptr [0xa14aa0],0x881100 */
    c->eip = 0x87b73fu; recomp_jump(c, 0x87b749u); return;
}

void fn_0087b749(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b749 RET */
}

void fn_0087b74a(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11780u;  /* 0087b74a MOV ECX,0xa11780 */
    c->eip = 0x87b74au; recomp_jump(c, 0x87b74fu); return;
}

void fn_0087b74f(X86 *RECOMP_CTX c) {
L_0087b74f: ;
    {   /* 0087b74f JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b74fu && t_ < 0x87b755u) {
        switch (t_) {
        case 0x87b74fu: RECOMP_BACKEDGE(c); goto L_0087b74f;
        default: break;
        }
        }
        c->eip = 0x87b74fu; recomp_jump(c, t_); return;
    }
}

void fn_0087b755(X86 *RECOMP_CTX c) {
    wr32(0xa174d8u, (uint32_t)(0x881100u));  /* 0087b755 MOV dword ptr [0xa174d8],0x881100 */
    c->eip = 0x87b755u; recomp_jump(c, 0x87b75fu); return;
}

void fn_0087b75f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b75f RET */
}

void fn_0087b760(X86 *RECOMP_CTX c) {
    wr32(0xa170d8u, (uint32_t)(0x881100u));  /* 0087b760 MOV dword ptr [0xa170d8],0x881100 */
    c->eip = 0x87b760u; recomp_jump(c, 0x87b76au); return;
}

void fn_0087b76a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b76a RET */
}

void fn_0087b76b(X86 *RECOMP_CTX c) {
    wr32(0xa14bf0u, (uint32_t)(0x881100u));  /* 0087b76b MOV dword ptr [0xa14bf0],0x881100 */
    c->eip = 0x87b76bu; recomp_jump(c, 0x87b775u); return;
}

void fn_0087b775(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b775 RET */
}

void fn_0087b776(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa117c8u;  /* 0087b776 MOV ECX,0xa117c8 */
    c->eip = 0x87b776u; recomp_jump(c, 0x87b77bu); return;
}

void fn_0087b77b(X86 *RECOMP_CTX c) {
L_0087b77b: ;
    {   /* 0087b77b JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b77bu && t_ < 0x87b781u) {
        switch (t_) {
        case 0x87b77bu: RECOMP_BACKEDGE(c); goto L_0087b77b;
        default: break;
        }
        }
        c->eip = 0x87b77bu; recomp_jump(c, t_); return;
    }
}

void fn_0087b781(X86 *RECOMP_CTX c) {
    wr32(0xa17d68u, (uint32_t)(0x881100u));  /* 0087b781 MOV dword ptr [0xa17d68],0x881100 */
    c->eip = 0x87b781u; recomp_jump(c, 0x87b78bu); return;
}

void fn_0087b78b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b78b RET */
}

void fn_0087b78c(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa117ecu;  /* 0087b78c MOV ECX,0xa117ec */
    c->eip = 0x87b78cu; recomp_jump(c, 0x87b791u); return;
}

void fn_0087b791(X86 *RECOMP_CTX c) {
L_0087b791: ;
    {   /* 0087b791 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b791u && t_ < 0x87b797u) {
        switch (t_) {
        case 0x87b791u: RECOMP_BACKEDGE(c); goto L_0087b791;
        default: break;
        }
        }
        c->eip = 0x87b791u; recomp_jump(c, t_); return;
    }
}

void fn_0087b797(X86 *RECOMP_CTX c) {
    wr32(0xa16a30u, (uint32_t)(0x881100u));  /* 0087b797 MOV dword ptr [0xa16a30],0x881100 */
    c->eip = 0x87b797u; recomp_jump(c, 0x87b7a1u); return;
}

void fn_0087b7a1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b7a1 RET */
}

void fn_0087b7a2(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11810u;  /* 0087b7a2 MOV ECX,0xa11810 */
    c->eip = 0x87b7a2u; recomp_jump(c, 0x87b7a7u); return;
}

void fn_0087b7a7(X86 *RECOMP_CTX c) {
L_0087b7a7: ;
    {   /* 0087b7a7 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b7a7u && t_ < 0x87b7adu) {
        switch (t_) {
        case 0x87b7a7u: RECOMP_BACKEDGE(c); goto L_0087b7a7;
        default: break;
        }
        }
        c->eip = 0x87b7a7u; recomp_jump(c, t_); return;
    }
}

void fn_0087b7ad(X86 *RECOMP_CTX c) {
    wr32(0xa1af70u, (uint32_t)(0x881100u));  /* 0087b7ad MOV dword ptr [0xa1af70],0x881100 */
    c->eip = 0x87b7adu; recomp_jump(c, 0x87b7b7u); return;
}

void fn_0087b7b7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b7b7 RET */
}

void fn_0087b7b8(X86 *RECOMP_CTX c) {
    wr32(0xa1a058u, (uint32_t)(0x881100u));  /* 0087b7b8 MOV dword ptr [0xa1a058],0x881100 */
    c->eip = 0x87b7b8u; recomp_jump(c, 0x87b7c2u); return;
}

void fn_0087b7c2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b7c2 RET */
}

void fn_0087b7c3(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11844u;  /* 0087b7c3 MOV ECX,0xa11844 */
    c->eip = 0x87b7c3u; recomp_jump(c, 0x87b7c8u); return;
}

void fn_0087b7c8(X86 *RECOMP_CTX c) {
L_0087b7c8: ;
    {   /* 0087b7c8 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b7c8u && t_ < 0x87b7ceu) {
        switch (t_) {
        case 0x87b7c8u: RECOMP_BACKEDGE(c); goto L_0087b7c8;
        default: break;
        }
        }
        c->eip = 0x87b7c8u; recomp_jump(c, t_); return;
    }
}

void fn_0087b7ce(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11860u;  /* 0087b7ce MOV ECX,0xa11860 */
    c->eip = 0x87b7ceu; recomp_jump(c, 0x87b7d3u); return;
}

void fn_0087b7d3(X86 *RECOMP_CTX c) {
L_0087b7d3: ;
    {   /* 0087b7d3 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b7d3u && t_ < 0x87b7d9u) {
        switch (t_) {
        case 0x87b7d3u: RECOMP_BACKEDGE(c); goto L_0087b7d3;
        default: break;
        }
        }
        c->eip = 0x87b7d3u; recomp_jump(c, t_); return;
    }
}

void fn_0087b7d9(X86 *RECOMP_CTX c) {
    wr32(0xa1b608u, (uint32_t)(0x881100u));  /* 0087b7d9 MOV dword ptr [0xa1b608],0x881100 */
    c->eip = 0x87b7d9u; recomp_jump(c, 0x87b7e3u); return;
}

void fn_0087b7e3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b7e3 RET */
}

void fn_0087b7e4(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11880u;  /* 0087b7e4 MOV ECX,0xa11880 */
    c->eip = 0x87b7e4u; recomp_jump(c, 0x87b7e9u); return;
}

void fn_0087b7e9(X86 *RECOMP_CTX c) {
L_0087b7e9: ;
    {   /* 0087b7e9 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b7e9u && t_ < 0x87b7efu) {
        switch (t_) {
        case 0x87b7e9u: RECOMP_BACKEDGE(c); goto L_0087b7e9;
        default: break;
        }
        }
        c->eip = 0x87b7e9u; recomp_jump(c, t_); return;
    }
}

void fn_0087b7ef(X86 *RECOMP_CTX c) {
    wr32(0xa14608u, (uint32_t)(0x881100u));  /* 0087b7ef MOV dword ptr [0xa14608],0x881100 */
    c->eip = 0x87b7efu; recomp_jump(c, 0x87b7f9u); return;
}

void fn_0087b7f9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b7f9 RET */
}

void fn_0087b7fa(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa118a4u;  /* 0087b7fa MOV ECX,0xa118a4 */
    c->eip = 0x87b7fau; recomp_jump(c, 0x87b7ffu); return;
}

void fn_0087b7ff(X86 *RECOMP_CTX c) {
L_0087b7ff: ;
    {   /* 0087b7ff JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b7ffu && t_ < 0x87b805u) {
        switch (t_) {
        case 0x87b7ffu: RECOMP_BACKEDGE(c); goto L_0087b7ff;
        default: break;
        }
        }
        c->eip = 0x87b7ffu; recomp_jump(c, t_); return;
    }
}

void fn_0087b805(X86 *RECOMP_CTX c) {
    wr32(0xa18948u, (uint32_t)(0x881100u));  /* 0087b805 MOV dword ptr [0xa18948],0x881100 */
    c->eip = 0x87b805u; recomp_jump(c, 0x87b80fu); return;
}

void fn_0087b80f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b80f RET */
}

void fn_0087b810(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa118c4u;  /* 0087b810 MOV ECX,0xa118c4 */
    c->eip = 0x87b810u; recomp_jump(c, 0x87b815u); return;
}

void fn_0087b815(X86 *RECOMP_CTX c) {
L_0087b815: ;
    {   /* 0087b815 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b815u && t_ < 0x87b81bu) {
        switch (t_) {
        case 0x87b815u: RECOMP_BACKEDGE(c); goto L_0087b815;
        default: break;
        }
        }
        c->eip = 0x87b815u; recomp_jump(c, t_); return;
    }
}

void fn_0087b81b(X86 *RECOMP_CTX c) {
    wr32(0xa1ac28u, (uint32_t)(0x881100u));  /* 0087b81b MOV dword ptr [0xa1ac28],0x881100 */
    c->eip = 0x87b81bu; recomp_jump(c, 0x87b825u); return;
}

void fn_0087b825(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b825 RET */
}

void fn_0087b826(X86 *RECOMP_CTX c) {
    wr32(0xa18a98u, (uint32_t)(0x881100u));  /* 0087b826 MOV dword ptr [0xa18a98],0x881100 */
    c->eip = 0x87b826u; recomp_jump(c, 0x87b830u); return;
}

void fn_0087b830(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b830 RET */
}

void fn_0087b831(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa118ecu;  /* 0087b831 MOV ECX,0xa118ec */
    c->eip = 0x87b831u; recomp_jump(c, 0x87b836u); return;
}

void fn_0087b836(X86 *RECOMP_CTX c) {
L_0087b836: ;
    {   /* 0087b836 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b836u && t_ < 0x87b83cu) {
        switch (t_) {
        case 0x87b836u: RECOMP_BACKEDGE(c); goto L_0087b836;
        default: break;
        }
        }
        c->eip = 0x87b836u; recomp_jump(c, t_); return;
    }
}

void fn_0087b83c(X86 *RECOMP_CTX c) {
    wr32(0xa16058u, (uint32_t)(0x881100u));  /* 0087b83c MOV dword ptr [0xa16058],0x881100 */
    c->eip = 0x87b83cu; recomp_jump(c, 0x87b846u); return;
}

void fn_0087b846(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b846 RET */
}

void fn_0087b847(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1190cu;  /* 0087b847 MOV ECX,0xa1190c */
    c->eip = 0x87b847u; recomp_jump(c, 0x87b84cu); return;
}

void fn_0087b84c(X86 *RECOMP_CTX c) {
L_0087b84c: ;
    {   /* 0087b84c JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b84cu && t_ < 0x87b852u) {
        switch (t_) {
        case 0x87b84cu: RECOMP_BACKEDGE(c); goto L_0087b84c;
        default: break;
        }
        }
        c->eip = 0x87b84cu; recomp_jump(c, t_); return;
    }
}

void fn_0087b852(X86 *RECOMP_CTX c) {
    wr32(0xa12388u, (uint32_t)(0x881100u));  /* 0087b852 MOV dword ptr [0xa12388],0x881100 */
    c->eip = 0x87b852u; recomp_jump(c, 0x87b85cu); return;
}

void fn_0087b85c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b85c RET */
}

void fn_0087b85d(X86 *RECOMP_CTX c) {
    wr32(0xa12040u, (uint32_t)(0x881100u));  /* 0087b85d MOV dword ptr [0xa12040],0x881100 */
    c->eip = 0x87b85du; recomp_jump(c, 0x87b867u); return;
}

void fn_0087b867(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b867 RET */
}

void fn_0087b868(X86 *RECOMP_CTX c) {
    wr32(0xa14fe0u, (uint32_t)(0x881100u));  /* 0087b868 MOV dword ptr [0xa14fe0],0x881100 */
    c->eip = 0x87b868u; recomp_jump(c, 0x87b872u); return;
}

void fn_0087b872(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b872 RET */
}

void fn_0087b873(X86 *RECOMP_CTX c) {
    wr32(0xa17c18u, (uint32_t)(0x881100u));  /* 0087b873 MOV dword ptr [0xa17c18],0x881100 */
    c->eip = 0x87b873u; recomp_jump(c, 0x87b87du); return;
}

void fn_0087b87d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b87d RET */
}

void fn_0087b87e(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1193cu;  /* 0087b87e MOV ECX,0xa1193c */
    c->eip = 0x87b87eu; recomp_jump(c, 0x87b883u); return;
}

void fn_0087b883(X86 *RECOMP_CTX c) {
L_0087b883: ;
    {   /* 0087b883 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b883u && t_ < 0x87b889u) {
        switch (t_) {
        case 0x87b883u: RECOMP_BACKEDGE(c); goto L_0087b883;
        default: break;
        }
        }
        c->eip = 0x87b883u; recomp_jump(c, t_); return;
    }
}

void fn_0087b889(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11958u;  /* 0087b889 MOV ECX,0xa11958 */
    c->eip = 0x87b889u; recomp_jump(c, 0x87b88eu); return;
}

void fn_0087b88e(X86 *RECOMP_CTX c) {
L_0087b88e: ;
    {   /* 0087b88e JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b88eu && t_ < 0x87b894u) {
        switch (t_) {
        case 0x87b88eu: RECOMP_BACKEDGE(c); goto L_0087b88e;
        default: break;
        }
        }
        c->eip = 0x87b88eu; recomp_jump(c, t_); return;
    }
}

void fn_0087b894(X86 *RECOMP_CTX c) {
    wr32(0xa16e30u, (uint32_t)(0x881100u));  /* 0087b894 MOV dword ptr [0xa16e30],0x881100 */
    c->eip = 0x87b894u; recomp_jump(c, 0x87b89eu); return;
}

void fn_0087b89e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b89e RET */
}

void fn_0087b89f(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1197cu;  /* 0087b89f MOV ECX,0xa1197c */
    c->eip = 0x87b89fu; recomp_jump(c, 0x87b8a4u); return;
}

void fn_0087b8a4(X86 *RECOMP_CTX c) {
L_0087b8a4: ;
    {   /* 0087b8a4 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b8a4u && t_ < 0x87b8aau) {
        switch (t_) {
        case 0x87b8a4u: RECOMP_BACKEDGE(c); goto L_0087b8a4;
        default: break;
        }
        }
        c->eip = 0x87b8a4u; recomp_jump(c, t_); return;
    }
}

void fn_0087b8aa(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11998u;  /* 0087b8aa MOV ECX,0xa11998 */
    c->eip = 0x87b8aau; recomp_jump(c, 0x87b8afu); return;
}

void fn_0087b8af(X86 *RECOMP_CTX c) {
L_0087b8af: ;
    {   /* 0087b8af JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b8afu && t_ < 0x87b8b5u) {
        switch (t_) {
        case 0x87b8afu: RECOMP_BACKEDGE(c); goto L_0087b8af;
        default: break;
        }
        }
        c->eip = 0x87b8afu; recomp_jump(c, t_); return;
    }
}

void fn_0087b8b5(X86 *RECOMP_CTX c) {
    wr32(0xa16100u, (uint32_t)(0x881100u));  /* 0087b8b5 MOV dword ptr [0xa16100],0x881100 */
    c->eip = 0x87b8b5u; recomp_jump(c, 0x87b8bfu); return;
}

void fn_0087b8bf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b8bf RET */
}

void fn_0087b8c0(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa119b8u;  /* 0087b8c0 MOV ECX,0xa119b8 */
    c->eip = 0x87b8c0u; recomp_jump(c, 0x87b8c5u); return;
}

void fn_0087b8c5(X86 *RECOMP_CTX c) {
L_0087b8c5: ;
    {   /* 0087b8c5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b8c5u && t_ < 0x87b8cbu) {
        switch (t_) {
        case 0x87b8c5u: RECOMP_BACKEDGE(c); goto L_0087b8c5;
        default: break;
        }
        }
        c->eip = 0x87b8c5u; recomp_jump(c, t_); return;
    }
}

void fn_0087b8cb(X86 *RECOMP_CTX c) {
    wr32(0xa12eb8u, (uint32_t)(0x881100u));  /* 0087b8cb MOV dword ptr [0xa12eb8],0x881100 */
    c->eip = 0x87b8cbu; recomp_jump(c, 0x87b8d5u); return;
}

void fn_0087b8d5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b8d5 RET */
}

void fn_0087b8d6(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa119d8u;  /* 0087b8d6 MOV ECX,0xa119d8 */
    c->eip = 0x87b8d6u; recomp_jump(c, 0x87b8dbu); return;
}

void fn_0087b8db(X86 *RECOMP_CTX c) {
L_0087b8db: ;
    {   /* 0087b8db JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b8dbu && t_ < 0x87b8e1u) {
        switch (t_) {
        case 0x87b8dbu: RECOMP_BACKEDGE(c); goto L_0087b8db;
        default: break;
        }
        }
        c->eip = 0x87b8dbu; recomp_jump(c, t_); return;
    }
}

void fn_0087b8e1(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa119f4u;  /* 0087b8e1 MOV ECX,0xa119f4 */
    c->eip = 0x87b8e1u; recomp_jump(c, 0x87b8e6u); return;
}

void fn_0087b8e6(X86 *RECOMP_CTX c) {
L_0087b8e6: ;
    {   /* 0087b8e6 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b8e6u && t_ < 0x87b8ecu) {
        switch (t_) {
        case 0x87b8e6u: RECOMP_BACKEDGE(c); goto L_0087b8e6;
        default: break;
        }
        }
        c->eip = 0x87b8e6u; recomp_jump(c, t_); return;
    }
}

void fn_0087b8ec(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11a10u;  /* 0087b8ec MOV ECX,0xa11a10 */
    c->eip = 0x87b8ecu; recomp_jump(c, 0x87b8f1u); return;
}

void fn_0087b8f1(X86 *RECOMP_CTX c) {
L_0087b8f1: ;
    {   /* 0087b8f1 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b8f1u && t_ < 0x87b8f7u) {
        switch (t_) {
        case 0x87b8f1u: RECOMP_BACKEDGE(c); goto L_0087b8f1;
        default: break;
        }
        }
        c->eip = 0x87b8f1u; recomp_jump(c, t_); return;
    }
}

void fn_0087b8f7(X86 *RECOMP_CTX c) {
    wr32(0xa12ac8u, (uint32_t)(0x881100u));  /* 0087b8f7 MOV dword ptr [0xa12ac8],0x881100 */
    c->eip = 0x87b8f7u; recomp_jump(c, 0x87b901u); return;
}

void fn_0087b901(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b901 RET */
}

void fn_0087b902(X86 *RECOMP_CTX c) {
    wr32(0xa1b368u, (uint32_t)(0x881100u));  /* 0087b902 MOV dword ptr [0xa1b368],0x881100 */
    c->eip = 0x87b902u; recomp_jump(c, 0x87b90cu); return;
}

void fn_0087b90c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b90c RET */
}

void fn_0087b90d(X86 *RECOMP_CTX c) {
    wr32(0xa126d0u, (uint32_t)(0x881100u));  /* 0087b90d MOV dword ptr [0xa126d0],0x881100 */
    c->eip = 0x87b90du; recomp_jump(c, 0x87b917u); return;
}

void fn_0087b917(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b917 RET */
}

void fn_0087b918(X86 *RECOMP_CTX c) {
    wr32(0xa16b80u, (uint32_t)(0x881100u));  /* 0087b918 MOV dword ptr [0xa16b80],0x881100 */
    c->eip = 0x87b918u; recomp_jump(c, 0x87b922u); return;
}

void fn_0087b922(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b922 RET */
}

void fn_0087b923(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11a50u;  /* 0087b923 MOV ECX,0xa11a50 */
    c->eip = 0x87b923u; recomp_jump(c, 0x87b928u); return;
}

void fn_0087b928(X86 *RECOMP_CTX c) {
L_0087b928: ;
    {   /* 0087b928 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b928u && t_ < 0x87b92eu) {
        switch (t_) {
        case 0x87b928u: RECOMP_BACKEDGE(c); goto L_0087b928;
        default: break;
        }
        }
        c->eip = 0x87b928u; recomp_jump(c, t_); return;
    }
}

void fn_0087b92e(X86 *RECOMP_CTX c) {
    wr32(0xa19678u, (uint32_t)(0x881100u));  /* 0087b92e MOV dword ptr [0xa19678],0x881100 */
    c->eip = 0x87b92eu; recomp_jump(c, 0x87b938u); return;
}

void fn_0087b938(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b938 RET */
}

void fn_0087b939(X86 *RECOMP_CTX c) {
    wr32(0xa157c8u, (uint32_t)(0x881100u));  /* 0087b939 MOV dword ptr [0xa157c8],0x881100 */
    c->eip = 0x87b939u; recomp_jump(c, 0x87b943u); return;
}

void fn_0087b943(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b943 RET */
}

void fn_0087b944(X86 *RECOMP_CTX c) {
    wr32(0xa140c8u, (uint32_t)(0x881100u));  /* 0087b944 MOV dword ptr [0xa140c8],0x881100 */
    c->eip = 0x87b944u; recomp_jump(c, 0x87b94eu); return;
}

void fn_0087b94e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b94e RET */
}

void fn_0087b94f(X86 *RECOMP_CTX c) {
    wr32(0xa15c60u, (uint32_t)(0x881100u));  /* 0087b94f MOV dword ptr [0xa15c60],0x881100 */
    c->eip = 0x87b94fu; recomp_jump(c, 0x87b959u); return;
}

void fn_0087b959(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b959 RET */
}

void fn_0087b95a(X86 *RECOMP_CTX c) {
    wr32(0xa1a1a8u, (uint32_t)(0x881100u));  /* 0087b95a MOV dword ptr [0xa1a1a8],0x881100 */
    c->eip = 0x87b95au; recomp_jump(c, 0x87b964u); return;
}

void fn_0087b964(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b964 RET */
}

void fn_0087b965(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11a84u;  /* 0087b965 MOV ECX,0xa11a84 */
    c->eip = 0x87b965u; recomp_jump(c, 0x87b96au); return;
}

void fn_0087b96a(X86 *RECOMP_CTX c) {
L_0087b96a: ;
    {   /* 0087b96a JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b96au && t_ < 0x87b970u) {
        switch (t_) {
        case 0x87b96au: RECOMP_BACKEDGE(c); goto L_0087b96a;
        default: break;
        }
        }
        c->eip = 0x87b96au; recomp_jump(c, t_); return;
    }
}

void fn_0087b970(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11aa0u;  /* 0087b970 MOV ECX,0xa11aa0 */
    c->eip = 0x87b970u; recomp_jump(c, 0x87b975u); return;
}

void fn_0087b975(X86 *RECOMP_CTX c) {
L_0087b975: ;
    {   /* 0087b975 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b975u && t_ < 0x87b97bu) {
        switch (t_) {
        case 0x87b975u: RECOMP_BACKEDGE(c); goto L_0087b975;
        default: break;
        }
        }
        c->eip = 0x87b975u; recomp_jump(c, t_); return;
    }
}

void fn_0087b97b(X86 *RECOMP_CTX c) {
    wr32(0xa124d8u, (uint32_t)(0x881100u));  /* 0087b97b MOV dword ptr [0xa124d8],0x881100 */
    c->eip = 0x87b97bu; recomp_jump(c, 0x87b985u); return;
}

void fn_0087b985(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b985 RET */
}

void fn_0087b986(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11ac0u;  /* 0087b986 MOV ECX,0xa11ac0 */
    c->eip = 0x87b986u; recomp_jump(c, 0x87b98bu); return;
}

void fn_0087b98b(X86 *RECOMP_CTX c) {
L_0087b98b: ;
    {   /* 0087b98b JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b98bu && t_ < 0x87b991u) {
        switch (t_) {
        case 0x87b98bu: RECOMP_BACKEDGE(c); goto L_0087b98b;
        default: break;
        }
        }
        c->eip = 0x87b98bu; recomp_jump(c, t_); return;
    }
}

void fn_0087b991(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11adcu;  /* 0087b991 MOV ECX,0xa11adc */
    c->eip = 0x87b991u; recomp_jump(c, 0x87b996u); return;
}

void fn_0087b996(X86 *RECOMP_CTX c) {
L_0087b996: ;
    {   /* 0087b996 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87b996u && t_ < 0x87b99cu) {
        switch (t_) {
        case 0x87b996u: RECOMP_BACKEDGE(c); goto L_0087b996;
        default: break;
        }
        }
        c->eip = 0x87b996u; recomp_jump(c, t_); return;
    }
}

void fn_0087b99c(X86 *RECOMP_CTX c) {
    wr32(0xa18748u, (uint32_t)(0x881100u));  /* 0087b99c MOV dword ptr [0xa18748],0x881100 */
    c->eip = 0x87b99cu; recomp_jump(c, 0x87b9a6u); return;
}

void fn_0087b9a6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b9a6 RET */
}

void fn_0087b9a7(X86 *RECOMP_CTX c) {
    wr32(0xa1b218u, (uint32_t)(0x881100u));  /* 0087b9a7 MOV dword ptr [0xa1b218],0x881100 */
    c->eip = 0x87b9a7u; recomp_jump(c, 0x87b9b1u); return;
}

void fn_0087b9b1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b9b1 RET */
}

void fn_0087b9b2(X86 *RECOMP_CTX c) {
    wr32(0xa1a790u, (uint32_t)(0x881100u));  /* 0087b9b2 MOV dword ptr [0xa1a790],0x881100 */
    c->eip = 0x87b9b2u; recomp_jump(c, 0x87b9bcu); return;
}

void fn_0087b9bc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b9bc RET */
}

void fn_0087b9bd(X86 *RECOMP_CTX c) {
    wr32(0xa13ed0u, (uint32_t)(0x881100u));  /* 0087b9bd MOV dword ptr [0xa13ed0],0x881100 */
    c->eip = 0x87b9bdu; recomp_jump(c, 0x87b9c7u); return;
}

void fn_0087b9c7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b9c7 RET */
}

void fn_0087b9c8(X86 *RECOMP_CTX c) {
    wr32(0xa14950u, (uint32_t)(0x881100u));  /* 0087b9c8 MOV dword ptr [0xa14950],0x881100 */
    c->eip = 0x87b9c8u; recomp_jump(c, 0x87b9d2u); return;
}

void fn_0087b9d2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b9d2 RET */
}

void fn_0087b9d3(X86 *RECOMP_CTX c) {
    wr32(0xa19330u, (uint32_t)(0x881100u));  /* 0087b9d3 MOV dword ptr [0xa19330],0x881100 */
    c->eip = 0x87b9d3u; recomp_jump(c, 0x87b9ddu); return;
}

void fn_0087b9dd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b9dd RET */
}

void fn_0087b9de(X86 *RECOMP_CTX c) {
    wr32(0xa19a68u, (uint32_t)(0x881100u));  /* 0087b9de MOV dword ptr [0xa19a68],0x881100 */
    c->eip = 0x87b9deu; recomp_jump(c, 0x87b9e8u); return;
}

void fn_0087b9e8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b9e8 RET */
}

void fn_0087b9e9(X86 *RECOMP_CTX c) {
    wr32(0xa155d0u, (uint32_t)(0x881100u));  /* 0087b9e9 MOV dword ptr [0xa155d0],0x881100 */
    c->eip = 0x87b9e9u; recomp_jump(c, 0x87b9f3u); return;
}

void fn_0087b9f3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b9f3 RET */
}

void fn_0087b9f4(X86 *RECOMP_CTX c) {
    wr32(0xa17778u, (uint32_t)(0x881100u));  /* 0087b9f4 MOV dword ptr [0xa17778],0x881100 */
    c->eip = 0x87b9f4u; recomp_jump(c, 0x87b9feu); return;
}

void fn_0087b9fe(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b9fe RET */
}

void fn_0087b9ff(X86 *RECOMP_CTX c) {
    wr32(0xa1aec8u, (uint32_t)(0x881100u));  /* 0087b9ff MOV dword ptr [0xa1aec8],0x881100 */
    c->eip = 0x87b9ffu; recomp_jump(c, 0x87ba09u); return;
}

void fn_0087ba09(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ba09 RET */
}

void fn_0087ba0a(X86 *RECOMP_CTX c) {
    wr32(0xa128c8u, (uint32_t)(0x881100u));  /* 0087ba0a MOV dword ptr [0xa128c8],0x881100 */
    c->eip = 0x87ba0au; recomp_jump(c, 0x87ba14u); return;
}

void fn_0087ba14(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ba14 RET */
}

void fn_0087ba15(X86 *RECOMP_CTX c) {
    wr32(0xa14410u, (uint32_t)(0x881100u));  /* 0087ba15 MOV dword ptr [0xa14410],0x881100 */
    c->eip = 0x87ba15u; recomp_jump(c, 0x87ba1fu); return;
}

void fn_0087ba1f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ba1f RET */
}

void fn_0087ba20(X86 *RECOMP_CTX c) {
    wr32(0xa14c98u, (uint32_t)(0x881100u));  /* 0087ba20 MOV dword ptr [0xa14c98],0x881100 */
    c->eip = 0x87ba20u; recomp_jump(c, 0x87ba2au); return;
}

void fn_0087ba2a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ba2a RET */
}

void fn_0087ba2b(X86 *RECOMP_CTX c) {
    wr32(0xa16c30u, (uint32_t)(0x881100u));  /* 0087ba2b MOV dword ptr [0xa16c30],0x881100 */
    c->eip = 0x87ba2bu; recomp_jump(c, 0x87ba35u); return;
}

void fn_0087ba35(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ba35 RET */
}

void fn_0087ba36(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11b34u;  /* 0087ba36 MOV ECX,0xa11b34 */
    c->eip = 0x87ba36u; recomp_jump(c, 0x87ba3bu); return;
}

void fn_0087ba3b(X86 *RECOMP_CTX c) {
L_0087ba3b: ;
    {   /* 0087ba3b JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87ba3bu && t_ < 0x87ba41u) {
        switch (t_) {
        case 0x87ba3bu: RECOMP_BACKEDGE(c); goto L_0087ba3b;
        default: break;
        }
        }
        c->eip = 0x87ba3bu; recomp_jump(c, t_); return;
    }
}

void fn_0087ba41(X86 *RECOMP_CTX c) {
    wr32(0xa149f8u, (uint32_t)(0x881100u));  /* 0087ba41 MOV dword ptr [0xa149f8],0x881100 */
    c->eip = 0x87ba41u; recomp_jump(c, 0x87ba4bu); return;
}

void fn_0087ba4b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ba4b RET */
}

void fn_0087ba4c(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11b54u;  /* 0087ba4c MOV ECX,0xa11b54 */
    c->eip = 0x87ba4cu; recomp_jump(c, 0x87ba51u); return;
}

void fn_0087ba51(X86 *RECOMP_CTX c) {
L_0087ba51: ;
    {   /* 0087ba51 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87ba51u && t_ < 0x87ba57u) {
        switch (t_) {
        case 0x87ba51u: RECOMP_BACKEDGE(c); goto L_0087ba51;
        default: break;
        }
        }
        c->eip = 0x87ba51u; recomp_jump(c, t_); return;
    }
}

void fn_0087ba57(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11b70u;  /* 0087ba57 MOV ECX,0xa11b70 */
    c->eip = 0x87ba57u; recomp_jump(c, 0x87ba5cu); return;
}

void fn_0087ba5c(X86 *RECOMP_CTX c) {
L_0087ba5c: ;
    {   /* 0087ba5c JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87ba5cu && t_ < 0x87ba62u) {
        switch (t_) {
        case 0x87ba5cu: RECOMP_BACKEDGE(c); goto L_0087ba5c;
        default: break;
        }
        }
        c->eip = 0x87ba5cu; recomp_jump(c, t_); return;
    }
}

void fn_0087ba62(X86 *RECOMP_CTX c) {
    wr32(0xa17a20u, (uint32_t)(0x881100u));  /* 0087ba62 MOV dword ptr [0xa17a20],0x881100 */
    c->eip = 0x87ba62u; recomp_jump(c, 0x87ba6cu); return;
}

void fn_0087ba6c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ba6c RET */
}

void fn_0087ba6d(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11b94u;  /* 0087ba6d MOV ECX,0xa11b94 */
    c->eip = 0x87ba6du; recomp_jump(c, 0x87ba72u); return;
}

void fn_0087ba72(X86 *RECOMP_CTX c) {
L_0087ba72: ;
    {   /* 0087ba72 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87ba72u && t_ < 0x87ba78u) {
        switch (t_) {
        case 0x87ba72u: RECOMP_BACKEDGE(c); goto L_0087ba72;
        default: break;
        }
        }
        c->eip = 0x87ba72u; recomp_jump(c, t_); return;
    }
}

void fn_0087ba78(X86 *RECOMP_CTX c) {
    wr32(0xa122e0u, (uint32_t)(0x881100u));  /* 0087ba78 MOV dword ptr [0xa122e0],0x881100 */
    c->eip = 0x87ba78u; recomp_jump(c, 0x87ba82u); return;
}

void fn_0087ba82(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ba82 RET */
}

void fn_0087ba83(X86 *RECOMP_CTX c) {
    wr32(0xa15720u, (uint32_t)(0x881100u));  /* 0087ba83 MOV dword ptr [0xa15720],0x881100 */
    c->eip = 0x87ba83u; recomp_jump(c, 0x87ba8du); return;
}

void fn_0087ba8d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ba8d RET */
}

void fn_0087ba8e(X86 *RECOMP_CTX c) {
    wr32(0xa17978u, (uint32_t)(0x881100u));  /* 0087ba8e MOV dword ptr [0xa17978],0x881100 */
    c->eip = 0x87ba8eu; recomp_jump(c, 0x87ba98u); return;
}

void fn_0087ba98(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ba98 RET */
}

void fn_0087ba99(X86 *RECOMP_CTX c) {
    wr32(0xa185f8u, (uint32_t)(0x881100u));  /* 0087ba99 MOV dword ptr [0xa185f8],0x881100 */
    c->eip = 0x87ba99u; recomp_jump(c, 0x87baa3u); return;
}

void fn_0087baa3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087baa3 RET */
}

void fn_0087baa4(X86 *RECOMP_CTX c) {
    wr32(0xa13200u, (uint32_t)(0x881100u));  /* 0087baa4 MOV dword ptr [0xa13200],0x881100 */
    c->eip = 0x87baa4u; recomp_jump(c, 0x87baaeu); return;
}

void fn_0087baae(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087baae RET */
}

void fn_0087baaf(X86 *RECOMP_CTX c) {
    wr32(0xa176d0u, (uint32_t)(0x881100u));  /* 0087baaf MOV dword ptr [0xa176d0],0x881100 */
    c->eip = 0x87baafu; recomp_jump(c, 0x87bab9u); return;
}

void fn_0087bab9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bab9 RET */
}

void fn_0087baba(X86 *RECOMP_CTX c) {
    wr32(0xa17ac8u, (uint32_t)(0x881100u));  /* 0087baba MOV dword ptr [0xa17ac8],0x881100 */
    c->eip = 0x87babau; recomp_jump(c, 0x87bac4u); return;
}

void fn_0087bac4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bac4 RET */
}

void fn_0087bac5(X86 *RECOMP_CTX c) {
    wr32(0xa1ad78u, (uint32_t)(0x881100u));  /* 0087bac5 MOV dword ptr [0xa1ad78],0x881100 */
    c->eip = 0x87bac5u; recomp_jump(c, 0x87bacfu); return;
}

void fn_0087bacf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bacf RET */
}

void fn_0087bad0(X86 *RECOMP_CTX c) {
    wr32(0xa164f0u, (uint32_t)(0x881100u));  /* 0087bad0 MOV dword ptr [0xa164f0],0x881100 */
    c->eip = 0x87bad0u; recomp_jump(c, 0x87badau); return;
}

void fn_0087bada(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bada RET */
}

void fn_0087badb(X86 *RECOMP_CTX c) {
    wr32(0xa14368u, (uint32_t)(0x881100u));  /* 0087badb MOV dword ptr [0xa14368],0x881100 */
    c->eip = 0x87badbu; recomp_jump(c, 0x87bae5u); return;
}

void fn_0087bae5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bae5 RET */
}

void fn_0087bae6(X86 *RECOMP_CTX c) {
    wr32(0xa15678u, (uint32_t)(0x881100u));  /* 0087bae6 MOV dword ptr [0xa15678],0x881100 */
    c->eip = 0x87bae6u; recomp_jump(c, 0x87baf0u); return;
}

void fn_0087baf0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087baf0 RET */
}

void fn_0087baf1(X86 *RECOMP_CTX c) {
    wr32(0xa136f0u, (uint32_t)(0x881100u));  /* 0087baf1 MOV dword ptr [0xa136f0],0x881100 */
    c->eip = 0x87baf1u; recomp_jump(c, 0x87bafbu); return;
}

void fn_0087bafb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bafb RET */
}

void fn_0087bafc(X86 *RECOMP_CTX c) {
    wr32(0xa17cc0u, (uint32_t)(0x881100u));  /* 0087bafc MOV dword ptr [0xa17cc0],0x881100 */
    c->eip = 0x87bafcu; recomp_jump(c, 0x87bb06u); return;
}

void fn_0087bb06(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bb06 RET */
}

void fn_0087bb07(X86 *RECOMP_CTX c) {
    wr32(0xa18b40u, (uint32_t)(0x881100u));  /* 0087bb07 MOV dword ptr [0xa18b40],0x881100 */
    c->eip = 0x87bb07u; recomp_jump(c, 0x87bb11u); return;
}

void fn_0087bb11(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bb11 RET */
}

void fn_0087bb12(X86 *RECOMP_CTX c) {
    wr32(0xa12cc0u, (uint32_t)(0x881100u));  /* 0087bb12 MOV dword ptr [0xa12cc0],0x881100 */
    c->eip = 0x87bb12u; recomp_jump(c, 0x87bb1cu); return;
}

void fn_0087bb1c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bb1c RET */
}

void fn_0087bb1d(X86 *RECOMP_CTX c) {
    wr32(0xa1a6e8u, (uint32_t)(0x881100u));  /* 0087bb1d MOV dword ptr [0xa1a6e8],0x881100 */
    c->eip = 0x87bb1du; recomp_jump(c, 0x87bb27u); return;
}

void fn_0087bb27(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bb27 RET */
}

void fn_0087bb28(X86 *RECOMP_CTX c) {
    wr32(0xa130b0u, (uint32_t)(0x881100u));  /* 0087bb28 MOV dword ptr [0xa130b0],0x881100 */
    c->eip = 0x87bb28u; recomp_jump(c, 0x87bb32u); return;
}

void fn_0087bb32(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bb32 RET */
}

void fn_0087bb33(X86 *RECOMP_CTX c) {
    wr32(0xa15330u, (uint32_t)(0x881100u));  /* 0087bb33 MOV dword ptr [0xa15330],0x881100 */
    c->eip = 0x87bb33u; recomp_jump(c, 0x87bb3du); return;
}

void fn_0087bb3d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bb3d RET */
}

void fn_0087bb3e(X86 *RECOMP_CTX c) {
    wr32(0xa17e18u, (uint32_t)(0x881100u));  /* 0087bb3e MOV dword ptr [0xa17e18],0x881100 */
    c->eip = 0x87bb3eu; recomp_jump(c, 0x87bb48u); return;
}

void fn_0087bb48(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bb48 RET */
}

void fn_0087bb49(X86 *RECOMP_CTX c) {
    wr32(0xa16cd8u, (uint32_t)(0x881100u));  /* 0087bb49 MOV dword ptr [0xa16cd8],0x881100 */
    c->eip = 0x87bb49u; recomp_jump(c, 0x87bb53u); return;
}

void fn_0087bb53(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bb53 RET */
}

void fn_0087bb54(X86 *RECOMP_CTX c) {
    wr32(0xa1b170u, (uint32_t)(0x881100u));  /* 0087bb54 MOV dword ptr [0xa1b170],0x881100 */
    c->eip = 0x87bb54u; recomp_jump(c, 0x87bb5eu); return;
}

void fn_0087bb5e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bb5e RET */
}

void fn_0087bb5f(X86 *RECOMP_CTX c) {
    wr32(0xa12c18u, (uint32_t)(0x881100u));  /* 0087bb5f MOV dword ptr [0xa12c18],0x881100 */
    c->eip = 0x87bb5fu; recomp_jump(c, 0x87bb69u); return;
}

void fn_0087bb69(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bb69 RET */
}

void fn_0087bb6a(X86 *RECOMP_CTX c) {
    wr32(0xa12a20u, (uint32_t)(0x881100u));  /* 0087bb6a MOV dword ptr [0xa12a20],0x881100 */
    c->eip = 0x87bb6au; recomp_jump(c, 0x87bb74u); return;
}

void fn_0087bb74(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bb74 RET */
}

void fn_0087bb75(X86 *RECOMP_CTX c) {
    wr32(0xa17ec0u, (uint32_t)(0x881100u));  /* 0087bb75 MOV dword ptr [0xa17ec0],0x881100 */
    c->eip = 0x87bb75u; recomp_jump(c, 0x87bb7fu); return;
}

void fn_0087bb7f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bb7f RET */
}

void fn_0087bb80(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11bd4u;  /* 0087bb80 MOV ECX,0xa11bd4 */
    c->eip = 0x87bb80u; recomp_jump(c, 0x87bb85u); return;
}

void fn_0087bb85(X86 *RECOMP_CTX c) {
L_0087bb85: ;
    {   /* 0087bb85 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bb85u && t_ < 0x87bb8bu) {
        switch (t_) {
        case 0x87bb85u: RECOMP_BACKEDGE(c); goto L_0087bb85;
        default: break;
        }
        }
        c->eip = 0x87bb85u; recomp_jump(c, t_); return;
    }
}

void fn_0087bb8b(X86 *RECOMP_CTX c) {
    wr32(0xa1a640u, (uint32_t)(0x881100u));  /* 0087bb8b MOV dword ptr [0xa1a640],0x881100 */
    c->eip = 0x87bb8bu; recomp_jump(c, 0x87bb95u); return;
}

void fn_0087bb95(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bb95 RET */
}

void fn_0087bb96(X86 *RECOMP_CTX c) {
    wr32(0xa1a2f8u, (uint32_t)(0x881100u));  /* 0087bb96 MOV dword ptr [0xa1a2f8],0x881100 */
    c->eip = 0x87bb96u; recomp_jump(c, 0x87bba0u); return;
}

void fn_0087bba0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bba0 RET */
}

void fn_0087bba1(X86 *RECOMP_CTX c) {
    wr32(0xa1a4f0u, (uint32_t)(0x881100u));  /* 0087bba1 MOV dword ptr [0xa1a4f0],0x881100 */
    c->eip = 0x87bba1u; recomp_jump(c, 0x87bbabu); return;
}

void fn_0087bbab(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bbab RET */
}

void fn_0087bbac(X86 *RECOMP_CTX c) {
    wr32(0xa18010u, (uint32_t)(0x881100u));  /* 0087bbac MOV dword ptr [0xa18010],0x881100 */
    c->eip = 0x87bbacu; recomp_jump(c, 0x87bbb6u); return;
}

void fn_0087bbb6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bbb6 RET */
}

void fn_0087bbb7(X86 *RECOMP_CTX c) {
    wr32(0xa148a8u, (uint32_t)(0x881100u));  /* 0087bbb7 MOV dword ptr [0xa148a8],0x881100 */
    c->eip = 0x87bbb7u; recomp_jump(c, 0x87bbc1u); return;
}

void fn_0087bbc1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bbc1 RET */
}

void fn_0087bbc2(X86 *RECOMP_CTX c) {
    wr32(0xa1a8e0u, (uint32_t)(0x881100u));  /* 0087bbc2 MOV dword ptr [0xa1a8e0],0x881100 */
    c->eip = 0x87bbc2u; recomp_jump(c, 0x87bbccu); return;
}

void fn_0087bbcc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bbcc RET */
}

void fn_0087bbcd(X86 *RECOMP_CTX c) {
    wr32(0xa188a0u, (uint32_t)(0x881100u));  /* 0087bbcd MOV dword ptr [0xa188a0],0x881100 */
    c->eip = 0x87bbcdu; recomp_jump(c, 0x87bbd7u); return;
}

void fn_0087bbd7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bbd7 RET */
}

void fn_0087bbd8(X86 *RECOMP_CTX c) {
    wr32(0xa14f38u, (uint32_t)(0x881100u));  /* 0087bbd8 MOV dword ptr [0xa14f38],0x881100 */
    c->eip = 0x87bbd8u; recomp_jump(c, 0x87bbe2u); return;
}

void fn_0087bbe2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bbe2 RET */
}

void fn_0087bbe3(X86 *RECOMP_CTX c) {
    wr32(0xa1b2c0u, (uint32_t)(0x881100u));  /* 0087bbe3 MOV dword ptr [0xa1b2c0],0x881100 */
    c->eip = 0x87bbe3u; recomp_jump(c, 0x87bbedu); return;
}

void fn_0087bbed(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bbed RET */
}

void fn_0087bbee(X86 *RECOMP_CTX c) {
    wr32(0xa172d8u, (uint32_t)(0x881100u));  /* 0087bbee MOV dword ptr [0xa172d8],0x881100 */
    c->eip = 0x87bbeeu; recomp_jump(c, 0x87bbf8u); return;
}

void fn_0087bbf8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bbf8 RET */
}

void fn_0087bbf9(X86 *RECOMP_CTX c) {
    wr32(0xa14d40u, (uint32_t)(0x881100u));  /* 0087bbf9 MOV dword ptr [0xa14d40],0x881100 */
    c->eip = 0x87bbf9u; recomp_jump(c, 0x87bc03u); return;
}

void fn_0087bc03(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bc03 RET */
}

void fn_0087bc04(X86 *RECOMP_CTX c) {
    wr32(0xa15bb8u, (uint32_t)(0x881100u));  /* 0087bc04 MOV dword ptr [0xa15bb8],0x881100 */
    c->eip = 0x87bc04u; recomp_jump(c, 0x87bc0eu); return;
}

void fn_0087bc0e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bc0e RET */
}

void fn_0087bc0f(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11bfcu;  /* 0087bc0f MOV ECX,0xa11bfc */
    c->eip = 0x87bc0fu; recomp_jump(c, 0x87bc14u); return;
}

void fn_0087bc14(X86 *RECOMP_CTX c) {
L_0087bc14: ;
    {   /* 0087bc14 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bc14u && t_ < 0x87bc1au) {
        switch (t_) {
        case 0x87bc14u: RECOMP_BACKEDGE(c); goto L_0087bc14;
        default: break;
        }
        }
        c->eip = 0x87bc14u; recomp_jump(c, t_); return;
    }
}

void fn_0087bc1a(X86 *RECOMP_CTX c) {
    wr32(0xa19fb0u, (uint32_t)(0x881100u));  /* 0087bc1a MOV dword ptr [0xa19fb0],0x881100 */
    c->eip = 0x87bc1au; recomp_jump(c, 0x87bc24u); return;
}

void fn_0087bc24(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bc24 RET */
}

void fn_0087bc25(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11c1cu;  /* 0087bc25 MOV ECX,0xa11c1c */
    c->eip = 0x87bc25u; recomp_jump(c, 0x87bc2au); return;
}

void fn_0087bc2a(X86 *RECOMP_CTX c) {
L_0087bc2a: ;
    {   /* 0087bc2a JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bc2au && t_ < 0x87bc30u) {
        switch (t_) {
        case 0x87bc2au: RECOMP_BACKEDGE(c); goto L_0087bc2a;
        default: break;
        }
        }
        c->eip = 0x87bc2au; recomp_jump(c, t_); return;
    }
}

void fn_0087bc30(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11c38u;  /* 0087bc30 MOV ECX,0xa11c38 */
    c->eip = 0x87bc30u; recomp_jump(c, 0x87bc35u); return;
}

void fn_0087bc35(X86 *RECOMP_CTX c) {
L_0087bc35: ;
    {   /* 0087bc35 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bc35u && t_ < 0x87bc3bu) {
        switch (t_) {
        case 0x87bc35u: RECOMP_BACKEDGE(c); goto L_0087bc35;
        default: break;
        }
        }
        c->eip = 0x87bc35u; recomp_jump(c, t_); return;
    }
}

void fn_0087bc3b(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11c54u;  /* 0087bc3b MOV ECX,0xa11c54 */
    c->eip = 0x87bc3bu; recomp_jump(c, 0x87bc40u); return;
}

void fn_0087bc40(X86 *RECOMP_CTX c) {
L_0087bc40: ;
    {   /* 0087bc40 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bc40u && t_ < 0x87bc46u) {
        switch (t_) {
        case 0x87bc40u: RECOMP_BACKEDGE(c); goto L_0087bc40;
        default: break;
        }
        }
        c->eip = 0x87bc40u; recomp_jump(c, t_); return;
    }
}

void fn_0087bc46(X86 *RECOMP_CTX c) {
    wr32(0xa16640u, (uint32_t)(0x881100u));  /* 0087bc46 MOV dword ptr [0xa16640],0x881100 */
    c->eip = 0x87bc46u; recomp_jump(c, 0x87bc50u); return;
}

void fn_0087bc50(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bc50 RET */
}

void fn_0087bc51(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11c74u;  /* 0087bc51 MOV ECX,0xa11c74 */
    c->eip = 0x87bc51u; recomp_jump(c, 0x87bc56u); return;
}

void fn_0087bc56(X86 *RECOMP_CTX c) {
L_0087bc56: ;
    {   /* 0087bc56 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bc56u && t_ < 0x87bc5cu) {
        switch (t_) {
        case 0x87bc56u: RECOMP_BACKEDGE(c); goto L_0087bc56;
        default: break;
        }
        }
        c->eip = 0x87bc56u; recomp_jump(c, t_); return;
    }
}

void fn_0087bc5c(X86 *RECOMP_CTX c) {
    wr32(0xa184a8u, (uint32_t)(0x881100u));  /* 0087bc5c MOV dword ptr [0xa184a8],0x881100 */
    c->eip = 0x87bc5cu; recomp_jump(c, 0x87bc66u); return;
}

void fn_0087bc66(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bc66 RET */
}

void fn_0087bc67(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11c94u;  /* 0087bc67 MOV ECX,0xa11c94 */
    c->eip = 0x87bc67u; recomp_jump(c, 0x87bc6cu); return;
}

void fn_0087bc6c(X86 *RECOMP_CTX c) {
L_0087bc6c: ;
    {   /* 0087bc6c JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bc6cu && t_ < 0x87bc72u) {
        switch (t_) {
        case 0x87bc6cu: RECOMP_BACKEDGE(c); goto L_0087bc6c;
        default: break;
        }
        }
        c->eip = 0x87bc6cu; recomp_jump(c, t_); return;
    }
}

void fn_0087bc72(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11cb0u;  /* 0087bc72 MOV ECX,0xa11cb0 */
    c->eip = 0x87bc72u; recomp_jump(c, 0x87bc77u); return;
}

void fn_0087bc77(X86 *RECOMP_CTX c) {
L_0087bc77: ;
    {   /* 0087bc77 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bc77u && t_ < 0x87bc7du) {
        switch (t_) {
        case 0x87bc77u: RECOMP_BACKEDGE(c); goto L_0087bc77;
        default: break;
        }
        }
        c->eip = 0x87bc77u; recomp_jump(c, t_); return;
    }
}

void fn_0087bc7d(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11cccu;  /* 0087bc7d MOV ECX,0xa11ccc */
    c->eip = 0x87bc7du; recomp_jump(c, 0x87bc82u); return;
}

void fn_0087bc82(X86 *RECOMP_CTX c) {
L_0087bc82: ;
    {   /* 0087bc82 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bc82u && t_ < 0x87bc88u) {
        switch (t_) {
        case 0x87bc82u: RECOMP_BACKEDGE(c); goto L_0087bc82;
        default: break;
        }
        }
        c->eip = 0x87bc82u; recomp_jump(c, t_); return;
    }
}

void fn_0087bc88(X86 *RECOMP_CTX c) {
    wr32(0xa19f08u, (uint32_t)(0x881100u));  /* 0087bc88 MOV dword ptr [0xa19f08],0x881100 */
    c->eip = 0x87bc88u; recomp_jump(c, 0x87bc92u); return;
}

void fn_0087bc92(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bc92 RET */
}

void fn_0087bc93(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11cecu;  /* 0087bc93 MOV ECX,0xa11cec */
    c->eip = 0x87bc93u; recomp_jump(c, 0x87bc98u); return;
}

void fn_0087bc98(X86 *RECOMP_CTX c) {
L_0087bc98: ;
    {   /* 0087bc98 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bc98u && t_ < 0x87bc9eu) {
        switch (t_) {
        case 0x87bc98u: RECOMP_BACKEDGE(c); goto L_0087bc98;
        default: break;
        }
        }
        c->eip = 0x87bc98u; recomp_jump(c, t_); return;
    }
}

void fn_0087bc9e(X86 *RECOMP_CTX c) {
    wr32(0xa19e58u, (uint32_t)(0x881100u));  /* 0087bc9e MOV dword ptr [0xa19e58],0x881100 */
    c->eip = 0x87bc9eu; recomp_jump(c, 0x87bca8u); return;
}

void fn_0087bca8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bca8 RET */
}

void fn_0087bca9(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11d0cu;  /* 0087bca9 MOV ECX,0xa11d0c */
    c->eip = 0x87bca9u; recomp_jump(c, 0x87bcaeu); return;
}

void fn_0087bcae(X86 *RECOMP_CTX c) {
L_0087bcae: ;
    {   /* 0087bcae JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bcaeu && t_ < 0x87bcb4u) {
        switch (t_) {
        case 0x87bcaeu: RECOMP_BACKEDGE(c); goto L_0087bcae;
        default: break;
        }
        }
        c->eip = 0x87bcaeu; recomp_jump(c, t_); return;
    }
}

void fn_0087bcb4(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11d28u;  /* 0087bcb4 MOV ECX,0xa11d28 */
    c->eip = 0x87bcb4u; recomp_jump(c, 0x87bcb9u); return;
}

void fn_0087bcb9(X86 *RECOMP_CTX c) {
L_0087bcb9: ;
    {   /* 0087bcb9 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bcb9u && t_ < 0x87bcbfu) {
        switch (t_) {
        case 0x87bcb9u: RECOMP_BACKEDGE(c); goto L_0087bcb9;
        default: break;
        }
        }
        c->eip = 0x87bcb9u; recomp_jump(c, t_); return;
    }
}

void fn_0087bcbf(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11d44u;  /* 0087bcbf MOV ECX,0xa11d44 */
    c->eip = 0x87bcbfu; recomp_jump(c, 0x87bcc4u); return;
}

void fn_0087bcc4(X86 *RECOMP_CTX c) {
L_0087bcc4: ;
    {   /* 0087bcc4 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bcc4u && t_ < 0x87bccau) {
        switch (t_) {
        case 0x87bcc4u: RECOMP_BACKEDGE(c); goto L_0087bcc4;
        default: break;
        }
        }
        c->eip = 0x87bcc4u; recomp_jump(c, t_); return;
    }
}

void fn_0087bcca(X86 *RECOMP_CTX c) {
    wr32(0xa1a598u, (uint32_t)(0x881100u));  /* 0087bcca MOV dword ptr [0xa1a598],0x881100 */
    c->eip = 0x87bccau; recomp_jump(c, 0x87bcd4u); return;
}

void fn_0087bcd4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bcd4 RET */
}

void fn_0087bcd5(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11d64u;  /* 0087bcd5 MOV ECX,0xa11d64 */
    c->eip = 0x87bcd5u; recomp_jump(c, 0x87bcdau); return;
}

void fn_0087bcda(X86 *RECOMP_CTX c) {
L_0087bcda: ;
    {   /* 0087bcda JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bcdau && t_ < 0x87bce0u) {
        switch (t_) {
        case 0x87bcdau: RECOMP_BACKEDGE(c); goto L_0087bcda;
        default: break;
        }
        }
        c->eip = 0x87bcdau; recomp_jump(c, t_); return;
    }
}

void fn_0087bce0(X86 *RECOMP_CTX c) {
    wr32(0xa16d80u, (uint32_t)(0x881100u));  /* 0087bce0 MOV dword ptr [0xa16d80],0x881100 */
    c->eip = 0x87bce0u; recomp_jump(c, 0x87bceau); return;
}

void fn_0087bcea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bcea RET */
}

void fn_0087bceb(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11d84u;  /* 0087bceb MOV ECX,0xa11d84 */
    c->eip = 0x87bcebu; recomp_jump(c, 0x87bcf0u); return;
}

void fn_0087bcf0(X86 *RECOMP_CTX c) {
L_0087bcf0: ;
    {   /* 0087bcf0 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bcf0u && t_ < 0x87bcf6u) {
        switch (t_) {
        case 0x87bcf0u: RECOMP_BACKEDGE(c); goto L_0087bcf0;
        default: break;
        }
        }
        c->eip = 0x87bcf0u; recomp_jump(c, t_); return;
    }
}

void fn_0087bcf6(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11da0u;  /* 0087bcf6 MOV ECX,0xa11da0 */
    c->eip = 0x87bcf6u; recomp_jump(c, 0x87bcfbu); return;
}

void fn_0087bcfb(X86 *RECOMP_CTX c) {
L_0087bcfb: ;
    {   /* 0087bcfb JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bcfbu && t_ < 0x87bd01u) {
        switch (t_) {
        case 0x87bcfbu: RECOMP_BACKEDGE(c); goto L_0087bcfb;
        default: break;
        }
        }
        c->eip = 0x87bcfbu; recomp_jump(c, t_); return;
    }
}

void fn_0087bd01(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11dbcu;  /* 0087bd01 MOV ECX,0xa11dbc */
    c->eip = 0x87bd01u; recomp_jump(c, 0x87bd06u); return;
}

void fn_0087bd06(X86 *RECOMP_CTX c) {
L_0087bd06: ;
    {   /* 0087bd06 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bd06u && t_ < 0x87bd0cu) {
        switch (t_) {
        case 0x87bd06u: RECOMP_BACKEDGE(c); goto L_0087bd06;
        default: break;
        }
        }
        c->eip = 0x87bd06u; recomp_jump(c, t_); return;
    }
}

void fn_0087bd0c(X86 *RECOMP_CTX c) {
    wr32(0xa19b10u, (uint32_t)(0x881100u));  /* 0087bd0c MOV dword ptr [0xa19b10],0x881100 */
    c->eip = 0x87bd0cu; recomp_jump(c, 0x87bd16u); return;
}

void fn_0087bd16(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bd16 RET */
}

void fn_0087bd17(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11ddcu;  /* 0087bd17 MOV ECX,0xa11ddc */
    c->eip = 0x87bd17u; recomp_jump(c, 0x87bd1cu); return;
}

void fn_0087bd1c(X86 *RECOMP_CTX c) {
L_0087bd1c: ;
    {   /* 0087bd1c JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bd1cu && t_ < 0x87bd22u) {
        switch (t_) {
        case 0x87bd1cu: RECOMP_BACKEDGE(c); goto L_0087bd1c;
        default: break;
        }
        }
        c->eip = 0x87bd1cu; recomp_jump(c, t_); return;
    }
}

void fn_0087bd22(X86 *RECOMP_CTX c) {
    wr32(0xa19480u, (uint32_t)(0x881100u));  /* 0087bd22 MOV dword ptr [0xa19480],0x881100 */
    c->eip = 0x87bd22u; recomp_jump(c, 0x87bd2cu); return;
}

void fn_0087bd2c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bd2c RET */
}

void fn_0087bd2d(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11dfcu;  /* 0087bd2d MOV ECX,0xa11dfc */
    c->eip = 0x87bd2du; recomp_jump(c, 0x87bd32u); return;
}

void fn_0087bd32(X86 *RECOMP_CTX c) {
L_0087bd32: ;
    {   /* 0087bd32 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bd32u && t_ < 0x87bd38u) {
        switch (t_) {
        case 0x87bd32u: RECOMP_BACKEDGE(c); goto L_0087bd32;
        default: break;
        }
        }
        c->eip = 0x87bd32u; recomp_jump(c, t_); return;
    }
}

void fn_0087bd38(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11e18u;  /* 0087bd38 MOV ECX,0xa11e18 */
    c->eip = 0x87bd38u; recomp_jump(c, 0x87bd3du); return;
}

void fn_0087bd3d(X86 *RECOMP_CTX c) {
L_0087bd3d: ;
    {   /* 0087bd3d JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bd3du && t_ < 0x87bd43u) {
        switch (t_) {
        case 0x87bd3du: RECOMP_BACKEDGE(c); goto L_0087bd3d;
        default: break;
        }
        }
        c->eip = 0x87bd3du; recomp_jump(c, t_); return;
    }
}

void fn_0087bd43(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11e34u;  /* 0087bd43 MOV ECX,0xa11e34 */
    c->eip = 0x87bd43u; recomp_jump(c, 0x87bd48u); return;
}

void fn_0087bd48(X86 *RECOMP_CTX c) {
L_0087bd48: ;
    {   /* 0087bd48 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bd48u && t_ < 0x87bd4eu) {
        switch (t_) {
        case 0x87bd48u: RECOMP_BACKEDGE(c); goto L_0087bd48;
        default: break;
        }
        }
        c->eip = 0x87bd48u; recomp_jump(c, t_); return;
    }
}

void fn_0087bd4e(X86 *RECOMP_CTX c) {
    wr32(0xa1acd0u, (uint32_t)(0x881100u));  /* 0087bd4e MOV dword ptr [0xa1acd0],0x881100 */
    c->eip = 0x87bd4eu; recomp_jump(c, 0x87bd58u); return;
}

void fn_0087bd58(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bd58 RET */
}

void fn_0087bd59(X86 *RECOMP_CTX c) {
    wr32(0xa186a0u, (uint32_t)(0x881100u));  /* 0087bd59 MOV dword ptr [0xa186a0],0x881100 */
    c->eip = 0x87bd59u; recomp_jump(c, 0x87bd63u); return;
}

void fn_0087bd63(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bd63 RET */
}

void fn_0087bd64(X86 *RECOMP_CTX c) {
    wr32(0xa1b560u, (uint32_t)(0x881100u));  /* 0087bd64 MOV dword ptr [0xa1b560],0x881100 */
    c->eip = 0x87bd64u; recomp_jump(c, 0x87bd6eu); return;
}

void fn_0087bd6e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bd6e RET */
}

void fn_0087bd6f(X86 *RECOMP_CTX c) {
    wr32(0xa15528u, (uint32_t)(0x881100u));  /* 0087bd6f MOV dword ptr [0xa15528],0x881100 */
    c->eip = 0x87bd6fu; recomp_jump(c, 0x87bd79u); return;
}

void fn_0087bd79(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bd79 RET */
}

void fn_0087bd7a(X86 *RECOMP_CTX c) {
    wr32(0xa11f98u, (uint32_t)(0x881100u));  /* 0087bd7a MOV dword ptr [0xa11f98],0x881100 */
    c->eip = 0x87bd7au; recomp_jump(c, 0x87bd84u); return;
}

void fn_0087bd84(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bd84 RET */
}

void fn_0087bd85(X86 *RECOMP_CTX c) {
    wr32(0xa161a8u, (uint32_t)(0x881100u));  /* 0087bd85 MOV dword ptr [0xa161a8],0x881100 */
    c->eip = 0x87bd85u; recomp_jump(c, 0x87bd8fu); return;
}

void fn_0087bd8f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bd8f RET */
}

void fn_0087bd90(X86 *RECOMP_CTX c) {
    wr32(0xa17628u, (uint32_t)(0x881100u));  /* 0087bd90 MOV dword ptr [0xa17628],0x881100 */
    c->eip = 0x87bd90u; recomp_jump(c, 0x87bd9au); return;
}

void fn_0087bd9a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bd9a RET */
}

void fn_0087bd9b(X86 *RECOMP_CTX c) {
    wr32(0xa1b020u, (uint32_t)(0x881100u));  /* 0087bd9b MOV dword ptr [0xa1b020],0x881100 */
    c->eip = 0x87bd9bu; recomp_jump(c, 0x87bda5u); return;
}

void fn_0087bda5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bda5 RET */
}

void fn_0087bda6(X86 *RECOMP_CTX c) {
    wr32(0xa16598u, (uint32_t)(0x881100u));  /* 0087bda6 MOV dword ptr [0xa16598],0x881100 */
    c->eip = 0x87bda6u; recomp_jump(c, 0x87bdb0u); return;
}

void fn_0087bdb0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bdb0 RET */
}

void fn_0087bdb1(X86 *RECOMP_CTX c) {
    wr32(0xa1a250u, (uint32_t)(0x881100u));  /* 0087bdb1 MOV dword ptr [0xa1a250],0x881100 */
    c->eip = 0x87bdb1u; recomp_jump(c, 0x87bdbbu); return;
}

void fn_0087bdbb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bdbb RET */
}

void fn_0087bdbc(X86 *RECOMP_CTX c) {
    wr32(0xa15fb0u, (uint32_t)(0x881100u));  /* 0087bdbc MOV dword ptr [0xa15fb0],0x881100 */
    c->eip = 0x87bdbcu; recomp_jump(c, 0x87bdc6u); return;
}

void fn_0087bdc6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bdc6 RET */
}

void fn_0087bdc7(X86 *RECOMP_CTX c) {
    wr32(0xa144b8u, (uint32_t)(0x881100u));  /* 0087bdc7 MOV dword ptr [0xa144b8],0x881100 */
    c->eip = 0x87bdc7u; recomp_jump(c, 0x87bdd1u); return;
}

void fn_0087bdd1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bdd1 RET */
}

void fn_0087bdd2(X86 *RECOMP_CTX c) {
    wr32(0xa1a100u, (uint32_t)(0x881100u));  /* 0087bdd2 MOV dword ptr [0xa1a100],0x881100 */
    c->eip = 0x87bdd2u; recomp_jump(c, 0x87bddcu); return;
}

void fn_0087bddc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bddc RET */
}

void fn_0087bddd(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11e6cu;  /* 0087bddd MOV ECX,0xa11e6c */
    c->eip = 0x87bdddu; recomp_jump(c, 0x87bde2u); return;
}

void fn_0087bde2(X86 *RECOMP_CTX c) {
L_0087bde2: ;
    {   /* 0087bde2 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bde2u && t_ < 0x87bde8u) {
        switch (t_) {
        case 0x87bde2u: RECOMP_BACKEDGE(c); goto L_0087bde2;
        default: break;
        }
        }
        c->eip = 0x87bde2u; recomp_jump(c, t_); return;
    }
}

void fn_0087bde8(X86 *RECOMP_CTX c) {
    wr32(0xa17f68u, (uint32_t)(0x881100u));  /* 0087bde8 MOV dword ptr [0xa17f68],0x881100 */
    c->eip = 0x87bde8u; recomp_jump(c, 0x87bdf2u); return;
}

void fn_0087bdf2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bdf2 RET */
}

void fn_0087bdf3(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11e8cu;  /* 0087bdf3 MOV ECX,0xa11e8c */
    c->eip = 0x87bdf3u; recomp_jump(c, 0x87bdf8u); return;
}

void fn_0087bdf8(X86 *RECOMP_CTX c) {
L_0087bdf8: ;
    {   /* 0087bdf8 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bdf8u && t_ < 0x87bdfeu) {
        switch (t_) {
        case 0x87bdf8u: RECOMP_BACKEDGE(c); goto L_0087bdf8;
        default: break;
        }
        }
        c->eip = 0x87bdf8u; recomp_jump(c, t_); return;
    }
}

void fn_0087bdfe(X86 *RECOMP_CTX c) {
    wr32(0xa13ae0u, (uint32_t)(0x881100u));  /* 0087bdfe MOV dword ptr [0xa13ae0],0x881100 */
    c->eip = 0x87bdfeu; recomp_jump(c, 0x87be08u); return;
}

void fn_0087be08(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087be08 RET */
}

void fn_0087be09(X86 *RECOMP_CTX c) {
    wr32(0xa193d8u, (uint32_t)(0x881100u));  /* 0087be09 MOV dword ptr [0xa193d8],0x881100 */
    c->eip = 0x87be09u; recomp_jump(c, 0x87be13u); return;
}

void fn_0087be13(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087be13 RET */
}

void fn_0087be14(X86 *RECOMP_CTX c) {
    wr32(0xa15090u, (uint32_t)(0x881100u));  /* 0087be14 MOV dword ptr [0xa15090],0x881100 */
    c->eip = 0x87be14u; recomp_jump(c, 0x87be1eu); return;
}

void fn_0087be1e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087be1e RET */
}

void fn_0087be1f(X86 *RECOMP_CTX c) {
    wr32(0xa19138u, (uint32_t)(0x881100u));  /* 0087be1f MOV dword ptr [0xa19138],0x881100 */
    c->eip = 0x87be1fu; recomp_jump(c, 0x87be29u); return;
}

void fn_0087be29(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087be29 RET */
}

void fn_0087be2a(X86 *RECOMP_CTX c) {
    wr32(0xa142c0u, (uint32_t)(0x881100u));  /* 0087be2a MOV dword ptr [0xa142c0],0x881100 */
    c->eip = 0x87be2au; recomp_jump(c, 0x87be34u); return;
}

void fn_0087be34(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087be34 RET */
}

void fn_0087be35(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa11ec0u;  /* 0087be35 MOV ECX,0xa11ec0 */
    c->eip = 0x87be35u; recomp_jump(c, 0x87be3au); return;
}

void fn_0087be3a(X86 *RECOMP_CTX c) {
L_0087be3a: ;
    {   /* 0087be3a JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87be3au && t_ < 0x87be40u) {
        switch (t_) {
        case 0x87be3au: RECOMP_BACKEDGE(c); goto L_0087be3a;
        default: break;
        }
        }
        c->eip = 0x87be3au; recomp_jump(c, t_); return;
    }
}

void fn_0087be40(X86 *RECOMP_CTX c) {
    wr32(0xa16250u, (uint32_t)(0x881100u));  /* 0087be40 MOV dword ptr [0xa16250],0x881100 */
    c->eip = 0x87be40u; recomp_jump(c, 0x87be4au); return;
}

void fn_0087be4a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087be4a RET */
}

void fn_0087be4b(X86 *RECOMP_CTX c) {
    {   /* 0087be4b PUSH dword ptr [0x87f228] */
        uint32_t v_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87be4bu; recomp_jump(c, 0x87be51u); return;
}

void fn_0087be51(X86 *RECOMP_CTX c) {
    {   /* 0087be51 PUSH 0x1b */
        uint32_t v_ = 0x1bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87be51u; recomp_jump(c, 0x87be53u); return;
}

void fn_0087be53(X86 *RECOMP_CTX c) {
    {   /* 0087be53 PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87be53u; recomp_jump(c, 0x87be55u); return;
}

void fn_0087be55(X86 *RECOMP_CTX c) {
    {   /* 0087be55 PUSH 0xa132a8 */
        uint32_t v_ = 0xa132a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87be55u; recomp_jump(c, 0x87be5au); return;
}

void fn_0087be5a(X86 *RECOMP_CTX c) {
    {   /* 0087be5a CALL 0x402f30 */
        c->r[4] -= 4; wr32(c->r[4], 0x87be5fu);
        recomp_call(c, 0x402f30u);
    }
    c->eip = 0x87be5au; recomp_jump(c, 0x87be5fu); return;
}

void fn_0087be5f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087be5f RET */
}

void fn_0087be60(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1781cu;  /* 0087be60 MOV ECX,0xa1781c */
    c->eip = 0x87be60u; recomp_jump(c, 0x87be65u); return;
}

void fn_0087be65(X86 *RECOMP_CTX c) {
    c->eip = 0x87be65u; recomp_jump(c, 0x6ac0c2u); return;  /* 0087be65 JMP 0x6ac0c2 */
}

void fn_0087be6a(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1b8e0u;  /* 0087be6a MOV ECX,0xa1b8e0 */
    c->eip = 0x87be6au; recomp_jump(c, 0x87be6fu); return;
}

void fn_0087be6f(X86 *RECOMP_CTX c) {
L_0087be6f: ;
    {   /* 0087be6f JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87be6fu && t_ < 0x87be75u) {
        switch (t_) {
        case 0x87be6fu: RECOMP_BACKEDGE(c); goto L_0087be6f;
        default: break;
        }
        }
        c->eip = 0x87be6fu; recomp_jump(c, t_); return;
    }
}

void fn_0087be75(X86 *RECOMP_CTX c) {
    wr32(0xa1c248u, (uint32_t)(0x881100u));  /* 0087be75 MOV dword ptr [0xa1c248],0x881100 */
    c->eip = 0x87be75u; recomp_jump(c, 0x87be7fu); return;
}

void fn_0087be7f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087be7f RET */
}

void fn_0087be80(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1b900u;  /* 0087be80 MOV ECX,0xa1b900 */
    c->eip = 0x87be80u; recomp_jump(c, 0x87be85u); return;
}

void fn_0087be85(X86 *RECOMP_CTX c) {
L_0087be85: ;
    {   /* 0087be85 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87be85u && t_ < 0x87be8bu) {
        switch (t_) {
        case 0x87be85u: RECOMP_BACKEDGE(c); goto L_0087be85;
        default: break;
        }
        }
        c->eip = 0x87be85u; recomp_jump(c, t_); return;
    }
}

void fn_0087be8b(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1c038u;  /* 0087be8b MOV ECX,0xa1c038 */
    c->eip = 0x87be8bu; recomp_jump(c, 0x87be90u); return;
}

void fn_0087be90(X86 *RECOMP_CTX c) {
    c->eip = 0x87be90u; recomp_jump(c, 0x68f7f8u); return;  /* 0087be90 JMP 0x68f7f8 */
}

void fn_0087be95(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1b920u;  /* 0087be95 MOV ECX,0xa1b920 */
    c->eip = 0x87be95u; recomp_jump(c, 0x87be9au); return;
}

void fn_0087be9a(X86 *RECOMP_CTX c) {
L_0087be9a: ;
    {   /* 0087be9a JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87be9au && t_ < 0x87bea0u) {
        switch (t_) {
        case 0x87be9au: RECOMP_BACKEDGE(c); goto L_0087be9a;
        default: break;
        }
        }
        c->eip = 0x87be9au; recomp_jump(c, t_); return;
    }
}

void fn_0087bea0(X86 *RECOMP_CTX c) {
    wr32(0xa1be40u, (uint32_t)(0x881100u));  /* 0087bea0 MOV dword ptr [0xa1be40],0x881100 */
    c->eip = 0x87bea0u; recomp_jump(c, 0x87beaau); return;
}

void fn_0087beaa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087beaa RET */
}

void fn_0087beab(X86 *RECOMP_CTX c) {
    wr32(0xa1c518u, (uint32_t)(0x881100u));  /* 0087beab MOV dword ptr [0xa1c518],0x881100 */
    c->eip = 0x87beabu; recomp_jump(c, 0x87beb5u); return;
}

void fn_0087beb5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087beb5 RET */
}

void fn_0087beb6(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1b944u;  /* 0087beb6 MOV ECX,0xa1b944 */
    c->eip = 0x87beb6u; recomp_jump(c, 0x87bebbu); return;
}

void fn_0087bebb(X86 *RECOMP_CTX c) {
L_0087bebb: ;
    {   /* 0087bebb JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bebbu && t_ < 0x87bec1u) {
        switch (t_) {
        case 0x87bebbu: RECOMP_BACKEDGE(c); goto L_0087bebb;
        default: break;
        }
        }
        c->eip = 0x87bebbu; recomp_jump(c, t_); return;
    }
}

void fn_0087bec1(X86 *RECOMP_CTX c) {
    wr32(0xa1bb40u, (uint32_t)(0x881100u));  /* 0087bec1 MOV dword ptr [0xa1bb40],0x881100 */
    c->eip = 0x87bec1u; recomp_jump(c, 0x87becbu); return;
}

void fn_0087becb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087becb RET */
}

void fn_0087becc(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1b964u;  /* 0087becc MOV ECX,0xa1b964 */
    c->eip = 0x87beccu; recomp_jump(c, 0x87bed1u); return;
}

void fn_0087bed1(X86 *RECOMP_CTX c) {
L_0087bed1: ;
    {   /* 0087bed1 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bed1u && t_ < 0x87bed7u) {
        switch (t_) {
        case 0x87bed1u: RECOMP_BACKEDGE(c); goto L_0087bed1;
        default: break;
        }
        }
        c->eip = 0x87bed1u; recomp_jump(c, t_); return;
    }
}

void fn_0087bed7(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1bbe8u;  /* 0087bed7 MOV ECX,0xa1bbe8 */
    c->eip = 0x87bed7u; recomp_jump(c, 0x87bedcu); return;
}

void fn_0087bedc(X86 *RECOMP_CTX c) {
    c->eip = 0x87bedcu; recomp_jump(c, 0x68f7f8u); return;  /* 0087bedc JMP 0x68f7f8 */
}

void fn_0087bee1(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1b984u;  /* 0087bee1 MOV ECX,0xa1b984 */
    c->eip = 0x87bee1u; recomp_jump(c, 0x87bee6u); return;
}

void fn_0087bee6(X86 *RECOMP_CTX c) {
L_0087bee6: ;
    {   /* 0087bee6 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bee6u && t_ < 0x87beecu) {
        switch (t_) {
        case 0x87bee6u: RECOMP_BACKEDGE(c); goto L_0087bee6;
        default: break;
        }
        }
        c->eip = 0x87bee6u; recomp_jump(c, t_); return;
    }
}

void fn_0087beec(X86 *RECOMP_CTX c) {
    wr32(0xa1c1a0u, (uint32_t)(0x881100u));  /* 0087beec MOV dword ptr [0xa1c1a0],0x881100 */
    c->eip = 0x87beecu; recomp_jump(c, 0x87bef6u); return;
}

void fn_0087bef6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bef6 RET */
}

void fn_0087bef7(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1b9a4u;  /* 0087bef7 MOV ECX,0xa1b9a4 */
    c->eip = 0x87bef7u; recomp_jump(c, 0x87befcu); return;
}

void fn_0087befc(X86 *RECOMP_CTX c) {
L_0087befc: ;
    {   /* 0087befc JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87befcu && t_ < 0x87bf02u) {
        switch (t_) {
        case 0x87befcu: RECOMP_BACKEDGE(c); goto L_0087befc;
        default: break;
        }
        }
        c->eip = 0x87befcu; recomp_jump(c, t_); return;
    }
}

void fn_0087bf02(X86 *RECOMP_CTX c) {
    wr32(0xa1c5c0u, (uint32_t)(0x881100u));  /* 0087bf02 MOV dword ptr [0xa1c5c0],0x881100 */
    c->eip = 0x87bf02u; recomp_jump(c, 0x87bf0cu); return;
}

void fn_0087bf0c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bf0c RET */
}

void fn_0087bf0d(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1b9c4u;  /* 0087bf0d MOV ECX,0xa1b9c4 */
    c->eip = 0x87bf0du; recomp_jump(c, 0x87bf12u); return;
}

void fn_0087bf12(X86 *RECOMP_CTX c) {
L_0087bf12: ;
    {   /* 0087bf12 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bf12u && t_ < 0x87bf18u) {
        switch (t_) {
        case 0x87bf12u: RECOMP_BACKEDGE(c); goto L_0087bf12;
        default: break;
        }
        }
        c->eip = 0x87bf12u; recomp_jump(c, t_); return;
    }
}

void fn_0087bf18(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1bcb8u;  /* 0087bf18 MOV ECX,0xa1bcb8 */
    c->eip = 0x87bf18u; recomp_jump(c, 0x87bf1du); return;
}

void fn_0087bf1d(X86 *RECOMP_CTX c) {
    c->eip = 0x87bf1du; recomp_jump(c, 0x68f7f8u); return;  /* 0087bf1d JMP 0x68f7f8 */
}

void fn_0087bf22(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1b9e4u;  /* 0087bf22 MOV ECX,0xa1b9e4 */
    c->eip = 0x87bf22u; recomp_jump(c, 0x87bf27u); return;
}

void fn_0087bf27(X86 *RECOMP_CTX c) {
L_0087bf27: ;
    {   /* 0087bf27 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bf27u && t_ < 0x87bf2du) {
        switch (t_) {
        case 0x87bf27u: RECOMP_BACKEDGE(c); goto L_0087bf27;
        default: break;
        }
        }
        c->eip = 0x87bf27u; recomp_jump(c, t_); return;
    }
}

void fn_0087bf2d(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1c398u;  /* 0087bf2d MOV ECX,0xa1c398 */
    c->eip = 0x87bf2du; recomp_jump(c, 0x87bf32u); return;
}

void fn_0087bf32(X86 *RECOMP_CTX c) {
    c->eip = 0x87bf32u; recomp_jump(c, 0x68f7f8u); return;  /* 0087bf32 JMP 0x68f7f8 */
}

void fn_0087bf37(X86 *RECOMP_CTX c) {
    wr32(0xa1c2f0u, (uint32_t)(0x881100u));  /* 0087bf37 MOV dword ptr [0xa1c2f0],0x881100 */
    c->eip = 0x87bf37u; recomp_jump(c, 0x87bf41u); return;
}

void fn_0087bf41(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bf41 RET */
}

void fn_0087bf42(X86 *RECOMP_CTX c) {
    wr32(0xa1bee8u, (uint32_t)(0x881100u));  /* 0087bf42 MOV dword ptr [0xa1bee8],0x881100 */
    c->eip = 0x87bf42u; recomp_jump(c, 0x87bf4cu); return;
}

void fn_0087bf4c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bf4c RET */
}

void fn_0087bf4d(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1ba0cu;  /* 0087bf4d MOV ECX,0xa1ba0c */
    c->eip = 0x87bf4du; recomp_jump(c, 0x87bf52u); return;
}

void fn_0087bf52(X86 *RECOMP_CTX c) {
L_0087bf52: ;
    {   /* 0087bf52 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bf52u && t_ < 0x87bf58u) {
        switch (t_) {
        case 0x87bf52u: RECOMP_BACKEDGE(c); goto L_0087bf52;
        default: break;
        }
        }
        c->eip = 0x87bf52u; recomp_jump(c, t_); return;
    }
}

void fn_0087bf58(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1c458u;  /* 0087bf58 MOV ECX,0xa1c458 */
    c->eip = 0x87bf58u; recomp_jump(c, 0x87bf5du); return;
}

void fn_0087bf5d(X86 *RECOMP_CTX c) {
    c->eip = 0x87bf5du; recomp_jump(c, 0x68f7f8u); return;  /* 0087bf5d JMP 0x68f7f8 */
}

void fn_0087bf62(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1ba2cu;  /* 0087bf62 MOV ECX,0xa1ba2c */
    c->eip = 0x87bf62u; recomp_jump(c, 0x87bf67u); return;
}

void fn_0087bf67(X86 *RECOMP_CTX c) {
L_0087bf67: ;
    {   /* 0087bf67 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bf67u && t_ < 0x87bf6du) {
        switch (t_) {
        case 0x87bf67u: RECOMP_BACKEDGE(c); goto L_0087bf67;
        default: break;
        }
        }
        c->eip = 0x87bf67u; recomp_jump(c, t_); return;
    }
}

void fn_0087bf6d(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1bd78u;  /* 0087bf6d MOV ECX,0xa1bd78 */
    c->eip = 0x87bf6du; recomp_jump(c, 0x87bf72u); return;
}

void fn_0087bf72(X86 *RECOMP_CTX c) {
    c->eip = 0x87bf72u; recomp_jump(c, 0x68f7f8u); return;  /* 0087bf72 JMP 0x68f7f8 */
}

void fn_0087bf77(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1ba54u;  /* 0087bf77 MOV ECX,0xa1ba54 */
    c->eip = 0x87bf77u; recomp_jump(c, 0x87bf7cu); return;
}

void fn_0087bf7c(X86 *RECOMP_CTX c) {
L_0087bf7c: ;
    {   /* 0087bf7c JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bf7cu && t_ < 0x87bf82u) {
        switch (t_) {
        case 0x87bf7cu: RECOMP_BACKEDGE(c); goto L_0087bf7c;
        default: break;
        }
        }
        c->eip = 0x87bf7cu; recomp_jump(c, t_); return;
    }
}

void fn_0087bf82(X86 *RECOMP_CTX c) {
    wr32(0xa1bf90u, (uint32_t)(0x881100u));  /* 0087bf82 MOV dword ptr [0xa1bf90],0x881100 */
    c->eip = 0x87bf82u; recomp_jump(c, 0x87bf8cu); return;
}

void fn_0087bf8c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bf8c RET */
}

void fn_0087bf8d(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1ba78u;  /* 0087bf8d MOV ECX,0xa1ba78 */
    c->eip = 0x87bf8du; recomp_jump(c, 0x87bf92u); return;
}

void fn_0087bf92(X86 *RECOMP_CTX c) {
L_0087bf92: ;
    {   /* 0087bf92 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87bf92u && t_ < 0x87bf98u) {
        switch (t_) {
        case 0x87bf92u: RECOMP_BACKEDGE(c); goto L_0087bf92;
        default: break;
        }
        }
        c->eip = 0x87bf92u; recomp_jump(c, t_); return;
    }
}

void fn_0087bf98(X86 *RECOMP_CTX c) {
    wr32(0xa1ba98u, (uint32_t)(0x881100u));  /* 0087bf98 MOV dword ptr [0xa1ba98],0x881100 */
    c->eip = 0x87bf98u; recomp_jump(c, 0x87bfa2u); return;
}

void fn_0087bfa2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bfa2 RET */
}

void fn_0087bfa3(X86 *RECOMP_CTX c) {
    wr32(0xa1c0f8u, (uint32_t)(0x881100u));  /* 0087bfa3 MOV dword ptr [0xa1c0f8],0x881100 */
    c->eip = 0x87bfa3u; recomp_jump(c, 0x87bfadu); return;
}

void fn_0087bfad(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bfad RET */
}

void fn_0087bfae(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa1bca8u;  /* 0087bfae MOV ECX,0xa1bca8 */
    c->eip = 0x87bfaeu; recomp_jump(c, 0x87bfb3u); return;
}

void fn_0087bfb3(X86 *RECOMP_CTX c) {
    c->eip = 0x87bfb3u; recomp_jump(c, 0x6ac0c2u); return;  /* 0087bfb3 JMP 0x6ac0c2 */
}

void fn_0087bfc0(X86 *RECOMP_CTX c) {
    {   /* 0087bfc0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87bfc0u; recomp_jump(c, 0x87bfc1u); return;
}

void fn_0087bfc1(X86 *RECOMP_CTX c) {
    {   /* 0087bfc1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87bfc1u; recomp_jump(c, 0x87bfc2u); return;
}

void fn_0087bfc2(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa1d3acu;  /* 0087bfc2 MOV ESI,0xa1d3ac */
    c->eip = 0x87bfc2u; recomp_jump(c, 0x87bfc7u); return;
}

void fn_0087bfc7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087bfc7 MOV EDI,0x1b */
    c->eip = 0x87bfc7u; recomp_jump(c, 0x87bfccu); return;
}

void fn_0087bfcc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087bfcc LEA ESP,dword ptr [ESP] */
    c->eip = 0x87bfccu; recomp_jump(c, 0x87bfd0u); return;
}

void fn_0087bfd0(X86 *RECOMP_CTX c) {
    {   /* 0087bfd0 SUB ESI,0x1c */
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
    c->eip = 0x87bfd0u; recomp_jump(c, 0x87bfd3u); return;
}

void fn_0087bfd3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087bfd3 MOV ECX,ESI */
    c->eip = 0x87bfd3u; recomp_jump(c, 0x87bfd5u); return;
}

void fn_0087bfd5(X86 *RECOMP_CTX c) {
    {   /* 0087bfd5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87bfdbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87bfd5u; recomp_jump(c, 0x87bfdbu); return;
}

void fn_0087bfdb(X86 *RECOMP_CTX c) {
    {   /* 0087bfdb SUB EDI,0x1 */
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
    c->eip = 0x87bfdbu; recomp_jump(c, 0x87bfdeu); return;
}

void fn_0087bfde(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87bfdeu; recomp_jump(c, 0x87bfd0u); return; }  /* 0087bfde JNE 0x87bfd0 */
    c->eip = 0x87bfdeu; recomp_jump(c, 0x87bfe0u); return;
}

void fn_0087bfe0(X86 *RECOMP_CTX c) {
    {   /* 0087bfe0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87bfe0u; recomp_jump(c, 0x87bfe1u); return;
}

void fn_0087bfe1(X86 *RECOMP_CTX c) {
    {   /* 0087bfe1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87bfe1u; recomp_jump(c, 0x87bfe2u); return;
}

void fn_0087bfe2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bfe2 RET */
}

void fn_0087bff0(X86 *RECOMP_CTX c) {
    wr32(0xa1d494u, (uint32_t)(0x92ff18u));  /* 0087bff0 MOV dword ptr [0xa1d494],0x92ff18 */
    c->eip = 0x87bff0u; recomp_jump(c, 0x87bffau); return;
}

void fn_0087bffa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087bffa RET */
}

void fn_0087c000(X86 *RECOMP_CTX c) {
    {   /* 0087c000 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c000u; recomp_jump(c, 0x87c001u); return;
}

void fn_0087c001(X86 *RECOMP_CTX c) {
    {   /* 0087c001 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c001u; recomp_jump(c, 0x87c002u); return;
}

void fn_0087c002(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa1d7acu;  /* 0087c002 MOV ESI,0xa1d7ac */
    c->eip = 0x87c002u; recomp_jump(c, 0x87c007u); return;
}

void fn_0087c007(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087c007 MOV EDI,0x1b */
    c->eip = 0x87c007u; recomp_jump(c, 0x87c00cu); return;
}

void fn_0087c00c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087c00c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87c00cu; recomp_jump(c, 0x87c010u); return;
}

void fn_0087c010(X86 *RECOMP_CTX c) {
    {   /* 0087c010 SUB ESI,0x1c */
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
    c->eip = 0x87c010u; recomp_jump(c, 0x87c013u); return;
}

void fn_0087c013(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087c013 MOV ECX,ESI */
    c->eip = 0x87c013u; recomp_jump(c, 0x87c015u); return;
}

void fn_0087c015(X86 *RECOMP_CTX c) {
    {   /* 0087c015 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c01bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87c015u; recomp_jump(c, 0x87c01bu); return;
}

void fn_0087c01b(X86 *RECOMP_CTX c) {
    {   /* 0087c01b SUB EDI,0x1 */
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
    c->eip = 0x87c01bu; recomp_jump(c, 0x87c01eu); return;
}

void fn_0087c01e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87c01eu; recomp_jump(c, 0x87c010u); return; }  /* 0087c01e JNE 0x87c010 */
    c->eip = 0x87c01eu; recomp_jump(c, 0x87c020u); return;
}

void fn_0087c020(X86 *RECOMP_CTX c) {
    {   /* 0087c020 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87c020u; recomp_jump(c, 0x87c021u); return;
}

void fn_0087c021(X86 *RECOMP_CTX c) {
    {   /* 0087c021 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87c021u; recomp_jump(c, 0x87c022u); return;
}

void fn_0087c022(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c022 RET */
}

void fn_0087c030(X86 *RECOMP_CTX c) {
    {   /* 0087c030 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c030u; recomp_jump(c, 0x87c031u); return;
}

void fn_0087c031(X86 *RECOMP_CTX c) {
    {   /* 0087c031 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c031u; recomp_jump(c, 0x87c032u); return;
}

void fn_0087c032(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa1dab4u;  /* 0087c032 MOV ESI,0xa1dab4 */
    c->eip = 0x87c032u; recomp_jump(c, 0x87c037u); return;
}

void fn_0087c037(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087c037 MOV EDI,0x1b */
    c->eip = 0x87c037u; recomp_jump(c, 0x87c03cu); return;
}

void fn_0087c03c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087c03c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87c03cu; recomp_jump(c, 0x87c040u); return;
}

void fn_0087c040(X86 *RECOMP_CTX c) {
    {   /* 0087c040 SUB ESI,0x1c */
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
    c->eip = 0x87c040u; recomp_jump(c, 0x87c043u); return;
}

void fn_0087c043(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087c043 MOV ECX,ESI */
    c->eip = 0x87c043u; recomp_jump(c, 0x87c045u); return;
}

void fn_0087c045(X86 *RECOMP_CTX c) {
    {   /* 0087c045 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c04bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87c045u; recomp_jump(c, 0x87c04bu); return;
}

void fn_0087c04b(X86 *RECOMP_CTX c) {
    {   /* 0087c04b SUB EDI,0x1 */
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
    c->eip = 0x87c04bu; recomp_jump(c, 0x87c04eu); return;
}

void fn_0087c04e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87c04eu; recomp_jump(c, 0x87c040u); return; }  /* 0087c04e JNE 0x87c040 */
    c->eip = 0x87c04eu; recomp_jump(c, 0x87c050u); return;
}

void fn_0087c050(X86 *RECOMP_CTX c) {
    {   /* 0087c050 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87c050u; recomp_jump(c, 0x87c051u); return;
}

void fn_0087c051(X86 *RECOMP_CTX c) {
    {   /* 0087c051 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87c051u; recomp_jump(c, 0x87c052u); return;
}

void fn_0087c052(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c052 RET */
}

void fn_0087c060(X86 *RECOMP_CTX c) {
    {   /* 0087c060 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c060u; recomp_jump(c, 0x87c061u); return;
}

void fn_0087c061(X86 *RECOMP_CTX c) {
    {   /* 0087c061 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c061u; recomp_jump(c, 0x87c062u); return;
}

void fn_0087c062(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa1de9cu;  /* 0087c062 MOV ESI,0xa1de9c */
    c->eip = 0x87c062u; recomp_jump(c, 0x87c067u); return;
}

void fn_0087c067(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087c067 MOV EDI,0x1b */
    c->eip = 0x87c067u; recomp_jump(c, 0x87c06cu); return;
}

void fn_0087c06c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087c06c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87c06cu; recomp_jump(c, 0x87c070u); return;
}

void fn_0087c070(X86 *RECOMP_CTX c) {
    {   /* 0087c070 SUB ESI,0x1c */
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
    c->eip = 0x87c070u; recomp_jump(c, 0x87c073u); return;
}

void fn_0087c073(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087c073 MOV ECX,ESI */
    c->eip = 0x87c073u; recomp_jump(c, 0x87c075u); return;
}

void fn_0087c075(X86 *RECOMP_CTX c) {
    {   /* 0087c075 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c07bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87c075u; recomp_jump(c, 0x87c07bu); return;
}

void fn_0087c07b(X86 *RECOMP_CTX c) {
    {   /* 0087c07b SUB EDI,0x1 */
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
    c->eip = 0x87c07bu; recomp_jump(c, 0x87c07eu); return;
}

void fn_0087c07e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87c07eu; recomp_jump(c, 0x87c070u); return; }  /* 0087c07e JNE 0x87c070 */
    c->eip = 0x87c07eu; recomp_jump(c, 0x87c080u); return;
}

void fn_0087c080(X86 *RECOMP_CTX c) {
    {   /* 0087c080 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87c080u; recomp_jump(c, 0x87c081u); return;
}

void fn_0087c081(X86 *RECOMP_CTX c) {
    {   /* 0087c081 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87c081u; recomp_jump(c, 0x87c082u); return;
}

void fn_0087c082(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c082 RET */
}

void fn_0087c090(X86 *RECOMP_CTX c) {
    {   /* 0087c090 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c090u; recomp_jump(c, 0x87c091u); return;
}

void fn_0087c091(X86 *RECOMP_CTX c) {
    {   /* 0087c091 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c091u; recomp_jump(c, 0x87c092u); return;
}

void fn_0087c092(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa1e284u;  /* 0087c092 MOV ESI,0xa1e284 */
    c->eip = 0x87c092u; recomp_jump(c, 0x87c097u); return;
}

void fn_0087c097(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087c097 MOV EDI,0x1b */
    c->eip = 0x87c097u; recomp_jump(c, 0x87c09cu); return;
}

void fn_0087c09c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087c09c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87c09cu; recomp_jump(c, 0x87c0a0u); return;
}

void fn_0087c0a0(X86 *RECOMP_CTX c) {
    {   /* 0087c0a0 SUB ESI,0x1c */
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
    c->eip = 0x87c0a0u; recomp_jump(c, 0x87c0a3u); return;
}

void fn_0087c0a3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087c0a3 MOV ECX,ESI */
    c->eip = 0x87c0a3u; recomp_jump(c, 0x87c0a5u); return;
}

void fn_0087c0a5(X86 *RECOMP_CTX c) {
    {   /* 0087c0a5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c0abu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87c0a5u; recomp_jump(c, 0x87c0abu); return;
}

void fn_0087c0ab(X86 *RECOMP_CTX c) {
    {   /* 0087c0ab SUB EDI,0x1 */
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
    c->eip = 0x87c0abu; recomp_jump(c, 0x87c0aeu); return;
}

void fn_0087c0ae(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87c0aeu; recomp_jump(c, 0x87c0a0u); return; }  /* 0087c0ae JNE 0x87c0a0 */
    c->eip = 0x87c0aeu; recomp_jump(c, 0x87c0b0u); return;
}

void fn_0087c0b0(X86 *RECOMP_CTX c) {
    {   /* 0087c0b0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87c0b0u; recomp_jump(c, 0x87c0b1u); return;
}

void fn_0087c0b1(X86 *RECOMP_CTX c) {
    {   /* 0087c0b1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87c0b1u; recomp_jump(c, 0x87c0b2u); return;
}

void fn_0087c0b2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c0b2 RET */
}

void fn_0087c0c0(X86 *RECOMP_CTX c) {
    {   /* 0087c0c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c0c0u; recomp_jump(c, 0x87c0c1u); return;
}

void fn_0087c0c1(X86 *RECOMP_CTX c) {
    {   /* 0087c0c1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c0c1u; recomp_jump(c, 0x87c0c2u); return;
}

void fn_0087c0c2(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa1e674u;  /* 0087c0c2 MOV ESI,0xa1e674 */
    c->eip = 0x87c0c2u; recomp_jump(c, 0x87c0c7u); return;
}

void fn_0087c0c7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087c0c7 MOV EDI,0x1b */
    c->eip = 0x87c0c7u; recomp_jump(c, 0x87c0ccu); return;
}

void fn_0087c0cc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087c0cc LEA ESP,dword ptr [ESP] */
    c->eip = 0x87c0ccu; recomp_jump(c, 0x87c0d0u); return;
}

void fn_0087c0d0(X86 *RECOMP_CTX c) {
    {   /* 0087c0d0 SUB ESI,0x1c */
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
    c->eip = 0x87c0d0u; recomp_jump(c, 0x87c0d3u); return;
}

void fn_0087c0d3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087c0d3 MOV ECX,ESI */
    c->eip = 0x87c0d3u; recomp_jump(c, 0x87c0d5u); return;
}

void fn_0087c0d5(X86 *RECOMP_CTX c) {
    {   /* 0087c0d5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c0dbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87c0d5u; recomp_jump(c, 0x87c0dbu); return;
}

void fn_0087c0db(X86 *RECOMP_CTX c) {
    {   /* 0087c0db SUB EDI,0x1 */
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
    c->eip = 0x87c0dbu; recomp_jump(c, 0x87c0deu); return;
}

void fn_0087c0de(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87c0deu; recomp_jump(c, 0x87c0d0u); return; }  /* 0087c0de JNE 0x87c0d0 */
    c->eip = 0x87c0deu; recomp_jump(c, 0x87c0e0u); return;
}

void fn_0087c0e0(X86 *RECOMP_CTX c) {
    {   /* 0087c0e0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87c0e0u; recomp_jump(c, 0x87c0e1u); return;
}

void fn_0087c0e1(X86 *RECOMP_CTX c) {
    {   /* 0087c0e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87c0e1u; recomp_jump(c, 0x87c0e2u); return;
}

void fn_0087c0e2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c0e2 RET */
}

void fn_0087c0f0(X86 *RECOMP_CTX c) {
    {   /* 0087c0f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c0f0u; recomp_jump(c, 0x87c0f1u); return;
}

void fn_0087c0f1(X86 *RECOMP_CTX c) {
    {   /* 0087c0f1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c0f1u; recomp_jump(c, 0x87c0f2u); return;
}

void fn_0087c0f2(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa1ea5cu;  /* 0087c0f2 MOV ESI,0xa1ea5c */
    c->eip = 0x87c0f2u; recomp_jump(c, 0x87c0f7u); return;
}

void fn_0087c0f7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087c0f7 MOV EDI,0x1b */
    c->eip = 0x87c0f7u; recomp_jump(c, 0x87c0fcu); return;
}

void fn_0087c0fc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087c0fc LEA ESP,dword ptr [ESP] */
    c->eip = 0x87c0fcu; recomp_jump(c, 0x87c100u); return;
}

void fn_0087c100(X86 *RECOMP_CTX c) {
    {   /* 0087c100 SUB ESI,0x1c */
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
    c->eip = 0x87c100u; recomp_jump(c, 0x87c103u); return;
}

void fn_0087c103(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087c103 MOV ECX,ESI */
    c->eip = 0x87c103u; recomp_jump(c, 0x87c105u); return;
}

void fn_0087c105(X86 *RECOMP_CTX c) {
    {   /* 0087c105 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c10bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87c105u; recomp_jump(c, 0x87c10bu); return;
}

void fn_0087c10b(X86 *RECOMP_CTX c) {
    {   /* 0087c10b SUB EDI,0x1 */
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
    c->eip = 0x87c10bu; recomp_jump(c, 0x87c10eu); return;
}

void fn_0087c10e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87c10eu; recomp_jump(c, 0x87c100u); return; }  /* 0087c10e JNE 0x87c100 */
    c->eip = 0x87c10eu; recomp_jump(c, 0x87c110u); return;
}

void fn_0087c110(X86 *RECOMP_CTX c) {
    {   /* 0087c110 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87c110u; recomp_jump(c, 0x87c111u); return;
}

void fn_0087c111(X86 *RECOMP_CTX c) {
    {   /* 0087c111 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87c111u; recomp_jump(c, 0x87c112u); return;
}

void fn_0087c112(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c112 RET */
}

void fn_0087c120(X86 *RECOMP_CTX c) {
    {   /* 0087c120 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c120u; recomp_jump(c, 0x87c121u); return;
}

void fn_0087c121(X86 *RECOMP_CTX c) {
    {   /* 0087c121 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c121u; recomp_jump(c, 0x87c122u); return;
}

void fn_0087c122(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa1ee44u;  /* 0087c122 MOV ESI,0xa1ee44 */
    c->eip = 0x87c122u; recomp_jump(c, 0x87c127u); return;
}

void fn_0087c127(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087c127 MOV EDI,0x1b */
    c->eip = 0x87c127u; recomp_jump(c, 0x87c12cu); return;
}

void fn_0087c12c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087c12c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87c12cu; recomp_jump(c, 0x87c130u); return;
}

void fn_0087c130(X86 *RECOMP_CTX c) {
    {   /* 0087c130 SUB ESI,0x1c */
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
    c->eip = 0x87c130u; recomp_jump(c, 0x87c133u); return;
}

void fn_0087c133(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087c133 MOV ECX,ESI */
    c->eip = 0x87c133u; recomp_jump(c, 0x87c135u); return;
}

void fn_0087c135(X86 *RECOMP_CTX c) {
    {   /* 0087c135 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c13bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87c135u; recomp_jump(c, 0x87c13bu); return;
}

void fn_0087c13b(X86 *RECOMP_CTX c) {
    {   /* 0087c13b SUB EDI,0x1 */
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
    c->eip = 0x87c13bu; recomp_jump(c, 0x87c13eu); return;
}

void fn_0087c13e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87c13eu; recomp_jump(c, 0x87c130u); return; }  /* 0087c13e JNE 0x87c130 */
    c->eip = 0x87c13eu; recomp_jump(c, 0x87c140u); return;
}

void fn_0087c140(X86 *RECOMP_CTX c) {
    {   /* 0087c140 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87c140u; recomp_jump(c, 0x87c141u); return;
}

void fn_0087c141(X86 *RECOMP_CTX c) {
    {   /* 0087c141 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87c141u; recomp_jump(c, 0x87c142u); return;
}

void fn_0087c142(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c142 RET */
}

void fn_0087c150(X86 *RECOMP_CTX c) {
    {   /* 0087c150 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c150u; recomp_jump(c, 0x87c151u); return;
}

void fn_0087c151(X86 *RECOMP_CTX c) {
    {   /* 0087c151 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c151u; recomp_jump(c, 0x87c152u); return;
}

void fn_0087c152(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa1f22cu;  /* 0087c152 MOV ESI,0xa1f22c */
    c->eip = 0x87c152u; recomp_jump(c, 0x87c157u); return;
}

void fn_0087c157(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087c157 MOV EDI,0x1b */
    c->eip = 0x87c157u; recomp_jump(c, 0x87c15cu); return;
}

void fn_0087c15c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087c15c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87c15cu; recomp_jump(c, 0x87c160u); return;
}

void fn_0087c160(X86 *RECOMP_CTX c) {
    {   /* 0087c160 SUB ESI,0x1c */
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
    c->eip = 0x87c160u; recomp_jump(c, 0x87c163u); return;
}

void fn_0087c163(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087c163 MOV ECX,ESI */
    c->eip = 0x87c163u; recomp_jump(c, 0x87c165u); return;
}

void fn_0087c165(X86 *RECOMP_CTX c) {
    {   /* 0087c165 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c16bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87c165u; recomp_jump(c, 0x87c16bu); return;
}

void fn_0087c16b(X86 *RECOMP_CTX c) {
    {   /* 0087c16b SUB EDI,0x1 */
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
    c->eip = 0x87c16bu; recomp_jump(c, 0x87c16eu); return;
}

void fn_0087c16e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87c16eu; recomp_jump(c, 0x87c160u); return; }  /* 0087c16e JNE 0x87c160 */
    c->eip = 0x87c16eu; recomp_jump(c, 0x87c170u); return;
}

void fn_0087c170(X86 *RECOMP_CTX c) {
    {   /* 0087c170 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87c170u; recomp_jump(c, 0x87c171u); return;
}

void fn_0087c171(X86 *RECOMP_CTX c) {
    {   /* 0087c171 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87c171u; recomp_jump(c, 0x87c172u); return;
}

void fn_0087c172(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c172 RET */
}

void fn_0087c180(X86 *RECOMP_CTX c) {
    {   /* 0087c180 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c180u; recomp_jump(c, 0x87c181u); return;
}

void fn_0087c181(X86 *RECOMP_CTX c) {
    {   /* 0087c181 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c181u; recomp_jump(c, 0x87c182u); return;
}

void fn_0087c182(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa1f614u;  /* 0087c182 MOV ESI,0xa1f614 */
    c->eip = 0x87c182u; recomp_jump(c, 0x87c187u); return;
}

void fn_0087c187(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087c187 MOV EDI,0x1b */
    c->eip = 0x87c187u; recomp_jump(c, 0x87c18cu); return;
}

void fn_0087c18c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087c18c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87c18cu; recomp_jump(c, 0x87c190u); return;
}

void fn_0087c190(X86 *RECOMP_CTX c) {
    {   /* 0087c190 SUB ESI,0x1c */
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
    c->eip = 0x87c190u; recomp_jump(c, 0x87c193u); return;
}

void fn_0087c193(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087c193 MOV ECX,ESI */
    c->eip = 0x87c193u; recomp_jump(c, 0x87c195u); return;
}

void fn_0087c195(X86 *RECOMP_CTX c) {
    {   /* 0087c195 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c19bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87c195u; recomp_jump(c, 0x87c19bu); return;
}

void fn_0087c19b(X86 *RECOMP_CTX c) {
    {   /* 0087c19b SUB EDI,0x1 */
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
    c->eip = 0x87c19bu; recomp_jump(c, 0x87c19eu); return;
}

void fn_0087c19e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87c19eu; recomp_jump(c, 0x87c190u); return; }  /* 0087c19e JNE 0x87c190 */
    c->eip = 0x87c19eu; recomp_jump(c, 0x87c1a0u); return;
}

void fn_0087c1a0(X86 *RECOMP_CTX c) {
    {   /* 0087c1a0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87c1a0u; recomp_jump(c, 0x87c1a1u); return;
}

void fn_0087c1a1(X86 *RECOMP_CTX c) {
    {   /* 0087c1a1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87c1a1u; recomp_jump(c, 0x87c1a2u); return;
}

void fn_0087c1a2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c1a2 RET */
}

void fn_0087c1b0(X86 *RECOMP_CTX c) {
    {   /* 0087c1b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c1b0u; recomp_jump(c, 0x87c1b1u); return;
}

void fn_0087c1b1(X86 *RECOMP_CTX c) {
    {   /* 0087c1b1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c1b1u; recomp_jump(c, 0x87c1b2u); return;
}

void fn_0087c1b2(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa1f91cu;  /* 0087c1b2 MOV ESI,0xa1f91c */
    c->eip = 0x87c1b2u; recomp_jump(c, 0x87c1b7u); return;
}

void fn_0087c1b7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087c1b7 MOV EDI,0x1b */
    c->eip = 0x87c1b7u; recomp_jump(c, 0x87c1bcu); return;
}

void fn_0087c1bc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087c1bc LEA ESP,dword ptr [ESP] */
    c->eip = 0x87c1bcu; recomp_jump(c, 0x87c1c0u); return;
}

void fn_0087c1c0(X86 *RECOMP_CTX c) {
    {   /* 0087c1c0 SUB ESI,0x1c */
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
    c->eip = 0x87c1c0u; recomp_jump(c, 0x87c1c3u); return;
}

void fn_0087c1c3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087c1c3 MOV ECX,ESI */
    c->eip = 0x87c1c3u; recomp_jump(c, 0x87c1c5u); return;
}

void fn_0087c1c5(X86 *RECOMP_CTX c) {
    {   /* 0087c1c5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c1cbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87c1c5u; recomp_jump(c, 0x87c1cbu); return;
}

void fn_0087c1cb(X86 *RECOMP_CTX c) {
    {   /* 0087c1cb SUB EDI,0x1 */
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
    c->eip = 0x87c1cbu; recomp_jump(c, 0x87c1ceu); return;
}

void fn_0087c1ce(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87c1ceu; recomp_jump(c, 0x87c1c0u); return; }  /* 0087c1ce JNE 0x87c1c0 */
    c->eip = 0x87c1ceu; recomp_jump(c, 0x87c1d0u); return;
}

void fn_0087c1d0(X86 *RECOMP_CTX c) {
    {   /* 0087c1d0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87c1d0u; recomp_jump(c, 0x87c1d1u); return;
}

void fn_0087c1d1(X86 *RECOMP_CTX c) {
    {   /* 0087c1d1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87c1d1u; recomp_jump(c, 0x87c1d2u); return;
}

void fn_0087c1d2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c1d2 RET */
}

void fn_0087c1e0(X86 *RECOMP_CTX c) {
    {   /* 0087c1e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c1e0u; recomp_jump(c, 0x87c1e1u); return;
}

void fn_0087c1e1(X86 *RECOMP_CTX c) {
    {   /* 0087c1e1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c1e1u; recomp_jump(c, 0x87c1e2u); return;
}

void fn_0087c1e2(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa1fd04u;  /* 0087c1e2 MOV ESI,0xa1fd04 */
    c->eip = 0x87c1e2u; recomp_jump(c, 0x87c1e7u); return;
}

void fn_0087c1e7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087c1e7 MOV EDI,0x1b */
    c->eip = 0x87c1e7u; recomp_jump(c, 0x87c1ecu); return;
}

void fn_0087c1ec(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087c1ec LEA ESP,dword ptr [ESP] */
    c->eip = 0x87c1ecu; recomp_jump(c, 0x87c1f0u); return;
}

void fn_0087c1f0(X86 *RECOMP_CTX c) {
    {   /* 0087c1f0 SUB ESI,0x1c */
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
    c->eip = 0x87c1f0u; recomp_jump(c, 0x87c1f3u); return;
}

void fn_0087c1f3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087c1f3 MOV ECX,ESI */
    c->eip = 0x87c1f3u; recomp_jump(c, 0x87c1f5u); return;
}

void fn_0087c1f5(X86 *RECOMP_CTX c) {
    {   /* 0087c1f5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c1fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87c1f5u; recomp_jump(c, 0x87c1fbu); return;
}

void fn_0087c1fb(X86 *RECOMP_CTX c) {
    {   /* 0087c1fb SUB EDI,0x1 */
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
    c->eip = 0x87c1fbu; recomp_jump(c, 0x87c1feu); return;
}

void fn_0087c1fe(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87c1feu; recomp_jump(c, 0x87c1f0u); return; }  /* 0087c1fe JNE 0x87c1f0 */
    c->eip = 0x87c1feu; recomp_jump(c, 0x87c200u); return;
}

void fn_0087c200(X86 *RECOMP_CTX c) {
    {   /* 0087c200 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87c200u; recomp_jump(c, 0x87c201u); return;
}

void fn_0087c201(X86 *RECOMP_CTX c) {
    {   /* 0087c201 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87c201u; recomp_jump(c, 0x87c202u); return;
}

void fn_0087c202(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c202 RET */
}

void fn_0087c210(X86 *RECOMP_CTX c) {
    {   /* 0087c210 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c210u; recomp_jump(c, 0x87c211u); return;
}

void fn_0087c211(X86 *RECOMP_CTX c) {
    {   /* 0087c211 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c211u; recomp_jump(c, 0x87c212u); return;
}

void fn_0087c212(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa200ecu;  /* 0087c212 MOV ESI,0xa200ec */
    c->eip = 0x87c212u; recomp_jump(c, 0x87c217u); return;
}

void fn_0087c217(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087c217 MOV EDI,0x1b */
    c->eip = 0x87c217u; recomp_jump(c, 0x87c21cu); return;
}

void fn_0087c21c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087c21c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87c21cu; recomp_jump(c, 0x87c220u); return;
}

void fn_0087c220(X86 *RECOMP_CTX c) {
    {   /* 0087c220 SUB ESI,0x1c */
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
    c->eip = 0x87c220u; recomp_jump(c, 0x87c223u); return;
}

void fn_0087c223(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087c223 MOV ECX,ESI */
    c->eip = 0x87c223u; recomp_jump(c, 0x87c225u); return;
}

void fn_0087c225(X86 *RECOMP_CTX c) {
    {   /* 0087c225 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c22bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87c225u; recomp_jump(c, 0x87c22bu); return;
}

void fn_0087c22b(X86 *RECOMP_CTX c) {
    {   /* 0087c22b SUB EDI,0x1 */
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
    c->eip = 0x87c22bu; recomp_jump(c, 0x87c22eu); return;
}

void fn_0087c22e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87c22eu; recomp_jump(c, 0x87c220u); return; }  /* 0087c22e JNE 0x87c220 */
    c->eip = 0x87c22eu; recomp_jump(c, 0x87c230u); return;
}

void fn_0087c230(X86 *RECOMP_CTX c) {
    {   /* 0087c230 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87c230u; recomp_jump(c, 0x87c231u); return;
}

void fn_0087c231(X86 *RECOMP_CTX c) {
    {   /* 0087c231 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87c231u; recomp_jump(c, 0x87c232u); return;
}

void fn_0087c232(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c232 RET */
}

void fn_0087c240(X86 *RECOMP_CTX c) {
    {   /* 0087c240 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c240u; recomp_jump(c, 0x87c241u); return;
}

void fn_0087c241(X86 *RECOMP_CTX c) {
    {   /* 0087c241 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c241u; recomp_jump(c, 0x87c242u); return;
}

void fn_0087c242(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa204d4u;  /* 0087c242 MOV ESI,0xa204d4 */
    c->eip = 0x87c242u; recomp_jump(c, 0x87c247u); return;
}

void fn_0087c247(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087c247 MOV EDI,0x1b */
    c->eip = 0x87c247u; recomp_jump(c, 0x87c24cu); return;
}

void fn_0087c24c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087c24c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87c24cu; recomp_jump(c, 0x87c250u); return;
}

void fn_0087c250(X86 *RECOMP_CTX c) {
    {   /* 0087c250 SUB ESI,0x1c */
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
    c->eip = 0x87c250u; recomp_jump(c, 0x87c253u); return;
}

void fn_0087c253(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087c253 MOV ECX,ESI */
    c->eip = 0x87c253u; recomp_jump(c, 0x87c255u); return;
}

void fn_0087c255(X86 *RECOMP_CTX c) {
    {   /* 0087c255 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c25bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87c255u; recomp_jump(c, 0x87c25bu); return;
}

void fn_0087c25b(X86 *RECOMP_CTX c) {
    {   /* 0087c25b SUB EDI,0x1 */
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
    c->eip = 0x87c25bu; recomp_jump(c, 0x87c25eu); return;
}

void fn_0087c25e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87c25eu; recomp_jump(c, 0x87c250u); return; }  /* 0087c25e JNE 0x87c250 */
    c->eip = 0x87c25eu; recomp_jump(c, 0x87c260u); return;
}

void fn_0087c260(X86 *RECOMP_CTX c) {
    {   /* 0087c260 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87c260u; recomp_jump(c, 0x87c261u); return;
}

void fn_0087c261(X86 *RECOMP_CTX c) {
    {   /* 0087c261 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87c261u; recomp_jump(c, 0x87c262u); return;
}

void fn_0087c262(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c262 RET */
}

void fn_0087c270(X86 *RECOMP_CTX c) {
    {   /* 0087c270 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c270u; recomp_jump(c, 0x87c271u); return;
}

void fn_0087c271(X86 *RECOMP_CTX c) {
    {   /* 0087c271 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c271u; recomp_jump(c, 0x87c272u); return;
}

void fn_0087c272(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa208c4u;  /* 0087c272 MOV ESI,0xa208c4 */
    c->eip = 0x87c272u; recomp_jump(c, 0x87c277u); return;
}

void fn_0087c277(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087c277 MOV EDI,0x1b */
    c->eip = 0x87c277u; recomp_jump(c, 0x87c27cu); return;
}

void fn_0087c27c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087c27c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87c27cu; recomp_jump(c, 0x87c280u); return;
}

void fn_0087c280(X86 *RECOMP_CTX c) {
    {   /* 0087c280 SUB ESI,0x1c */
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
    c->eip = 0x87c280u; recomp_jump(c, 0x87c283u); return;
}

void fn_0087c283(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087c283 MOV ECX,ESI */
    c->eip = 0x87c283u; recomp_jump(c, 0x87c285u); return;
}

void fn_0087c285(X86 *RECOMP_CTX c) {
    {   /* 0087c285 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c28bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87c285u; recomp_jump(c, 0x87c28bu); return;
}

void fn_0087c28b(X86 *RECOMP_CTX c) {
    {   /* 0087c28b SUB EDI,0x1 */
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
    c->eip = 0x87c28bu; recomp_jump(c, 0x87c28eu); return;
}

void fn_0087c28e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87c28eu; recomp_jump(c, 0x87c280u); return; }  /* 0087c28e JNE 0x87c280 */
    c->eip = 0x87c28eu; recomp_jump(c, 0x87c290u); return;
}

void fn_0087c290(X86 *RECOMP_CTX c) {
    {   /* 0087c290 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87c290u; recomp_jump(c, 0x87c291u); return;
}

void fn_0087c291(X86 *RECOMP_CTX c) {
    {   /* 0087c291 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87c291u; recomp_jump(c, 0x87c292u); return;
}

void fn_0087c292(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c292 RET */
}

void fn_0087c2a0(X86 *RECOMP_CTX c) {
    {   /* 0087c2a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c2a0u; recomp_jump(c, 0x87c2a1u); return;
}

void fn_0087c2a1(X86 *RECOMP_CTX c) {
    {   /* 0087c2a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c2a1u; recomp_jump(c, 0x87c2a2u); return;
}

void fn_0087c2a2(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa20cecu;  /* 0087c2a2 MOV ESI,0xa20cec */
    c->eip = 0x87c2a2u; recomp_jump(c, 0x87c2a7u); return;
}

void fn_0087c2a7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087c2a7 MOV EDI,0x1b */
    c->eip = 0x87c2a7u; recomp_jump(c, 0x87c2acu); return;
}

void fn_0087c2ac(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087c2ac LEA ESP,dword ptr [ESP] */
    c->eip = 0x87c2acu; recomp_jump(c, 0x87c2b0u); return;
}

void fn_0087c2b0(X86 *RECOMP_CTX c) {
    {   /* 0087c2b0 SUB ESI,0x1c */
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
    c->eip = 0x87c2b0u; recomp_jump(c, 0x87c2b3u); return;
}

void fn_0087c2b3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087c2b3 MOV ECX,ESI */
    c->eip = 0x87c2b3u; recomp_jump(c, 0x87c2b5u); return;
}

void fn_0087c2b5(X86 *RECOMP_CTX c) {
    {   /* 0087c2b5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c2bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87c2b5u; recomp_jump(c, 0x87c2bbu); return;
}

void fn_0087c2bb(X86 *RECOMP_CTX c) {
    {   /* 0087c2bb SUB EDI,0x1 */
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
    c->eip = 0x87c2bbu; recomp_jump(c, 0x87c2beu); return;
}

void fn_0087c2be(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87c2beu; recomp_jump(c, 0x87c2b0u); return; }  /* 0087c2be JNE 0x87c2b0 */
    c->eip = 0x87c2beu; recomp_jump(c, 0x87c2c0u); return;
}

void fn_0087c2c0(X86 *RECOMP_CTX c) {
    {   /* 0087c2c0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87c2c0u; recomp_jump(c, 0x87c2c1u); return;
}

void fn_0087c2c1(X86 *RECOMP_CTX c) {
    {   /* 0087c2c1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87c2c1u; recomp_jump(c, 0x87c2c2u); return;
}

void fn_0087c2c2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c2c2 RET */
}

void fn_0087c2d0(X86 *RECOMP_CTX c) {
    wr32(0xa20efcu, (uint32_t)(0x92ff18u));  /* 0087c2d0 MOV dword ptr [0xa20efc],0x92ff18 */
    c->eip = 0x87c2d0u; recomp_jump(c, 0x87c2dau); return;
}

void fn_0087c2da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c2da RET */
}

void fn_0087c2e0(X86 *RECOMP_CTX c) {
    wr32(0xa20f10u, (uint32_t)(0x92ff18u));  /* 0087c2e0 MOV dword ptr [0xa20f10],0x92ff18 */
    c->eip = 0x87c2e0u; recomp_jump(c, 0x87c2eau); return;
}

void fn_0087c2ea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c2ea RET */
}

void fn_0087c2f0(X86 *RECOMP_CTX c) {
    wr32(0xa20f24u, (uint32_t)(0x92ff18u));  /* 0087c2f0 MOV dword ptr [0xa20f24],0x92ff18 */
    c->eip = 0x87c2f0u; recomp_jump(c, 0x87c2fau); return;
}

void fn_0087c2fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c2fa RET */
}

void fn_0087c300(X86 *RECOMP_CTX c) {
    wr32(0xa20f50u, (uint32_t)(0x92ff18u));  /* 0087c300 MOV dword ptr [0xa20f50],0x92ff18 */
    c->eip = 0x87c300u; recomp_jump(c, 0x87c30au); return;
}

void fn_0087c30a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c30a RET */
}

void fn_0087c310(X86 *RECOMP_CTX c) {
    wr32(0xa20f68u, (uint32_t)(0x92ff18u));  /* 0087c310 MOV dword ptr [0xa20f68],0x92ff18 */
    c->eip = 0x87c310u; recomp_jump(c, 0x87c31au); return;
}

void fn_0087c31a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c31a RET */
}

void fn_0087c320(X86 *RECOMP_CTX c) {
    {   /* 0087c320 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c320u; recomp_jump(c, 0x87c321u); return;
}

void fn_0087c321(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0087c321 MOV EBP,ESP */
    c->eip = 0x87c321u; recomp_jump(c, 0x87c323u); return;
}

void fn_0087c323(X86 *RECOMP_CTX c) {
    {   /* 0087c323 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c323u; recomp_jump(c, 0x87c324u); return;
}

void fn_0087c324(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0xa20f80u);  /* 0087c324 MOV EAX,dword ptr [0xa20f80] */
    c->eip = 0x87c324u; recomp_jump(c, 0x87c329u); return;
}

void fn_0087c329(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0087c329 MOV ECX,dword ptr [EAX] */
    c->eip = 0x87c329u; recomp_jump(c, 0x87c32bu); return;
}

void fn_0087c32b(X86 *RECOMP_CTX c) {
    {   /* 0087c32b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c32bu; recomp_jump(c, 0x87c32cu); return;
}

void fn_0087c32c(X86 *RECOMP_CTX c) {
    {   /* 0087c32c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c32cu; recomp_jump(c, 0x87c32du); return;
}

void fn_0087c32d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 0087c32d LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x87c32du; recomp_jump(c, 0x87c330u); return;
}

void fn_0087c330(X86 *RECOMP_CTX c) {
    {   /* 0087c330 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c330u; recomp_jump(c, 0x87c331u); return;
}

void fn_0087c331(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa20f7cu;  /* 0087c331 MOV ECX,0xa20f7c */
    c->eip = 0x87c331u; recomp_jump(c, 0x87c336u); return;
}

void fn_0087c336(X86 *RECOMP_CTX c) {
    {   /* 0087c336 CALL 0x7aedf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x87c33bu);
        recomp_call(c, 0x7aedf0u);
    }
    c->eip = 0x87c336u; recomp_jump(c, 0x87c33bu); return;
}

void fn_0087c33b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0xa20f80u);  /* 0087c33b MOV ECX,dword ptr [0xa20f80] */
    c->eip = 0x87c33bu; recomp_jump(c, 0x87c341u); return;
}

void fn_0087c341(X86 *RECOMP_CTX c) {
    {   /* 0087c341 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c341u; recomp_jump(c, 0x87c342u); return;
}

void fn_0087c342(X86 *RECOMP_CTX c) {
    {   /* 0087c342 CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x87c347u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x87c342u; recomp_jump(c, 0x87c347u); return;
}

void fn_0087c347(X86 *RECOMP_CTX c) {
    {   /* 0087c347 ADD ESP,0x4 */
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
    c->eip = 0x87c347u; recomp_jump(c, 0x87c34au); return;
}

void fn_0087c34a(X86 *RECOMP_CTX c) {
    {   /* 0087c34a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x87c34au; recomp_jump(c, 0x87c34cu); return;
}

void fn_0087c34c(X86 *RECOMP_CTX c) {
    wr32(0xa20f80u, (uint32_t)(c->r[0]));  /* 0087c34c MOV dword ptr [0xa20f80],EAX */
    c->eip = 0x87c34cu; recomp_jump(c, 0x87c351u); return;
}

void fn_0087c351(X86 *RECOMP_CTX c) {
    wr32(0xa20f84u, (uint32_t)(c->r[0]));  /* 0087c351 MOV dword ptr [0xa20f84],EAX */
    c->eip = 0x87c351u; recomp_jump(c, 0x87c356u); return;
}

void fn_0087c356(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0087c356 MOV ESP,EBP */
    c->eip = 0x87c356u; recomp_jump(c, 0x87c358u); return;
}

void fn_0087c358(X86 *RECOMP_CTX c) {
    {   /* 0087c358 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x87c358u; recomp_jump(c, 0x87c359u); return;
}

void fn_0087c359(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c359 RET */
}

void fn_0087c360(X86 *RECOMP_CTX c) {
    {   /* 0087c360 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c360u; recomp_jump(c, 0x87c361u); return;
}

void fn_0087c361(X86 *RECOMP_CTX c) {
    {   /* 0087c361 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c361u; recomp_jump(c, 0x87c362u); return;
}

void fn_0087c362(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa21294u;  /* 0087c362 MOV ESI,0xa21294 */
    c->eip = 0x87c362u; recomp_jump(c, 0x87c367u); return;
}

void fn_0087c367(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087c367 MOV EDI,0x1b */
    c->eip = 0x87c367u; recomp_jump(c, 0x87c36cu); return;
}

void fn_0087c36c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087c36c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87c36cu; recomp_jump(c, 0x87c370u); return;
}

void fn_0087c370(X86 *RECOMP_CTX c) {
    {   /* 0087c370 SUB ESI,0x1c */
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
    c->eip = 0x87c370u; recomp_jump(c, 0x87c373u); return;
}

void fn_0087c373(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087c373 MOV ECX,ESI */
    c->eip = 0x87c373u; recomp_jump(c, 0x87c375u); return;
}

void fn_0087c375(X86 *RECOMP_CTX c) {
    {   /* 0087c375 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c37bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87c375u; recomp_jump(c, 0x87c37bu); return;
}

void fn_0087c37b(X86 *RECOMP_CTX c) {
    {   /* 0087c37b SUB EDI,0x1 */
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
    c->eip = 0x87c37bu; recomp_jump(c, 0x87c37eu); return;
}

void fn_0087c37e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87c37eu; recomp_jump(c, 0x87c370u); return; }  /* 0087c37e JNE 0x87c370 */
    c->eip = 0x87c37eu; recomp_jump(c, 0x87c380u); return;
}

void fn_0087c380(X86 *RECOMP_CTX c) {
    {   /* 0087c380 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87c380u; recomp_jump(c, 0x87c381u); return;
}

void fn_0087c381(X86 *RECOMP_CTX c) {
    {   /* 0087c381 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87c381u; recomp_jump(c, 0x87c382u); return;
}

void fn_0087c382(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c382 RET */
}

void fn_0087c390(X86 *RECOMP_CTX c) {
    {   /* 0087c390 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c390u; recomp_jump(c, 0x87c391u); return;
}

void fn_0087c391(X86 *RECOMP_CTX c) {
    {   /* 0087c391 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c391u; recomp_jump(c, 0x87c392u); return;
}

void fn_0087c392(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa2159cu;  /* 0087c392 MOV ESI,0xa2159c */
    c->eip = 0x87c392u; recomp_jump(c, 0x87c397u); return;
}

void fn_0087c397(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087c397 MOV EDI,0x1b */
    c->eip = 0x87c397u; recomp_jump(c, 0x87c39cu); return;
}

void fn_0087c39c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087c39c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87c39cu; recomp_jump(c, 0x87c3a0u); return;
}

void fn_0087c3a0(X86 *RECOMP_CTX c) {
    {   /* 0087c3a0 SUB ESI,0x1c */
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
    c->eip = 0x87c3a0u; recomp_jump(c, 0x87c3a3u); return;
}

void fn_0087c3a3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087c3a3 MOV ECX,ESI */
    c->eip = 0x87c3a3u; recomp_jump(c, 0x87c3a5u); return;
}

void fn_0087c3a5(X86 *RECOMP_CTX c) {
    {   /* 0087c3a5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c3abu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87c3a5u; recomp_jump(c, 0x87c3abu); return;
}

void fn_0087c3ab(X86 *RECOMP_CTX c) {
    {   /* 0087c3ab SUB EDI,0x1 */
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
    c->eip = 0x87c3abu; recomp_jump(c, 0x87c3aeu); return;
}

void fn_0087c3ae(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87c3aeu; recomp_jump(c, 0x87c3a0u); return; }  /* 0087c3ae JNE 0x87c3a0 */
    c->eip = 0x87c3aeu; recomp_jump(c, 0x87c3b0u); return;
}

void fn_0087c3b0(X86 *RECOMP_CTX c) {
    {   /* 0087c3b0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87c3b0u; recomp_jump(c, 0x87c3b1u); return;
}

void fn_0087c3b1(X86 *RECOMP_CTX c) {
    {   /* 0087c3b1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87c3b1u; recomp_jump(c, 0x87c3b2u); return;
}

void fn_0087c3b2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c3b2 RET */
}

void fn_0087c3c0(X86 *RECOMP_CTX c) {
    {   /* 0087c3c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c3c0u; recomp_jump(c, 0x87c3c1u); return;
}

void fn_0087c3c1(X86 *RECOMP_CTX c) {
    {   /* 0087c3c1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c3c1u; recomp_jump(c, 0x87c3c2u); return;
}

void fn_0087c3c2(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa21984u;  /* 0087c3c2 MOV ESI,0xa21984 */
    c->eip = 0x87c3c2u; recomp_jump(c, 0x87c3c7u); return;
}

void fn_0087c3c7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087c3c7 MOV EDI,0x1b */
    c->eip = 0x87c3c7u; recomp_jump(c, 0x87c3ccu); return;
}

void fn_0087c3cc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087c3cc LEA ESP,dword ptr [ESP] */
    c->eip = 0x87c3ccu; recomp_jump(c, 0x87c3d0u); return;
}

void fn_0087c3d0(X86 *RECOMP_CTX c) {
    {   /* 0087c3d0 SUB ESI,0x1c */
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
    c->eip = 0x87c3d0u; recomp_jump(c, 0x87c3d3u); return;
}

void fn_0087c3d3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087c3d3 MOV ECX,ESI */
    c->eip = 0x87c3d3u; recomp_jump(c, 0x87c3d5u); return;
}

void fn_0087c3d5(X86 *RECOMP_CTX c) {
    {   /* 0087c3d5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c3dbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87c3d5u; recomp_jump(c, 0x87c3dbu); return;
}

void fn_0087c3db(X86 *RECOMP_CTX c) {
    {   /* 0087c3db SUB EDI,0x1 */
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
    c->eip = 0x87c3dbu; recomp_jump(c, 0x87c3deu); return;
}

void fn_0087c3de(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87c3deu; recomp_jump(c, 0x87c3d0u); return; }  /* 0087c3de JNE 0x87c3d0 */
    c->eip = 0x87c3deu; recomp_jump(c, 0x87c3e0u); return;
}

void fn_0087c3e0(X86 *RECOMP_CTX c) {
    {   /* 0087c3e0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87c3e0u; recomp_jump(c, 0x87c3e1u); return;
}

void fn_0087c3e1(X86 *RECOMP_CTX c) {
    {   /* 0087c3e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87c3e1u; recomp_jump(c, 0x87c3e2u); return;
}

void fn_0087c3e2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c3e2 RET */
}

void fn_0087c3f0(X86 *RECOMP_CTX c) {
    {   /* 0087c3f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c3f0u; recomp_jump(c, 0x87c3f1u); return;
}

void fn_0087c3f1(X86 *RECOMP_CTX c) {
    {   /* 0087c3f1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c3f1u; recomp_jump(c, 0x87c3f2u); return;
}

void fn_0087c3f2(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa21d6cu;  /* 0087c3f2 MOV ESI,0xa21d6c */
    c->eip = 0x87c3f2u; recomp_jump(c, 0x87c3f7u); return;
}

void fn_0087c3f7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087c3f7 MOV EDI,0x1b */
    c->eip = 0x87c3f7u; recomp_jump(c, 0x87c3fcu); return;
}

void fn_0087c3fc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087c3fc LEA ESP,dword ptr [ESP] */
    c->eip = 0x87c3fcu; recomp_jump(c, 0x87c400u); return;
}

void fn_0087c400(X86 *RECOMP_CTX c) {
    {   /* 0087c400 SUB ESI,0x1c */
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
    c->eip = 0x87c400u; recomp_jump(c, 0x87c403u); return;
}

void fn_0087c403(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087c403 MOV ECX,ESI */
    c->eip = 0x87c403u; recomp_jump(c, 0x87c405u); return;
}

void fn_0087c405(X86 *RECOMP_CTX c) {
    {   /* 0087c405 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c40bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87c405u; recomp_jump(c, 0x87c40bu); return;
}

void fn_0087c40b(X86 *RECOMP_CTX c) {
    {   /* 0087c40b SUB EDI,0x1 */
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
    c->eip = 0x87c40bu; recomp_jump(c, 0x87c40eu); return;
}

void fn_0087c40e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87c40eu; recomp_jump(c, 0x87c400u); return; }  /* 0087c40e JNE 0x87c400 */
    c->eip = 0x87c40eu; recomp_jump(c, 0x87c410u); return;
}

void fn_0087c410(X86 *RECOMP_CTX c) {
    {   /* 0087c410 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87c410u; recomp_jump(c, 0x87c411u); return;
}

void fn_0087c411(X86 *RECOMP_CTX c) {
    {   /* 0087c411 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87c411u; recomp_jump(c, 0x87c412u); return;
}

void fn_0087c412(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c412 RET */
}

void fn_0087c420(X86 *RECOMP_CTX c) {
    {   /* 0087c420 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c420u; recomp_jump(c, 0x87c421u); return;
}

void fn_0087c421(X86 *RECOMP_CTX c) {
    {   /* 0087c421 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c421u; recomp_jump(c, 0x87c422u); return;
}

void fn_0087c422(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa22074u;  /* 0087c422 MOV ESI,0xa22074 */
    c->eip = 0x87c422u; recomp_jump(c, 0x87c427u); return;
}

void fn_0087c427(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087c427 MOV EDI,0x1b */
    c->eip = 0x87c427u; recomp_jump(c, 0x87c42cu); return;
}

void fn_0087c42c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087c42c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87c42cu; recomp_jump(c, 0x87c430u); return;
}

void fn_0087c430(X86 *RECOMP_CTX c) {
    {   /* 0087c430 SUB ESI,0x1c */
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
    c->eip = 0x87c430u; recomp_jump(c, 0x87c433u); return;
}

void fn_0087c433(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087c433 MOV ECX,ESI */
    c->eip = 0x87c433u; recomp_jump(c, 0x87c435u); return;
}

void fn_0087c435(X86 *RECOMP_CTX c) {
    {   /* 0087c435 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c43bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87c435u; recomp_jump(c, 0x87c43bu); return;
}

void fn_0087c43b(X86 *RECOMP_CTX c) {
    {   /* 0087c43b SUB EDI,0x1 */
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
    c->eip = 0x87c43bu; recomp_jump(c, 0x87c43eu); return;
}

void fn_0087c43e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87c43eu; recomp_jump(c, 0x87c430u); return; }  /* 0087c43e JNE 0x87c430 */
    c->eip = 0x87c43eu; recomp_jump(c, 0x87c440u); return;
}

void fn_0087c440(X86 *RECOMP_CTX c) {
    {   /* 0087c440 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87c440u; recomp_jump(c, 0x87c441u); return;
}

void fn_0087c441(X86 *RECOMP_CTX c) {
    {   /* 0087c441 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87c441u; recomp_jump(c, 0x87c442u); return;
}

void fn_0087c442(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c442 RET */
}

void fn_0087c450(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa2215cu;  /* 0087c450 MOV ECX,0xa2215c */
    c->eip = 0x87c450u; recomp_jump(c, 0x87c455u); return;
}

void fn_0087c455(X86 *RECOMP_CTX c) {
L_0087c455: ;
    {   /* 0087c455 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87c455u && t_ < 0x87c45bu) {
        switch (t_) {
        case 0x87c455u: RECOMP_BACKEDGE(c); goto L_0087c455;
        default: break;
        }
        }
        c->eip = 0x87c455u; recomp_jump(c, t_); return;
    }
}

void fn_0087c460(X86 *RECOMP_CTX c) {
    wr32(0xa2217cu, (uint32_t)(0x92ff18u));  /* 0087c460 MOV dword ptr [0xa2217c],0x92ff18 */
    c->eip = 0x87c460u; recomp_jump(c, 0x87c46au); return;
}

void fn_0087c46a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c46a RET */
}

void fn_0087c470(X86 *RECOMP_CTX c) {
    wr32(0xa22198u, (uint32_t)(0x92ff18u));  /* 0087c470 MOV dword ptr [0xa22198],0x92ff18 */
    c->eip = 0x87c470u; recomp_jump(c, 0x87c47au); return;
}

void fn_0087c47a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c47a RET */
}

void fn_0087c480(X86 *RECOMP_CTX c) {
    wr32(0xa221b4u, (uint32_t)(0x92ff18u));  /* 0087c480 MOV dword ptr [0xa221b4],0x92ff18 */
    c->eip = 0x87c480u; recomp_jump(c, 0x87c48au); return;
}

void fn_0087c48a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c48a RET */
}

void fn_0087c490(X86 *RECOMP_CTX c) {
    wr32(0xa221d0u, (uint32_t)(0x92ff18u));  /* 0087c490 MOV dword ptr [0xa221d0],0x92ff18 */
    c->eip = 0x87c490u; recomp_jump(c, 0x87c49au); return;
}

void fn_0087c49a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c49a RET */
}

void fn_0087c4a0(X86 *RECOMP_CTX c) {
    wr32(0xa221ecu, (uint32_t)(0x92ff18u));  /* 0087c4a0 MOV dword ptr [0xa221ec],0x92ff18 */
    c->eip = 0x87c4a0u; recomp_jump(c, 0x87c4aau); return;
}

void fn_0087c4aa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c4aa RET */
}

void fn_0087c4b0(X86 *RECOMP_CTX c) {
    wr32(0xa22208u, (uint32_t)(0x92ff18u));  /* 0087c4b0 MOV dword ptr [0xa22208],0x92ff18 */
    c->eip = 0x87c4b0u; recomp_jump(c, 0x87c4bau); return;
}

void fn_0087c4ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c4ba RET */
}

void fn_0087c4c0(X86 *RECOMP_CTX c) {
    wr32(0xa22230u, (uint32_t)(0x92ff18u));  /* 0087c4c0 MOV dword ptr [0xa22230],0x92ff18 */
    c->eip = 0x87c4c0u; recomp_jump(c, 0x87c4cau); return;
}

void fn_0087c4ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c4ca RET */
}

void fn_0087c4d0(X86 *RECOMP_CTX c) {
    wr32(0xa22244u, (uint32_t)(0x92ff18u));  /* 0087c4d0 MOV dword ptr [0xa22244],0x92ff18 */
    c->eip = 0x87c4d0u; recomp_jump(c, 0x87c4dau); return;
}

void fn_0087c4da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c4da RET */
}

void fn_0087c4e0(X86 *RECOMP_CTX c) {
    wr32(0xa22258u, (uint32_t)(0x92ff18u));  /* 0087c4e0 MOV dword ptr [0xa22258],0x92ff18 */
    c->eip = 0x87c4e0u; recomp_jump(c, 0x87c4eau); return;
}

void fn_0087c4ea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c4ea RET */
}

void fn_0087c4f0(X86 *RECOMP_CTX c) {
    wr32(0xa2226cu, (uint32_t)(0x92ff18u));  /* 0087c4f0 MOV dword ptr [0xa2226c],0x92ff18 */
    c->eip = 0x87c4f0u; recomp_jump(c, 0x87c4fau); return;
}

void fn_0087c4fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c4fa RET */
}

void fn_0087c500(X86 *RECOMP_CTX c) {
    {   /* 0087c500 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c500u; recomp_jump(c, 0x87c501u); return;
}

void fn_0087c501(X86 *RECOMP_CTX c) {
    {   /* 0087c501 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c501u; recomp_jump(c, 0x87c502u); return;
}

void fn_0087c502(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa225c4u;  /* 0087c502 MOV ESI,0xa225c4 */
    c->eip = 0x87c502u; recomp_jump(c, 0x87c507u); return;
}

void fn_0087c507(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087c507 MOV EDI,0x1b */
    c->eip = 0x87c507u; recomp_jump(c, 0x87c50cu); return;
}

void fn_0087c50c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087c50c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87c50cu; recomp_jump(c, 0x87c510u); return;
}

void fn_0087c510(X86 *RECOMP_CTX c) {
    {   /* 0087c510 SUB ESI,0x1c */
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
    c->eip = 0x87c510u; recomp_jump(c, 0x87c513u); return;
}

void fn_0087c513(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087c513 MOV ECX,ESI */
    c->eip = 0x87c513u; recomp_jump(c, 0x87c515u); return;
}

void fn_0087c515(X86 *RECOMP_CTX c) {
    {   /* 0087c515 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c51bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87c515u; recomp_jump(c, 0x87c51bu); return;
}

void fn_0087c51b(X86 *RECOMP_CTX c) {
    {   /* 0087c51b SUB EDI,0x1 */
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
    c->eip = 0x87c51bu; recomp_jump(c, 0x87c51eu); return;
}

void fn_0087c51e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87c51eu; recomp_jump(c, 0x87c510u); return; }  /* 0087c51e JNE 0x87c510 */
    c->eip = 0x87c51eu; recomp_jump(c, 0x87c520u); return;
}

void fn_0087c520(X86 *RECOMP_CTX c) {
    {   /* 0087c520 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87c520u; recomp_jump(c, 0x87c521u); return;
}

void fn_0087c521(X86 *RECOMP_CTX c) {
    {   /* 0087c521 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87c521u; recomp_jump(c, 0x87c522u); return;
}

void fn_0087c522(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c522 RET */
}

void fn_0087c530(X86 *RECOMP_CTX c) {
    wr32(0xa22298u, (uint32_t)(0x92ff18u));  /* 0087c530 MOV dword ptr [0xa22298],0x92ff18 */
    c->eip = 0x87c530u; recomp_jump(c, 0x87c53au); return;
}

void fn_0087c53a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c53a RET */
}

void fn_0087c540(X86 *RECOMP_CTX c) {
    wr32(0xa222acu, (uint32_t)(0x92ff18u));  /* 0087c540 MOV dword ptr [0xa222ac],0x92ff18 */
    c->eip = 0x87c540u; recomp_jump(c, 0x87c54au); return;
}

void fn_0087c54a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c54a RET */
}

void fn_0087c550(X86 *RECOMP_CTX c) {
    wr32(0xa226b4u, (uint32_t)(0x92ff18u));  /* 0087c550 MOV dword ptr [0xa226b4],0x92ff18 */
    c->eip = 0x87c550u; recomp_jump(c, 0x87c55au); return;
}

void fn_0087c55a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c55a RET */
}

void fn_0087c560(X86 *RECOMP_CTX c) {
    wr32(0xa226d0u, (uint32_t)(0x92ff18u));  /* 0087c560 MOV dword ptr [0xa226d0],0x92ff18 */
    c->eip = 0x87c560u; recomp_jump(c, 0x87c56au); return;
}

void fn_0087c56a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c56a RET */
}

void fn_0087c570(X86 *RECOMP_CTX c) {
    wr32(0xa226f8u, (uint32_t)(0x92ff18u));  /* 0087c570 MOV dword ptr [0xa226f8],0x92ff18 */
    c->eip = 0x87c570u; recomp_jump(c, 0x87c57au); return;
}

void fn_0087c57a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c57a RET */
}

void fn_0087c580(X86 *RECOMP_CTX c) {
    wr32(0xa2270cu, (uint32_t)(0x92ff18u));  /* 0087c580 MOV dword ptr [0xa2270c],0x92ff18 */
    c->eip = 0x87c580u; recomp_jump(c, 0x87c58au); return;
}

void fn_0087c58a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c58a RET */
}

void fn_0087c590(X86 *RECOMP_CTX c) {
    wr32(0xa22720u, (uint32_t)(0x92ff18u));  /* 0087c590 MOV dword ptr [0xa22720],0x92ff18 */
    c->eip = 0x87c590u; recomp_jump(c, 0x87c59au); return;
}

void fn_0087c59a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c59a RET */
}

void fn_0087c5a0(X86 *RECOMP_CTX c) {
    wr32(0xa22734u, (uint32_t)(0x92ff18u));  /* 0087c5a0 MOV dword ptr [0xa22734],0x92ff18 */
    c->eip = 0x87c5a0u; recomp_jump(c, 0x87c5aau); return;
}

void fn_0087c5aa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c5aa RET */
}

void fn_0087c5b0(X86 *RECOMP_CTX c) {
    wr32(0xa22764u, (uint32_t)(0x92ff18u));  /* 0087c5b0 MOV dword ptr [0xa22764],0x92ff18 */
    c->eip = 0x87c5b0u; recomp_jump(c, 0x87c5bau); return;
}

void fn_0087c5ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c5ba RET */
}

void fn_0087c5c0(X86 *RECOMP_CTX c) {
    wr32(0xa22778u, (uint32_t)(0x92ff18u));  /* 0087c5c0 MOV dword ptr [0xa22778],0x92ff18 */
    c->eip = 0x87c5c0u; recomp_jump(c, 0x87c5cau); return;
}

void fn_0087c5ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c5ca RET */
}

void fn_0087c5d0(X86 *RECOMP_CTX c) {
    wr32(0xa2278cu, (uint32_t)(0x92ff18u));  /* 0087c5d0 MOV dword ptr [0xa2278c],0x92ff18 */
    c->eip = 0x87c5d0u; recomp_jump(c, 0x87c5dau); return;
}

void fn_0087c5da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c5da RET */
}

void fn_0087c5e0(X86 *RECOMP_CTX c) {
    wr32(0xa227b0u, (uint32_t)(0x92ff18u));  /* 0087c5e0 MOV dword ptr [0xa227b0],0x92ff18 */
    c->eip = 0x87c5e0u; recomp_jump(c, 0x87c5eau); return;
}

void fn_0087c5ea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c5ea RET */
}

void fn_0087c5f0(X86 *RECOMP_CTX c) {
    wr32(0xa227ccu, (uint32_t)(0x92ff18u));  /* 0087c5f0 MOV dword ptr [0xa227cc],0x92ff18 */
    c->eip = 0x87c5f0u; recomp_jump(c, 0x87c5fau); return;
}

void fn_0087c5fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c5fa RET */
}

void fn_0087c600(X86 *RECOMP_CTX c) {
    wr32(0xa227e8u, (uint32_t)(0x92ff18u));  /* 0087c600 MOV dword ptr [0xa227e8],0x92ff18 */
    c->eip = 0x87c600u; recomp_jump(c, 0x87c60au); return;
}

void fn_0087c60a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c60a RET */
}

void fn_0087c610(X86 *RECOMP_CTX c) {
    {   /* 0087c610 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c610u; recomp_jump(c, 0x87c611u); return;
}

void fn_0087c611(X86 *RECOMP_CTX c) {
    {   /* 0087c611 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c611u; recomp_jump(c, 0x87c612u); return;
}

void fn_0087c612(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa22b0cu;  /* 0087c612 MOV ESI,0xa22b0c */
    c->eip = 0x87c612u; recomp_jump(c, 0x87c617u); return;
}

void fn_0087c617(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087c617 MOV EDI,0x1b */
    c->eip = 0x87c617u; recomp_jump(c, 0x87c61cu); return;
}

void fn_0087c61c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087c61c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87c61cu; recomp_jump(c, 0x87c620u); return;
}

void fn_0087c620(X86 *RECOMP_CTX c) {
    {   /* 0087c620 SUB ESI,0x1c */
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
    c->eip = 0x87c620u; recomp_jump(c, 0x87c623u); return;
}

void fn_0087c623(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087c623 MOV ECX,ESI */
    c->eip = 0x87c623u; recomp_jump(c, 0x87c625u); return;
}

void fn_0087c625(X86 *RECOMP_CTX c) {
    {   /* 0087c625 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c62bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87c625u; recomp_jump(c, 0x87c62bu); return;
}

void fn_0087c62b(X86 *RECOMP_CTX c) {
    {   /* 0087c62b SUB EDI,0x1 */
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
    c->eip = 0x87c62bu; recomp_jump(c, 0x87c62eu); return;
}

void fn_0087c62e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87c62eu; recomp_jump(c, 0x87c620u); return; }  /* 0087c62e JNE 0x87c620 */
    c->eip = 0x87c62eu; recomp_jump(c, 0x87c630u); return;
}

void fn_0087c630(X86 *RECOMP_CTX c) {
    {   /* 0087c630 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87c630u; recomp_jump(c, 0x87c631u); return;
}

void fn_0087c631(X86 *RECOMP_CTX c) {
    {   /* 0087c631 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87c631u; recomp_jump(c, 0x87c632u); return;
}

void fn_0087c632(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c632 RET */
}

void fn_0087c640(X86 *RECOMP_CTX c) {
    wr32(0xa22804u, (uint32_t)(0x92ff18u));  /* 0087c640 MOV dword ptr [0xa22804],0x92ff18 */
    c->eip = 0x87c640u; recomp_jump(c, 0x87c64au); return;
}

void fn_0087c64a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c64a RET */
}

void fn_0087c650(X86 *RECOMP_CTX c) {
    wr32(0xa22b18u, (uint32_t)(0x92ff18u));  /* 0087c650 MOV dword ptr [0xa22b18],0x92ff18 */
    c->eip = 0x87c650u; recomp_jump(c, 0x87c65au); return;
}

void fn_0087c65a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c65a RET */
}

void fn_0087c660(X86 *RECOMP_CTX c) {
    wr32(0xa22b2cu, (uint32_t)(0x92ff18u));  /* 0087c660 MOV dword ptr [0xa22b2c],0x92ff18 */
    c->eip = 0x87c660u; recomp_jump(c, 0x87c66au); return;
}

void fn_0087c66a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c66a RET */
}

void fn_0087c670(X86 *RECOMP_CTX c) {
    wr32(0xa22b4cu, (uint32_t)(0x92ff18u));  /* 0087c670 MOV dword ptr [0xa22b4c],0x92ff18 */
    c->eip = 0x87c670u; recomp_jump(c, 0x87c67au); return;
}

void fn_0087c67a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c67a RET */
}

void fn_0087c680(X86 *RECOMP_CTX c) {
    wr32(0xa22b68u, (uint32_t)(0x92ff18u));  /* 0087c680 MOV dword ptr [0xa22b68],0x92ff18 */
    c->eip = 0x87c680u; recomp_jump(c, 0x87c68au); return;
}

void fn_0087c68a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c68a RET */
}

void fn_0087c690(X86 *RECOMP_CTX c) {
    wr32(0xa22b84u, (uint32_t)(0x92ff18u));  /* 0087c690 MOV dword ptr [0xa22b84],0x92ff18 */
    c->eip = 0x87c690u; recomp_jump(c, 0x87c69au); return;
}

void fn_0087c69a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c69a RET */
}

void fn_0087c6a0(X86 *RECOMP_CTX c) {
    {   /* 0087c6a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c6a0u; recomp_jump(c, 0x87c6a1u); return;
}

void fn_0087c6a1(X86 *RECOMP_CTX c) {
    {   /* 0087c6a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c6a1u; recomp_jump(c, 0x87c6a2u); return;
}

void fn_0087c6a2(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa22ebcu;  /* 0087c6a2 MOV ESI,0xa22ebc */
    c->eip = 0x87c6a2u; recomp_jump(c, 0x87c6a7u); return;
}

void fn_0087c6a7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087c6a7 MOV EDI,0x1b */
    c->eip = 0x87c6a7u; recomp_jump(c, 0x87c6acu); return;
}

void fn_0087c6ac(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087c6ac LEA ESP,dword ptr [ESP] */
    c->eip = 0x87c6acu; recomp_jump(c, 0x87c6b0u); return;
}

void fn_0087c6b0(X86 *RECOMP_CTX c) {
    {   /* 0087c6b0 SUB ESI,0x1c */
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
    c->eip = 0x87c6b0u; recomp_jump(c, 0x87c6b3u); return;
}

void fn_0087c6b3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087c6b3 MOV ECX,ESI */
    c->eip = 0x87c6b3u; recomp_jump(c, 0x87c6b5u); return;
}

void fn_0087c6b5(X86 *RECOMP_CTX c) {
    {   /* 0087c6b5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c6bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87c6b5u; recomp_jump(c, 0x87c6bbu); return;
}

void fn_0087c6bb(X86 *RECOMP_CTX c) {
    {   /* 0087c6bb SUB EDI,0x1 */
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
    c->eip = 0x87c6bbu; recomp_jump(c, 0x87c6beu); return;
}

void fn_0087c6be(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87c6beu; recomp_jump(c, 0x87c6b0u); return; }  /* 0087c6be JNE 0x87c6b0 */
    c->eip = 0x87c6beu; recomp_jump(c, 0x87c6c0u); return;
}

void fn_0087c6c0(X86 *RECOMP_CTX c) {
    {   /* 0087c6c0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87c6c0u; recomp_jump(c, 0x87c6c1u); return;
}

void fn_0087c6c1(X86 *RECOMP_CTX c) {
    {   /* 0087c6c1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87c6c1u; recomp_jump(c, 0x87c6c2u); return;
}

void fn_0087c6c2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c6c2 RET */
}

void fn_0087c6d0(X86 *RECOMP_CTX c) {
    wr32(0xa22ba0u, (uint32_t)(0x92ff18u));  /* 0087c6d0 MOV dword ptr [0xa22ba0],0x92ff18 */
    c->eip = 0x87c6d0u; recomp_jump(c, 0x87c6dau); return;
}

void fn_0087c6da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c6da RET */
}

void fn_0087c6e0(X86 *RECOMP_CTX c) {
    {   /* 0087c6e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c6e0u; recomp_jump(c, 0x87c6e1u); return;
}

void fn_0087c6e1(X86 *RECOMP_CTX c) {
    {   /* 0087c6e1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c6e1u; recomp_jump(c, 0x87c6e2u); return;
}

void fn_0087c6e2(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa232a4u;  /* 0087c6e2 MOV ESI,0xa232a4 */
    c->eip = 0x87c6e2u; recomp_jump(c, 0x87c6e7u); return;
}

void fn_0087c6e7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087c6e7 MOV EDI,0x1b */
    c->eip = 0x87c6e7u; recomp_jump(c, 0x87c6ecu); return;
}

void fn_0087c6ec(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087c6ec LEA ESP,dword ptr [ESP] */
    c->eip = 0x87c6ecu; recomp_jump(c, 0x87c6f0u); return;
}

void fn_0087c6f0(X86 *RECOMP_CTX c) {
    {   /* 0087c6f0 SUB ESI,0x1c */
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
    c->eip = 0x87c6f0u; recomp_jump(c, 0x87c6f3u); return;
}

void fn_0087c6f3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087c6f3 MOV ECX,ESI */
    c->eip = 0x87c6f3u; recomp_jump(c, 0x87c6f5u); return;
}

void fn_0087c6f5(X86 *RECOMP_CTX c) {
    {   /* 0087c6f5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c6fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87c6f5u; recomp_jump(c, 0x87c6fbu); return;
}

void fn_0087c6fb(X86 *RECOMP_CTX c) {
    {   /* 0087c6fb SUB EDI,0x1 */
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
    c->eip = 0x87c6fbu; recomp_jump(c, 0x87c6feu); return;
}

void fn_0087c6fe(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87c6feu; recomp_jump(c, 0x87c6f0u); return; }  /* 0087c6fe JNE 0x87c6f0 */
    c->eip = 0x87c6feu; recomp_jump(c, 0x87c700u); return;
}

void fn_0087c700(X86 *RECOMP_CTX c) {
    {   /* 0087c700 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87c700u; recomp_jump(c, 0x87c701u); return;
}

void fn_0087c701(X86 *RECOMP_CTX c) {
    {   /* 0087c701 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87c701u; recomp_jump(c, 0x87c702u); return;
}

void fn_0087c702(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c702 RET */
}

void fn_0087c710(X86 *RECOMP_CTX c) {
    wr32(0xa2338cu, (uint32_t)(0x92ff18u));  /* 0087c710 MOV dword ptr [0xa2338c],0x92ff18 */
    c->eip = 0x87c710u; recomp_jump(c, 0x87c71au); return;
}

void fn_0087c71a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c71a RET */
}

void fn_0087c720(X86 *RECOMP_CTX c) {
    wr32(0xa233a8u, (uint32_t)(0x92ff18u));  /* 0087c720 MOV dword ptr [0xa233a8],0x92ff18 */
    c->eip = 0x87c720u; recomp_jump(c, 0x87c72au); return;
}

void fn_0087c72a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c72a RET */
}

void fn_0087c730(X86 *RECOMP_CTX c) {
    wr32(0xa233bcu, (uint32_t)(0x92ff18u));  /* 0087c730 MOV dword ptr [0xa233bc],0x92ff18 */
    c->eip = 0x87c730u; recomp_jump(c, 0x87c73au); return;
}

void fn_0087c73a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c73a RET */
}

void fn_0087c740(X86 *RECOMP_CTX c) {
    wr32(0xa233dcu, (uint32_t)(0x92ff18u));  /* 0087c740 MOV dword ptr [0xa233dc],0x92ff18 */
    c->eip = 0x87c740u; recomp_jump(c, 0x87c74au); return;
}

void fn_0087c74a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c74a RET */
}

void fn_0087c750(X86 *RECOMP_CTX c) {
    wr32(0xa233f8u, (uint32_t)(0x92ff18u));  /* 0087c750 MOV dword ptr [0xa233f8],0x92ff18 */
    c->eip = 0x87c750u; recomp_jump(c, 0x87c75au); return;
}

void fn_0087c75a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c75a RET */
}

void fn_0087c760(X86 *RECOMP_CTX c) {
    {   /* 0087c760 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c760u; recomp_jump(c, 0x87c761u); return;
}

void fn_0087c761(X86 *RECOMP_CTX c) {
    {   /* 0087c761 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c761u; recomp_jump(c, 0x87c762u); return;
}

void fn_0087c762(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa2372cu;  /* 0087c762 MOV ESI,0xa2372c */
    c->eip = 0x87c762u; recomp_jump(c, 0x87c767u); return;
}

void fn_0087c767(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087c767 MOV EDI,0x1b */
    c->eip = 0x87c767u; recomp_jump(c, 0x87c76cu); return;
}

void fn_0087c76c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087c76c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87c76cu; recomp_jump(c, 0x87c770u); return;
}

void fn_0087c770(X86 *RECOMP_CTX c) {
    {   /* 0087c770 SUB ESI,0x1c */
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
    c->eip = 0x87c770u; recomp_jump(c, 0x87c773u); return;
}

void fn_0087c773(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087c773 MOV ECX,ESI */
    c->eip = 0x87c773u; recomp_jump(c, 0x87c775u); return;
}

void fn_0087c775(X86 *RECOMP_CTX c) {
    {   /* 0087c775 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c77bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87c775u; recomp_jump(c, 0x87c77bu); return;
}

void fn_0087c77b(X86 *RECOMP_CTX c) {
    {   /* 0087c77b SUB EDI,0x1 */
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
    c->eip = 0x87c77bu; recomp_jump(c, 0x87c77eu); return;
}

void fn_0087c77e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87c77eu; recomp_jump(c, 0x87c770u); return; }  /* 0087c77e JNE 0x87c770 */
    c->eip = 0x87c77eu; recomp_jump(c, 0x87c780u); return;
}

void fn_0087c780(X86 *RECOMP_CTX c) {
    {   /* 0087c780 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87c780u; recomp_jump(c, 0x87c781u); return;
}

void fn_0087c781(X86 *RECOMP_CTX c) {
    {   /* 0087c781 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87c781u; recomp_jump(c, 0x87c782u); return;
}

void fn_0087c782(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c782 RET */
}

void fn_0087c790(X86 *RECOMP_CTX c) {
    wr32(0xa23414u, (uint32_t)(0x92ff18u));  /* 0087c790 MOV dword ptr [0xa23414],0x92ff18 */
    c->eip = 0x87c790u; recomp_jump(c, 0x87c79au); return;
}

void fn_0087c79a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c79a RET */
}

void fn_0087c7a0(X86 *RECOMP_CTX c) {
    wr32(0xa23814u, (uint32_t)(0x92ff18u));  /* 0087c7a0 MOV dword ptr [0xa23814],0x92ff18 */
    c->eip = 0x87c7a0u; recomp_jump(c, 0x87c7aau); return;
}

void fn_0087c7aa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c7aa RET */
}

void fn_0087c7b0(X86 *RECOMP_CTX c) {
    wr32(0xa23830u, (uint32_t)(0x92ff18u));  /* 0087c7b0 MOV dword ptr [0xa23830],0x92ff18 */
    c->eip = 0x87c7b0u; recomp_jump(c, 0x87c7bau); return;
}

void fn_0087c7ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c7ba RET */
}

void fn_0087c7c0(X86 *RECOMP_CTX c) {
    wr32(0xa2384cu, (uint32_t)(0x92ff18u));  /* 0087c7c0 MOV dword ptr [0xa2384c],0x92ff18 */
    c->eip = 0x87c7c0u; recomp_jump(c, 0x87c7cau); return;
}

void fn_0087c7ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c7ca RET */
}

void fn_0087c7d0(X86 *RECOMP_CTX c) {
    wr32(0xa23868u, (uint32_t)(0x92ff18u));  /* 0087c7d0 MOV dword ptr [0xa23868],0x92ff18 */
    c->eip = 0x87c7d0u; recomp_jump(c, 0x87c7dau); return;
}

void fn_0087c7da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c7da RET */
}

void fn_0087c7e0(X86 *RECOMP_CTX c) {
    {   /* 0087c7e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c7e0u; recomp_jump(c, 0x87c7e1u); return;
}

void fn_0087c7e1(X86 *RECOMP_CTX c) {
    {   /* 0087c7e1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87c7e1u; recomp_jump(c, 0x87c7e2u); return;
}

void fn_0087c7e2(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa23b8cu;  /* 0087c7e2 MOV ESI,0xa23b8c */
    c->eip = 0x87c7e2u; recomp_jump(c, 0x87c7e7u); return;
}

void fn_0087c7e7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087c7e7 MOV EDI,0x1b */
    c->eip = 0x87c7e7u; recomp_jump(c, 0x87c7ecu); return;
}

void fn_0087c7ec(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087c7ec LEA ESP,dword ptr [ESP] */
    c->eip = 0x87c7ecu; recomp_jump(c, 0x87c7f0u); return;
}

void fn_0087c7f0(X86 *RECOMP_CTX c) {
    {   /* 0087c7f0 SUB ESI,0x1c */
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
    c->eip = 0x87c7f0u; recomp_jump(c, 0x87c7f3u); return;
}

void fn_0087c7f3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087c7f3 MOV ECX,ESI */
    c->eip = 0x87c7f3u; recomp_jump(c, 0x87c7f5u); return;
}

void fn_0087c7f5(X86 *RECOMP_CTX c) {
    {   /* 0087c7f5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c7fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87c7f5u; recomp_jump(c, 0x87c7fbu); return;
}

void fn_0087c7fb(X86 *RECOMP_CTX c) {
    {   /* 0087c7fb SUB EDI,0x1 */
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
    c->eip = 0x87c7fbu; recomp_jump(c, 0x87c7feu); return;
}

void fn_0087c7fe(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87c7feu; recomp_jump(c, 0x87c7f0u); return; }  /* 0087c7fe JNE 0x87c7f0 */
    c->eip = 0x87c7feu; recomp_jump(c, 0x87c800u); return;
}

void fn_0087c800(X86 *RECOMP_CTX c) {
    {   /* 0087c800 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87c800u; recomp_jump(c, 0x87c801u); return;
}

void fn_0087c801(X86 *RECOMP_CTX c) {
    {   /* 0087c801 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87c801u; recomp_jump(c, 0x87c802u); return;
}

void fn_0087c802(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c802 RET */
}

void fn_0087c810(X86 *RECOMP_CTX c) {
    wr32(0xa23c74u, (uint32_t)(0x92ff18u));  /* 0087c810 MOV dword ptr [0xa23c74],0x92ff18 */
    c->eip = 0x87c810u; recomp_jump(c, 0x87c81au); return;
}

void fn_0087c81a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c81a RET */
}

void fn_0087c820(X86 *RECOMP_CTX c) {
    wr32(0xa23c8cu, (uint32_t)(0x92ff18u));  /* 0087c820 MOV dword ptr [0xa23c8c],0x92ff18 */
    c->eip = 0x87c820u; recomp_jump(c, 0x87c82au); return;
}

void fn_0087c82a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c82a RET */
}

void fn_0087c830(X86 *RECOMP_CTX c) {
    wr32(0xa23ca8u, (uint32_t)(0x92ff18u));  /* 0087c830 MOV dword ptr [0xa23ca8],0x92ff18 */
    c->eip = 0x87c830u; recomp_jump(c, 0x87c83au); return;
}

void fn_0087c83a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c83a RET */
}

void fn_0087c840(X86 *RECOMP_CTX c) {
    wr32(0xa23cccu, (uint32_t)(0x92ff18u));  /* 0087c840 MOV dword ptr [0xa23ccc],0x92ff18 */
    c->eip = 0x87c840u; recomp_jump(c, 0x87c84au); return;
}

void fn_0087c84a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c84a RET */
}

void fn_0087c850(X86 *RECOMP_CTX c) {
    wr32(0xa23ce0u, (uint32_t)(0x92ff18u));  /* 0087c850 MOV dword ptr [0xa23ce0],0x92ff18 */
    c->eip = 0x87c850u; recomp_jump(c, 0x87c85au); return;
}

void fn_0087c85a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c85a RET */
}

void fn_0087c860(X86 *RECOMP_CTX c) {
    wr32(0xa23cf4u, (uint32_t)(0x92ff18u));  /* 0087c860 MOV dword ptr [0xa23cf4],0x92ff18 */
    c->eip = 0x87c860u; recomp_jump(c, 0x87c86au); return;
}

void fn_0087c86a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c86a RET */
}

void fn_0087c870(X86 *RECOMP_CTX c) {
    wr32(0xa23d1cu, (uint32_t)(0x92ff18u));  /* 0087c870 MOV dword ptr [0xa23d1c],0x92ff18 */
    c->eip = 0x87c870u; recomp_jump(c, 0x87c87au); return;
}

void fn_0087c87a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c87a RET */
}

void fn_0087c880(X86 *RECOMP_CTX c) {
    wr32(0xa23d30u, (uint32_t)(0x92ff18u));  /* 0087c880 MOV dword ptr [0xa23d30],0x92ff18 */
    c->eip = 0x87c880u; recomp_jump(c, 0x87c88au); return;
}

void fn_0087c88a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c88a RET */
}

void fn_0087c890(X86 *RECOMP_CTX c) {
    wr32(0xa23d50u, (uint32_t)(0x92ff18u));  /* 0087c890 MOV dword ptr [0xa23d50],0x92ff18 */
    c->eip = 0x87c890u; recomp_jump(c, 0x87c89au); return;
}

void fn_0087c89a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c89a RET */
}

void fn_0087c8a0(X86 *RECOMP_CTX c) {
    wr32(0xa23d70u, (uint32_t)(0x92ff18u));  /* 0087c8a0 MOV dword ptr [0xa23d70],0x92ff18 */
    c->eip = 0x87c8a0u; recomp_jump(c, 0x87c8aau); return;
}

void fn_0087c8aa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c8aa RET */
}

void fn_0087c8b0(X86 *RECOMP_CTX c) {
    wr32(0xa23d84u, (uint32_t)(0x92ff18u));  /* 0087c8b0 MOV dword ptr [0xa23d84],0x92ff18 */
    c->eip = 0x87c8b0u; recomp_jump(c, 0x87c8bau); return;
}

void fn_0087c8ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c8ba RET */
}

void fn_0087c8c0(X86 *RECOMP_CTX c) {
    wr32(0xa23da4u, (uint32_t)(0x92ff18u));  /* 0087c8c0 MOV dword ptr [0xa23da4],0x92ff18 */
    c->eip = 0x87c8c0u; recomp_jump(c, 0x87c8cau); return;
}

void fn_0087c8ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c8ca RET */
}

void fn_0087c8d0(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa25dbcu;  /* 0087c8d0 MOV ECX,0xa25dbc */
    c->eip = 0x87c8d0u; recomp_jump(c, 0x87c8d5u); return;
}

void fn_0087c8d5(X86 *RECOMP_CTX c) {
L_0087c8d5: ;
    {   /* 0087c8d5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87c8d5u && t_ < 0x87c8dbu) {
        switch (t_) {
        case 0x87c8d5u: RECOMP_BACKEDGE(c); goto L_0087c8d5;
        default: break;
        }
        }
        c->eip = 0x87c8d5u; recomp_jump(c, t_); return;
    }
}

void fn_0087c8e0(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa2407cu;  /* 0087c8e0 MOV ECX,0xa2407c */
    c->eip = 0x87c8e0u; recomp_jump(c, 0x87c8e5u); return;
}

void fn_0087c8e5(X86 *RECOMP_CTX c) {
    {   /* 0087c8e5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c8ebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87c8e5u; recomp_jump(c, 0x87c8ebu); return;
}

void fn_0087c8eb(X86 *RECOMP_CTX c) {
    wr32(0xa23fd8u, (uint32_t)(0x881100u));  /* 0087c8eb MOV dword ptr [0xa23fd8],0x881100 */
    c->eip = 0x87c8ebu; recomp_jump(c, 0x87c8f5u); return;
}

void fn_0087c8f5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c8f5 RET */
}

void fn_0087c900(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa25ddcu;  /* 0087c900 MOV ECX,0xa25ddc */
    c->eip = 0x87c900u; recomp_jump(c, 0x87c905u); return;
}

void fn_0087c905(X86 *RECOMP_CTX c) {
L_0087c905: ;
    {   /* 0087c905 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87c905u && t_ < 0x87c90bu) {
        switch (t_) {
        case 0x87c905u: RECOMP_BACKEDGE(c); goto L_0087c905;
        default: break;
        }
        }
        c->eip = 0x87c905u; recomp_jump(c, t_); return;
    }
}

void fn_0087c910(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa254acu;  /* 0087c910 MOV ECX,0xa254ac */
    c->eip = 0x87c910u; recomp_jump(c, 0x87c915u); return;
}

void fn_0087c915(X86 *RECOMP_CTX c) {
    {   /* 0087c915 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c91bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87c915u; recomp_jump(c, 0x87c91bu); return;
}

void fn_0087c91b(X86 *RECOMP_CTX c) {
    wr32(0xa25408u, (uint32_t)(0x881100u));  /* 0087c91b MOV dword ptr [0xa25408],0x881100 */
    c->eip = 0x87c91bu; recomp_jump(c, 0x87c925u); return;
}

void fn_0087c925(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c925 RET */
}

void fn_0087c930(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa25dfcu;  /* 0087c930 MOV ECX,0xa25dfc */
    c->eip = 0x87c930u; recomp_jump(c, 0x87c935u); return;
}

void fn_0087c935(X86 *RECOMP_CTX c) {
L_0087c935: ;
    {   /* 0087c935 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87c935u && t_ < 0x87c93bu) {
        switch (t_) {
        case 0x87c935u: RECOMP_BACKEDGE(c); goto L_0087c935;
        default: break;
        }
        }
        c->eip = 0x87c935u; recomp_jump(c, t_); return;
    }
}

void fn_0087c940(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa25984u;  /* 0087c940 MOV ECX,0xa25984 */
    c->eip = 0x87c940u; recomp_jump(c, 0x87c945u); return;
}

void fn_0087c945(X86 *RECOMP_CTX c) {
    {   /* 0087c945 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c94bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87c945u; recomp_jump(c, 0x87c94bu); return;
}

void fn_0087c94b(X86 *RECOMP_CTX c) {
    wr32(0xa258e0u, (uint32_t)(0x881100u));  /* 0087c94b MOV dword ptr [0xa258e0],0x881100 */
    c->eip = 0x87c94bu; recomp_jump(c, 0x87c955u); return;
}

void fn_0087c955(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c955 RET */
}

void fn_0087c960(X86 *RECOMP_CTX c) {
    wr32(0xa24f58u, (uint32_t)(0x881100u));  /* 0087c960 MOV dword ptr [0xa24f58],0x881100 */
    c->eip = 0x87c960u; recomp_jump(c, 0x87c96au); return;
}

void fn_0087c96a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c96a RET */
}

void fn_0087c970(X86 *RECOMP_CTX c) {
    wr32(0xa25b10u, (uint32_t)(0x881100u));  /* 0087c970 MOV dword ptr [0xa25b10],0x881100 */
    c->eip = 0x87c970u; recomp_jump(c, 0x87c97au); return;
}

void fn_0087c97a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c97a RET */
}

void fn_0087c980(X86 *RECOMP_CTX c) {
    wr32(0xa25160u, (uint32_t)(0x881100u));  /* 0087c980 MOV dword ptr [0xa25160],0x881100 */
    c->eip = 0x87c980u; recomp_jump(c, 0x87c98au); return;
}

void fn_0087c98a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c98a RET */
}

void fn_0087c990(X86 *RECOMP_CTX c) {
    wr32(0xa246a0u, (uint32_t)(0x881100u));  /* 0087c990 MOV dword ptr [0xa246a0],0x881100 */
    c->eip = 0x87c990u; recomp_jump(c, 0x87c99au); return;
}

void fn_0087c99a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c99a RET */
}

void fn_0087c9a0(X86 *RECOMP_CTX c) {
    wr32(0xa254c8u, (uint32_t)(0x881100u));  /* 0087c9a0 MOV dword ptr [0xa254c8],0x881100 */
    c->eip = 0x87c9a0u; recomp_jump(c, 0x87c9aau); return;
}

void fn_0087c9aa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c9aa RET */
}

void fn_0087c9b0(X86 *RECOMP_CTX c) {
    wr32(0xa23dd0u, (uint32_t)(0x881100u));  /* 0087c9b0 MOV dword ptr [0xa23dd0],0x881100 */
    c->eip = 0x87c9b0u; recomp_jump(c, 0x87c9bau); return;
}

void fn_0087c9ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c9ba RET */
}

void fn_0087c9c0(X86 *RECOMP_CTX c) {
    wr32(0xa25008u, (uint32_t)(0x881100u));  /* 0087c9c0 MOV dword ptr [0xa25008],0x881100 */
    c->eip = 0x87c9c0u; recomp_jump(c, 0x87c9cau); return;
}

void fn_0087c9ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c9ca RET */
}

void fn_0087c9d0(X86 *RECOMP_CTX c) {
    wr32(0xa25788u, (uint32_t)(0x881100u));  /* 0087c9d0 MOV dword ptr [0xa25788],0x881100 */
    c->eip = 0x87c9d0u; recomp_jump(c, 0x87c9dau); return;
}

void fn_0087c9da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c9da RET */
}

void fn_0087c9e0(X86 *RECOMP_CTX c) {
    wr32(0xa252b8u, (uint32_t)(0x881100u));  /* 0087c9e0 MOV dword ptr [0xa252b8],0x881100 */
    c->eip = 0x87c9e0u; recomp_jump(c, 0x87c9eau); return;
}

void fn_0087c9ea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c9ea RET */
}

void fn_0087c9f0(X86 *RECOMP_CTX c) {
    wr32(0xa248a0u, (uint32_t)(0x881100u));  /* 0087c9f0 MOV dword ptr [0xa248a0],0x881100 */
    c->eip = 0x87c9f0u; recomp_jump(c, 0x87c9fau); return;
}

void fn_0087c9fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087c9fa RET */
}

void fn_0087ca00(X86 *RECOMP_CTX c) {
    wr32(0xa24a00u, (uint32_t)(0x881100u));  /* 0087ca00 MOV dword ptr [0xa24a00],0x881100 */
    c->eip = 0x87ca00u; recomp_jump(c, 0x87ca0au); return;
}

void fn_0087ca0a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ca0a RET */
}

void fn_0087ca10(X86 *RECOMP_CTX c) {
    wr32(0xa23e80u, (uint32_t)(0x881100u));  /* 0087ca10 MOV dword ptr [0xa23e80],0x881100 */
    c->eip = 0x87ca10u; recomp_jump(c, 0x87ca1au); return;
}

void fn_0087ca1a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ca1a RET */
}

void fn_0087ca20(X86 *RECOMP_CTX c) {
    wr32(0xa25580u, (uint32_t)(0x881100u));  /* 0087ca20 MOV dword ptr [0xa25580],0x881100 */
    c->eip = 0x87ca20u; recomp_jump(c, 0x87ca2au); return;
}

void fn_0087ca2a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ca2a RET */
}

void fn_0087ca30(X86 *RECOMP_CTX c) {
    wr32(0xa245f0u, (uint32_t)(0x881100u));  /* 0087ca30 MOV dword ptr [0xa245f0],0x881100 */
    c->eip = 0x87ca30u; recomp_jump(c, 0x87ca3au); return;
}

void fn_0087ca3a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ca3a RET */
}

void fn_0087ca40(X86 *RECOMP_CTX c) {
    wr32(0xa24948u, (uint32_t)(0x881100u));  /* 0087ca40 MOV dword ptr [0xa24948],0x881100 */
    c->eip = 0x87ca40u; recomp_jump(c, 0x87ca4au); return;
}

void fn_0087ca4a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ca4a RET */
}

void fn_0087ca50(X86 *RECOMP_CTX c) {
    wr32(0xa25630u, (uint32_t)(0x881100u));  /* 0087ca50 MOV dword ptr [0xa25630],0x881100 */
    c->eip = 0x87ca50u; recomp_jump(c, 0x87ca5au); return;
}

void fn_0087ca5a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ca5a RET */
}

void fn_0087ca60(X86 *RECOMP_CTX c) {
    wr32(0xa24098u, (uint32_t)(0x881100u));  /* 0087ca60 MOV dword ptr [0xa24098],0x881100 */
    c->eip = 0x87ca60u; recomp_jump(c, 0x87ca6au); return;
}

void fn_0087ca6a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ca6a RET */
}

void fn_0087ca70(X86 *RECOMP_CTX c) {
    wr32(0xa24340u, (uint32_t)(0x881100u));  /* 0087ca70 MOV dword ptr [0xa24340],0x881100 */
    c->eip = 0x87ca70u; recomp_jump(c, 0x87ca7au); return;
}

void fn_0087ca7a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ca7a RET */
}

void fn_0087ca80(X86 *RECOMP_CTX c) {
    wr32(0xa24548u, (uint32_t)(0x881100u));  /* 0087ca80 MOV dword ptr [0xa24548],0x881100 */
    c->eip = 0x87ca80u; recomp_jump(c, 0x87ca8au); return;
}

void fn_0087ca8a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ca8a RET */
}

void fn_0087ca90(X86 *RECOMP_CTX c) {
    wr32(0xa24148u, (uint32_t)(0x881100u));  /* 0087ca90 MOV dword ptr [0xa24148],0x881100 */
    c->eip = 0x87ca90u; recomp_jump(c, 0x87ca9au); return;
}

void fn_0087ca9a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ca9a RET */
}

void fn_0087caa0(X86 *RECOMP_CTX c) {
    wr32(0xa250b0u, (uint32_t)(0x881100u));  /* 0087caa0 MOV dword ptr [0xa250b0],0x881100 */
    c->eip = 0x87caa0u; recomp_jump(c, 0x87caaau); return;
}

void fn_0087caaa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087caaa RET */
}

void fn_0087cab0(X86 *RECOMP_CTX c) {
    wr32(0xa243f0u, (uint32_t)(0x881100u));  /* 0087cab0 MOV dword ptr [0xa243f0],0x881100 */
    c->eip = 0x87cab0u; recomp_jump(c, 0x87cabau); return;
}

void fn_0087caba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087caba RET */
}

void fn_0087cac0(X86 *RECOMP_CTX c) {
    wr32(0xa256e0u, (uint32_t)(0x881100u));  /* 0087cac0 MOV dword ptr [0xa256e0],0x881100 */
    c->eip = 0x87cac0u; recomp_jump(c, 0x87cacau); return;
}

void fn_0087caca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087caca RET */
}

void fn_0087cad0(X86 *RECOMP_CTX c) {
    wr32(0xa24e00u, (uint32_t)(0x881100u));  /* 0087cad0 MOV dword ptr [0xa24e00],0x881100 */
    c->eip = 0x87cad0u; recomp_jump(c, 0x87cadau); return;
}

void fn_0087cada(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cada RET */
}

void fn_0087cae0(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa25e94u;  /* 0087cae0 MOV ECX,0xa25e94 */
    c->eip = 0x87cae0u; recomp_jump(c, 0x87cae5u); return;
}

void fn_0087cae5(X86 *RECOMP_CTX c) {
L_0087cae5: ;
    {   /* 0087cae5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87cae5u && t_ < 0x87caebu) {
        switch (t_) {
        case 0x87cae5u: RECOMP_BACKEDGE(c); goto L_0087cae5;
        default: break;
        }
        }
        c->eip = 0x87cae5u; recomp_jump(c, t_); return;
    }
}

void fn_0087caf0(X86 *RECOMP_CTX c) {
    wr32(0xa25838u, (uint32_t)(0x881100u));  /* 0087caf0 MOV dword ptr [0xa25838],0x881100 */
    c->eip = 0x87caf0u; recomp_jump(c, 0x87cafau); return;
}

void fn_0087cafa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cafa RET */
}

void fn_0087cb00(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa25eb8u;  /* 0087cb00 MOV ECX,0xa25eb8 */
    c->eip = 0x87cb00u; recomp_jump(c, 0x87cb05u); return;
}

void fn_0087cb05(X86 *RECOMP_CTX c) {
L_0087cb05: ;
    {   /* 0087cb05 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87cb05u && t_ < 0x87cb0bu) {
        switch (t_) {
        case 0x87cb05u: RECOMP_BACKEDGE(c); goto L_0087cb05;
        default: break;
        }
        }
        c->eip = 0x87cb05u; recomp_jump(c, t_); return;
    }
}

void fn_0087cb10(X86 *RECOMP_CTX c) {
    wr32(0xa25bc8u, (uint32_t)(0x881100u));  /* 0087cb10 MOV dword ptr [0xa25bc8],0x881100 */
    c->eip = 0x87cb10u; recomp_jump(c, 0x87cb1au); return;
}

void fn_0087cb1a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cb1a RET */
}

void fn_0087cb20(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa25ee0u;  /* 0087cb20 MOV ECX,0xa25ee0 */
    c->eip = 0x87cb20u; recomp_jump(c, 0x87cb25u); return;
}

void fn_0087cb25(X86 *RECOMP_CTX c) {
L_0087cb25: ;
    {   /* 0087cb25 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87cb25u && t_ < 0x87cb2bu) {
        switch (t_) {
        case 0x87cb25u: RECOMP_BACKEDGE(c); goto L_0087cb25;
        default: break;
        }
        }
        c->eip = 0x87cb25u; recomp_jump(c, t_); return;
    }
}

void fn_0087cb30(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa25efcu;  /* 0087cb30 MOV ECX,0xa25efc */
    c->eip = 0x87cb30u; recomp_jump(c, 0x87cb35u); return;
}

void fn_0087cb35(X86 *RECOMP_CTX c) {
L_0087cb35: ;
    {   /* 0087cb35 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87cb35u && t_ < 0x87cb3bu) {
        switch (t_) {
        case 0x87cb35u: RECOMP_BACKEDGE(c); goto L_0087cb35;
        default: break;
        }
        }
        c->eip = 0x87cb35u; recomp_jump(c, t_); return;
    }
}

void fn_0087cb40(X86 *RECOMP_CTX c) {
    wr32(0xa24b50u, (uint32_t)(0x881100u));  /* 0087cb40 MOV dword ptr [0xa24b50],0x881100 */
    c->eip = 0x87cb40u; recomp_jump(c, 0x87cb4au); return;
}

void fn_0087cb4a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cb4a RET */
}

void fn_0087cb50(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa25f1cu;  /* 0087cb50 MOV ECX,0xa25f1c */
    c->eip = 0x87cb50u; recomp_jump(c, 0x87cb55u); return;
}

void fn_0087cb55(X86 *RECOMP_CTX c) {
L_0087cb55: ;
    {   /* 0087cb55 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87cb55u && t_ < 0x87cb5bu) {
        switch (t_) {
        case 0x87cb55u: RECOMP_BACKEDGE(c); goto L_0087cb55;
        default: break;
        }
        }
        c->eip = 0x87cb55u; recomp_jump(c, t_); return;
    }
}

void fn_0087cb60(X86 *RECOMP_CTX c) {
    wr32(0xa24c00u, (uint32_t)(0x881100u));  /* 0087cb60 MOV dword ptr [0xa24c00],0x881100 */
    c->eip = 0x87cb60u; recomp_jump(c, 0x87cb6au); return;
}

void fn_0087cb6a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cb6a RET */
}

void fn_0087cb70(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa25f3cu;  /* 0087cb70 MOV ECX,0xa25f3c */
    c->eip = 0x87cb70u; recomp_jump(c, 0x87cb75u); return;
}

void fn_0087cb75(X86 *RECOMP_CTX c) {
L_0087cb75: ;
    {   /* 0087cb75 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87cb75u && t_ < 0x87cb7bu) {
        switch (t_) {
        case 0x87cb75u: RECOMP_BACKEDGE(c); goto L_0087cb75;
        default: break;
        }
        }
        c->eip = 0x87cb75u; recomp_jump(c, t_); return;
    }
}

void fn_0087cb80(X86 *RECOMP_CTX c) {
    wr32(0xa23f30u, (uint32_t)(0x881100u));  /* 0087cb80 MOV dword ptr [0xa23f30],0x881100 */
    c->eip = 0x87cb80u; recomp_jump(c, 0x87cb8au); return;
}

void fn_0087cb8a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cb8a RET */
}

void fn_0087cb90(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa25f6cu;  /* 0087cb90 MOV ECX,0xa25f6c */
    c->eip = 0x87cb90u; recomp_jump(c, 0x87cb95u); return;
}

void fn_0087cb95(X86 *RECOMP_CTX c) {
L_0087cb95: ;
    {   /* 0087cb95 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87cb95u && t_ < 0x87cb9bu) {
        switch (t_) {
        case 0x87cb95u: RECOMP_BACKEDGE(c); goto L_0087cb95;
        default: break;
        }
        }
        c->eip = 0x87cb95u; recomp_jump(c, t_); return;
    }
}

void fn_0087cba0(X86 *RECOMP_CTX c) {
    wr32(0xa247f8u, (uint32_t)(0x881100u));  /* 0087cba0 MOV dword ptr [0xa247f8],0x881100 */
    c->eip = 0x87cba0u; recomp_jump(c, 0x87cbaau); return;
}

void fn_0087cbaa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cbaa RET */
}

void fn_0087cbb0(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa25f90u;  /* 0087cbb0 MOV ECX,0xa25f90 */
    c->eip = 0x87cbb0u; recomp_jump(c, 0x87cbb5u); return;
}

void fn_0087cbb5(X86 *RECOMP_CTX c) {
L_0087cbb5: ;
    {   /* 0087cbb5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87cbb5u && t_ < 0x87cbbbu) {
        switch (t_) {
        case 0x87cbb5u: RECOMP_BACKEDGE(c); goto L_0087cbb5;
        default: break;
        }
        }
        c->eip = 0x87cbb5u; recomp_jump(c, t_); return;
    }
}

void fn_0087cbc0(X86 *RECOMP_CTX c) {
    wr32(0xa259a0u, (uint32_t)(0x881100u));  /* 0087cbc0 MOV dword ptr [0xa259a0],0x881100 */
    c->eip = 0x87cbc0u; recomp_jump(c, 0x87cbcau); return;
}

void fn_0087cbca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cbca RET */
}

void fn_0087cbd0(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa25fb0u;  /* 0087cbd0 MOV ECX,0xa25fb0 */
    c->eip = 0x87cbd0u; recomp_jump(c, 0x87cbd5u); return;
}

void fn_0087cbd5(X86 *RECOMP_CTX c) {
L_0087cbd5: ;
    {   /* 0087cbd5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87cbd5u && t_ < 0x87cbdbu) {
        switch (t_) {
        case 0x87cbd5u: RECOMP_BACKEDGE(c); goto L_0087cbd5;
        default: break;
        }
        }
        c->eip = 0x87cbd5u; recomp_jump(c, t_); return;
    }
}

void fn_0087cbe0(X86 *RECOMP_CTX c) {
    wr32(0xa25d18u, (uint32_t)(0x881100u));  /* 0087cbe0 MOV dword ptr [0xa25d18],0x881100 */
    c->eip = 0x87cbe0u; recomp_jump(c, 0x87cbeau); return;
}

void fn_0087cbea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cbea RET */
}

void fn_0087cbf0(X86 *RECOMP_CTX c) {
    wr32(0xa25c70u, (uint32_t)(0x881100u));  /* 0087cbf0 MOV dword ptr [0xa25c70],0x881100 */
    c->eip = 0x87cbf0u; recomp_jump(c, 0x87cbfau); return;
}

void fn_0087cbfa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cbfa RET */
}

void fn_0087cc00(X86 *RECOMP_CTX c) {
    wr32(0xa24d58u, (uint32_t)(0x881100u));  /* 0087cc00 MOV dword ptr [0xa24d58],0x881100 */
    c->eip = 0x87cc00u; recomp_jump(c, 0x87cc0au); return;
}

void fn_0087cc0a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cc0a RET */
}

void fn_0087cc10(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa25fd8u;  /* 0087cc10 MOV ECX,0xa25fd8 */
    c->eip = 0x87cc10u; recomp_jump(c, 0x87cc15u); return;
}

void fn_0087cc15(X86 *RECOMP_CTX c) {
L_0087cc15: ;
    {   /* 0087cc15 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87cc15u && t_ < 0x87cc1bu) {
        switch (t_) {
        case 0x87cc15u: RECOMP_BACKEDGE(c); goto L_0087cc15;
        default: break;
        }
        }
        c->eip = 0x87cc15u; recomp_jump(c, t_); return;
    }
}

void fn_0087cc20(X86 *RECOMP_CTX c) {
    wr32(0xa244a0u, (uint32_t)(0x881100u));  /* 0087cc20 MOV dword ptr [0xa244a0],0x881100 */
    c->eip = 0x87cc20u; recomp_jump(c, 0x87cc2au); return;
}

void fn_0087cc2a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cc2a RET */
}

void fn_0087cc30(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa25ff8u;  /* 0087cc30 MOV ECX,0xa25ff8 */
    c->eip = 0x87cc30u; recomp_jump(c, 0x87cc35u); return;
}

void fn_0087cc35(X86 *RECOMP_CTX c) {
L_0087cc35: ;
    {   /* 0087cc35 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87cc35u && t_ < 0x87cc3bu) {
        switch (t_) {
        case 0x87cc35u: RECOMP_BACKEDGE(c); goto L_0087cc35;
        default: break;
        }
        }
        c->eip = 0x87cc35u; recomp_jump(c, t_); return;
    }
}

void fn_0087cc40(X86 *RECOMP_CTX c) {
    wr32(0xa24298u, (uint32_t)(0x881100u));  /* 0087cc40 MOV dword ptr [0xa24298],0x881100 */
    c->eip = 0x87cc40u; recomp_jump(c, 0x87cc4au); return;
}

void fn_0087cc4a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cc4a RET */
}

void fn_0087cc50(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa26018u;  /* 0087cc50 MOV ECX,0xa26018 */
    c->eip = 0x87cc50u; recomp_jump(c, 0x87cc55u); return;
}

void fn_0087cc55(X86 *RECOMP_CTX c) {
L_0087cc55: ;
    {   /* 0087cc55 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87cc55u && t_ < 0x87cc5bu) {
        switch (t_) {
        case 0x87cc55u: RECOMP_BACKEDGE(c); goto L_0087cc55;
        default: break;
        }
        }
        c->eip = 0x87cc55u; recomp_jump(c, t_); return;
    }
}

void fn_0087cc60(X86 *RECOMP_CTX c) {
    wr32(0xa24aa8u, (uint32_t)(0x881100u));  /* 0087cc60 MOV dword ptr [0xa24aa8],0x881100 */
    c->eip = 0x87cc60u; recomp_jump(c, 0x87cc6au); return;
}

void fn_0087cc6a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cc6a RET */
}

void fn_0087cc70(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa25aecu;  /* 0087cc70 MOV ECX,0xa25aec */
    c->eip = 0x87cc70u; recomp_jump(c, 0x87cc75u); return;
}

void fn_0087cc75(X86 *RECOMP_CTX c) {
    {   /* 0087cc75 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87cc7bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87cc75u; recomp_jump(c, 0x87cc7bu); return;
}

void fn_0087cc7b(X86 *RECOMP_CTX c) {
    wr32(0xa25a48u, (uint32_t)(0x881100u));  /* 0087cc7b MOV dword ptr [0xa25a48],0x881100 */
    c->eip = 0x87cc7bu; recomp_jump(c, 0x87cc85u); return;
}

void fn_0087cc85(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cc85 RET */
}

void fn_0087cc90(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa26050u;  /* 0087cc90 MOV ECX,0xa26050 */
    c->eip = 0x87cc90u; recomp_jump(c, 0x87cc95u); return;
}

void fn_0087cc95(X86 *RECOMP_CTX c) {
L_0087cc95: ;
    {   /* 0087cc95 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87cc95u && t_ < 0x87cc9bu) {
        switch (t_) {
        case 0x87cc95u: RECOMP_BACKEDGE(c); goto L_0087cc95;
        default: break;
        }
        }
        c->eip = 0x87cc95u; recomp_jump(c, t_); return;
    }
}

void fn_0087cca0(X86 *RECOMP_CTX c) {
    wr32(0xa24eb0u, (uint32_t)(0x881100u));  /* 0087cca0 MOV dword ptr [0xa24eb0],0x881100 */
    c->eip = 0x87cca0u; recomp_jump(c, 0x87ccaau); return;
}

void fn_0087ccaa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ccaa RET */
}

void fn_0087ccb0(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa26070u;  /* 0087ccb0 MOV ECX,0xa26070 */
    c->eip = 0x87ccb0u; recomp_jump(c, 0x87ccb5u); return;
}

void fn_0087ccb5(X86 *RECOMP_CTX c) {
L_0087ccb5: ;
    {   /* 0087ccb5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87ccb5u && t_ < 0x87ccbbu) {
        switch (t_) {
        case 0x87ccb5u: RECOMP_BACKEDGE(c); goto L_0087ccb5;
        default: break;
        }
        }
        c->eip = 0x87ccb5u; recomp_jump(c, t_); return;
    }
}

void fn_0087ccc0(X86 *RECOMP_CTX c) {
    wr32(0xa25360u, (uint32_t)(0x881100u));  /* 0087ccc0 MOV dword ptr [0xa25360],0x881100 */
    c->eip = 0x87ccc0u; recomp_jump(c, 0x87cccau); return;
}

void fn_0087ccca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ccca RET */
}

void fn_0087ccd0(X86 *RECOMP_CTX c) {
    wr32(0xa24750u, (uint32_t)(0x881100u));  /* 0087ccd0 MOV dword ptr [0xa24750],0x881100 */
    c->eip = 0x87ccd0u; recomp_jump(c, 0x87ccdau); return;
}

void fn_0087ccda(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ccda RET */
}

void fn_0087cce0(X86 *RECOMP_CTX c) {
    wr32(0xa24cb0u, (uint32_t)(0x881100u));  /* 0087cce0 MOV dword ptr [0xa24cb0],0x881100 */
    c->eip = 0x87cce0u; recomp_jump(c, 0x87cceau); return;
}

void fn_0087ccea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ccea RET */
}

void fn_0087ccf0(X86 *RECOMP_CTX c) {
    wr32(0xa25210u, (uint32_t)(0x881100u));  /* 0087ccf0 MOV dword ptr [0xa25210],0x881100 */
    c->eip = 0x87ccf0u; recomp_jump(c, 0x87ccfau); return;
}

void fn_0087ccfa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ccfa RET */
}

void fn_0087cd00(X86 *RECOMP_CTX c) {
    wr32(0xa241f0u, (uint32_t)(0x881100u));  /* 0087cd00 MOV dword ptr [0xa241f0],0x881100 */
    c->eip = 0x87cd00u; recomp_jump(c, 0x87cd0au); return;
}

void fn_0087cd0a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cd0a RET */
}

void fn_0087cd10(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa24ca4u;  /* 0087cd10 MOV ECX,0xa24ca4 */
    c->eip = 0x87cd10u; recomp_jump(c, 0x87cd15u); return;
}

void fn_0087cd15(X86 *RECOMP_CTX c) {
    c->eip = 0x87cd15u; recomp_jump(c, 0x6ac0c2u); return;  /* 0087cd15 JMP 0x6ac0c2 */
}

void fn_0087cd20(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa260c4u;  /* 0087cd20 MOV ECX,0xa260c4 */
    c->eip = 0x87cd20u; recomp_jump(c, 0x87cd25u); return;
}

void fn_0087cd25(X86 *RECOMP_CTX c) {
L_0087cd25: ;
    {   /* 0087cd25 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87cd25u && t_ < 0x87cd2bu) {
        switch (t_) {
        case 0x87cd25u: RECOMP_BACKEDGE(c); goto L_0087cd25;
        default: break;
        }
        }
        c->eip = 0x87cd25u; recomp_jump(c, t_); return;
    }
}

void fn_0087cd30(X86 *RECOMP_CTX c) {
    {   /* 0087cd30 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87cd30u; recomp_jump(c, 0x87cd31u); return;
}

void fn_0087cd31(X86 *RECOMP_CTX c) {
    {   /* 0087cd31 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87cd31u; recomp_jump(c, 0x87cd32u); return;
}

void fn_0087cd32(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa26118u;  /* 0087cd32 MOV ESI,0xa26118 */
    c->eip = 0x87cd32u; recomp_jump(c, 0x87cd37u); return;
}

void fn_0087cd37(X86 *RECOMP_CTX c) {
    c->r[7] = 0x2u;  /* 0087cd37 MOV EDI,0x2 */
    c->eip = 0x87cd37u; recomp_jump(c, 0x87cd3cu); return;
}

void fn_0087cd3c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087cd3c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87cd3cu; recomp_jump(c, 0x87cd40u); return;
}

void fn_0087cd40(X86 *RECOMP_CTX c) {
    {   /* 0087cd40 SUB ESI,0x1c */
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
    c->eip = 0x87cd40u; recomp_jump(c, 0x87cd43u); return;
}

void fn_0087cd43(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087cd43 MOV ECX,ESI */
    c->eip = 0x87cd43u; recomp_jump(c, 0x87cd45u); return;
}

void fn_0087cd45(X86 *RECOMP_CTX c) {
    {   /* 0087cd45 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87cd4bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87cd45u; recomp_jump(c, 0x87cd4bu); return;
}

void fn_0087cd4b(X86 *RECOMP_CTX c) {
    {   /* 0087cd4b SUB EDI,0x1 */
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
    c->eip = 0x87cd4bu; recomp_jump(c, 0x87cd4eu); return;
}

void fn_0087cd4e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87cd4eu; recomp_jump(c, 0x87cd40u); return; }  /* 0087cd4e JNE 0x87cd40 */
    c->eip = 0x87cd4eu; recomp_jump(c, 0x87cd50u); return;
}

void fn_0087cd50(X86 *RECOMP_CTX c) {
    {   /* 0087cd50 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87cd50u; recomp_jump(c, 0x87cd51u); return;
}

void fn_0087cd51(X86 *RECOMP_CTX c) {
    {   /* 0087cd51 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87cd51u; recomp_jump(c, 0x87cd52u); return;
}

void fn_0087cd52(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cd52 RET */
}

void fn_0087cd60(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0xa26160u);  /* 0087cd60 MOV EAX,dword ptr [0xa26160] */
    c->eip = 0x87cd60u; recomp_jump(c, 0x87cd65u); return;
}

void fn_0087cd65(X86 *RECOMP_CTX c) {
    {   /* 0087cd65 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x87cd65u; recomp_jump(c, 0x87cd67u); return;
}

void fn_0087cd67(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x87cd67u; recomp_jump(c, 0x87cd72u); return; }  /* 0087cd67 JE 0x87cd72 */
    c->eip = 0x87cd67u; recomp_jump(c, 0x87cd69u); return;
}

void fn_0087cd69(X86 *RECOMP_CTX c) {
    {   /* 0087cd69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87cd69u; recomp_jump(c, 0x87cd6au); return;
}

void fn_0087cd6a(X86 *RECOMP_CTX c) {
    {   /* 0087cd6a CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x87cd6fu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x87cd6au; recomp_jump(c, 0x87cd6fu); return;
}

void fn_0087cd6f(X86 *RECOMP_CTX c) {
    {   /* 0087cd6f ADD ESP,0x4 */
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
    c->eip = 0x87cd6fu; recomp_jump(c, 0x87cd72u); return;
}

void fn_0087cd72(X86 *RECOMP_CTX c) {
    wr32(0xa26160u, (uint32_t)(0x0u));  /* 0087cd72 MOV dword ptr [0xa26160],0x0 */
    c->eip = 0x87cd72u; recomp_jump(c, 0x87cd7cu); return;
}

void fn_0087cd7c(X86 *RECOMP_CTX c) {
    wr32(0xa26164u, (uint32_t)(0x0u));  /* 0087cd7c MOV dword ptr [0xa26164],0x0 */
    c->eip = 0x87cd7cu; recomp_jump(c, 0x87cd86u); return;
}

void fn_0087cd86(X86 *RECOMP_CTX c) {
    wr32(0xa26168u, (uint32_t)(0x0u));  /* 0087cd86 MOV dword ptr [0xa26168],0x0 */
    c->eip = 0x87cd86u; recomp_jump(c, 0x87cd90u); return;
}

void fn_0087cd90(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cd90 RET */
}

void fn_0087cda0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0xa261b4u);  /* 0087cda0 MOV EAX,dword ptr [0xa261b4] */
    c->eip = 0x87cda0u; recomp_jump(c, 0x87cda5u); return;
}

void fn_0087cda5(X86 *RECOMP_CTX c) {
    {   /* 0087cda5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x87cda5u; recomp_jump(c, 0x87cda7u); return;
}

void fn_0087cda7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x87cda7u; recomp_jump(c, 0x87cdb2u); return; }  /* 0087cda7 JE 0x87cdb2 */
    c->eip = 0x87cda7u; recomp_jump(c, 0x87cda9u); return;
}

void fn_0087cda9(X86 *RECOMP_CTX c) {
    {   /* 0087cda9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87cda9u; recomp_jump(c, 0x87cdaau); return;
}

void fn_0087cdaa(X86 *RECOMP_CTX c) {
    {   /* 0087cdaa CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x87cdafu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x87cdaau; recomp_jump(c, 0x87cdafu); return;
}

void fn_0087cdaf(X86 *RECOMP_CTX c) {
    {   /* 0087cdaf ADD ESP,0x4 */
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
    c->eip = 0x87cdafu; recomp_jump(c, 0x87cdb2u); return;
}

void fn_0087cdb2(X86 *RECOMP_CTX c) {
    wr32(0xa261b4u, (uint32_t)(0x0u));  /* 0087cdb2 MOV dword ptr [0xa261b4],0x0 */
    c->eip = 0x87cdb2u; recomp_jump(c, 0x87cdbcu); return;
}

void fn_0087cdbc(X86 *RECOMP_CTX c) {
    wr32(0xa261b8u, (uint32_t)(0x0u));  /* 0087cdbc MOV dword ptr [0xa261b8],0x0 */
    c->eip = 0x87cdbcu; recomp_jump(c, 0x87cdc6u); return;
}

void fn_0087cdc6(X86 *RECOMP_CTX c) {
    wr32(0xa261bcu, (uint32_t)(0x0u));  /* 0087cdc6 MOV dword ptr [0xa261bc],0x0 */
    c->eip = 0x87cdc6u; recomp_jump(c, 0x87cdd0u); return;
}

void fn_0087cdd0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cdd0 RET */
}

void fn_0087cde0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0xa261c4u);  /* 0087cde0 MOV EAX,dword ptr [0xa261c4] */
    c->eip = 0x87cde0u; recomp_jump(c, 0x87cde5u); return;
}

void fn_0087cde5(X86 *RECOMP_CTX c) {
    {   /* 0087cde5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x87cde5u; recomp_jump(c, 0x87cde7u); return;
}

void fn_0087cde7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x87cde7u; recomp_jump(c, 0x87cdf2u); return; }  /* 0087cde7 JE 0x87cdf2 */
    c->eip = 0x87cde7u; recomp_jump(c, 0x87cde9u); return;
}

void fn_0087cde9(X86 *RECOMP_CTX c) {
    {   /* 0087cde9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87cde9u; recomp_jump(c, 0x87cdeau); return;
}

void fn_0087cdea(X86 *RECOMP_CTX c) {
    {   /* 0087cdea CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x87cdefu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x87cdeau; recomp_jump(c, 0x87cdefu); return;
}

void fn_0087cdef(X86 *RECOMP_CTX c) {
    {   /* 0087cdef ADD ESP,0x4 */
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
    c->eip = 0x87cdefu; recomp_jump(c, 0x87cdf2u); return;
}

void fn_0087cdf2(X86 *RECOMP_CTX c) {
    wr32(0xa261c4u, (uint32_t)(0x0u));  /* 0087cdf2 MOV dword ptr [0xa261c4],0x0 */
    c->eip = 0x87cdf2u; recomp_jump(c, 0x87cdfcu); return;
}

void fn_0087cdfc(X86 *RECOMP_CTX c) {
    wr32(0xa261c8u, (uint32_t)(0x0u));  /* 0087cdfc MOV dword ptr [0xa261c8],0x0 */
    c->eip = 0x87cdfcu; recomp_jump(c, 0x87ce06u); return;
}

void fn_0087ce06(X86 *RECOMP_CTX c) {
    wr32(0xa261ccu, (uint32_t)(0x0u));  /* 0087ce06 MOV dword ptr [0xa261cc],0x0 */
    c->eip = 0x87ce06u; recomp_jump(c, 0x87ce10u); return;
}

void fn_0087ce10(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ce10 RET */
}

void fn_0087ce20(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0xa261d4u);  /* 0087ce20 MOV EAX,dword ptr [0xa261d4] */
    c->eip = 0x87ce20u; recomp_jump(c, 0x87ce25u); return;
}

void fn_0087ce25(X86 *RECOMP_CTX c) {
    {   /* 0087ce25 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x87ce25u; recomp_jump(c, 0x87ce27u); return;
}

void fn_0087ce27(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x87ce27u; recomp_jump(c, 0x87ce32u); return; }  /* 0087ce27 JE 0x87ce32 */
    c->eip = 0x87ce27u; recomp_jump(c, 0x87ce29u); return;
}

void fn_0087ce29(X86 *RECOMP_CTX c) {
    {   /* 0087ce29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87ce29u; recomp_jump(c, 0x87ce2au); return;
}

void fn_0087ce2a(X86 *RECOMP_CTX c) {
    {   /* 0087ce2a CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ce2fu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x87ce2au; recomp_jump(c, 0x87ce2fu); return;
}

void fn_0087ce2f(X86 *RECOMP_CTX c) {
    {   /* 0087ce2f ADD ESP,0x4 */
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
    c->eip = 0x87ce2fu; recomp_jump(c, 0x87ce32u); return;
}

void fn_0087ce32(X86 *RECOMP_CTX c) {
    wr32(0xa261d4u, (uint32_t)(0x0u));  /* 0087ce32 MOV dword ptr [0xa261d4],0x0 */
    c->eip = 0x87ce32u; recomp_jump(c, 0x87ce3cu); return;
}

void fn_0087ce3c(X86 *RECOMP_CTX c) {
    wr32(0xa261d8u, (uint32_t)(0x0u));  /* 0087ce3c MOV dword ptr [0xa261d8],0x0 */
    c->eip = 0x87ce3cu; recomp_jump(c, 0x87ce46u); return;
}

void fn_0087ce46(X86 *RECOMP_CTX c) {
    wr32(0xa261dcu, (uint32_t)(0x0u));  /* 0087ce46 MOV dword ptr [0xa261dc],0x0 */
    c->eip = 0x87ce46u; recomp_jump(c, 0x87ce50u); return;
}

void fn_0087ce50(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ce50 RET */
}

void fn_0087ce60(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0xa261e8u);  /* 0087ce60 MOV EAX,dword ptr [0xa261e8] */
    c->eip = 0x87ce60u; recomp_jump(c, 0x87ce65u); return;
}

void fn_0087ce65(X86 *RECOMP_CTX c) {
    {   /* 0087ce65 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x87ce65u; recomp_jump(c, 0x87ce67u); return;
}

void fn_0087ce67(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x87ce67u; recomp_jump(c, 0x87ce72u); return; }  /* 0087ce67 JE 0x87ce72 */
    c->eip = 0x87ce67u; recomp_jump(c, 0x87ce69u); return;
}

void fn_0087ce69(X86 *RECOMP_CTX c) {
    {   /* 0087ce69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87ce69u; recomp_jump(c, 0x87ce6au); return;
}

void fn_0087ce6a(X86 *RECOMP_CTX c) {
    {   /* 0087ce6a CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ce6fu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x87ce6au; recomp_jump(c, 0x87ce6fu); return;
}

void fn_0087ce6f(X86 *RECOMP_CTX c) {
    {   /* 0087ce6f ADD ESP,0x4 */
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
    c->eip = 0x87ce6fu; recomp_jump(c, 0x87ce72u); return;
}

void fn_0087ce72(X86 *RECOMP_CTX c) {
    wr32(0xa261e8u, (uint32_t)(0x0u));  /* 0087ce72 MOV dword ptr [0xa261e8],0x0 */
    c->eip = 0x87ce72u; recomp_jump(c, 0x87ce7cu); return;
}

void fn_0087ce7c(X86 *RECOMP_CTX c) {
    wr32(0xa261ecu, (uint32_t)(0x0u));  /* 0087ce7c MOV dword ptr [0xa261ec],0x0 */
    c->eip = 0x87ce7cu; recomp_jump(c, 0x87ce86u); return;
}

void fn_0087ce86(X86 *RECOMP_CTX c) {
    wr32(0xa261f0u, (uint32_t)(0x0u));  /* 0087ce86 MOV dword ptr [0xa261f0],0x0 */
    c->eip = 0x87ce86u; recomp_jump(c, 0x87ce90u); return;
}

void fn_0087ce90(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ce90 RET */
}

void fn_0087ce91(X86 *RECOMP_CTX c) {
    wr32(0xa29e90u, (uint32_t)(0x881100u));  /* 0087ce91 MOV dword ptr [0xa29e90],0x881100 */
    c->eip = 0x87ce91u; recomp_jump(c, 0x87ce9bu); return;
}

void fn_0087ce9b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ce9b RET */
}

void fn_0087ce9c(X86 *RECOMP_CTX c) {
    wr32(0xa273d8u, (uint32_t)(0x881100u));  /* 0087ce9c MOV dword ptr [0xa273d8],0x881100 */
    c->eip = 0x87ce9cu; recomp_jump(c, 0x87cea6u); return;
}

void fn_0087cea6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cea6 RET */
}

void fn_0087cea7(X86 *RECOMP_CTX c) {
    wr32(0xa29d40u, (uint32_t)(0x881100u));  /* 0087cea7 MOV dword ptr [0xa29d40],0x881100 */
    c->eip = 0x87cea7u; recomp_jump(c, 0x87ceb1u); return;
}

void fn_0087ceb1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ceb1 RET */
}

void fn_0087ceb2(X86 *RECOMP_CTX c) {
    wr32(0xa26e58u, (uint32_t)(0x881100u));  /* 0087ceb2 MOV dword ptr [0xa26e58],0x881100 */
    c->eip = 0x87ceb2u; recomp_jump(c, 0x87cebcu); return;
}

void fn_0087cebc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cebc RET */
}

void fn_0087cebd(X86 *RECOMP_CTX c) {
    wr32(0xa27270u, (uint32_t)(0x881100u));  /* 0087cebd MOV dword ptr [0xa27270],0x881100 */
    c->eip = 0x87cebdu; recomp_jump(c, 0x87cec7u); return;
}

void fn_0087cec7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cec7 RET */
}

void fn_0087cec8(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa26200u;  /* 0087cec8 MOV ECX,0xa26200 */
    c->eip = 0x87cec8u; recomp_jump(c, 0x87cecdu); return;
}

void fn_0087cecd(X86 *RECOMP_CTX c) {
L_0087cecd: ;
    {   /* 0087cecd JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87cecdu && t_ < 0x87ced3u) {
        switch (t_) {
        case 0x87cecdu: RECOMP_BACKEDGE(c); goto L_0087cecd;
        default: break;
        }
        }
        c->eip = 0x87cecdu; recomp_jump(c, t_); return;
    }
}

void fn_0087ced3(X86 *RECOMP_CTX c) {
    wr32(0xa28918u, (uint32_t)(0x881100u));  /* 0087ced3 MOV dword ptr [0xa28918],0x881100 */
    c->eip = 0x87ced3u; recomp_jump(c, 0x87ceddu); return;
}

void fn_0087cedd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cedd RET */
}

void fn_0087cede(X86 *RECOMP_CTX c) {
    wr32(0xa28300u, (uint32_t)(0x881100u));  /* 0087cede MOV dword ptr [0xa28300],0x881100 */
    c->eip = 0x87cedeu; recomp_jump(c, 0x87cee8u); return;
}

void fn_0087cee8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cee8 RET */
}

void fn_0087cee9(X86 *RECOMP_CTX c) {
    wr32(0xa27a08u, (uint32_t)(0x881100u));  /* 0087cee9 MOV dword ptr [0xa27a08],0x881100 */
    c->eip = 0x87cee9u; recomp_jump(c, 0x87cef3u); return;
}

void fn_0087cef3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cef3 RET */
}

void fn_0087cef4(X86 *RECOMP_CTX c) {
    wr32(0xa26c60u, (uint32_t)(0x881100u));  /* 0087cef4 MOV dword ptr [0xa26c60],0x881100 */
    c->eip = 0x87cef4u; recomp_jump(c, 0x87cefeu); return;
}

void fn_0087cefe(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cefe RET */
}

void fn_0087ceff(X86 *RECOMP_CTX c) {
    wr32(0xa26bb0u, (uint32_t)(0x881100u));  /* 0087ceff MOV dword ptr [0xa26bb0],0x881100 */
    c->eip = 0x87ceffu; recomp_jump(c, 0x87cf09u); return;
}

void fn_0087cf09(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cf09 RET */
}

void fn_0087cf0a(X86 *RECOMP_CTX c) {
    wr32(0xa28048u, (uint32_t)(0x881100u));  /* 0087cf0a MOV dword ptr [0xa28048],0x881100 */
    c->eip = 0x87cf0au; recomp_jump(c, 0x87cf14u); return;
}

void fn_0087cf14(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cf14 RET */
}

void fn_0087cf15(X86 *RECOMP_CTX c) {
    wr32(0xa27fa0u, (uint32_t)(0x881100u));  /* 0087cf15 MOV dword ptr [0xa27fa0],0x881100 */
    c->eip = 0x87cf15u; recomp_jump(c, 0x87cf1fu); return;
}

void fn_0087cf1f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cf1f RET */
}

void fn_0087cf20(X86 *RECOMP_CTX c) {
    wr32(0xa284f8u, (uint32_t)(0x881100u));  /* 0087cf20 MOV dword ptr [0xa284f8],0x881100 */
    c->eip = 0x87cf20u; recomp_jump(c, 0x87cf2au); return;
}

void fn_0087cf2a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cf2a RET */
}

void fn_0087cf2b(X86 *RECOMP_CTX c) {
    wr32(0xa28450u, (uint32_t)(0x881100u));  /* 0087cf2b MOV dword ptr [0xa28450],0x881100 */
    c->eip = 0x87cf2bu; recomp_jump(c, 0x87cf35u); return;
}

void fn_0087cf35(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cf35 RET */
}

void fn_0087cf36(X86 *RECOMP_CTX c) {
    wr32(0xa275f8u, (uint32_t)(0x881100u));  /* 0087cf36 MOV dword ptr [0xa275f8],0x881100 */
    c->eip = 0x87cf36u; recomp_jump(c, 0x87cf40u); return;
}

void fn_0087cf40(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cf40 RET */
}

void fn_0087cf41(X86 *RECOMP_CTX c) {
    wr32(0xa297e0u, (uint32_t)(0x881100u));  /* 0087cf41 MOV dword ptr [0xa297e0],0x881100 */
    c->eip = 0x87cf41u; recomp_jump(c, 0x87cf4bu); return;
}

void fn_0087cf4b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cf4b RET */
}

void fn_0087cf4c(X86 *RECOMP_CTX c) {
    wr32(0xa29138u, (uint32_t)(0x881100u));  /* 0087cf4c MOV dword ptr [0xa29138],0x881100 */
    c->eip = 0x87cf4cu; recomp_jump(c, 0x87cf56u); return;
}

void fn_0087cf56(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cf56 RET */
}

void fn_0087cf57(X86 *RECOMP_CTX c) {
    wr32(0xa27060u, (uint32_t)(0x881100u));  /* 0087cf57 MOV dword ptr [0xa27060],0x881100 */
    c->eip = 0x87cf57u; recomp_jump(c, 0x87cf61u); return;
}

void fn_0087cf61(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cf61 RET */
}

void fn_0087cf62(X86 *RECOMP_CTX c) {
    wr32(0xa287b0u, (uint32_t)(0x881100u));  /* 0087cf62 MOV dword ptr [0xa287b0],0x881100 */
    c->eip = 0x87cf62u; recomp_jump(c, 0x87cf6cu); return;
}

void fn_0087cf6c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cf6c RET */
}

void fn_0087cf6d(X86 *RECOMP_CTX c) {
    wr32(0xa2a8a0u, (uint32_t)(0x881100u));  /* 0087cf6d MOV dword ptr [0xa2a8a0],0x881100 */
    c->eip = 0x87cf6du; recomp_jump(c, 0x87cf77u); return;
}

void fn_0087cf77(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cf77 RET */
}

void fn_0087cf78(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa262b8u;  /* 0087cf78 MOV ECX,0xa262b8 */
    c->eip = 0x87cf78u; recomp_jump(c, 0x87cf7du); return;
}

void fn_0087cf7d(X86 *RECOMP_CTX c) {
L_0087cf7d: ;
    {   /* 0087cf7d JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87cf7du && t_ < 0x87cf83u) {
        switch (t_) {
        case 0x87cf7du: RECOMP_BACKEDGE(c); goto L_0087cf7d;
        default: break;
        }
        }
        c->eip = 0x87cf7du; recomp_jump(c, t_); return;
    }
}

void fn_0087cf83(X86 *RECOMP_CTX c) {
    wr32(0xa29a80u, (uint32_t)(0x881100u));  /* 0087cf83 MOV dword ptr [0xa29a80],0x881100 */
    c->eip = 0x87cf83u; recomp_jump(c, 0x87cf8du); return;
}

void fn_0087cf8d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cf8d RET */
}

void fn_0087cf8e(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa262d8u;  /* 0087cf8e MOV ECX,0xa262d8 */
    c->eip = 0x87cf8eu; recomp_jump(c, 0x87cf93u); return;
}

void fn_0087cf93(X86 *RECOMP_CTX c) {
L_0087cf93: ;
    {   /* 0087cf93 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87cf93u && t_ < 0x87cf99u) {
        switch (t_) {
        case 0x87cf93u: RECOMP_BACKEDGE(c); goto L_0087cf93;
        default: break;
        }
        }
        c->eip = 0x87cf93u; recomp_jump(c, t_); return;
    }
}

void fn_0087cf99(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa27318u;  /* 0087cf99 MOV ECX,0xa27318 */
    c->eip = 0x87cf99u; recomp_jump(c, 0x87cf9eu); return;
}

void fn_0087cf9e(X86 *RECOMP_CTX c) {
    c->eip = 0x87cf9eu; recomp_jump(c, 0x68f7f8u); return;  /* 0087cf9e JMP 0x68f7f8 */
}

void fn_0087cfa3(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa29fe8u;  /* 0087cfa3 MOV ECX,0xa29fe8 */
    c->eip = 0x87cfa3u; recomp_jump(c, 0x87cfa8u); return;
}

void fn_0087cfa8(X86 *RECOMP_CTX c) {
    c->eip = 0x87cfa8u; recomp_jump(c, 0x68f7f8u); return;  /* 0087cfa8 JMP 0x68f7f8 */
}

void fn_0087cfad(X86 *RECOMP_CTX c) {
    wr32(0xa26d08u, (uint32_t)(0x881100u));  /* 0087cfad MOV dword ptr [0xa26d08],0x881100 */
    c->eip = 0x87cfadu; recomp_jump(c, 0x87cfb7u); return;
}

void fn_0087cfb7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cfb7 RET */
}

void fn_0087cfb8(X86 *RECOMP_CTX c) {
    wr32(0xa29330u, (uint32_t)(0x881100u));  /* 0087cfb8 MOV dword ptr [0xa29330],0x881100 */
    c->eip = 0x87cfb8u; recomp_jump(c, 0x87cfc2u); return;
}

void fn_0087cfc2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cfc2 RET */
}

void fn_0087cfc3(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa262fcu;  /* 0087cfc3 MOV ECX,0xa262fc */
    c->eip = 0x87cfc3u; recomp_jump(c, 0x87cfc8u); return;
}

void fn_0087cfc8(X86 *RECOMP_CTX c) {
L_0087cfc8: ;
    {   /* 0087cfc8 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87cfc8u && t_ < 0x87cfceu) {
        switch (t_) {
        case 0x87cfc8u: RECOMP_BACKEDGE(c); goto L_0087cfc8;
        default: break;
        }
        }
        c->eip = 0x87cfc8u; recomp_jump(c, t_); return;
    }
}

void fn_0087cfce(X86 *RECOMP_CTX c) {
    wr32(0xa29480u, (uint32_t)(0x881100u));  /* 0087cfce MOV dword ptr [0xa29480],0x881100 */
    c->eip = 0x87cfceu; recomp_jump(c, 0x87cfd8u); return;
}

void fn_0087cfd8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cfd8 RET */
}

void fn_0087cfd9(X86 *RECOMP_CTX c) {
    wr32(0xa267a0u, (uint32_t)(0x881100u));  /* 0087cfd9 MOV dword ptr [0xa267a0],0x881100 */
    c->eip = 0x87cfd9u; recomp_jump(c, 0x87cfe3u); return;
}

void fn_0087cfe3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cfe3 RET */
}

void fn_0087cfe4(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa2631cu;  /* 0087cfe4 MOV ECX,0xa2631c */
    c->eip = 0x87cfe4u; recomp_jump(c, 0x87cfe9u); return;
}

void fn_0087cfe9(X86 *RECOMP_CTX c) {
L_0087cfe9: ;
    {   /* 0087cfe9 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87cfe9u && t_ < 0x87cfefu) {
        switch (t_) {
        case 0x87cfe9u: RECOMP_BACKEDGE(c); goto L_0087cfe9;
        default: break;
        }
        }
        c->eip = 0x87cfe9u; recomp_jump(c, t_); return;
    }
}

void fn_0087cfef(X86 *RECOMP_CTX c) {
    wr32(0xa276a0u, (uint32_t)(0x881100u));  /* 0087cfef MOV dword ptr [0xa276a0],0x881100 */
    c->eip = 0x87cfefu; recomp_jump(c, 0x87cff9u); return;
}

void fn_0087cff9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087cff9 RET */
}

void fn_0087cffa(X86 *RECOMP_CTX c) {
    wr32(0xa28a68u, (uint32_t)(0x881100u));  /* 0087cffa MOV dword ptr [0xa28a68],0x881100 */
    c->eip = 0x87cffau; recomp_jump(c, 0x87d004u); return;
}

void fn_0087d004(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d004 RET */
}

void fn_0087d005(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa2633cu;  /* 0087d005 MOV ECX,0xa2633c */
    c->eip = 0x87d005u; recomp_jump(c, 0x87d00au); return;
}

void fn_0087d00a(X86 *RECOMP_CTX c) {
L_0087d00a: ;
    {   /* 0087d00a JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d00au && t_ < 0x87d010u) {
        switch (t_) {
        case 0x87d00au: RECOMP_BACKEDGE(c); goto L_0087d00a;
        default: break;
        }
        }
        c->eip = 0x87d00au; recomp_jump(c, t_); return;
    }
}

void fn_0087d010(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa26358u;  /* 0087d010 MOV ECX,0xa26358 */
    c->eip = 0x87d010u; recomp_jump(c, 0x87d015u); return;
}

void fn_0087d015(X86 *RECOMP_CTX c) {
L_0087d015: ;
    {   /* 0087d015 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d015u && t_ < 0x87d01bu) {
        switch (t_) {
        case 0x87d015u: RECOMP_BACKEDGE(c); goto L_0087d015;
        default: break;
        }
        }
        c->eip = 0x87d015u; recomp_jump(c, t_); return;
    }
}

void fn_0087d01b(X86 *RECOMP_CTX c) {
    wr32(0xa2a558u, (uint32_t)(0x881100u));  /* 0087d01b MOV dword ptr [0xa2a558],0x881100 */
    c->eip = 0x87d01bu; recomp_jump(c, 0x87d025u); return;
}

void fn_0087d025(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d025 RET */
}

void fn_0087d026(X86 *RECOMP_CTX c) {
    wr32(0xa26a60u, (uint32_t)(0x881100u));  /* 0087d026 MOV dword ptr [0xa26a60],0x881100 */
    c->eip = 0x87d026u; recomp_jump(c, 0x87d030u); return;
}

void fn_0087d030(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d030 RET */
}

void fn_0087d031(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa27480u;  /* 0087d031 MOV ECX,0xa27480 */
    c->eip = 0x87d031u; recomp_jump(c, 0x87d036u); return;
}

void fn_0087d036(X86 *RECOMP_CTX c) {
    c->eip = 0x87d036u; recomp_jump(c, 0x68f7f8u); return;  /* 0087d036 JMP 0x68f7f8 */
}

void fn_0087d03b(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa26378u;  /* 0087d03b MOV ECX,0xa26378 */
    c->eip = 0x87d03bu; recomp_jump(c, 0x87d040u); return;
}

void fn_0087d040(X86 *RECOMP_CTX c) {
L_0087d040: ;
    {   /* 0087d040 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d040u && t_ < 0x87d046u) {
        switch (t_) {
        case 0x87d040u: RECOMP_BACKEDGE(c); goto L_0087d040;
        default: break;
        }
        }
        c->eip = 0x87d040u; recomp_jump(c, t_); return;
    }
}

void fn_0087d046(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa2a150u;  /* 0087d046 MOV ECX,0xa2a150 */
    c->eip = 0x87d046u; recomp_jump(c, 0x87d04bu); return;
}

void fn_0087d04b(X86 *RECOMP_CTX c) {
    c->eip = 0x87d04bu; recomp_jump(c, 0x68f7f8u); return;  /* 0087d04b JMP 0x68f7f8 */
}

void fn_0087d050(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa27ab0u;  /* 0087d050 MOV ECX,0xa27ab0 */
    c->eip = 0x87d050u; recomp_jump(c, 0x87d055u); return;
}

void fn_0087d055(X86 *RECOMP_CTX c) {
    c->eip = 0x87d055u; recomp_jump(c, 0x68f7f8u); return;  /* 0087d055 JMP 0x68f7f8 */
}

void fn_0087d05a(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa26398u;  /* 0087d05a MOV ECX,0xa26398 */
    c->eip = 0x87d05au; recomp_jump(c, 0x87d05fu); return;
}

void fn_0087d05f(X86 *RECOMP_CTX c) {
L_0087d05f: ;
    {   /* 0087d05f JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d05fu && t_ < 0x87d065u) {
        switch (t_) {
        case 0x87d05fu: RECOMP_BACKEDGE(c); goto L_0087d05f;
        default: break;
        }
        }
        c->eip = 0x87d05fu; recomp_jump(c, t_); return;
    }
}

void fn_0087d065(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa28f20u;  /* 0087d065 MOV ECX,0xa28f20 */
    c->eip = 0x87d065u; recomp_jump(c, 0x87d06au); return;
}

void fn_0087d06a(X86 *RECOMP_CTX c) {
    c->eip = 0x87d06au; recomp_jump(c, 0x68f7f8u); return;  /* 0087d06a JMP 0x68f7f8 */
}

void fn_0087d06f(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa27c30u;  /* 0087d06f MOV ECX,0xa27c30 */
    c->eip = 0x87d06fu; recomp_jump(c, 0x87d074u); return;
}

void fn_0087d074(X86 *RECOMP_CTX c) {
    c->eip = 0x87d074u; recomp_jump(c, 0x68f7f8u); return;  /* 0087d074 JMP 0x68f7f8 */
}

void fn_0087d079(X86 *RECOMP_CTX c) {
    wr32(0xa26db0u, (uint32_t)(0x881100u));  /* 0087d079 MOV dword ptr [0xa26db0],0x881100 */
    c->eip = 0x87d079u; recomp_jump(c, 0x87d083u); return;
}

void fn_0087d083(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d083 RET */
}

void fn_0087d084(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa263b8u;  /* 0087d084 MOV ECX,0xa263b8 */
    c->eip = 0x87d084u; recomp_jump(c, 0x87d089u); return;
}

void fn_0087d089(X86 *RECOMP_CTX c) {
L_0087d089: ;
    {   /* 0087d089 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d089u && t_ < 0x87d08fu) {
        switch (t_) {
        case 0x87d089u: RECOMP_BACKEDGE(c); goto L_0087d089;
        default: break;
        }
        }
        c->eip = 0x87d089u; recomp_jump(c, t_); return;
    }
}

void fn_0087d08f(X86 *RECOMP_CTX c) {
    wr32(0xa2a2b8u, (uint32_t)(0x881100u));  /* 0087d08f MOV dword ptr [0xa2a2b8],0x881100 */
    c->eip = 0x87d08fu; recomp_jump(c, 0x87d099u); return;
}

void fn_0087d099(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d099 RET */
}

void fn_0087d09a(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa286f0u;  /* 0087d09a MOV ECX,0xa286f0 */
    c->eip = 0x87d09au; recomp_jump(c, 0x87d09fu); return;
}

void fn_0087d09f(X86 *RECOMP_CTX c) {
    c->eip = 0x87d09fu; recomp_jump(c, 0x68f7f8u); return;  /* 0087d09f JMP 0x68f7f8 */
}

void fn_0087d0a4(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa263d8u;  /* 0087d0a4 MOV ECX,0xa263d8 */
    c->eip = 0x87d0a4u; recomp_jump(c, 0x87d0a9u); return;
}

void fn_0087d0a9(X86 *RECOMP_CTX c) {
L_0087d0a9: ;
    {   /* 0087d0a9 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d0a9u && t_ < 0x87d0afu) {
        switch (t_) {
        case 0x87d0a9u: RECOMP_BACKEDGE(c); goto L_0087d0a9;
        default: break;
        }
        }
        c->eip = 0x87d0a9u; recomp_jump(c, t_); return;
    }
}

void fn_0087d0af(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa295d0u;  /* 0087d0af MOV ECX,0xa295d0 */
    c->eip = 0x87d0afu; recomp_jump(c, 0x87d0b4u); return;
}

void fn_0087d0b4(X86 *RECOMP_CTX c) {
    c->eip = 0x87d0b4u; recomp_jump(c, 0x68f7f8u); return;  /* 0087d0b4 JMP 0x68f7f8 */
}

void fn_0087d0b9(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa263f8u;  /* 0087d0b9 MOV ECX,0xa263f8 */
    c->eip = 0x87d0b9u; recomp_jump(c, 0x87d0beu); return;
}

void fn_0087d0be(X86 *RECOMP_CTX c) {
L_0087d0be: ;
    {   /* 0087d0be JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d0beu && t_ < 0x87d0c4u) {
        switch (t_) {
        case 0x87d0beu: RECOMP_BACKEDGE(c); goto L_0087d0be;
        default: break;
        }
        }
        c->eip = 0x87d0beu; recomp_jump(c, t_); return;
    }
}

void fn_0087d0c4(X86 *RECOMP_CTX c) {
    wr32(0xa299d8u, (uint32_t)(0x881100u));  /* 0087d0c4 MOV dword ptr [0xa299d8],0x881100 */
    c->eip = 0x87d0c4u; recomp_jump(c, 0x87d0ceu); return;
}

void fn_0087d0ce(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d0ce RET */
}

void fn_0087d0cf(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa27b70u;  /* 0087d0cf MOV ECX,0xa27b70 */
    c->eip = 0x87d0cfu; recomp_jump(c, 0x87d0d4u); return;
}

void fn_0087d0d4(X86 *RECOMP_CTX c) {
    c->eip = 0x87d0d4u; recomp_jump(c, 0x68f7f8u); return;  /* 0087d0d4 JMP 0x68f7f8 */
}

void fn_0087d0d9(X86 *RECOMP_CTX c) {
    wr32(0xa2a4b0u, (uint32_t)(0x881100u));  /* 0087d0d9 MOV dword ptr [0xa2a4b0],0x881100 */
    c->eip = 0x87d0d9u; recomp_jump(c, 0x87d0e3u); return;
}

void fn_0087d0e3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d0e3 RET */
}

void fn_0087d0e4(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa26418u;  /* 0087d0e4 MOV ECX,0xa26418 */
    c->eip = 0x87d0e4u; recomp_jump(c, 0x87d0e9u); return;
}

void fn_0087d0e9(X86 *RECOMP_CTX c) {
L_0087d0e9: ;
    {   /* 0087d0e9 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d0e9u && t_ < 0x87d0efu) {
        switch (t_) {
        case 0x87d0e9u: RECOMP_BACKEDGE(c); goto L_0087d0e9;
        default: break;
        }
        }
        c->eip = 0x87d0e9u; recomp_jump(c, t_); return;
    }
}

void fn_0087d0ef(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa28198u;  /* 0087d0ef MOV ECX,0xa28198 */
    c->eip = 0x87d0efu; recomp_jump(c, 0x87d0f4u); return;
}

void fn_0087d0f4(X86 *RECOMP_CTX c) {
    c->eip = 0x87d0f4u; recomp_jump(c, 0x68f7f8u); return;  /* 0087d0f4 JMP 0x68f7f8 */
}

void fn_0087d0f9(X86 *RECOMP_CTX c) {
    wr32(0xa29888u, (uint32_t)(0x881100u));  /* 0087d0f9 MOV dword ptr [0xa29888],0x881100 */
    c->eip = 0x87d0f9u; recomp_jump(c, 0x87d103u); return;
}

void fn_0087d103(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d103 RET */
}

void fn_0087d104(X86 *RECOMP_CTX c) {
    wr32(0xa26fa8u, (uint32_t)(0x881100u));  /* 0087d104 MOV dword ptr [0xa26fa8],0x881100 */
    c->eip = 0x87d104u; recomp_jump(c, 0x87d10eu); return;
}

void fn_0087d10e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d10e RET */
}

void fn_0087d10f(X86 *RECOMP_CTX c) {
    wr32(0xa27548u, (uint32_t)(0x881100u));  /* 0087d10f MOV dword ptr [0xa27548],0x881100 */
    c->eip = 0x87d10fu; recomp_jump(c, 0x87d119u); return;
}

void fn_0087d119(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d119 RET */
}

void fn_0087d11a(X86 *RECOMP_CTX c) {
    wr32(0xa26848u, (uint32_t)(0x881100u));  /* 0087d11a MOV dword ptr [0xa26848],0x881100 */
    c->eip = 0x87d11au; recomp_jump(c, 0x87d124u); return;
}

void fn_0087d124(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d124 RET */
}

void fn_0087d125(X86 *RECOMP_CTX c) {
    wr32(0xa27e48u, (uint32_t)(0x881100u));  /* 0087d125 MOV dword ptr [0xa27e48],0x881100 */
    c->eip = 0x87d125u; recomp_jump(c, 0x87d12fu); return;
}

void fn_0087d12f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d12f RET */
}

void fn_0087d130(X86 *RECOMP_CTX c) {
    wr32(0xa29f38u, (uint32_t)(0x881100u));  /* 0087d130 MOV dword ptr [0xa29f38],0x881100 */
    c->eip = 0x87d130u; recomp_jump(c, 0x87d13au); return;
}

void fn_0087d13a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d13a RET */
}

void fn_0087d13b(X86 *RECOMP_CTX c) {
    wr32(0xa28bb8u, (uint32_t)(0x881100u));  /* 0087d13b MOV dword ptr [0xa28bb8],0x881100 */
    c->eip = 0x87d13bu; recomp_jump(c, 0x87d145u); return;
}

void fn_0087d145(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d145 RET */
}

void fn_0087d146(X86 *RECOMP_CTX c) {
    wr32(0xa27cf0u, (uint32_t)(0x881100u));  /* 0087d146 MOV dword ptr [0xa27cf0],0x881100 */
    c->eip = 0x87d146u; recomp_jump(c, 0x87d150u); return;
}

void fn_0087d150(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d150 RET */
}

void fn_0087d151(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa268f8u;  /* 0087d151 MOV ECX,0xa268f8 */
    c->eip = 0x87d151u; recomp_jump(c, 0x87d156u); return;
}

void fn_0087d156(X86 *RECOMP_CTX c) {
    c->eip = 0x87d156u; recomp_jump(c, 0x68f7f8u); return;  /* 0087d156 JMP 0x68f7f8 */
}

void fn_0087d15b(X86 *RECOMP_CTX c) {
    wr32(0xa29738u, (uint32_t)(0x881100u));  /* 0087d15b MOV dword ptr [0xa29738],0x881100 */
    c->eip = 0x87d15bu; recomp_jump(c, 0x87d165u); return;
}

void fn_0087d165(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d165 RET */
}

void fn_0087d166(X86 *RECOMP_CTX c) {
    wr32(0xa29288u, (uint32_t)(0x881100u));  /* 0087d166 MOV dword ptr [0xa29288],0x881100 */
    c->eip = 0x87d166u; recomp_jump(c, 0x87d170u); return;
}

void fn_0087d170(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d170 RET */
}

void fn_0087d171(X86 *RECOMP_CTX c) {
    wr32(0xa293d8u, (uint32_t)(0x881100u));  /* 0087d171 MOV dword ptr [0xa293d8],0x881100 */
    c->eip = 0x87d171u; recomp_jump(c, 0x87d17bu); return;
}

void fn_0087d17b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d17b RET */
}

void fn_0087d17c(X86 *RECOMP_CTX c) {
    wr32(0xa2a600u, (uint32_t)(0x881100u));  /* 0087d17c MOV dword ptr [0xa2a600],0x881100 */
    c->eip = 0x87d17cu; recomp_jump(c, 0x87d186u); return;
}

void fn_0087d186(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d186 RET */
}

void fn_0087d187(X86 *RECOMP_CTX c) {
    wr32(0xa28e78u, (uint32_t)(0x881100u));  /* 0087d187 MOV dword ptr [0xa28e78],0x881100 */
    c->eip = 0x87d187u; recomp_jump(c, 0x87d191u); return;
}

void fn_0087d191(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d191 RET */
}

void fn_0087d192(X86 *RECOMP_CTX c) {
    wr32(0xa2a210u, (uint32_t)(0x881100u));  /* 0087d192 MOV dword ptr [0xa2a210],0x881100 */
    c->eip = 0x87d192u; recomp_jump(c, 0x87d19cu); return;
}

void fn_0087d19c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d19c RET */
}

void fn_0087d19d(X86 *RECOMP_CTX c) {
    wr32(0xa289c0u, (uint32_t)(0x881100u));  /* 0087d19d MOV dword ptr [0xa289c0],0x881100 */
    c->eip = 0x87d19du; recomp_jump(c, 0x87d1a7u); return;
}

void fn_0087d1a7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d1a7 RET */
}

void fn_0087d1a8(X86 *RECOMP_CTX c) {
    wr32(0xa27ef8u, (uint32_t)(0x881100u));  /* 0087d1a8 MOV dword ptr [0xa27ef8],0x881100 */
    c->eip = 0x87d1a8u; recomp_jump(c, 0x87d1b2u); return;
}

void fn_0087d1b2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d1b2 RET */
}

void fn_0087d1b3(X86 *RECOMP_CTX c) {
    wr32(0xa27808u, (uint32_t)(0x881100u));  /* 0087d1b3 MOV dword ptr [0xa27808],0x881100 */
    c->eip = 0x87d1b3u; recomp_jump(c, 0x87d1bdu); return;
}

void fn_0087d1bd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d1bd RET */
}

void fn_0087d1be(X86 *RECOMP_CTX c) {
    wr32(0xa29090u, (uint32_t)(0x881100u));  /* 0087d1be MOV dword ptr [0xa29090],0x881100 */
    c->eip = 0x87d1beu; recomp_jump(c, 0x87d1c8u); return;
}

void fn_0087d1c8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d1c8 RET */
}

void fn_0087d1c9(X86 *RECOMP_CTX c) {
    wr32(0xa2a360u, (uint32_t)(0x881100u));  /* 0087d1c9 MOV dword ptr [0xa2a360],0x881100 */
    c->eip = 0x87d1c9u; recomp_jump(c, 0x87d1d3u); return;
}

void fn_0087d1d3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d1d3 RET */
}

void fn_0087d1d4(X86 *RECOMP_CTX c) {
    wr32(0xa29528u, (uint32_t)(0x881100u));  /* 0087d1d4 MOV dword ptr [0xa29528],0x881100 */
    c->eip = 0x87d1d4u; recomp_jump(c, 0x87d1deu); return;
}

void fn_0087d1de(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d1de RET */
}

void fn_0087d1df(X86 *RECOMP_CTX c) {
    wr32(0xa28648u, (uint32_t)(0x881100u));  /* 0087d1df MOV dword ptr [0xa28648],0x881100 */
    c->eip = 0x87d1dfu; recomp_jump(c, 0x87d1e9u); return;
}

void fn_0087d1e9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d1e9 RET */
}

void fn_0087d1ea(X86 *RECOMP_CTX c) {
    wr32(0xa280f0u, (uint32_t)(0x881100u));  /* 0087d1ea MOV dword ptr [0xa280f0],0x881100 */
    c->eip = 0x87d1eau; recomp_jump(c, 0x87d1f4u); return;
}

void fn_0087d1f4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d1f4 RET */
}

void fn_0087d1f5(X86 *RECOMP_CTX c) {
    wr32(0xa2a0a8u, (uint32_t)(0x881100u));  /* 0087d1f5 MOV dword ptr [0xa2a0a8],0x881100 */
    c->eip = 0x87d1f5u; recomp_jump(c, 0x87d1ffu); return;
}

void fn_0087d1ff(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d1ff RET */
}

void fn_0087d200(X86 *RECOMP_CTX c) {
    wr32(0xa269b8u, (uint32_t)(0x881100u));  /* 0087d200 MOV dword ptr [0xa269b8],0x881100 */
    c->eip = 0x87d200u; recomp_jump(c, 0x87d20au); return;
}

void fn_0087d20a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d20a RET */
}

void fn_0087d20b(X86 *RECOMP_CTX c) {
    wr32(0xa27958u, (uint32_t)(0x881100u));  /* 0087d20b MOV dword ptr [0xa27958],0x881100 */
    c->eip = 0x87d20bu; recomp_jump(c, 0x87d215u); return;
}

void fn_0087d215(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d215 RET */
}

void fn_0087d216(X86 *RECOMP_CTX c) {
    wr32(0xa2a9f0u, (uint32_t)(0x881100u));  /* 0087d216 MOV dword ptr [0xa2a9f0],0x881100 */
    c->eip = 0x87d216u; recomp_jump(c, 0x87d220u); return;
}

void fn_0087d220(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d220 RET */
}

void fn_0087d221(X86 *RECOMP_CTX c) {
    wr32(0xa28258u, (uint32_t)(0x881100u));  /* 0087d221 MOV dword ptr [0xa28258],0x881100 */
    c->eip = 0x87d221u; recomp_jump(c, 0x87d22bu); return;
}

void fn_0087d22b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d22b RET */
}

void fn_0087d22c(X86 *RECOMP_CTX c) {
    wr32(0xa29930u, (uint32_t)(0x881100u));  /* 0087d22c MOV dword ptr [0xa29930],0x881100 */
    c->eip = 0x87d22cu; recomp_jump(c, 0x87d236u); return;
}

void fn_0087d236(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d236 RET */
}

void fn_0087d237(X86 *RECOMP_CTX c) {
    wr32(0xa266f8u, (uint32_t)(0x881100u));  /* 0087d237 MOV dword ptr [0xa266f8],0x881100 */
    c->eip = 0x87d237u; recomp_jump(c, 0x87d241u); return;
}

void fn_0087d241(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d241 RET */
}

void fn_0087d242(X86 *RECOMP_CTX c) {
    wr32(0xa28b10u, (uint32_t)(0x881100u));  /* 0087d242 MOV dword ptr [0xa28b10],0x881100 */
    c->eip = 0x87d242u; recomp_jump(c, 0x87d24cu); return;
}

void fn_0087d24c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d24c RET */
}

void fn_0087d24d(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa28d10u;  /* 0087d24d MOV ECX,0xa28d10 */
    c->eip = 0x87d24du; recomp_jump(c, 0x87d252u); return;
}

void fn_0087d252(X86 *RECOMP_CTX c) {
    c->eip = 0x87d252u; recomp_jump(c, 0x68f7f8u); return;  /* 0087d252 JMP 0x68f7f8 */
}

void fn_0087d257(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa264f4u;  /* 0087d257 MOV ECX,0xa264f4 */
    c->eip = 0x87d257u; recomp_jump(c, 0x87d25cu); return;
}

void fn_0087d25c(X86 *RECOMP_CTX c) {
L_0087d25c: ;
    {   /* 0087d25c JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d25cu && t_ < 0x87d262u) {
        switch (t_) {
        case 0x87d25cu: RECOMP_BACKEDGE(c); goto L_0087d25c;
        default: break;
        }
        }
        c->eip = 0x87d25cu; recomp_jump(c, t_); return;
    }
}

void fn_0087d262(X86 *RECOMP_CTX c) {
    wr32(0xa27da0u, (uint32_t)(0x881100u));  /* 0087d262 MOV dword ptr [0xa27da0],0x881100 */
    c->eip = 0x87d262u; recomp_jump(c, 0x87d26cu); return;
}

void fn_0087d26c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d26c RET */
}

void fn_0087d26d(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa26514u;  /* 0087d26d MOV ECX,0xa26514 */
    c->eip = 0x87d26du; recomp_jump(c, 0x87d272u); return;
}

void fn_0087d272(X86 *RECOMP_CTX c) {
L_0087d272: ;
    {   /* 0087d272 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d272u && t_ < 0x87d278u) {
        switch (t_) {
        case 0x87d272u: RECOMP_BACKEDGE(c); goto L_0087d272;
        default: break;
        }
        }
        c->eip = 0x87d272u; recomp_jump(c, t_); return;
    }
}

void fn_0087d278(X86 *RECOMP_CTX c) {
    wr32(0xa271c8u, (uint32_t)(0x881100u));  /* 0087d278 MOV dword ptr [0xa271c8],0x881100 */
    c->eip = 0x87d278u; recomp_jump(c, 0x87d282u); return;
}

void fn_0087d282(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d282 RET */
}

void fn_0087d283(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa26538u;  /* 0087d283 MOV ECX,0xa26538 */
    c->eip = 0x87d283u; recomp_jump(c, 0x87d288u); return;
}

void fn_0087d288(X86 *RECOMP_CTX c) {
L_0087d288: ;
    {   /* 0087d288 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d288u && t_ < 0x87d28eu) {
        switch (t_) {
        case 0x87d288u: RECOMP_BACKEDGE(c); goto L_0087d288;
        default: break;
        }
        }
        c->eip = 0x87d288u; recomp_jump(c, t_); return;
    }
}

void fn_0087d28e(X86 *RECOMP_CTX c) {
    wr32(0xa2a948u, (uint32_t)(0x881100u));  /* 0087d28e MOV dword ptr [0xa2a948],0x881100 */
    c->eip = 0x87d28eu; recomp_jump(c, 0x87d298u); return;
}

void fn_0087d298(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d298 RET */
}

void fn_0087d299(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa26558u;  /* 0087d299 MOV ECX,0xa26558 */
    c->eip = 0x87d299u; recomp_jump(c, 0x87d29eu); return;
}

void fn_0087d29e(X86 *RECOMP_CTX c) {
L_0087d29e: ;
    {   /* 0087d29e JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d29eu && t_ < 0x87d2a4u) {
        switch (t_) {
        case 0x87d29eu: RECOMP_BACKEDGE(c); goto L_0087d29e;
        default: break;
        }
        }
        c->eip = 0x87d29eu; recomp_jump(c, t_); return;
    }
}

void fn_0087d2a4(X86 *RECOMP_CTX c) {
    wr32(0xa291e0u, (uint32_t)(0x881100u));  /* 0087d2a4 MOV dword ptr [0xa291e0],0x881100 */
    c->eip = 0x87d2a4u; recomp_jump(c, 0x87d2aeu); return;
}

void fn_0087d2ae(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d2ae RET */
}

void fn_0087d2af(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa2657cu;  /* 0087d2af MOV ECX,0xa2657c */
    c->eip = 0x87d2afu; recomp_jump(c, 0x87d2b4u); return;
}

void fn_0087d2b4(X86 *RECOMP_CTX c) {
L_0087d2b4: ;
    {   /* 0087d2b4 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d2b4u && t_ < 0x87d2bau) {
        switch (t_) {
        case 0x87d2b4u: RECOMP_BACKEDGE(c); goto L_0087d2b4;
        default: break;
        }
        }
        c->eip = 0x87d2b4u; recomp_jump(c, t_); return;
    }
}

void fn_0087d2ba(X86 *RECOMP_CTX c) {
    wr32(0xa2a6a8u, (uint32_t)(0x881100u));  /* 0087d2ba MOV dword ptr [0xa2a6a8],0x881100 */
    c->eip = 0x87d2bau; recomp_jump(c, 0x87d2c4u); return;
}

void fn_0087d2c4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d2c4 RET */
}

void fn_0087d2c5(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa2659cu;  /* 0087d2c5 MOV ECX,0xa2659c */
    c->eip = 0x87d2c5u; recomp_jump(c, 0x87d2cau); return;
}

void fn_0087d2ca(X86 *RECOMP_CTX c) {
L_0087d2ca: ;
    {   /* 0087d2ca JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d2cau && t_ < 0x87d2d0u) {
        switch (t_) {
        case 0x87d2cau: RECOMP_BACKEDGE(c); goto L_0087d2ca;
        default: break;
        }
        }
        c->eip = 0x87d2cau; recomp_jump(c, t_); return;
    }
}

void fn_0087d2d0(X86 *RECOMP_CTX c) {
    wr32(0xa283a8u, (uint32_t)(0x881100u));  /* 0087d2d0 MOV dword ptr [0xa283a8],0x881100 */
    c->eip = 0x87d2d0u; recomp_jump(c, 0x87d2dau); return;
}

void fn_0087d2da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d2da RET */
}

void fn_0087d2db(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa28858u;  /* 0087d2db MOV ECX,0xa28858 */
    c->eip = 0x87d2dbu; recomp_jump(c, 0x87d2e0u); return;
}

void fn_0087d2e0(X86 *RECOMP_CTX c) {
    c->eip = 0x87d2e0u; recomp_jump(c, 0x68f7f8u); return;  /* 0087d2e0 JMP 0x68f7f8 */
}

void fn_0087d2e5(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa265bcu;  /* 0087d2e5 MOV ECX,0xa265bc */
    c->eip = 0x87d2e5u; recomp_jump(c, 0x87d2eau); return;
}

void fn_0087d2ea(X86 *RECOMP_CTX c) {
L_0087d2ea: ;
    {   /* 0087d2ea JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d2eau && t_ < 0x87d2f0u) {
        switch (t_) {
        case 0x87d2eau: RECOMP_BACKEDGE(c); goto L_0087d2ea;
        default: break;
        }
        }
        c->eip = 0x87d2eau; recomp_jump(c, t_); return;
    }
}

void fn_0087d2f0(X86 *RECOMP_CTX c) {
    wr32(0xa29b28u, (uint32_t)(0x881100u));  /* 0087d2f0 MOV dword ptr [0xa29b28],0x881100 */
    c->eip = 0x87d2f0u; recomp_jump(c, 0x87d2fau); return;
}

void fn_0087d2fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d2fa RET */
}

void fn_0087d2fb(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa265dcu;  /* 0087d2fb MOV ECX,0xa265dc */
    c->eip = 0x87d2fbu; recomp_jump(c, 0x87d300u); return;
}

void fn_0087d300(X86 *RECOMP_CTX c) {
L_0087d300: ;
    {   /* 0087d300 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d300u && t_ < 0x87d306u) {
        switch (t_) {
        case 0x87d300u: RECOMP_BACKEDGE(c); goto L_0087d300;
        default: break;
        }
        }
        c->eip = 0x87d300u; recomp_jump(c, t_); return;
    }
}

void fn_0087d306(X86 *RECOMP_CTX c) {
    wr32(0xa29de8u, (uint32_t)(0x881100u));  /* 0087d306 MOV dword ptr [0xa29de8],0x881100 */
    c->eip = 0x87d306u; recomp_jump(c, 0x87d310u); return;
}

void fn_0087d310(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d310 RET */
}

void fn_0087d311(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa26600u;  /* 0087d311 MOV ECX,0xa26600 */
    c->eip = 0x87d311u; recomp_jump(c, 0x87d316u); return;
}

void fn_0087d316(X86 *RECOMP_CTX c) {
L_0087d316: ;
    {   /* 0087d316 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d316u && t_ < 0x87d31cu) {
        switch (t_) {
        case 0x87d316u: RECOMP_BACKEDGE(c); goto L_0087d316;
        default: break;
        }
        }
        c->eip = 0x87d316u; recomp_jump(c, t_); return;
    }
}

void fn_0087d31c(X86 *RECOMP_CTX c) {
    wr32(0xa2a7f8u, (uint32_t)(0x881100u));  /* 0087d31c MOV dword ptr [0xa2a7f8],0x881100 */
    c->eip = 0x87d31cu; recomp_jump(c, 0x87d326u); return;
}

void fn_0087d326(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d326 RET */
}

void fn_0087d327(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa26620u;  /* 0087d327 MOV ECX,0xa26620 */
    c->eip = 0x87d327u; recomp_jump(c, 0x87d32cu); return;
}

void fn_0087d32c(X86 *RECOMP_CTX c) {
L_0087d32c: ;
    {   /* 0087d32c JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d32cu && t_ < 0x87d332u) {
        switch (t_) {
        case 0x87d32cu: RECOMP_BACKEDGE(c); goto L_0087d32c;
        default: break;
        }
        }
        c->eip = 0x87d32cu; recomp_jump(c, t_); return;
    }
}

void fn_0087d332(X86 *RECOMP_CTX c) {
    wr32(0xa2a750u, (uint32_t)(0x881100u));  /* 0087d332 MOV dword ptr [0xa2a750],0x881100 */
    c->eip = 0x87d332u; recomp_jump(c, 0x87d33cu); return;
}

void fn_0087d33c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d33c RET */
}

void fn_0087d33d(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa29bd0u;  /* 0087d33d MOV ECX,0xa29bd0 */
    c->eip = 0x87d33du; recomp_jump(c, 0x87d342u); return;
}

void fn_0087d342(X86 *RECOMP_CTX c) {
    c->eip = 0x87d342u; recomp_jump(c, 0x68f7f8u); return;  /* 0087d342 JMP 0x68f7f8 */
}

void fn_0087d347(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa27748u;  /* 0087d347 MOV ECX,0xa27748 */
    c->eip = 0x87d347u; recomp_jump(c, 0x87d34cu); return;
}

void fn_0087d34c(X86 *RECOMP_CTX c) {
    c->eip = 0x87d34cu; recomp_jump(c, 0x68f7f8u); return;  /* 0087d34c JMP 0x68f7f8 */
}

void fn_0087d351(X86 *RECOMP_CTX c) {
    wr32(0xa26b08u, (uint32_t)(0x881100u));  /* 0087d351 MOV dword ptr [0xa26b08],0x881100 */
    c->eip = 0x87d351u; recomp_jump(c, 0x87d35bu); return;
}

void fn_0087d35b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d35b RET */
}

void fn_0087d35c(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa26644u;  /* 0087d35c MOV ECX,0xa26644 */
    c->eip = 0x87d35cu; recomp_jump(c, 0x87d361u); return;
}

void fn_0087d361(X86 *RECOMP_CTX c) {
L_0087d361: ;
    {   /* 0087d361 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d361u && t_ < 0x87d367u) {
        switch (t_) {
        case 0x87d361u: RECOMP_BACKEDGE(c); goto L_0087d361;
        default: break;
        }
        }
        c->eip = 0x87d361u; recomp_jump(c, t_); return;
    }
}

void fn_0087d367(X86 *RECOMP_CTX c) {
    wr32(0xa2a408u, (uint32_t)(0x881100u));  /* 0087d367 MOV dword ptr [0xa2a408],0x881100 */
    c->eip = 0x87d367u; recomp_jump(c, 0x87d371u); return;
}

void fn_0087d371(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d371 RET */
}

void fn_0087d372(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa26664u;  /* 0087d372 MOV ECX,0xa26664 */
    c->eip = 0x87d372u; recomp_jump(c, 0x87d377u); return;
}

void fn_0087d377(X86 *RECOMP_CTX c) {
L_0087d377: ;
    {   /* 0087d377 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d377u && t_ < 0x87d37du) {
        switch (t_) {
        case 0x87d377u: RECOMP_BACKEDGE(c); goto L_0087d377;
        default: break;
        }
        }
        c->eip = 0x87d377u; recomp_jump(c, t_); return;
    }
}

void fn_0087d37d(X86 *RECOMP_CTX c) {
    wr32(0xa278b0u, (uint32_t)(0x881100u));  /* 0087d37d MOV dword ptr [0xa278b0],0x881100 */
    c->eip = 0x87d37du; recomp_jump(c, 0x87d387u); return;
}

void fn_0087d387(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d387 RET */
}

void fn_0087d388(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa26684u;  /* 0087d388 MOV ECX,0xa26684 */
    c->eip = 0x87d388u; recomp_jump(c, 0x87d38du); return;
}

void fn_0087d38d(X86 *RECOMP_CTX c) {
L_0087d38d: ;
    {   /* 0087d38d JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d38du && t_ < 0x87d393u) {
        switch (t_) {
        case 0x87d38du: RECOMP_BACKEDGE(c); goto L_0087d38d;
        default: break;
        }
        }
        c->eip = 0x87d38du; recomp_jump(c, t_); return;
    }
}

void fn_0087d393(X86 *RECOMP_CTX c) {
    wr32(0xa285a0u, (uint32_t)(0x881100u));  /* 0087d393 MOV dword ptr [0xa285a0],0x881100 */
    c->eip = 0x87d393u; recomp_jump(c, 0x87d39du); return;
}

void fn_0087d39d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d39d RET */
}

void fn_0087d39e(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa266a4u;  /* 0087d39e MOV ECX,0xa266a4 */
    c->eip = 0x87d39eu; recomp_jump(c, 0x87d3a3u); return;
}

void fn_0087d3a3(X86 *RECOMP_CTX c) {
L_0087d3a3: ;
    {   /* 0087d3a3 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d3a3u && t_ < 0x87d3a9u) {
        switch (t_) {
        case 0x87d3a3u: RECOMP_BACKEDGE(c); goto L_0087d3a3;
        default: break;
        }
        }
        c->eip = 0x87d3a3u; recomp_jump(c, t_); return;
    }
}

void fn_0087d3a9(X86 *RECOMP_CTX c) {
    wr32(0xa28fe8u, (uint32_t)(0x881100u));  /* 0087d3a9 MOV dword ptr [0xa28fe8],0x881100 */
    c->eip = 0x87d3a9u; recomp_jump(c, 0x87d3b3u); return;
}

void fn_0087d3b3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d3b3 RET */
}

void fn_0087d3b4(X86 *RECOMP_CTX c) {
    wr32(0xa28dd0u, (uint32_t)(0x881100u));  /* 0087d3b4 MOV dword ptr [0xa28dd0],0x881100 */
    c->eip = 0x87d3b4u; recomp_jump(c, 0x87d3beu); return;
}

void fn_0087d3be(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d3be RET */
}

void fn_0087d3bf(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa266c8u;  /* 0087d3bf MOV ECX,0xa266c8 */
    c->eip = 0x87d3bfu; recomp_jump(c, 0x87d3c4u); return;
}

void fn_0087d3c4(X86 *RECOMP_CTX c) {
L_0087d3c4: ;
    {   /* 0087d3c4 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d3c4u && t_ < 0x87d3cau) {
        switch (t_) {
        case 0x87d3c4u: RECOMP_BACKEDGE(c); goto L_0087d3c4;
        default: break;
        }
        }
        c->eip = 0x87d3c4u; recomp_jump(c, t_); return;
    }
}

void fn_0087d3ca(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa27108u;  /* 0087d3ca MOV ECX,0xa27108 */
    c->eip = 0x87d3cau; recomp_jump(c, 0x87d3cfu); return;
}

void fn_0087d3cf(X86 *RECOMP_CTX c) {
    c->eip = 0x87d3cfu; recomp_jump(c, 0x68f7f8u); return;  /* 0087d3cf JMP 0x68f7f8 */
}

void fn_0087d3d4(X86 *RECOMP_CTX c) {
    wr32(0xa29690u, (uint32_t)(0x881100u));  /* 0087d3d4 MOV dword ptr [0xa29690],0x881100 */
    c->eip = 0x87d3d4u; recomp_jump(c, 0x87d3deu); return;
}

void fn_0087d3de(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d3de RET */
}

void fn_0087d3df(X86 *RECOMP_CTX c) {
    wr32(0xa26f00u, (uint32_t)(0x881100u));  /* 0087d3df MOV dword ptr [0xa26f00],0x881100 */
    c->eip = 0x87d3dfu; recomp_jump(c, 0x87d3e9u); return;
}

void fn_0087d3e9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d3e9 RET */
}

void fn_0087d3ea(X86 *RECOMP_CTX c) {
    wr32(0xa28c68u, (uint32_t)(0x881100u));  /* 0087d3ea MOV dword ptr [0xa28c68],0x881100 */
    c->eip = 0x87d3eau; recomp_jump(c, 0x87d3f4u); return;
}

void fn_0087d3f4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d3f4 RET */
}

void fn_0087d3f5(X86 *RECOMP_CTX c) {
    wr32(0xa29c90u, (uint32_t)(0x881100u));  /* 0087d3f5 MOV dword ptr [0xa29c90],0x881100 */
    c->eip = 0x87d3f5u; recomp_jump(c, 0x87d3ffu); return;
}

void fn_0087d3ff(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d3ff RET */
}

void fn_0087d400(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa26c54u;  /* 0087d400 MOV ECX,0xa26c54 */
    c->eip = 0x87d400u; recomp_jump(c, 0x87d405u); return;
}

void fn_0087d405(X86 *RECOMP_CTX c) {
    c->eip = 0x87d405u; recomp_jump(c, 0x6ac0c2u); return;  /* 0087d405 JMP 0x6ac0c2 */
}

void fn_0087d410(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa33aa4u;  /* 0087d410 MOV ECX,0xa33aa4 */
    c->eip = 0x87d410u; recomp_jump(c, 0x87d415u); return;
}

void fn_0087d415(X86 *RECOMP_CTX c) {
L_0087d415: ;
    {   /* 0087d415 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d415u && t_ < 0x87d41bu) {
        switch (t_) {
        case 0x87d415u: RECOMP_BACKEDGE(c); goto L_0087d415;
        default: break;
        }
        }
        c->eip = 0x87d415u; recomp_jump(c, t_); return;
    }
}

void fn_0087d420(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa33ac4u;  /* 0087d420 MOV ECX,0xa33ac4 */
    c->eip = 0x87d420u; recomp_jump(c, 0x87d425u); return;
}

void fn_0087d425(X86 *RECOMP_CTX c) {
L_0087d425: ;
    {   /* 0087d425 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d425u && t_ < 0x87d42bu) {
        switch (t_) {
        case 0x87d425u: RECOMP_BACKEDGE(c); goto L_0087d425;
        default: break;
        }
        }
        c->eip = 0x87d425u; recomp_jump(c, t_); return;
    }
}

void fn_0087d430(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa33af4u;  /* 0087d430 MOV ECX,0xa33af4 */
    c->eip = 0x87d430u; recomp_jump(c, 0x87d435u); return;
}

void fn_0087d435(X86 *RECOMP_CTX c) {
    {   /* 0087d435 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87d43bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87d435u; recomp_jump(c, 0x87d43bu); return;
}

void fn_0087d43b(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa33ae4u;  /* 0087d43b MOV ECX,0xa33ae4 */
    c->eip = 0x87d43bu; recomp_jump(c, 0x87d440u); return;
}

void fn_0087d440(X86 *RECOMP_CTX c) {
    c->eip = 0x87d440u; recomp_jump(c, 0x445e70u); return;  /* 0087d440 JMP 0x445e70 */
}

void fn_0087d450(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa33b18u;  /* 0087d450 MOV ECX,0xa33b18 */
    c->eip = 0x87d450u; recomp_jump(c, 0x87d455u); return;
}

void fn_0087d455(X86 *RECOMP_CTX c) {
L_0087d455: ;
    {   /* 0087d455 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d455u && t_ < 0x87d45bu) {
        switch (t_) {
        case 0x87d455u: RECOMP_BACKEDGE(c); goto L_0087d455;
        default: break;
        }
        }
        c->eip = 0x87d455u; recomp_jump(c, t_); return;
    }
}

void fn_0087d460(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa33b38u;  /* 0087d460 MOV ECX,0xa33b38 */
    c->eip = 0x87d460u; recomp_jump(c, 0x87d465u); return;
}

void fn_0087d465(X86 *RECOMP_CTX c) {
L_0087d465: ;
    {   /* 0087d465 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d465u && t_ < 0x87d46bu) {
        switch (t_) {
        case 0x87d465u: RECOMP_BACKEDGE(c); goto L_0087d465;
        default: break;
        }
        }
        c->eip = 0x87d465u; recomp_jump(c, t_); return;
    }
}

void fn_0087d470(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa33b5cu;  /* 0087d470 MOV ECX,0xa33b5c */
    c->eip = 0x87d470u; recomp_jump(c, 0x87d475u); return;
}

void fn_0087d475(X86 *RECOMP_CTX c) {
L_0087d475: ;
    {   /* 0087d475 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d475u && t_ < 0x87d47bu) {
        switch (t_) {
        case 0x87d475u: RECOMP_BACKEDGE(c); goto L_0087d475;
        default: break;
        }
        }
        c->eip = 0x87d475u; recomp_jump(c, t_); return;
    }
}

void fn_0087d480(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa33b78u;  /* 0087d480 MOV ECX,0xa33b78 */
    c->eip = 0x87d480u; recomp_jump(c, 0x87d485u); return;
}

void fn_0087d485(X86 *RECOMP_CTX c) {
L_0087d485: ;
    {   /* 0087d485 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d485u && t_ < 0x87d48bu) {
        switch (t_) {
        case 0x87d485u: RECOMP_BACKEDGE(c); goto L_0087d485;
        default: break;
        }
        }
        c->eip = 0x87d485u; recomp_jump(c, t_); return;
    }
}

void fn_0087d490(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa33b98u;  /* 0087d490 MOV ECX,0xa33b98 */
    c->eip = 0x87d490u; recomp_jump(c, 0x87d495u); return;
}

void fn_0087d495(X86 *RECOMP_CTX c) {
L_0087d495: ;
    {   /* 0087d495 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d495u && t_ < 0x87d49bu) {
        switch (t_) {
        case 0x87d495u: RECOMP_BACKEDGE(c); goto L_0087d495;
        default: break;
        }
        }
        c->eip = 0x87d495u; recomp_jump(c, t_); return;
    }
}

void fn_0087d4a0(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa33bb8u;  /* 0087d4a0 MOV ECX,0xa33bb8 */
    c->eip = 0x87d4a0u; recomp_jump(c, 0x87d4a5u); return;
}

void fn_0087d4a5(X86 *RECOMP_CTX c) {
L_0087d4a5: ;
    {   /* 0087d4a5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d4a5u && t_ < 0x87d4abu) {
        switch (t_) {
        case 0x87d4a5u: RECOMP_BACKEDGE(c); goto L_0087d4a5;
        default: break;
        }
        }
        c->eip = 0x87d4a5u; recomp_jump(c, t_); return;
    }
}

void fn_0087d4b0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d4b0 RET */
}

void fn_0087d4c0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d4c0 RET */
}

void fn_0087d4d0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d4d0 RET */
}

void fn_0087d4e0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d4e0 RET */
}

void fn_0087d4f0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d4f0 RET */
}

void fn_0087d500(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d500 RET */
}

void fn_0087d501(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa382f8u;  /* 0087d501 MOV ECX,0xa382f8 */
    c->eip = 0x87d501u; recomp_jump(c, 0x87d506u); return;
}

void fn_0087d506(X86 *RECOMP_CTX c) {
L_0087d506: ;
    {   /* 0087d506 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d506u && t_ < 0x87d50cu) {
        switch (t_) {
        case 0x87d506u: RECOMP_BACKEDGE(c); goto L_0087d506;
        default: break;
        }
        }
        c->eip = 0x87d506u; recomp_jump(c, t_); return;
    }
}

void fn_0087d50c(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa34748u;  /* 0087d50c MOV ECX,0xa34748 */
    c->eip = 0x87d50cu; recomp_jump(c, 0x87d511u); return;
}

void fn_0087d511(X86 *RECOMP_CTX c) {
    c->eip = 0x87d511u; recomp_jump(c, 0x68f7f8u); return;  /* 0087d511 JMP 0x68f7f8 */
}

void fn_0087d516(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa38318u;  /* 0087d516 MOV ECX,0xa38318 */
    c->eip = 0x87d516u; recomp_jump(c, 0x87d51bu); return;
}

void fn_0087d51b(X86 *RECOMP_CTX c) {
L_0087d51b: ;
    {   /* 0087d51b JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d51bu && t_ < 0x87d521u) {
        switch (t_) {
        case 0x87d51bu: RECOMP_BACKEDGE(c); goto L_0087d51b;
        default: break;
        }
        }
        c->eip = 0x87d51bu; recomp_jump(c, t_); return;
    }
}

void fn_0087d521(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa35208u;  /* 0087d521 MOV ECX,0xa35208 */
    c->eip = 0x87d521u; recomp_jump(c, 0x87d526u); return;
}

void fn_0087d526(X86 *RECOMP_CTX c) {
    c->eip = 0x87d526u; recomp_jump(c, 0x68f7f8u); return;  /* 0087d526 JMP 0x68f7f8 */
}

void fn_0087d52b(X86 *RECOMP_CTX c) {
    wr32(0xa37020u, (uint32_t)(0x881100u));  /* 0087d52b MOV dword ptr [0xa37020],0x881100 */
    c->eip = 0x87d52bu; recomp_jump(c, 0x87d535u); return;
}

void fn_0087d535(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d535 RET */
}

void fn_0087d536(X86 *RECOMP_CTX c) {
    wr32(0xa36d80u, (uint32_t)(0x881100u));  /* 0087d536 MOV dword ptr [0xa36d80],0x881100 */
    c->eip = 0x87d536u; recomp_jump(c, 0x87d540u); return;
}

void fn_0087d540(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d540 RET */
}

void fn_0087d541(X86 *RECOMP_CTX c) {
    wr32(0xa36e28u, (uint32_t)(0x881100u));  /* 0087d541 MOV dword ptr [0xa36e28],0x881100 */
    c->eip = 0x87d541u; recomp_jump(c, 0x87d54bu); return;
}

void fn_0087d54b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d54b RET */
}

void fn_0087d54c(X86 *RECOMP_CTX c) {
    wr32(0xa38040u, (uint32_t)(0x881100u));  /* 0087d54c MOV dword ptr [0xa38040],0x881100 */
    c->eip = 0x87d54cu; recomp_jump(c, 0x87d556u); return;
}

void fn_0087d556(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d556 RET */
}

void fn_0087d557(X86 *RECOMP_CTX c) {
    wr32(0xa37218u, (uint32_t)(0x881100u));  /* 0087d557 MOV dword ptr [0xa37218],0x881100 */
    c->eip = 0x87d557u; recomp_jump(c, 0x87d561u); return;
}

void fn_0087d561(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d561 RET */
}

void fn_0087d562(X86 *RECOMP_CTX c) {
    wr32(0xa37170u, (uint32_t)(0x881100u));  /* 0087d562 MOV dword ptr [0xa37170],0x881100 */
    c->eip = 0x87d562u; recomp_jump(c, 0x87d56cu); return;
}

void fn_0087d56c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d56c RET */
}

void fn_0087d56d(X86 *RECOMP_CTX c) {
    wr32(0xa36c30u, (uint32_t)(0x881100u));  /* 0087d56d MOV dword ptr [0xa36c30],0x881100 */
    c->eip = 0x87d56du; recomp_jump(c, 0x87d577u); return;
}

void fn_0087d577(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d577 RET */
}

void fn_0087d578(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa38350u;  /* 0087d578 MOV ECX,0xa38350 */
    c->eip = 0x87d578u; recomp_jump(c, 0x87d57du); return;
}

void fn_0087d57d(X86 *RECOMP_CTX c) {
L_0087d57d: ;
    {   /* 0087d57d JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d57du && t_ < 0x87d583u) {
        switch (t_) {
        case 0x87d57du: RECOMP_BACKEDGE(c); goto L_0087d57d;
        default: break;
        }
        }
        c->eip = 0x87d57du; recomp_jump(c, t_); return;
    }
}

void fn_0087d583(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa37978u;  /* 0087d583 MOV ECX,0xa37978 */
    c->eip = 0x87d583u; recomp_jump(c, 0x87d588u); return;
}

void fn_0087d588(X86 *RECOMP_CTX c) {
    c->eip = 0x87d588u; recomp_jump(c, 0x68f7f8u); return;  /* 0087d588 JMP 0x68f7f8 */
}

void fn_0087d58d(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa38370u;  /* 0087d58d MOV ECX,0xa38370 */
    c->eip = 0x87d58du; recomp_jump(c, 0x87d592u); return;
}

void fn_0087d592(X86 *RECOMP_CTX c) {
L_0087d592: ;
    {   /* 0087d592 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d592u && t_ < 0x87d598u) {
        switch (t_) {
        case 0x87d592u: RECOMP_BACKEDGE(c); goto L_0087d592;
        default: break;
        }
        }
        c->eip = 0x87d592u; recomp_jump(c, t_); return;
    }
}

void fn_0087d598(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa3838cu;  /* 0087d598 MOV ECX,0xa3838c */
    c->eip = 0x87d598u; recomp_jump(c, 0x87d59du); return;
}

void fn_0087d59d(X86 *RECOMP_CTX c) {
L_0087d59d: ;
    {   /* 0087d59d JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d59du && t_ < 0x87d5a3u) {
        switch (t_) {
        case 0x87d59du: RECOMP_BACKEDGE(c); goto L_0087d59d;
        default: break;
        }
        }
        c->eip = 0x87d59du; recomp_jump(c, t_); return;
    }
}

void fn_0087d5a3(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa35f98u;  /* 0087d5a3 MOV ECX,0xa35f98 */
    c->eip = 0x87d5a3u; recomp_jump(c, 0x87d5a8u); return;
}

void fn_0087d5a8(X86 *RECOMP_CTX c) {
    c->eip = 0x87d5a8u; recomp_jump(c, 0x68f7f8u); return;  /* 0087d5a8 JMP 0x68f7f8 */
}

void fn_0087d5ad(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa383acu;  /* 0087d5ad MOV ECX,0xa383ac */
    c->eip = 0x87d5adu; recomp_jump(c, 0x87d5b2u); return;
}

void fn_0087d5b2(X86 *RECOMP_CTX c) {
L_0087d5b2: ;
    {   /* 0087d5b2 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d5b2u && t_ < 0x87d5b8u) {
        switch (t_) {
        case 0x87d5b2u: RECOMP_BACKEDGE(c); goto L_0087d5b2;
        default: break;
        }
        }
        c->eip = 0x87d5b2u; recomp_jump(c, t_); return;
    }
}

void fn_0087d5b8(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa35978u;  /* 0087d5b8 MOV ECX,0xa35978 */
    c->eip = 0x87d5b8u; recomp_jump(c, 0x87d5bdu); return;
}

void fn_0087d5bd(X86 *RECOMP_CTX c) {
    c->eip = 0x87d5bdu; recomp_jump(c, 0x68f7f8u); return;  /* 0087d5bd JMP 0x68f7f8 */
}

void fn_0087d5c2(X86 *RECOMP_CTX c) {
    wr32(0xa36ed0u, (uint32_t)(0x881100u));  /* 0087d5c2 MOV dword ptr [0xa36ed0],0x881100 */
    c->eip = 0x87d5c2u; recomp_jump(c, 0x87d5ccu); return;
}

void fn_0087d5cc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d5cc RET */
}

void fn_0087d5cd(X86 *RECOMP_CTX c) {
    wr32(0xa35010u, (uint32_t)(0x881100u));  /* 0087d5cd MOV dword ptr [0xa35010],0x881100 */
    c->eip = 0x87d5cdu; recomp_jump(c, 0x87d5d7u); return;
}

void fn_0087d5d7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d5d7 RET */
}

void fn_0087d5d8(X86 *RECOMP_CTX c) {
    wr32(0xa36840u, (uint32_t)(0x881100u));  /* 0087d5d8 MOV dword ptr [0xa36840],0x881100 */
    c->eip = 0x87d5d8u; recomp_jump(c, 0x87d5e2u); return;
}

void fn_0087d5e2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d5e2 RET */
}

void fn_0087d5e3(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa383d8u;  /* 0087d5e3 MOV ECX,0xa383d8 */
    c->eip = 0x87d5e3u; recomp_jump(c, 0x87d5e8u); return;
}

void fn_0087d5e8(X86 *RECOMP_CTX c) {
L_0087d5e8: ;
    {   /* 0087d5e8 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d5e8u && t_ < 0x87d5eeu) {
        switch (t_) {
        case 0x87d5e8u: RECOMP_BACKEDGE(c); goto L_0087d5e8;
        default: break;
        }
        }
        c->eip = 0x87d5e8u; recomp_jump(c, t_); return;
    }
}

void fn_0087d5ee(X86 *RECOMP_CTX c) {
    wr32(0xa37608u, (uint32_t)(0x881100u));  /* 0087d5ee MOV dword ptr [0xa37608],0x881100 */
    c->eip = 0x87d5eeu; recomp_jump(c, 0x87d5f8u); return;
}

void fn_0087d5f8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d5f8 RET */
}

void fn_0087d5f9(X86 *RECOMP_CTX c) {
    wr32(0xa36ae0u, (uint32_t)(0x881100u));  /* 0087d5f9 MOV dword ptr [0xa36ae0],0x881100 */
    c->eip = 0x87d5f9u; recomp_jump(c, 0x87d603u); return;
}

void fn_0087d603(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d603 RET */
}

void fn_0087d604(X86 *RECOMP_CTX c) {
    wr32(0xa34c08u, (uint32_t)(0x881100u));  /* 0087d604 MOV dword ptr [0xa34c08],0x881100 */
    c->eip = 0x87d604u; recomp_jump(c, 0x87d60eu); return;
}

void fn_0087d60e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d60e RET */
}

void fn_0087d60f(X86 *RECOMP_CTX c) {
    wr32(0xa35778u, (uint32_t)(0x881100u));  /* 0087d60f MOV dword ptr [0xa35778],0x881100 */
    c->eip = 0x87d60fu; recomp_jump(c, 0x87d619u); return;
}

void fn_0087d619(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d619 RET */
}

void fn_0087d61a(X86 *RECOMP_CTX c) {
    wr32(0xa34010u, (uint32_t)(0x881100u));  /* 0087d61a MOV dword ptr [0xa34010],0x881100 */
    c->eip = 0x87d61au; recomp_jump(c, 0x87d624u); return;
}

void fn_0087d624(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d624 RET */
}

void fn_0087d625(X86 *RECOMP_CTX c) {
    wr32(0xa36f78u, (uint32_t)(0x881100u));  /* 0087d625 MOV dword ptr [0xa36f78],0x881100 */
    c->eip = 0x87d625u; recomp_jump(c, 0x87d62fu); return;
}

void fn_0087d62f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d62f RET */
}

void fn_0087d630(X86 *RECOMP_CTX c) {
    wr32(0xa34a08u, (uint32_t)(0x881100u));  /* 0087d630 MOV dword ptr [0xa34a08],0x881100 */
    c->eip = 0x87d630u; recomp_jump(c, 0x87d63au); return;
}

void fn_0087d63a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d63a RET */
}

void fn_0087d63b(X86 *RECOMP_CTX c) {
    wr32(0xa350b8u, (uint32_t)(0x881100u));  /* 0087d63b MOV dword ptr [0xa350b8],0x881100 */
    c->eip = 0x87d63bu; recomp_jump(c, 0x87d645u); return;
}

void fn_0087d645(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d645 RET */
}

void fn_0087d646(X86 *RECOMP_CTX c) {
    wr32(0xa37368u, (uint32_t)(0x881100u));  /* 0087d646 MOV dword ptr [0xa37368],0x881100 */
    c->eip = 0x87d646u; recomp_jump(c, 0x87d650u); return;
}

void fn_0087d650(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d650 RET */
}

void fn_0087d651(X86 *RECOMP_CTX c) {
    wr32(0xa344a8u, (uint32_t)(0x881100u));  /* 0087d651 MOV dword ptr [0xa344a8],0x881100 */
    c->eip = 0x87d651u; recomp_jump(c, 0x87d65bu); return;
}

void fn_0087d65b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d65b RET */
}

void fn_0087d65c(X86 *RECOMP_CTX c) {
    wr32(0xa33d70u, (uint32_t)(0x881100u));  /* 0087d65c MOV dword ptr [0xa33d70],0x881100 */
    c->eip = 0x87d65cu; recomp_jump(c, 0x87d666u); return;
}

void fn_0087d666(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d666 RET */
}

void fn_0087d667(X86 *RECOMP_CTX c) {
    wr32(0xa34960u, (uint32_t)(0x881100u));  /* 0087d667 MOV dword ptr [0xa34960],0x881100 */
    c->eip = 0x87d667u; recomp_jump(c, 0x87d671u); return;
}

void fn_0087d671(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d671 RET */
}

void fn_0087d672(X86 *RECOMP_CTX c) {
    wr32(0xa34d58u, (uint32_t)(0x881100u));  /* 0087d672 MOV dword ptr [0xa34d58],0x881100 */
    c->eip = 0x87d672u; recomp_jump(c, 0x87d67cu); return;
}

void fn_0087d67c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d67c RET */
}

void fn_0087d67d(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa3842cu;  /* 0087d67d MOV ECX,0xa3842c */
    c->eip = 0x87d67du; recomp_jump(c, 0x87d682u); return;
}

void fn_0087d682(X86 *RECOMP_CTX c) {
L_0087d682: ;
    {   /* 0087d682 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d682u && t_ < 0x87d688u) {
        switch (t_) {
        case 0x87d682u: RECOMP_BACKEDGE(c); goto L_0087d682;
        default: break;
        }
        }
        c->eip = 0x87d682u; recomp_jump(c, t_); return;
    }
}

void fn_0087d688(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa35370u;  /* 0087d688 MOV ECX,0xa35370 */
    c->eip = 0x87d688u; recomp_jump(c, 0x87d68du); return;
}

void fn_0087d68d(X86 *RECOMP_CTX c) {
    c->eip = 0x87d68du; recomp_jump(c, 0x68f7f8u); return;  /* 0087d68d JMP 0x68f7f8 */
}

void fn_0087d692(X86 *RECOMP_CTX c) {
    wr32(0xa358d0u, (uint32_t)(0x881100u));  /* 0087d692 MOV dword ptr [0xa358d0],0x881100 */
    c->eip = 0x87d692u; recomp_jump(c, 0x87d69cu); return;
}

void fn_0087d69c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d69c RET */
}

void fn_0087d69d(X86 *RECOMP_CTX c) {
    wr32(0xa34808u, (uint32_t)(0x881100u));  /* 0087d69d MOV dword ptr [0xa34808],0x881100 */
    c->eip = 0x87d69du; recomp_jump(c, 0x87d6a7u); return;
}

void fn_0087d6a7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d6a7 RET */
}

void fn_0087d6a8(X86 *RECOMP_CTX c) {
    wr32(0xa37e48u, (uint32_t)(0x881100u));  /* 0087d6a8 MOV dword ptr [0xa37e48],0x881100 */
    c->eip = 0x87d6a8u; recomp_jump(c, 0x87d6b2u); return;
}

void fn_0087d6b2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d6b2 RET */
}

void fn_0087d6b3(X86 *RECOMP_CTX c) {
    wr32(0xa356d0u, (uint32_t)(0x881100u));  /* 0087d6b3 MOV dword ptr [0xa356d0],0x881100 */
    c->eip = 0x87d6b3u; recomp_jump(c, 0x87d6bdu); return;
}

void fn_0087d6bd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d6bd RET */
}

void fn_0087d6be(X86 *RECOMP_CTX c) {
    wr32(0xa362f8u, (uint32_t)(0x881100u));  /* 0087d6be MOV dword ptr [0xa362f8],0x881100 */
    c->eip = 0x87d6beu; recomp_jump(c, 0x87d6c8u); return;
}

void fn_0087d6c8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d6c8 RET */
}

void fn_0087d6c9(X86 *RECOMP_CTX c) {
    wr32(0xa37f98u, (uint32_t)(0x881100u));  /* 0087d6c9 MOV dword ptr [0xa37f98],0x881100 */
    c->eip = 0x87d6c9u; recomp_jump(c, 0x87d6d3u); return;
}

void fn_0087d6d3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d6d3 RET */
}

void fn_0087d6d4(X86 *RECOMP_CTX c) {
    wr32(0xa348b0u, (uint32_t)(0x881100u));  /* 0087d6d4 MOV dword ptr [0xa348b0],0x881100 */
    c->eip = 0x87d6d4u; recomp_jump(c, 0x87d6deu); return;
}

void fn_0087d6de(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d6de RET */
}

void fn_0087d6df(X86 *RECOMP_CTX c) {
    wr32(0xa33c18u, (uint32_t)(0x881100u));  /* 0087d6df MOV dword ptr [0xa33c18],0x881100 */
    c->eip = 0x87d6dfu; recomp_jump(c, 0x87d6e9u); return;
}

void fn_0087d6e9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d6e9 RET */
}

void fn_0087d6ea(X86 *RECOMP_CTX c) {
    wr32(0xa35cf0u, (uint32_t)(0x881100u));  /* 0087d6ea MOV dword ptr [0xa35cf0],0x881100 */
    c->eip = 0x87d6eau; recomp_jump(c, 0x87d6f4u); return;
}

void fn_0087d6f4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d6f4 RET */
}

void fn_0087d6f5(X86 *RECOMP_CTX c) {
    wr32(0xa37820u, (uint32_t)(0x881100u));  /* 0087d6f5 MOV dword ptr [0xa37820],0x881100 */
    c->eip = 0x87d6f5u; recomp_jump(c, 0x87d6ffu); return;
}

void fn_0087d6ff(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d6ff RET */
}

void fn_0087d700(X86 *RECOMP_CTX c) {
    wr32(0xa376b8u, (uint32_t)(0x881100u));  /* 0087d700 MOV dword ptr [0xa376b8],0x881100 */
    c->eip = 0x87d700u; recomp_jump(c, 0x87d70au); return;
}

void fn_0087d70a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d70a RET */
}

void fn_0087d70b(X86 *RECOMP_CTX c) {
    wr32(0xa346a0u, (uint32_t)(0x881100u));  /* 0087d70b MOV dword ptr [0xa346a0],0x881100 */
    c->eip = 0x87d70bu; recomp_jump(c, 0x87d715u); return;
}

void fn_0087d715(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d715 RET */
}

void fn_0087d716(X86 *RECOMP_CTX c) {
    wr32(0xa37a38u, (uint32_t)(0x881100u));  /* 0087d716 MOV dword ptr [0xa37a38],0x881100 */
    c->eip = 0x87d716u; recomp_jump(c, 0x87d720u); return;
}

void fn_0087d720(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d720 RET */
}

void fn_0087d721(X86 *RECOMP_CTX c) {
    wr32(0xa35ef0u, (uint32_t)(0x881100u));  /* 0087d721 MOV dword ptr [0xa35ef0],0x881100 */
    c->eip = 0x87d721u; recomp_jump(c, 0x87d72bu); return;
}

void fn_0087d72b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d72b RET */
}

void fn_0087d72c(X86 *RECOMP_CTX c) {
    wr32(0xa368e8u, (uint32_t)(0x881100u));  /* 0087d72c MOV dword ptr [0xa368e8],0x881100 */
    c->eip = 0x87d72cu; recomp_jump(c, 0x87d736u); return;
}

void fn_0087d736(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d736 RET */
}

void fn_0087d737(X86 *RECOMP_CTX c) {
    wr32(0xa37b90u, (uint32_t)(0x881100u));  /* 0087d737 MOV dword ptr [0xa37b90],0x881100 */
    c->eip = 0x87d737u; recomp_jump(c, 0x87d741u); return;
}

void fn_0087d741(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d741 RET */
}

void fn_0087d742(X86 *RECOMP_CTX c) {
    wr32(0xa34400u, (uint32_t)(0x881100u));  /* 0087d742 MOV dword ptr [0xa34400],0x881100 */
    c->eip = 0x87d742u; recomp_jump(c, 0x87d74cu); return;
}

void fn_0087d74c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d74c RET */
}

void fn_0087d74d(X86 *RECOMP_CTX c) {
    wr32(0xa36058u, (uint32_t)(0x881100u));  /* 0087d74d MOV dword ptr [0xa36058],0x881100 */
    c->eip = 0x87d74du; recomp_jump(c, 0x87d757u); return;
}

void fn_0087d757(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d757 RET */
}

void fn_0087d758(X86 *RECOMP_CTX c) {
    wr32(0xa34160u, (uint32_t)(0x881100u));  /* 0087d758 MOV dword ptr [0xa34160],0x881100 */
    c->eip = 0x87d758u; recomp_jump(c, 0x87d762u); return;
}

void fn_0087d762(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d762 RET */
}

void fn_0087d763(X86 *RECOMP_CTX c) {
    wr32(0xa345f8u, (uint32_t)(0x881100u));  /* 0087d763 MOV dword ptr [0xa345f8],0x881100 */
    c->eip = 0x87d763u; recomp_jump(c, 0x87d76du); return;
}

void fn_0087d76d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d76d RET */
}

void fn_0087d76e(X86 *RECOMP_CTX c) {
    wr32(0xa36990u, (uint32_t)(0x881100u));  /* 0087d76e MOV dword ptr [0xa36990],0x881100 */
    c->eip = 0x87d76eu; recomp_jump(c, 0x87d778u); return;
}

void fn_0087d778(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d778 RET */
}

void fn_0087d779(X86 *RECOMP_CTX c) {
    wr32(0xa37410u, (uint32_t)(0x881100u));  /* 0087d779 MOV dword ptr [0xa37410],0x881100 */
    c->eip = 0x87d779u; recomp_jump(c, 0x87d783u); return;
}

void fn_0087d783(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d783 RET */
}

void fn_0087d784(X86 *RECOMP_CTX c) {
    wr32(0xa33ec0u, (uint32_t)(0x881100u));  /* 0087d784 MOV dword ptr [0xa33ec0],0x881100 */
    c->eip = 0x87d784u; recomp_jump(c, 0x87d78eu); return;
}

void fn_0087d78e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d78e RET */
}

void fn_0087d78f(X86 *RECOMP_CTX c) {
    wr32(0xa36b88u, (uint32_t)(0x881100u));  /* 0087d78f MOV dword ptr [0xa36b88],0x881100 */
    c->eip = 0x87d78fu; recomp_jump(c, 0x87d799u); return;
}

void fn_0087d799(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d799 RET */
}

void fn_0087d79a(X86 *RECOMP_CTX c) {
    wr32(0xa34b58u, (uint32_t)(0x881100u));  /* 0087d79a MOV dword ptr [0xa34b58],0x881100 */
    c->eip = 0x87d79au; recomp_jump(c, 0x87d7a4u); return;
}

void fn_0087d7a4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d7a4 RET */
}

void fn_0087d7a5(X86 *RECOMP_CTX c) {
    wr32(0xa36100u, (uint32_t)(0x881100u));  /* 0087d7a5 MOV dword ptr [0xa36100],0x881100 */
    c->eip = 0x87d7a5u; recomp_jump(c, 0x87d7afu); return;
}

void fn_0087d7af(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d7af RET */
}

void fn_0087d7b0(X86 *RECOMP_CTX c) {
    wr32(0xa36a38u, (uint32_t)(0x881100u));  /* 0087d7b0 MOV dword ptr [0xa36a38],0x881100 */
    c->eip = 0x87d7b0u; recomp_jump(c, 0x87d7bau); return;
}

void fn_0087d7ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d7ba RET */
}

void fn_0087d7bb(X86 *RECOMP_CTX c) {
    wr32(0xa33e18u, (uint32_t)(0x881100u));  /* 0087d7bb MOV dword ptr [0xa33e18],0x881100 */
    c->eip = 0x87d7bbu; recomp_jump(c, 0x87d7c5u); return;
}

void fn_0087d7c5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d7c5 RET */
}

void fn_0087d7c6(X86 *RECOMP_CTX c) {
    wr32(0xa35160u, (uint32_t)(0x881100u));  /* 0087d7c6 MOV dword ptr [0xa35160],0x881100 */
    c->eip = 0x87d7c6u; recomp_jump(c, 0x87d7d0u); return;
}

void fn_0087d7d0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d7d0 RET */
}

void fn_0087d7d1(X86 *RECOMP_CTX c) {
    wr32(0xa35a38u, (uint32_t)(0x881100u));  /* 0087d7d1 MOV dword ptr [0xa35a38],0x881100 */
    c->eip = 0x87d7d1u; recomp_jump(c, 0x87d7dbu); return;
}

void fn_0087d7db(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d7db RET */
}

void fn_0087d7dc(X86 *RECOMP_CTX c) {
    wr32(0xa35c48u, (uint32_t)(0x881100u));  /* 0087d7dc MOV dword ptr [0xa35c48],0x881100 */
    c->eip = 0x87d7dcu; recomp_jump(c, 0x87d7e6u); return;
}

void fn_0087d7e6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d7e6 RET */
}

void fn_0087d7e7(X86 *RECOMP_CTX c) {
    wr32(0xa35628u, (uint32_t)(0x881100u));  /* 0087d7e7 MOV dword ptr [0xa35628],0x881100 */
    c->eip = 0x87d7e7u; recomp_jump(c, 0x87d7f1u); return;
}

void fn_0087d7f1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d7f1 RET */
}

void fn_0087d7f2(X86 *RECOMP_CTX c) {
    wr32(0xa36250u, (uint32_t)(0x881100u));  /* 0087d7f2 MOV dword ptr [0xa36250],0x881100 */
    c->eip = 0x87d7f2u; recomp_jump(c, 0x87d7fcu); return;
}

void fn_0087d7fc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d7fc RET */
}

void fn_0087d7fd(X86 *RECOMP_CTX c) {
    wr32(0xa35ae0u, (uint32_t)(0x881100u));  /* 0087d7fd MOV dword ptr [0xa35ae0],0x881100 */
    c->eip = 0x87d7fdu; recomp_jump(c, 0x87d807u); return;
}

void fn_0087d807(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d807 RET */
}

void fn_0087d808(X86 *RECOMP_CTX c) {
    wr32(0xa352c8u, (uint32_t)(0x881100u));  /* 0087d808 MOV dword ptr [0xa352c8],0x881100 */
    c->eip = 0x87d808u; recomp_jump(c, 0x87d812u); return;
}

void fn_0087d812(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d812 RET */
}

void fn_0087d813(X86 *RECOMP_CTX c) {
    wr32(0xa36cd8u, (uint32_t)(0x881100u));  /* 0087d813 MOV dword ptr [0xa36cd8],0x881100 */
    c->eip = 0x87d813u; recomp_jump(c, 0x87d81du); return;
}

void fn_0087d81d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d81d RET */
}

void fn_0087d81e(X86 *RECOMP_CTX c) {
    wr32(0xa37ef0u, (uint32_t)(0x881100u));  /* 0087d81e MOV dword ptr [0xa37ef0],0x881100 */
    c->eip = 0x87d81eu; recomp_jump(c, 0x87d828u); return;
}

void fn_0087d828(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d828 RET */
}

void fn_0087d829(X86 *RECOMP_CTX c) {
    wr32(0xa374b8u, (uint32_t)(0x881100u));  /* 0087d829 MOV dword ptr [0xa374b8],0x881100 */
    c->eip = 0x87d829u; recomp_jump(c, 0x87d833u); return;
}

void fn_0087d833(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d833 RET */
}

void fn_0087d834(X86 *RECOMP_CTX c) {
    wr32(0xa361a8u, (uint32_t)(0x881100u));  /* 0087d834 MOV dword ptr [0xa361a8],0x881100 */
    c->eip = 0x87d834u; recomp_jump(c, 0x87d83eu); return;
}

void fn_0087d83e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d83e RET */
}

void fn_0087d83f(X86 *RECOMP_CTX c) {
    wr32(0xa37ce0u, (uint32_t)(0x881100u));  /* 0087d83f MOV dword ptr [0xa37ce0],0x881100 */
    c->eip = 0x87d83fu; recomp_jump(c, 0x87d849u); return;
}

void fn_0087d849(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d849 RET */
}

void fn_0087d84a(X86 *RECOMP_CTX c) {
    wr32(0xa35da0u, (uint32_t)(0x881100u));  /* 0087d84a MOV dword ptr [0xa35da0],0x881100 */
    c->eip = 0x87d84au; recomp_jump(c, 0x87d854u); return;
}

void fn_0087d854(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d854 RET */
}

void fn_0087d855(X86 *RECOMP_CTX c) {
    wr32(0xa36598u, (uint32_t)(0x881100u));  /* 0087d855 MOV dword ptr [0xa36598],0x881100 */
    c->eip = 0x87d855u; recomp_jump(c, 0x87d85fu); return;
}

void fn_0087d85f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d85f RET */
}

void fn_0087d860(X86 *RECOMP_CTX c) {
    wr32(0xa36790u, (uint32_t)(0x881100u));  /* 0087d860 MOV dword ptr [0xa36790],0x881100 */
    c->eip = 0x87d860u; recomp_jump(c, 0x87d86au); return;
}

void fn_0087d86a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d86a RET */
}

void fn_0087d86b(X86 *RECOMP_CTX c) {
    wr32(0xa342b0u, (uint32_t)(0x881100u));  /* 0087d86b MOV dword ptr [0xa342b0],0x881100 */
    c->eip = 0x87d86bu; recomp_jump(c, 0x87d875u); return;
}

void fn_0087d875(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d875 RET */
}

void fn_0087d876(X86 *RECOMP_CTX c) {
    wr32(0xa37560u, (uint32_t)(0x881100u));  /* 0087d876 MOV dword ptr [0xa37560],0x881100 */
    c->eip = 0x87d876u; recomp_jump(c, 0x87d880u); return;
}

void fn_0087d880(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d880 RET */
}

void fn_0087d881(X86 *RECOMP_CTX c) {
    wr32(0xa33f68u, (uint32_t)(0x881100u));  /* 0087d881 MOV dword ptr [0xa33f68],0x881100 */
    c->eip = 0x87d881u; recomp_jump(c, 0x87d88bu); return;
}
