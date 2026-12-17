#include "x86.h"
#include "intrinsics.h"
void fn_00507bf2(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00507bf2 MOV EDI,EAX */
    c->eip = 0x507bf2u; recomp_jump(c, 0x507bf4u); return;
}

void fn_00507bf4(X86 *RECOMP_CTX c) {
    {   /* 00507bf4 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507bf4u; recomp_jump(c, 0x507bf6u); return;
}

void fn_00507bf6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x507bf6u; recomp_jump(c, 0x507bffu); return; }  /* 00507bf6 JNE 0x507bff */
    c->eip = 0x507bf6u; recomp_jump(c, 0x507bf8u); return;
}

void fn_00507bf8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507bf8 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507bf8u; recomp_jump(c, 0x507bfau); return;
}

void fn_00507bfa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507bfa MOV ECX,ESI */
    c->eip = 0x507bfau; recomp_jump(c, 0x507bfcu); return;
}

void fn_00507bfc(X86 *RECOMP_CTX c) {
    {   /* 00507bfc CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507bffu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507bfcu; recomp_jump(c, 0x507bffu); return;
}

void fn_00507bff(X86 *RECOMP_CTX c) {
    {   /* 00507bff POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507bffu; recomp_jump(c, 0x507c00u); return;
}

void fn_00507c00(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00507c00 MOV EAX,EDI */
    c->eip = 0x507c00u; recomp_jump(c, 0x507c02u); return;
}

void fn_00507c02(X86 *RECOMP_CTX c) {
    {   /* 00507c02 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507c02u; recomp_jump(c, 0x507c03u); return;
}

void fn_00507c03(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507c03 RET */
}

void fn_00507c04(X86 *RECOMP_CTX c) {
    {   /* 00507c04 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507c04u; recomp_jump(c, 0x507c06u); return;
}

void fn_00507c06(X86 *RECOMP_CTX c) {
    {   /* 00507c06 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507c06u; recomp_jump(c, 0x507c07u); return;
}

void fn_00507c07(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00507c07 MOV EDI,ECX */
    c->eip = 0x507c07u; recomp_jump(c, 0x507c09u); return;
}

void fn_00507c09(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507c09u; recomp_jump(c, 0x507c0fu); return; }  /* 00507c09 JE 0x507c0f */
    c->eip = 0x507c09u; recomp_jump(c, 0x507c0bu); return;
}

void fn_00507c0b(X86 *RECOMP_CTX c) {
    {   /* 00507c0b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507c0bu; recomp_jump(c, 0x507c0du); return;
}

void fn_00507c0d(X86 *RECOMP_CTX c) {
    {   /* 00507c0d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507c0du; recomp_jump(c, 0x507c0eu); return;
}

void fn_00507c0e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507c0e RET */
}

void fn_00507c0f(X86 *RECOMP_CTX c) {
    {   /* 00507c0f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507c0fu; recomp_jump(c, 0x507c10u); return;
}

void fn_00507c10(X86 *RECOMP_CTX c) {
    {   /* 00507c10 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507c10u; recomp_jump(c, 0x507c12u); return;
}

void fn_00507c12(X86 *RECOMP_CTX c) {
    {   /* 00507c12 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507c17u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x507c12u; recomp_jump(c, 0x507c17u); return;
}

void fn_00507c17(X86 *RECOMP_CTX c) {
    {   /* 00507c17 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507c17u; recomp_jump(c, 0x507c19u); return;
}

void fn_00507c19(X86 *RECOMP_CTX c) {
    {   /* 00507c19 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507c19u; recomp_jump(c, 0x507c1au); return;
}

void fn_00507c1a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507c1au; recomp_jump(c, 0x507c27u); return; }  /* 00507c1a JE 0x507c27 */
    c->eip = 0x507c1au; recomp_jump(c, 0x507c1cu); return;
}

void fn_00507c1c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507c1c MOV ECX,EAX */
    c->eip = 0x507c1cu; recomp_jump(c, 0x507c1eu); return;
}

void fn_00507c1e(X86 *RECOMP_CTX c) {
    {   /* 00507c1e CALL 0x61a0d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507c23u);
        recomp_call(c, 0x61a0d0u);
    }
    c->eip = 0x507c1eu; recomp_jump(c, 0x507c23u); return;
}

void fn_00507c23(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00507c23 MOV ESI,EAX */
    c->eip = 0x507c23u; recomp_jump(c, 0x507c25u); return;
}

void fn_00507c25(X86 *RECOMP_CTX c) {
    c->eip = 0x507c25u; recomp_jump(c, 0x507c29u); return;  /* 00507c25 JMP 0x507c29 */
}

void fn_00507c27(X86 *RECOMP_CTX c) {
    {   /* 00507c27 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507c27u; recomp_jump(c, 0x507c29u); return;
}

void fn_00507c29(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507c29 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507c29u; recomp_jump(c, 0x507c2bu); return;
}

void fn_00507c2b(X86 *RECOMP_CTX c) {
    {   /* 00507c2b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507c2bu; recomp_jump(c, 0x507c2cu); return;
}

void fn_00507c2c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507c2c MOV ECX,ESI */
    c->eip = 0x507c2cu; recomp_jump(c, 0x507c2eu); return;
}

void fn_00507c2e(X86 *RECOMP_CTX c) {
    {   /* 00507c2e CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x507c31u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507c2eu; recomp_jump(c, 0x507c31u); return;
}

void fn_00507c31(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00507c31 MOV EDI,EAX */
    c->eip = 0x507c31u; recomp_jump(c, 0x507c33u); return;
}

void fn_00507c33(X86 *RECOMP_CTX c) {
    {   /* 00507c33 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507c33u; recomp_jump(c, 0x507c35u); return;
}

void fn_00507c35(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x507c35u; recomp_jump(c, 0x507c3eu); return; }  /* 00507c35 JNE 0x507c3e */
    c->eip = 0x507c35u; recomp_jump(c, 0x507c37u); return;
}

void fn_00507c37(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507c37 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507c37u; recomp_jump(c, 0x507c39u); return;
}

void fn_00507c39(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507c39 MOV ECX,ESI */
    c->eip = 0x507c39u; recomp_jump(c, 0x507c3bu); return;
}

void fn_00507c3b(X86 *RECOMP_CTX c) {
    {   /* 00507c3b CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507c3eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507c3bu; recomp_jump(c, 0x507c3eu); return;
}

void fn_00507c3e(X86 *RECOMP_CTX c) {
    {   /* 00507c3e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507c3eu; recomp_jump(c, 0x507c3fu); return;
}

void fn_00507c3f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00507c3f MOV EAX,EDI */
    c->eip = 0x507c3fu; recomp_jump(c, 0x507c41u); return;
}

void fn_00507c41(X86 *RECOMP_CTX c) {
    {   /* 00507c41 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507c41u; recomp_jump(c, 0x507c42u); return;
}

void fn_00507c42(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507c42 RET */
}

void fn_00507c43(X86 *RECOMP_CTX c) {
    {   /* 00507c43 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507c43u; recomp_jump(c, 0x507c45u); return;
}

void fn_00507c45(X86 *RECOMP_CTX c) {
    {   /* 00507c45 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507c45u; recomp_jump(c, 0x507c46u); return;
}

void fn_00507c46(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00507c46 MOV EDI,ECX */
    c->eip = 0x507c46u; recomp_jump(c, 0x507c48u); return;
}

void fn_00507c48(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507c48u; recomp_jump(c, 0x507c4eu); return; }  /* 00507c48 JE 0x507c4e */
    c->eip = 0x507c48u; recomp_jump(c, 0x507c4au); return;
}

void fn_00507c4a(X86 *RECOMP_CTX c) {
    {   /* 00507c4a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507c4au; recomp_jump(c, 0x507c4cu); return;
}

void fn_00507c4c(X86 *RECOMP_CTX c) {
    {   /* 00507c4c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507c4cu; recomp_jump(c, 0x507c4du); return;
}

void fn_00507c4d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507c4d RET */
}

void fn_00507c4e(X86 *RECOMP_CTX c) {
    {   /* 00507c4e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507c4eu; recomp_jump(c, 0x507c4fu); return;
}

void fn_00507c4f(X86 *RECOMP_CTX c) {
    {   /* 00507c4f PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507c4fu; recomp_jump(c, 0x507c51u); return;
}

void fn_00507c51(X86 *RECOMP_CTX c) {
    {   /* 00507c51 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507c56u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x507c51u; recomp_jump(c, 0x507c56u); return;
}

void fn_00507c56(X86 *RECOMP_CTX c) {
    {   /* 00507c56 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507c56u; recomp_jump(c, 0x507c58u); return;
}

void fn_00507c58(X86 *RECOMP_CTX c) {
    {   /* 00507c58 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507c58u; recomp_jump(c, 0x507c59u); return;
}

void fn_00507c59(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507c59u; recomp_jump(c, 0x507c66u); return; }  /* 00507c59 JE 0x507c66 */
    c->eip = 0x507c59u; recomp_jump(c, 0x507c5bu); return;
}

void fn_00507c5b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507c5b MOV ECX,EAX */
    c->eip = 0x507c5bu; recomp_jump(c, 0x507c5du); return;
}

void fn_00507c5d(X86 *RECOMP_CTX c) {
    {   /* 00507c5d CALL 0x61a610 */
        c->r[4] -= 4; wr32(c->r[4], 0x507c62u);
        recomp_call(c, 0x61a610u);
    }
    c->eip = 0x507c5du; recomp_jump(c, 0x507c62u); return;
}

void fn_00507c62(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00507c62 MOV ESI,EAX */
    c->eip = 0x507c62u; recomp_jump(c, 0x507c64u); return;
}

void fn_00507c64(X86 *RECOMP_CTX c) {
    c->eip = 0x507c64u; recomp_jump(c, 0x507c68u); return;  /* 00507c64 JMP 0x507c68 */
}

void fn_00507c66(X86 *RECOMP_CTX c) {
    {   /* 00507c66 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507c66u; recomp_jump(c, 0x507c68u); return;
}

void fn_00507c68(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507c68 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507c68u; recomp_jump(c, 0x507c6au); return;
}

void fn_00507c6a(X86 *RECOMP_CTX c) {
    {   /* 00507c6a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507c6au; recomp_jump(c, 0x507c6bu); return;
}

void fn_00507c6b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507c6b MOV ECX,ESI */
    c->eip = 0x507c6bu; recomp_jump(c, 0x507c6du); return;
}

void fn_00507c6d(X86 *RECOMP_CTX c) {
    {   /* 00507c6d CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x507c70u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507c6du; recomp_jump(c, 0x507c70u); return;
}

void fn_00507c70(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00507c70 MOV EDI,EAX */
    c->eip = 0x507c70u; recomp_jump(c, 0x507c72u); return;
}

void fn_00507c72(X86 *RECOMP_CTX c) {
    {   /* 00507c72 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507c72u; recomp_jump(c, 0x507c74u); return;
}

void fn_00507c74(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x507c74u; recomp_jump(c, 0x507c7du); return; }  /* 00507c74 JNE 0x507c7d */
    c->eip = 0x507c74u; recomp_jump(c, 0x507c76u); return;
}

void fn_00507c76(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507c76 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507c76u; recomp_jump(c, 0x507c78u); return;
}

void fn_00507c78(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507c78 MOV ECX,ESI */
    c->eip = 0x507c78u; recomp_jump(c, 0x507c7au); return;
}

void fn_00507c7a(X86 *RECOMP_CTX c) {
    {   /* 00507c7a CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507c7du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507c7au; recomp_jump(c, 0x507c7du); return;
}

void fn_00507c7d(X86 *RECOMP_CTX c) {
    {   /* 00507c7d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507c7du; recomp_jump(c, 0x507c7eu); return;
}

void fn_00507c7e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00507c7e MOV EAX,EDI */
    c->eip = 0x507c7eu; recomp_jump(c, 0x507c80u); return;
}

void fn_00507c80(X86 *RECOMP_CTX c) {
    {   /* 00507c80 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507c80u; recomp_jump(c, 0x507c81u); return;
}

void fn_00507c81(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507c81 RET */
}

void fn_00507c82(X86 *RECOMP_CTX c) {
    {   /* 00507c82 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507c82u; recomp_jump(c, 0x507c84u); return;
}

void fn_00507c84(X86 *RECOMP_CTX c) {
    {   /* 00507c84 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507c84u; recomp_jump(c, 0x507c85u); return;
}

void fn_00507c85(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00507c85 MOV EDI,ECX */
    c->eip = 0x507c85u; recomp_jump(c, 0x507c87u); return;
}

void fn_00507c87(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507c87u; recomp_jump(c, 0x507c8du); return; }  /* 00507c87 JE 0x507c8d */
    c->eip = 0x507c87u; recomp_jump(c, 0x507c89u); return;
}

void fn_00507c89(X86 *RECOMP_CTX c) {
    {   /* 00507c89 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507c89u; recomp_jump(c, 0x507c8bu); return;
}

void fn_00507c8b(X86 *RECOMP_CTX c) {
    {   /* 00507c8b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507c8bu; recomp_jump(c, 0x507c8cu); return;
}

void fn_00507c8c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507c8c RET */
}

void fn_00507c8d(X86 *RECOMP_CTX c) {
    {   /* 00507c8d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507c8du; recomp_jump(c, 0x507c8eu); return;
}

void fn_00507c8e(X86 *RECOMP_CTX c) {
    {   /* 00507c8e PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507c8eu; recomp_jump(c, 0x507c90u); return;
}

void fn_00507c90(X86 *RECOMP_CTX c) {
    {   /* 00507c90 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507c95u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x507c90u; recomp_jump(c, 0x507c95u); return;
}

void fn_00507c95(X86 *RECOMP_CTX c) {
    {   /* 00507c95 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507c95u; recomp_jump(c, 0x507c97u); return;
}

void fn_00507c97(X86 *RECOMP_CTX c) {
    {   /* 00507c97 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507c97u; recomp_jump(c, 0x507c98u); return;
}

void fn_00507c98(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507c98u; recomp_jump(c, 0x507ca5u); return; }  /* 00507c98 JE 0x507ca5 */
    c->eip = 0x507c98u; recomp_jump(c, 0x507c9au); return;
}

void fn_00507c9a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507c9a MOV ECX,EAX */
    c->eip = 0x507c9au; recomp_jump(c, 0x507c9cu); return;
}

void fn_00507c9c(X86 *RECOMP_CTX c) {
    {   /* 00507c9c CALL 0x61afb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507ca1u);
        recomp_call(c, 0x61afb0u);
    }
    c->eip = 0x507c9cu; recomp_jump(c, 0x507ca1u); return;
}

void fn_00507ca1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00507ca1 MOV ESI,EAX */
    c->eip = 0x507ca1u; recomp_jump(c, 0x507ca3u); return;
}

void fn_00507ca3(X86 *RECOMP_CTX c) {
    c->eip = 0x507ca3u; recomp_jump(c, 0x507ca7u); return;  /* 00507ca3 JMP 0x507ca7 */
}

void fn_00507ca5(X86 *RECOMP_CTX c) {
    {   /* 00507ca5 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507ca5u; recomp_jump(c, 0x507ca7u); return;
}

void fn_00507ca7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507ca7 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507ca7u; recomp_jump(c, 0x507ca9u); return;
}

void fn_00507ca9(X86 *RECOMP_CTX c) {
    {   /* 00507ca9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507ca9u; recomp_jump(c, 0x507caau); return;
}

void fn_00507caa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507caa MOV ECX,ESI */
    c->eip = 0x507caau; recomp_jump(c, 0x507cacu); return;
}

void fn_00507cac(X86 *RECOMP_CTX c) {
    {   /* 00507cac CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x507cafu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507cacu; recomp_jump(c, 0x507cafu); return;
}

void fn_00507caf(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00507caf MOV EDI,EAX */
    c->eip = 0x507cafu; recomp_jump(c, 0x507cb1u); return;
}

void fn_00507cb1(X86 *RECOMP_CTX c) {
    {   /* 00507cb1 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507cb1u; recomp_jump(c, 0x507cb3u); return;
}

void fn_00507cb3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x507cb3u; recomp_jump(c, 0x507cbcu); return; }  /* 00507cb3 JNE 0x507cbc */
    c->eip = 0x507cb3u; recomp_jump(c, 0x507cb5u); return;
}

void fn_00507cb5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507cb5 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507cb5u; recomp_jump(c, 0x507cb7u); return;
}

void fn_00507cb7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507cb7 MOV ECX,ESI */
    c->eip = 0x507cb7u; recomp_jump(c, 0x507cb9u); return;
}

void fn_00507cb9(X86 *RECOMP_CTX c) {
    {   /* 00507cb9 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507cbcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507cb9u; recomp_jump(c, 0x507cbcu); return;
}

void fn_00507cbc(X86 *RECOMP_CTX c) {
    {   /* 00507cbc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507cbcu; recomp_jump(c, 0x507cbdu); return;
}

void fn_00507cbd(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00507cbd MOV EAX,EDI */
    c->eip = 0x507cbdu; recomp_jump(c, 0x507cbfu); return;
}

void fn_00507cbf(X86 *RECOMP_CTX c) {
    {   /* 00507cbf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507cbfu; recomp_jump(c, 0x507cc0u); return;
}

void fn_00507cc0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507cc0 RET */
}

void fn_00507cc1(X86 *RECOMP_CTX c) {
    {   /* 00507cc1 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507cc1u; recomp_jump(c, 0x507cc3u); return;
}

void fn_00507cc3(X86 *RECOMP_CTX c) {
    {   /* 00507cc3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507cc3u; recomp_jump(c, 0x507cc4u); return;
}

void fn_00507cc4(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00507cc4 MOV EDI,ECX */
    c->eip = 0x507cc4u; recomp_jump(c, 0x507cc6u); return;
}

void fn_00507cc6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507cc6u; recomp_jump(c, 0x507cccu); return; }  /* 00507cc6 JE 0x507ccc */
    c->eip = 0x507cc6u; recomp_jump(c, 0x507cc8u); return;
}

void fn_00507cc8(X86 *RECOMP_CTX c) {
    {   /* 00507cc8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507cc8u; recomp_jump(c, 0x507ccau); return;
}

void fn_00507cca(X86 *RECOMP_CTX c) {
    {   /* 00507cca POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507ccau; recomp_jump(c, 0x507ccbu); return;
}

void fn_00507ccb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507ccb RET */
}

void fn_00507ccc(X86 *RECOMP_CTX c) {
    {   /* 00507ccc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507cccu; recomp_jump(c, 0x507ccdu); return;
}

void fn_00507ccd(X86 *RECOMP_CTX c) {
    {   /* 00507ccd PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507ccdu; recomp_jump(c, 0x507ccfu); return;
}

void fn_00507ccf(X86 *RECOMP_CTX c) {
    {   /* 00507ccf CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507cd4u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x507ccfu; recomp_jump(c, 0x507cd4u); return;
}

void fn_00507cd4(X86 *RECOMP_CTX c) {
    {   /* 00507cd4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507cd4u; recomp_jump(c, 0x507cd6u); return;
}

void fn_00507cd6(X86 *RECOMP_CTX c) {
    {   /* 00507cd6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507cd6u; recomp_jump(c, 0x507cd7u); return;
}

void fn_00507cd7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507cd7u; recomp_jump(c, 0x507ce4u); return; }  /* 00507cd7 JE 0x507ce4 */
    c->eip = 0x507cd7u; recomp_jump(c, 0x507cd9u); return;
}

void fn_00507cd9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507cd9 MOV ECX,EAX */
    c->eip = 0x507cd9u; recomp_jump(c, 0x507cdbu); return;
}

void fn_00507cdb(X86 *RECOMP_CTX c) {
    {   /* 00507cdb CALL 0x61b3b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507ce0u);
        recomp_call(c, 0x61b3b0u);
    }
    c->eip = 0x507cdbu; recomp_jump(c, 0x507ce0u); return;
}

void fn_00507ce0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00507ce0 MOV ESI,EAX */
    c->eip = 0x507ce0u; recomp_jump(c, 0x507ce2u); return;
}

void fn_00507ce2(X86 *RECOMP_CTX c) {
    c->eip = 0x507ce2u; recomp_jump(c, 0x507ce6u); return;  /* 00507ce2 JMP 0x507ce6 */
}

void fn_00507ce4(X86 *RECOMP_CTX c) {
    {   /* 00507ce4 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507ce4u; recomp_jump(c, 0x507ce6u); return;
}

void fn_00507ce6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507ce6 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507ce6u; recomp_jump(c, 0x507ce8u); return;
}

void fn_00507ce8(X86 *RECOMP_CTX c) {
    {   /* 00507ce8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507ce8u; recomp_jump(c, 0x507ce9u); return;
}

void fn_00507ce9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507ce9 MOV ECX,ESI */
    c->eip = 0x507ce9u; recomp_jump(c, 0x507cebu); return;
}

void fn_00507ceb(X86 *RECOMP_CTX c) {
    {   /* 00507ceb CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x507ceeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507cebu; recomp_jump(c, 0x507ceeu); return;
}

void fn_00507cee(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00507cee MOV EDI,EAX */
    c->eip = 0x507ceeu; recomp_jump(c, 0x507cf0u); return;
}

void fn_00507cf0(X86 *RECOMP_CTX c) {
    {   /* 00507cf0 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507cf0u; recomp_jump(c, 0x507cf2u); return;
}

void fn_00507cf2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x507cf2u; recomp_jump(c, 0x507cfbu); return; }  /* 00507cf2 JNE 0x507cfb */
    c->eip = 0x507cf2u; recomp_jump(c, 0x507cf4u); return;
}

void fn_00507cf4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507cf4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507cf4u; recomp_jump(c, 0x507cf6u); return;
}

void fn_00507cf6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507cf6 MOV ECX,ESI */
    c->eip = 0x507cf6u; recomp_jump(c, 0x507cf8u); return;
}

void fn_00507cf8(X86 *RECOMP_CTX c) {
    {   /* 00507cf8 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507cfbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507cf8u; recomp_jump(c, 0x507cfbu); return;
}

void fn_00507cfb(X86 *RECOMP_CTX c) {
    {   /* 00507cfb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507cfbu; recomp_jump(c, 0x507cfcu); return;
}

void fn_00507cfc(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00507cfc MOV EAX,EDI */
    c->eip = 0x507cfcu; recomp_jump(c, 0x507cfeu); return;
}

void fn_00507cfe(X86 *RECOMP_CTX c) {
    {   /* 00507cfe POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507cfeu; recomp_jump(c, 0x507cffu); return;
}

void fn_00507cff(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507cff RET */
}

void fn_00507d00(X86 *RECOMP_CTX c) {
    {   /* 00507d00 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507d00u; recomp_jump(c, 0x507d02u); return;
}

void fn_00507d02(X86 *RECOMP_CTX c) {
    {   /* 00507d02 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507d02u; recomp_jump(c, 0x507d03u); return;
}

void fn_00507d03(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00507d03 MOV EDI,ECX */
    c->eip = 0x507d03u; recomp_jump(c, 0x507d05u); return;
}

void fn_00507d05(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507d05u; recomp_jump(c, 0x507d0bu); return; }  /* 00507d05 JE 0x507d0b */
    c->eip = 0x507d05u; recomp_jump(c, 0x507d07u); return;
}

void fn_00507d07(X86 *RECOMP_CTX c) {
    {   /* 00507d07 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507d07u; recomp_jump(c, 0x507d09u); return;
}

void fn_00507d09(X86 *RECOMP_CTX c) {
    {   /* 00507d09 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507d09u; recomp_jump(c, 0x507d0au); return;
}

void fn_00507d0a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507d0a RET */
}

void fn_00507d0b(X86 *RECOMP_CTX c) {
    {   /* 00507d0b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507d0bu; recomp_jump(c, 0x507d0cu); return;
}

void fn_00507d0c(X86 *RECOMP_CTX c) {
    {   /* 00507d0c PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507d0cu; recomp_jump(c, 0x507d0eu); return;
}

void fn_00507d0e(X86 *RECOMP_CTX c) {
    {   /* 00507d0e CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507d13u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x507d0eu; recomp_jump(c, 0x507d13u); return;
}

void fn_00507d13(X86 *RECOMP_CTX c) {
    {   /* 00507d13 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507d13u; recomp_jump(c, 0x507d15u); return;
}

void fn_00507d15(X86 *RECOMP_CTX c) {
    {   /* 00507d15 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507d15u; recomp_jump(c, 0x507d16u); return;
}

void fn_00507d16(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507d16u; recomp_jump(c, 0x507d23u); return; }  /* 00507d16 JE 0x507d23 */
    c->eip = 0x507d16u; recomp_jump(c, 0x507d18u); return;
}

void fn_00507d18(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507d18 MOV ECX,EAX */
    c->eip = 0x507d18u; recomp_jump(c, 0x507d1au); return;
}

void fn_00507d1a(X86 *RECOMP_CTX c) {
    {   /* 00507d1a CALL 0x61be70 */
        c->r[4] -= 4; wr32(c->r[4], 0x507d1fu);
        recomp_call(c, 0x61be70u);
    }
    c->eip = 0x507d1au; recomp_jump(c, 0x507d1fu); return;
}

void fn_00507d1f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00507d1f MOV ESI,EAX */
    c->eip = 0x507d1fu; recomp_jump(c, 0x507d21u); return;
}

void fn_00507d21(X86 *RECOMP_CTX c) {
    c->eip = 0x507d21u; recomp_jump(c, 0x507d25u); return;  /* 00507d21 JMP 0x507d25 */
}

void fn_00507d23(X86 *RECOMP_CTX c) {
    {   /* 00507d23 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507d23u; recomp_jump(c, 0x507d25u); return;
}

void fn_00507d25(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507d25 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507d25u; recomp_jump(c, 0x507d27u); return;
}

void fn_00507d27(X86 *RECOMP_CTX c) {
    {   /* 00507d27 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507d27u; recomp_jump(c, 0x507d28u); return;
}

void fn_00507d28(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507d28 MOV ECX,ESI */
    c->eip = 0x507d28u; recomp_jump(c, 0x507d2au); return;
}

void fn_00507d2a(X86 *RECOMP_CTX c) {
    {   /* 00507d2a CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x507d2du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507d2au; recomp_jump(c, 0x507d2du); return;
}

void fn_00507d2d(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00507d2d MOV EDI,EAX */
    c->eip = 0x507d2du; recomp_jump(c, 0x507d2fu); return;
}

void fn_00507d2f(X86 *RECOMP_CTX c) {
    {   /* 00507d2f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507d2fu; recomp_jump(c, 0x507d31u); return;
}

void fn_00507d31(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x507d31u; recomp_jump(c, 0x507d3au); return; }  /* 00507d31 JNE 0x507d3a */
    c->eip = 0x507d31u; recomp_jump(c, 0x507d33u); return;
}

void fn_00507d33(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507d33 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507d33u; recomp_jump(c, 0x507d35u); return;
}

void fn_00507d35(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507d35 MOV ECX,ESI */
    c->eip = 0x507d35u; recomp_jump(c, 0x507d37u); return;
}

void fn_00507d37(X86 *RECOMP_CTX c) {
    {   /* 00507d37 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507d3au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507d37u; recomp_jump(c, 0x507d3au); return;
}

void fn_00507d3a(X86 *RECOMP_CTX c) {
    {   /* 00507d3a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507d3au; recomp_jump(c, 0x507d3bu); return;
}

void fn_00507d3b(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00507d3b MOV EAX,EDI */
    c->eip = 0x507d3bu; recomp_jump(c, 0x507d3du); return;
}

void fn_00507d3d(X86 *RECOMP_CTX c) {
    {   /* 00507d3d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507d3du; recomp_jump(c, 0x507d3eu); return;
}

void fn_00507d3e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507d3e RET */
}

void fn_00507d3f(X86 *RECOMP_CTX c) {
    {   /* 00507d3f TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507d3fu; recomp_jump(c, 0x507d41u); return;
}

void fn_00507d41(X86 *RECOMP_CTX c) {
    {   /* 00507d41 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507d41u; recomp_jump(c, 0x507d42u); return;
}

void fn_00507d42(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00507d42 MOV EDI,ECX */
    c->eip = 0x507d42u; recomp_jump(c, 0x507d44u); return;
}

void fn_00507d44(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507d44u; recomp_jump(c, 0x507d4au); return; }  /* 00507d44 JE 0x507d4a */
    c->eip = 0x507d44u; recomp_jump(c, 0x507d46u); return;
}

void fn_00507d46(X86 *RECOMP_CTX c) {
    {   /* 00507d46 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507d46u; recomp_jump(c, 0x507d48u); return;
}

void fn_00507d48(X86 *RECOMP_CTX c) {
    {   /* 00507d48 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507d48u; recomp_jump(c, 0x507d49u); return;
}

void fn_00507d49(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507d49 RET */
}

void fn_00507d4a(X86 *RECOMP_CTX c) {
    {   /* 00507d4a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507d4au; recomp_jump(c, 0x507d4bu); return;
}

void fn_00507d4b(X86 *RECOMP_CTX c) {
    {   /* 00507d4b PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507d4bu; recomp_jump(c, 0x507d4du); return;
}

void fn_00507d4d(X86 *RECOMP_CTX c) {
    {   /* 00507d4d CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507d52u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x507d4du; recomp_jump(c, 0x507d52u); return;
}

void fn_00507d52(X86 *RECOMP_CTX c) {
    {   /* 00507d52 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507d52u; recomp_jump(c, 0x507d54u); return;
}

void fn_00507d54(X86 *RECOMP_CTX c) {
    {   /* 00507d54 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507d54u; recomp_jump(c, 0x507d55u); return;
}

void fn_00507d55(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507d55u; recomp_jump(c, 0x507d62u); return; }  /* 00507d55 JE 0x507d62 */
    c->eip = 0x507d55u; recomp_jump(c, 0x507d57u); return;
}

void fn_00507d57(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507d57 MOV ECX,EAX */
    c->eip = 0x507d57u; recomp_jump(c, 0x507d59u); return;
}

void fn_00507d59(X86 *RECOMP_CTX c) {
    {   /* 00507d59 CALL 0x61c030 */
        c->r[4] -= 4; wr32(c->r[4], 0x507d5eu);
        recomp_call(c, 0x61c030u);
    }
    c->eip = 0x507d59u; recomp_jump(c, 0x507d5eu); return;
}

void fn_00507d5e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00507d5e MOV ESI,EAX */
    c->eip = 0x507d5eu; recomp_jump(c, 0x507d60u); return;
}

void fn_00507d60(X86 *RECOMP_CTX c) {
    c->eip = 0x507d60u; recomp_jump(c, 0x507d64u); return;  /* 00507d60 JMP 0x507d64 */
}

void fn_00507d62(X86 *RECOMP_CTX c) {
    {   /* 00507d62 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507d62u; recomp_jump(c, 0x507d64u); return;
}

void fn_00507d64(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507d64 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507d64u; recomp_jump(c, 0x507d66u); return;
}

void fn_00507d66(X86 *RECOMP_CTX c) {
    {   /* 00507d66 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507d66u; recomp_jump(c, 0x507d67u); return;
}

void fn_00507d67(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507d67 MOV ECX,ESI */
    c->eip = 0x507d67u; recomp_jump(c, 0x507d69u); return;
}

void fn_00507d69(X86 *RECOMP_CTX c) {
    {   /* 00507d69 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x507d6cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507d69u; recomp_jump(c, 0x507d6cu); return;
}

void fn_00507d6c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00507d6c MOV EDI,EAX */
    c->eip = 0x507d6cu; recomp_jump(c, 0x507d6eu); return;
}

void fn_00507d6e(X86 *RECOMP_CTX c) {
    {   /* 00507d6e TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507d6eu; recomp_jump(c, 0x507d70u); return;
}

void fn_00507d70(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x507d70u; recomp_jump(c, 0x507d79u); return; }  /* 00507d70 JNE 0x507d79 */
    c->eip = 0x507d70u; recomp_jump(c, 0x507d72u); return;
}

void fn_00507d72(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507d72 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507d72u; recomp_jump(c, 0x507d74u); return;
}

void fn_00507d74(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507d74 MOV ECX,ESI */
    c->eip = 0x507d74u; recomp_jump(c, 0x507d76u); return;
}

void fn_00507d76(X86 *RECOMP_CTX c) {
    {   /* 00507d76 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507d79u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507d76u; recomp_jump(c, 0x507d79u); return;
}

void fn_00507d79(X86 *RECOMP_CTX c) {
    {   /* 00507d79 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507d79u; recomp_jump(c, 0x507d7au); return;
}

void fn_00507d7a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00507d7a MOV EAX,EDI */
    c->eip = 0x507d7au; recomp_jump(c, 0x507d7cu); return;
}

void fn_00507d7c(X86 *RECOMP_CTX c) {
    {   /* 00507d7c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507d7cu; recomp_jump(c, 0x507d7du); return;
}

void fn_00507d7d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507d7d RET */
}

void fn_00536e97(X86 *RECOMP_CTX c) {
    {   /* 00536e97 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x536e97u; recomp_jump(c, 0x536e98u); return;
}

void fn_00536e98(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00536e98 MOV ESI,ECX */
    c->eip = 0x536e98u; recomp_jump(c, 0x536e9au); return;
}

void fn_00536e9a(X86 *RECOMP_CTX c) {
    {   /* 00536e9a CALL 0x625e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x536e9fu);
        recomp_call(c, 0x625e70u);
    }
    c->eip = 0x536e9au; recomp_jump(c, 0x536e9fu); return;
}

void fn_00536e9f(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8c3388u));  /* 00536e9f MOV dword ptr [ESI],0x8c3388 */
    c->eip = 0x536e9fu; recomp_jump(c, 0x536ea5u); return;
}

void fn_00536ea5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8c3374u));  /* 00536ea5 MOV dword ptr [ESI + 0x8],0x8c3374 */
    c->eip = 0x536ea5u; recomp_jump(c, 0x536eacu); return;
}

void fn_00536eac(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8c333cu));  /* 00536eac MOV dword ptr [ESI + 0x60],0x8c333c */
    c->eip = 0x536eacu; recomp_jump(c, 0x536eb3u); return;
}

void fn_00536eb3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x1eu));  /* 00536eb3 MOV dword ptr [ESI + 0x210],0x1e */
    c->eip = 0x536eb3u; recomp_jump(c, 0x536ebdu); return;
}

void fn_00536ebd(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00536ebd MOV EAX,ESI */
    c->eip = 0x536ebdu; recomp_jump(c, 0x536ebfu); return;
}

void fn_00536ebf(X86 *RECOMP_CTX c) {
    {   /* 00536ebf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x536ebfu; recomp_jump(c, 0x536ec0u); return;
}

void fn_00536ec0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00536ec0 RET */
}

void fn_005370ee(X86 *RECOMP_CTX c) {
    {   /* 005370ee TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5370eeu; recomp_jump(c, 0x5370f0u); return;
}

void fn_005370f0(X86 *RECOMP_CTX c) {
    {   /* 005370f0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5370f0u; recomp_jump(c, 0x5370f1u); return;
}

void fn_005370f1(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 005370f1 MOV EDI,ECX */
    c->eip = 0x5370f1u; recomp_jump(c, 0x5370f3u); return;
}

void fn_005370f3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5370f3u; recomp_jump(c, 0x5370f9u); return; }  /* 005370f3 JE 0x5370f9 */
    c->eip = 0x5370f3u; recomp_jump(c, 0x5370f5u); return;
}

void fn_005370f5(X86 *RECOMP_CTX c) {
    {   /* 005370f5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5370f5u; recomp_jump(c, 0x5370f7u); return;
}

void fn_005370f7(X86 *RECOMP_CTX c) {
    {   /* 005370f7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5370f7u; recomp_jump(c, 0x5370f8u); return;
}

void fn_005370f8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005370f8 RET */
}

void fn_005370f9(X86 *RECOMP_CTX c) {
    {   /* 005370f9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5370f9u; recomp_jump(c, 0x5370fau); return;
}

void fn_005370fa(X86 *RECOMP_CTX c) {
    {   /* 005370fa PUSH 0x214 */
        uint32_t v_ = 0x214u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5370fau; recomp_jump(c, 0x5370ffu); return;
}

void fn_005370ff(X86 *RECOMP_CTX c) {
    {   /* 005370ff CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x537104u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x5370ffu; recomp_jump(c, 0x537104u); return;
}

void fn_00537104(X86 *RECOMP_CTX c) {
    {   /* 00537104 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x537104u; recomp_jump(c, 0x537106u); return;
}

void fn_00537106(X86 *RECOMP_CTX c) {
    {   /* 00537106 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x537106u; recomp_jump(c, 0x537107u); return;
}

void fn_00537107(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x537107u; recomp_jump(c, 0x537114u); return; }  /* 00537107 JE 0x537114 */
    c->eip = 0x537107u; recomp_jump(c, 0x537109u); return;
}

void fn_00537109(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00537109 MOV ECX,EAX */
    c->eip = 0x537109u; recomp_jump(c, 0x53710bu); return;
}

void fn_0053710b(X86 *RECOMP_CTX c) {
    {   /* 0053710b CALL 0x536e97 */
        c->r[4] -= 4; wr32(c->r[4], 0x537110u);
        recomp_call(c, 0x536e97u);
    }
    c->eip = 0x53710bu; recomp_jump(c, 0x537110u); return;
}

void fn_00537110(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00537110 MOV ESI,EAX */
    c->eip = 0x537110u; recomp_jump(c, 0x537112u); return;
}

void fn_00537112(X86 *RECOMP_CTX c) {
    c->eip = 0x537112u; recomp_jump(c, 0x537116u); return;  /* 00537112 JMP 0x537116 */
}

void fn_00537114(X86 *RECOMP_CTX c) {
    {   /* 00537114 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x537114u; recomp_jump(c, 0x537116u); return;
}

void fn_00537116(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00537116 MOV EAX,dword ptr [ESI] */
    c->eip = 0x537116u; recomp_jump(c, 0x537118u); return;
}

void fn_00537118(X86 *RECOMP_CTX c) {
    {   /* 00537118 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x537118u; recomp_jump(c, 0x537119u); return;
}

void fn_00537119(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00537119 MOV ECX,ESI */
    c->eip = 0x537119u; recomp_jump(c, 0x53711bu); return;
}

void fn_0053711b(X86 *RECOMP_CTX c) {
    {   /* 0053711b CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x53711eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x53711bu; recomp_jump(c, 0x53711eu); return;
}

void fn_0053711e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0053711e MOV EDI,EAX */
    c->eip = 0x53711eu; recomp_jump(c, 0x537120u); return;
}

void fn_00537120(X86 *RECOMP_CTX c) {
    {   /* 00537120 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x537120u; recomp_jump(c, 0x537122u); return;
}

void fn_00537122(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x537122u; recomp_jump(c, 0x53712bu); return; }  /* 00537122 JNE 0x53712b */
    c->eip = 0x537122u; recomp_jump(c, 0x537124u); return;
}

void fn_00537124(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00537124 MOV EAX,dword ptr [ESI] */
    c->eip = 0x537124u; recomp_jump(c, 0x537126u); return;
}

void fn_00537126(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00537126 MOV ECX,ESI */
    c->eip = 0x537126u; recomp_jump(c, 0x537128u); return;
}

void fn_00537128(X86 *RECOMP_CTX c) {
    {   /* 00537128 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x53712bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x537128u; recomp_jump(c, 0x53712bu); return;
}

void fn_0053712b(X86 *RECOMP_CTX c) {
    {   /* 0053712b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x53712bu; recomp_jump(c, 0x53712cu); return;
}

void fn_0053712c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0053712c MOV EAX,EDI */
    c->eip = 0x53712cu; recomp_jump(c, 0x53712eu); return;
}

void fn_0053712e(X86 *RECOMP_CTX c) {
    {   /* 0053712e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x53712eu; recomp_jump(c, 0x53712fu); return;
}

void fn_0053712f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0053712f RET */
}

void fn_00537130(X86 *RECOMP_CTX c) {
    {   /* 00537130 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x537130u; recomp_jump(c, 0x537131u); return;
}

void fn_00537131(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00537131 MOV ESI,ECX */
    c->eip = 0x537131u; recomp_jump(c, 0x537133u); return;
}

void fn_00537133(X86 *RECOMP_CTX c) {
    {   /* 00537133 CALL 0x625e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x537138u);
        recomp_call(c, 0x625e70u);
    }
    c->eip = 0x537133u; recomp_jump(c, 0x537138u); return;
}

void fn_00537138(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8c34c8u));  /* 00537138 MOV dword ptr [ESI],0x8c34c8 */
    c->eip = 0x537138u; recomp_jump(c, 0x53713eu); return;
}

void fn_0053713e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8c34b0u));  /* 0053713e MOV dword ptr [ESI + 0x8],0x8c34b0 */
    c->eip = 0x53713eu; recomp_jump(c, 0x537145u); return;
}

void fn_00537145(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8c3478u));  /* 00537145 MOV dword ptr [ESI + 0x60],0x8c3478 */
    c->eip = 0x537145u; recomp_jump(c, 0x53714cu); return;
}

void fn_0053714c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x1u));  /* 0053714c MOV dword ptr [ESI + 0x210],0x1 */
    c->eip = 0x53714cu; recomp_jump(c, 0x537156u); return;
}

void fn_00537156(X86 *RECOMP_CTX c) {
    {   /* 00537156 AND dword ptr [ESI + 0x214],0x0 */
        uint32_t ad_ = (c->r[6] + 0x214u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x537156u; recomp_jump(c, 0x53715du); return;
}

void fn_0053715d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0053715d MOV EAX,ESI */
    c->eip = 0x53715du; recomp_jump(c, 0x53715fu); return;
}

void fn_0053715f(X86 *RECOMP_CTX c) {
    {   /* 0053715f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x53715fu; recomp_jump(c, 0x537160u); return;
}

void fn_00537160(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00537160 RET */
}

void fn_00537221(X86 *RECOMP_CTX c) {
    {   /* 00537221 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x537221u; recomp_jump(c, 0x537223u); return;
}

void fn_00537223(X86 *RECOMP_CTX c) {
    {   /* 00537223 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x537223u; recomp_jump(c, 0x537224u); return;
}

void fn_00537224(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00537224 MOV EDI,ECX */
    c->eip = 0x537224u; recomp_jump(c, 0x537226u); return;
}

void fn_00537226(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x537226u; recomp_jump(c, 0x53722cu); return; }  /* 00537226 JE 0x53722c */
    c->eip = 0x537226u; recomp_jump(c, 0x537228u); return;
}

void fn_00537228(X86 *RECOMP_CTX c) {
    {   /* 00537228 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x537228u; recomp_jump(c, 0x53722au); return;
}

void fn_0053722a(X86 *RECOMP_CTX c) {
    {   /* 0053722a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x53722au; recomp_jump(c, 0x53722bu); return;
}

void fn_0053722b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0053722b RET */
}

void fn_0053722c(X86 *RECOMP_CTX c) {
    {   /* 0053722c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53722cu; recomp_jump(c, 0x53722du); return;
}

void fn_0053722d(X86 *RECOMP_CTX c) {
    {   /* 0053722d PUSH 0x218 */
        uint32_t v_ = 0x218u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53722du; recomp_jump(c, 0x537232u); return;
}

void fn_00537232(X86 *RECOMP_CTX c) {
    {   /* 00537232 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x537237u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x537232u; recomp_jump(c, 0x537237u); return;
}

void fn_00537237(X86 *RECOMP_CTX c) {
    {   /* 00537237 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x537237u; recomp_jump(c, 0x537239u); return;
}

void fn_00537239(X86 *RECOMP_CTX c) {
    {   /* 00537239 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x537239u; recomp_jump(c, 0x53723au); return;
}

void fn_0053723a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x53723au; recomp_jump(c, 0x537247u); return; }  /* 0053723a JE 0x537247 */
    c->eip = 0x53723au; recomp_jump(c, 0x53723cu); return;
}

void fn_0053723c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0053723c MOV ECX,EAX */
    c->eip = 0x53723cu; recomp_jump(c, 0x53723eu); return;
}

void fn_0053723e(X86 *RECOMP_CTX c) {
    {   /* 0053723e CALL 0x537130 */
        c->r[4] -= 4; wr32(c->r[4], 0x537243u);
        recomp_call(c, 0x537130u);
    }
    c->eip = 0x53723eu; recomp_jump(c, 0x537243u); return;
}

void fn_00537243(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00537243 MOV ESI,EAX */
    c->eip = 0x537243u; recomp_jump(c, 0x537245u); return;
}

void fn_00537245(X86 *RECOMP_CTX c) {
    c->eip = 0x537245u; recomp_jump(c, 0x537249u); return;  /* 00537245 JMP 0x537249 */
}

void fn_00537247(X86 *RECOMP_CTX c) {
    {   /* 00537247 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x537247u; recomp_jump(c, 0x537249u); return;
}

void fn_00537249(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00537249 MOV EAX,dword ptr [ESI] */
    c->eip = 0x537249u; recomp_jump(c, 0x53724bu); return;
}

void fn_0053724b(X86 *RECOMP_CTX c) {
    {   /* 0053724b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53724bu; recomp_jump(c, 0x53724cu); return;
}

void fn_0053724c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0053724c MOV ECX,ESI */
    c->eip = 0x53724cu; recomp_jump(c, 0x53724eu); return;
}

void fn_0053724e(X86 *RECOMP_CTX c) {
    {   /* 0053724e CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x537251u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x53724eu; recomp_jump(c, 0x537251u); return;
}

void fn_00537251(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00537251 MOV EDI,EAX */
    c->eip = 0x537251u; recomp_jump(c, 0x537253u); return;
}

void fn_00537253(X86 *RECOMP_CTX c) {
    {   /* 00537253 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x537253u; recomp_jump(c, 0x537255u); return;
}

void fn_00537255(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x537255u; recomp_jump(c, 0x53725eu); return; }  /* 00537255 JNE 0x53725e */
    c->eip = 0x537255u; recomp_jump(c, 0x537257u); return;
}

void fn_00537257(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00537257 MOV EAX,dword ptr [ESI] */
    c->eip = 0x537257u; recomp_jump(c, 0x537259u); return;
}

void fn_00537259(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00537259 MOV ECX,ESI */
    c->eip = 0x537259u; recomp_jump(c, 0x53725bu); return;
}

void fn_0053725b(X86 *RECOMP_CTX c) {
    {   /* 0053725b CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x53725eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x53725bu; recomp_jump(c, 0x53725eu); return;
}

void fn_0053725e(X86 *RECOMP_CTX c) {
    {   /* 0053725e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x53725eu; recomp_jump(c, 0x53725fu); return;
}

void fn_0053725f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0053725f MOV EAX,EDI */
    c->eip = 0x53725fu; recomp_jump(c, 0x537261u); return;
}

void fn_00537261(X86 *RECOMP_CTX c) {
    {   /* 00537261 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x537261u; recomp_jump(c, 0x537262u); return;
}

void fn_00537262(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00537262 RET */
}

void fn_0053aee0(X86 *RECOMP_CTX c) {
    {   /* 0053aee0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53aee0u; recomp_jump(c, 0x53aee1u); return;
}

void fn_0053aee1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0053aee1 MOV EBP,ESP */
    c->eip = 0x53aee1u; recomp_jump(c, 0x53aee3u); return;
}

void fn_0053aee3(X86 *RECOMP_CTX c) {
    {   /* 0053aee3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53aee3u; recomp_jump(c, 0x53aee5u); return;
}

void fn_0053aee5(X86 *RECOMP_CTX c) {
    {   /* 0053aee5 PUSH 0x83f280 */
        uint32_t v_ = 0x83f280u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53aee5u; recomp_jump(c, 0x53aeeau); return;
}

void fn_0053aeea(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0053aeea MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x53aeeau; recomp_jump(c, 0x53aef0u); return;
}

void fn_0053aef0(X86 *RECOMP_CTX c) {
    {   /* 0053aef0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53aef0u; recomp_jump(c, 0x53aef1u); return;
}

void fn_0053aef1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 0053aef1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x53aef1u; recomp_jump(c, 0x53aef8u); return;
}

void fn_0053aef8(X86 *RECOMP_CTX c) {
    {   /* 0053aef8 SUB ESP,0xc */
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
    c->eip = 0x53aef8u; recomp_jump(c, 0x53aefbu); return;
}

void fn_0053aefb(X86 *RECOMP_CTX c) {
    {   /* 0053aefb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53aefbu; recomp_jump(c, 0x53aefcu); return;
}

void fn_0053aefc(X86 *RECOMP_CTX c) {
    {   /* 0053aefc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53aefcu; recomp_jump(c, 0x53aefdu); return;
}

void fn_0053aefd(X86 *RECOMP_CTX c) {
    {   /* 0053aefd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53aefdu; recomp_jump(c, 0x53aefeu); return;
}

void fn_0053aefe(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0053aefe MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x53aefeu; recomp_jump(c, 0x53af01u); return;
}

void fn_0053af01(X86 *RECOMP_CTX c) {
    {   /* 0053af01 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53af01u; recomp_jump(c, 0x53af03u); return;
}

void fn_0053af03(X86 *RECOMP_CTX c) {
    {   /* 0053af03 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x53af08u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x53af03u; recomp_jump(c, 0x53af08u); return;
}

void fn_0053af08(X86 *RECOMP_CTX c) {
    {   /* 0053af08 ADD ESP,0x4 */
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
    c->eip = 0x53af08u; recomp_jump(c, 0x53af0bu); return;
}

void fn_0053af0b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0053af0b MOV ESI,EAX */
    c->eip = 0x53af0bu; recomp_jump(c, 0x53af0du); return;
}

void fn_0053af0d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0053af0d MOV dword ptr [EBP + -0x14],ESI */
    c->eip = 0x53af0du; recomp_jump(c, 0x53af10u); return;
}

void fn_0053af10(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 0053af10 MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x53af10u; recomp_jump(c, 0x53af17u); return;
}

void fn_0053af17(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 0053af17 MOV dword ptr [EBP + -0x18],ESI */
    c->eip = 0x53af17u; recomp_jump(c, 0x53af1au); return;
}

void fn_0053af1a(X86 *RECOMP_CTX c) {
    {   /* 0053af1a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x53af1au; recomp_jump(c, 0x53af1cu); return;
}

void fn_0053af1c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x53af1cu; recomp_jump(c, 0x53af39u); return; }  /* 0053af1c JE 0x53af39 */
    c->eip = 0x53af1cu; recomp_jump(c, 0x53af1eu); return;
}

void fn_0053af1e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 0053af1e MOV EAX,dword ptr [EBP + 0x18] */
    c->eip = 0x53af1eu; recomp_jump(c, 0x53af21u); return;
}

void fn_0053af21(X86 *RECOMP_CTX c) {
    {   /* 0053af21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53af21u; recomp_jump(c, 0x53af22u); return;
}

void fn_0053af22(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 0053af22 MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x53af22u; recomp_jump(c, 0x53af25u); return;
}

void fn_0053af25(X86 *RECOMP_CTX c) {
    {   /* 0053af25 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53af25u; recomp_jump(c, 0x53af26u); return;
}

void fn_0053af26(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 0053af26 MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x53af26u; recomp_jump(c, 0x53af29u); return;
}

void fn_0053af29(X86 *RECOMP_CTX c) {
    {   /* 0053af29 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53af29u; recomp_jump(c, 0x53af2au); return;
}

void fn_0053af2a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0053af2a MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x53af2au; recomp_jump(c, 0x53af2du); return;
}

void fn_0053af2d(X86 *RECOMP_CTX c) {
    {   /* 0053af2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53af2du; recomp_jump(c, 0x53af2eu); return;
}

void fn_0053af2e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0053af2e MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x53af2eu; recomp_jump(c, 0x53af31u); return;
}

void fn_0053af31(X86 *RECOMP_CTX c) {
    {   /* 0053af31 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53af31u; recomp_jump(c, 0x53af32u); return;
}

void fn_0053af32(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0053af32 MOV ECX,ESI */
    c->eip = 0x53af32u; recomp_jump(c, 0x53af34u); return;
}

void fn_0053af34(X86 *RECOMP_CTX c) {
    {   /* 0053af34 CALL 0x80d490 */
        c->r[4] -= 4; wr32(c->r[4], 0x53af39u);
        recomp_call(c, 0x80d490u);
    }
    c->eip = 0x53af34u; recomp_jump(c, 0x53af39u); return;
}

void fn_0053af39(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0053af39 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x53af39u; recomp_jump(c, 0x53af40u); return;
}

void fn_0053af40(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0053af40 MOV EAX,ESI */
    c->eip = 0x53af40u; recomp_jump(c, 0x53af42u); return;
}

void fn_0053af42(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0053af42 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x53af42u; recomp_jump(c, 0x53af45u); return;
}

void fn_0053af45(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0053af45 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x53af45u; recomp_jump(c, 0x53af4cu); return;
}

void fn_0053af4c(X86 *RECOMP_CTX c) {
    {   /* 0053af4c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x53af4cu; recomp_jump(c, 0x53af4du); return;
}

void fn_0053af4d(X86 *RECOMP_CTX c) {
    {   /* 0053af4d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x53af4du; recomp_jump(c, 0x53af4eu); return;
}

void fn_0053af4e(X86 *RECOMP_CTX c) {
    {   /* 0053af4e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x53af4eu; recomp_jump(c, 0x53af4fu); return;
}

void fn_0053af4f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0053af4f MOV ESP,EBP */
    c->eip = 0x53af4fu; recomp_jump(c, 0x53af51u); return;
}

void fn_0053af51(X86 *RECOMP_CTX c) {
    {   /* 0053af51 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x53af51u; recomp_jump(c, 0x53af52u); return;
}

void fn_0053af52(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 0053af52 RET 0x14 */
}

void fn_0053b050(X86 *RECOMP_CTX c) {
    {   /* 0053b050 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b050u; recomp_jump(c, 0x53b051u); return;
}

void fn_0053b051(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0053b051 MOV EBP,ESP */
    c->eip = 0x53b051u; recomp_jump(c, 0x53b053u); return;
}

void fn_0053b053(X86 *RECOMP_CTX c) {
    {   /* 0053b053 SUB ESP,0x44 */
        uint32_t a_ = c->r[4], b_ = 0x44u;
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
    c->eip = 0x53b053u; recomp_jump(c, 0x53b056u); return;
}

void fn_0053b056(X86 *RECOMP_CTX c) {
    {   /* 0053b056 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b056u; recomp_jump(c, 0x53b057u); return;
}

void fn_0053b057(X86 *RECOMP_CTX c) {
    {   /* 0053b057 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b057u; recomp_jump(c, 0x53b058u); return;
}

void fn_0053b058(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0053b058 MOV EDI,ECX */
    c->eip = 0x53b058u; recomp_jump(c, 0x53b05au); return;
}

void fn_0053b05a(X86 *RECOMP_CTX c) {
    {   /* 0053b05a CMP dword ptr [EDI + 0x8],0x1ffffffe */
        uint32_t ad_ = (c->r[7] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1ffffffeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x53b05au; recomp_jump(c, 0x53b061u); return;
}

void fn_0053b061(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x53b061u; recomp_jump(c, 0x53b0a3u); return; }  /* 0053b061 JB 0x53b0a3 */
    c->eip = 0x53b061u; recomp_jump(c, 0x53b063u); return;
}

void fn_0053b063(X86 *RECOMP_CTX c) {
    {   /* 0053b063 PUSH 0x87ff68 */
        uint32_t v_ = 0x87ff68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b063u; recomp_jump(c, 0x53b068u); return;
}

void fn_0053b068(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0053b068 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x53b068u; recomp_jump(c, 0x53b06bu); return;
}

void fn_0053b06b(X86 *RECOMP_CTX c) {
    {   /* 0053b06b CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x53b071u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x53b06bu; recomp_jump(c, 0x53b071u); return;
}

void fn_0053b071(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0053b071 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x53b071u; recomp_jump(c, 0x53b074u); return;
}

void fn_0053b074(X86 *RECOMP_CTX c) {
    {   /* 0053b074 CALL dword ptr [0x87f4a0] */
        uint32_t t_ = rd32(0x87f4a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x53b07au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x53b074u; recomp_jump(c, 0x53b07au); return;
}

void fn_0053b07a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0053b07a LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x53b07au; recomp_jump(c, 0x53b07du); return;
}

void fn_0053b07d(X86 *RECOMP_CTX c) {
    {   /* 0053b07d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b07du; recomp_jump(c, 0x53b07eu); return;
}

void fn_0053b07e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0053b07e LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x53b07eu; recomp_jump(c, 0x53b081u); return;
}

void fn_0053b081(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(0x87fc60u));  /* 0053b081 MOV dword ptr [EBP + -0x44],0x87fc60 */
    c->eip = 0x53b081u; recomp_jump(c, 0x53b088u); return;
}

void fn_0053b088(X86 *RECOMP_CTX c) {
    {   /* 0053b088 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x53b08eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x53b088u; recomp_jump(c, 0x53b08eu); return;
}

void fn_0053b08e(X86 *RECOMP_CTX c) {
    {   /* 0053b08e PUSH 0x9508ec */
        uint32_t v_ = 0x9508ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b08eu; recomp_jump(c, 0x53b093u); return;
}

void fn_0053b093(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0053b093 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x53b093u; recomp_jump(c, 0x53b096u); return;
}

void fn_0053b096(X86 *RECOMP_CTX c) {
    {   /* 0053b096 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b096u; recomp_jump(c, 0x53b097u); return;
}

void fn_0053b097(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(0x87fc68u));  /* 0053b097 MOV dword ptr [EBP + -0x44],0x87fc68 */
    c->eip = 0x53b097u; recomp_jump(c, 0x53b09eu); return;
}

void fn_0053b09e(X86 *RECOMP_CTX c) {
    {   /* 0053b09e CALL 0x83d44e */
        c->r[4] -= 4; wr32(c->r[4], 0x53b0a3u);
        recomp_call(c, 0x83d44eu);
        recomp_unknown_call(c, 0x53b0a3u); return;
    }
}

void fn_0053b0a3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 0053b0a3 MOV EDX,dword ptr [EBP + 0x14] */
    c->eip = 0x53b0a3u; recomp_jump(c, 0x53b0a6u); return;
}

void fn_0053b0a6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0053b0a6 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x53b0a6u; recomp_jump(c, 0x53b0a9u); return;
}

void fn_0053b0a9(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 0053b0a9 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x53b0a9u; recomp_jump(c, 0x53b0acu); return;
}

void fn_0053b0ac(X86 *RECOMP_CTX c) {
    {   /* 0053b0ac PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b0acu; recomp_jump(c, 0x53b0aeu); return;
}

void fn_0053b0ae(X86 *RECOMP_CTX c) {
    {   /* 0053b0ae PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b0aeu; recomp_jump(c, 0x53b0afu); return;
}

void fn_0053b0af(X86 *RECOMP_CTX c) {
    {   /* 0053b0af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b0afu; recomp_jump(c, 0x53b0b0u); return;
}

void fn_0053b0b0(X86 *RECOMP_CTX c) {
    {   /* 0053b0b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b0b0u; recomp_jump(c, 0x53b0b1u); return;
}

void fn_0053b0b1(X86 *RECOMP_CTX c) {
    {   /* 0053b0b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b0b1u; recomp_jump(c, 0x53b0b2u); return;
}

void fn_0053b0b2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0053b0b2 MOV ECX,EDI */
    c->eip = 0x53b0b2u; recomp_jump(c, 0x53b0b4u); return;
}

void fn_0053b0b4(X86 *RECOMP_CTX c) {
    {   /* 0053b0b4 CALL 0x53aee0 */
        c->r[4] -= 4; wr32(c->r[4], 0x53b0b9u);
        recomp_call(c, 0x53aee0u);
    }
    c->eip = 0x53b0b4u; recomp_jump(c, 0x53b0b9u); return;
}

void fn_0053b0b9(X86 *RECOMP_CTX c) {
    {   /* 0053b0b9 ADD dword ptr [EDI + 0x8],0x1 */
        uint32_t ad_ = (c->r[7] + 0x8u);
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
    c->eip = 0x53b0b9u; recomp_jump(c, 0x53b0bdu); return;
}

void fn_0053b0bd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0053b0bd MOV ECX,EAX */
    c->eip = 0x53b0bdu; recomp_jump(c, 0x53b0bfu); return;
}

void fn_0053b0bf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0053b0bf MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x53b0bfu; recomp_jump(c, 0x53b0c2u); return;
}

void fn_0053b0c2(X86 *RECOMP_CTX c) {
    {   /* 0053b0c2 CMP ESI,EAX */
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
    c->eip = 0x53b0c2u; recomp_jump(c, 0x53b0c4u); return;
}

void fn_0053b0c4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[1]));  /* 0053b0c4 MOV dword ptr [EBP + 0x14],ECX */
    c->eip = 0x53b0c4u; recomp_jump(c, 0x53b0c7u); return;
}

void fn_0053b0c7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x53b0c7u; recomp_jump(c, 0x53b0d9u); return; }  /* 0053b0c7 JNE 0x53b0d9 */
    c->eip = 0x53b0c7u; recomp_jump(c, 0x53b0c9u); return;
}

void fn_0053b0c9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 0053b0c9 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x53b0c9u; recomp_jump(c, 0x53b0ccu); return;
}

void fn_0053b0cc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0053b0cc MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x53b0ccu; recomp_jump(c, 0x53b0cfu); return;
}

void fn_0053b0cf(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0053b0cf MOV dword ptr [EAX],ECX */
    c->eip = 0x53b0cfu; recomp_jump(c, 0x53b0d1u); return;
}

void fn_0053b0d1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 0053b0d1 MOV EDX,dword ptr [EDI + 0x4] */
    c->eip = 0x53b0d1u; recomp_jump(c, 0x53b0d4u); return;
}

void fn_0053b0d4(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 0053b0d4 MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x53b0d4u; recomp_jump(c, 0x53b0d7u); return;
}

void fn_0053b0d7(X86 *RECOMP_CTX c) {
    c->eip = 0x53b0d7u; recomp_jump(c, 0x53b0fau); return;  /* 0053b0d7 JMP 0x53b0fa */
}

void fn_0053b0d9(X86 *RECOMP_CTX c) {
    {   /* 0053b0d9 CMP byte ptr [EBP + 0xc],0x0 */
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
    c->eip = 0x53b0d9u; recomp_jump(c, 0x53b0ddu); return;
}

void fn_0053b0dd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x53b0ddu; recomp_jump(c, 0x53b0ecu); return; }  /* 0053b0dd JE 0x53b0ec */
    c->eip = 0x53b0ddu; recomp_jump(c, 0x53b0dfu); return;
}

void fn_0053b0df(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[1]));  /* 0053b0df MOV dword ptr [ESI],ECX */
    c->eip = 0x53b0dfu; recomp_jump(c, 0x53b0e1u); return;
}

void fn_0053b0e1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0053b0e1 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x53b0e1u; recomp_jump(c, 0x53b0e4u); return;
}

void fn_0053b0e4(X86 *RECOMP_CTX c) {
    {   /* 0053b0e4 CMP ESI,dword ptr [EAX] */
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
    c->eip = 0x53b0e4u; recomp_jump(c, 0x53b0e6u); return;
}

void fn_0053b0e6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x53b0e6u; recomp_jump(c, 0x53b0fau); return; }  /* 0053b0e6 JNE 0x53b0fa */
    c->eip = 0x53b0e6u; recomp_jump(c, 0x53b0e8u); return;
}

void fn_0053b0e8(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0053b0e8 MOV dword ptr [EAX],ECX */
    c->eip = 0x53b0e8u; recomp_jump(c, 0x53b0eau); return;
}

void fn_0053b0ea(X86 *RECOMP_CTX c) {
    c->eip = 0x53b0eau; recomp_jump(c, 0x53b0fau); return;  /* 0053b0ea JMP 0x53b0fa */
}

void fn_0053b0ec(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[1]));  /* 0053b0ec MOV dword ptr [ESI + 0x8],ECX */
    c->eip = 0x53b0ecu; recomp_jump(c, 0x53b0efu); return;
}

void fn_0053b0ef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0053b0ef MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x53b0efu; recomp_jump(c, 0x53b0f2u); return;
}

void fn_0053b0f2(X86 *RECOMP_CTX c) {
    {   /* 0053b0f2 CMP ESI,dword ptr [EAX + 0x8] */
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
    c->eip = 0x53b0f2u; recomp_jump(c, 0x53b0f5u); return;
}

void fn_0053b0f5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x53b0f5u; recomp_jump(c, 0x53b0fau); return; }  /* 0053b0f5 JNE 0x53b0fa */
    c->eip = 0x53b0f5u; recomp_jump(c, 0x53b0f7u); return;
}

void fn_0053b0f7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0053b0f7 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x53b0f7u; recomp_jump(c, 0x53b0fau); return;
}

void fn_0053b0fa(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 0053b0fa MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x53b0fau; recomp_jump(c, 0x53b0fdu); return;
}

void fn_0053b0fd(X86 *RECOMP_CTX c) {
    {   /* 0053b0fd CMP byte ptr [EDX + 0x14],0x0 */
        uint32_t ad_ = (c->r[2] + 0x14u);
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
    c->eip = 0x53b0fdu; recomp_jump(c, 0x53b101u); return;
}

void fn_0053b101(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[1] + 0x4u);  /* 0053b101 LEA EAX,dword ptr [ECX + 0x4] */
    c->eip = 0x53b101u; recomp_jump(c, 0x53b104u); return;
}

void fn_0053b104(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0053b104 MOV ESI,ECX */
    c->eip = 0x53b104u; recomp_jump(c, 0x53b106u); return;
}

void fn_0053b106(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x53b106u; recomp_jump(c, 0x53b1b5u); return; }  /* 0053b106 JNE 0x53b1b5 */
    c->eip = 0x53b106u; recomp_jump(c, 0x53b10cu); return;
}

void fn_0053b10c(X86 *RECOMP_CTX c) {
    {   /* 0053b10c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b10cu; recomp_jump(c, 0x53b10du); return;
}

void fn_0053b10d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[1];  /* 0053b10d LEA ECX,dword ptr [ECX] */
    c->eip = 0x53b10du; recomp_jump(c, 0x53b110u); return;
}

void fn_0053b110(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0053b110 MOV ECX,dword ptr [EAX] */
    c->eip = 0x53b110u; recomp_jump(c, 0x53b112u); return;
}

void fn_0053b112(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 0053b112 MOV EBX,dword ptr [ECX + 0x4] */
    c->eip = 0x53b112u; recomp_jump(c, 0x53b115u); return;
}

void fn_0053b115(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0053b115 MOV EDX,dword ptr [EBX] */
    c->eip = 0x53b115u; recomp_jump(c, 0x53b117u); return;
}

void fn_0053b117(X86 *RECOMP_CTX c) {
    {   /* 0053b117 CMP ECX,EDX */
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
    c->eip = 0x53b117u; recomp_jump(c, 0x53b119u); return;
}

void fn_0053b119(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x53b119u; recomp_jump(c, 0x53b16eu); return; }  /* 0053b119 JNE 0x53b16e */
    c->eip = 0x53b119u; recomp_jump(c, 0x53b11bu); return;
}

void fn_0053b11b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x8u));  /* 0053b11b MOV EDX,dword ptr [EBX + 0x8] */
    c->eip = 0x53b11bu; recomp_jump(c, 0x53b11eu); return;
}

void fn_0053b11e(X86 *RECOMP_CTX c) {
    {   /* 0053b11e CMP byte ptr [EDX + 0x14],0x0 */
        uint32_t ad_ = (c->r[2] + 0x14u);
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
    c->eip = 0x53b11eu; recomp_jump(c, 0x53b122u); return;
}

void fn_0053b122(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x53b122u; recomp_jump(c, 0x53b13eu); return; }  /* 0053b122 JNE 0x53b13e */
    c->eip = 0x53b122u; recomp_jump(c, 0x53b124u); return;
}

void fn_0053b124(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0053b124 MOV ECX,dword ptr [EAX] */
    c->eip = 0x53b124u; recomp_jump(c, 0x53b126u); return;
}

void fn_0053b126(X86 *RECOMP_CTX c) {
    wr8((c->r[1] + 0x14u), (uint8_t)(0x1u));  /* 0053b126 MOV byte ptr [ECX + 0x14],0x1 */
    c->eip = 0x53b126u; recomp_jump(c, 0x53b12au); return;
}

void fn_0053b12a(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x14u), (uint8_t)(0x1u));  /* 0053b12a MOV byte ptr [EDX + 0x14],0x1 */
    c->eip = 0x53b12au; recomp_jump(c, 0x53b12eu); return;
}

void fn_0053b12e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0053b12e MOV EDX,dword ptr [EAX] */
    c->eip = 0x53b12eu; recomp_jump(c, 0x53b130u); return;
}

void fn_0053b130(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 0053b130 MOV ECX,dword ptr [EDX + 0x4] */
    c->eip = 0x53b130u; recomp_jump(c, 0x53b133u); return;
}

void fn_0053b133(X86 *RECOMP_CTX c) {
    wr8((c->r[1] + 0x14u), (uint8_t)(0x0u));  /* 0053b133 MOV byte ptr [ECX + 0x14],0x0 */
    c->eip = 0x53b133u; recomp_jump(c, 0x53b137u); return;
}

void fn_0053b137(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0053b137 MOV EDX,dword ptr [EAX] */
    c->eip = 0x53b137u; recomp_jump(c, 0x53b139u); return;
}

void fn_0053b139(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[2] + 0x4u));  /* 0053b139 MOV ESI,dword ptr [EDX + 0x4] */
    c->eip = 0x53b139u; recomp_jump(c, 0x53b13cu); return;
}

void fn_0053b13c(X86 *RECOMP_CTX c) {
    c->eip = 0x53b13cu; recomp_jump(c, 0x53b1a1u); return;  /* 0053b13c JMP 0x53b1a1 */
}

void fn_0053b13e(X86 *RECOMP_CTX c) {
    {   /* 0053b13e CMP ESI,dword ptr [ECX + 0x8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[1] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x53b13eu; recomp_jump(c, 0x53b141u); return;
}

void fn_0053b141(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x53b141u; recomp_jump(c, 0x53b14du); return; }  /* 0053b141 JNE 0x53b14d */
    c->eip = 0x53b141u; recomp_jump(c, 0x53b143u); return;
}

void fn_0053b143(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0053b143 MOV ESI,ECX */
    c->eip = 0x53b143u; recomp_jump(c, 0x53b145u); return;
}

void fn_0053b145(X86 *RECOMP_CTX c) {
    {   /* 0053b145 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b145u; recomp_jump(c, 0x53b146u); return;
}

void fn_0053b146(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0053b146 MOV ECX,EDI */
    c->eip = 0x53b146u; recomp_jump(c, 0x53b148u); return;
}

void fn_0053b148(X86 *RECOMP_CTX c) {
    {   /* 0053b148 CALL 0x7e55f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x53b14du);
        recomp_call(c, 0x7e55f0u);
    }
    c->eip = 0x53b148u; recomp_jump(c, 0x53b14du); return;
}

void fn_0053b14d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0053b14d MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x53b14du; recomp_jump(c, 0x53b150u); return;
}

void fn_0053b150(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x14u), (uint8_t)(0x1u));  /* 0053b150 MOV byte ptr [EAX + 0x14],0x1 */
    c->eip = 0x53b150u; recomp_jump(c, 0x53b154u); return;
}

void fn_0053b154(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0053b154 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x53b154u; recomp_jump(c, 0x53b157u); return;
}

void fn_0053b157(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 0053b157 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x53b157u; recomp_jump(c, 0x53b15au); return;
}

void fn_0053b15a(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x14u), (uint8_t)(0x0u));  /* 0053b15a MOV byte ptr [EDX + 0x14],0x0 */
    c->eip = 0x53b15au; recomp_jump(c, 0x53b15eu); return;
}

void fn_0053b15e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0053b15e MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x53b15eu; recomp_jump(c, 0x53b161u); return;
}

void fn_0053b161(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 0053b161 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x53b161u; recomp_jump(c, 0x53b164u); return;
}

void fn_0053b164(X86 *RECOMP_CTX c) {
    {   /* 0053b164 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b164u; recomp_jump(c, 0x53b165u); return;
}

void fn_0053b165(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0053b165 MOV ECX,EDI */
    c->eip = 0x53b165u; recomp_jump(c, 0x53b167u); return;
}

void fn_0053b167(X86 *RECOMP_CTX c) {
    {   /* 0053b167 CALL 0x5daef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x53b16cu);
        recomp_call(c, 0x5daef0u);
    }
    c->eip = 0x53b167u; recomp_jump(c, 0x53b16cu); return;
}

void fn_0053b16c(X86 *RECOMP_CTX c) {
    c->eip = 0x53b16cu; recomp_jump(c, 0x53b1a1u); return;  /* 0053b16c JMP 0x53b1a1 */
}

void fn_0053b16e(X86 *RECOMP_CTX c) {
    {   /* 0053b16e CMP byte ptr [EDX + 0x14],0x0 */
        uint32_t ad_ = (c->r[2] + 0x14u);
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
    c->eip = 0x53b16eu; recomp_jump(c, 0x53b172u); return;
}

void fn_0053b172(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x53b172u; recomp_jump(c, 0x53b124u); return; }  /* 0053b172 JE 0x53b124 */
    c->eip = 0x53b172u; recomp_jump(c, 0x53b174u); return;
}

void fn_0053b174(X86 *RECOMP_CTX c) {
    {   /* 0053b174 CMP ESI,dword ptr [ECX] */
        uint32_t a_ = c->r[6], b_ = rd32(c->r[1]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x53b174u; recomp_jump(c, 0x53b176u); return;
}

void fn_0053b176(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x53b176u; recomp_jump(c, 0x53b182u); return; }  /* 0053b176 JNE 0x53b182 */
    c->eip = 0x53b176u; recomp_jump(c, 0x53b178u); return;
}

void fn_0053b178(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0053b178 MOV ESI,ECX */
    c->eip = 0x53b178u; recomp_jump(c, 0x53b17au); return;
}

void fn_0053b17a(X86 *RECOMP_CTX c) {
    {   /* 0053b17a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b17au; recomp_jump(c, 0x53b17bu); return;
}

void fn_0053b17b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0053b17b MOV ECX,EDI */
    c->eip = 0x53b17bu; recomp_jump(c, 0x53b17du); return;
}

void fn_0053b17d(X86 *RECOMP_CTX c) {
    {   /* 0053b17d CALL 0x5daef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x53b182u);
        recomp_call(c, 0x5daef0u);
    }
    c->eip = 0x53b17du; recomp_jump(c, 0x53b182u); return;
}

void fn_0053b182(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0053b182 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x53b182u; recomp_jump(c, 0x53b185u); return;
}

void fn_0053b185(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x14u), (uint8_t)(0x1u));  /* 0053b185 MOV byte ptr [EAX + 0x14],0x1 */
    c->eip = 0x53b185u; recomp_jump(c, 0x53b189u); return;
}

void fn_0053b189(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0053b189 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x53b189u; recomp_jump(c, 0x53b18cu); return;
}

void fn_0053b18c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 0053b18c MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x53b18cu; recomp_jump(c, 0x53b18fu); return;
}

void fn_0053b18f(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x14u), (uint8_t)(0x0u));  /* 0053b18f MOV byte ptr [EDX + 0x14],0x0 */
    c->eip = 0x53b18fu; recomp_jump(c, 0x53b193u); return;
}

void fn_0053b193(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0053b193 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x53b193u; recomp_jump(c, 0x53b196u); return;
}

void fn_0053b196(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 0053b196 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x53b196u; recomp_jump(c, 0x53b199u); return;
}

void fn_0053b199(X86 *RECOMP_CTX c) {
    {   /* 0053b199 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b199u; recomp_jump(c, 0x53b19au); return;
}

void fn_0053b19a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0053b19a MOV ECX,EDI */
    c->eip = 0x53b19au; recomp_jump(c, 0x53b19cu); return;
}

void fn_0053b19c(X86 *RECOMP_CTX c) {
    {   /* 0053b19c CALL 0x7e55f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x53b1a1u);
        recomp_call(c, 0x7e55f0u);
    }
    c->eip = 0x53b19cu; recomp_jump(c, 0x53b1a1u); return;
}

void fn_0053b1a1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 0053b1a1 MOV EDX,dword ptr [ESI + 0x4] */
    c->eip = 0x53b1a1u; recomp_jump(c, 0x53b1a4u); return;
}

void fn_0053b1a4(X86 *RECOMP_CTX c) {
    {   /* 0053b1a4 CMP byte ptr [EDX + 0x14],0x0 */
        uint32_t ad_ = (c->r[2] + 0x14u);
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
    c->eip = 0x53b1a4u; recomp_jump(c, 0x53b1a8u); return;
}

void fn_0053b1a8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x4u);  /* 0053b1a8 LEA EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x53b1a8u; recomp_jump(c, 0x53b1abu); return;
}

void fn_0053b1ab(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x53b1abu; recomp_jump(c, 0x53b110u); return; }  /* 0053b1ab JE 0x53b110 */
    c->eip = 0x53b1abu; recomp_jump(c, 0x53b1b1u); return;
}

void fn_0053b1b1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 0053b1b1 MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x53b1b1u; recomp_jump(c, 0x53b1b4u); return;
}

void fn_0053b1b4(X86 *RECOMP_CTX c) {
    {   /* 0053b1b4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x53b1b4u; recomp_jump(c, 0x53b1b5u); return;
}

void fn_0053b1b5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0053b1b5 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x53b1b5u; recomp_jump(c, 0x53b1b8u); return;
}

void fn_0053b1b8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 0053b1b8 MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x53b1b8u; recomp_jump(c, 0x53b1bbu); return;
}

void fn_0053b1bb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0053b1bb MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x53b1bbu; recomp_jump(c, 0x53b1beu); return;
}

void fn_0053b1be(X86 *RECOMP_CTX c) {
    {   /* 0053b1be POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x53b1beu; recomp_jump(c, 0x53b1bfu); return;
}

void fn_0053b1bf(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x14u), (uint8_t)(0x1u));  /* 0053b1bf MOV byte ptr [EDX + 0x14],0x1 */
    c->eip = 0x53b1bfu; recomp_jump(c, 0x53b1c3u); return;
}

void fn_0053b1c3(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0053b1c3 MOV dword ptr [EAX],ECX */
    c->eip = 0x53b1c3u; recomp_jump(c, 0x53b1c5u); return;
}

void fn_0053b1c5(X86 *RECOMP_CTX c) {
    {   /* 0053b1c5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x53b1c5u; recomp_jump(c, 0x53b1c6u); return;
}

void fn_0053b1c6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0053b1c6 MOV ESP,EBP */
    c->eip = 0x53b1c6u; recomp_jump(c, 0x53b1c8u); return;
}

void fn_0053b1c8(X86 *RECOMP_CTX c) {
    {   /* 0053b1c8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x53b1c8u; recomp_jump(c, 0x53b1c9u); return;
}

void fn_0053b1c9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0053b1c9 RET 0x10 */
}

void fn_0053b200(X86 *RECOMP_CTX c) {
    {   /* 0053b200 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b200u; recomp_jump(c, 0x53b201u); return;
}

void fn_0053b201(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0053b201 MOV EBP,ESP */
    c->eip = 0x53b201u; recomp_jump(c, 0x53b203u); return;
}

void fn_0053b203(X86 *RECOMP_CTX c) {
    {   /* 0053b203 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b203u; recomp_jump(c, 0x53b204u); return;
}

void fn_0053b204(X86 *RECOMP_CTX c) {
    {   /* 0053b204 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b204u; recomp_jump(c, 0x53b205u); return;
}

void fn_0053b205(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 0053b205 MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x53b205u; recomp_jump(c, 0x53b208u); return;
}

void fn_0053b208(X86 *RECOMP_CTX c) {
    {   /* 0053b208 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b208u; recomp_jump(c, 0x53b209u); return;
}

void fn_0053b209(X86 *RECOMP_CTX c) {
    {   /* 0053b209 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b209u; recomp_jump(c, 0x53b20au); return;
}

void fn_0053b20a(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0053b20a MOV EDI,ECX */
    c->eip = 0x53b20au; recomp_jump(c, 0x53b20cu); return;
}

void fn_0053b20c(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 0053b20c MOV ESI,dword ptr [EDI + 0x4] */
    c->eip = 0x53b20cu; recomp_jump(c, 0x53b20fu); return;
}

void fn_0053b20f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0053b20f MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x53b20fu; recomp_jump(c, 0x53b212u); return;
}

void fn_0053b212(X86 *RECOMP_CTX c) {
    {   /* 0053b212 CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x53b212u; recomp_jump(c, 0x53b216u); return;
}

void fn_0053b216(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 0053b216 MOV CL,0x1 */
    c->eip = 0x53b216u; recomp_jump(c, 0x53b218u); return;
}

void fn_0053b218(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[1]));  /* 0053b218 MOV byte ptr [EBP + -0x4],CL */
    c->eip = 0x53b218u; recomp_jump(c, 0x53b21bu); return;
}

void fn_0053b21b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x53b21bu; recomp_jump(c, 0x53b23cu); return; }  /* 0053b21b JNE 0x53b23c */
    c->eip = 0x53b21bu; recomp_jump(c, 0x53b21du); return;
}

void fn_0053b21d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0053b21d MOV EDX,dword ptr [EBX] */
    c->eip = 0x53b21du; recomp_jump(c, 0x53b21fu); return;
}

void fn_0053b21f(X86 *RECOMP_CTX c) {
    ;  /* 0053b21f NOP */
    c->eip = 0x53b21fu; recomp_jump(c, 0x53b220u); return;
}

void fn_0053b220(X86 *RECOMP_CTX c) {
    {   /* 0053b220 CMP EDX,dword ptr [EAX + 0xc] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x53b220u; recomp_jump(c, 0x53b223u); return;
}

void fn_0053b223(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0053b223 MOV ESI,EAX */
    c->eip = 0x53b223u; recomp_jump(c, 0x53b225u); return;
}

void fn_0053b225(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_cf) ? 1u : 0u) & 0xffu);  /* 0053b225 SETB CL */
    c->eip = 0x53b225u; recomp_jump(c, 0x53b228u); return;
}

void fn_0053b228(X86 *RECOMP_CTX c) {
    {   /* 0053b228 TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x53b228u; recomp_jump(c, 0x53b22au); return;
}

void fn_0053b22a(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[1]));  /* 0053b22a MOV byte ptr [EBP + -0x4],CL */
    c->eip = 0x53b22au; recomp_jump(c, 0x53b22du); return;
}

void fn_0053b22d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x53b22du; recomp_jump(c, 0x53b233u); return; }  /* 0053b22d JE 0x53b233 */
    c->eip = 0x53b22du; recomp_jump(c, 0x53b22fu); return;
}

void fn_0053b22f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0053b22f MOV EAX,dword ptr [EAX] */
    c->eip = 0x53b22fu; recomp_jump(c, 0x53b231u); return;
}

void fn_0053b231(X86 *RECOMP_CTX c) {
    c->eip = 0x53b231u; recomp_jump(c, 0x53b236u); return;  /* 0053b231 JMP 0x53b236 */
}

void fn_0053b233(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 0053b233 MOV EAX,dword ptr [EAX + 0x8] */
    c->eip = 0x53b233u; recomp_jump(c, 0x53b236u); return;
}

void fn_0053b236(X86 *RECOMP_CTX c) {
    {   /* 0053b236 CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x53b236u; recomp_jump(c, 0x53b23au); return;
}

void fn_0053b23a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x53b23au; recomp_jump(c, 0x53b220u); return; }  /* 0053b23a JE 0x53b220 */
    c->eip = 0x53b23au; recomp_jump(c, 0x53b23cu); return;
}

void fn_0053b23c(X86 *RECOMP_CTX c) {
    {   /* 0053b23c TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x53b23cu; recomp_jump(c, 0x53b23eu); return;
}

void fn_0053b23e(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 0053b23e MOV EDX,ESI */
    c->eip = 0x53b23eu; recomp_jump(c, 0x53b240u); return;
}

void fn_0053b240(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 0053b240 MOV dword ptr [EBP + 0xc],EDX */
    c->eip = 0x53b240u; recomp_jump(c, 0x53b243u); return;
}

void fn_0053b243(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x53b243u; recomp_jump(c, 0x53b277u); return; }  /* 0053b243 JE 0x53b277 */
    c->eip = 0x53b243u; recomp_jump(c, 0x53b245u); return;
}

void fn_0053b245(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0053b245 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x53b245u; recomp_jump(c, 0x53b248u); return;
}

void fn_0053b248(X86 *RECOMP_CTX c) {
    {   /* 0053b248 CMP ESI,dword ptr [EAX] */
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
    c->eip = 0x53b248u; recomp_jump(c, 0x53b24au); return;
}

void fn_0053b24a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xcu);  /* 0053b24a LEA ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x53b24au; recomp_jump(c, 0x53b24du); return;
}

void fn_0053b24d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x53b24du; recomp_jump(c, 0x53b26fu); return; }  /* 0053b24d JNE 0x53b26f */
    c->eip = 0x53b24du; recomp_jump(c, 0x53b24fu); return;
}

void fn_0053b24f(X86 *RECOMP_CTX c) {
    {   /* 0053b24f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b24fu; recomp_jump(c, 0x53b250u); return;
}

void fn_0053b250(X86 *RECOMP_CTX c) {
    {   /* 0053b250 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b250u; recomp_jump(c, 0x53b251u); return;
}

void fn_0053b251(X86 *RECOMP_CTX c) {
    {   /* 0053b251 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b251u; recomp_jump(c, 0x53b253u); return;
}

void fn_0053b253(X86 *RECOMP_CTX c) {
    {   /* 0053b253 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b253u; recomp_jump(c, 0x53b254u); return;
}

void fn_0053b254(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0053b254 MOV ECX,EDI */
    c->eip = 0x53b254u; recomp_jump(c, 0x53b256u); return;
}

void fn_0053b256(X86 *RECOMP_CTX c) {
    {   /* 0053b256 CALL 0x53b050 */
        c->r[4] -= 4; wr32(c->r[4], 0x53b25bu);
        recomp_call(c, 0x53b050u);
    }
    c->eip = 0x53b256u; recomp_jump(c, 0x53b25bu); return;
}

void fn_0053b25b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0053b25b MOV EDX,dword ptr [EAX] */
    c->eip = 0x53b25bu; recomp_jump(c, 0x53b25du); return;
}

void fn_0053b25d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0053b25d MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x53b25du; recomp_jump(c, 0x53b260u); return;
}

void fn_0053b260(X86 *RECOMP_CTX c) {
    {   /* 0053b260 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x53b260u; recomp_jump(c, 0x53b261u); return;
}

void fn_0053b261(X86 *RECOMP_CTX c) {
    {   /* 0053b261 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x53b261u; recomp_jump(c, 0x53b262u); return;
}

void fn_0053b262(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4u), (uint8_t)(0x1u));  /* 0053b262 MOV byte ptr [EAX + 0x4],0x1 */
    c->eip = 0x53b262u; recomp_jump(c, 0x53b266u); return;
}

void fn_0053b266(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0053b266 MOV dword ptr [EAX],EDX */
    c->eip = 0x53b266u; recomp_jump(c, 0x53b268u); return;
}

void fn_0053b268(X86 *RECOMP_CTX c) {
    {   /* 0053b268 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x53b268u; recomp_jump(c, 0x53b269u); return;
}

void fn_0053b269(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0053b269 MOV ESP,EBP */
    c->eip = 0x53b269u; recomp_jump(c, 0x53b26bu); return;
}

void fn_0053b26b(X86 *RECOMP_CTX c) {
    {   /* 0053b26b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x53b26bu; recomp_jump(c, 0x53b26cu); return;
}

void fn_0053b26c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0053b26c RET 0x8 */
}

void fn_0053b26f(X86 *RECOMP_CTX c) {
    {   /* 0053b26f CALL 0x7e5650 */
        c->r[4] -= 4; wr32(c->r[4], 0x53b274u);
        recomp_call(c, 0x7e5650u);
    }
    c->eip = 0x53b26fu; recomp_jump(c, 0x53b274u); return;
}

void fn_0053b274(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 0053b274 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x53b274u; recomp_jump(c, 0x53b277u); return;
}

void fn_0053b277(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0xcu));  /* 0053b277 MOV EAX,dword ptr [EDX + 0xc] */
    c->eip = 0x53b277u; recomp_jump(c, 0x53b27au); return;
}

void fn_0053b27a(X86 *RECOMP_CTX c) {
    {   /* 0053b27a CMP EAX,dword ptr [EBX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[3]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x53b27au; recomp_jump(c, 0x53b27cu); return;
}

void fn_0053b27c(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x53b27cu; recomp_jump(c, 0x53b2a3u); return; }  /* 0053b27c JAE 0x53b2a3 */
    c->eip = 0x53b27cu; recomp_jump(c, 0x53b27eu); return;
}

void fn_0053b27e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0053b27e MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x53b27eu; recomp_jump(c, 0x53b281u); return;
}

void fn_0053b281(X86 *RECOMP_CTX c) {
    {   /* 0053b281 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b281u; recomp_jump(c, 0x53b282u); return;
}

void fn_0053b282(X86 *RECOMP_CTX c) {
    {   /* 0053b282 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b282u; recomp_jump(c, 0x53b283u); return;
}

void fn_0053b283(X86 *RECOMP_CTX c) {
    {   /* 0053b283 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b283u; recomp_jump(c, 0x53b284u); return;
}

void fn_0053b284(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xcu);  /* 0053b284 LEA EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x53b284u; recomp_jump(c, 0x53b287u); return;
}

void fn_0053b287(X86 *RECOMP_CTX c) {
    {   /* 0053b287 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b287u; recomp_jump(c, 0x53b288u); return;
}

void fn_0053b288(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0053b288 MOV ECX,EDI */
    c->eip = 0x53b288u; recomp_jump(c, 0x53b28au); return;
}

void fn_0053b28a(X86 *RECOMP_CTX c) {
    {   /* 0053b28a CALL 0x53b050 */
        c->r[4] -= 4; wr32(c->r[4], 0x53b28fu);
        recomp_call(c, 0x53b050u);
    }
    c->eip = 0x53b28au; recomp_jump(c, 0x53b28fu); return;
}

void fn_0053b28f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0053b28f MOV ECX,dword ptr [EAX] */
    c->eip = 0x53b28fu; recomp_jump(c, 0x53b291u); return;
}

void fn_0053b291(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0053b291 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x53b291u; recomp_jump(c, 0x53b294u); return;
}

void fn_0053b294(X86 *RECOMP_CTX c) {
    {   /* 0053b294 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x53b294u; recomp_jump(c, 0x53b295u); return;
}

void fn_0053b295(X86 *RECOMP_CTX c) {
    {   /* 0053b295 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x53b295u; recomp_jump(c, 0x53b296u); return;
}

void fn_0053b296(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0053b296 MOV dword ptr [EAX],ECX */
    c->eip = 0x53b296u; recomp_jump(c, 0x53b298u); return;
}

void fn_0053b298(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4u), (uint8_t)(0x1u));  /* 0053b298 MOV byte ptr [EAX + 0x4],0x1 */
    c->eip = 0x53b298u; recomp_jump(c, 0x53b29cu); return;
}

void fn_0053b29c(X86 *RECOMP_CTX c) {
    {   /* 0053b29c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x53b29cu; recomp_jump(c, 0x53b29du); return;
}

void fn_0053b29d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0053b29d MOV ESP,EBP */
    c->eip = 0x53b29du; recomp_jump(c, 0x53b29fu); return;
}

void fn_0053b29f(X86 *RECOMP_CTX c) {
    {   /* 0053b29f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x53b29fu; recomp_jump(c, 0x53b2a0u); return;
}

void fn_0053b2a0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0053b2a0 RET 0x8 */
}

void fn_0053b2a3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0053b2a3 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x53b2a3u; recomp_jump(c, 0x53b2a6u); return;
}

void fn_0053b2a6(X86 *RECOMP_CTX c) {
    {   /* 0053b2a6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x53b2a6u; recomp_jump(c, 0x53b2a7u); return;
}

void fn_0053b2a7(X86 *RECOMP_CTX c) {
    {   /* 0053b2a7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x53b2a7u; recomp_jump(c, 0x53b2a8u); return;
}

void fn_0053b2a8(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4u), (uint8_t)(0x0u));  /* 0053b2a8 MOV byte ptr [EAX + 0x4],0x0 */
    c->eip = 0x53b2a8u; recomp_jump(c, 0x53b2acu); return;
}

void fn_0053b2ac(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0053b2ac MOV dword ptr [EAX],EDX */
    c->eip = 0x53b2acu; recomp_jump(c, 0x53b2aeu); return;
}

void fn_0053b2ae(X86 *RECOMP_CTX c) {
    {   /* 0053b2ae POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x53b2aeu; recomp_jump(c, 0x53b2afu); return;
}

void fn_0053b2af(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0053b2af MOV ESP,EBP */
    c->eip = 0x53b2afu; recomp_jump(c, 0x53b2b1u); return;
}

void fn_0053b2b1(X86 *RECOMP_CTX c) {
    {   /* 0053b2b1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x53b2b1u; recomp_jump(c, 0x53b2b2u); return;
}

void fn_0053b2b2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0053b2b2 RET 0x8 */
}

void fn_0053b380(X86 *RECOMP_CTX c) {
    {   /* 0053b380 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b380u; recomp_jump(c, 0x53b381u); return;
}

void fn_0053b381(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0053b381 MOV EBP,ESP */
    c->eip = 0x53b381u; recomp_jump(c, 0x53b383u); return;
}

void fn_0053b383(X86 *RECOMP_CTX c) {
    {   /* 0053b383 SUB ESP,0x12c */
        uint32_t a_ = c->r[4], b_ = 0x12cu;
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
    c->eip = 0x53b383u; recomp_jump(c, 0x53b389u); return;
}

void fn_0053b389(X86 *RECOMP_CTX c) {
    {   /* 0053b389 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b389u; recomp_jump(c, 0x53b38au); return;
}

void fn_0053b38a(X86 *RECOMP_CTX c) {
    {   /* 0053b38a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b38au; recomp_jump(c, 0x53b38bu); return;
}

void fn_0053b38b(X86 *RECOMP_CTX c) {
    {   /* 0053b38b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b38bu; recomp_jump(c, 0x53b38cu); return;
}

void fn_0053b38c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0053b38c MOV ESI,ECX */
    c->eip = 0x53b38cu; recomp_jump(c, 0x53b38eu); return;
}

void fn_0053b38e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0x8u);  /* 0053b38e LEA EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x53b38eu; recomp_jump(c, 0x53b391u); return;
}

void fn_0053b391(X86 *RECOMP_CTX c) {
    {   /* 0053b391 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b391u; recomp_jump(c, 0x53b392u); return;
}

void fn_0053b392(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 0053b392 LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x53b392u; recomp_jump(c, 0x53b395u); return;
}

void fn_0053b395(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[6] + 0x8u);  /* 0053b395 LEA EBX,dword ptr [ESI + 0x8] */
    c->eip = 0x53b395u; recomp_jump(c, 0x53b398u); return;
}

void fn_0053b398(X86 *RECOMP_CTX c) {
    {   /* 0053b398 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b398u; recomp_jump(c, 0x53b399u); return;
}

void fn_0053b399(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0053b399 MOV ECX,EBX */
    c->eip = 0x53b399u; recomp_jump(c, 0x53b39bu); return;
}

void fn_0053b39b(X86 *RECOMP_CTX c) {
    {   /* 0053b39b CALL 0x6a6d70 */
        c->r[4] -= 4; wr32(c->r[4], 0x53b3a0u);
        recomp_call(c, 0x6a6d70u);
    }
    c->eip = 0x53b39bu; recomp_jump(c, 0x53b3a0u); return;
}

void fn_0053b3a0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0053b3a0 MOV EDX,dword ptr [EAX] */
    c->eip = 0x53b3a0u; recomp_jump(c, 0x53b3a2u); return;
}

void fn_0053b3a2(X86 *RECOMP_CTX c) {
    {   /* 0053b3a2 CMP EDX,dword ptr [ESI + 0xc] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[6] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x53b3a2u; recomp_jump(c, 0x53b3a5u); return;
}

void fn_0053b3a5(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0053b3a5 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x53b3a5u; recomp_jump(c, 0x53b3a8u); return;
}

void fn_0053b3a8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x53b3a8u; recomp_jump(c, 0x53b415u); return; }  /* 0053b3a8 JE 0x53b415 */
    c->eip = 0x53b3a8u; recomp_jump(c, 0x53b3aau); return;
}

void fn_0053b3aa(X86 *RECOMP_CTX c) {
    {   /* 0053b3aa PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b3aau; recomp_jump(c, 0x53b3afu); return;
}

void fn_0053b3af(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0053b3af LEA ECX,dword ptr [EBP + -0x4c] */
    c->eip = 0x53b3afu; recomp_jump(c, 0x53b3b2u); return;
}

void fn_0053b3b2(X86 *RECOMP_CTX c) {
    {   /* 0053b3b2 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x53b3b8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x53b3b2u; recomp_jump(c, 0x53b3b8u); return;
}

void fn_0053b3b8(X86 *RECOMP_CTX c) {
    {   /* 0053b3b8 PUSH 0x8c45d0 */
        uint32_t v_ = 0x8c45d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b3b8u; recomp_jump(c, 0x53b3bdu); return;
}

void fn_0053b3bd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0053b3bd LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x53b3bdu; recomp_jump(c, 0x53b3c0u); return;
}

void fn_0053b3c0(X86 *RECOMP_CTX c) {
    {   /* 0053b3c0 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x53b3c6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x53b3c0u; recomp_jump(c, 0x53b3c6u); return;
}

void fn_0053b3c6(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0053b3c6 LEA EAX,dword ptr [EBP + -0x4c] */
    c->eip = 0x53b3c6u; recomp_jump(c, 0x53b3c9u); return;
}

void fn_0053b3c9(X86 *RECOMP_CTX c) {
    {   /* 0053b3c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b3c9u; recomp_jump(c, 0x53b3cau); return;
}

void fn_0053b3ca(X86 *RECOMP_CTX c) {
    {   /* 0053b3ca PUSH 0x35 */
        uint32_t v_ = 0x35u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b3cau; recomp_jump(c, 0x53b3ccu); return;
}

void fn_0053b3cc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0053b3cc LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x53b3ccu; recomp_jump(c, 0x53b3cfu); return;
}

void fn_0053b3cf(X86 *RECOMP_CTX c) {
    {   /* 0053b3cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b3cfu; recomp_jump(c, 0x53b3d0u); return;
}

void fn_0053b3d0(X86 *RECOMP_CTX c) {
    {   /* 0053b3d0 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b3d0u; recomp_jump(c, 0x53b3d2u); return;
}

void fn_0053b3d2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffed4u);  /* 0053b3d2 LEA ECX,dword ptr [EBP + -0x12c] */
    c->eip = 0x53b3d2u; recomp_jump(c, 0x53b3d8u); return;
}

void fn_0053b3d8(X86 *RECOMP_CTX c) {
    {   /* 0053b3d8 CALL 0x454b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x53b3ddu);
        recomp_call(c, 0x454b90u);
    }
    c->eip = 0x53b3d8u; recomp_jump(c, 0x53b3ddu); return;
}

void fn_0053b3dd(X86 *RECOMP_CTX c) {
    {   /* 0053b3dd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b3ddu; recomp_jump(c, 0x53b3deu); return;
}

void fn_0053b3de(X86 *RECOMP_CTX c) {
    {   /* 0053b3de ADD EAX,0x40 */
        uint32_t a_ = c->r[0], b_ = 0x40u;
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
    c->eip = 0x53b3deu; recomp_jump(c, 0x53b3e1u); return;
}

void fn_0053b3e1(X86 *RECOMP_CTX c) {
    {   /* 0053b3e1 PUSH 0x8c459c */
        uint32_t v_ = 0x8c459cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b3e1u; recomp_jump(c, 0x53b3e6u); return;
}

void fn_0053b3e6(X86 *RECOMP_CTX c) {
    {   /* 0053b3e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b3e6u; recomp_jump(c, 0x53b3e7u); return;
}

void fn_0053b3e7(X86 *RECOMP_CTX c) {
    {   /* 0053b3e7 CALL dword ptr [0x87f328] */
        uint32_t t_ = rd32(0x87f328u);
        c->r[4] -= 4; wr32(c->r[4], 0x53b3edu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x53b3e7u; recomp_jump(c, 0x53b3edu); return;
}

void fn_0053b3ed(X86 *RECOMP_CTX c) {
    {   /* 0053b3ed ADD ESP,0x8 */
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
    c->eip = 0x53b3edu; recomp_jump(c, 0x53b3f0u); return;
}

void fn_0053b3f0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0053b3f0 MOV ECX,EAX */
    c->eip = 0x53b3f0u; recomp_jump(c, 0x53b3f2u); return;
}

void fn_0053b3f2(X86 *RECOMP_CTX c) {
    {   /* 0053b3f2 CALL dword ptr [0x87f344] */
        uint32_t t_ = rd32(0x87f344u);
        c->r[4] -= 4; wr32(c->r[4], 0x53b3f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x53b3f2u; recomp_jump(c, 0x53b3f8u); return;
}

void fn_0053b3f8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffed4u);  /* 0053b3f8 LEA ECX,dword ptr [EBP + -0x12c] */
    c->eip = 0x53b3f8u; recomp_jump(c, 0x53b3feu); return;
}

void fn_0053b3fe(X86 *RECOMP_CTX c) {
    {   /* 0053b3fe CALL 0x455000 */
        c->r[4] -= 4; wr32(c->r[4], 0x53b403u);
        recomp_call(c, 0x455000u);
    }
    c->eip = 0x53b3feu; recomp_jump(c, 0x53b403u); return;
}

void fn_0053b403(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0053b403 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x53b403u; recomp_jump(c, 0x53b406u); return;
}

void fn_0053b406(X86 *RECOMP_CTX c) {
    {   /* 0053b406 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x53b40cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x53b406u; recomp_jump(c, 0x53b40cu); return;
}

void fn_0053b40c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0053b40c LEA ECX,dword ptr [EBP + -0x4c] */
    c->eip = 0x53b40cu; recomp_jump(c, 0x53b40fu); return;
}

void fn_0053b40f(X86 *RECOMP_CTX c) {
    {   /* 0053b40f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x53b415u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x53b40fu; recomp_jump(c, 0x53b415u); return;
}

void fn_0053b415(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 0053b415 MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x53b415u; recomp_jump(c, 0x53b418u); return;
}

void fn_0053b418(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0053b418 LEA EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x53b418u; recomp_jump(c, 0x53b41bu); return;
}

void fn_0053b41b(X86 *RECOMP_CTX c) {
    {   /* 0053b41b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b41bu; recomp_jump(c, 0x53b41cu); return;
}

void fn_0053b41c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0053b41c LEA ECX,dword ptr [EBP + -0x30] */
    c->eip = 0x53b41cu; recomp_jump(c, 0x53b41fu); return;
}

void fn_0053b41f(X86 *RECOMP_CTX c) {
    {   /* 0053b41f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b41fu; recomp_jump(c, 0x53b420u); return;
}

void fn_0053b420(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0053b420 MOV ECX,EBX */
    c->eip = 0x53b420u; recomp_jump(c, 0x53b422u); return;
}

void fn_0053b422(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 0053b422 MOV dword ptr [EBP + -0x8],EDI */
    c->eip = 0x53b422u; recomp_jump(c, 0x53b425u); return;
}

void fn_0053b425(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0053b425 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x53b425u; recomp_jump(c, 0x53b428u); return;
}

void fn_0053b428(X86 *RECOMP_CTX c) {
    {   /* 0053b428 CALL 0x53b200 */
        c->r[4] -= 4; wr32(c->r[4], 0x53b42du);
        recomp_call(c, 0x53b200u);
    }
    c->eip = 0x53b428u; recomp_jump(c, 0x53b42du); return;
}

void fn_0053b42d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 0053b42d MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x53b42du; recomp_jump(c, 0x53b430u); return;
}

void fn_0053b430(X86 *RECOMP_CTX c) {
    {   /* 0053b430 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b430u; recomp_jump(c, 0x53b431u); return;
}

void fn_0053b431(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0053b431 LEA ECX,dword ptr [EBP + -0x4c] */
    c->eip = 0x53b431u; recomp_jump(c, 0x53b434u); return;
}

void fn_0053b434(X86 *RECOMP_CTX c) {
    {   /* 0053b434 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x53b43au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x53b434u; recomp_jump(c, 0x53b43au); return;
}

void fn_0053b43a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0053b43a LEA EAX,dword ptr [EBP + -0x4c] */
    c->eip = 0x53b43au; recomp_jump(c, 0x53b43du); return;
}

void fn_0053b43d(X86 *RECOMP_CTX c) {
    {   /* 0053b43d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b43du; recomp_jump(c, 0x53b43eu); return;
}

void fn_0053b43e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0053b43e LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x53b43eu; recomp_jump(c, 0x53b441u); return;
}

void fn_0053b441(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[7]));  /* 0053b441 MOV dword ptr [EBP + -0x28],EDI */
    c->eip = 0x53b441u; recomp_jump(c, 0x53b444u); return;
}

void fn_0053b444(X86 *RECOMP_CTX c) {
    {   /* 0053b444 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x53b44au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x53b444u; recomp_jump(c, 0x53b44au); return;
}

void fn_0053b44a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0053b44a LEA ECX,dword ptr [EBP + -0x4c] */
    c->eip = 0x53b44au; recomp_jump(c, 0x53b44du); return;
}

void fn_0053b44d(X86 *RECOMP_CTX c) {
    {   /* 0053b44d CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x53b453u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x53b44du; recomp_jump(c, 0x53b453u); return;
}

void fn_0053b453(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 0053b453 MOV ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x53b453u; recomp_jump(c, 0x53b456u); return;
}

void fn_0053b456(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 0053b456 LEA EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x53b456u; recomp_jump(c, 0x53b459u); return;
}

void fn_0053b459(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[1]));  /* 0053b459 MOV dword ptr [EBP + -0x6c],ECX */
    c->eip = 0x53b459u; recomp_jump(c, 0x53b45cu); return;
}

void fn_0053b45c(X86 *RECOMP_CTX c) {
    {   /* 0053b45c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b45cu; recomp_jump(c, 0x53b45du); return;
}

void fn_0053b45d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 0053b45d LEA ECX,dword ptr [EBP + -0x68] */
    c->eip = 0x53b45du; recomp_jump(c, 0x53b460u); return;
}

void fn_0053b460(X86 *RECOMP_CTX c) {
    {   /* 0053b460 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x53b466u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x53b460u; recomp_jump(c, 0x53b466u); return;
}

void fn_0053b466(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0053b466 LEA EAX,dword ptr [EBP + -0x6c] */
    c->eip = 0x53b466u; recomp_jump(c, 0x53b469u); return;
}

void fn_0053b469(X86 *RECOMP_CTX c) {
    {   /* 0053b469 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b469u; recomp_jump(c, 0x53b46au); return;
}

void fn_0053b46a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0053b46a LEA ECX,dword ptr [EBP + -0x30] */
    c->eip = 0x53b46au; recomp_jump(c, 0x53b46du); return;
}

void fn_0053b46d(X86 *RECOMP_CTX c) {
    {   /* 0053b46d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x53b46du; recomp_jump(c, 0x53b46eu); return;
}

void fn_0053b46e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x14u);  /* 0053b46e LEA ECX,dword ptr [ESI + 0x14] */
    c->eip = 0x53b46eu; recomp_jump(c, 0x53b471u); return;
}

void fn_0053b471(X86 *RECOMP_CTX c) {
    {   /* 0053b471 CALL 0x4d82a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x53b476u);
        recomp_call(c, 0x4d82a0u);
    }
    c->eip = 0x53b471u; recomp_jump(c, 0x53b476u); return;
}

void fn_0053b476(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 0053b476 LEA ECX,dword ptr [EBP + -0x68] */
    c->eip = 0x53b476u; recomp_jump(c, 0x53b479u); return;
}

void fn_0053b479(X86 *RECOMP_CTX c) {
    {   /* 0053b479 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x53b47fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x53b479u; recomp_jump(c, 0x53b47fu); return;
}

void fn_0053b47f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0053b47f LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x53b47fu; recomp_jump(c, 0x53b482u); return;
}

void fn_0053b482(X86 *RECOMP_CTX c) {
    {   /* 0053b482 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x53b488u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x53b482u; recomp_jump(c, 0x53b488u); return;
}

void fn_0053b488(X86 *RECOMP_CTX c) {
    {   /* 0053b488 CMP EDI,dword ptr [ESI + 0x20] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0x20u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x53b488u; recomp_jump(c, 0x53b48bu); return;
}

void fn_0053b48b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 0053b48b MOV AL,0x1 */
    c->eip = 0x53b48bu; recomp_jump(c, 0x53b48du); return;
}

void fn_0053b48d(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x53b48du; recomp_jump(c, 0x53b492u); return; }  /* 0053b48d JBE 0x53b492 */
    c->eip = 0x53b48du; recomp_jump(c, 0x53b48fu); return;
}

void fn_0053b48f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[7]));  /* 0053b48f MOV dword ptr [ESI + 0x20],EDI */
    c->eip = 0x53b48fu; recomp_jump(c, 0x53b492u); return;
}

void fn_0053b492(X86 *RECOMP_CTX c) {
    {   /* 0053b492 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x53b492u; recomp_jump(c, 0x53b493u); return;
}

void fn_0053b493(X86 *RECOMP_CTX c) {
    {   /* 0053b493 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x53b493u; recomp_jump(c, 0x53b494u); return;
}

void fn_0053b494(X86 *RECOMP_CTX c) {
    {   /* 0053b494 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x53b494u; recomp_jump(c, 0x53b495u); return;
}

void fn_0053b495(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0053b495 MOV ESP,EBP */
    c->eip = 0x53b495u; recomp_jump(c, 0x53b497u); return;
}

void fn_0053b497(X86 *RECOMP_CTX c) {
    {   /* 0053b497 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x53b497u; recomp_jump(c, 0x53b498u); return;
}

void fn_0053b498(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0053b498 RET 0xc */
}

void fn_00545770(X86 *RECOMP_CTX c) {
    {   /* 00545770 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x545770u; recomp_jump(c, 0x545771u); return;
}

void fn_00545771(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00545771 MOV EBP,ESP */
    c->eip = 0x545771u; recomp_jump(c, 0x545773u); return;
}

void fn_00545773(X86 *RECOMP_CTX c) {
    {   /* 00545773 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x545773u; recomp_jump(c, 0x545775u); return;
}

void fn_00545775(X86 *RECOMP_CTX c) {
    {   /* 00545775 PUSH 0x83f2d0 */
        uint32_t v_ = 0x83f2d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x545775u; recomp_jump(c, 0x54577au); return;
}

void fn_0054577a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0054577a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x54577au; recomp_jump(c, 0x545780u); return;
}

void fn_00545780(X86 *RECOMP_CTX c) {
    {   /* 00545780 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x545780u; recomp_jump(c, 0x545781u); return;
}

void fn_00545781(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 00545781 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x545781u; recomp_jump(c, 0x545788u); return;
}

void fn_00545788(X86 *RECOMP_CTX c) {
    {   /* 00545788 SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    c->eip = 0x545788u; recomp_jump(c, 0x54578bu); return;
}

void fn_0054578b(X86 *RECOMP_CTX c) {
    {   /* 0054578b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54578bu; recomp_jump(c, 0x54578cu); return;
}

void fn_0054578c(X86 *RECOMP_CTX c) {
    {   /* 0054578c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54578cu; recomp_jump(c, 0x54578du); return;
}

void fn_0054578d(X86 *RECOMP_CTX c) {
    {   /* 0054578d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54578du; recomp_jump(c, 0x54578eu); return;
}

void fn_0054578e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0054578e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x54578eu; recomp_jump(c, 0x545791u); return;
}

void fn_00545791(X86 *RECOMP_CTX c) {
    {   /* 00545791 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x545791u; recomp_jump(c, 0x545793u); return;
}

void fn_00545793(X86 *RECOMP_CTX c) {
    {   /* 00545793 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x545798u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x545793u; recomp_jump(c, 0x545798u); return;
}

void fn_00545798(X86 *RECOMP_CTX c) {
    {   /* 00545798 ADD ESP,0x4 */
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
    c->eip = 0x545798u; recomp_jump(c, 0x54579bu); return;
}

void fn_0054579b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0054579b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x54579bu; recomp_jump(c, 0x54579eu); return;
}

void fn_0054579e(X86 *RECOMP_CTX c) {
    {   /* 0054579e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54579eu; recomp_jump(c, 0x5457a0u); return;
}

void fn_005457a0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 005457a0 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x5457a0u; recomp_jump(c, 0x5457a3u); return;
}

void fn_005457a3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 005457a3 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x5457a3u; recomp_jump(c, 0x5457a6u); return;
}

void fn_005457a6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 005457a6 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x5457a6u; recomp_jump(c, 0x5457a9u); return;
}

void fn_005457a9(X86 *RECOMP_CTX c) {
    {   /* 005457a9 CMP EAX,EDX */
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
    c->eip = 0x5457a9u; recomp_jump(c, 0x5457abu); return;
}

void fn_005457ab(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5457abu; recomp_jump(c, 0x5457afu); return; }  /* 005457ab JE 0x5457af */
    c->eip = 0x5457abu; recomp_jump(c, 0x5457adu); return;
}

void fn_005457ad(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 005457ad MOV dword ptr [EAX],EDX */
    c->eip = 0x5457adu; recomp_jump(c, 0x5457afu); return;
}

void fn_005457af(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 005457af MOV EBX,0x1 */
    c->eip = 0x5457afu; recomp_jump(c, 0x5457b4u); return;
}

void fn_005457b4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 005457b4 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x5457b4u; recomp_jump(c, 0x5457b7u); return;
}

void fn_005457b7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 005457b7 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x5457b7u; recomp_jump(c, 0x5457bau); return;
}

void fn_005457ba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 005457ba LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x5457bau; recomp_jump(c, 0x5457bdu); return;
}

void fn_005457bd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 005457bd MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x5457bdu; recomp_jump(c, 0x5457c0u); return;
}

void fn_005457c0(X86 *RECOMP_CTX c) {
    {   /* 005457c0 CMP ECX,EDX */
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
    c->eip = 0x5457c0u; recomp_jump(c, 0x5457c2u); return;
}

void fn_005457c2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5457c2u; recomp_jump(c, 0x5457c6u); return; }  /* 005457c2 JE 0x5457c6 */
    c->eip = 0x5457c2u; recomp_jump(c, 0x5457c4u); return;
}

void fn_005457c4(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 005457c4 MOV dword ptr [ECX],EDX */
    c->eip = 0x5457c4u; recomp_jump(c, 0x5457c6u); return;
}

void fn_005457c6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 005457c6 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x5457c6u; recomp_jump(c, 0x5457cdu); return;
}

void fn_005457cd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 005457cd MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x5457cdu; recomp_jump(c, 0x5457d0u); return;
}

void fn_005457d0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 005457d0 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x5457d0u; recomp_jump(c, 0x5457d3u); return;
}

void fn_005457d3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 005457d3 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x5457d3u; recomp_jump(c, 0x5457d6u); return;
}

void fn_005457d6(X86 *RECOMP_CTX c) {
    {   /* 005457d6 CMP ECX,EDX */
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
    c->eip = 0x5457d6u; recomp_jump(c, 0x5457d8u); return;
}

void fn_005457d8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5457d8u; recomp_jump(c, 0x5457dcu); return; }  /* 005457d8 JE 0x5457dc */
    c->eip = 0x5457d8u; recomp_jump(c, 0x5457dau); return;
}

void fn_005457da(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 005457da MOV dword ptr [ECX],EDX */
    c->eip = 0x5457dau; recomp_jump(c, 0x5457dcu); return;
}

void fn_005457dc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 005457dc MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x5457dcu; recomp_jump(c, 0x5457e3u); return;
}

void fn_005457e3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x10u), (uint8_t)((uint8_t)c->r[3]));  /* 005457e3 MOV byte ptr [EAX + 0x10],BL */
    c->eip = 0x5457e3u; recomp_jump(c, 0x5457e6u); return;
}

void fn_005457e6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)((uint8_t)c->r[2]));  /* 005457e6 MOV byte ptr [EAX + 0x11],DL */
    c->eip = 0x5457e6u; recomp_jump(c, 0x5457e9u); return;
}

void fn_005457e9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005457e9 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x5457e9u; recomp_jump(c, 0x5457ecu); return;
}

void fn_005457ec(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005457ec MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x5457ecu; recomp_jump(c, 0x5457f3u); return;
}

void fn_005457f3(X86 *RECOMP_CTX c) {
    {   /* 005457f3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5457f3u; recomp_jump(c, 0x5457f4u); return;
}

void fn_005457f4(X86 *RECOMP_CTX c) {
    {   /* 005457f4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5457f4u; recomp_jump(c, 0x5457f5u); return;
}

void fn_005457f5(X86 *RECOMP_CTX c) {
    {   /* 005457f5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x5457f5u; recomp_jump(c, 0x5457f6u); return;
}

void fn_005457f6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 005457f6 MOV ESP,EBP */
    c->eip = 0x5457f6u; recomp_jump(c, 0x5457f8u); return;
}

void fn_005457f8(X86 *RECOMP_CTX c) {
    {   /* 005457f8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5457f8u; recomp_jump(c, 0x5457f9u); return;
}

void fn_005457f9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005457f9 RET */
}

void fn_00546450(X86 *RECOMP_CTX c) {
    {   /* 00546450 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x546450u; recomp_jump(c, 0x546451u); return;
}

void fn_00546451(X86 *RECOMP_CTX c) {
    {   /* 00546451 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x546451u; recomp_jump(c, 0x546452u); return;
}

void fn_00546452(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00546452 MOV EDI,ECX */
    c->eip = 0x546452u; recomp_jump(c, 0x546454u); return;
}

void fn_00546454(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[7] + 0x4u);  /* 00546454 LEA ESI,dword ptr [EDI + 0x4] */
    c->eip = 0x546454u; recomp_jump(c, 0x546457u); return;
}

void fn_00546457(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00546457 MOV ECX,ESI */
    c->eip = 0x546457u; recomp_jump(c, 0x546459u); return;
}

void fn_00546459(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x920700u));  /* 00546459 MOV dword ptr [EDI],0x920700 */
    c->eip = 0x546459u; recomp_jump(c, 0x54645fu); return;
}

void fn_0054645f(X86 *RECOMP_CTX c) {
    {   /* 0054645f CALL 0x545590 */
        c->r[4] -= 4; wr32(c->r[4], 0x546464u);
        recomp_call(c, 0x545590u);
    }
    c->eip = 0x54645fu; recomp_jump(c, 0x546464u); return;
}

void fn_00546464(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00546464 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x546464u; recomp_jump(c, 0x546467u); return;
}

void fn_00546467(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 00546467 MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x546467u; recomp_jump(c, 0x54646eu); return;
}

void fn_0054646e(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[7] + 0x10u);  /* 0054646e LEA ESI,dword ptr [EDI + 0x10] */
    c->eip = 0x54646eu; recomp_jump(c, 0x546471u); return;
}

void fn_00546471(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00546471 MOV ECX,ESI */
    c->eip = 0x546471u; recomp_jump(c, 0x546473u); return;
}

void fn_00546473(X86 *RECOMP_CTX c) {
    {   /* 00546473 CALL 0x545770 */
        c->r[4] -= 4; wr32(c->r[4], 0x546478u);
        recomp_call(c, 0x545770u);
    }
    c->eip = 0x546473u; recomp_jump(c, 0x546478u); return;
}

void fn_00546478(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00546478 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x546478u; recomp_jump(c, 0x54647bu); return;
}

void fn_0054647b(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)(0x1u));  /* 0054647b MOV byte ptr [EAX + 0x11],0x1 */
    c->eip = 0x54647bu; recomp_jump(c, 0x54647fu); return;
}

void fn_0054647f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0054647f MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x54647fu; recomp_jump(c, 0x546482u); return;
}

void fn_00546482(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 00546482 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x546482u; recomp_jump(c, 0x546485u); return;
}

void fn_00546485(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00546485 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x546485u; recomp_jump(c, 0x546488u); return;
}

void fn_00546488(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 00546488 MOV dword ptr [EAX],EAX */
    c->eip = 0x546488u; recomp_jump(c, 0x54648au); return;
}

void fn_0054648a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0054648a MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x54648au; recomp_jump(c, 0x54648du); return;
}

void fn_0054648d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 0054648d MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x54648du; recomp_jump(c, 0x546490u); return;
}

void fn_00546490(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 00546490 MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x546490u; recomp_jump(c, 0x546497u); return;
}

void fn_00546497(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x1cu), (uint32_t)(0x0u));  /* 00546497 MOV dword ptr [EDI + 0x1c],0x0 */
    c->eip = 0x546497u; recomp_jump(c, 0x54649eu); return;
}

void fn_0054649e(X86 *RECOMP_CTX c) {
    {   /* 0054649e CMP dword ptr [0x9c5d90],0x0 */
        uint32_t ad_ = 0x9c5d90u;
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
    c->eip = 0x54649eu; recomp_jump(c, 0x5464a5u); return;
}

void fn_005464a5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5464a5u; recomp_jump(c, 0x5464adu); return; }  /* 005464a5 JNE 0x5464ad */
    c->eip = 0x5464a5u; recomp_jump(c, 0x5464a7u); return;
}

void fn_005464a7(X86 *RECOMP_CTX c) {
    wr32(0x9c5d90u, (uint32_t)(c->r[7]));  /* 005464a7 MOV dword ptr [0x9c5d90],EDI */
    c->eip = 0x5464a7u; recomp_jump(c, 0x5464adu); return;
}

void fn_005464ad(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 005464ad MOV EAX,dword ptr [EDI + 0x8] */
    c->eip = 0x5464adu; recomp_jump(c, 0x5464b0u); return;
}

void fn_005464b0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 005464b0 MOV ECX,dword ptr [EAX] */
    c->eip = 0x5464b0u; recomp_jump(c, 0x5464b2u); return;
}

void fn_005464b2(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x1cu), (uint32_t)(c->r[1]));  /* 005464b2 MOV dword ptr [EDI + 0x1c],ECX */
    c->eip = 0x5464b2u; recomp_jump(c, 0x5464b5u); return;
}

void fn_005464b5(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 005464b5 MOV EAX,EDI */
    c->eip = 0x5464b5u; recomp_jump(c, 0x5464b7u); return;
}

void fn_005464b7(X86 *RECOMP_CTX c) {
    {   /* 005464b7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5464b7u; recomp_jump(c, 0x5464b8u); return;
}

void fn_005464b8(X86 *RECOMP_CTX c) {
    {   /* 005464b8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5464b8u; recomp_jump(c, 0x5464b9u); return;
}

void fn_005464b9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005464b9 RET */
}

void fn_00547a70(X86 *RECOMP_CTX c) {
    {   /* 00547a70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x547a70u; recomp_jump(c, 0x547a71u); return;
}

void fn_00547a71(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00547a71 MOV EBP,ESP */
    c->eip = 0x547a71u; recomp_jump(c, 0x547a73u); return;
}

void fn_00547a73(X86 *RECOMP_CTX c) {
    {   /* 00547a73 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x547a73u; recomp_jump(c, 0x547a75u); return;
}

void fn_00547a75(X86 *RECOMP_CTX c) {
    {   /* 00547a75 PUSH 0x83f310 */
        uint32_t v_ = 0x83f310u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x547a75u; recomp_jump(c, 0x547a7au); return;
}

void fn_00547a7a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 00547a7a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x547a7au; recomp_jump(c, 0x547a80u); return;
}

void fn_00547a80(X86 *RECOMP_CTX c) {
    {   /* 00547a80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x547a80u; recomp_jump(c, 0x547a81u); return;
}

void fn_00547a81(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 00547a81 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x547a81u; recomp_jump(c, 0x547a88u); return;
}

void fn_00547a88(X86 *RECOMP_CTX c) {
    {   /* 00547a88 SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    c->eip = 0x547a88u; recomp_jump(c, 0x547a8bu); return;
}

void fn_00547a8b(X86 *RECOMP_CTX c) {
    {   /* 00547a8b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x547a8bu; recomp_jump(c, 0x547a8cu); return;
}

void fn_00547a8c(X86 *RECOMP_CTX c) {
    {   /* 00547a8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x547a8cu; recomp_jump(c, 0x547a8du); return;
}

void fn_00547a8d(X86 *RECOMP_CTX c) {
    {   /* 00547a8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x547a8du; recomp_jump(c, 0x547a8eu); return;
}

void fn_00547a8e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00547a8e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x547a8eu; recomp_jump(c, 0x547a91u); return;
}

void fn_00547a91(X86 *RECOMP_CTX c) {
    {   /* 00547a91 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x547a91u; recomp_jump(c, 0x547a93u); return;
}

void fn_00547a93(X86 *RECOMP_CTX c) {
    {   /* 00547a93 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x547a98u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x547a93u; recomp_jump(c, 0x547a98u); return;
}

void fn_00547a98(X86 *RECOMP_CTX c) {
    {   /* 00547a98 ADD ESP,0x4 */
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
    c->eip = 0x547a98u; recomp_jump(c, 0x547a9bu); return;
}

void fn_00547a9b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00547a9b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x547a9bu; recomp_jump(c, 0x547a9eu); return;
}

void fn_00547a9e(X86 *RECOMP_CTX c) {
    {   /* 00547a9e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x547a9eu; recomp_jump(c, 0x547aa0u); return;
}

void fn_00547aa0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 00547aa0 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x547aa0u; recomp_jump(c, 0x547aa3u); return;
}

void fn_00547aa3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 00547aa3 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x547aa3u; recomp_jump(c, 0x547aa6u); return;
}

void fn_00547aa6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00547aa6 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x547aa6u; recomp_jump(c, 0x547aa9u); return;
}

void fn_00547aa9(X86 *RECOMP_CTX c) {
    {   /* 00547aa9 CMP EAX,EDX */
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
    c->eip = 0x547aa9u; recomp_jump(c, 0x547aabu); return;
}

void fn_00547aab(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x547aabu; recomp_jump(c, 0x547aafu); return; }  /* 00547aab JE 0x547aaf */
    c->eip = 0x547aabu; recomp_jump(c, 0x547aadu); return;
}

void fn_00547aad(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 00547aad MOV dword ptr [EAX],EDX */
    c->eip = 0x547aadu; recomp_jump(c, 0x547aafu); return;
}

void fn_00547aaf(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 00547aaf MOV EBX,0x1 */
    c->eip = 0x547aafu; recomp_jump(c, 0x547ab4u); return;
}

void fn_00547ab4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00547ab4 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x547ab4u; recomp_jump(c, 0x547ab7u); return;
}

void fn_00547ab7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 00547ab7 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x547ab7u; recomp_jump(c, 0x547abau); return;
}

void fn_00547aba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 00547aba LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x547abau; recomp_jump(c, 0x547abdu); return;
}

void fn_00547abd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 00547abd MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x547abdu; recomp_jump(c, 0x547ac0u); return;
}

void fn_00547ac0(X86 *RECOMP_CTX c) {
    {   /* 00547ac0 CMP ECX,EDX */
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
    c->eip = 0x547ac0u; recomp_jump(c, 0x547ac2u); return;
}

void fn_00547ac2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x547ac2u; recomp_jump(c, 0x547ac6u); return; }  /* 00547ac2 JE 0x547ac6 */
    c->eip = 0x547ac2u; recomp_jump(c, 0x547ac4u); return;
}

void fn_00547ac4(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 00547ac4 MOV dword ptr [ECX],EDX */
    c->eip = 0x547ac4u; recomp_jump(c, 0x547ac6u); return;
}

void fn_00547ac6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 00547ac6 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x547ac6u; recomp_jump(c, 0x547acdu); return;
}

void fn_00547acd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 00547acd MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x547acdu; recomp_jump(c, 0x547ad0u); return;
}

void fn_00547ad0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 00547ad0 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x547ad0u; recomp_jump(c, 0x547ad3u); return;
}

void fn_00547ad3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 00547ad3 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x547ad3u; recomp_jump(c, 0x547ad6u); return;
}

void fn_00547ad6(X86 *RECOMP_CTX c) {
    {   /* 00547ad6 CMP ECX,EDX */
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
    c->eip = 0x547ad6u; recomp_jump(c, 0x547ad8u); return;
}

void fn_00547ad8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x547ad8u; recomp_jump(c, 0x547adcu); return; }  /* 00547ad8 JE 0x547adc */
    c->eip = 0x547ad8u; recomp_jump(c, 0x547adau); return;
}

void fn_00547ada(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 00547ada MOV dword ptr [ECX],EDX */
    c->eip = 0x547adau; recomp_jump(c, 0x547adcu); return;
}

void fn_00547adc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 00547adc MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x547adcu; recomp_jump(c, 0x547ae3u); return;
}

void fn_00547ae3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x14u), (uint8_t)((uint8_t)c->r[3]));  /* 00547ae3 MOV byte ptr [EAX + 0x14],BL */
    c->eip = 0x547ae3u; recomp_jump(c, 0x547ae6u); return;
}

void fn_00547ae6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)((uint8_t)c->r[2]));  /* 00547ae6 MOV byte ptr [EAX + 0x15],DL */
    c->eip = 0x547ae6u; recomp_jump(c, 0x547ae9u); return;
}

void fn_00547ae9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00547ae9 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x547ae9u; recomp_jump(c, 0x547aecu); return;
}

void fn_00547aec(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00547aec MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x547aecu; recomp_jump(c, 0x547af3u); return;
}

void fn_00547af3(X86 *RECOMP_CTX c) {
    {   /* 00547af3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x547af3u; recomp_jump(c, 0x547af4u); return;
}

void fn_00547af4(X86 *RECOMP_CTX c) {
    {   /* 00547af4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x547af4u; recomp_jump(c, 0x547af5u); return;
}

void fn_00547af5(X86 *RECOMP_CTX c) {
    {   /* 00547af5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x547af5u; recomp_jump(c, 0x547af6u); return;
}

void fn_00547af6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00547af6 MOV ESP,EBP */
    c->eip = 0x547af6u; recomp_jump(c, 0x547af8u); return;
}

void fn_00547af8(X86 *RECOMP_CTX c) {
    {   /* 00547af8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x547af8u; recomp_jump(c, 0x547af9u); return;
}

void fn_00547af9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00547af9 RET */
}

void fn_00547ba0(X86 *RECOMP_CTX c) {
    {   /* 00547ba0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x547ba0u; recomp_jump(c, 0x547ba1u); return;
}

void fn_00547ba1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00547ba1 MOV EBP,ESP */
    c->eip = 0x547ba1u; recomp_jump(c, 0x547ba3u); return;
}

void fn_00547ba3(X86 *RECOMP_CTX c) {
    {   /* 00547ba3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x547ba3u; recomp_jump(c, 0x547ba5u); return;
}

void fn_00547ba5(X86 *RECOMP_CTX c) {
    {   /* 00547ba5 PUSH 0x83f330 */
        uint32_t v_ = 0x83f330u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x547ba5u; recomp_jump(c, 0x547baau); return;
}

void fn_00547baa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 00547baa MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x547baau; recomp_jump(c, 0x547bb0u); return;
}

void fn_00547bb0(X86 *RECOMP_CTX c) {
    {   /* 00547bb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x547bb0u; recomp_jump(c, 0x547bb1u); return;
}

void fn_00547bb1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 00547bb1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x547bb1u; recomp_jump(c, 0x547bb8u); return;
}

void fn_00547bb8(X86 *RECOMP_CTX c) {
    {   /* 00547bb8 SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    c->eip = 0x547bb8u; recomp_jump(c, 0x547bbbu); return;
}

void fn_00547bbb(X86 *RECOMP_CTX c) {
    {   /* 00547bbb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x547bbbu; recomp_jump(c, 0x547bbcu); return;
}

void fn_00547bbc(X86 *RECOMP_CTX c) {
    {   /* 00547bbc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x547bbcu; recomp_jump(c, 0x547bbdu); return;
}

void fn_00547bbd(X86 *RECOMP_CTX c) {
    {   /* 00547bbd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x547bbdu; recomp_jump(c, 0x547bbeu); return;
}

void fn_00547bbe(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00547bbe MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x547bbeu; recomp_jump(c, 0x547bc1u); return;
}

void fn_00547bc1(X86 *RECOMP_CTX c) {
    {   /* 00547bc1 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x547bc1u; recomp_jump(c, 0x547bc3u); return;
}

void fn_00547bc3(X86 *RECOMP_CTX c) {
    {   /* 00547bc3 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x547bc8u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x547bc3u; recomp_jump(c, 0x547bc8u); return;
}

void fn_00547bc8(X86 *RECOMP_CTX c) {
    {   /* 00547bc8 ADD ESP,0x4 */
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
    c->eip = 0x547bc8u; recomp_jump(c, 0x547bcbu); return;
}

void fn_00547bcb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00547bcb MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x547bcbu; recomp_jump(c, 0x547bceu); return;
}

void fn_00547bce(X86 *RECOMP_CTX c) {
    {   /* 00547bce XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x547bceu; recomp_jump(c, 0x547bd0u); return;
}

void fn_00547bd0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 00547bd0 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x547bd0u; recomp_jump(c, 0x547bd3u); return;
}

void fn_00547bd3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 00547bd3 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x547bd3u; recomp_jump(c, 0x547bd6u); return;
}

void fn_00547bd6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00547bd6 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x547bd6u; recomp_jump(c, 0x547bd9u); return;
}

void fn_00547bd9(X86 *RECOMP_CTX c) {
    {   /* 00547bd9 CMP EAX,EDX */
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
    c->eip = 0x547bd9u; recomp_jump(c, 0x547bdbu); return;
}

void fn_00547bdb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x547bdbu; recomp_jump(c, 0x547bdfu); return; }  /* 00547bdb JE 0x547bdf */
    c->eip = 0x547bdbu; recomp_jump(c, 0x547bddu); return;
}

void fn_00547bdd(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 00547bdd MOV dword ptr [EAX],EDX */
    c->eip = 0x547bddu; recomp_jump(c, 0x547bdfu); return;
}

void fn_00547bdf(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 00547bdf MOV EBX,0x1 */
    c->eip = 0x547bdfu; recomp_jump(c, 0x547be4u); return;
}

void fn_00547be4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00547be4 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x547be4u; recomp_jump(c, 0x547be7u); return;
}

void fn_00547be7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 00547be7 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x547be7u; recomp_jump(c, 0x547beau); return;
}

void fn_00547bea(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 00547bea LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x547beau; recomp_jump(c, 0x547bedu); return;
}

void fn_00547bed(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 00547bed MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x547bedu; recomp_jump(c, 0x547bf0u); return;
}

void fn_00547bf0(X86 *RECOMP_CTX c) {
    {   /* 00547bf0 CMP ECX,EDX */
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
    c->eip = 0x547bf0u; recomp_jump(c, 0x547bf2u); return;
}

void fn_00547bf2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x547bf2u; recomp_jump(c, 0x547bf6u); return; }  /* 00547bf2 JE 0x547bf6 */
    c->eip = 0x547bf2u; recomp_jump(c, 0x547bf4u); return;
}

void fn_00547bf4(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 00547bf4 MOV dword ptr [ECX],EDX */
    c->eip = 0x547bf4u; recomp_jump(c, 0x547bf6u); return;
}

void fn_00547bf6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 00547bf6 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x547bf6u; recomp_jump(c, 0x547bfdu); return;
}

void fn_00547bfd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 00547bfd MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x547bfdu; recomp_jump(c, 0x547c00u); return;
}

void fn_00547c00(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 00547c00 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x547c00u; recomp_jump(c, 0x547c03u); return;
}

void fn_00547c03(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 00547c03 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x547c03u; recomp_jump(c, 0x547c06u); return;
}

void fn_00547c06(X86 *RECOMP_CTX c) {
    {   /* 00547c06 CMP ECX,EDX */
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
    c->eip = 0x547c06u; recomp_jump(c, 0x547c08u); return;
}

void fn_00547c08(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x547c08u; recomp_jump(c, 0x547c0cu); return; }  /* 00547c08 JE 0x547c0c */
    c->eip = 0x547c08u; recomp_jump(c, 0x547c0au); return;
}

void fn_00547c0a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 00547c0a MOV dword ptr [ECX],EDX */
    c->eip = 0x547c0au; recomp_jump(c, 0x547c0cu); return;
}

void fn_00547c0c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 00547c0c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x547c0cu; recomp_jump(c, 0x547c13u); return;
}

void fn_00547c13(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x10u), (uint8_t)((uint8_t)c->r[3]));  /* 00547c13 MOV byte ptr [EAX + 0x10],BL */
    c->eip = 0x547c13u; recomp_jump(c, 0x547c16u); return;
}

void fn_00547c16(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)((uint8_t)c->r[2]));  /* 00547c16 MOV byte ptr [EAX + 0x11],DL */
    c->eip = 0x547c16u; recomp_jump(c, 0x547c19u); return;
}

void fn_00547c19(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00547c19 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x547c19u; recomp_jump(c, 0x547c1cu); return;
}

void fn_00547c1c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00547c1c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x547c1cu; recomp_jump(c, 0x547c23u); return;
}

void fn_00547c23(X86 *RECOMP_CTX c) {
    {   /* 00547c23 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x547c23u; recomp_jump(c, 0x547c24u); return;
}

void fn_00547c24(X86 *RECOMP_CTX c) {
    {   /* 00547c24 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x547c24u; recomp_jump(c, 0x547c25u); return;
}

void fn_00547c25(X86 *RECOMP_CTX c) {
    {   /* 00547c25 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x547c25u; recomp_jump(c, 0x547c26u); return;
}

void fn_00547c26(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00547c26 MOV ESP,EBP */
    c->eip = 0x547c26u; recomp_jump(c, 0x547c28u); return;
}

void fn_00547c28(X86 *RECOMP_CTX c) {
    {   /* 00547c28 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x547c28u; recomp_jump(c, 0x547c29u); return;
}

void fn_00547c29(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00547c29 RET */
}

void fn_005490c0(X86 *RECOMP_CTX c) {
    {   /* 005490c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5490c0u; recomp_jump(c, 0x5490c1u); return;
}

void fn_005490c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 005490c1 MOV EBP,ESP */
    c->eip = 0x5490c1u; recomp_jump(c, 0x5490c3u); return;
}

void fn_005490c3(X86 *RECOMP_CTX c) {
    {   /* 005490c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5490c3u; recomp_jump(c, 0x5490c4u); return;
}

void fn_005490c4(X86 *RECOMP_CTX c) {
    {   /* 005490c4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5490c4u; recomp_jump(c, 0x5490c5u); return;
}

void fn_005490c5(X86 *RECOMP_CTX c) {
    {   /* 005490c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5490c5u; recomp_jump(c, 0x5490c6u); return;
}

void fn_005490c6(X86 *RECOMP_CTX c) {
    {   /* 005490c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5490c6u; recomp_jump(c, 0x5490c7u); return;
}

void fn_005490c7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005490c7 MOV ESI,ECX */
    c->eip = 0x5490c7u; recomp_jump(c, 0x5490c9u); return;
}

void fn_005490c9(X86 *RECOMP_CTX c) {
    {   /* 005490c9 CALL 0x629860 */
        c->r[4] -= 4; wr32(c->r[4], 0x5490ceu);
        recomp_call(c, 0x629860u);
    }
    c->eip = 0x5490c9u; recomp_jump(c, 0x5490ceu); return;
}

void fn_005490ce(X86 *RECOMP_CTX c) {
    {   /* 005490ce XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5490ceu; recomp_jump(c, 0x5490d0u); return;
}

void fn_005490d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 005490d0 MOV EAX,0x1 */
    c->eip = 0x5490d0u; recomp_jump(c, 0x5490d5u); return;
}

void fn_005490d5(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8c5a50u));  /* 005490d5 MOV dword ptr [ESI],0x8c5a50 */
    c->eip = 0x5490d5u; recomp_jump(c, 0x5490dbu); return;
}

void fn_005490db(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8c5a38u));  /* 005490db MOV dword ptr [ESI + 0x8],0x8c5a38 */
    c->eip = 0x5490dbu; recomp_jump(c, 0x5490e2u); return;
}

void fn_005490e2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8f40bcu));  /* 005490e2 MOV dword ptr [ESI + 0x60],0x8f40bc */
    c->eip = 0x5490e2u; recomp_jump(c, 0x5490e9u); return;
}

void fn_005490e9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8f46e0u));  /* 005490e9 MOV dword ptr [ESI + 0x210],0x8f46e0 */
    c->eip = 0x5490e9u; recomp_jump(c, 0x5490f3u); return;
}

void fn_005490f3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(c->r[0]));  /* 005490f3 MOV dword ptr [ESI + 0x22c],EAX */
    c->eip = 0x5490f3u; recomp_jump(c, 0x5490f9u); return;
}

void fn_005490f9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x254u);  /* 005490f9 LEA ECX,dword ptr [ESI + 0x254] */
    c->eip = 0x5490f9u; recomp_jump(c, 0x5490ffu); return;
}

void fn_005490ff(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x230u), (uint32_t)(0xffffffffu));  /* 005490ff MOV dword ptr [ESI + 0x230],0xffffffff */
    c->eip = 0x5490ffu; recomp_jump(c, 0x549109u); return;
}

void fn_00549109(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x234u), (uint32_t)(c->r[3]));  /* 00549109 MOV dword ptr [ESI + 0x234],EBX */
    c->eip = 0x549109u; recomp_jump(c, 0x54910fu); return;
}

void fn_0054910f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x238u), (uint32_t)(0x3f800000u));  /* 0054910f MOV dword ptr [ESI + 0x238],0x3f800000 */
    c->eip = 0x54910fu; recomp_jump(c, 0x549119u); return;
}

void fn_00549119(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x23cu), (uint32_t)(c->r[3]));  /* 00549119 MOV dword ptr [ESI + 0x23c],EBX */
    c->eip = 0x549119u; recomp_jump(c, 0x54911fu); return;
}

void fn_0054911f(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x240u), (uint8_t)((uint8_t)c->r[3]));  /* 0054911f MOV byte ptr [ESI + 0x240],BL */
    c->eip = 0x54911fu; recomp_jump(c, 0x549125u); return;
}

void fn_00549125(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x244u), (uint32_t)(c->r[3]));  /* 00549125 MOV dword ptr [ESI + 0x244],EBX */
    c->eip = 0x549125u; recomp_jump(c, 0x54912bu); return;
}

void fn_0054912b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x248u), (uint32_t)(c->r[3]));  /* 0054912b MOV dword ptr [ESI + 0x248],EBX */
    c->eip = 0x54912bu; recomp_jump(c, 0x549131u); return;
}

void fn_00549131(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24cu), (uint32_t)(c->r[3]));  /* 00549131 MOV dword ptr [ESI + 0x24c],EBX */
    c->eip = 0x549131u; recomp_jump(c, 0x549137u); return;
}

void fn_00549137(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x250u), (uint32_t)(c->r[0]));  /* 00549137 MOV dword ptr [ESI + 0x250],EAX */
    c->eip = 0x549137u; recomp_jump(c, 0x54913du); return;
}

void fn_0054913d(X86 *RECOMP_CTX c) {
    {   /* 0054913d CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x549143u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54913du; recomp_jump(c, 0x549143u); return;
}

void fn_00549143(X86 *RECOMP_CTX c) {
    {   /* 00549143 PUSH 0x8c5d0c */
        uint32_t v_ = 0x8c5d0cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x549143u; recomp_jump(c, 0x549148u); return;
}

void fn_00549148(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x28u);  /* 00549148 LEA ECX,dword ptr [ESI + 0x28] */
    c->eip = 0x549148u; recomp_jump(c, 0x54914bu); return;
}

void fn_0054914b(X86 *RECOMP_CTX c) {
    {   /* 0054914b CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x549151u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54914bu; recomp_jump(c, 0x549151u); return;
}

void fn_00549151(X86 *RECOMP_CTX c) {
    {   /* 00549151 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x549151u; recomp_jump(c, 0x549152u); return;
}

void fn_00549152(X86 *RECOMP_CTX c) {
    {   /* 00549152 PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x549152u; recomp_jump(c, 0x549154u); return;
}

void fn_00549154(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00549154 MOV ECX,ESI */
    c->eip = 0x549154u; recomp_jump(c, 0x549156u); return;
}

void fn_00549156(X86 *RECOMP_CTX c) {
    {   /* 00549156 CALL 0x71bd50 */
        c->r[4] -= 4; wr32(c->r[4], 0x54915bu);
        recomp_call(c, 0x71bd50u);
    }
    c->eip = 0x549156u; recomp_jump(c, 0x54915bu); return;
}

void fn_0054915b(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(0x9c5d94u);  /* 0054915b MOV EDI,dword ptr [0x9c5d94] */
    c->eip = 0x54915bu; recomp_jump(c, 0x549161u); return;
}

void fn_00549161(X86 *RECOMP_CTX c) {
    {   /* 00549161 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x549161u; recomp_jump(c, 0x549163u); return;
}

void fn_00549163(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x549163u; recomp_jump(c, 0x549195u); return; }  /* 00549163 JE 0x549195 */
    c->eip = 0x549163u; recomp_jump(c, 0x549165u); return;
}

void fn_00549165(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[7] + 0x2cu));  /* 00549165 MOV EBX,dword ptr [EDI + 0x2c] */
    c->eip = 0x549165u; recomp_jump(c, 0x549168u); return;
}

void fn_00549168(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 00549168 MOV ECX,dword ptr [EBX + 0x4] */
    c->eip = 0x549168u; recomp_jump(c, 0x54916bu); return;
}

void fn_0054916b(X86 *RECOMP_CTX c) {
    {   /* 0054916b ADD EDI,0x28 */
        uint32_t a_ = c->r[7], b_ = 0x28u;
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
    c->eip = 0x54916bu; recomp_jump(c, 0x54916eu); return;
}

void fn_0054916e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 0054916e LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x54916eu; recomp_jump(c, 0x549171u); return;
}

void fn_00549171(X86 *RECOMP_CTX c) {
    {   /* 00549171 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x549171u; recomp_jump(c, 0x549172u); return;
}

void fn_00549172(X86 *RECOMP_CTX c) {
    {   /* 00549172 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x549172u; recomp_jump(c, 0x549173u); return;
}

void fn_00549173(X86 *RECOMP_CTX c) {
    {   /* 00549173 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x549173u; recomp_jump(c, 0x549174u); return;
}

void fn_00549174(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00549174 MOV ECX,EDI */
    c->eip = 0x549174u; recomp_jump(c, 0x549176u); return;
}

void fn_00549176(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00549176 MOV dword ptr [EBP + -0x4],ESI */
    c->eip = 0x549176u; recomp_jump(c, 0x549179u); return;
}

void fn_00549179(X86 *RECOMP_CTX c) {
    {   /* 00549179 CALL 0x5479f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54917eu);
        recomp_call(c, 0x5479f0u);
    }
    c->eip = 0x549179u; recomp_jump(c, 0x54917eu); return;
}

void fn_0054917e(X86 *RECOMP_CTX c) {
    {   /* 0054917e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54917eu; recomp_jump(c, 0x549180u); return;
}

void fn_00549180(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00549180 MOV ECX,EDI */
    c->eip = 0x549180u; recomp_jump(c, 0x549182u); return;
}

void fn_00549182(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00549182 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x549182u; recomp_jump(c, 0x549185u); return;
}

void fn_00549185(X86 *RECOMP_CTX c) {
    {   /* 00549185 CALL 0x5b10b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54918au);
        recomp_call(c, 0x5b10b0u);
    }
    c->eip = 0x549185u; recomp_jump(c, 0x54918au); return;
}

void fn_0054918a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0054918a MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x54918au; recomp_jump(c, 0x54918du); return;
}

void fn_0054918d(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[0]));  /* 0054918d MOV dword ptr [EBX + 0x4],EAX */
    c->eip = 0x54918du; recomp_jump(c, 0x549190u); return;
}

void fn_00549190(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 00549190 MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x549190u; recomp_jump(c, 0x549193u); return;
}

void fn_00549193(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 00549193 MOV dword ptr [EDX],EAX */
    c->eip = 0x549193u; recomp_jump(c, 0x549195u); return;
}

void fn_00549195(X86 *RECOMP_CTX c) {
    {   /* 00549195 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x549195u; recomp_jump(c, 0x549196u); return;
}

void fn_00549196(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00549196 MOV EAX,ESI */
    c->eip = 0x549196u; recomp_jump(c, 0x549198u); return;
}

void fn_00549198(X86 *RECOMP_CTX c) {
    {   /* 00549198 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x549198u; recomp_jump(c, 0x549199u); return;
}

void fn_00549199(X86 *RECOMP_CTX c) {
    {   /* 00549199 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x549199u; recomp_jump(c, 0x54919au); return;
}

void fn_0054919a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0054919a MOV ESP,EBP */
    c->eip = 0x54919au; recomp_jump(c, 0x54919cu); return;
}

void fn_0054919c(X86 *RECOMP_CTX c) {
    {   /* 0054919c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x54919cu; recomp_jump(c, 0x54919du); return;
}

void fn_0054919d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054919d RET */
}

void fn_00549530(X86 *RECOMP_CTX c) {
    {   /* 00549530 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x549530u; recomp_jump(c, 0x549531u); return;
}

void fn_00549531(X86 *RECOMP_CTX c) {
    {   /* 00549531 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x549531u; recomp_jump(c, 0x549532u); return;
}

void fn_00549532(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00549532 MOV ESI,ECX */
    c->eip = 0x549532u; recomp_jump(c, 0x549534u); return;
}

void fn_00549534(X86 *RECOMP_CTX c) {
    {   /* 00549534 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x549534u; recomp_jump(c, 0x549535u); return;
}

void fn_00549535(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x4u);  /* 00549535 LEA EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x549535u; recomp_jump(c, 0x549538u); return;
}

void fn_00549538(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00549538 MOV ECX,EDI */
    c->eip = 0x549538u; recomp_jump(c, 0x54953au); return;
}

void fn_0054953a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8c5d24u));  /* 0054953a MOV dword ptr [ESI],0x8c5d24 */
    c->eip = 0x54953au; recomp_jump(c, 0x549540u); return;
}

void fn_00549540(X86 *RECOMP_CTX c) {
    {   /* 00549540 CALL 0x5478d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x549545u);
        recomp_call(c, 0x5478d0u);
    }
    c->eip = 0x549540u; recomp_jump(c, 0x549545u); return;
}

void fn_00549545(X86 *RECOMP_CTX c) {
    {   /* 00549545 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x549545u; recomp_jump(c, 0x549547u); return;
}

void fn_00549547(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00549547 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x549547u; recomp_jump(c, 0x54954au); return;
}

void fn_0054954a(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 0054954a MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x54954au; recomp_jump(c, 0x54954du); return;
}

void fn_0054954d(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x10u);  /* 0054954d LEA EDI,dword ptr [ESI + 0x10] */
    c->eip = 0x54954du; recomp_jump(c, 0x549550u); return;
}

void fn_00549550(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00549550 MOV ECX,EDI */
    c->eip = 0x549550u; recomp_jump(c, 0x549552u); return;
}

void fn_00549552(X86 *RECOMP_CTX c) {
    {   /* 00549552 CALL 0x5478d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x549557u);
        recomp_call(c, 0x5478d0u);
    }
    c->eip = 0x549552u; recomp_jump(c, 0x549557u); return;
}

void fn_00549557(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00549557 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x549557u; recomp_jump(c, 0x54955au); return;
}

void fn_0054955a(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 0054955a MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x54955au; recomp_jump(c, 0x54955du); return;
}

void fn_0054955d(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x1cu);  /* 0054955d LEA EDI,dword ptr [ESI + 0x1c] */
    c->eip = 0x54955du; recomp_jump(c, 0x549560u); return;
}

void fn_00549560(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00549560 MOV ECX,EDI */
    c->eip = 0x549560u; recomp_jump(c, 0x549562u); return;
}

void fn_00549562(X86 *RECOMP_CTX c) {
    {   /* 00549562 CALL 0x5478d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x549567u);
        recomp_call(c, 0x5478d0u);
    }
    c->eip = 0x549562u; recomp_jump(c, 0x549567u); return;
}

void fn_00549567(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00549567 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x549567u; recomp_jump(c, 0x54956au); return;
}

void fn_0054956a(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 0054956a MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x54956au; recomp_jump(c, 0x54956du); return;
}

void fn_0054956d(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x28u);  /* 0054956d LEA EDI,dword ptr [ESI + 0x28] */
    c->eip = 0x54956du; recomp_jump(c, 0x549570u); return;
}

void fn_00549570(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00549570 MOV ECX,EDI */
    c->eip = 0x549570u; recomp_jump(c, 0x549572u); return;
}

void fn_00549572(X86 *RECOMP_CTX c) {
    {   /* 00549572 CALL 0x5478d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x549577u);
        recomp_call(c, 0x5478d0u);
    }
    c->eip = 0x549572u; recomp_jump(c, 0x549577u); return;
}

void fn_00549577(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00549577 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x549577u; recomp_jump(c, 0x54957au); return;
}

void fn_0054957a(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 0054957a MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x54957au; recomp_jump(c, 0x54957du); return;
}

void fn_0054957d(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x34u);  /* 0054957d LEA EDI,dword ptr [ESI + 0x34] */
    c->eip = 0x54957du; recomp_jump(c, 0x549580u); return;
}

void fn_00549580(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00549580 MOV ECX,EDI */
    c->eip = 0x549580u; recomp_jump(c, 0x549582u); return;
}

void fn_00549582(X86 *RECOMP_CTX c) {
    {   /* 00549582 CALL 0x547a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x549587u);
        recomp_call(c, 0x547a70u);
    }
    c->eip = 0x549582u; recomp_jump(c, 0x549587u); return;
}

void fn_00549587(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00549587 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x549587u; recomp_jump(c, 0x54958au); return;
}

void fn_0054958a(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 0054958a MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x54958au; recomp_jump(c, 0x54958eu); return;
}

void fn_0054958e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0054958e MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x54958eu; recomp_jump(c, 0x549591u); return;
}

void fn_00549591(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 00549591 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x549591u; recomp_jump(c, 0x549594u); return;
}

void fn_00549594(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00549594 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x549594u; recomp_jump(c, 0x549597u); return;
}

void fn_00549597(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 00549597 MOV dword ptr [EAX],EAX */
    c->eip = 0x549597u; recomp_jump(c, 0x549599u); return;
}

void fn_00549599(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00549599 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x549599u; recomp_jump(c, 0x54959cu); return;
}

void fn_0054959c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 0054959c MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x54959cu; recomp_jump(c, 0x54959fu); return;
}

void fn_0054959f(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 0054959f MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x54959fu; recomp_jump(c, 0x5495a2u); return;
}

void fn_005495a2(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x44u);  /* 005495a2 LEA EDI,dword ptr [ESI + 0x44] */
    c->eip = 0x5495a2u; recomp_jump(c, 0x5495a5u); return;
}

void fn_005495a5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 005495a5 MOV ECX,EDI */
    c->eip = 0x5495a5u; recomp_jump(c, 0x5495a7u); return;
}

void fn_005495a7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[3]));  /* 005495a7 MOV dword ptr [ESI + 0x40],EBX */
    c->eip = 0x5495a7u; recomp_jump(c, 0x5495aau); return;
}

void fn_005495aa(X86 *RECOMP_CTX c) {
    {   /* 005495aa CALL 0x547ba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5495afu);
        recomp_call(c, 0x547ba0u);
    }
    c->eip = 0x5495aau; recomp_jump(c, 0x5495afu); return;
}

void fn_005495af(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 005495af MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x5495afu; recomp_jump(c, 0x5495b2u); return;
}

void fn_005495b2(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)(0x1u));  /* 005495b2 MOV byte ptr [EAX + 0x11],0x1 */
    c->eip = 0x5495b2u; recomp_jump(c, 0x5495b6u); return;
}

void fn_005495b6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005495b6 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x5495b6u; recomp_jump(c, 0x5495b9u); return;
}

void fn_005495b9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 005495b9 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x5495b9u; recomp_jump(c, 0x5495bcu); return;
}

void fn_005495bc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005495bc MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x5495bcu; recomp_jump(c, 0x5495bfu); return;
}

void fn_005495bf(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 005495bf MOV dword ptr [EAX],EAX */
    c->eip = 0x5495bfu; recomp_jump(c, 0x5495c1u); return;
}

void fn_005495c1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005495c1 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x5495c1u; recomp_jump(c, 0x5495c4u); return;
}

void fn_005495c4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 005495c4 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x5495c4u; recomp_jump(c, 0x5495c7u); return;
}

void fn_005495c7(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 005495c7 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x5495c7u; recomp_jump(c, 0x5495cau); return;
}

void fn_005495ca(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x54u);  /* 005495ca LEA EDI,dword ptr [ESI + 0x54] */
    c->eip = 0x5495cau; recomp_jump(c, 0x5495cdu); return;
}

void fn_005495cd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 005495cd MOV ECX,EDI */
    c->eip = 0x5495cdu; recomp_jump(c, 0x5495cfu); return;
}

void fn_005495cf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[3]));  /* 005495cf MOV dword ptr [ESI + 0x50],EBX */
    c->eip = 0x5495cfu; recomp_jump(c, 0x5495d2u); return;
}

void fn_005495d2(X86 *RECOMP_CTX c) {
    {   /* 005495d2 CALL 0x547ba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5495d7u);
        recomp_call(c, 0x547ba0u);
    }
    c->eip = 0x5495d2u; recomp_jump(c, 0x5495d7u); return;
}

void fn_005495d7(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 005495d7 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x5495d7u; recomp_jump(c, 0x5495dau); return;
}

void fn_005495da(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)(0x1u));  /* 005495da MOV byte ptr [EAX + 0x11],0x1 */
    c->eip = 0x5495dau; recomp_jump(c, 0x5495deu); return;
}

void fn_005495de(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005495de MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x5495deu; recomp_jump(c, 0x5495e1u); return;
}

void fn_005495e1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 005495e1 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x5495e1u; recomp_jump(c, 0x5495e4u); return;
}

void fn_005495e4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005495e4 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x5495e4u; recomp_jump(c, 0x5495e7u); return;
}

void fn_005495e7(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 005495e7 MOV dword ptr [EAX],EAX */
    c->eip = 0x5495e7u; recomp_jump(c, 0x5495e9u); return;
}

void fn_005495e9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005495e9 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x5495e9u; recomp_jump(c, 0x5495ecu); return;
}

void fn_005495ec(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 005495ec MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x5495ecu; recomp_jump(c, 0x5495efu); return;
}

void fn_005495ef(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 005495ef MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x5495efu; recomp_jump(c, 0x5495f2u); return;
}

void fn_005495f2(X86 *RECOMP_CTX c) {
    {   /* 005495f2 CMP dword ptr [0x9c5d94],EBX */
        uint32_t ad_ = 0x9c5d94u;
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
    c->eip = 0x5495f2u; recomp_jump(c, 0x5495f8u); return;
}

void fn_005495f8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5495f8u; recomp_jump(c, 0x549600u); return; }  /* 005495f8 JNE 0x549600 */
    c->eip = 0x5495f8u; recomp_jump(c, 0x5495fau); return;
}

void fn_005495fa(X86 *RECOMP_CTX c) {
    wr32(0x9c5d94u, (uint32_t)(c->r[6]));  /* 005495fa MOV dword ptr [0x9c5d94],ESI */
    c->eip = 0x5495fau; recomp_jump(c, 0x549600u); return;
}

void fn_00549600(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00549600 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x549600u; recomp_jump(c, 0x549603u); return;
}

void fn_00549603(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 00549603 MOV ECX,dword ptr [EAX] */
    c->eip = 0x549603u; recomp_jump(c, 0x549605u); return;
}

void fn_00549605(X86 *RECOMP_CTX c) {
    {   /* 00549605 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x549605u; recomp_jump(c, 0x549606u); return;
}

void fn_00549606(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[1]));  /* 00549606 MOV dword ptr [ESI + 0x40],ECX */
    c->eip = 0x549606u; recomp_jump(c, 0x549609u); return;
}

void fn_00549609(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00549609 MOV EAX,ESI */
    c->eip = 0x549609u; recomp_jump(c, 0x54960bu); return;
}

void fn_0054960b(X86 *RECOMP_CTX c) {
    {   /* 0054960b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54960bu; recomp_jump(c, 0x54960cu); return;
}

void fn_0054960c(X86 *RECOMP_CTX c) {
    {   /* 0054960c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x54960cu; recomp_jump(c, 0x54960du); return;
}

void fn_0054960d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054960d RET */
}

void fn_005496c0(X86 *RECOMP_CTX c) {
    {   /* 005496c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5496c0u; recomp_jump(c, 0x5496c1u); return;
}

void fn_005496c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 005496c1 MOV EBP,ESP */
    c->eip = 0x5496c1u; recomp_jump(c, 0x5496c3u); return;
}

void fn_005496c3(X86 *RECOMP_CTX c) {
    {   /* 005496c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5496c3u; recomp_jump(c, 0x5496c4u); return;
}

void fn_005496c4(X86 *RECOMP_CTX c) {
    {   /* 005496c4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5496c4u; recomp_jump(c, 0x5496c5u); return;
}

void fn_005496c5(X86 *RECOMP_CTX c) {
    {   /* 005496c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5496c5u; recomp_jump(c, 0x5496c6u); return;
}

void fn_005496c6(X86 *RECOMP_CTX c) {
    {   /* 005496c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5496c6u; recomp_jump(c, 0x5496c7u); return;
}

void fn_005496c7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005496c7 MOV ESI,ECX */
    c->eip = 0x5496c7u; recomp_jump(c, 0x5496c9u); return;
}

void fn_005496c9(X86 *RECOMP_CTX c) {
    {   /* 005496c9 CALL 0x629860 */
        c->r[4] -= 4; wr32(c->r[4], 0x5496ceu);
        recomp_call(c, 0x629860u);
    }
    c->eip = 0x5496c9u; recomp_jump(c, 0x5496ceu); return;
}

void fn_005496ce(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x230u);  /* 005496ce LEA EDI,dword ptr [ESI + 0x230] */
    c->eip = 0x5496ceu; recomp_jump(c, 0x5496d4u); return;
}

void fn_005496d4(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8c5d50u));  /* 005496d4 MOV dword ptr [ESI],0x8c5d50 */
    c->eip = 0x5496d4u; recomp_jump(c, 0x5496dau); return;
}

void fn_005496da(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8c5d38u));  /* 005496da MOV dword ptr [ESI + 0x8],0x8c5d38 */
    c->eip = 0x5496dau; recomp_jump(c, 0x5496e1u); return;
}

void fn_005496e1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8f40bcu));  /* 005496e1 MOV dword ptr [ESI + 0x60],0x8f40bc */
    c->eip = 0x5496e1u; recomp_jump(c, 0x5496e8u); return;
}

void fn_005496e8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8f46e0u));  /* 005496e8 MOV dword ptr [ESI + 0x210],0x8f46e0 */
    c->eip = 0x5496e8u; recomp_jump(c, 0x5496f2u); return;
}

void fn_005496f2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 005496f2 MOV ECX,EDI */
    c->eip = 0x5496f2u; recomp_jump(c, 0x5496f4u); return;
}

void fn_005496f4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(0x1u));  /* 005496f4 MOV dword ptr [ESI + 0x22c],0x1 */
    c->eip = 0x5496f4u; recomp_jump(c, 0x5496feu); return;
}

void fn_005496fe(X86 *RECOMP_CTX c) {
    {   /* 005496fe CALL 0x4055f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x549703u);
        recomp_call(c, 0x4055f0u);
    }
    c->eip = 0x5496feu; recomp_jump(c, 0x549703u); return;
}

void fn_00549703(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00549703 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x549703u; recomp_jump(c, 0x549706u); return;
}

void fn_00549706(X86 *RECOMP_CTX c) {
    {   /* 00549706 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x549706u; recomp_jump(c, 0x549708u); return;
}

void fn_00549708(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 00549708 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x549708u; recomp_jump(c, 0x54970bu); return;
}

void fn_0054970b(X86 *RECOMP_CTX c) {
    {   /* 0054970b PUSH 0x8c5d28 */
        uint32_t v_ = 0x8c5d28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54970bu; recomp_jump(c, 0x549710u); return;
}

void fn_00549710(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x28u);  /* 00549710 LEA ECX,dword ptr [ESI + 0x28] */
    c->eip = 0x549710u; recomp_jump(c, 0x549713u); return;
}

void fn_00549713(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x23cu), (uint32_t)(0x3u));  /* 00549713 MOV dword ptr [ESI + 0x23c],0x3 */
    c->eip = 0x549713u; recomp_jump(c, 0x54971du); return;
}

void fn_0054971d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x240u), (uint32_t)(0x40a00000u));  /* 0054971d MOV dword ptr [ESI + 0x240],0x40a00000 */
    c->eip = 0x54971du; recomp_jump(c, 0x549727u); return;
}

void fn_00549727(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x244u), (uint32_t)(0xffffffffu));  /* 00549727 MOV dword ptr [ESI + 0x244],0xffffffff */
    c->eip = 0x549727u; recomp_jump(c, 0x549731u); return;
}

void fn_00549731(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x248u), (uint32_t)(0x42c80000u));  /* 00549731 MOV dword ptr [ESI + 0x248],0x42c80000 */
    c->eip = 0x549731u; recomp_jump(c, 0x54973bu); return;
}

void fn_0054973b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24cu), (uint32_t)(0x41200000u));  /* 0054973b MOV dword ptr [ESI + 0x24c],0x41200000 */
    c->eip = 0x54973bu; recomp_jump(c, 0x549745u); return;
}

void fn_00549745(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x250u), (uint32_t)(0x3f800000u));  /* 00549745 MOV dword ptr [ESI + 0x250],0x3f800000 */
    c->eip = 0x549745u; recomp_jump(c, 0x54974fu); return;
}

void fn_0054974f(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x254u), (uint8_t)((uint8_t)c->r[3]));  /* 0054974f MOV byte ptr [ESI + 0x254],BL */
    c->eip = 0x54974fu; recomp_jump(c, 0x549755u); return;
}

void fn_00549755(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x255u), (uint8_t)((uint8_t)c->r[3]));  /* 00549755 MOV byte ptr [ESI + 0x255],BL */
    c->eip = 0x549755u; recomp_jump(c, 0x54975bu); return;
}

void fn_0054975b(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x256u), (uint8_t)((uint8_t)c->r[3]));  /* 0054975b MOV byte ptr [ESI + 0x256],BL */
    c->eip = 0x54975bu; recomp_jump(c, 0x549761u); return;
}

void fn_00549761(X86 *RECOMP_CTX c) {
    {   /* 00549761 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x549767u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x549761u; recomp_jump(c, 0x549767u); return;
}

void fn_00549767(X86 *RECOMP_CTX c) {
    {   /* 00549767 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x549767u; recomp_jump(c, 0x549768u); return;
}

void fn_00549768(X86 *RECOMP_CTX c) {
    {   /* 00549768 PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x549768u; recomp_jump(c, 0x54976au); return;
}

void fn_0054976a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054976a MOV ECX,ESI */
    c->eip = 0x54976au; recomp_jump(c, 0x54976cu); return;
}

void fn_0054976c(X86 *RECOMP_CTX c) {
    {   /* 0054976c CALL 0x71bd50 */
        c->r[4] -= 4; wr32(c->r[4], 0x549771u);
        recomp_call(c, 0x71bd50u);
    }
    c->eip = 0x54976cu; recomp_jump(c, 0x549771u); return;
}

void fn_00549771(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(0x9c5d94u);  /* 00549771 MOV EDI,dword ptr [0x9c5d94] */
    c->eip = 0x549771u; recomp_jump(c, 0x549777u); return;
}

void fn_00549777(X86 *RECOMP_CTX c) {
    {   /* 00549777 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x549777u; recomp_jump(c, 0x549779u); return;
}

void fn_00549779(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x549779u; recomp_jump(c, 0x5497abu); return; }  /* 00549779 JE 0x5497ab */
    c->eip = 0x549779u; recomp_jump(c, 0x54977bu); return;
}

void fn_0054977b(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[7] + 0x14u));  /* 0054977b MOV EBX,dword ptr [EDI + 0x14] */
    c->eip = 0x54977bu; recomp_jump(c, 0x54977eu); return;
}

void fn_0054977e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 0054977e MOV ECX,dword ptr [EBX + 0x4] */
    c->eip = 0x54977eu; recomp_jump(c, 0x549781u); return;
}

void fn_00549781(X86 *RECOMP_CTX c) {
    {   /* 00549781 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    c->eip = 0x549781u; recomp_jump(c, 0x549784u); return;
}

void fn_00549784(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00549784 LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x549784u; recomp_jump(c, 0x549787u); return;
}

void fn_00549787(X86 *RECOMP_CTX c) {
    {   /* 00549787 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x549787u; recomp_jump(c, 0x549788u); return;
}

void fn_00549788(X86 *RECOMP_CTX c) {
    {   /* 00549788 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x549788u; recomp_jump(c, 0x549789u); return;
}

void fn_00549789(X86 *RECOMP_CTX c) {
    {   /* 00549789 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x549789u; recomp_jump(c, 0x54978au); return;
}

void fn_0054978a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0054978a MOV ECX,EDI */
    c->eip = 0x54978au; recomp_jump(c, 0x54978cu); return;
}

void fn_0054978c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0054978c MOV dword ptr [EBP + -0x4],ESI */
    c->eip = 0x54978cu; recomp_jump(c, 0x54978fu); return;
}

void fn_0054978f(X86 *RECOMP_CTX c) {
    {   /* 0054978f CALL 0x5479f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x549794u);
        recomp_call(c, 0x5479f0u);
    }
    c->eip = 0x54978fu; recomp_jump(c, 0x549794u); return;
}

void fn_00549794(X86 *RECOMP_CTX c) {
    {   /* 00549794 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x549794u; recomp_jump(c, 0x549796u); return;
}

void fn_00549796(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00549796 MOV ECX,EDI */
    c->eip = 0x549796u; recomp_jump(c, 0x549798u); return;
}

void fn_00549798(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00549798 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x549798u; recomp_jump(c, 0x54979bu); return;
}

void fn_0054979b(X86 *RECOMP_CTX c) {
    {   /* 0054979b CALL 0x5b10b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5497a0u);
        recomp_call(c, 0x5b10b0u);
    }
    c->eip = 0x54979bu; recomp_jump(c, 0x5497a0u); return;
}

void fn_005497a0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 005497a0 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x5497a0u; recomp_jump(c, 0x5497a3u); return;
}

void fn_005497a3(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[0]));  /* 005497a3 MOV dword ptr [EBX + 0x4],EAX */
    c->eip = 0x5497a3u; recomp_jump(c, 0x5497a6u); return;
}

void fn_005497a6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 005497a6 MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x5497a6u; recomp_jump(c, 0x5497a9u); return;
}

void fn_005497a9(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 005497a9 MOV dword ptr [EDX],EAX */
    c->eip = 0x5497a9u; recomp_jump(c, 0x5497abu); return;
}

void fn_005497ab(X86 *RECOMP_CTX c) {
    {   /* 005497ab POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5497abu; recomp_jump(c, 0x5497acu); return;
}

void fn_005497ac(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005497ac MOV EAX,ESI */
    c->eip = 0x5497acu; recomp_jump(c, 0x5497aeu); return;
}

void fn_005497ae(X86 *RECOMP_CTX c) {
    {   /* 005497ae POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5497aeu; recomp_jump(c, 0x5497afu); return;
}

void fn_005497af(X86 *RECOMP_CTX c) {
    {   /* 005497af POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x5497afu; recomp_jump(c, 0x5497b0u); return;
}

void fn_005497b0(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 005497b0 MOV ESP,EBP */
    c->eip = 0x5497b0u; recomp_jump(c, 0x5497b2u); return;
}

void fn_005497b2(X86 *RECOMP_CTX c) {
    {   /* 005497b2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5497b2u; recomp_jump(c, 0x5497b3u); return;
}

void fn_005497b3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005497b3 RET */
}

void fn_00549863(X86 *RECOMP_CTX c) {
    {   /* 00549863 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x549863u; recomp_jump(c, 0x549865u); return;
}

void fn_00549865(X86 *RECOMP_CTX c) {
    {   /* 00549865 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x549865u; recomp_jump(c, 0x549866u); return;
}

void fn_00549866(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00549866 MOV EDI,ECX */
    c->eip = 0x549866u; recomp_jump(c, 0x549868u); return;
}

void fn_00549868(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x549868u; recomp_jump(c, 0x54986eu); return; }  /* 00549868 JE 0x54986e */
    c->eip = 0x549868u; recomp_jump(c, 0x54986au); return;
}

void fn_0054986a(X86 *RECOMP_CTX c) {
    {   /* 0054986a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54986au; recomp_jump(c, 0x54986cu); return;
}

void fn_0054986c(X86 *RECOMP_CTX c) {
    {   /* 0054986c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54986cu; recomp_jump(c, 0x54986du); return;
}

void fn_0054986d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054986d RET */
}

void fn_0054986e(X86 *RECOMP_CTX c) {
    {   /* 0054986e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54986eu; recomp_jump(c, 0x54986fu); return;
}

void fn_0054986f(X86 *RECOMP_CTX c) {
    {   /* 0054986f PUSH 0x1cc */
        uint32_t v_ = 0x1ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54986fu; recomp_jump(c, 0x549874u); return;
}

void fn_00549874(X86 *RECOMP_CTX c) {
    {   /* 00549874 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x549879u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x549874u; recomp_jump(c, 0x549879u); return;
}

void fn_00549879(X86 *RECOMP_CTX c) {
    {   /* 00549879 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x549879u; recomp_jump(c, 0x54987bu); return;
}

void fn_0054987b(X86 *RECOMP_CTX c) {
    {   /* 0054987b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x54987bu; recomp_jump(c, 0x54987cu); return;
}

void fn_0054987c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54987cu; recomp_jump(c, 0x549889u); return; }  /* 0054987c JE 0x549889 */
    c->eip = 0x54987cu; recomp_jump(c, 0x54987eu); return;
}

void fn_0054987e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0054987e MOV ECX,EAX */
    c->eip = 0x54987eu; recomp_jump(c, 0x549880u); return;
}

void fn_00549880(X86 *RECOMP_CTX c) {
    {   /* 00549880 CALL 0x5c92d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x549885u);
        recomp_call(c, 0x5c92d0u);
    }
    c->eip = 0x549880u; recomp_jump(c, 0x549885u); return;
}

void fn_00549885(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00549885 MOV ESI,EAX */
    c->eip = 0x549885u; recomp_jump(c, 0x549887u); return;
}

void fn_00549887(X86 *RECOMP_CTX c) {
    c->eip = 0x549887u; recomp_jump(c, 0x54988bu); return;  /* 00549887 JMP 0x54988b */
}

void fn_00549889(X86 *RECOMP_CTX c) {
    {   /* 00549889 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x549889u; recomp_jump(c, 0x54988bu); return;
}

void fn_0054988b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054988b MOV EAX,dword ptr [ESI] */
    c->eip = 0x54988bu; recomp_jump(c, 0x54988du); return;
}

void fn_0054988d(X86 *RECOMP_CTX c) {
    {   /* 0054988d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54988du; recomp_jump(c, 0x54988eu); return;
}

void fn_0054988e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054988e MOV ECX,ESI */
    c->eip = 0x54988eu; recomp_jump(c, 0x549890u); return;
}

void fn_00549890(X86 *RECOMP_CTX c) {
    {   /* 00549890 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x549893u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x549890u; recomp_jump(c, 0x549893u); return;
}

void fn_00549893(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00549893 MOV EDI,EAX */
    c->eip = 0x549893u; recomp_jump(c, 0x549895u); return;
}

void fn_00549895(X86 *RECOMP_CTX c) {
    {   /* 00549895 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x549895u; recomp_jump(c, 0x549897u); return;
}

void fn_00549897(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x549897u; recomp_jump(c, 0x5498a0u); return; }  /* 00549897 JNE 0x5498a0 */
    c->eip = 0x549897u; recomp_jump(c, 0x549899u); return;
}

void fn_00549899(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00549899 MOV EAX,dword ptr [ESI] */
    c->eip = 0x549899u; recomp_jump(c, 0x54989bu); return;
}

void fn_0054989b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054989b MOV ECX,ESI */
    c->eip = 0x54989bu; recomp_jump(c, 0x54989du); return;
}

void fn_0054989d(X86 *RECOMP_CTX c) {
    {   /* 0054989d CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5498a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54989du; recomp_jump(c, 0x5498a0u); return;
}

void fn_005498a0(X86 *RECOMP_CTX c) {
    {   /* 005498a0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5498a0u; recomp_jump(c, 0x5498a1u); return;
}

void fn_005498a1(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 005498a1 MOV EAX,EDI */
    c->eip = 0x5498a1u; recomp_jump(c, 0x5498a3u); return;
}

void fn_005498a3(X86 *RECOMP_CTX c) {
    {   /* 005498a3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5498a3u; recomp_jump(c, 0x5498a4u); return;
}

void fn_005498a4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005498a4 RET */
}

void fn_0054cf3b(X86 *RECOMP_CTX c) {
    {   /* 0054cf3b TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54cf3bu; recomp_jump(c, 0x54cf3du); return;
}

void fn_0054cf3d(X86 *RECOMP_CTX c) {
    {   /* 0054cf3d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54cf3du; recomp_jump(c, 0x54cf3eu); return;
}

void fn_0054cf3e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0054cf3e MOV EDI,ECX */
    c->eip = 0x54cf3eu; recomp_jump(c, 0x54cf40u); return;
}

void fn_0054cf40(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54cf40u; recomp_jump(c, 0x54cf46u); return; }  /* 0054cf40 JE 0x54cf46 */
    c->eip = 0x54cf40u; recomp_jump(c, 0x54cf42u); return;
}

void fn_0054cf42(X86 *RECOMP_CTX c) {
    {   /* 0054cf42 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54cf42u; recomp_jump(c, 0x54cf44u); return;
}

void fn_0054cf44(X86 *RECOMP_CTX c) {
    {   /* 0054cf44 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54cf44u; recomp_jump(c, 0x54cf45u); return;
}

void fn_0054cf45(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054cf45 RET */
}

void fn_0054cf46(X86 *RECOMP_CTX c) {
    {   /* 0054cf46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54cf46u; recomp_jump(c, 0x54cf47u); return;
}

void fn_0054cf47(X86 *RECOMP_CTX c) {
    {   /* 0054cf47 PUSH 0x58 */
        uint32_t v_ = 0x58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54cf47u; recomp_jump(c, 0x54cf49u); return;
}

void fn_0054cf49(X86 *RECOMP_CTX c) {
    {   /* 0054cf49 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cf4eu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x54cf49u; recomp_jump(c, 0x54cf4eu); return;
}

void fn_0054cf4e(X86 *RECOMP_CTX c) {
    {   /* 0054cf4e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54cf4eu; recomp_jump(c, 0x54cf50u); return;
}

void fn_0054cf50(X86 *RECOMP_CTX c) {
    {   /* 0054cf50 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x54cf50u; recomp_jump(c, 0x54cf51u); return;
}

void fn_0054cf51(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54cf51u; recomp_jump(c, 0x54cf5eu); return; }  /* 0054cf51 JE 0x54cf5e */
    c->eip = 0x54cf51u; recomp_jump(c, 0x54cf53u); return;
}

void fn_0054cf53(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0054cf53 MOV ECX,EAX */
    c->eip = 0x54cf53u; recomp_jump(c, 0x54cf55u); return;
}

void fn_0054cf55(X86 *RECOMP_CTX c) {
    {   /* 0054cf55 CALL 0x62bf90 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cf5au);
        recomp_call(c, 0x62bf90u);
    }
    c->eip = 0x54cf55u; recomp_jump(c, 0x54cf5au); return;
}

void fn_0054cf5a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0054cf5a MOV ESI,EAX */
    c->eip = 0x54cf5au; recomp_jump(c, 0x54cf5cu); return;
}

void fn_0054cf5c(X86 *RECOMP_CTX c) {
    c->eip = 0x54cf5cu; recomp_jump(c, 0x54cf60u); return;  /* 0054cf5c JMP 0x54cf60 */
}

void fn_0054cf5e(X86 *RECOMP_CTX c) {
    {   /* 0054cf5e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54cf5eu; recomp_jump(c, 0x54cf60u); return;
}

void fn_0054cf60(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054cf60 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54cf60u; recomp_jump(c, 0x54cf62u); return;
}

void fn_0054cf62(X86 *RECOMP_CTX c) {
    {   /* 0054cf62 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54cf62u; recomp_jump(c, 0x54cf63u); return;
}

void fn_0054cf63(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054cf63 MOV ECX,ESI */
    c->eip = 0x54cf63u; recomp_jump(c, 0x54cf65u); return;
}

void fn_0054cf65(X86 *RECOMP_CTX c) {
    {   /* 0054cf65 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x54cf68u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54cf65u; recomp_jump(c, 0x54cf68u); return;
}

void fn_0054cf68(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0054cf68 MOV EDI,EAX */
    c->eip = 0x54cf68u; recomp_jump(c, 0x54cf6au); return;
}

void fn_0054cf6a(X86 *RECOMP_CTX c) {
    {   /* 0054cf6a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54cf6au; recomp_jump(c, 0x54cf6cu); return;
}

void fn_0054cf6c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x54cf6cu; recomp_jump(c, 0x54cf75u); return; }  /* 0054cf6c JNE 0x54cf75 */
    c->eip = 0x54cf6cu; recomp_jump(c, 0x54cf6eu); return;
}

void fn_0054cf6e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054cf6e MOV EAX,dword ptr [ESI] */
    c->eip = 0x54cf6eu; recomp_jump(c, 0x54cf70u); return;
}

void fn_0054cf70(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054cf70 MOV ECX,ESI */
    c->eip = 0x54cf70u; recomp_jump(c, 0x54cf72u); return;
}

void fn_0054cf72(X86 *RECOMP_CTX c) {
    {   /* 0054cf72 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54cf75u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54cf72u; recomp_jump(c, 0x54cf75u); return;
}

void fn_0054cf75(X86 *RECOMP_CTX c) {
    {   /* 0054cf75 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54cf75u; recomp_jump(c, 0x54cf76u); return;
}

void fn_0054cf76(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0054cf76 MOV EAX,EDI */
    c->eip = 0x54cf76u; recomp_jump(c, 0x54cf78u); return;
}

void fn_0054cf78(X86 *RECOMP_CTX c) {
    {   /* 0054cf78 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54cf78u; recomp_jump(c, 0x54cf79u); return;
}

void fn_0054cf79(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054cf79 RET */
}

void fn_0054cf7a(X86 *RECOMP_CTX c) {
    {   /* 0054cf7a TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54cf7au; recomp_jump(c, 0x54cf7cu); return;
}

void fn_0054cf7c(X86 *RECOMP_CTX c) {
    {   /* 0054cf7c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54cf7cu; recomp_jump(c, 0x54cf7du); return;
}

void fn_0054cf7d(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0054cf7d MOV EDI,ECX */
    c->eip = 0x54cf7du; recomp_jump(c, 0x54cf7fu); return;
}

void fn_0054cf7f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54cf7fu; recomp_jump(c, 0x54cf85u); return; }  /* 0054cf7f JE 0x54cf85 */
    c->eip = 0x54cf7fu; recomp_jump(c, 0x54cf81u); return;
}

void fn_0054cf81(X86 *RECOMP_CTX c) {
    {   /* 0054cf81 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54cf81u; recomp_jump(c, 0x54cf83u); return;
}

void fn_0054cf83(X86 *RECOMP_CTX c) {
    {   /* 0054cf83 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54cf83u; recomp_jump(c, 0x54cf84u); return;
}

void fn_0054cf84(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054cf84 RET */
}

void fn_0054cf85(X86 *RECOMP_CTX c) {
    {   /* 0054cf85 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54cf85u; recomp_jump(c, 0x54cf86u); return;
}

void fn_0054cf86(X86 *RECOMP_CTX c) {
    {   /* 0054cf86 PUSH 0x58 */
        uint32_t v_ = 0x58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54cf86u; recomp_jump(c, 0x54cf88u); return;
}

void fn_0054cf88(X86 *RECOMP_CTX c) {
    {   /* 0054cf88 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cf8du);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x54cf88u; recomp_jump(c, 0x54cf8du); return;
}

void fn_0054cf8d(X86 *RECOMP_CTX c) {
    {   /* 0054cf8d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54cf8du; recomp_jump(c, 0x54cf8fu); return;
}

void fn_0054cf8f(X86 *RECOMP_CTX c) {
    {   /* 0054cf8f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x54cf8fu; recomp_jump(c, 0x54cf90u); return;
}

void fn_0054cf90(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54cf90u; recomp_jump(c, 0x54cf9du); return; }  /* 0054cf90 JE 0x54cf9d */
    c->eip = 0x54cf90u; recomp_jump(c, 0x54cf92u); return;
}

void fn_0054cf92(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0054cf92 MOV ECX,EAX */
    c->eip = 0x54cf92u; recomp_jump(c, 0x54cf94u); return;
}

void fn_0054cf94(X86 *RECOMP_CTX c) {
    {   /* 0054cf94 CALL 0x62e860 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cf99u);
        recomp_call(c, 0x62e860u);
    }
    c->eip = 0x54cf94u; recomp_jump(c, 0x54cf99u); return;
}

void fn_0054cf99(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0054cf99 MOV ESI,EAX */
    c->eip = 0x54cf99u; recomp_jump(c, 0x54cf9bu); return;
}

void fn_0054cf9b(X86 *RECOMP_CTX c) {
    c->eip = 0x54cf9bu; recomp_jump(c, 0x54cf9fu); return;  /* 0054cf9b JMP 0x54cf9f */
}

void fn_0054cf9d(X86 *RECOMP_CTX c) {
    {   /* 0054cf9d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54cf9du; recomp_jump(c, 0x54cf9fu); return;
}

void fn_0054cf9f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054cf9f MOV EAX,dword ptr [ESI] */
    c->eip = 0x54cf9fu; recomp_jump(c, 0x54cfa1u); return;
}

void fn_0054cfa1(X86 *RECOMP_CTX c) {
    {   /* 0054cfa1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54cfa1u; recomp_jump(c, 0x54cfa2u); return;
}

void fn_0054cfa2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054cfa2 MOV ECX,ESI */
    c->eip = 0x54cfa2u; recomp_jump(c, 0x54cfa4u); return;
}

void fn_0054cfa4(X86 *RECOMP_CTX c) {
    {   /* 0054cfa4 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x54cfa7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54cfa4u; recomp_jump(c, 0x54cfa7u); return;
}

void fn_0054cfa7(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0054cfa7 MOV EDI,EAX */
    c->eip = 0x54cfa7u; recomp_jump(c, 0x54cfa9u); return;
}

void fn_0054cfa9(X86 *RECOMP_CTX c) {
    {   /* 0054cfa9 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54cfa9u; recomp_jump(c, 0x54cfabu); return;
}

void fn_0054cfab(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x54cfabu; recomp_jump(c, 0x54cfb4u); return; }  /* 0054cfab JNE 0x54cfb4 */
    c->eip = 0x54cfabu; recomp_jump(c, 0x54cfadu); return;
}

void fn_0054cfad(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054cfad MOV EAX,dword ptr [ESI] */
    c->eip = 0x54cfadu; recomp_jump(c, 0x54cfafu); return;
}

void fn_0054cfaf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054cfaf MOV ECX,ESI */
    c->eip = 0x54cfafu; recomp_jump(c, 0x54cfb1u); return;
}

void fn_0054cfb1(X86 *RECOMP_CTX c) {
    {   /* 0054cfb1 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54cfb4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54cfb1u; recomp_jump(c, 0x54cfb4u); return;
}

void fn_0054cfb4(X86 *RECOMP_CTX c) {
    {   /* 0054cfb4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54cfb4u; recomp_jump(c, 0x54cfb5u); return;
}

void fn_0054cfb5(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0054cfb5 MOV EAX,EDI */
    c->eip = 0x54cfb5u; recomp_jump(c, 0x54cfb7u); return;
}

void fn_0054cfb7(X86 *RECOMP_CTX c) {
    {   /* 0054cfb7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54cfb7u; recomp_jump(c, 0x54cfb8u); return;
}

void fn_0054cfb8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054cfb8 RET */
}

void fn_0054cfb9(X86 *RECOMP_CTX c) {
    {   /* 0054cfb9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54cfb9u; recomp_jump(c, 0x54cfbau); return;
}

void fn_0054cfba(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0054cfba MOV ESI,ECX */
    c->eip = 0x54cfbau; recomp_jump(c, 0x54cfbcu); return;
}

void fn_0054cfbc(X86 *RECOMP_CTX c) {
    {   /* 0054cfbc CALL 0x6c2c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cfc1u);
        recomp_call(c, 0x6c2c50u);
    }
    c->eip = 0x54cfbcu; recomp_jump(c, 0x54cfc1u); return;
}

void fn_0054cfc1(X86 *RECOMP_CTX c) {
    {   /* 0054cfc1 OR dword ptr [ESI + 0x40],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x40u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54cfc1u; recomp_jump(c, 0x54cfc5u); return;
}

void fn_0054cfc5(X86 *RECOMP_CTX c) {
    {   /* 0054cfc5 OR dword ptr [ESI + 0x4c],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x4cu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54cfc5u; recomp_jump(c, 0x54cfc9u); return;
}

void fn_0054cfc9(X86 *RECOMP_CTX c) {
    {   /* 0054cfc9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54cfc9u; recomp_jump(c, 0x54cfcbu); return;
}

void fn_0054cfcb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 0054cfcb MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x54cfcbu; recomp_jump(c, 0x54cfceu); return;
}

void fn_0054cfce(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x48u), (uint8_t)((uint8_t)c->r[0]));  /* 0054cfce MOV byte ptr [ESI + 0x48],AL */
    c->eip = 0x54cfceu; recomp_jump(c, 0x54cfd1u); return;
}

void fn_0054cfd1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8c6d28u));  /* 0054cfd1 MOV dword ptr [ESI + 0x3c],0x8c6d28 */
    c->eip = 0x54cfd1u; recomp_jump(c, 0x54cfd8u); return;
}

void fn_0054cfd8(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8c6d58u));  /* 0054cfd8 MOV dword ptr [ESI],0x8c6d58 */
    c->eip = 0x54cfd8u; recomp_jump(c, 0x54cfdeu); return;
}

void fn_0054cfde(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8c6d40u));  /* 0054cfde MOV dword ptr [ESI + 0x3c],0x8c6d40 */
    c->eip = 0x54cfdeu; recomp_jump(c, 0x54cfe5u); return;
}

void fn_0054cfe5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(0x1u));  /* 0054cfe5 MOV dword ptr [ESI + 0x50],0x1 */
    c->eip = 0x54cfe5u; recomp_jump(c, 0x54cfecu); return;
}

void fn_0054cfec(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 0054cfec MOV dword ptr [ESI + 0x58],EAX */
    c->eip = 0x54cfecu; recomp_jump(c, 0x54cfefu); return;
}

void fn_0054cfef(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0054cfef MOV EAX,ESI */
    c->eip = 0x54cfefu; recomp_jump(c, 0x54cff1u); return;
}

void fn_0054cff1(X86 *RECOMP_CTX c) {
    {   /* 0054cff1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54cff1u; recomp_jump(c, 0x54cff2u); return;
}

void fn_0054cff2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054cff2 RET */
}

void fn_0054d078(X86 *RECOMP_CTX c) {
    {   /* 0054d078 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d078u; recomp_jump(c, 0x54d079u); return;
}

void fn_0054d079(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0054d079 MOV ESI,ECX */
    c->eip = 0x54d079u; recomp_jump(c, 0x54d07bu); return;
}

void fn_0054d07b(X86 *RECOMP_CTX c) {
    {   /* 0054d07b CALL 0x6c2c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d080u);
        recomp_call(c, 0x6c2c50u);
    }
    c->eip = 0x54d07bu; recomp_jump(c, 0x54d080u); return;
}

void fn_0054d080(X86 *RECOMP_CTX c) {
    {   /* 0054d080 OR dword ptr [ESI + 0x40],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x40u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d080u; recomp_jump(c, 0x54d084u); return;
}

void fn_0054d084(X86 *RECOMP_CTX c) {
    {   /* 0054d084 OR dword ptr [ESI + 0x4c],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x4cu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d084u; recomp_jump(c, 0x54d088u); return;
}

void fn_0054d088(X86 *RECOMP_CTX c) {
    {   /* 0054d088 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d088u; recomp_jump(c, 0x54d08au); return;
}

void fn_0054d08a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 0054d08a MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x54d08au; recomp_jump(c, 0x54d08du); return;
}

void fn_0054d08d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x48u), (uint8_t)((uint8_t)c->r[0]));  /* 0054d08d MOV byte ptr [ESI + 0x48],AL */
    c->eip = 0x54d08du; recomp_jump(c, 0x54d090u); return;
}

void fn_0054d090(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8c6d28u));  /* 0054d090 MOV dword ptr [ESI + 0x3c],0x8c6d28 */
    c->eip = 0x54d090u; recomp_jump(c, 0x54d097u); return;
}

void fn_0054d097(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8c6db8u));  /* 0054d097 MOV dword ptr [ESI],0x8c6db8 */
    c->eip = 0x54d097u; recomp_jump(c, 0x54d09du); return;
}

void fn_0054d09d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8c6d9cu));  /* 0054d09d MOV dword ptr [ESI + 0x3c],0x8c6d9c */
    c->eip = 0x54d09du; recomp_jump(c, 0x54d0a4u); return;
}

void fn_0054d0a4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(0x1u));  /* 0054d0a4 MOV dword ptr [ESI + 0x50],0x1 */
    c->eip = 0x54d0a4u; recomp_jump(c, 0x54d0abu); return;
}

void fn_0054d0ab(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 0054d0ab MOV dword ptr [ESI + 0x58],EAX */
    c->eip = 0x54d0abu; recomp_jump(c, 0x54d0aeu); return;
}

void fn_0054d0ae(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0054d0ae MOV EAX,ESI */
    c->eip = 0x54d0aeu; recomp_jump(c, 0x54d0b0u); return;
}

void fn_0054d0b0(X86 *RECOMP_CTX c) {
    {   /* 0054d0b0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54d0b0u; recomp_jump(c, 0x54d0b1u); return;
}

void fn_0054d0b1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d0b1 RET */
}

void fn_0054d0d5(X86 *RECOMP_CTX c) {
    {   /* 0054d0d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d0d5u; recomp_jump(c, 0x54d0d6u); return;
}

void fn_0054d0d6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0054d0d6 MOV ESI,ECX */
    c->eip = 0x54d0d6u; recomp_jump(c, 0x54d0d8u); return;
}

void fn_0054d0d8(X86 *RECOMP_CTX c) {
    {   /* 0054d0d8 CALL 0x6c2c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d0ddu);
        recomp_call(c, 0x6c2c50u);
    }
    c->eip = 0x54d0d8u; recomp_jump(c, 0x54d0ddu); return;
}

void fn_0054d0dd(X86 *RECOMP_CTX c) {
    {   /* 0054d0dd OR dword ptr [ESI + 0x40],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x40u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d0ddu; recomp_jump(c, 0x54d0e1u); return;
}

void fn_0054d0e1(X86 *RECOMP_CTX c) {
    {   /* 0054d0e1 OR dword ptr [ESI + 0x4c],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x4cu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d0e1u; recomp_jump(c, 0x54d0e5u); return;
}

void fn_0054d0e5(X86 *RECOMP_CTX c) {
    {   /* 0054d0e5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d0e5u; recomp_jump(c, 0x54d0e7u); return;
}

void fn_0054d0e7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 0054d0e7 MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x54d0e7u; recomp_jump(c, 0x54d0eau); return;
}

void fn_0054d0ea(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x48u), (uint8_t)((uint8_t)c->r[0]));  /* 0054d0ea MOV byte ptr [ESI + 0x48],AL */
    c->eip = 0x54d0eau; recomp_jump(c, 0x54d0edu); return;
}

void fn_0054d0ed(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8c6d28u));  /* 0054d0ed MOV dword ptr [ESI + 0x3c],0x8c6d28 */
    c->eip = 0x54d0edu; recomp_jump(c, 0x54d0f4u); return;
}

void fn_0054d0f4(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8c6e18u));  /* 0054d0f4 MOV dword ptr [ESI],0x8c6e18 */
    c->eip = 0x54d0f4u; recomp_jump(c, 0x54d0fau); return;
}

void fn_0054d0fa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8c6dfcu));  /* 0054d0fa MOV dword ptr [ESI + 0x3c],0x8c6dfc */
    c->eip = 0x54d0fau; recomp_jump(c, 0x54d101u); return;
}

void fn_0054d101(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(0x1u));  /* 0054d101 MOV dword ptr [ESI + 0x50],0x1 */
    c->eip = 0x54d101u; recomp_jump(c, 0x54d108u); return;
}

void fn_0054d108(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[0]));  /* 0054d108 MOV dword ptr [ESI + 0x54],EAX */
    c->eip = 0x54d108u; recomp_jump(c, 0x54d10bu); return;
}

void fn_0054d10b(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0054d10b MOV EAX,ESI */
    c->eip = 0x54d10bu; recomp_jump(c, 0x54d10du); return;
}

void fn_0054d10d(X86 *RECOMP_CTX c) {
    {   /* 0054d10d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54d10du; recomp_jump(c, 0x54d10eu); return;
}

void fn_0054d10e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d10e RET */
}

void fn_0054d15f(X86 *RECOMP_CTX c) {
    {   /* 0054d15f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d15fu; recomp_jump(c, 0x54d160u); return;
}

void fn_0054d160(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0054d160 MOV ESI,ECX */
    c->eip = 0x54d160u; recomp_jump(c, 0x54d162u); return;
}

void fn_0054d162(X86 *RECOMP_CTX c) {
    {   /* 0054d162 CALL 0x6c2c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d167u);
        recomp_call(c, 0x6c2c50u);
    }
    c->eip = 0x54d162u; recomp_jump(c, 0x54d167u); return;
}

void fn_0054d167(X86 *RECOMP_CTX c) {
    {   /* 0054d167 OR dword ptr [ESI + 0x40],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x40u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d167u; recomp_jump(c, 0x54d16bu); return;
}

void fn_0054d16b(X86 *RECOMP_CTX c) {
    {   /* 0054d16b OR dword ptr [ESI + 0x4c],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x4cu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d16bu; recomp_jump(c, 0x54d16fu); return;
}

void fn_0054d16f(X86 *RECOMP_CTX c) {
    {   /* 0054d16f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d16fu; recomp_jump(c, 0x54d171u); return;
}

void fn_0054d171(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 0054d171 MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x54d171u; recomp_jump(c, 0x54d174u); return;
}

void fn_0054d174(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x48u), (uint8_t)((uint8_t)c->r[0]));  /* 0054d174 MOV byte ptr [ESI + 0x48],AL */
    c->eip = 0x54d174u; recomp_jump(c, 0x54d177u); return;
}

void fn_0054d177(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8c6d28u));  /* 0054d177 MOV dword ptr [ESI + 0x3c],0x8c6d28 */
    c->eip = 0x54d177u; recomp_jump(c, 0x54d17eu); return;
}

void fn_0054d17e(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8c6e78u));  /* 0054d17e MOV dword ptr [ESI],0x8c6e78 */
    c->eip = 0x54d17eu; recomp_jump(c, 0x54d184u); return;
}

void fn_0054d184(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8c6e5cu));  /* 0054d184 MOV dword ptr [ESI + 0x3c],0x8c6e5c */
    c->eip = 0x54d184u; recomp_jump(c, 0x54d18bu); return;
}

void fn_0054d18b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(0x1u));  /* 0054d18b MOV dword ptr [ESI + 0x50],0x1 */
    c->eip = 0x54d18bu; recomp_jump(c, 0x54d192u); return;
}

void fn_0054d192(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[0]));  /* 0054d192 MOV dword ptr [ESI + 0x54],EAX */
    c->eip = 0x54d192u; recomp_jump(c, 0x54d195u); return;
}

void fn_0054d195(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0054d195 MOV EAX,ESI */
    c->eip = 0x54d195u; recomp_jump(c, 0x54d197u); return;
}

void fn_0054d197(X86 *RECOMP_CTX c) {
    {   /* 0054d197 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54d197u; recomp_jump(c, 0x54d198u); return;
}

void fn_0054d198(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d198 RET */
}

void fn_0054d1bc(X86 *RECOMP_CTX c) {
    {   /* 0054d1bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d1bcu; recomp_jump(c, 0x54d1bdu); return;
}

void fn_0054d1bd(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0054d1bd MOV ESI,ECX */
    c->eip = 0x54d1bdu; recomp_jump(c, 0x54d1bfu); return;
}

void fn_0054d1bf(X86 *RECOMP_CTX c) {
    {   /* 0054d1bf CALL 0x6c2c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d1c4u);
        recomp_call(c, 0x6c2c50u);
    }
    c->eip = 0x54d1bfu; recomp_jump(c, 0x54d1c4u); return;
}

void fn_0054d1c4(X86 *RECOMP_CTX c) {
    {   /* 0054d1c4 OR dword ptr [ESI + 0x40],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x40u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d1c4u; recomp_jump(c, 0x54d1c8u); return;
}

void fn_0054d1c8(X86 *RECOMP_CTX c) {
    {   /* 0054d1c8 OR dword ptr [ESI + 0x4c],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x4cu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d1c8u; recomp_jump(c, 0x54d1ccu); return;
}

void fn_0054d1cc(X86 *RECOMP_CTX c) {
    {   /* 0054d1cc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d1ccu; recomp_jump(c, 0x54d1ceu); return;
}

void fn_0054d1ce(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 0054d1ce MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x54d1ceu; recomp_jump(c, 0x54d1d1u); return;
}

void fn_0054d1d1(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x48u), (uint8_t)((uint8_t)c->r[0]));  /* 0054d1d1 MOV byte ptr [ESI + 0x48],AL */
    c->eip = 0x54d1d1u; recomp_jump(c, 0x54d1d4u); return;
}

void fn_0054d1d4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8c6d28u));  /* 0054d1d4 MOV dword ptr [ESI + 0x3c],0x8c6d28 */
    c->eip = 0x54d1d4u; recomp_jump(c, 0x54d1dbu); return;
}

void fn_0054d1db(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8c6ec0u));  /* 0054d1db MOV dword ptr [ESI],0x8c6ec0 */
    c->eip = 0x54d1dbu; recomp_jump(c, 0x54d1e1u); return;
}

void fn_0054d1e1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8c7024u));  /* 0054d1e1 MOV dword ptr [ESI + 0x3c],0x8c7024 */
    c->eip = 0x54d1e1u; recomp_jump(c, 0x54d1e8u); return;
}

void fn_0054d1e8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(0x1u));  /* 0054d1e8 MOV dword ptr [ESI + 0x50],0x1 */
    c->eip = 0x54d1e8u; recomp_jump(c, 0x54d1efu); return;
}

void fn_0054d1ef(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[0]));  /* 0054d1ef MOV dword ptr [ESI + 0x54],EAX */
    c->eip = 0x54d1efu; recomp_jump(c, 0x54d1f2u); return;
}

void fn_0054d1f2(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0054d1f2 MOV EAX,ESI */
    c->eip = 0x54d1f2u; recomp_jump(c, 0x54d1f4u); return;
}

void fn_0054d1f4(X86 *RECOMP_CTX c) {
    {   /* 0054d1f4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54d1f4u; recomp_jump(c, 0x54d1f5u); return;
}

void fn_0054d1f5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d1f5 RET */
}

void fn_0054d219(X86 *RECOMP_CTX c) {
    {   /* 0054d219 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d219u; recomp_jump(c, 0x54d21au); return;
}

void fn_0054d21a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0054d21a MOV ESI,ECX */
    c->eip = 0x54d21au; recomp_jump(c, 0x54d21cu); return;
}

void fn_0054d21c(X86 *RECOMP_CTX c) {
    {   /* 0054d21c CALL 0x6c2c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d221u);
        recomp_call(c, 0x6c2c50u);
    }
    c->eip = 0x54d21cu; recomp_jump(c, 0x54d221u); return;
}

void fn_0054d221(X86 *RECOMP_CTX c) {
    {   /* 0054d221 OR dword ptr [ESI + 0x40],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x40u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d221u; recomp_jump(c, 0x54d225u); return;
}

void fn_0054d225(X86 *RECOMP_CTX c) {
    {   /* 0054d225 OR dword ptr [ESI + 0x4c],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x4cu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d225u; recomp_jump(c, 0x54d229u); return;
}

void fn_0054d229(X86 *RECOMP_CTX c) {
    {   /* 0054d229 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d229u; recomp_jump(c, 0x54d22bu); return;
}

void fn_0054d22b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 0054d22b MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x54d22bu; recomp_jump(c, 0x54d22eu); return;
}

void fn_0054d22e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x48u), (uint8_t)((uint8_t)c->r[0]));  /* 0054d22e MOV byte ptr [ESI + 0x48],AL */
    c->eip = 0x54d22eu; recomp_jump(c, 0x54d231u); return;
}

void fn_0054d231(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8c6d28u));  /* 0054d231 MOV dword ptr [ESI + 0x3c],0x8c6d28 */
    c->eip = 0x54d231u; recomp_jump(c, 0x54d238u); return;
}

void fn_0054d238(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8c6f08u));  /* 0054d238 MOV dword ptr [ESI],0x8c6f08 */
    c->eip = 0x54d238u; recomp_jump(c, 0x54d23eu); return;
}

void fn_0054d23e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8c7024u));  /* 0054d23e MOV dword ptr [ESI + 0x3c],0x8c7024 */
    c->eip = 0x54d23eu; recomp_jump(c, 0x54d245u); return;
}

void fn_0054d245(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(0x1u));  /* 0054d245 MOV dword ptr [ESI + 0x50],0x1 */
    c->eip = 0x54d245u; recomp_jump(c, 0x54d24cu); return;
}

void fn_0054d24c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[0]));  /* 0054d24c MOV dword ptr [ESI + 0x54],EAX */
    c->eip = 0x54d24cu; recomp_jump(c, 0x54d24fu); return;
}

void fn_0054d24f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0054d24f MOV EAX,ESI */
    c->eip = 0x54d24fu; recomp_jump(c, 0x54d251u); return;
}

void fn_0054d251(X86 *RECOMP_CTX c) {
    {   /* 0054d251 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54d251u; recomp_jump(c, 0x54d252u); return;
}

void fn_0054d252(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d252 RET */
}

void fn_0054d2b0(X86 *RECOMP_CTX c) {
    {   /* 0054d2b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d2b0u; recomp_jump(c, 0x54d2b1u); return;
}

void fn_0054d2b1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0054d2b1 MOV ESI,ECX */
    c->eip = 0x54d2b1u; recomp_jump(c, 0x54d2b3u); return;
}

void fn_0054d2b3(X86 *RECOMP_CTX c) {
    {   /* 0054d2b3 CALL 0x6c2c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d2b8u);
        recomp_call(c, 0x6c2c50u);
    }
    c->eip = 0x54d2b3u; recomp_jump(c, 0x54d2b8u); return;
}

void fn_0054d2b8(X86 *RECOMP_CTX c) {
    {   /* 0054d2b8 OR dword ptr [ESI + 0x40],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x40u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d2b8u; recomp_jump(c, 0x54d2bcu); return;
}

void fn_0054d2bc(X86 *RECOMP_CTX c) {
    {   /* 0054d2bc OR dword ptr [ESI + 0x4c],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x4cu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d2bcu; recomp_jump(c, 0x54d2c0u); return;
}

void fn_0054d2c0(X86 *RECOMP_CTX c) {
    {   /* 0054d2c0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d2c0u; recomp_jump(c, 0x54d2c2u); return;
}

void fn_0054d2c2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 0054d2c2 MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x54d2c2u; recomp_jump(c, 0x54d2c5u); return;
}

void fn_0054d2c5(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x48u), (uint8_t)((uint8_t)c->r[0]));  /* 0054d2c5 MOV byte ptr [ESI + 0x48],AL */
    c->eip = 0x54d2c5u; recomp_jump(c, 0x54d2c8u); return;
}

void fn_0054d2c8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8c6d28u));  /* 0054d2c8 MOV dword ptr [ESI + 0x3c],0x8c6d28 */
    c->eip = 0x54d2c8u; recomp_jump(c, 0x54d2cfu); return;
}

void fn_0054d2cf(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8c6f50u));  /* 0054d2cf MOV dword ptr [ESI],0x8c6f50 */
    c->eip = 0x54d2cfu; recomp_jump(c, 0x54d2d5u); return;
}

void fn_0054d2d5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8c7024u));  /* 0054d2d5 MOV dword ptr [ESI + 0x3c],0x8c7024 */
    c->eip = 0x54d2d5u; recomp_jump(c, 0x54d2dcu); return;
}

void fn_0054d2dc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(0x1u));  /* 0054d2dc MOV dword ptr [ESI + 0x50],0x1 */
    c->eip = 0x54d2dcu; recomp_jump(c, 0x54d2e3u); return;
}

void fn_0054d2e3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[0]));  /* 0054d2e3 MOV dword ptr [ESI + 0x54],EAX */
    c->eip = 0x54d2e3u; recomp_jump(c, 0x54d2e6u); return;
}

void fn_0054d2e6(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0054d2e6 MOV EAX,ESI */
    c->eip = 0x54d2e6u; recomp_jump(c, 0x54d2e8u); return;
}

void fn_0054d2e8(X86 *RECOMP_CTX c) {
    {   /* 0054d2e8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54d2e8u; recomp_jump(c, 0x54d2e9u); return;
}

void fn_0054d2e9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d2e9 RET */
}

void fn_0054d309(X86 *RECOMP_CTX c) {
    {   /* 0054d309 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d309u; recomp_jump(c, 0x54d30au); return;
}

void fn_0054d30a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0054d30a MOV ESI,ECX */
    c->eip = 0x54d30au; recomp_jump(c, 0x54d30cu); return;
}

void fn_0054d30c(X86 *RECOMP_CTX c) {
    {   /* 0054d30c CALL 0x6c2c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d311u);
        recomp_call(c, 0x6c2c50u);
    }
    c->eip = 0x54d30cu; recomp_jump(c, 0x54d311u); return;
}

void fn_0054d311(X86 *RECOMP_CTX c) {
    {   /* 0054d311 OR dword ptr [ESI + 0x40],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x40u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d311u; recomp_jump(c, 0x54d315u); return;
}

void fn_0054d315(X86 *RECOMP_CTX c) {
    {   /* 0054d315 OR dword ptr [ESI + 0x4c],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x4cu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d315u; recomp_jump(c, 0x54d319u); return;
}

void fn_0054d319(X86 *RECOMP_CTX c) {
    {   /* 0054d319 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d319u; recomp_jump(c, 0x54d31bu); return;
}

void fn_0054d31b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 0054d31b MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x54d31bu; recomp_jump(c, 0x54d31eu); return;
}

void fn_0054d31e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x48u), (uint8_t)((uint8_t)c->r[0]));  /* 0054d31e MOV byte ptr [ESI + 0x48],AL */
    c->eip = 0x54d31eu; recomp_jump(c, 0x54d321u); return;
}

void fn_0054d321(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8c6d28u));  /* 0054d321 MOV dword ptr [ESI + 0x3c],0x8c6d28 */
    c->eip = 0x54d321u; recomp_jump(c, 0x54d328u); return;
}

void fn_0054d328(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8c6f98u));  /* 0054d328 MOV dword ptr [ESI],0x8c6f98 */
    c->eip = 0x54d328u; recomp_jump(c, 0x54d32eu); return;
}

void fn_0054d32e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8c7024u));  /* 0054d32e MOV dword ptr [ESI + 0x3c],0x8c7024 */
    c->eip = 0x54d32eu; recomp_jump(c, 0x54d335u); return;
}

void fn_0054d335(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(0x1u));  /* 0054d335 MOV dword ptr [ESI + 0x50],0x1 */
    c->eip = 0x54d335u; recomp_jump(c, 0x54d33cu); return;
}

void fn_0054d33c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 0054d33c MOV dword ptr [ESI + 0x58],EAX */
    c->eip = 0x54d33cu; recomp_jump(c, 0x54d33fu); return;
}

void fn_0054d33f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0054d33f MOV EAX,ESI */
    c->eip = 0x54d33fu; recomp_jump(c, 0x54d341u); return;
}

void fn_0054d341(X86 *RECOMP_CTX c) {
    {   /* 0054d341 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54d341u; recomp_jump(c, 0x54d342u); return;
}

void fn_0054d342(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d342 RET */
}

void fn_0054d366(X86 *RECOMP_CTX c) {
    {   /* 0054d366 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d366u; recomp_jump(c, 0x54d367u); return;
}

void fn_0054d367(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0054d367 MOV ESI,ECX */
    c->eip = 0x54d367u; recomp_jump(c, 0x54d369u); return;
}

void fn_0054d369(X86 *RECOMP_CTX c) {
    {   /* 0054d369 CALL 0x6c2c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d36eu);
        recomp_call(c, 0x6c2c50u);
    }
    c->eip = 0x54d369u; recomp_jump(c, 0x54d36eu); return;
}

void fn_0054d36e(X86 *RECOMP_CTX c) {
    {   /* 0054d36e OR dword ptr [ESI + 0x40],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x40u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d36eu; recomp_jump(c, 0x54d372u); return;
}

void fn_0054d372(X86 *RECOMP_CTX c) {
    {   /* 0054d372 OR dword ptr [ESI + 0x4c],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x4cu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d372u; recomp_jump(c, 0x54d376u); return;
}

void fn_0054d376(X86 *RECOMP_CTX c) {
    {   /* 0054d376 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d376u; recomp_jump(c, 0x54d378u); return;
}

void fn_0054d378(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 0054d378 MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x54d378u; recomp_jump(c, 0x54d37bu); return;
}

void fn_0054d37b(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x48u), (uint8_t)((uint8_t)c->r[0]));  /* 0054d37b MOV byte ptr [ESI + 0x48],AL */
    c->eip = 0x54d37bu; recomp_jump(c, 0x54d37eu); return;
}

void fn_0054d37e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8c6d28u));  /* 0054d37e MOV dword ptr [ESI + 0x3c],0x8c6d28 */
    c->eip = 0x54d37eu; recomp_jump(c, 0x54d385u); return;
}

void fn_0054d385(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8c6fe0u));  /* 0054d385 MOV dword ptr [ESI],0x8c6fe0 */
    c->eip = 0x54d385u; recomp_jump(c, 0x54d38bu); return;
}

void fn_0054d38b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8c718cu));  /* 0054d38b MOV dword ptr [ESI + 0x3c],0x8c718c */
    c->eip = 0x54d38bu; recomp_jump(c, 0x54d392u); return;
}

void fn_0054d392(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(0x1u));  /* 0054d392 MOV dword ptr [ESI + 0x50],0x1 */
    c->eip = 0x54d392u; recomp_jump(c, 0x54d399u); return;
}

void fn_0054d399(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[0]));  /* 0054d399 MOV dword ptr [ESI + 0x54],EAX */
    c->eip = 0x54d399u; recomp_jump(c, 0x54d39cu); return;
}

void fn_0054d39c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0054d39c MOV EAX,ESI */
    c->eip = 0x54d39cu; recomp_jump(c, 0x54d39eu); return;
}

void fn_0054d39e(X86 *RECOMP_CTX c) {
    {   /* 0054d39e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54d39eu; recomp_jump(c, 0x54d39fu); return;
}

void fn_0054d39f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d39f RET */
}

void fn_0054d3c7(X86 *RECOMP_CTX c) {
    {   /* 0054d3c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d3c7u; recomp_jump(c, 0x54d3c8u); return;
}

void fn_0054d3c8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0054d3c8 MOV ESI,ECX */
    c->eip = 0x54d3c8u; recomp_jump(c, 0x54d3cau); return;
}

void fn_0054d3ca(X86 *RECOMP_CTX c) {
    {   /* 0054d3ca CALL 0x6c2c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d3cfu);
        recomp_call(c, 0x6c2c50u);
    }
    c->eip = 0x54d3cau; recomp_jump(c, 0x54d3cfu); return;
}

void fn_0054d3cf(X86 *RECOMP_CTX c) {
    {   /* 0054d3cf OR dword ptr [ESI + 0x40],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x40u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d3cfu; recomp_jump(c, 0x54d3d3u); return;
}

void fn_0054d3d3(X86 *RECOMP_CTX c) {
    {   /* 0054d3d3 OR dword ptr [ESI + 0x4c],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x4cu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d3d3u; recomp_jump(c, 0x54d3d7u); return;
}

void fn_0054d3d7(X86 *RECOMP_CTX c) {
    {   /* 0054d3d7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d3d7u; recomp_jump(c, 0x54d3d9u); return;
}

void fn_0054d3d9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 0054d3d9 MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x54d3d9u; recomp_jump(c, 0x54d3dcu); return;
}

void fn_0054d3dc(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x48u), (uint8_t)((uint8_t)c->r[0]));  /* 0054d3dc MOV byte ptr [ESI + 0x48],AL */
    c->eip = 0x54d3dcu; recomp_jump(c, 0x54d3dfu); return;
}

void fn_0054d3df(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8c6d28u));  /* 0054d3df MOV dword ptr [ESI + 0x3c],0x8c6d28 */
    c->eip = 0x54d3dfu; recomp_jump(c, 0x54d3e6u); return;
}

void fn_0054d3e6(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8c7040u));  /* 0054d3e6 MOV dword ptr [ESI],0x8c7040 */
    c->eip = 0x54d3e6u; recomp_jump(c, 0x54d3ecu); return;
}

void fn_0054d3ec(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8c7024u));  /* 0054d3ec MOV dword ptr [ESI + 0x3c],0x8c7024 */
    c->eip = 0x54d3ecu; recomp_jump(c, 0x54d3f3u); return;
}

void fn_0054d3f3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(0x1u));  /* 0054d3f3 MOV dword ptr [ESI + 0x50],0x1 */
    c->eip = 0x54d3f3u; recomp_jump(c, 0x54d3fau); return;
}

void fn_0054d3fa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[0]));  /* 0054d3fa MOV dword ptr [ESI + 0x54],EAX */
    c->eip = 0x54d3fau; recomp_jump(c, 0x54d3fdu); return;
}

void fn_0054d3fd(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0054d3fd MOV EAX,ESI */
    c->eip = 0x54d3fdu; recomp_jump(c, 0x54d3ffu); return;
}

void fn_0054d3ff(X86 *RECOMP_CTX c) {
    {   /* 0054d3ff POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54d3ffu; recomp_jump(c, 0x54d400u); return;
}

void fn_0054d400(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d400 RET */
}

void fn_0054d462(X86 *RECOMP_CTX c) {
    {   /* 0054d462 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d462u; recomp_jump(c, 0x54d463u); return;
}

void fn_0054d463(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0054d463 MOV ESI,ECX */
    c->eip = 0x54d463u; recomp_jump(c, 0x54d465u); return;
}

void fn_0054d465(X86 *RECOMP_CTX c) {
    {   /* 0054d465 CALL 0x6c2c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d46au);
        recomp_call(c, 0x6c2c50u);
    }
    c->eip = 0x54d465u; recomp_jump(c, 0x54d46au); return;
}

void fn_0054d46a(X86 *RECOMP_CTX c) {
    {   /* 0054d46a OR dword ptr [ESI + 0x40],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x40u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d46au; recomp_jump(c, 0x54d46eu); return;
}

void fn_0054d46e(X86 *RECOMP_CTX c) {
    {   /* 0054d46e OR dword ptr [ESI + 0x4c],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x4cu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d46eu; recomp_jump(c, 0x54d472u); return;
}

void fn_0054d472(X86 *RECOMP_CTX c) {
    {   /* 0054d472 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d472u; recomp_jump(c, 0x54d474u); return;
}

void fn_0054d474(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 0054d474 MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x54d474u; recomp_jump(c, 0x54d477u); return;
}

void fn_0054d477(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x48u), (uint8_t)((uint8_t)c->r[0]));  /* 0054d477 MOV byte ptr [ESI + 0x48],AL */
    c->eip = 0x54d477u; recomp_jump(c, 0x54d47au); return;
}

void fn_0054d47a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8c6d28u));  /* 0054d47a MOV dword ptr [ESI + 0x3c],0x8c6d28 */
    c->eip = 0x54d47au; recomp_jump(c, 0x54d481u); return;
}

void fn_0054d481(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8c70a0u));  /* 0054d481 MOV dword ptr [ESI],0x8c70a0 */
    c->eip = 0x54d481u; recomp_jump(c, 0x54d487u); return;
}

void fn_0054d487(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8c7084u));  /* 0054d487 MOV dword ptr [ESI + 0x3c],0x8c7084 */
    c->eip = 0x54d487u; recomp_jump(c, 0x54d48eu); return;
}

void fn_0054d48e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(0x1u));  /* 0054d48e MOV dword ptr [ESI + 0x50],0x1 */
    c->eip = 0x54d48eu; recomp_jump(c, 0x54d495u); return;
}

void fn_0054d495(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[0]));  /* 0054d495 MOV dword ptr [ESI + 0x54],EAX */
    c->eip = 0x54d495u; recomp_jump(c, 0x54d498u); return;
}

void fn_0054d498(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0054d498 MOV EAX,ESI */
    c->eip = 0x54d498u; recomp_jump(c, 0x54d49au); return;
}

void fn_0054d49a(X86 *RECOMP_CTX c) {
    {   /* 0054d49a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54d49au; recomp_jump(c, 0x54d49bu); return;
}

void fn_0054d49b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d49b RET */
}

void fn_0054d511(X86 *RECOMP_CTX c) {
    {   /* 0054d511 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d511u; recomp_jump(c, 0x54d512u); return;
}

void fn_0054d512(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0054d512 MOV ESI,ECX */
    c->eip = 0x54d512u; recomp_jump(c, 0x54d514u); return;
}

void fn_0054d514(X86 *RECOMP_CTX c) {
    {   /* 0054d514 CALL 0x6c2c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d519u);
        recomp_call(c, 0x6c2c50u);
    }
    c->eip = 0x54d514u; recomp_jump(c, 0x54d519u); return;
}

void fn_0054d519(X86 *RECOMP_CTX c) {
    {   /* 0054d519 OR dword ptr [ESI + 0x40],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x40u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d519u; recomp_jump(c, 0x54d51du); return;
}

void fn_0054d51d(X86 *RECOMP_CTX c) {
    {   /* 0054d51d OR dword ptr [ESI + 0x4c],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x4cu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d51du; recomp_jump(c, 0x54d521u); return;
}

void fn_0054d521(X86 *RECOMP_CTX c) {
    {   /* 0054d521 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d521u; recomp_jump(c, 0x54d523u); return;
}

void fn_0054d523(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 0054d523 MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x54d523u; recomp_jump(c, 0x54d526u); return;
}

void fn_0054d526(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x48u), (uint8_t)((uint8_t)c->r[0]));  /* 0054d526 MOV byte ptr [ESI + 0x48],AL */
    c->eip = 0x54d526u; recomp_jump(c, 0x54d529u); return;
}

void fn_0054d529(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8c6d28u));  /* 0054d529 MOV dword ptr [ESI + 0x3c],0x8c6d28 */
    c->eip = 0x54d529u; recomp_jump(c, 0x54d530u); return;
}

void fn_0054d530(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8c70e8u));  /* 0054d530 MOV dword ptr [ESI],0x8c70e8 */
    c->eip = 0x54d530u; recomp_jump(c, 0x54d536u); return;
}

void fn_0054d536(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8c718cu));  /* 0054d536 MOV dword ptr [ESI + 0x3c],0x8c718c */
    c->eip = 0x54d536u; recomp_jump(c, 0x54d53du); return;
}

void fn_0054d53d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(0x1u));  /* 0054d53d MOV dword ptr [ESI + 0x50],0x1 */
    c->eip = 0x54d53du; recomp_jump(c, 0x54d544u); return;
}

void fn_0054d544(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[0]));  /* 0054d544 MOV dword ptr [ESI + 0x54],EAX */
    c->eip = 0x54d544u; recomp_jump(c, 0x54d547u); return;
}

void fn_0054d547(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0054d547 MOV EAX,ESI */
    c->eip = 0x54d547u; recomp_jump(c, 0x54d549u); return;
}

void fn_0054d549(X86 *RECOMP_CTX c) {
    {   /* 0054d549 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54d549u; recomp_jump(c, 0x54d54au); return;
}

void fn_0054d54a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d54a RET */
}

void fn_0054d5ac(X86 *RECOMP_CTX c) {
    {   /* 0054d5ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d5acu; recomp_jump(c, 0x54d5adu); return;
}

void fn_0054d5ad(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0054d5ad MOV ESI,ECX */
    c->eip = 0x54d5adu; recomp_jump(c, 0x54d5afu); return;
}

void fn_0054d5af(X86 *RECOMP_CTX c) {
    {   /* 0054d5af CALL 0x6c2c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d5b4u);
        recomp_call(c, 0x6c2c50u);
    }
    c->eip = 0x54d5afu; recomp_jump(c, 0x54d5b4u); return;
}

void fn_0054d5b4(X86 *RECOMP_CTX c) {
    {   /* 0054d5b4 OR dword ptr [ESI + 0x40],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x40u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d5b4u; recomp_jump(c, 0x54d5b8u); return;
}

void fn_0054d5b8(X86 *RECOMP_CTX c) {
    {   /* 0054d5b8 OR dword ptr [ESI + 0x4c],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x4cu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d5b8u; recomp_jump(c, 0x54d5bcu); return;
}

void fn_0054d5bc(X86 *RECOMP_CTX c) {
    {   /* 0054d5bc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d5bcu; recomp_jump(c, 0x54d5beu); return;
}

void fn_0054d5be(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 0054d5be MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x54d5beu; recomp_jump(c, 0x54d5c1u); return;
}

void fn_0054d5c1(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x48u), (uint8_t)((uint8_t)c->r[0]));  /* 0054d5c1 MOV byte ptr [ESI + 0x48],AL */
    c->eip = 0x54d5c1u; recomp_jump(c, 0x54d5c4u); return;
}

void fn_0054d5c4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8c6d28u));  /* 0054d5c4 MOV dword ptr [ESI + 0x3c],0x8c6d28 */
    c->eip = 0x54d5c4u; recomp_jump(c, 0x54d5cbu); return;
}

void fn_0054d5cb(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8c7148u));  /* 0054d5cb MOV dword ptr [ESI],0x8c7148 */
    c->eip = 0x54d5cbu; recomp_jump(c, 0x54d5d1u); return;
}

void fn_0054d5d1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8c712cu));  /* 0054d5d1 MOV dword ptr [ESI + 0x3c],0x8c712c */
    c->eip = 0x54d5d1u; recomp_jump(c, 0x54d5d8u); return;
}

void fn_0054d5d8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(0x1u));  /* 0054d5d8 MOV dword ptr [ESI + 0x50],0x1 */
    c->eip = 0x54d5d8u; recomp_jump(c, 0x54d5dfu); return;
}

void fn_0054d5df(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[0]));  /* 0054d5df MOV dword ptr [ESI + 0x5c],EAX */
    c->eip = 0x54d5dfu; recomp_jump(c, 0x54d5e2u); return;
}

void fn_0054d5e2(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0054d5e2 MOV EAX,ESI */
    c->eip = 0x54d5e2u; recomp_jump(c, 0x54d5e4u); return;
}

void fn_0054d5e4(X86 *RECOMP_CTX c) {
    {   /* 0054d5e4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54d5e4u; recomp_jump(c, 0x54d5e5u); return;
}

void fn_0054d5e5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d5e5 RET */
}

void fn_0054d609(X86 *RECOMP_CTX c) {
    {   /* 0054d609 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d609u; recomp_jump(c, 0x54d60au); return;
}

void fn_0054d60a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0054d60a MOV ESI,ECX */
    c->eip = 0x54d60au; recomp_jump(c, 0x54d60cu); return;
}

void fn_0054d60c(X86 *RECOMP_CTX c) {
    {   /* 0054d60c CALL 0x6c2c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d611u);
        recomp_call(c, 0x6c2c50u);
    }
    c->eip = 0x54d60cu; recomp_jump(c, 0x54d611u); return;
}

void fn_0054d611(X86 *RECOMP_CTX c) {
    {   /* 0054d611 OR dword ptr [ESI + 0x40],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x40u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d611u; recomp_jump(c, 0x54d615u); return;
}

void fn_0054d615(X86 *RECOMP_CTX c) {
    {   /* 0054d615 OR dword ptr [ESI + 0x4c],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x4cu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d615u; recomp_jump(c, 0x54d619u); return;
}

void fn_0054d619(X86 *RECOMP_CTX c) {
    {   /* 0054d619 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d619u; recomp_jump(c, 0x54d61bu); return;
}

void fn_0054d61b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 0054d61b MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x54d61bu; recomp_jump(c, 0x54d61eu); return;
}

void fn_0054d61e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x48u), (uint8_t)((uint8_t)c->r[0]));  /* 0054d61e MOV byte ptr [ESI + 0x48],AL */
    c->eip = 0x54d61eu; recomp_jump(c, 0x54d621u); return;
}

void fn_0054d621(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8c6d28u));  /* 0054d621 MOV dword ptr [ESI + 0x3c],0x8c6d28 */
    c->eip = 0x54d621u; recomp_jump(c, 0x54d628u); return;
}

void fn_0054d628(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8c71a8u));  /* 0054d628 MOV dword ptr [ESI],0x8c71a8 */
    c->eip = 0x54d628u; recomp_jump(c, 0x54d62eu); return;
}

void fn_0054d62e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8c718cu));  /* 0054d62e MOV dword ptr [ESI + 0x3c],0x8c718c */
    c->eip = 0x54d62eu; recomp_jump(c, 0x54d635u); return;
}

void fn_0054d635(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(0x1u));  /* 0054d635 MOV dword ptr [ESI + 0x50],0x1 */
    c->eip = 0x54d635u; recomp_jump(c, 0x54d63cu); return;
}

void fn_0054d63c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[0]));  /* 0054d63c MOV dword ptr [ESI + 0x54],EAX */
    c->eip = 0x54d63cu; recomp_jump(c, 0x54d63fu); return;
}

void fn_0054d63f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0054d63f MOV EAX,ESI */
    c->eip = 0x54d63fu; recomp_jump(c, 0x54d641u); return;
}

void fn_0054d641(X86 *RECOMP_CTX c) {
    {   /* 0054d641 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54d641u; recomp_jump(c, 0x54d642u); return;
}

void fn_0054d642(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d642 RET */
}

void fn_0054d689(X86 *RECOMP_CTX c) {
    {   /* 0054d689 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d689u; recomp_jump(c, 0x54d68bu); return;
}

void fn_0054d68b(X86 *RECOMP_CTX c) {
    {   /* 0054d68b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d68bu; recomp_jump(c, 0x54d68cu); return;
}

void fn_0054d68c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0054d68c MOV EDI,ECX */
    c->eip = 0x54d68cu; recomp_jump(c, 0x54d68eu); return;
}

void fn_0054d68e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54d68eu; recomp_jump(c, 0x54d694u); return; }  /* 0054d68e JE 0x54d694 */
    c->eip = 0x54d68eu; recomp_jump(c, 0x54d690u); return;
}

void fn_0054d690(X86 *RECOMP_CTX c) {
    {   /* 0054d690 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d690u; recomp_jump(c, 0x54d692u); return;
}

void fn_0054d692(X86 *RECOMP_CTX c) {
    {   /* 0054d692 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54d692u; recomp_jump(c, 0x54d693u); return;
}

void fn_0054d693(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d693 RET */
}

void fn_0054d694(X86 *RECOMP_CTX c) {
    {   /* 0054d694 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d694u; recomp_jump(c, 0x54d695u); return;
}

void fn_0054d695(X86 *RECOMP_CTX c) {
    {   /* 0054d695 PUSH 0x5c */
        uint32_t v_ = 0x5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d695u; recomp_jump(c, 0x54d697u); return;
}

void fn_0054d697(X86 *RECOMP_CTX c) {
    {   /* 0054d697 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d69cu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x54d697u; recomp_jump(c, 0x54d69cu); return;
}

void fn_0054d69c(X86 *RECOMP_CTX c) {
    {   /* 0054d69c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d69cu; recomp_jump(c, 0x54d69eu); return;
}

void fn_0054d69e(X86 *RECOMP_CTX c) {
    {   /* 0054d69e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x54d69eu; recomp_jump(c, 0x54d69fu); return;
}

void fn_0054d69f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54d69fu; recomp_jump(c, 0x54d6acu); return; }  /* 0054d69f JE 0x54d6ac */
    c->eip = 0x54d69fu; recomp_jump(c, 0x54d6a1u); return;
}

void fn_0054d6a1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0054d6a1 MOV ECX,EAX */
    c->eip = 0x54d6a1u; recomp_jump(c, 0x54d6a3u); return;
}

void fn_0054d6a3(X86 *RECOMP_CTX c) {
    {   /* 0054d6a3 CALL 0x54cfb9 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d6a8u);
        recomp_call(c, 0x54cfb9u);
    }
    c->eip = 0x54d6a3u; recomp_jump(c, 0x54d6a8u); return;
}

void fn_0054d6a8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0054d6a8 MOV ESI,EAX */
    c->eip = 0x54d6a8u; recomp_jump(c, 0x54d6aau); return;
}

void fn_0054d6aa(X86 *RECOMP_CTX c) {
    c->eip = 0x54d6aau; recomp_jump(c, 0x54d6aeu); return;  /* 0054d6aa JMP 0x54d6ae */
}

void fn_0054d6ac(X86 *RECOMP_CTX c) {
    {   /* 0054d6ac XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d6acu; recomp_jump(c, 0x54d6aeu); return;
}

void fn_0054d6ae(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054d6ae MOV EAX,dword ptr [ESI] */
    c->eip = 0x54d6aeu; recomp_jump(c, 0x54d6b0u); return;
}

void fn_0054d6b0(X86 *RECOMP_CTX c) {
    {   /* 0054d6b0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d6b0u; recomp_jump(c, 0x54d6b1u); return;
}

void fn_0054d6b1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054d6b1 MOV ECX,ESI */
    c->eip = 0x54d6b1u; recomp_jump(c, 0x54d6b3u); return;
}

void fn_0054d6b3(X86 *RECOMP_CTX c) {
    {   /* 0054d6b3 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x54d6b6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54d6b3u; recomp_jump(c, 0x54d6b6u); return;
}

void fn_0054d6b6(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0054d6b6 MOV EDI,EAX */
    c->eip = 0x54d6b6u; recomp_jump(c, 0x54d6b8u); return;
}

void fn_0054d6b8(X86 *RECOMP_CTX c) {
    {   /* 0054d6b8 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d6b8u; recomp_jump(c, 0x54d6bau); return;
}

void fn_0054d6ba(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x54d6bau; recomp_jump(c, 0x54d6c3u); return; }  /* 0054d6ba JNE 0x54d6c3 */
    c->eip = 0x54d6bau; recomp_jump(c, 0x54d6bcu); return;
}

void fn_0054d6bc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054d6bc MOV EAX,dword ptr [ESI] */
    c->eip = 0x54d6bcu; recomp_jump(c, 0x54d6beu); return;
}

void fn_0054d6be(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054d6be MOV ECX,ESI */
    c->eip = 0x54d6beu; recomp_jump(c, 0x54d6c0u); return;
}

void fn_0054d6c0(X86 *RECOMP_CTX c) {
    {   /* 0054d6c0 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54d6c3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54d6c0u; recomp_jump(c, 0x54d6c3u); return;
}

void fn_0054d6c3(X86 *RECOMP_CTX c) {
    {   /* 0054d6c3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54d6c3u; recomp_jump(c, 0x54d6c4u); return;
}

void fn_0054d6c4(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0054d6c4 MOV EAX,EDI */
    c->eip = 0x54d6c4u; recomp_jump(c, 0x54d6c6u); return;
}

void fn_0054d6c6(X86 *RECOMP_CTX c) {
    {   /* 0054d6c6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54d6c6u; recomp_jump(c, 0x54d6c7u); return;
}

void fn_0054d6c7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d6c7 RET */
}

void fn_0054d6c8(X86 *RECOMP_CTX c) {
    {   /* 0054d6c8 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d6c8u; recomp_jump(c, 0x54d6cau); return;
}

void fn_0054d6ca(X86 *RECOMP_CTX c) {
    {   /* 0054d6ca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d6cau; recomp_jump(c, 0x54d6cbu); return;
}

void fn_0054d6cb(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0054d6cb MOV EDI,ECX */
    c->eip = 0x54d6cbu; recomp_jump(c, 0x54d6cdu); return;
}

void fn_0054d6cd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54d6cdu; recomp_jump(c, 0x54d6d3u); return; }  /* 0054d6cd JE 0x54d6d3 */
    c->eip = 0x54d6cdu; recomp_jump(c, 0x54d6cfu); return;
}

void fn_0054d6cf(X86 *RECOMP_CTX c) {
    {   /* 0054d6cf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d6cfu; recomp_jump(c, 0x54d6d1u); return;
}

void fn_0054d6d1(X86 *RECOMP_CTX c) {
    {   /* 0054d6d1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54d6d1u; recomp_jump(c, 0x54d6d2u); return;
}

void fn_0054d6d2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d6d2 RET */
}

void fn_0054d6d3(X86 *RECOMP_CTX c) {
    {   /* 0054d6d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d6d3u; recomp_jump(c, 0x54d6d4u); return;
}

void fn_0054d6d4(X86 *RECOMP_CTX c) {
    {   /* 0054d6d4 PUSH 0x5c */
        uint32_t v_ = 0x5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d6d4u; recomp_jump(c, 0x54d6d6u); return;
}

void fn_0054d6d6(X86 *RECOMP_CTX c) {
    {   /* 0054d6d6 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d6dbu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x54d6d6u; recomp_jump(c, 0x54d6dbu); return;
}

void fn_0054d6db(X86 *RECOMP_CTX c) {
    {   /* 0054d6db TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d6dbu; recomp_jump(c, 0x54d6ddu); return;
}

void fn_0054d6dd(X86 *RECOMP_CTX c) {
    {   /* 0054d6dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x54d6ddu; recomp_jump(c, 0x54d6deu); return;
}

void fn_0054d6de(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54d6deu; recomp_jump(c, 0x54d6ebu); return; }  /* 0054d6de JE 0x54d6eb */
    c->eip = 0x54d6deu; recomp_jump(c, 0x54d6e0u); return;
}

void fn_0054d6e0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0054d6e0 MOV ECX,EAX */
    c->eip = 0x54d6e0u; recomp_jump(c, 0x54d6e2u); return;
}

void fn_0054d6e2(X86 *RECOMP_CTX c) {
    {   /* 0054d6e2 CALL 0x54d078 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d6e7u);
        recomp_call(c, 0x54d078u);
    }
    c->eip = 0x54d6e2u; recomp_jump(c, 0x54d6e7u); return;
}

void fn_0054d6e7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0054d6e7 MOV ESI,EAX */
    c->eip = 0x54d6e7u; recomp_jump(c, 0x54d6e9u); return;
}

void fn_0054d6e9(X86 *RECOMP_CTX c) {
    c->eip = 0x54d6e9u; recomp_jump(c, 0x54d6edu); return;  /* 0054d6e9 JMP 0x54d6ed */
}

void fn_0054d6eb(X86 *RECOMP_CTX c) {
    {   /* 0054d6eb XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d6ebu; recomp_jump(c, 0x54d6edu); return;
}

void fn_0054d6ed(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054d6ed MOV EAX,dword ptr [ESI] */
    c->eip = 0x54d6edu; recomp_jump(c, 0x54d6efu); return;
}

void fn_0054d6ef(X86 *RECOMP_CTX c) {
    {   /* 0054d6ef PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d6efu; recomp_jump(c, 0x54d6f0u); return;
}

void fn_0054d6f0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054d6f0 MOV ECX,ESI */
    c->eip = 0x54d6f0u; recomp_jump(c, 0x54d6f2u); return;
}

void fn_0054d6f2(X86 *RECOMP_CTX c) {
    {   /* 0054d6f2 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x54d6f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54d6f2u; recomp_jump(c, 0x54d6f5u); return;
}

void fn_0054d6f5(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0054d6f5 MOV EDI,EAX */
    c->eip = 0x54d6f5u; recomp_jump(c, 0x54d6f7u); return;
}

void fn_0054d6f7(X86 *RECOMP_CTX c) {
    {   /* 0054d6f7 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d6f7u; recomp_jump(c, 0x54d6f9u); return;
}

void fn_0054d6f9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x54d6f9u; recomp_jump(c, 0x54d702u); return; }  /* 0054d6f9 JNE 0x54d702 */
    c->eip = 0x54d6f9u; recomp_jump(c, 0x54d6fbu); return;
}

void fn_0054d6fb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054d6fb MOV EAX,dword ptr [ESI] */
    c->eip = 0x54d6fbu; recomp_jump(c, 0x54d6fdu); return;
}

void fn_0054d6fd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054d6fd MOV ECX,ESI */
    c->eip = 0x54d6fdu; recomp_jump(c, 0x54d6ffu); return;
}

void fn_0054d6ff(X86 *RECOMP_CTX c) {
    {   /* 0054d6ff CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54d702u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54d6ffu; recomp_jump(c, 0x54d702u); return;
}

void fn_0054d702(X86 *RECOMP_CTX c) {
    {   /* 0054d702 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54d702u; recomp_jump(c, 0x54d703u); return;
}

void fn_0054d703(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0054d703 MOV EAX,EDI */
    c->eip = 0x54d703u; recomp_jump(c, 0x54d705u); return;
}

void fn_0054d705(X86 *RECOMP_CTX c) {
    {   /* 0054d705 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54d705u; recomp_jump(c, 0x54d706u); return;
}

void fn_0054d706(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d706 RET */
}

void fn_0054d707(X86 *RECOMP_CTX c) {
    {   /* 0054d707 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d707u; recomp_jump(c, 0x54d709u); return;
}

void fn_0054d709(X86 *RECOMP_CTX c) {
    {   /* 0054d709 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d709u; recomp_jump(c, 0x54d70au); return;
}

void fn_0054d70a(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0054d70a MOV EDI,ECX */
    c->eip = 0x54d70au; recomp_jump(c, 0x54d70cu); return;
}

void fn_0054d70c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54d70cu; recomp_jump(c, 0x54d712u); return; }  /* 0054d70c JE 0x54d712 */
    c->eip = 0x54d70cu; recomp_jump(c, 0x54d70eu); return;
}

void fn_0054d70e(X86 *RECOMP_CTX c) {
    {   /* 0054d70e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d70eu; recomp_jump(c, 0x54d710u); return;
}

void fn_0054d710(X86 *RECOMP_CTX c) {
    {   /* 0054d710 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54d710u; recomp_jump(c, 0x54d711u); return;
}

void fn_0054d711(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d711 RET */
}

void fn_0054d712(X86 *RECOMP_CTX c) {
    {   /* 0054d712 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d712u; recomp_jump(c, 0x54d713u); return;
}

void fn_0054d713(X86 *RECOMP_CTX c) {
    {   /* 0054d713 PUSH 0x58 */
        uint32_t v_ = 0x58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d713u; recomp_jump(c, 0x54d715u); return;
}

void fn_0054d715(X86 *RECOMP_CTX c) {
    {   /* 0054d715 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d71au);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x54d715u; recomp_jump(c, 0x54d71au); return;
}

void fn_0054d71a(X86 *RECOMP_CTX c) {
    {   /* 0054d71a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d71au; recomp_jump(c, 0x54d71cu); return;
}

void fn_0054d71c(X86 *RECOMP_CTX c) {
    {   /* 0054d71c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x54d71cu; recomp_jump(c, 0x54d71du); return;
}

void fn_0054d71d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54d71du; recomp_jump(c, 0x54d72au); return; }  /* 0054d71d JE 0x54d72a */
    c->eip = 0x54d71du; recomp_jump(c, 0x54d71fu); return;
}

void fn_0054d71f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0054d71f MOV ECX,EAX */
    c->eip = 0x54d71fu; recomp_jump(c, 0x54d721u); return;
}

void fn_0054d721(X86 *RECOMP_CTX c) {
    {   /* 0054d721 CALL 0x54d0d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d726u);
        recomp_call(c, 0x54d0d5u);
    }
    c->eip = 0x54d721u; recomp_jump(c, 0x54d726u); return;
}

void fn_0054d726(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0054d726 MOV ESI,EAX */
    c->eip = 0x54d726u; recomp_jump(c, 0x54d728u); return;
}

void fn_0054d728(X86 *RECOMP_CTX c) {
    c->eip = 0x54d728u; recomp_jump(c, 0x54d72cu); return;  /* 0054d728 JMP 0x54d72c */
}

void fn_0054d72a(X86 *RECOMP_CTX c) {
    {   /* 0054d72a XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d72au; recomp_jump(c, 0x54d72cu); return;
}

void fn_0054d72c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054d72c MOV EAX,dword ptr [ESI] */
    c->eip = 0x54d72cu; recomp_jump(c, 0x54d72eu); return;
}

void fn_0054d72e(X86 *RECOMP_CTX c) {
    {   /* 0054d72e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d72eu; recomp_jump(c, 0x54d72fu); return;
}

void fn_0054d72f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054d72f MOV ECX,ESI */
    c->eip = 0x54d72fu; recomp_jump(c, 0x54d731u); return;
}

void fn_0054d731(X86 *RECOMP_CTX c) {
    {   /* 0054d731 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x54d734u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54d731u; recomp_jump(c, 0x54d734u); return;
}

void fn_0054d734(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0054d734 MOV EDI,EAX */
    c->eip = 0x54d734u; recomp_jump(c, 0x54d736u); return;
}

void fn_0054d736(X86 *RECOMP_CTX c) {
    {   /* 0054d736 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d736u; recomp_jump(c, 0x54d738u); return;
}

void fn_0054d738(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x54d738u; recomp_jump(c, 0x54d741u); return; }  /* 0054d738 JNE 0x54d741 */
    c->eip = 0x54d738u; recomp_jump(c, 0x54d73au); return;
}

void fn_0054d73a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054d73a MOV EAX,dword ptr [ESI] */
    c->eip = 0x54d73au; recomp_jump(c, 0x54d73cu); return;
}

void fn_0054d73c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054d73c MOV ECX,ESI */
    c->eip = 0x54d73cu; recomp_jump(c, 0x54d73eu); return;
}

void fn_0054d73e(X86 *RECOMP_CTX c) {
    {   /* 0054d73e CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54d741u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54d73eu; recomp_jump(c, 0x54d741u); return;
}

void fn_0054d741(X86 *RECOMP_CTX c) {
    {   /* 0054d741 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54d741u; recomp_jump(c, 0x54d742u); return;
}

void fn_0054d742(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0054d742 MOV EAX,EDI */
    c->eip = 0x54d742u; recomp_jump(c, 0x54d744u); return;
}

void fn_0054d744(X86 *RECOMP_CTX c) {
    {   /* 0054d744 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54d744u; recomp_jump(c, 0x54d745u); return;
}

void fn_0054d745(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d745 RET */
}

void fn_0054d746(X86 *RECOMP_CTX c) {
    {   /* 0054d746 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d746u; recomp_jump(c, 0x54d748u); return;
}

void fn_0054d748(X86 *RECOMP_CTX c) {
    {   /* 0054d748 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d748u; recomp_jump(c, 0x54d749u); return;
}

void fn_0054d749(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0054d749 MOV EDI,ECX */
    c->eip = 0x54d749u; recomp_jump(c, 0x54d74bu); return;
}

void fn_0054d74b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54d74bu; recomp_jump(c, 0x54d751u); return; }  /* 0054d74b JE 0x54d751 */
    c->eip = 0x54d74bu; recomp_jump(c, 0x54d74du); return;
}

void fn_0054d74d(X86 *RECOMP_CTX c) {
    {   /* 0054d74d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d74du; recomp_jump(c, 0x54d74fu); return;
}

void fn_0054d74f(X86 *RECOMP_CTX c) {
    {   /* 0054d74f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54d74fu; recomp_jump(c, 0x54d750u); return;
}

void fn_0054d750(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d750 RET */
}

void fn_0054d751(X86 *RECOMP_CTX c) {
    {   /* 0054d751 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d751u; recomp_jump(c, 0x54d752u); return;
}

void fn_0054d752(X86 *RECOMP_CTX c) {
    {   /* 0054d752 PUSH 0x58 */
        uint32_t v_ = 0x58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d752u; recomp_jump(c, 0x54d754u); return;
}

void fn_0054d754(X86 *RECOMP_CTX c) {
    {   /* 0054d754 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d759u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x54d754u; recomp_jump(c, 0x54d759u); return;
}

void fn_0054d759(X86 *RECOMP_CTX c) {
    {   /* 0054d759 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d759u; recomp_jump(c, 0x54d75bu); return;
}

void fn_0054d75b(X86 *RECOMP_CTX c) {
    {   /* 0054d75b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x54d75bu; recomp_jump(c, 0x54d75cu); return;
}

void fn_0054d75c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54d75cu; recomp_jump(c, 0x54d769u); return; }  /* 0054d75c JE 0x54d769 */
    c->eip = 0x54d75cu; recomp_jump(c, 0x54d75eu); return;
}

void fn_0054d75e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0054d75e MOV ECX,EAX */
    c->eip = 0x54d75eu; recomp_jump(c, 0x54d760u); return;
}

void fn_0054d760(X86 *RECOMP_CTX c) {
    {   /* 0054d760 CALL 0x54d15f */
        c->r[4] -= 4; wr32(c->r[4], 0x54d765u);
        recomp_call(c, 0x54d15fu);
    }
    c->eip = 0x54d760u; recomp_jump(c, 0x54d765u); return;
}

void fn_0054d765(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0054d765 MOV ESI,EAX */
    c->eip = 0x54d765u; recomp_jump(c, 0x54d767u); return;
}

void fn_0054d767(X86 *RECOMP_CTX c) {
    c->eip = 0x54d767u; recomp_jump(c, 0x54d76bu); return;  /* 0054d767 JMP 0x54d76b */
}

void fn_0054d769(X86 *RECOMP_CTX c) {
    {   /* 0054d769 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d769u; recomp_jump(c, 0x54d76bu); return;
}

void fn_0054d76b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054d76b MOV EAX,dword ptr [ESI] */
    c->eip = 0x54d76bu; recomp_jump(c, 0x54d76du); return;
}

void fn_0054d76d(X86 *RECOMP_CTX c) {
    {   /* 0054d76d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d76du; recomp_jump(c, 0x54d76eu); return;
}

void fn_0054d76e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054d76e MOV ECX,ESI */
    c->eip = 0x54d76eu; recomp_jump(c, 0x54d770u); return;
}

void fn_0054d770(X86 *RECOMP_CTX c) {
    {   /* 0054d770 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x54d773u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54d770u; recomp_jump(c, 0x54d773u); return;
}

void fn_0054d773(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0054d773 MOV EDI,EAX */
    c->eip = 0x54d773u; recomp_jump(c, 0x54d775u); return;
}

void fn_0054d775(X86 *RECOMP_CTX c) {
    {   /* 0054d775 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d775u; recomp_jump(c, 0x54d777u); return;
}

void fn_0054d777(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x54d777u; recomp_jump(c, 0x54d780u); return; }  /* 0054d777 JNE 0x54d780 */
    c->eip = 0x54d777u; recomp_jump(c, 0x54d779u); return;
}

void fn_0054d779(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054d779 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54d779u; recomp_jump(c, 0x54d77bu); return;
}

void fn_0054d77b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054d77b MOV ECX,ESI */
    c->eip = 0x54d77bu; recomp_jump(c, 0x54d77du); return;
}

void fn_0054d77d(X86 *RECOMP_CTX c) {
    {   /* 0054d77d CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54d780u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54d77du; recomp_jump(c, 0x54d780u); return;
}

void fn_0054d780(X86 *RECOMP_CTX c) {
    {   /* 0054d780 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54d780u; recomp_jump(c, 0x54d781u); return;
}

void fn_0054d781(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0054d781 MOV EAX,EDI */
    c->eip = 0x54d781u; recomp_jump(c, 0x54d783u); return;
}

void fn_0054d783(X86 *RECOMP_CTX c) {
    {   /* 0054d783 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54d783u; recomp_jump(c, 0x54d784u); return;
}

void fn_0054d784(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d784 RET */
}

void fn_0054d785(X86 *RECOMP_CTX c) {
    {   /* 0054d785 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d785u; recomp_jump(c, 0x54d787u); return;
}

void fn_0054d787(X86 *RECOMP_CTX c) {
    {   /* 0054d787 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d787u; recomp_jump(c, 0x54d788u); return;
}

void fn_0054d788(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0054d788 MOV EDI,ECX */
    c->eip = 0x54d788u; recomp_jump(c, 0x54d78au); return;
}

void fn_0054d78a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54d78au; recomp_jump(c, 0x54d790u); return; }  /* 0054d78a JE 0x54d790 */
    c->eip = 0x54d78au; recomp_jump(c, 0x54d78cu); return;
}

void fn_0054d78c(X86 *RECOMP_CTX c) {
    {   /* 0054d78c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d78cu; recomp_jump(c, 0x54d78eu); return;
}

void fn_0054d78e(X86 *RECOMP_CTX c) {
    {   /* 0054d78e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54d78eu; recomp_jump(c, 0x54d78fu); return;
}

void fn_0054d78f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d78f RET */
}

void fn_0054d790(X86 *RECOMP_CTX c) {
    {   /* 0054d790 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d790u; recomp_jump(c, 0x54d791u); return;
}

void fn_0054d791(X86 *RECOMP_CTX c) {
    {   /* 0054d791 PUSH 0x58 */
        uint32_t v_ = 0x58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d791u; recomp_jump(c, 0x54d793u); return;
}

void fn_0054d793(X86 *RECOMP_CTX c) {
    {   /* 0054d793 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d798u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x54d793u; recomp_jump(c, 0x54d798u); return;
}

void fn_0054d798(X86 *RECOMP_CTX c) {
    {   /* 0054d798 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d798u; recomp_jump(c, 0x54d79au); return;
}

void fn_0054d79a(X86 *RECOMP_CTX c) {
    {   /* 0054d79a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x54d79au; recomp_jump(c, 0x54d79bu); return;
}

void fn_0054d79b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54d79bu; recomp_jump(c, 0x54d7a8u); return; }  /* 0054d79b JE 0x54d7a8 */
    c->eip = 0x54d79bu; recomp_jump(c, 0x54d79du); return;
}

void fn_0054d79d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0054d79d MOV ECX,EAX */
    c->eip = 0x54d79du; recomp_jump(c, 0x54d79fu); return;
}

void fn_0054d79f(X86 *RECOMP_CTX c) {
    {   /* 0054d79f CALL 0x54d1bc */
        c->r[4] -= 4; wr32(c->r[4], 0x54d7a4u);
        recomp_call(c, 0x54d1bcu);
    }
    c->eip = 0x54d79fu; recomp_jump(c, 0x54d7a4u); return;
}

void fn_0054d7a4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0054d7a4 MOV ESI,EAX */
    c->eip = 0x54d7a4u; recomp_jump(c, 0x54d7a6u); return;
}

void fn_0054d7a6(X86 *RECOMP_CTX c) {
    c->eip = 0x54d7a6u; recomp_jump(c, 0x54d7aau); return;  /* 0054d7a6 JMP 0x54d7aa */
}

void fn_0054d7a8(X86 *RECOMP_CTX c) {
    {   /* 0054d7a8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d7a8u; recomp_jump(c, 0x54d7aau); return;
}

void fn_0054d7aa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054d7aa MOV EAX,dword ptr [ESI] */
    c->eip = 0x54d7aau; recomp_jump(c, 0x54d7acu); return;
}

void fn_0054d7ac(X86 *RECOMP_CTX c) {
    {   /* 0054d7ac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d7acu; recomp_jump(c, 0x54d7adu); return;
}

void fn_0054d7ad(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054d7ad MOV ECX,ESI */
    c->eip = 0x54d7adu; recomp_jump(c, 0x54d7afu); return;
}

void fn_0054d7af(X86 *RECOMP_CTX c) {
    {   /* 0054d7af CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x54d7b2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54d7afu; recomp_jump(c, 0x54d7b2u); return;
}

void fn_0054d7b2(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0054d7b2 MOV EDI,EAX */
    c->eip = 0x54d7b2u; recomp_jump(c, 0x54d7b4u); return;
}

void fn_0054d7b4(X86 *RECOMP_CTX c) {
    {   /* 0054d7b4 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d7b4u; recomp_jump(c, 0x54d7b6u); return;
}

void fn_0054d7b6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x54d7b6u; recomp_jump(c, 0x54d7bfu); return; }  /* 0054d7b6 JNE 0x54d7bf */
    c->eip = 0x54d7b6u; recomp_jump(c, 0x54d7b8u); return;
}

void fn_0054d7b8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054d7b8 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54d7b8u; recomp_jump(c, 0x54d7bau); return;
}

void fn_0054d7ba(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054d7ba MOV ECX,ESI */
    c->eip = 0x54d7bau; recomp_jump(c, 0x54d7bcu); return;
}

void fn_0054d7bc(X86 *RECOMP_CTX c) {
    {   /* 0054d7bc CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54d7bfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54d7bcu; recomp_jump(c, 0x54d7bfu); return;
}

void fn_0054d7bf(X86 *RECOMP_CTX c) {
    {   /* 0054d7bf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54d7bfu; recomp_jump(c, 0x54d7c0u); return;
}

void fn_0054d7c0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0054d7c0 MOV EAX,EDI */
    c->eip = 0x54d7c0u; recomp_jump(c, 0x54d7c2u); return;
}

void fn_0054d7c2(X86 *RECOMP_CTX c) {
    {   /* 0054d7c2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54d7c2u; recomp_jump(c, 0x54d7c3u); return;
}

void fn_0054d7c3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d7c3 RET */
}

void fn_0054d7c4(X86 *RECOMP_CTX c) {
    {   /* 0054d7c4 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d7c4u; recomp_jump(c, 0x54d7c6u); return;
}

void fn_0054d7c6(X86 *RECOMP_CTX c) {
    {   /* 0054d7c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d7c6u; recomp_jump(c, 0x54d7c7u); return;
}

void fn_0054d7c7(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0054d7c7 MOV EDI,ECX */
    c->eip = 0x54d7c7u; recomp_jump(c, 0x54d7c9u); return;
}

void fn_0054d7c9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54d7c9u; recomp_jump(c, 0x54d7cfu); return; }  /* 0054d7c9 JE 0x54d7cf */
    c->eip = 0x54d7c9u; recomp_jump(c, 0x54d7cbu); return;
}

void fn_0054d7cb(X86 *RECOMP_CTX c) {
    {   /* 0054d7cb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d7cbu; recomp_jump(c, 0x54d7cdu); return;
}

void fn_0054d7cd(X86 *RECOMP_CTX c) {
    {   /* 0054d7cd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54d7cdu; recomp_jump(c, 0x54d7ceu); return;
}

void fn_0054d7ce(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d7ce RET */
}

void fn_0054d7cf(X86 *RECOMP_CTX c) {
    {   /* 0054d7cf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d7cfu; recomp_jump(c, 0x54d7d0u); return;
}

void fn_0054d7d0(X86 *RECOMP_CTX c) {
    {   /* 0054d7d0 PUSH 0x58 */
        uint32_t v_ = 0x58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d7d0u; recomp_jump(c, 0x54d7d2u); return;
}

void fn_0054d7d2(X86 *RECOMP_CTX c) {
    {   /* 0054d7d2 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d7d7u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x54d7d2u; recomp_jump(c, 0x54d7d7u); return;
}

void fn_0054d7d7(X86 *RECOMP_CTX c) {
    {   /* 0054d7d7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d7d7u; recomp_jump(c, 0x54d7d9u); return;
}

void fn_0054d7d9(X86 *RECOMP_CTX c) {
    {   /* 0054d7d9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x54d7d9u; recomp_jump(c, 0x54d7dau); return;
}

void fn_0054d7da(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54d7dau; recomp_jump(c, 0x54d7e7u); return; }  /* 0054d7da JE 0x54d7e7 */
    c->eip = 0x54d7dau; recomp_jump(c, 0x54d7dcu); return;
}

void fn_0054d7dc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0054d7dc MOV ECX,EAX */
    c->eip = 0x54d7dcu; recomp_jump(c, 0x54d7deu); return;
}

void fn_0054d7de(X86 *RECOMP_CTX c) {
    {   /* 0054d7de CALL 0x54d219 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d7e3u);
        recomp_call(c, 0x54d219u);
    }
    c->eip = 0x54d7deu; recomp_jump(c, 0x54d7e3u); return;
}

void fn_0054d7e3(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0054d7e3 MOV ESI,EAX */
    c->eip = 0x54d7e3u; recomp_jump(c, 0x54d7e5u); return;
}

void fn_0054d7e5(X86 *RECOMP_CTX c) {
    c->eip = 0x54d7e5u; recomp_jump(c, 0x54d7e9u); return;  /* 0054d7e5 JMP 0x54d7e9 */
}

void fn_0054d7e7(X86 *RECOMP_CTX c) {
    {   /* 0054d7e7 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d7e7u; recomp_jump(c, 0x54d7e9u); return;
}

void fn_0054d7e9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054d7e9 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54d7e9u; recomp_jump(c, 0x54d7ebu); return;
}

void fn_0054d7eb(X86 *RECOMP_CTX c) {
    {   /* 0054d7eb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d7ebu; recomp_jump(c, 0x54d7ecu); return;
}

void fn_0054d7ec(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054d7ec MOV ECX,ESI */
    c->eip = 0x54d7ecu; recomp_jump(c, 0x54d7eeu); return;
}

void fn_0054d7ee(X86 *RECOMP_CTX c) {
    {   /* 0054d7ee CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x54d7f1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54d7eeu; recomp_jump(c, 0x54d7f1u); return;
}

void fn_0054d7f1(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0054d7f1 MOV EDI,EAX */
    c->eip = 0x54d7f1u; recomp_jump(c, 0x54d7f3u); return;
}

void fn_0054d7f3(X86 *RECOMP_CTX c) {
    {   /* 0054d7f3 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d7f3u; recomp_jump(c, 0x54d7f5u); return;
}

void fn_0054d7f5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x54d7f5u; recomp_jump(c, 0x54d7feu); return; }  /* 0054d7f5 JNE 0x54d7fe */
    c->eip = 0x54d7f5u; recomp_jump(c, 0x54d7f7u); return;
}

void fn_0054d7f7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054d7f7 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54d7f7u; recomp_jump(c, 0x54d7f9u); return;
}

void fn_0054d7f9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054d7f9 MOV ECX,ESI */
    c->eip = 0x54d7f9u; recomp_jump(c, 0x54d7fbu); return;
}

void fn_0054d7fb(X86 *RECOMP_CTX c) {
    {   /* 0054d7fb CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54d7feu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54d7fbu; recomp_jump(c, 0x54d7feu); return;
}

void fn_0054d7fe(X86 *RECOMP_CTX c) {
    {   /* 0054d7fe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54d7feu; recomp_jump(c, 0x54d7ffu); return;
}

void fn_0054d7ff(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0054d7ff MOV EAX,EDI */
    c->eip = 0x54d7ffu; recomp_jump(c, 0x54d801u); return;
}

void fn_0054d801(X86 *RECOMP_CTX c) {
    {   /* 0054d801 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54d801u; recomp_jump(c, 0x54d802u); return;
}

void fn_0054d802(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d802 RET */
}

void fn_0054d803(X86 *RECOMP_CTX c) {
    {   /* 0054d803 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d803u; recomp_jump(c, 0x54d805u); return;
}

void fn_0054d805(X86 *RECOMP_CTX c) {
    {   /* 0054d805 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d805u; recomp_jump(c, 0x54d806u); return;
}

void fn_0054d806(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0054d806 MOV EDI,ECX */
    c->eip = 0x54d806u; recomp_jump(c, 0x54d808u); return;
}

void fn_0054d808(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54d808u; recomp_jump(c, 0x54d80eu); return; }  /* 0054d808 JE 0x54d80e */
    c->eip = 0x54d808u; recomp_jump(c, 0x54d80au); return;
}

void fn_0054d80a(X86 *RECOMP_CTX c) {
    {   /* 0054d80a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d80au; recomp_jump(c, 0x54d80cu); return;
}

void fn_0054d80c(X86 *RECOMP_CTX c) {
    {   /* 0054d80c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54d80cu; recomp_jump(c, 0x54d80du); return;
}

void fn_0054d80d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d80d RET */
}

void fn_0054d80e(X86 *RECOMP_CTX c) {
    {   /* 0054d80e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d80eu; recomp_jump(c, 0x54d80fu); return;
}

void fn_0054d80f(X86 *RECOMP_CTX c) {
    {   /* 0054d80f PUSH 0x5c */
        uint32_t v_ = 0x5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d80fu; recomp_jump(c, 0x54d811u); return;
}

void fn_0054d811(X86 *RECOMP_CTX c) {
    {   /* 0054d811 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d816u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x54d811u; recomp_jump(c, 0x54d816u); return;
}

void fn_0054d816(X86 *RECOMP_CTX c) {
    {   /* 0054d816 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d816u; recomp_jump(c, 0x54d818u); return;
}

void fn_0054d818(X86 *RECOMP_CTX c) {
    {   /* 0054d818 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x54d818u; recomp_jump(c, 0x54d819u); return;
}

void fn_0054d819(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54d819u; recomp_jump(c, 0x54d826u); return; }  /* 0054d819 JE 0x54d826 */
    c->eip = 0x54d819u; recomp_jump(c, 0x54d81bu); return;
}

void fn_0054d81b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0054d81b MOV ECX,EAX */
    c->eip = 0x54d81bu; recomp_jump(c, 0x54d81du); return;
}

void fn_0054d81d(X86 *RECOMP_CTX c) {
    {   /* 0054d81d CALL 0x54d2b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d822u);
        recomp_call(c, 0x54d2b0u);
    }
    c->eip = 0x54d81du; recomp_jump(c, 0x54d822u); return;
}

void fn_0054d822(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0054d822 MOV ESI,EAX */
    c->eip = 0x54d822u; recomp_jump(c, 0x54d824u); return;
}

void fn_0054d824(X86 *RECOMP_CTX c) {
    c->eip = 0x54d824u; recomp_jump(c, 0x54d828u); return;  /* 0054d824 JMP 0x54d828 */
}

void fn_0054d826(X86 *RECOMP_CTX c) {
    {   /* 0054d826 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d826u; recomp_jump(c, 0x54d828u); return;
}

void fn_0054d828(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054d828 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54d828u; recomp_jump(c, 0x54d82au); return;
}

void fn_0054d82a(X86 *RECOMP_CTX c) {
    {   /* 0054d82a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d82au; recomp_jump(c, 0x54d82bu); return;
}

void fn_0054d82b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054d82b MOV ECX,ESI */
    c->eip = 0x54d82bu; recomp_jump(c, 0x54d82du); return;
}

void fn_0054d82d(X86 *RECOMP_CTX c) {
    {   /* 0054d82d CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x54d830u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54d82du; recomp_jump(c, 0x54d830u); return;
}

void fn_0054d830(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0054d830 MOV EDI,EAX */
    c->eip = 0x54d830u; recomp_jump(c, 0x54d832u); return;
}

void fn_0054d832(X86 *RECOMP_CTX c) {
    {   /* 0054d832 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d832u; recomp_jump(c, 0x54d834u); return;
}

void fn_0054d834(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x54d834u; recomp_jump(c, 0x54d83du); return; }  /* 0054d834 JNE 0x54d83d */
    c->eip = 0x54d834u; recomp_jump(c, 0x54d836u); return;
}

void fn_0054d836(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054d836 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54d836u; recomp_jump(c, 0x54d838u); return;
}

void fn_0054d838(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054d838 MOV ECX,ESI */
    c->eip = 0x54d838u; recomp_jump(c, 0x54d83au); return;
}

void fn_0054d83a(X86 *RECOMP_CTX c) {
    {   /* 0054d83a CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54d83du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54d83au; recomp_jump(c, 0x54d83du); return;
}

void fn_0054d83d(X86 *RECOMP_CTX c) {
    {   /* 0054d83d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54d83du; recomp_jump(c, 0x54d83eu); return;
}

void fn_0054d83e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0054d83e MOV EAX,EDI */
    c->eip = 0x54d83eu; recomp_jump(c, 0x54d840u); return;
}

void fn_0054d840(X86 *RECOMP_CTX c) {
    {   /* 0054d840 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54d840u; recomp_jump(c, 0x54d841u); return;
}

void fn_0054d841(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d841 RET */
}

void fn_0054d842(X86 *RECOMP_CTX c) {
    {   /* 0054d842 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d842u; recomp_jump(c, 0x54d844u); return;
}

void fn_0054d844(X86 *RECOMP_CTX c) {
    {   /* 0054d844 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d844u; recomp_jump(c, 0x54d845u); return;
}

void fn_0054d845(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0054d845 MOV EDI,ECX */
    c->eip = 0x54d845u; recomp_jump(c, 0x54d847u); return;
}

void fn_0054d847(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54d847u; recomp_jump(c, 0x54d84du); return; }  /* 0054d847 JE 0x54d84d */
    c->eip = 0x54d847u; recomp_jump(c, 0x54d849u); return;
}

void fn_0054d849(X86 *RECOMP_CTX c) {
    {   /* 0054d849 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d849u; recomp_jump(c, 0x54d84bu); return;
}

void fn_0054d84b(X86 *RECOMP_CTX c) {
    {   /* 0054d84b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54d84bu; recomp_jump(c, 0x54d84cu); return;
}

void fn_0054d84c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d84c RET */
}

void fn_0054d84d(X86 *RECOMP_CTX c) {
    {   /* 0054d84d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d84du; recomp_jump(c, 0x54d84eu); return;
}

void fn_0054d84e(X86 *RECOMP_CTX c) {
    {   /* 0054d84e PUSH 0x5c */
        uint32_t v_ = 0x5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d84eu; recomp_jump(c, 0x54d850u); return;
}

void fn_0054d850(X86 *RECOMP_CTX c) {
    {   /* 0054d850 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d855u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x54d850u; recomp_jump(c, 0x54d855u); return;
}

void fn_0054d855(X86 *RECOMP_CTX c) {
    {   /* 0054d855 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d855u; recomp_jump(c, 0x54d857u); return;
}

void fn_0054d857(X86 *RECOMP_CTX c) {
    {   /* 0054d857 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x54d857u; recomp_jump(c, 0x54d858u); return;
}

void fn_0054d858(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54d858u; recomp_jump(c, 0x54d865u); return; }  /* 0054d858 JE 0x54d865 */
    c->eip = 0x54d858u; recomp_jump(c, 0x54d85au); return;
}

void fn_0054d85a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0054d85a MOV ECX,EAX */
    c->eip = 0x54d85au; recomp_jump(c, 0x54d85cu); return;
}

void fn_0054d85c(X86 *RECOMP_CTX c) {
    {   /* 0054d85c CALL 0x54d309 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d861u);
        recomp_call(c, 0x54d309u);
    }
    c->eip = 0x54d85cu; recomp_jump(c, 0x54d861u); return;
}

void fn_0054d861(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0054d861 MOV ESI,EAX */
    c->eip = 0x54d861u; recomp_jump(c, 0x54d863u); return;
}

void fn_0054d863(X86 *RECOMP_CTX c) {
    c->eip = 0x54d863u; recomp_jump(c, 0x54d867u); return;  /* 0054d863 JMP 0x54d867 */
}

void fn_0054d865(X86 *RECOMP_CTX c) {
    {   /* 0054d865 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d865u; recomp_jump(c, 0x54d867u); return;
}

void fn_0054d867(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054d867 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54d867u; recomp_jump(c, 0x54d869u); return;
}

void fn_0054d869(X86 *RECOMP_CTX c) {
    {   /* 0054d869 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d869u; recomp_jump(c, 0x54d86au); return;
}

void fn_0054d86a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054d86a MOV ECX,ESI */
    c->eip = 0x54d86au; recomp_jump(c, 0x54d86cu); return;
}

void fn_0054d86c(X86 *RECOMP_CTX c) {
    {   /* 0054d86c CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x54d86fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54d86cu; recomp_jump(c, 0x54d86fu); return;
}

void fn_0054d86f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0054d86f MOV EDI,EAX */
    c->eip = 0x54d86fu; recomp_jump(c, 0x54d871u); return;
}

void fn_0054d871(X86 *RECOMP_CTX c) {
    {   /* 0054d871 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d871u; recomp_jump(c, 0x54d873u); return;
}

void fn_0054d873(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x54d873u; recomp_jump(c, 0x54d87cu); return; }  /* 0054d873 JNE 0x54d87c */
    c->eip = 0x54d873u; recomp_jump(c, 0x54d875u); return;
}

void fn_0054d875(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054d875 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54d875u; recomp_jump(c, 0x54d877u); return;
}

void fn_0054d877(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054d877 MOV ECX,ESI */
    c->eip = 0x54d877u; recomp_jump(c, 0x54d879u); return;
}

void fn_0054d879(X86 *RECOMP_CTX c) {
    {   /* 0054d879 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54d87cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54d879u; recomp_jump(c, 0x54d87cu); return;
}

void fn_0054d87c(X86 *RECOMP_CTX c) {
    {   /* 0054d87c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54d87cu; recomp_jump(c, 0x54d87du); return;
}

void fn_0054d87d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0054d87d MOV EAX,EDI */
    c->eip = 0x54d87du; recomp_jump(c, 0x54d87fu); return;
}

void fn_0054d87f(X86 *RECOMP_CTX c) {
    {   /* 0054d87f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54d87fu; recomp_jump(c, 0x54d880u); return;
}

void fn_0054d880(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d880 RET */
}

void fn_0054d881(X86 *RECOMP_CTX c) {
    {   /* 0054d881 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d881u; recomp_jump(c, 0x54d883u); return;
}

void fn_0054d883(X86 *RECOMP_CTX c) {
    {   /* 0054d883 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d883u; recomp_jump(c, 0x54d884u); return;
}

void fn_0054d884(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0054d884 MOV EDI,ECX */
    c->eip = 0x54d884u; recomp_jump(c, 0x54d886u); return;
}

void fn_0054d886(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54d886u; recomp_jump(c, 0x54d88cu); return; }  /* 0054d886 JE 0x54d88c */
    c->eip = 0x54d886u; recomp_jump(c, 0x54d888u); return;
}

void fn_0054d888(X86 *RECOMP_CTX c) {
    {   /* 0054d888 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d888u; recomp_jump(c, 0x54d88au); return;
}

void fn_0054d88a(X86 *RECOMP_CTX c) {
    {   /* 0054d88a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54d88au; recomp_jump(c, 0x54d88bu); return;
}

void fn_0054d88b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d88b RET */
}

void fn_0054d88c(X86 *RECOMP_CTX c) {
    {   /* 0054d88c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d88cu; recomp_jump(c, 0x54d88du); return;
}

void fn_0054d88d(X86 *RECOMP_CTX c) {
    {   /* 0054d88d PUSH 0x58 */
        uint32_t v_ = 0x58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d88du; recomp_jump(c, 0x54d88fu); return;
}

void fn_0054d88f(X86 *RECOMP_CTX c) {
    {   /* 0054d88f CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d894u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x54d88fu; recomp_jump(c, 0x54d894u); return;
}

void fn_0054d894(X86 *RECOMP_CTX c) {
    {   /* 0054d894 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d894u; recomp_jump(c, 0x54d896u); return;
}

void fn_0054d896(X86 *RECOMP_CTX c) {
    {   /* 0054d896 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x54d896u; recomp_jump(c, 0x54d897u); return;
}

void fn_0054d897(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54d897u; recomp_jump(c, 0x54d8a4u); return; }  /* 0054d897 JE 0x54d8a4 */
    c->eip = 0x54d897u; recomp_jump(c, 0x54d899u); return;
}

void fn_0054d899(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0054d899 MOV ECX,EAX */
    c->eip = 0x54d899u; recomp_jump(c, 0x54d89bu); return;
}

void fn_0054d89b(X86 *RECOMP_CTX c) {
    {   /* 0054d89b CALL 0x54d366 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d8a0u);
        recomp_call(c, 0x54d366u);
    }
    c->eip = 0x54d89bu; recomp_jump(c, 0x54d8a0u); return;
}

void fn_0054d8a0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0054d8a0 MOV ESI,EAX */
    c->eip = 0x54d8a0u; recomp_jump(c, 0x54d8a2u); return;
}

void fn_0054d8a2(X86 *RECOMP_CTX c) {
    c->eip = 0x54d8a2u; recomp_jump(c, 0x54d8a6u); return;  /* 0054d8a2 JMP 0x54d8a6 */
}

void fn_0054d8a4(X86 *RECOMP_CTX c) {
    {   /* 0054d8a4 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d8a4u; recomp_jump(c, 0x54d8a6u); return;
}

void fn_0054d8a6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054d8a6 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54d8a6u; recomp_jump(c, 0x54d8a8u); return;
}

void fn_0054d8a8(X86 *RECOMP_CTX c) {
    {   /* 0054d8a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d8a8u; recomp_jump(c, 0x54d8a9u); return;
}

void fn_0054d8a9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054d8a9 MOV ECX,ESI */
    c->eip = 0x54d8a9u; recomp_jump(c, 0x54d8abu); return;
}

void fn_0054d8ab(X86 *RECOMP_CTX c) {
    {   /* 0054d8ab CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x54d8aeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54d8abu; recomp_jump(c, 0x54d8aeu); return;
}

void fn_0054d8ae(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0054d8ae MOV EDI,EAX */
    c->eip = 0x54d8aeu; recomp_jump(c, 0x54d8b0u); return;
}

void fn_0054d8b0(X86 *RECOMP_CTX c) {
    {   /* 0054d8b0 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d8b0u; recomp_jump(c, 0x54d8b2u); return;
}

void fn_0054d8b2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x54d8b2u; recomp_jump(c, 0x54d8bbu); return; }  /* 0054d8b2 JNE 0x54d8bb */
    c->eip = 0x54d8b2u; recomp_jump(c, 0x54d8b4u); return;
}

void fn_0054d8b4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054d8b4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54d8b4u; recomp_jump(c, 0x54d8b6u); return;
}

void fn_0054d8b6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054d8b6 MOV ECX,ESI */
    c->eip = 0x54d8b6u; recomp_jump(c, 0x54d8b8u); return;
}

void fn_0054d8b8(X86 *RECOMP_CTX c) {
    {   /* 0054d8b8 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54d8bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54d8b8u; recomp_jump(c, 0x54d8bbu); return;
}

void fn_0054d8bb(X86 *RECOMP_CTX c) {
    {   /* 0054d8bb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54d8bbu; recomp_jump(c, 0x54d8bcu); return;
}

void fn_0054d8bc(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0054d8bc MOV EAX,EDI */
    c->eip = 0x54d8bcu; recomp_jump(c, 0x54d8beu); return;
}

void fn_0054d8be(X86 *RECOMP_CTX c) {
    {   /* 0054d8be POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54d8beu; recomp_jump(c, 0x54d8bfu); return;
}

void fn_0054d8bf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d8bf RET */
}

void fn_0054d8c0(X86 *RECOMP_CTX c) {
    {   /* 0054d8c0 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d8c0u; recomp_jump(c, 0x54d8c2u); return;
}

void fn_0054d8c2(X86 *RECOMP_CTX c) {
    {   /* 0054d8c2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d8c2u; recomp_jump(c, 0x54d8c3u); return;
}

void fn_0054d8c3(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0054d8c3 MOV EDI,ECX */
    c->eip = 0x54d8c3u; recomp_jump(c, 0x54d8c5u); return;
}

void fn_0054d8c5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54d8c5u; recomp_jump(c, 0x54d8cbu); return; }  /* 0054d8c5 JE 0x54d8cb */
    c->eip = 0x54d8c5u; recomp_jump(c, 0x54d8c7u); return;
}

void fn_0054d8c7(X86 *RECOMP_CTX c) {
    {   /* 0054d8c7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d8c7u; recomp_jump(c, 0x54d8c9u); return;
}

void fn_0054d8c9(X86 *RECOMP_CTX c) {
    {   /* 0054d8c9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54d8c9u; recomp_jump(c, 0x54d8cau); return;
}

void fn_0054d8ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d8ca RET */
}

void fn_0054d8cb(X86 *RECOMP_CTX c) {
    {   /* 0054d8cb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d8cbu; recomp_jump(c, 0x54d8ccu); return;
}

void fn_0054d8cc(X86 *RECOMP_CTX c) {
    {   /* 0054d8cc PUSH 0x58 */
        uint32_t v_ = 0x58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d8ccu; recomp_jump(c, 0x54d8ceu); return;
}

void fn_0054d8ce(X86 *RECOMP_CTX c) {
    {   /* 0054d8ce CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d8d3u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x54d8ceu; recomp_jump(c, 0x54d8d3u); return;
}

void fn_0054d8d3(X86 *RECOMP_CTX c) {
    {   /* 0054d8d3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d8d3u; recomp_jump(c, 0x54d8d5u); return;
}

void fn_0054d8d5(X86 *RECOMP_CTX c) {
    {   /* 0054d8d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x54d8d5u; recomp_jump(c, 0x54d8d6u); return;
}

void fn_0054d8d6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54d8d6u; recomp_jump(c, 0x54d8e3u); return; }  /* 0054d8d6 JE 0x54d8e3 */
    c->eip = 0x54d8d6u; recomp_jump(c, 0x54d8d8u); return;
}

void fn_0054d8d8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0054d8d8 MOV ECX,EAX */
    c->eip = 0x54d8d8u; recomp_jump(c, 0x54d8dau); return;
}

void fn_0054d8da(X86 *RECOMP_CTX c) {
    {   /* 0054d8da CALL 0x54d3c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d8dfu);
        recomp_call(c, 0x54d3c7u);
    }
    c->eip = 0x54d8dau; recomp_jump(c, 0x54d8dfu); return;
}

void fn_0054d8df(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0054d8df MOV ESI,EAX */
    c->eip = 0x54d8dfu; recomp_jump(c, 0x54d8e1u); return;
}

void fn_0054d8e1(X86 *RECOMP_CTX c) {
    c->eip = 0x54d8e1u; recomp_jump(c, 0x54d8e5u); return;  /* 0054d8e1 JMP 0x54d8e5 */
}

void fn_0054d8e3(X86 *RECOMP_CTX c) {
    {   /* 0054d8e3 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d8e3u; recomp_jump(c, 0x54d8e5u); return;
}

void fn_0054d8e5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054d8e5 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54d8e5u; recomp_jump(c, 0x54d8e7u); return;
}

void fn_0054d8e7(X86 *RECOMP_CTX c) {
    {   /* 0054d8e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d8e7u; recomp_jump(c, 0x54d8e8u); return;
}

void fn_0054d8e8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054d8e8 MOV ECX,ESI */
    c->eip = 0x54d8e8u; recomp_jump(c, 0x54d8eau); return;
}

void fn_0054d8ea(X86 *RECOMP_CTX c) {
    {   /* 0054d8ea CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x54d8edu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54d8eau; recomp_jump(c, 0x54d8edu); return;
}

void fn_0054d8ed(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0054d8ed MOV EDI,EAX */
    c->eip = 0x54d8edu; recomp_jump(c, 0x54d8efu); return;
}

void fn_0054d8ef(X86 *RECOMP_CTX c) {
    {   /* 0054d8ef TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d8efu; recomp_jump(c, 0x54d8f1u); return;
}

void fn_0054d8f1(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x54d8f1u; recomp_jump(c, 0x54d8fau); return; }  /* 0054d8f1 JNE 0x54d8fa */
    c->eip = 0x54d8f1u; recomp_jump(c, 0x54d8f3u); return;
}

void fn_0054d8f3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054d8f3 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54d8f3u; recomp_jump(c, 0x54d8f5u); return;
}

void fn_0054d8f5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054d8f5 MOV ECX,ESI */
    c->eip = 0x54d8f5u; recomp_jump(c, 0x54d8f7u); return;
}

void fn_0054d8f7(X86 *RECOMP_CTX c) {
    {   /* 0054d8f7 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54d8fau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54d8f7u; recomp_jump(c, 0x54d8fau); return;
}

void fn_0054d8fa(X86 *RECOMP_CTX c) {
    {   /* 0054d8fa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54d8fau; recomp_jump(c, 0x54d8fbu); return;
}

void fn_0054d8fb(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0054d8fb MOV EAX,EDI */
    c->eip = 0x54d8fbu; recomp_jump(c, 0x54d8fdu); return;
}

void fn_0054d8fd(X86 *RECOMP_CTX c) {
    {   /* 0054d8fd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54d8fdu; recomp_jump(c, 0x54d8feu); return;
}

void fn_0054d8fe(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d8fe RET */
}

void fn_0054d8ff(X86 *RECOMP_CTX c) {
    {   /* 0054d8ff TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d8ffu; recomp_jump(c, 0x54d901u); return;
}

void fn_0054d901(X86 *RECOMP_CTX c) {
    {   /* 0054d901 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d901u; recomp_jump(c, 0x54d902u); return;
}

void fn_0054d902(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0054d902 MOV EDI,ECX */
    c->eip = 0x54d902u; recomp_jump(c, 0x54d904u); return;
}

void fn_0054d904(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54d904u; recomp_jump(c, 0x54d90au); return; }  /* 0054d904 JE 0x54d90a */
    c->eip = 0x54d904u; recomp_jump(c, 0x54d906u); return;
}

void fn_0054d906(X86 *RECOMP_CTX c) {
    {   /* 0054d906 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d906u; recomp_jump(c, 0x54d908u); return;
}

void fn_0054d908(X86 *RECOMP_CTX c) {
    {   /* 0054d908 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54d908u; recomp_jump(c, 0x54d909u); return;
}

void fn_0054d909(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d909 RET */
}

void fn_0054d90a(X86 *RECOMP_CTX c) {
    {   /* 0054d90a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d90au; recomp_jump(c, 0x54d90bu); return;
}

void fn_0054d90b(X86 *RECOMP_CTX c) {
    {   /* 0054d90b PUSH 0x5c */
        uint32_t v_ = 0x5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d90bu; recomp_jump(c, 0x54d90du); return;
}

void fn_0054d90d(X86 *RECOMP_CTX c) {
    {   /* 0054d90d CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d912u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x54d90du; recomp_jump(c, 0x54d912u); return;
}

void fn_0054d912(X86 *RECOMP_CTX c) {
    {   /* 0054d912 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d912u; recomp_jump(c, 0x54d914u); return;
}

void fn_0054d914(X86 *RECOMP_CTX c) {
    {   /* 0054d914 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x54d914u; recomp_jump(c, 0x54d915u); return;
}

void fn_0054d915(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54d915u; recomp_jump(c, 0x54d922u); return; }  /* 0054d915 JE 0x54d922 */
    c->eip = 0x54d915u; recomp_jump(c, 0x54d917u); return;
}

void fn_0054d917(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0054d917 MOV ECX,EAX */
    c->eip = 0x54d917u; recomp_jump(c, 0x54d919u); return;
}

void fn_0054d919(X86 *RECOMP_CTX c) {
    {   /* 0054d919 CALL 0x54d462 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d91eu);
        recomp_call(c, 0x54d462u);
    }
    c->eip = 0x54d919u; recomp_jump(c, 0x54d91eu); return;
}

void fn_0054d91e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0054d91e MOV ESI,EAX */
    c->eip = 0x54d91eu; recomp_jump(c, 0x54d920u); return;
}

void fn_0054d920(X86 *RECOMP_CTX c) {
    c->eip = 0x54d920u; recomp_jump(c, 0x54d924u); return;  /* 0054d920 JMP 0x54d924 */
}

void fn_0054d922(X86 *RECOMP_CTX c) {
    {   /* 0054d922 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d922u; recomp_jump(c, 0x54d924u); return;
}

void fn_0054d924(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054d924 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54d924u; recomp_jump(c, 0x54d926u); return;
}

void fn_0054d926(X86 *RECOMP_CTX c) {
    {   /* 0054d926 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d926u; recomp_jump(c, 0x54d927u); return;
}

void fn_0054d927(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054d927 MOV ECX,ESI */
    c->eip = 0x54d927u; recomp_jump(c, 0x54d929u); return;
}

void fn_0054d929(X86 *RECOMP_CTX c) {
    {   /* 0054d929 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x54d92cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54d929u; recomp_jump(c, 0x54d92cu); return;
}

void fn_0054d92c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0054d92c MOV EDI,EAX */
    c->eip = 0x54d92cu; recomp_jump(c, 0x54d92eu); return;
}

void fn_0054d92e(X86 *RECOMP_CTX c) {
    {   /* 0054d92e TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d92eu; recomp_jump(c, 0x54d930u); return;
}

void fn_0054d930(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x54d930u; recomp_jump(c, 0x54d939u); return; }  /* 0054d930 JNE 0x54d939 */
    c->eip = 0x54d930u; recomp_jump(c, 0x54d932u); return;
}

void fn_0054d932(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054d932 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54d932u; recomp_jump(c, 0x54d934u); return;
}

void fn_0054d934(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054d934 MOV ECX,ESI */
    c->eip = 0x54d934u; recomp_jump(c, 0x54d936u); return;
}

void fn_0054d936(X86 *RECOMP_CTX c) {
    {   /* 0054d936 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54d939u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54d936u; recomp_jump(c, 0x54d939u); return;
}

void fn_0054d939(X86 *RECOMP_CTX c) {
    {   /* 0054d939 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54d939u; recomp_jump(c, 0x54d93au); return;
}

void fn_0054d93a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0054d93a MOV EAX,EDI */
    c->eip = 0x54d93au; recomp_jump(c, 0x54d93cu); return;
}

void fn_0054d93c(X86 *RECOMP_CTX c) {
    {   /* 0054d93c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54d93cu; recomp_jump(c, 0x54d93du); return;
}

void fn_0054d93d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d93d RET */
}

void fn_0054d93e(X86 *RECOMP_CTX c) {
    {   /* 0054d93e TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d93eu; recomp_jump(c, 0x54d940u); return;
}

void fn_0054d940(X86 *RECOMP_CTX c) {
    {   /* 0054d940 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d940u; recomp_jump(c, 0x54d941u); return;
}

void fn_0054d941(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0054d941 MOV EDI,ECX */
    c->eip = 0x54d941u; recomp_jump(c, 0x54d943u); return;
}

void fn_0054d943(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54d943u; recomp_jump(c, 0x54d949u); return; }  /* 0054d943 JE 0x54d949 */
    c->eip = 0x54d943u; recomp_jump(c, 0x54d945u); return;
}

void fn_0054d945(X86 *RECOMP_CTX c) {
    {   /* 0054d945 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d945u; recomp_jump(c, 0x54d947u); return;
}

void fn_0054d947(X86 *RECOMP_CTX c) {
    {   /* 0054d947 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54d947u; recomp_jump(c, 0x54d948u); return;
}

void fn_0054d948(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d948 RET */
}

void fn_0054d949(X86 *RECOMP_CTX c) {
    {   /* 0054d949 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d949u; recomp_jump(c, 0x54d94au); return;
}

void fn_0054d94a(X86 *RECOMP_CTX c) {
    {   /* 0054d94a PUSH 0x5c */
        uint32_t v_ = 0x5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d94au; recomp_jump(c, 0x54d94cu); return;
}

void fn_0054d94c(X86 *RECOMP_CTX c) {
    {   /* 0054d94c CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d951u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x54d94cu; recomp_jump(c, 0x54d951u); return;
}

void fn_0054d951(X86 *RECOMP_CTX c) {
    {   /* 0054d951 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d951u; recomp_jump(c, 0x54d953u); return;
}

void fn_0054d953(X86 *RECOMP_CTX c) {
    {   /* 0054d953 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x54d953u; recomp_jump(c, 0x54d954u); return;
}

void fn_0054d954(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54d954u; recomp_jump(c, 0x54d961u); return; }  /* 0054d954 JE 0x54d961 */
    c->eip = 0x54d954u; recomp_jump(c, 0x54d956u); return;
}

void fn_0054d956(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0054d956 MOV ECX,EAX */
    c->eip = 0x54d956u; recomp_jump(c, 0x54d958u); return;
}

void fn_0054d958(X86 *RECOMP_CTX c) {
    {   /* 0054d958 CALL 0x54d511 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d95du);
        recomp_call(c, 0x54d511u);
    }
    c->eip = 0x54d958u; recomp_jump(c, 0x54d95du); return;
}

void fn_0054d95d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0054d95d MOV ESI,EAX */
    c->eip = 0x54d95du; recomp_jump(c, 0x54d95fu); return;
}

void fn_0054d95f(X86 *RECOMP_CTX c) {
    c->eip = 0x54d95fu; recomp_jump(c, 0x54d963u); return;  /* 0054d95f JMP 0x54d963 */
}

void fn_0054d961(X86 *RECOMP_CTX c) {
    {   /* 0054d961 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d961u; recomp_jump(c, 0x54d963u); return;
}

void fn_0054d963(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054d963 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54d963u; recomp_jump(c, 0x54d965u); return;
}

void fn_0054d965(X86 *RECOMP_CTX c) {
    {   /* 0054d965 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d965u; recomp_jump(c, 0x54d966u); return;
}

void fn_0054d966(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054d966 MOV ECX,ESI */
    c->eip = 0x54d966u; recomp_jump(c, 0x54d968u); return;
}

void fn_0054d968(X86 *RECOMP_CTX c) {
    {   /* 0054d968 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x54d96bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54d968u; recomp_jump(c, 0x54d96bu); return;
}

void fn_0054d96b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0054d96b MOV EDI,EAX */
    c->eip = 0x54d96bu; recomp_jump(c, 0x54d96du); return;
}

void fn_0054d96d(X86 *RECOMP_CTX c) {
    {   /* 0054d96d TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d96du; recomp_jump(c, 0x54d96fu); return;
}

void fn_0054d96f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x54d96fu; recomp_jump(c, 0x54d978u); return; }  /* 0054d96f JNE 0x54d978 */
    c->eip = 0x54d96fu; recomp_jump(c, 0x54d971u); return;
}

void fn_0054d971(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054d971 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54d971u; recomp_jump(c, 0x54d973u); return;
}

void fn_0054d973(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054d973 MOV ECX,ESI */
    c->eip = 0x54d973u; recomp_jump(c, 0x54d975u); return;
}

void fn_0054d975(X86 *RECOMP_CTX c) {
    {   /* 0054d975 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54d978u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54d975u; recomp_jump(c, 0x54d978u); return;
}

void fn_0054d978(X86 *RECOMP_CTX c) {
    {   /* 0054d978 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54d978u; recomp_jump(c, 0x54d979u); return;
}

void fn_0054d979(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0054d979 MOV EAX,EDI */
    c->eip = 0x54d979u; recomp_jump(c, 0x54d97bu); return;
}

void fn_0054d97b(X86 *RECOMP_CTX c) {
    {   /* 0054d97b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54d97bu; recomp_jump(c, 0x54d97cu); return;
}

void fn_0054d97c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d97c RET */
}

void fn_0054d97d(X86 *RECOMP_CTX c) {
    {   /* 0054d97d TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d97du; recomp_jump(c, 0x54d97fu); return;
}

void fn_0054d97f(X86 *RECOMP_CTX c) {
    {   /* 0054d97f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d97fu; recomp_jump(c, 0x54d980u); return;
}

void fn_0054d980(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0054d980 MOV EDI,ECX */
    c->eip = 0x54d980u; recomp_jump(c, 0x54d982u); return;
}

void fn_0054d982(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54d982u; recomp_jump(c, 0x54d988u); return; }  /* 0054d982 JE 0x54d988 */
    c->eip = 0x54d982u; recomp_jump(c, 0x54d984u); return;
}

void fn_0054d984(X86 *RECOMP_CTX c) {
    {   /* 0054d984 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d984u; recomp_jump(c, 0x54d986u); return;
}

void fn_0054d986(X86 *RECOMP_CTX c) {
    {   /* 0054d986 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54d986u; recomp_jump(c, 0x54d987u); return;
}

void fn_0054d987(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d987 RET */
}

void fn_0054d988(X86 *RECOMP_CTX c) {
    {   /* 0054d988 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d988u; recomp_jump(c, 0x54d989u); return;
}

void fn_0054d989(X86 *RECOMP_CTX c) {
    {   /* 0054d989 PUSH 0x60 */
        uint32_t v_ = 0x60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d989u; recomp_jump(c, 0x54d98bu); return;
}

void fn_0054d98b(X86 *RECOMP_CTX c) {
    {   /* 0054d98b CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d990u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x54d98bu; recomp_jump(c, 0x54d990u); return;
}

void fn_0054d990(X86 *RECOMP_CTX c) {
    {   /* 0054d990 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d990u; recomp_jump(c, 0x54d992u); return;
}

void fn_0054d992(X86 *RECOMP_CTX c) {
    {   /* 0054d992 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x54d992u; recomp_jump(c, 0x54d993u); return;
}

void fn_0054d993(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54d993u; recomp_jump(c, 0x54d9a0u); return; }  /* 0054d993 JE 0x54d9a0 */
    c->eip = 0x54d993u; recomp_jump(c, 0x54d995u); return;
}

void fn_0054d995(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0054d995 MOV ECX,EAX */
    c->eip = 0x54d995u; recomp_jump(c, 0x54d997u); return;
}

void fn_0054d997(X86 *RECOMP_CTX c) {
    {   /* 0054d997 CALL 0x54d5ac */
        c->r[4] -= 4; wr32(c->r[4], 0x54d99cu);
        recomp_call(c, 0x54d5acu);
    }
    c->eip = 0x54d997u; recomp_jump(c, 0x54d99cu); return;
}

void fn_0054d99c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0054d99c MOV ESI,EAX */
    c->eip = 0x54d99cu; recomp_jump(c, 0x54d99eu); return;
}

void fn_0054d99e(X86 *RECOMP_CTX c) {
    c->eip = 0x54d99eu; recomp_jump(c, 0x54d9a2u); return;  /* 0054d99e JMP 0x54d9a2 */
}

void fn_0054d9a0(X86 *RECOMP_CTX c) {
    {   /* 0054d9a0 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d9a0u; recomp_jump(c, 0x54d9a2u); return;
}

void fn_0054d9a2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054d9a2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54d9a2u; recomp_jump(c, 0x54d9a4u); return;
}

void fn_0054d9a4(X86 *RECOMP_CTX c) {
    {   /* 0054d9a4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d9a4u; recomp_jump(c, 0x54d9a5u); return;
}

void fn_0054d9a5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054d9a5 MOV ECX,ESI */
    c->eip = 0x54d9a5u; recomp_jump(c, 0x54d9a7u); return;
}

void fn_0054d9a7(X86 *RECOMP_CTX c) {
    {   /* 0054d9a7 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x54d9aau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54d9a7u; recomp_jump(c, 0x54d9aau); return;
}

void fn_0054d9aa(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0054d9aa MOV EDI,EAX */
    c->eip = 0x54d9aau; recomp_jump(c, 0x54d9acu); return;
}

void fn_0054d9ac(X86 *RECOMP_CTX c) {
    {   /* 0054d9ac TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d9acu; recomp_jump(c, 0x54d9aeu); return;
}

void fn_0054d9ae(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x54d9aeu; recomp_jump(c, 0x54d9b7u); return; }  /* 0054d9ae JNE 0x54d9b7 */
    c->eip = 0x54d9aeu; recomp_jump(c, 0x54d9b0u); return;
}

void fn_0054d9b0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054d9b0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54d9b0u; recomp_jump(c, 0x54d9b2u); return;
}

void fn_0054d9b2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054d9b2 MOV ECX,ESI */
    c->eip = 0x54d9b2u; recomp_jump(c, 0x54d9b4u); return;
}

void fn_0054d9b4(X86 *RECOMP_CTX c) {
    {   /* 0054d9b4 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54d9b7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54d9b4u; recomp_jump(c, 0x54d9b7u); return;
}

void fn_0054d9b7(X86 *RECOMP_CTX c) {
    {   /* 0054d9b7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54d9b7u; recomp_jump(c, 0x54d9b8u); return;
}

void fn_0054d9b8(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0054d9b8 MOV EAX,EDI */
    c->eip = 0x54d9b8u; recomp_jump(c, 0x54d9bau); return;
}

void fn_0054d9ba(X86 *RECOMP_CTX c) {
    {   /* 0054d9ba POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54d9bau; recomp_jump(c, 0x54d9bbu); return;
}

void fn_0054d9bb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d9bb RET */
}

void fn_0054d9bc(X86 *RECOMP_CTX c) {
    {   /* 0054d9bc TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d9bcu; recomp_jump(c, 0x54d9beu); return;
}

void fn_0054d9be(X86 *RECOMP_CTX c) {
    {   /* 0054d9be PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d9beu; recomp_jump(c, 0x54d9bfu); return;
}

void fn_0054d9bf(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0054d9bf MOV EDI,ECX */
    c->eip = 0x54d9bfu; recomp_jump(c, 0x54d9c1u); return;
}

void fn_0054d9c1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54d9c1u; recomp_jump(c, 0x54d9c7u); return; }  /* 0054d9c1 JE 0x54d9c7 */
    c->eip = 0x54d9c1u; recomp_jump(c, 0x54d9c3u); return;
}

void fn_0054d9c3(X86 *RECOMP_CTX c) {
    {   /* 0054d9c3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d9c3u; recomp_jump(c, 0x54d9c5u); return;
}

void fn_0054d9c5(X86 *RECOMP_CTX c) {
    {   /* 0054d9c5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54d9c5u; recomp_jump(c, 0x54d9c6u); return;
}

void fn_0054d9c6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d9c6 RET */
}

void fn_0054d9c7(X86 *RECOMP_CTX c) {
    {   /* 0054d9c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d9c7u; recomp_jump(c, 0x54d9c8u); return;
}

void fn_0054d9c8(X86 *RECOMP_CTX c) {
    {   /* 0054d9c8 PUSH 0x5c */
        uint32_t v_ = 0x5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d9c8u; recomp_jump(c, 0x54d9cau); return;
}

void fn_0054d9ca(X86 *RECOMP_CTX c) {
    {   /* 0054d9ca CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d9cfu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x54d9cau; recomp_jump(c, 0x54d9cfu); return;
}

void fn_0054d9cf(X86 *RECOMP_CTX c) {
    {   /* 0054d9cf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d9cfu; recomp_jump(c, 0x54d9d1u); return;
}

void fn_0054d9d1(X86 *RECOMP_CTX c) {
    {   /* 0054d9d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x54d9d1u; recomp_jump(c, 0x54d9d2u); return;
}

void fn_0054d9d2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54d9d2u; recomp_jump(c, 0x54d9dfu); return; }  /* 0054d9d2 JE 0x54d9df */
    c->eip = 0x54d9d2u; recomp_jump(c, 0x54d9d4u); return;
}

void fn_0054d9d4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0054d9d4 MOV ECX,EAX */
    c->eip = 0x54d9d4u; recomp_jump(c, 0x54d9d6u); return;
}

void fn_0054d9d6(X86 *RECOMP_CTX c) {
    {   /* 0054d9d6 CALL 0x54d609 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d9dbu);
        recomp_call(c, 0x54d609u);
    }
    c->eip = 0x54d9d6u; recomp_jump(c, 0x54d9dbu); return;
}

void fn_0054d9db(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0054d9db MOV ESI,EAX */
    c->eip = 0x54d9dbu; recomp_jump(c, 0x54d9ddu); return;
}

void fn_0054d9dd(X86 *RECOMP_CTX c) {
    c->eip = 0x54d9ddu; recomp_jump(c, 0x54d9e1u); return;  /* 0054d9dd JMP 0x54d9e1 */
}

void fn_0054d9df(X86 *RECOMP_CTX c) {
    {   /* 0054d9df XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d9dfu; recomp_jump(c, 0x54d9e1u); return;
}

void fn_0054d9e1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054d9e1 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54d9e1u; recomp_jump(c, 0x54d9e3u); return;
}

void fn_0054d9e3(X86 *RECOMP_CTX c) {
    {   /* 0054d9e3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54d9e3u; recomp_jump(c, 0x54d9e4u); return;
}

void fn_0054d9e4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054d9e4 MOV ECX,ESI */
    c->eip = 0x54d9e4u; recomp_jump(c, 0x54d9e6u); return;
}

void fn_0054d9e6(X86 *RECOMP_CTX c) {
    {   /* 0054d9e6 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x54d9e9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54d9e6u; recomp_jump(c, 0x54d9e9u); return;
}

void fn_0054d9e9(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0054d9e9 MOV EDI,EAX */
    c->eip = 0x54d9e9u; recomp_jump(c, 0x54d9ebu); return;
}

void fn_0054d9eb(X86 *RECOMP_CTX c) {
    {   /* 0054d9eb TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54d9ebu; recomp_jump(c, 0x54d9edu); return;
}

void fn_0054d9ed(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x54d9edu; recomp_jump(c, 0x54d9f6u); return; }  /* 0054d9ed JNE 0x54d9f6 */
    c->eip = 0x54d9edu; recomp_jump(c, 0x54d9efu); return;
}

void fn_0054d9ef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054d9ef MOV EAX,dword ptr [ESI] */
    c->eip = 0x54d9efu; recomp_jump(c, 0x54d9f1u); return;
}

void fn_0054d9f1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054d9f1 MOV ECX,ESI */
    c->eip = 0x54d9f1u; recomp_jump(c, 0x54d9f3u); return;
}

void fn_0054d9f3(X86 *RECOMP_CTX c) {
    {   /* 0054d9f3 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54d9f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54d9f3u; recomp_jump(c, 0x54d9f6u); return;
}

void fn_0054d9f6(X86 *RECOMP_CTX c) {
    {   /* 0054d9f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54d9f6u; recomp_jump(c, 0x54d9f7u); return;
}

void fn_0054d9f7(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0054d9f7 MOV EAX,EDI */
    c->eip = 0x54d9f7u; recomp_jump(c, 0x54d9f9u); return;
}

void fn_0054d9f9(X86 *RECOMP_CTX c) {
    {   /* 0054d9f9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54d9f9u; recomp_jump(c, 0x54d9fau); return;
}

void fn_0054d9fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d9fa RET */
}

void fn_0054ddfa(X86 *RECOMP_CTX c) {
    {   /* 0054ddfa TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54ddfau; recomp_jump(c, 0x54ddfcu); return;
}

void fn_0054ddfc(X86 *RECOMP_CTX c) {
    {   /* 0054ddfc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54ddfcu; recomp_jump(c, 0x54ddfdu); return;
}

void fn_0054ddfd(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0054ddfd MOV EDI,ECX */
    c->eip = 0x54ddfdu; recomp_jump(c, 0x54ddffu); return;
}

void fn_0054ddff(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54ddffu; recomp_jump(c, 0x54de05u); return; }  /* 0054ddff JE 0x54de05 */
    c->eip = 0x54ddffu; recomp_jump(c, 0x54de01u); return;
}

void fn_0054de01(X86 *RECOMP_CTX c) {
    {   /* 0054de01 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54de01u; recomp_jump(c, 0x54de03u); return;
}

void fn_0054de03(X86 *RECOMP_CTX c) {
    {   /* 0054de03 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54de03u; recomp_jump(c, 0x54de04u); return;
}

void fn_0054de04(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054de04 RET */
}

void fn_0054de05(X86 *RECOMP_CTX c) {
    {   /* 0054de05 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54de05u; recomp_jump(c, 0x54de06u); return;
}

void fn_0054de06(X86 *RECOMP_CTX c) {
    {   /* 0054de06 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54de06u; recomp_jump(c, 0x54de08u); return;
}

void fn_0054de08(X86 *RECOMP_CTX c) {
    {   /* 0054de08 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54de0du);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x54de08u; recomp_jump(c, 0x54de0du); return;
}

void fn_0054de0d(X86 *RECOMP_CTX c) {
    {   /* 0054de0d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54de0du; recomp_jump(c, 0x54de0fu); return;
}

void fn_0054de0f(X86 *RECOMP_CTX c) {
    {   /* 0054de0f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x54de0fu; recomp_jump(c, 0x54de10u); return;
}

void fn_0054de10(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54de10u; recomp_jump(c, 0x54de1du); return; }  /* 0054de10 JE 0x54de1d */
    c->eip = 0x54de10u; recomp_jump(c, 0x54de12u); return;
}

void fn_0054de12(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0054de12 MOV ECX,EAX */
    c->eip = 0x54de12u; recomp_jump(c, 0x54de14u); return;
}

void fn_0054de14(X86 *RECOMP_CTX c) {
    {   /* 0054de14 CALL 0x63c340 */
        c->r[4] -= 4; wr32(c->r[4], 0x54de19u);
        recomp_call(c, 0x63c340u);
    }
    c->eip = 0x54de14u; recomp_jump(c, 0x54de19u); return;
}

void fn_0054de19(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0054de19 MOV ESI,EAX */
    c->eip = 0x54de19u; recomp_jump(c, 0x54de1bu); return;
}

void fn_0054de1b(X86 *RECOMP_CTX c) {
    c->eip = 0x54de1bu; recomp_jump(c, 0x54de1fu); return;  /* 0054de1b JMP 0x54de1f */
}

void fn_0054de1d(X86 *RECOMP_CTX c) {
    {   /* 0054de1d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54de1du; recomp_jump(c, 0x54de1fu); return;
}

void fn_0054de1f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054de1f MOV EAX,dword ptr [ESI] */
    c->eip = 0x54de1fu; recomp_jump(c, 0x54de21u); return;
}

void fn_0054de21(X86 *RECOMP_CTX c) {
    {   /* 0054de21 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54de21u; recomp_jump(c, 0x54de22u); return;
}

void fn_0054de22(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054de22 MOV ECX,ESI */
    c->eip = 0x54de22u; recomp_jump(c, 0x54de24u); return;
}

void fn_0054de24(X86 *RECOMP_CTX c) {
    {   /* 0054de24 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x54de27u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54de24u; recomp_jump(c, 0x54de27u); return;
}

void fn_0054de27(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0054de27 MOV EDI,EAX */
    c->eip = 0x54de27u; recomp_jump(c, 0x54de29u); return;
}

void fn_0054de29(X86 *RECOMP_CTX c) {
    {   /* 0054de29 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54de29u; recomp_jump(c, 0x54de2bu); return;
}

void fn_0054de2b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x54de2bu; recomp_jump(c, 0x54de34u); return; }  /* 0054de2b JNE 0x54de34 */
    c->eip = 0x54de2bu; recomp_jump(c, 0x54de2du); return;
}

void fn_0054de2d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054de2d MOV EAX,dword ptr [ESI] */
    c->eip = 0x54de2du; recomp_jump(c, 0x54de2fu); return;
}

void fn_0054de2f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054de2f MOV ECX,ESI */
    c->eip = 0x54de2fu; recomp_jump(c, 0x54de31u); return;
}

void fn_0054de31(X86 *RECOMP_CTX c) {
    {   /* 0054de31 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54de34u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54de31u; recomp_jump(c, 0x54de34u); return;
}

void fn_0054de34(X86 *RECOMP_CTX c) {
    {   /* 0054de34 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54de34u; recomp_jump(c, 0x54de35u); return;
}

void fn_0054de35(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0054de35 MOV EAX,EDI */
    c->eip = 0x54de35u; recomp_jump(c, 0x54de37u); return;
}

void fn_0054de37(X86 *RECOMP_CTX c) {
    {   /* 0054de37 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54de37u; recomp_jump(c, 0x54de38u); return;
}

void fn_0054de38(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054de38 RET */
}

void fn_0054fc7b(X86 *RECOMP_CTX c) {
    {   /* 0054fc7b TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fc7bu; recomp_jump(c, 0x54fc7du); return;
}

void fn_0054fc7d(X86 *RECOMP_CTX c) {
    {   /* 0054fc7d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fc7du; recomp_jump(c, 0x54fc7eu); return;
}

void fn_0054fc7e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0054fc7e MOV EDI,ECX */
    c->eip = 0x54fc7eu; recomp_jump(c, 0x54fc80u); return;
}

void fn_0054fc80(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54fc80u; recomp_jump(c, 0x54fc86u); return; }  /* 0054fc80 JE 0x54fc86 */
    c->eip = 0x54fc80u; recomp_jump(c, 0x54fc82u); return;
}

void fn_0054fc82(X86 *RECOMP_CTX c) {
    {   /* 0054fc82 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fc82u; recomp_jump(c, 0x54fc84u); return;
}

void fn_0054fc84(X86 *RECOMP_CTX c) {
    {   /* 0054fc84 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54fc84u; recomp_jump(c, 0x54fc85u); return;
}

void fn_0054fc85(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054fc85 RET */
}

void fn_0054fc86(X86 *RECOMP_CTX c) {
    {   /* 0054fc86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fc86u; recomp_jump(c, 0x54fc87u); return;
}

void fn_0054fc87(X86 *RECOMP_CTX c) {
    {   /* 0054fc87 PUSH 0x22c */
        uint32_t v_ = 0x22cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fc87u; recomp_jump(c, 0x54fc8cu); return;
}

void fn_0054fc8c(X86 *RECOMP_CTX c) {
    {   /* 0054fc8c CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54fc91u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x54fc8cu; recomp_jump(c, 0x54fc91u); return;
}

void fn_0054fc91(X86 *RECOMP_CTX c) {
    {   /* 0054fc91 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fc91u; recomp_jump(c, 0x54fc93u); return;
}

void fn_0054fc93(X86 *RECOMP_CTX c) {
    {   /* 0054fc93 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x54fc93u; recomp_jump(c, 0x54fc94u); return;
}

void fn_0054fc94(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54fc94u; recomp_jump(c, 0x54fca1u); return; }  /* 0054fc94 JE 0x54fca1 */
    c->eip = 0x54fc94u; recomp_jump(c, 0x54fc96u); return;
}

void fn_0054fc96(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0054fc96 MOV ECX,EAX */
    c->eip = 0x54fc96u; recomp_jump(c, 0x54fc98u); return;
}

void fn_0054fc98(X86 *RECOMP_CTX c) {
    {   /* 0054fc98 CALL 0x629860 */
        c->r[4] -= 4; wr32(c->r[4], 0x54fc9du);
        recomp_call(c, 0x629860u);
    }
    c->eip = 0x54fc98u; recomp_jump(c, 0x54fc9du); return;
}

void fn_0054fc9d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0054fc9d MOV ESI,EAX */
    c->eip = 0x54fc9du; recomp_jump(c, 0x54fc9fu); return;
}

void fn_0054fc9f(X86 *RECOMP_CTX c) {
    c->eip = 0x54fc9fu; recomp_jump(c, 0x54fca3u); return;  /* 0054fc9f JMP 0x54fca3 */
}

void fn_0054fca1(X86 *RECOMP_CTX c) {
    {   /* 0054fca1 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fca1u; recomp_jump(c, 0x54fca3u); return;
}

void fn_0054fca3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054fca3 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54fca3u; recomp_jump(c, 0x54fca5u); return;
}

void fn_0054fca5(X86 *RECOMP_CTX c) {
    {   /* 0054fca5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fca5u; recomp_jump(c, 0x54fca6u); return;
}

void fn_0054fca6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054fca6 MOV ECX,ESI */
    c->eip = 0x54fca6u; recomp_jump(c, 0x54fca8u); return;
}

void fn_0054fca8(X86 *RECOMP_CTX c) {
    {   /* 0054fca8 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x54fcabu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54fca8u; recomp_jump(c, 0x54fcabu); return;
}

void fn_0054fcab(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0054fcab MOV EDI,EAX */
    c->eip = 0x54fcabu; recomp_jump(c, 0x54fcadu); return;
}

void fn_0054fcad(X86 *RECOMP_CTX c) {
    {   /* 0054fcad TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fcadu; recomp_jump(c, 0x54fcafu); return;
}

void fn_0054fcaf(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x54fcafu; recomp_jump(c, 0x54fcb8u); return; }  /* 0054fcaf JNE 0x54fcb8 */
    c->eip = 0x54fcafu; recomp_jump(c, 0x54fcb1u); return;
}

void fn_0054fcb1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054fcb1 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54fcb1u; recomp_jump(c, 0x54fcb3u); return;
}

void fn_0054fcb3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054fcb3 MOV ECX,ESI */
    c->eip = 0x54fcb3u; recomp_jump(c, 0x54fcb5u); return;
}

void fn_0054fcb5(X86 *RECOMP_CTX c) {
    {   /* 0054fcb5 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54fcb8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54fcb5u; recomp_jump(c, 0x54fcb8u); return;
}

void fn_0054fcb8(X86 *RECOMP_CTX c) {
    {   /* 0054fcb8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54fcb8u; recomp_jump(c, 0x54fcb9u); return;
}

void fn_0054fcb9(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0054fcb9 MOV EAX,EDI */
    c->eip = 0x54fcb9u; recomp_jump(c, 0x54fcbbu); return;
}

void fn_0054fcbb(X86 *RECOMP_CTX c) {
    {   /* 0054fcbb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54fcbbu; recomp_jump(c, 0x54fcbcu); return;
}

void fn_0054fcbc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054fcbc RET */
}

void fn_0054fcbd(X86 *RECOMP_CTX c) {
    {   /* 0054fcbd TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fcbdu; recomp_jump(c, 0x54fcbfu); return;
}

void fn_0054fcbf(X86 *RECOMP_CTX c) {
    {   /* 0054fcbf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fcbfu; recomp_jump(c, 0x54fcc0u); return;
}

void fn_0054fcc0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0054fcc0 MOV EDI,ECX */
    c->eip = 0x54fcc0u; recomp_jump(c, 0x54fcc2u); return;
}

void fn_0054fcc2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54fcc2u; recomp_jump(c, 0x54fcc8u); return; }  /* 0054fcc2 JE 0x54fcc8 */
    c->eip = 0x54fcc2u; recomp_jump(c, 0x54fcc4u); return;
}

void fn_0054fcc4(X86 *RECOMP_CTX c) {
    {   /* 0054fcc4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fcc4u; recomp_jump(c, 0x54fcc6u); return;
}

void fn_0054fcc6(X86 *RECOMP_CTX c) {
    {   /* 0054fcc6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54fcc6u; recomp_jump(c, 0x54fcc7u); return;
}

void fn_0054fcc7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054fcc7 RET */
}

void fn_0054fcc8(X86 *RECOMP_CTX c) {
    {   /* 0054fcc8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fcc8u; recomp_jump(c, 0x54fcc9u); return;
}

void fn_0054fcc9(X86 *RECOMP_CTX c) {
    {   /* 0054fcc9 PUSH 0x230 */
        uint32_t v_ = 0x230u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fcc9u; recomp_jump(c, 0x54fcceu); return;
}

void fn_0054fcce(X86 *RECOMP_CTX c) {
    {   /* 0054fcce CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54fcd3u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x54fcceu; recomp_jump(c, 0x54fcd3u); return;
}

void fn_0054fcd3(X86 *RECOMP_CTX c) {
    {   /* 0054fcd3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fcd3u; recomp_jump(c, 0x54fcd5u); return;
}

void fn_0054fcd5(X86 *RECOMP_CTX c) {
    {   /* 0054fcd5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x54fcd5u; recomp_jump(c, 0x54fcd6u); return;
}

void fn_0054fcd6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54fcd6u; recomp_jump(c, 0x54fce3u); return; }  /* 0054fcd6 JE 0x54fce3 */
    c->eip = 0x54fcd6u; recomp_jump(c, 0x54fcd8u); return;
}

void fn_0054fcd8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0054fcd8 MOV ECX,EAX */
    c->eip = 0x54fcd8u; recomp_jump(c, 0x54fcdau); return;
}

void fn_0054fcda(X86 *RECOMP_CTX c) {
    {   /* 0054fcda CALL 0x63c540 */
        c->r[4] -= 4; wr32(c->r[4], 0x54fcdfu);
        recomp_call(c, 0x63c540u);
    }
    c->eip = 0x54fcdau; recomp_jump(c, 0x54fcdfu); return;
}

void fn_0054fcdf(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0054fcdf MOV ESI,EAX */
    c->eip = 0x54fcdfu; recomp_jump(c, 0x54fce1u); return;
}

void fn_0054fce1(X86 *RECOMP_CTX c) {
    c->eip = 0x54fce1u; recomp_jump(c, 0x54fce5u); return;  /* 0054fce1 JMP 0x54fce5 */
}

void fn_0054fce3(X86 *RECOMP_CTX c) {
    {   /* 0054fce3 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fce3u; recomp_jump(c, 0x54fce5u); return;
}

void fn_0054fce5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054fce5 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54fce5u; recomp_jump(c, 0x54fce7u); return;
}

void fn_0054fce7(X86 *RECOMP_CTX c) {
    {   /* 0054fce7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fce7u; recomp_jump(c, 0x54fce8u); return;
}

void fn_0054fce8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054fce8 MOV ECX,ESI */
    c->eip = 0x54fce8u; recomp_jump(c, 0x54fceau); return;
}

void fn_0054fcea(X86 *RECOMP_CTX c) {
    {   /* 0054fcea CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x54fcedu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54fceau; recomp_jump(c, 0x54fcedu); return;
}

void fn_0054fced(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0054fced MOV EDI,EAX */
    c->eip = 0x54fcedu; recomp_jump(c, 0x54fcefu); return;
}

void fn_0054fcef(X86 *RECOMP_CTX c) {
    {   /* 0054fcef TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fcefu; recomp_jump(c, 0x54fcf1u); return;
}

void fn_0054fcf1(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x54fcf1u; recomp_jump(c, 0x54fcfau); return; }  /* 0054fcf1 JNE 0x54fcfa */
    c->eip = 0x54fcf1u; recomp_jump(c, 0x54fcf3u); return;
}

void fn_0054fcf3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054fcf3 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54fcf3u; recomp_jump(c, 0x54fcf5u); return;
}

void fn_0054fcf5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054fcf5 MOV ECX,ESI */
    c->eip = 0x54fcf5u; recomp_jump(c, 0x54fcf7u); return;
}

void fn_0054fcf7(X86 *RECOMP_CTX c) {
    {   /* 0054fcf7 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54fcfau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54fcf7u; recomp_jump(c, 0x54fcfau); return;
}

void fn_0054fcfa(X86 *RECOMP_CTX c) {
    {   /* 0054fcfa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54fcfau; recomp_jump(c, 0x54fcfbu); return;
}

void fn_0054fcfb(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0054fcfb MOV EAX,EDI */
    c->eip = 0x54fcfbu; recomp_jump(c, 0x54fcfdu); return;
}

void fn_0054fcfd(X86 *RECOMP_CTX c) {
    {   /* 0054fcfd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54fcfdu; recomp_jump(c, 0x54fcfeu); return;
}

void fn_0054fcfe(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054fcfe RET */
}

void fn_0054fcff(X86 *RECOMP_CTX c) {
    {   /* 0054fcff TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fcffu; recomp_jump(c, 0x54fd01u); return;
}

void fn_0054fd01(X86 *RECOMP_CTX c) {
    {   /* 0054fd01 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fd01u; recomp_jump(c, 0x54fd02u); return;
}

void fn_0054fd02(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0054fd02 MOV EDI,ECX */
    c->eip = 0x54fd02u; recomp_jump(c, 0x54fd04u); return;
}

void fn_0054fd04(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54fd04u; recomp_jump(c, 0x54fd0au); return; }  /* 0054fd04 JE 0x54fd0a */
    c->eip = 0x54fd04u; recomp_jump(c, 0x54fd06u); return;
}

void fn_0054fd06(X86 *RECOMP_CTX c) {
    {   /* 0054fd06 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fd06u; recomp_jump(c, 0x54fd08u); return;
}

void fn_0054fd08(X86 *RECOMP_CTX c) {
    {   /* 0054fd08 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54fd08u; recomp_jump(c, 0x54fd09u); return;
}

void fn_0054fd09(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054fd09 RET */
}

void fn_0054fd0a(X86 *RECOMP_CTX c) {
    {   /* 0054fd0a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fd0au; recomp_jump(c, 0x54fd0bu); return;
}

void fn_0054fd0b(X86 *RECOMP_CTX c) {
    {   /* 0054fd0b PUSH 0x3d8 */
        uint32_t v_ = 0x3d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fd0bu; recomp_jump(c, 0x54fd10u); return;
}

void fn_0054fd10(X86 *RECOMP_CTX c) {
    {   /* 0054fd10 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54fd15u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x54fd10u; recomp_jump(c, 0x54fd15u); return;
}

void fn_0054fd15(X86 *RECOMP_CTX c) {
    {   /* 0054fd15 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fd15u; recomp_jump(c, 0x54fd17u); return;
}

void fn_0054fd17(X86 *RECOMP_CTX c) {
    {   /* 0054fd17 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x54fd17u; recomp_jump(c, 0x54fd18u); return;
}

void fn_0054fd18(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54fd18u; recomp_jump(c, 0x54fd25u); return; }  /* 0054fd18 JE 0x54fd25 */
    c->eip = 0x54fd18u; recomp_jump(c, 0x54fd1au); return;
}

void fn_0054fd1a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0054fd1a MOV ECX,EAX */
    c->eip = 0x54fd1au; recomp_jump(c, 0x54fd1cu); return;
}

void fn_0054fd1c(X86 *RECOMP_CTX c) {
    {   /* 0054fd1c CALL 0x5a3210 */
        c->r[4] -= 4; wr32(c->r[4], 0x54fd21u);
        recomp_call(c, 0x5a3210u);
    }
    c->eip = 0x54fd1cu; recomp_jump(c, 0x54fd21u); return;
}

void fn_0054fd21(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0054fd21 MOV ESI,EAX */
    c->eip = 0x54fd21u; recomp_jump(c, 0x54fd23u); return;
}

void fn_0054fd23(X86 *RECOMP_CTX c) {
    c->eip = 0x54fd23u; recomp_jump(c, 0x54fd27u); return;  /* 0054fd23 JMP 0x54fd27 */
}

void fn_0054fd25(X86 *RECOMP_CTX c) {
    {   /* 0054fd25 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fd25u; recomp_jump(c, 0x54fd27u); return;
}

void fn_0054fd27(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054fd27 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54fd27u; recomp_jump(c, 0x54fd29u); return;
}

void fn_0054fd29(X86 *RECOMP_CTX c) {
    {   /* 0054fd29 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fd29u; recomp_jump(c, 0x54fd2au); return;
}

void fn_0054fd2a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054fd2a MOV ECX,ESI */
    c->eip = 0x54fd2au; recomp_jump(c, 0x54fd2cu); return;
}

void fn_0054fd2c(X86 *RECOMP_CTX c) {
    {   /* 0054fd2c CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x54fd2fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54fd2cu; recomp_jump(c, 0x54fd2fu); return;
}

void fn_0054fd2f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0054fd2f MOV EDI,EAX */
    c->eip = 0x54fd2fu; recomp_jump(c, 0x54fd31u); return;
}

void fn_0054fd31(X86 *RECOMP_CTX c) {
    {   /* 0054fd31 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fd31u; recomp_jump(c, 0x54fd33u); return;
}

void fn_0054fd33(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x54fd33u; recomp_jump(c, 0x54fd3cu); return; }  /* 0054fd33 JNE 0x54fd3c */
    c->eip = 0x54fd33u; recomp_jump(c, 0x54fd35u); return;
}

void fn_0054fd35(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054fd35 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54fd35u; recomp_jump(c, 0x54fd37u); return;
}

void fn_0054fd37(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054fd37 MOV ECX,ESI */
    c->eip = 0x54fd37u; recomp_jump(c, 0x54fd39u); return;
}

void fn_0054fd39(X86 *RECOMP_CTX c) {
    {   /* 0054fd39 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54fd3cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54fd39u; recomp_jump(c, 0x54fd3cu); return;
}

void fn_0054fd3c(X86 *RECOMP_CTX c) {
    {   /* 0054fd3c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54fd3cu; recomp_jump(c, 0x54fd3du); return;
}

void fn_0054fd3d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0054fd3d MOV EAX,EDI */
    c->eip = 0x54fd3du; recomp_jump(c, 0x54fd3fu); return;
}

void fn_0054fd3f(X86 *RECOMP_CTX c) {
    {   /* 0054fd3f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54fd3fu; recomp_jump(c, 0x54fd40u); return;
}

void fn_0054fd40(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054fd40 RET */
}

void fn_0054fd41(X86 *RECOMP_CTX c) {
    {   /* 0054fd41 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fd41u; recomp_jump(c, 0x54fd43u); return;
}

void fn_0054fd43(X86 *RECOMP_CTX c) {
    {   /* 0054fd43 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fd43u; recomp_jump(c, 0x54fd44u); return;
}

void fn_0054fd44(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0054fd44 MOV EDI,ECX */
    c->eip = 0x54fd44u; recomp_jump(c, 0x54fd46u); return;
}

void fn_0054fd46(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54fd46u; recomp_jump(c, 0x54fd4cu); return; }  /* 0054fd46 JE 0x54fd4c */
    c->eip = 0x54fd46u; recomp_jump(c, 0x54fd48u); return;
}

void fn_0054fd48(X86 *RECOMP_CTX c) {
    {   /* 0054fd48 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fd48u; recomp_jump(c, 0x54fd4au); return;
}

void fn_0054fd4a(X86 *RECOMP_CTX c) {
    {   /* 0054fd4a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54fd4au; recomp_jump(c, 0x54fd4bu); return;
}

void fn_0054fd4b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054fd4b RET */
}

void fn_0054fd4c(X86 *RECOMP_CTX c) {
    {   /* 0054fd4c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fd4cu; recomp_jump(c, 0x54fd4du); return;
}

void fn_0054fd4d(X86 *RECOMP_CTX c) {
    {   /* 0054fd4d PUSH 0x214 */
        uint32_t v_ = 0x214u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fd4du; recomp_jump(c, 0x54fd52u); return;
}

void fn_0054fd52(X86 *RECOMP_CTX c) {
    {   /* 0054fd52 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54fd57u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x54fd52u; recomp_jump(c, 0x54fd57u); return;
}

void fn_0054fd57(X86 *RECOMP_CTX c) {
    {   /* 0054fd57 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fd57u; recomp_jump(c, 0x54fd59u); return;
}

void fn_0054fd59(X86 *RECOMP_CTX c) {
    {   /* 0054fd59 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x54fd59u; recomp_jump(c, 0x54fd5au); return;
}

void fn_0054fd5a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54fd5au; recomp_jump(c, 0x54fd67u); return; }  /* 0054fd5a JE 0x54fd67 */
    c->eip = 0x54fd5au; recomp_jump(c, 0x54fd5cu); return;
}

void fn_0054fd5c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0054fd5c MOV ECX,EAX */
    c->eip = 0x54fd5cu; recomp_jump(c, 0x54fd5eu); return;
}

void fn_0054fd5e(X86 *RECOMP_CTX c) {
    {   /* 0054fd5e CALL 0x63c9e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54fd63u);
        recomp_call(c, 0x63c9e0u);
    }
    c->eip = 0x54fd5eu; recomp_jump(c, 0x54fd63u); return;
}

void fn_0054fd63(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0054fd63 MOV ESI,EAX */
    c->eip = 0x54fd63u; recomp_jump(c, 0x54fd65u); return;
}

void fn_0054fd65(X86 *RECOMP_CTX c) {
    c->eip = 0x54fd65u; recomp_jump(c, 0x54fd69u); return;  /* 0054fd65 JMP 0x54fd69 */
}

void fn_0054fd67(X86 *RECOMP_CTX c) {
    {   /* 0054fd67 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fd67u; recomp_jump(c, 0x54fd69u); return;
}

void fn_0054fd69(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054fd69 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54fd69u; recomp_jump(c, 0x54fd6bu); return;
}

void fn_0054fd6b(X86 *RECOMP_CTX c) {
    {   /* 0054fd6b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fd6bu; recomp_jump(c, 0x54fd6cu); return;
}

void fn_0054fd6c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054fd6c MOV ECX,ESI */
    c->eip = 0x54fd6cu; recomp_jump(c, 0x54fd6eu); return;
}

void fn_0054fd6e(X86 *RECOMP_CTX c) {
    {   /* 0054fd6e CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x54fd71u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54fd6eu; recomp_jump(c, 0x54fd71u); return;
}

void fn_0054fd71(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0054fd71 MOV EDI,EAX */
    c->eip = 0x54fd71u; recomp_jump(c, 0x54fd73u); return;
}

void fn_0054fd73(X86 *RECOMP_CTX c) {
    {   /* 0054fd73 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fd73u; recomp_jump(c, 0x54fd75u); return;
}

void fn_0054fd75(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x54fd75u; recomp_jump(c, 0x54fd7eu); return; }  /* 0054fd75 JNE 0x54fd7e */
    c->eip = 0x54fd75u; recomp_jump(c, 0x54fd77u); return;
}

void fn_0054fd77(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054fd77 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54fd77u; recomp_jump(c, 0x54fd79u); return;
}

void fn_0054fd79(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054fd79 MOV ECX,ESI */
    c->eip = 0x54fd79u; recomp_jump(c, 0x54fd7bu); return;
}

void fn_0054fd7b(X86 *RECOMP_CTX c) {
    {   /* 0054fd7b CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54fd7eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54fd7bu; recomp_jump(c, 0x54fd7eu); return;
}

void fn_0054fd7e(X86 *RECOMP_CTX c) {
    {   /* 0054fd7e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54fd7eu; recomp_jump(c, 0x54fd7fu); return;
}

void fn_0054fd7f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0054fd7f MOV EAX,EDI */
    c->eip = 0x54fd7fu; recomp_jump(c, 0x54fd81u); return;
}

void fn_0054fd81(X86 *RECOMP_CTX c) {
    {   /* 0054fd81 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54fd81u; recomp_jump(c, 0x54fd82u); return;
}

void fn_0054fd82(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054fd82 RET */
}

void fn_0054fd83(X86 *RECOMP_CTX c) {
    {   /* 0054fd83 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fd83u; recomp_jump(c, 0x54fd85u); return;
}

void fn_0054fd85(X86 *RECOMP_CTX c) {
    {   /* 0054fd85 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fd85u; recomp_jump(c, 0x54fd86u); return;
}

void fn_0054fd86(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0054fd86 MOV EDI,ECX */
    c->eip = 0x54fd86u; recomp_jump(c, 0x54fd88u); return;
}

void fn_0054fd88(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54fd88u; recomp_jump(c, 0x54fd8eu); return; }  /* 0054fd88 JE 0x54fd8e */
    c->eip = 0x54fd88u; recomp_jump(c, 0x54fd8au); return;
}

void fn_0054fd8a(X86 *RECOMP_CTX c) {
    {   /* 0054fd8a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fd8au; recomp_jump(c, 0x54fd8cu); return;
}

void fn_0054fd8c(X86 *RECOMP_CTX c) {
    {   /* 0054fd8c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54fd8cu; recomp_jump(c, 0x54fd8du); return;
}

void fn_0054fd8d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054fd8d RET */
}

void fn_0054fd8e(X86 *RECOMP_CTX c) {
    {   /* 0054fd8e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fd8eu; recomp_jump(c, 0x54fd8fu); return;
}

void fn_0054fd8f(X86 *RECOMP_CTX c) {
    {   /* 0054fd8f PUSH 0x2c4 */
        uint32_t v_ = 0x2c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fd8fu; recomp_jump(c, 0x54fd94u); return;
}

void fn_0054fd94(X86 *RECOMP_CTX c) {
    {   /* 0054fd94 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54fd99u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x54fd94u; recomp_jump(c, 0x54fd99u); return;
}

void fn_0054fd99(X86 *RECOMP_CTX c) {
    {   /* 0054fd99 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fd99u; recomp_jump(c, 0x54fd9bu); return;
}

void fn_0054fd9b(X86 *RECOMP_CTX c) {
    {   /* 0054fd9b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x54fd9bu; recomp_jump(c, 0x54fd9cu); return;
}

void fn_0054fd9c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54fd9cu; recomp_jump(c, 0x54fda9u); return; }  /* 0054fd9c JE 0x54fda9 */
    c->eip = 0x54fd9cu; recomp_jump(c, 0x54fd9eu); return;
}

void fn_0054fd9e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0054fd9e MOV ECX,EAX */
    c->eip = 0x54fd9eu; recomp_jump(c, 0x54fda0u); return;
}

void fn_0054fda0(X86 *RECOMP_CTX c) {
    {   /* 0054fda0 CALL 0x63cb90 */
        c->r[4] -= 4; wr32(c->r[4], 0x54fda5u);
        recomp_call(c, 0x63cb90u);
    }
    c->eip = 0x54fda0u; recomp_jump(c, 0x54fda5u); return;
}

void fn_0054fda5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0054fda5 MOV ESI,EAX */
    c->eip = 0x54fda5u; recomp_jump(c, 0x54fda7u); return;
}

void fn_0054fda7(X86 *RECOMP_CTX c) {
    c->eip = 0x54fda7u; recomp_jump(c, 0x54fdabu); return;  /* 0054fda7 JMP 0x54fdab */
}

void fn_0054fda9(X86 *RECOMP_CTX c) {
    {   /* 0054fda9 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fda9u; recomp_jump(c, 0x54fdabu); return;
}

void fn_0054fdab(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054fdab MOV EAX,dword ptr [ESI] */
    c->eip = 0x54fdabu; recomp_jump(c, 0x54fdadu); return;
}

void fn_0054fdad(X86 *RECOMP_CTX c) {
    {   /* 0054fdad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fdadu; recomp_jump(c, 0x54fdaeu); return;
}

void fn_0054fdae(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054fdae MOV ECX,ESI */
    c->eip = 0x54fdaeu; recomp_jump(c, 0x54fdb0u); return;
}

void fn_0054fdb0(X86 *RECOMP_CTX c) {
    {   /* 0054fdb0 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x54fdb3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54fdb0u; recomp_jump(c, 0x54fdb3u); return;
}

void fn_0054fdb3(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0054fdb3 MOV EDI,EAX */
    c->eip = 0x54fdb3u; recomp_jump(c, 0x54fdb5u); return;
}

void fn_0054fdb5(X86 *RECOMP_CTX c) {
    {   /* 0054fdb5 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fdb5u; recomp_jump(c, 0x54fdb7u); return;
}

void fn_0054fdb7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x54fdb7u; recomp_jump(c, 0x54fdc0u); return; }  /* 0054fdb7 JNE 0x54fdc0 */
    c->eip = 0x54fdb7u; recomp_jump(c, 0x54fdb9u); return;
}

void fn_0054fdb9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054fdb9 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54fdb9u; recomp_jump(c, 0x54fdbbu); return;
}

void fn_0054fdbb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054fdbb MOV ECX,ESI */
    c->eip = 0x54fdbbu; recomp_jump(c, 0x54fdbdu); return;
}

void fn_0054fdbd(X86 *RECOMP_CTX c) {
    {   /* 0054fdbd CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54fdc0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54fdbdu; recomp_jump(c, 0x54fdc0u); return;
}

void fn_0054fdc0(X86 *RECOMP_CTX c) {
    {   /* 0054fdc0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54fdc0u; recomp_jump(c, 0x54fdc1u); return;
}

void fn_0054fdc1(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0054fdc1 MOV EAX,EDI */
    c->eip = 0x54fdc1u; recomp_jump(c, 0x54fdc3u); return;
}

void fn_0054fdc3(X86 *RECOMP_CTX c) {
    {   /* 0054fdc3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54fdc3u; recomp_jump(c, 0x54fdc4u); return;
}

void fn_0054fdc4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054fdc4 RET */
}

void fn_0054fdc5(X86 *RECOMP_CTX c) {
    {   /* 0054fdc5 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fdc5u; recomp_jump(c, 0x54fdc7u); return;
}

void fn_0054fdc7(X86 *RECOMP_CTX c) {
    {   /* 0054fdc7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fdc7u; recomp_jump(c, 0x54fdc8u); return;
}

void fn_0054fdc8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0054fdc8 MOV EDI,ECX */
    c->eip = 0x54fdc8u; recomp_jump(c, 0x54fdcau); return;
}

void fn_0054fdca(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54fdcau; recomp_jump(c, 0x54fdd0u); return; }  /* 0054fdca JE 0x54fdd0 */
    c->eip = 0x54fdcau; recomp_jump(c, 0x54fdccu); return;
}

void fn_0054fdcc(X86 *RECOMP_CTX c) {
    {   /* 0054fdcc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fdccu; recomp_jump(c, 0x54fdceu); return;
}

void fn_0054fdce(X86 *RECOMP_CTX c) {
    {   /* 0054fdce POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54fdceu; recomp_jump(c, 0x54fdcfu); return;
}

void fn_0054fdcf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054fdcf RET */
}

void fn_0054fdd0(X86 *RECOMP_CTX c) {
    {   /* 0054fdd0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fdd0u; recomp_jump(c, 0x54fdd1u); return;
}

void fn_0054fdd1(X86 *RECOMP_CTX c) {
    {   /* 0054fdd1 PUSH 0x210 */
        uint32_t v_ = 0x210u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fdd1u; recomp_jump(c, 0x54fdd6u); return;
}

void fn_0054fdd6(X86 *RECOMP_CTX c) {
    {   /* 0054fdd6 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54fddbu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x54fdd6u; recomp_jump(c, 0x54fddbu); return;
}

void fn_0054fddb(X86 *RECOMP_CTX c) {
    {   /* 0054fddb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fddbu; recomp_jump(c, 0x54fdddu); return;
}

void fn_0054fddd(X86 *RECOMP_CTX c) {
    {   /* 0054fddd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x54fdddu; recomp_jump(c, 0x54fddeu); return;
}

void fn_0054fdde(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54fddeu; recomp_jump(c, 0x54fdebu); return; }  /* 0054fdde JE 0x54fdeb */
    c->eip = 0x54fddeu; recomp_jump(c, 0x54fde0u); return;
}

void fn_0054fde0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0054fde0 MOV ECX,EAX */
    c->eip = 0x54fde0u; recomp_jump(c, 0x54fde2u); return;
}

void fn_0054fde2(X86 *RECOMP_CTX c) {
    {   /* 0054fde2 CALL 0x625e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x54fde7u);
        recomp_call(c, 0x625e70u);
    }
    c->eip = 0x54fde2u; recomp_jump(c, 0x54fde7u); return;
}

void fn_0054fde7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0054fde7 MOV ESI,EAX */
    c->eip = 0x54fde7u; recomp_jump(c, 0x54fde9u); return;
}

void fn_0054fde9(X86 *RECOMP_CTX c) {
    c->eip = 0x54fde9u; recomp_jump(c, 0x54fdedu); return;  /* 0054fde9 JMP 0x54fded */
}

void fn_0054fdeb(X86 *RECOMP_CTX c) {
    {   /* 0054fdeb XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fdebu; recomp_jump(c, 0x54fdedu); return;
}

void fn_0054fded(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054fded MOV EAX,dword ptr [ESI] */
    c->eip = 0x54fdedu; recomp_jump(c, 0x54fdefu); return;
}

void fn_0054fdef(X86 *RECOMP_CTX c) {
    {   /* 0054fdef PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fdefu; recomp_jump(c, 0x54fdf0u); return;
}

void fn_0054fdf0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054fdf0 MOV ECX,ESI */
    c->eip = 0x54fdf0u; recomp_jump(c, 0x54fdf2u); return;
}

void fn_0054fdf2(X86 *RECOMP_CTX c) {
    {   /* 0054fdf2 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x54fdf5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54fdf2u; recomp_jump(c, 0x54fdf5u); return;
}

void fn_0054fdf5(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0054fdf5 MOV EDI,EAX */
    c->eip = 0x54fdf5u; recomp_jump(c, 0x54fdf7u); return;
}

void fn_0054fdf7(X86 *RECOMP_CTX c) {
    {   /* 0054fdf7 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fdf7u; recomp_jump(c, 0x54fdf9u); return;
}

void fn_0054fdf9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x54fdf9u; recomp_jump(c, 0x54fe02u); return; }  /* 0054fdf9 JNE 0x54fe02 */
    c->eip = 0x54fdf9u; recomp_jump(c, 0x54fdfbu); return;
}

void fn_0054fdfb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054fdfb MOV EAX,dword ptr [ESI] */
    c->eip = 0x54fdfbu; recomp_jump(c, 0x54fdfdu); return;
}

void fn_0054fdfd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054fdfd MOV ECX,ESI */
    c->eip = 0x54fdfdu; recomp_jump(c, 0x54fdffu); return;
}

void fn_0054fdff(X86 *RECOMP_CTX c) {
    {   /* 0054fdff CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54fe02u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54fdffu; recomp_jump(c, 0x54fe02u); return;
}

void fn_0054fe02(X86 *RECOMP_CTX c) {
    {   /* 0054fe02 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54fe02u; recomp_jump(c, 0x54fe03u); return;
}

void fn_0054fe03(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0054fe03 MOV EAX,EDI */
    c->eip = 0x54fe03u; recomp_jump(c, 0x54fe05u); return;
}

void fn_0054fe05(X86 *RECOMP_CTX c) {
    {   /* 0054fe05 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54fe05u; recomp_jump(c, 0x54fe06u); return;
}

void fn_0054fe06(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054fe06 RET */
}

void fn_0054fe07(X86 *RECOMP_CTX c) {
    {   /* 0054fe07 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fe07u; recomp_jump(c, 0x54fe09u); return;
}

void fn_0054fe09(X86 *RECOMP_CTX c) {
    {   /* 0054fe09 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fe09u; recomp_jump(c, 0x54fe0au); return;
}

void fn_0054fe0a(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0054fe0a MOV EDI,ECX */
    c->eip = 0x54fe0au; recomp_jump(c, 0x54fe0cu); return;
}

void fn_0054fe0c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54fe0cu; recomp_jump(c, 0x54fe12u); return; }  /* 0054fe0c JE 0x54fe12 */
    c->eip = 0x54fe0cu; recomp_jump(c, 0x54fe0eu); return;
}

void fn_0054fe0e(X86 *RECOMP_CTX c) {
    {   /* 0054fe0e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fe0eu; recomp_jump(c, 0x54fe10u); return;
}

void fn_0054fe10(X86 *RECOMP_CTX c) {
    {   /* 0054fe10 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54fe10u; recomp_jump(c, 0x54fe11u); return;
}

void fn_0054fe11(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054fe11 RET */
}

void fn_0054fe12(X86 *RECOMP_CTX c) {
    {   /* 0054fe12 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fe12u; recomp_jump(c, 0x54fe13u); return;
}

void fn_0054fe13(X86 *RECOMP_CTX c) {
    {   /* 0054fe13 PUSH 0x238 */
        uint32_t v_ = 0x238u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fe13u; recomp_jump(c, 0x54fe18u); return;
}

void fn_0054fe18(X86 *RECOMP_CTX c) {
    {   /* 0054fe18 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54fe1du);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x54fe18u; recomp_jump(c, 0x54fe1du); return;
}

void fn_0054fe1d(X86 *RECOMP_CTX c) {
    {   /* 0054fe1d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fe1du; recomp_jump(c, 0x54fe1fu); return;
}

void fn_0054fe1f(X86 *RECOMP_CTX c) {
    {   /* 0054fe1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x54fe1fu; recomp_jump(c, 0x54fe20u); return;
}

void fn_0054fe20(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54fe20u; recomp_jump(c, 0x54fe2du); return; }  /* 0054fe20 JE 0x54fe2d */
    c->eip = 0x54fe20u; recomp_jump(c, 0x54fe22u); return;
}

void fn_0054fe22(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0054fe22 MOV ECX,EAX */
    c->eip = 0x54fe22u; recomp_jump(c, 0x54fe24u); return;
}

void fn_0054fe24(X86 *RECOMP_CTX c) {
    {   /* 0054fe24 CALL 0x63dcd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54fe29u);
        recomp_call(c, 0x63dcd0u);
    }
    c->eip = 0x54fe24u; recomp_jump(c, 0x54fe29u); return;
}

void fn_0054fe29(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0054fe29 MOV ESI,EAX */
    c->eip = 0x54fe29u; recomp_jump(c, 0x54fe2bu); return;
}

void fn_0054fe2b(X86 *RECOMP_CTX c) {
    c->eip = 0x54fe2bu; recomp_jump(c, 0x54fe2fu); return;  /* 0054fe2b JMP 0x54fe2f */
}

void fn_0054fe2d(X86 *RECOMP_CTX c) {
    {   /* 0054fe2d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fe2du; recomp_jump(c, 0x54fe2fu); return;
}

void fn_0054fe2f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054fe2f MOV EAX,dword ptr [ESI] */
    c->eip = 0x54fe2fu; recomp_jump(c, 0x54fe31u); return;
}

void fn_0054fe31(X86 *RECOMP_CTX c) {
    {   /* 0054fe31 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fe31u; recomp_jump(c, 0x54fe32u); return;
}

void fn_0054fe32(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054fe32 MOV ECX,ESI */
    c->eip = 0x54fe32u; recomp_jump(c, 0x54fe34u); return;
}

void fn_0054fe34(X86 *RECOMP_CTX c) {
    {   /* 0054fe34 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x54fe37u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54fe34u; recomp_jump(c, 0x54fe37u); return;
}

void fn_0054fe37(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0054fe37 MOV EDI,EAX */
    c->eip = 0x54fe37u; recomp_jump(c, 0x54fe39u); return;
}

void fn_0054fe39(X86 *RECOMP_CTX c) {
    {   /* 0054fe39 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fe39u; recomp_jump(c, 0x54fe3bu); return;
}

void fn_0054fe3b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x54fe3bu; recomp_jump(c, 0x54fe44u); return; }  /* 0054fe3b JNE 0x54fe44 */
    c->eip = 0x54fe3bu; recomp_jump(c, 0x54fe3du); return;
}

void fn_0054fe3d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054fe3d MOV EAX,dword ptr [ESI] */
    c->eip = 0x54fe3du; recomp_jump(c, 0x54fe3fu); return;
}

void fn_0054fe3f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054fe3f MOV ECX,ESI */
    c->eip = 0x54fe3fu; recomp_jump(c, 0x54fe41u); return;
}

void fn_0054fe41(X86 *RECOMP_CTX c) {
    {   /* 0054fe41 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54fe44u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54fe41u; recomp_jump(c, 0x54fe44u); return;
}

void fn_0054fe44(X86 *RECOMP_CTX c) {
    {   /* 0054fe44 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54fe44u; recomp_jump(c, 0x54fe45u); return;
}

void fn_0054fe45(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0054fe45 MOV EAX,EDI */
    c->eip = 0x54fe45u; recomp_jump(c, 0x54fe47u); return;
}

void fn_0054fe47(X86 *RECOMP_CTX c) {
    {   /* 0054fe47 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54fe47u; recomp_jump(c, 0x54fe48u); return;
}

void fn_0054fe48(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054fe48 RET */
}

void fn_0054fe49(X86 *RECOMP_CTX c) {
    {   /* 0054fe49 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fe49u; recomp_jump(c, 0x54fe4bu); return;
}

void fn_0054fe4b(X86 *RECOMP_CTX c) {
    {   /* 0054fe4b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fe4bu; recomp_jump(c, 0x54fe4cu); return;
}

void fn_0054fe4c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0054fe4c MOV EDI,ECX */
    c->eip = 0x54fe4cu; recomp_jump(c, 0x54fe4eu); return;
}

void fn_0054fe4e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54fe4eu; recomp_jump(c, 0x54fe54u); return; }  /* 0054fe4e JE 0x54fe54 */
    c->eip = 0x54fe4eu; recomp_jump(c, 0x54fe50u); return;
}

void fn_0054fe50(X86 *RECOMP_CTX c) {
    {   /* 0054fe50 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fe50u; recomp_jump(c, 0x54fe52u); return;
}

void fn_0054fe52(X86 *RECOMP_CTX c) {
    {   /* 0054fe52 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54fe52u; recomp_jump(c, 0x54fe53u); return;
}

void fn_0054fe53(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054fe53 RET */
}

void fn_0054fe54(X86 *RECOMP_CTX c) {
    {   /* 0054fe54 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fe54u; recomp_jump(c, 0x54fe55u); return;
}

void fn_0054fe55(X86 *RECOMP_CTX c) {
    {   /* 0054fe55 PUSH 0x23c */
        uint32_t v_ = 0x23cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fe55u; recomp_jump(c, 0x54fe5au); return;
}

void fn_0054fe5a(X86 *RECOMP_CTX c) {
    {   /* 0054fe5a CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54fe5fu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x54fe5au; recomp_jump(c, 0x54fe5fu); return;
}

void fn_0054fe5f(X86 *RECOMP_CTX c) {
    {   /* 0054fe5f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fe5fu; recomp_jump(c, 0x54fe61u); return;
}

void fn_0054fe61(X86 *RECOMP_CTX c) {
    {   /* 0054fe61 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x54fe61u; recomp_jump(c, 0x54fe62u); return;
}

void fn_0054fe62(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54fe62u; recomp_jump(c, 0x54fe6fu); return; }  /* 0054fe62 JE 0x54fe6f */
    c->eip = 0x54fe62u; recomp_jump(c, 0x54fe64u); return;
}

void fn_0054fe64(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0054fe64 MOV ECX,EAX */
    c->eip = 0x54fe64u; recomp_jump(c, 0x54fe66u); return;
}

void fn_0054fe66(X86 *RECOMP_CTX c) {
    {   /* 0054fe66 CALL 0x626570 */
        c->r[4] -= 4; wr32(c->r[4], 0x54fe6bu);
        recomp_call(c, 0x626570u);
    }
    c->eip = 0x54fe66u; recomp_jump(c, 0x54fe6bu); return;
}

void fn_0054fe6b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0054fe6b MOV ESI,EAX */
    c->eip = 0x54fe6bu; recomp_jump(c, 0x54fe6du); return;
}

void fn_0054fe6d(X86 *RECOMP_CTX c) {
    c->eip = 0x54fe6du; recomp_jump(c, 0x54fe71u); return;  /* 0054fe6d JMP 0x54fe71 */
}

void fn_0054fe6f(X86 *RECOMP_CTX c) {
    {   /* 0054fe6f XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fe6fu; recomp_jump(c, 0x54fe71u); return;
}

void fn_0054fe71(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054fe71 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54fe71u; recomp_jump(c, 0x54fe73u); return;
}

void fn_0054fe73(X86 *RECOMP_CTX c) {
    {   /* 0054fe73 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fe73u; recomp_jump(c, 0x54fe74u); return;
}

void fn_0054fe74(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054fe74 MOV ECX,ESI */
    c->eip = 0x54fe74u; recomp_jump(c, 0x54fe76u); return;
}

void fn_0054fe76(X86 *RECOMP_CTX c) {
    {   /* 0054fe76 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x54fe79u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54fe76u; recomp_jump(c, 0x54fe79u); return;
}

void fn_0054fe79(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0054fe79 MOV EDI,EAX */
    c->eip = 0x54fe79u; recomp_jump(c, 0x54fe7bu); return;
}

void fn_0054fe7b(X86 *RECOMP_CTX c) {
    {   /* 0054fe7b TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fe7bu; recomp_jump(c, 0x54fe7du); return;
}

void fn_0054fe7d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x54fe7du; recomp_jump(c, 0x54fe86u); return; }  /* 0054fe7d JNE 0x54fe86 */
    c->eip = 0x54fe7du; recomp_jump(c, 0x54fe7fu); return;
}

void fn_0054fe7f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054fe7f MOV EAX,dword ptr [ESI] */
    c->eip = 0x54fe7fu; recomp_jump(c, 0x54fe81u); return;
}

void fn_0054fe81(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054fe81 MOV ECX,ESI */
    c->eip = 0x54fe81u; recomp_jump(c, 0x54fe83u); return;
}

void fn_0054fe83(X86 *RECOMP_CTX c) {
    {   /* 0054fe83 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54fe86u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54fe83u; recomp_jump(c, 0x54fe86u); return;
}

void fn_0054fe86(X86 *RECOMP_CTX c) {
    {   /* 0054fe86 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54fe86u; recomp_jump(c, 0x54fe87u); return;
}

void fn_0054fe87(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0054fe87 MOV EAX,EDI */
    c->eip = 0x54fe87u; recomp_jump(c, 0x54fe89u); return;
}

void fn_0054fe89(X86 *RECOMP_CTX c) {
    {   /* 0054fe89 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54fe89u; recomp_jump(c, 0x54fe8au); return;
}

void fn_0054fe8a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054fe8a RET */
}

void fn_0054fe8b(X86 *RECOMP_CTX c) {
    {   /* 0054fe8b TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fe8bu; recomp_jump(c, 0x54fe8du); return;
}

void fn_0054fe8d(X86 *RECOMP_CTX c) {
    {   /* 0054fe8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fe8du; recomp_jump(c, 0x54fe8eu); return;
}

void fn_0054fe8e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0054fe8e MOV EDI,ECX */
    c->eip = 0x54fe8eu; recomp_jump(c, 0x54fe90u); return;
}

void fn_0054fe90(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54fe90u; recomp_jump(c, 0x54fe96u); return; }  /* 0054fe90 JE 0x54fe96 */
    c->eip = 0x54fe90u; recomp_jump(c, 0x54fe92u); return;
}

void fn_0054fe92(X86 *RECOMP_CTX c) {
    {   /* 0054fe92 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fe92u; recomp_jump(c, 0x54fe94u); return;
}

void fn_0054fe94(X86 *RECOMP_CTX c) {
    {   /* 0054fe94 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54fe94u; recomp_jump(c, 0x54fe95u); return;
}

void fn_0054fe95(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054fe95 RET */
}

void fn_0054fe96(X86 *RECOMP_CTX c) {
    {   /* 0054fe96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fe96u; recomp_jump(c, 0x54fe97u); return;
}

void fn_0054fe97(X86 *RECOMP_CTX c) {
    {   /* 0054fe97 PUSH 0x150 */
        uint32_t v_ = 0x150u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fe97u; recomp_jump(c, 0x54fe9cu); return;
}

void fn_0054fe9c(X86 *RECOMP_CTX c) {
    {   /* 0054fe9c CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54fea1u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x54fe9cu; recomp_jump(c, 0x54fea1u); return;
}

void fn_0054fea1(X86 *RECOMP_CTX c) {
    {   /* 0054fea1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fea1u; recomp_jump(c, 0x54fea3u); return;
}

void fn_0054fea3(X86 *RECOMP_CTX c) {
    {   /* 0054fea3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x54fea3u; recomp_jump(c, 0x54fea4u); return;
}

void fn_0054fea4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54fea4u; recomp_jump(c, 0x54feb1u); return; }  /* 0054fea4 JE 0x54feb1 */
    c->eip = 0x54fea4u; recomp_jump(c, 0x54fea6u); return;
}

void fn_0054fea6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0054fea6 MOV ECX,EAX */
    c->eip = 0x54fea6u; recomp_jump(c, 0x54fea8u); return;
}

void fn_0054fea8(X86 *RECOMP_CTX c) {
    {   /* 0054fea8 CALL 0x63f980 */
        c->r[4] -= 4; wr32(c->r[4], 0x54feadu);
        recomp_call(c, 0x63f980u);
    }
    c->eip = 0x54fea8u; recomp_jump(c, 0x54feadu); return;
}

void fn_0054fead(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0054fead MOV ESI,EAX */
    c->eip = 0x54feadu; recomp_jump(c, 0x54feafu); return;
}

void fn_0054feaf(X86 *RECOMP_CTX c) {
    c->eip = 0x54feafu; recomp_jump(c, 0x54feb3u); return;  /* 0054feaf JMP 0x54feb3 */
}

void fn_0054feb1(X86 *RECOMP_CTX c) {
    {   /* 0054feb1 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54feb1u; recomp_jump(c, 0x54feb3u); return;
}

void fn_0054feb3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054feb3 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54feb3u; recomp_jump(c, 0x54feb5u); return;
}

void fn_0054feb5(X86 *RECOMP_CTX c) {
    {   /* 0054feb5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54feb5u; recomp_jump(c, 0x54feb6u); return;
}

void fn_0054feb6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054feb6 MOV ECX,ESI */
    c->eip = 0x54feb6u; recomp_jump(c, 0x54feb8u); return;
}

void fn_0054feb8(X86 *RECOMP_CTX c) {
    {   /* 0054feb8 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x54febbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54feb8u; recomp_jump(c, 0x54febbu); return;
}

void fn_0054febb(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0054febb MOV EDI,EAX */
    c->eip = 0x54febbu; recomp_jump(c, 0x54febdu); return;
}

void fn_0054febd(X86 *RECOMP_CTX c) {
    {   /* 0054febd TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54febdu; recomp_jump(c, 0x54febfu); return;
}

void fn_0054febf(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x54febfu; recomp_jump(c, 0x54fec8u); return; }  /* 0054febf JNE 0x54fec8 */
    c->eip = 0x54febfu; recomp_jump(c, 0x54fec1u); return;
}

void fn_0054fec1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054fec1 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54fec1u; recomp_jump(c, 0x54fec3u); return;
}

void fn_0054fec3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054fec3 MOV ECX,ESI */
    c->eip = 0x54fec3u; recomp_jump(c, 0x54fec5u); return;
}

void fn_0054fec5(X86 *RECOMP_CTX c) {
    {   /* 0054fec5 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54fec8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54fec5u; recomp_jump(c, 0x54fec8u); return;
}

void fn_0054fec8(X86 *RECOMP_CTX c) {
    {   /* 0054fec8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54fec8u; recomp_jump(c, 0x54fec9u); return;
}

void fn_0054fec9(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0054fec9 MOV EAX,EDI */
    c->eip = 0x54fec9u; recomp_jump(c, 0x54fecbu); return;
}

void fn_0054fecb(X86 *RECOMP_CTX c) {
    {   /* 0054fecb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54fecbu; recomp_jump(c, 0x54feccu); return;
}

void fn_0054fecc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054fecc RET */
}

void fn_0054fecd(X86 *RECOMP_CTX c) {
    {   /* 0054fecd TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fecdu; recomp_jump(c, 0x54fecfu); return;
}

void fn_0054fecf(X86 *RECOMP_CTX c) {
    {   /* 0054fecf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fecfu; recomp_jump(c, 0x54fed0u); return;
}

void fn_0054fed0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0054fed0 MOV EDI,ECX */
    c->eip = 0x54fed0u; recomp_jump(c, 0x54fed2u); return;
}

void fn_0054fed2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54fed2u; recomp_jump(c, 0x54fed8u); return; }  /* 0054fed2 JE 0x54fed8 */
    c->eip = 0x54fed2u; recomp_jump(c, 0x54fed4u); return;
}

void fn_0054fed4(X86 *RECOMP_CTX c) {
    {   /* 0054fed4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fed4u; recomp_jump(c, 0x54fed6u); return;
}

void fn_0054fed6(X86 *RECOMP_CTX c) {
    {   /* 0054fed6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54fed6u; recomp_jump(c, 0x54fed7u); return;
}

void fn_0054fed7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054fed7 RET */
}

void fn_0054fed8(X86 *RECOMP_CTX c) {
    {   /* 0054fed8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fed8u; recomp_jump(c, 0x54fed9u); return;
}

void fn_0054fed9(X86 *RECOMP_CTX c) {
    {   /* 0054fed9 PUSH 0x4c */
        uint32_t v_ = 0x4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fed9u; recomp_jump(c, 0x54fedbu); return;
}

void fn_0054fedb(X86 *RECOMP_CTX c) {
    {   /* 0054fedb CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54fee0u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x54fedbu; recomp_jump(c, 0x54fee0u); return;
}

void fn_0054fee0(X86 *RECOMP_CTX c) {
    {   /* 0054fee0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fee0u; recomp_jump(c, 0x54fee2u); return;
}

void fn_0054fee2(X86 *RECOMP_CTX c) {
    {   /* 0054fee2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x54fee2u; recomp_jump(c, 0x54fee3u); return;
}

void fn_0054fee3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54fee3u; recomp_jump(c, 0x54fef0u); return; }  /* 0054fee3 JE 0x54fef0 */
    c->eip = 0x54fee3u; recomp_jump(c, 0x54fee5u); return;
}

void fn_0054fee5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0054fee5 MOV ECX,EAX */
    c->eip = 0x54fee5u; recomp_jump(c, 0x54fee7u); return;
}

void fn_0054fee7(X86 *RECOMP_CTX c) {
    {   /* 0054fee7 CALL 0x640af0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54feecu);
        recomp_call(c, 0x640af0u);
    }
    c->eip = 0x54fee7u; recomp_jump(c, 0x54feecu); return;
}

void fn_0054feec(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0054feec MOV ESI,EAX */
    c->eip = 0x54feecu; recomp_jump(c, 0x54feeeu); return;
}

void fn_0054feee(X86 *RECOMP_CTX c) {
    c->eip = 0x54feeeu; recomp_jump(c, 0x54fef2u); return;  /* 0054feee JMP 0x54fef2 */
}

void fn_0054fef0(X86 *RECOMP_CTX c) {
    {   /* 0054fef0 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fef0u; recomp_jump(c, 0x54fef2u); return;
}

void fn_0054fef2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054fef2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54fef2u; recomp_jump(c, 0x54fef4u); return;
}

void fn_0054fef4(X86 *RECOMP_CTX c) {
    {   /* 0054fef4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54fef4u; recomp_jump(c, 0x54fef5u); return;
}

void fn_0054fef5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054fef5 MOV ECX,ESI */
    c->eip = 0x54fef5u; recomp_jump(c, 0x54fef7u); return;
}

void fn_0054fef7(X86 *RECOMP_CTX c) {
    {   /* 0054fef7 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x54fefau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54fef7u; recomp_jump(c, 0x54fefau); return;
}

void fn_0054fefa(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0054fefa MOV EDI,EAX */
    c->eip = 0x54fefau; recomp_jump(c, 0x54fefcu); return;
}

void fn_0054fefc(X86 *RECOMP_CTX c) {
    {   /* 0054fefc TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54fefcu; recomp_jump(c, 0x54fefeu); return;
}

void fn_0054fefe(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x54fefeu; recomp_jump(c, 0x54ff07u); return; }  /* 0054fefe JNE 0x54ff07 */
    c->eip = 0x54fefeu; recomp_jump(c, 0x54ff00u); return;
}

void fn_0054ff00(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054ff00 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54ff00u; recomp_jump(c, 0x54ff02u); return;
}

void fn_0054ff02(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054ff02 MOV ECX,ESI */
    c->eip = 0x54ff02u; recomp_jump(c, 0x54ff04u); return;
}

void fn_0054ff04(X86 *RECOMP_CTX c) {
    {   /* 0054ff04 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54ff07u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54ff04u; recomp_jump(c, 0x54ff07u); return;
}

void fn_0054ff07(X86 *RECOMP_CTX c) {
    {   /* 0054ff07 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54ff07u; recomp_jump(c, 0x54ff08u); return;
}

void fn_0054ff08(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0054ff08 MOV EAX,EDI */
    c->eip = 0x54ff08u; recomp_jump(c, 0x54ff0au); return;
}

void fn_0054ff0a(X86 *RECOMP_CTX c) {
    {   /* 0054ff0a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54ff0au; recomp_jump(c, 0x54ff0bu); return;
}

void fn_0054ff0b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054ff0b RET */
}

void fn_0054ff0c(X86 *RECOMP_CTX c) {
    {   /* 0054ff0c TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54ff0cu; recomp_jump(c, 0x54ff0eu); return;
}

void fn_0054ff0e(X86 *RECOMP_CTX c) {
    {   /* 0054ff0e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54ff0eu; recomp_jump(c, 0x54ff0fu); return;
}

void fn_0054ff0f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0054ff0f MOV EDI,ECX */
    c->eip = 0x54ff0fu; recomp_jump(c, 0x54ff11u); return;
}

void fn_0054ff11(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54ff11u; recomp_jump(c, 0x54ff17u); return; }  /* 0054ff11 JE 0x54ff17 */
    c->eip = 0x54ff11u; recomp_jump(c, 0x54ff13u); return;
}

void fn_0054ff13(X86 *RECOMP_CTX c) {
    {   /* 0054ff13 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54ff13u; recomp_jump(c, 0x54ff15u); return;
}

void fn_0054ff15(X86 *RECOMP_CTX c) {
    {   /* 0054ff15 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54ff15u; recomp_jump(c, 0x54ff16u); return;
}

void fn_0054ff16(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054ff16 RET */
}

void fn_0054ff17(X86 *RECOMP_CTX c) {
    {   /* 0054ff17 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54ff17u; recomp_jump(c, 0x54ff18u); return;
}

void fn_0054ff18(X86 *RECOMP_CTX c) {
    {   /* 0054ff18 PUSH 0xbc */
        uint32_t v_ = 0xbcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54ff18u; recomp_jump(c, 0x54ff1du); return;
}

void fn_0054ff1d(X86 *RECOMP_CTX c) {
    {   /* 0054ff1d CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54ff22u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x54ff1du; recomp_jump(c, 0x54ff22u); return;
}

void fn_0054ff22(X86 *RECOMP_CTX c) {
    {   /* 0054ff22 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54ff22u; recomp_jump(c, 0x54ff24u); return;
}

void fn_0054ff24(X86 *RECOMP_CTX c) {
    {   /* 0054ff24 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x54ff24u; recomp_jump(c, 0x54ff25u); return;
}

void fn_0054ff25(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x54ff25u; recomp_jump(c, 0x54ff32u); return; }  /* 0054ff25 JE 0x54ff32 */
    c->eip = 0x54ff25u; recomp_jump(c, 0x54ff27u); return;
}

void fn_0054ff27(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0054ff27 MOV ECX,EAX */
    c->eip = 0x54ff27u; recomp_jump(c, 0x54ff29u); return;
}

void fn_0054ff29(X86 *RECOMP_CTX c) {
    {   /* 0054ff29 CALL 0x6411e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54ff2eu);
        recomp_call(c, 0x6411e0u);
    }
    c->eip = 0x54ff29u; recomp_jump(c, 0x54ff2eu); return;
}

void fn_0054ff2e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0054ff2e MOV ESI,EAX */
    c->eip = 0x54ff2eu; recomp_jump(c, 0x54ff30u); return;
}

void fn_0054ff30(X86 *RECOMP_CTX c) {
    c->eip = 0x54ff30u; recomp_jump(c, 0x54ff34u); return;  /* 0054ff30 JMP 0x54ff34 */
}

void fn_0054ff32(X86 *RECOMP_CTX c) {
    {   /* 0054ff32 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54ff32u; recomp_jump(c, 0x54ff34u); return;
}

void fn_0054ff34(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054ff34 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54ff34u; recomp_jump(c, 0x54ff36u); return;
}

void fn_0054ff36(X86 *RECOMP_CTX c) {
    {   /* 0054ff36 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x54ff36u; recomp_jump(c, 0x54ff37u); return;
}

void fn_0054ff37(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054ff37 MOV ECX,ESI */
    c->eip = 0x54ff37u; recomp_jump(c, 0x54ff39u); return;
}

void fn_0054ff39(X86 *RECOMP_CTX c) {
    {   /* 0054ff39 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x54ff3cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54ff39u; recomp_jump(c, 0x54ff3cu); return;
}

void fn_0054ff3c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0054ff3c MOV EDI,EAX */
    c->eip = 0x54ff3cu; recomp_jump(c, 0x54ff3eu); return;
}

void fn_0054ff3e(X86 *RECOMP_CTX c) {
    {   /* 0054ff3e TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x54ff3eu; recomp_jump(c, 0x54ff40u); return;
}

void fn_0054ff40(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x54ff40u; recomp_jump(c, 0x54ff49u); return; }  /* 0054ff40 JNE 0x54ff49 */
    c->eip = 0x54ff40u; recomp_jump(c, 0x54ff42u); return;
}

void fn_0054ff42(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0054ff42 MOV EAX,dword ptr [ESI] */
    c->eip = 0x54ff42u; recomp_jump(c, 0x54ff44u); return;
}

void fn_0054ff44(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0054ff44 MOV ECX,ESI */
    c->eip = 0x54ff44u; recomp_jump(c, 0x54ff46u); return;
}

void fn_0054ff46(X86 *RECOMP_CTX c) {
    {   /* 0054ff46 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54ff49u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x54ff46u; recomp_jump(c, 0x54ff49u); return;
}

void fn_0054ff49(X86 *RECOMP_CTX c) {
    {   /* 0054ff49 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x54ff49u; recomp_jump(c, 0x54ff4au); return;
}

void fn_0054ff4a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0054ff4a MOV EAX,EDI */
    c->eip = 0x54ff4au; recomp_jump(c, 0x54ff4cu); return;
}

void fn_0054ff4c(X86 *RECOMP_CTX c) {
    {   /* 0054ff4c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x54ff4cu; recomp_jump(c, 0x54ff4du); return;
}

void fn_0054ff4d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054ff4d RET */
}

void fn_0055f5a6(X86 *RECOMP_CTX c) {
    {   /* 0055f5a6 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f5a6u; recomp_jump(c, 0x55f5a8u); return;
}

void fn_0055f5a8(X86 *RECOMP_CTX c) {
    {   /* 0055f5a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f5a8u; recomp_jump(c, 0x55f5a9u); return;
}

void fn_0055f5a9(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0055f5a9 MOV EDI,ECX */
    c->eip = 0x55f5a9u; recomp_jump(c, 0x55f5abu); return;
}

void fn_0055f5ab(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x55f5abu; recomp_jump(c, 0x55f5b1u); return; }  /* 0055f5ab JE 0x55f5b1 */
    c->eip = 0x55f5abu; recomp_jump(c, 0x55f5adu); return;
}

void fn_0055f5ad(X86 *RECOMP_CTX c) {
    {   /* 0055f5ad XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f5adu; recomp_jump(c, 0x55f5afu); return;
}

void fn_0055f5af(X86 *RECOMP_CTX c) {
    {   /* 0055f5af POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x55f5afu; recomp_jump(c, 0x55f5b0u); return;
}

void fn_0055f5b0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f5b0 RET */
}

void fn_0055f5b1(X86 *RECOMP_CTX c) {
    {   /* 0055f5b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f5b1u; recomp_jump(c, 0x55f5b2u); return;
}

void fn_0055f5b2(X86 *RECOMP_CTX c) {
    {   /* 0055f5b2 PUSH 0x3f8 */
        uint32_t v_ = 0x3f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f5b2u; recomp_jump(c, 0x55f5b7u); return;
}

void fn_0055f5b7(X86 *RECOMP_CTX c) {
    {   /* 0055f5b7 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f5bcu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x55f5b7u; recomp_jump(c, 0x55f5bcu); return;
}

void fn_0055f5bc(X86 *RECOMP_CTX c) {
    {   /* 0055f5bc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f5bcu; recomp_jump(c, 0x55f5beu); return;
}

void fn_0055f5be(X86 *RECOMP_CTX c) {
    {   /* 0055f5be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x55f5beu; recomp_jump(c, 0x55f5bfu); return;
}

void fn_0055f5bf(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x55f5bfu; recomp_jump(c, 0x55f5ccu); return; }  /* 0055f5bf JE 0x55f5cc */
    c->eip = 0x55f5bfu; recomp_jump(c, 0x55f5c1u); return;
}

void fn_0055f5c1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0055f5c1 MOV ECX,EAX */
    c->eip = 0x55f5c1u; recomp_jump(c, 0x55f5c3u); return;
}

void fn_0055f5c3(X86 *RECOMP_CTX c) {
    {   /* 0055f5c3 CALL 0x643640 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f5c8u);
        recomp_call(c, 0x643640u);
    }
    c->eip = 0x55f5c3u; recomp_jump(c, 0x55f5c8u); return;
}

void fn_0055f5c8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0055f5c8 MOV ESI,EAX */
    c->eip = 0x55f5c8u; recomp_jump(c, 0x55f5cau); return;
}

void fn_0055f5ca(X86 *RECOMP_CTX c) {
    c->eip = 0x55f5cau; recomp_jump(c, 0x55f5ceu); return;  /* 0055f5ca JMP 0x55f5ce */
}

void fn_0055f5cc(X86 *RECOMP_CTX c) {
    {   /* 0055f5cc XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f5ccu; recomp_jump(c, 0x55f5ceu); return;
}

void fn_0055f5ce(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0055f5ce MOV EAX,dword ptr [ESI] */
    c->eip = 0x55f5ceu; recomp_jump(c, 0x55f5d0u); return;
}

void fn_0055f5d0(X86 *RECOMP_CTX c) {
    {   /* 0055f5d0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f5d0u; recomp_jump(c, 0x55f5d1u); return;
}

void fn_0055f5d1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0055f5d1 MOV ECX,ESI */
    c->eip = 0x55f5d1u; recomp_jump(c, 0x55f5d3u); return;
}

void fn_0055f5d3(X86 *RECOMP_CTX c) {
    {   /* 0055f5d3 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x55f5d6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x55f5d3u; recomp_jump(c, 0x55f5d6u); return;
}

void fn_0055f5d6(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0055f5d6 MOV EDI,EAX */
    c->eip = 0x55f5d6u; recomp_jump(c, 0x55f5d8u); return;
}

void fn_0055f5d8(X86 *RECOMP_CTX c) {
    {   /* 0055f5d8 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f5d8u; recomp_jump(c, 0x55f5dau); return;
}

void fn_0055f5da(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x55f5dau; recomp_jump(c, 0x55f5e3u); return; }  /* 0055f5da JNE 0x55f5e3 */
    c->eip = 0x55f5dau; recomp_jump(c, 0x55f5dcu); return;
}

void fn_0055f5dc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0055f5dc MOV EAX,dword ptr [ESI] */
    c->eip = 0x55f5dcu; recomp_jump(c, 0x55f5deu); return;
}

void fn_0055f5de(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0055f5de MOV ECX,ESI */
    c->eip = 0x55f5deu; recomp_jump(c, 0x55f5e0u); return;
}

void fn_0055f5e0(X86 *RECOMP_CTX c) {
    {   /* 0055f5e0 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x55f5e3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x55f5e0u; recomp_jump(c, 0x55f5e3u); return;
}

void fn_0055f5e3(X86 *RECOMP_CTX c) {
    {   /* 0055f5e3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x55f5e3u; recomp_jump(c, 0x55f5e4u); return;
}

void fn_0055f5e4(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0055f5e4 MOV EAX,EDI */
    c->eip = 0x55f5e4u; recomp_jump(c, 0x55f5e6u); return;
}

void fn_0055f5e6(X86 *RECOMP_CTX c) {
    {   /* 0055f5e6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x55f5e6u; recomp_jump(c, 0x55f5e7u); return;
}

void fn_0055f5e7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f5e7 RET */
}

void fn_0055f5e8(X86 *RECOMP_CTX c) {
    {   /* 0055f5e8 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f5e8u; recomp_jump(c, 0x55f5eau); return;
}

void fn_0055f5ea(X86 *RECOMP_CTX c) {
    {   /* 0055f5ea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f5eau; recomp_jump(c, 0x55f5ebu); return;
}

void fn_0055f5eb(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0055f5eb MOV EDI,ECX */
    c->eip = 0x55f5ebu; recomp_jump(c, 0x55f5edu); return;
}

void fn_0055f5ed(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x55f5edu; recomp_jump(c, 0x55f5f3u); return; }  /* 0055f5ed JE 0x55f5f3 */
    c->eip = 0x55f5edu; recomp_jump(c, 0x55f5efu); return;
}

void fn_0055f5ef(X86 *RECOMP_CTX c) {
    {   /* 0055f5ef XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f5efu; recomp_jump(c, 0x55f5f1u); return;
}

void fn_0055f5f1(X86 *RECOMP_CTX c) {
    {   /* 0055f5f1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x55f5f1u; recomp_jump(c, 0x55f5f2u); return;
}

void fn_0055f5f2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f5f2 RET */
}

void fn_0055f5f3(X86 *RECOMP_CTX c) {
    {   /* 0055f5f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f5f3u; recomp_jump(c, 0x55f5f4u); return;
}

void fn_0055f5f4(X86 *RECOMP_CTX c) {
    {   /* 0055f5f4 PUSH 0x370 */
        uint32_t v_ = 0x370u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f5f4u; recomp_jump(c, 0x55f5f9u); return;
}

void fn_0055f5f9(X86 *RECOMP_CTX c) {
    {   /* 0055f5f9 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f5feu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x55f5f9u; recomp_jump(c, 0x55f5feu); return;
}

void fn_0055f5fe(X86 *RECOMP_CTX c) {
    {   /* 0055f5fe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f5feu; recomp_jump(c, 0x55f600u); return;
}

void fn_0055f600(X86 *RECOMP_CTX c) {
    {   /* 0055f600 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x55f600u; recomp_jump(c, 0x55f601u); return;
}

void fn_0055f601(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x55f601u; recomp_jump(c, 0x55f60eu); return; }  /* 0055f601 JE 0x55f60e */
    c->eip = 0x55f601u; recomp_jump(c, 0x55f603u); return;
}

void fn_0055f603(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0055f603 MOV ECX,EAX */
    c->eip = 0x55f603u; recomp_jump(c, 0x55f605u); return;
}

void fn_0055f605(X86 *RECOMP_CTX c) {
    {   /* 0055f605 CALL 0x645820 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f60au);
        recomp_call(c, 0x645820u);
    }
    c->eip = 0x55f605u; recomp_jump(c, 0x55f60au); return;
}

void fn_0055f60a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0055f60a MOV ESI,EAX */
    c->eip = 0x55f60au; recomp_jump(c, 0x55f60cu); return;
}

void fn_0055f60c(X86 *RECOMP_CTX c) {
    c->eip = 0x55f60cu; recomp_jump(c, 0x55f610u); return;  /* 0055f60c JMP 0x55f610 */
}

void fn_0055f60e(X86 *RECOMP_CTX c) {
    {   /* 0055f60e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f60eu; recomp_jump(c, 0x55f610u); return;
}

void fn_0055f610(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0055f610 MOV EAX,dword ptr [ESI] */
    c->eip = 0x55f610u; recomp_jump(c, 0x55f612u); return;
}

void fn_0055f612(X86 *RECOMP_CTX c) {
    {   /* 0055f612 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f612u; recomp_jump(c, 0x55f613u); return;
}

void fn_0055f613(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0055f613 MOV ECX,ESI */
    c->eip = 0x55f613u; recomp_jump(c, 0x55f615u); return;
}

void fn_0055f615(X86 *RECOMP_CTX c) {
    {   /* 0055f615 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x55f618u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x55f615u; recomp_jump(c, 0x55f618u); return;
}

void fn_0055f618(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0055f618 MOV EDI,EAX */
    c->eip = 0x55f618u; recomp_jump(c, 0x55f61au); return;
}

void fn_0055f61a(X86 *RECOMP_CTX c) {
    {   /* 0055f61a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f61au; recomp_jump(c, 0x55f61cu); return;
}

void fn_0055f61c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x55f61cu; recomp_jump(c, 0x55f625u); return; }  /* 0055f61c JNE 0x55f625 */
    c->eip = 0x55f61cu; recomp_jump(c, 0x55f61eu); return;
}

void fn_0055f61e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0055f61e MOV EAX,dword ptr [ESI] */
    c->eip = 0x55f61eu; recomp_jump(c, 0x55f620u); return;
}

void fn_0055f620(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0055f620 MOV ECX,ESI */
    c->eip = 0x55f620u; recomp_jump(c, 0x55f622u); return;
}

void fn_0055f622(X86 *RECOMP_CTX c) {
    {   /* 0055f622 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x55f625u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x55f622u; recomp_jump(c, 0x55f625u); return;
}

void fn_0055f625(X86 *RECOMP_CTX c) {
    {   /* 0055f625 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x55f625u; recomp_jump(c, 0x55f626u); return;
}

void fn_0055f626(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0055f626 MOV EAX,EDI */
    c->eip = 0x55f626u; recomp_jump(c, 0x55f628u); return;
}

void fn_0055f628(X86 *RECOMP_CTX c) {
    {   /* 0055f628 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x55f628u; recomp_jump(c, 0x55f629u); return;
}

void fn_0055f629(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f629 RET */
}

void fn_0055f62a(X86 *RECOMP_CTX c) {
    {   /* 0055f62a TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f62au; recomp_jump(c, 0x55f62cu); return;
}

void fn_0055f62c(X86 *RECOMP_CTX c) {
    {   /* 0055f62c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f62cu; recomp_jump(c, 0x55f62du); return;
}

void fn_0055f62d(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0055f62d MOV EDI,ECX */
    c->eip = 0x55f62du; recomp_jump(c, 0x55f62fu); return;
}

void fn_0055f62f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x55f62fu; recomp_jump(c, 0x55f635u); return; }  /* 0055f62f JE 0x55f635 */
    c->eip = 0x55f62fu; recomp_jump(c, 0x55f631u); return;
}

void fn_0055f631(X86 *RECOMP_CTX c) {
    {   /* 0055f631 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f631u; recomp_jump(c, 0x55f633u); return;
}

void fn_0055f633(X86 *RECOMP_CTX c) {
    {   /* 0055f633 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x55f633u; recomp_jump(c, 0x55f634u); return;
}

void fn_0055f634(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f634 RET */
}

void fn_0055f635(X86 *RECOMP_CTX c) {
    {   /* 0055f635 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f635u; recomp_jump(c, 0x55f636u); return;
}

void fn_0055f636(X86 *RECOMP_CTX c) {
    {   /* 0055f636 PUSH 0x398 */
        uint32_t v_ = 0x398u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f636u; recomp_jump(c, 0x55f63bu); return;
}

void fn_0055f63b(X86 *RECOMP_CTX c) {
    {   /* 0055f63b CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f640u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x55f63bu; recomp_jump(c, 0x55f640u); return;
}

void fn_0055f640(X86 *RECOMP_CTX c) {
    {   /* 0055f640 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f640u; recomp_jump(c, 0x55f642u); return;
}

void fn_0055f642(X86 *RECOMP_CTX c) {
    {   /* 0055f642 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x55f642u; recomp_jump(c, 0x55f643u); return;
}

void fn_0055f643(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x55f643u; recomp_jump(c, 0x55f650u); return; }  /* 0055f643 JE 0x55f650 */
    c->eip = 0x55f643u; recomp_jump(c, 0x55f645u); return;
}

void fn_0055f645(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0055f645 MOV ECX,EAX */
    c->eip = 0x55f645u; recomp_jump(c, 0x55f647u); return;
}

void fn_0055f647(X86 *RECOMP_CTX c) {
    {   /* 0055f647 CALL 0x6468e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f64cu);
        recomp_call(c, 0x6468e0u);
    }
    c->eip = 0x55f647u; recomp_jump(c, 0x55f64cu); return;
}

void fn_0055f64c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0055f64c MOV ESI,EAX */
    c->eip = 0x55f64cu; recomp_jump(c, 0x55f64eu); return;
}

void fn_0055f64e(X86 *RECOMP_CTX c) {
    c->eip = 0x55f64eu; recomp_jump(c, 0x55f652u); return;  /* 0055f64e JMP 0x55f652 */
}

void fn_0055f650(X86 *RECOMP_CTX c) {
    {   /* 0055f650 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f650u; recomp_jump(c, 0x55f652u); return;
}

void fn_0055f652(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0055f652 MOV EAX,dword ptr [ESI] */
    c->eip = 0x55f652u; recomp_jump(c, 0x55f654u); return;
}

void fn_0055f654(X86 *RECOMP_CTX c) {
    {   /* 0055f654 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f654u; recomp_jump(c, 0x55f655u); return;
}

void fn_0055f655(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0055f655 MOV ECX,ESI */
    c->eip = 0x55f655u; recomp_jump(c, 0x55f657u); return;
}

void fn_0055f657(X86 *RECOMP_CTX c) {
    {   /* 0055f657 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x55f65au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x55f657u; recomp_jump(c, 0x55f65au); return;
}

void fn_0055f65a(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0055f65a MOV EDI,EAX */
    c->eip = 0x55f65au; recomp_jump(c, 0x55f65cu); return;
}

void fn_0055f65c(X86 *RECOMP_CTX c) {
    {   /* 0055f65c TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f65cu; recomp_jump(c, 0x55f65eu); return;
}

void fn_0055f65e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x55f65eu; recomp_jump(c, 0x55f667u); return; }  /* 0055f65e JNE 0x55f667 */
    c->eip = 0x55f65eu; recomp_jump(c, 0x55f660u); return;
}

void fn_0055f660(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0055f660 MOV EAX,dword ptr [ESI] */
    c->eip = 0x55f660u; recomp_jump(c, 0x55f662u); return;
}

void fn_0055f662(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0055f662 MOV ECX,ESI */
    c->eip = 0x55f662u; recomp_jump(c, 0x55f664u); return;
}

void fn_0055f664(X86 *RECOMP_CTX c) {
    {   /* 0055f664 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x55f667u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x55f664u; recomp_jump(c, 0x55f667u); return;
}

void fn_0055f667(X86 *RECOMP_CTX c) {
    {   /* 0055f667 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x55f667u; recomp_jump(c, 0x55f668u); return;
}

void fn_0055f668(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0055f668 MOV EAX,EDI */
    c->eip = 0x55f668u; recomp_jump(c, 0x55f66au); return;
}

void fn_0055f66a(X86 *RECOMP_CTX c) {
    {   /* 0055f66a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x55f66au; recomp_jump(c, 0x55f66bu); return;
}

void fn_0055f66b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f66b RET */
}

void fn_0055f66c(X86 *RECOMP_CTX c) {
    {   /* 0055f66c TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f66cu; recomp_jump(c, 0x55f66eu); return;
}

void fn_0055f66e(X86 *RECOMP_CTX c) {
    {   /* 0055f66e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f66eu; recomp_jump(c, 0x55f66fu); return;
}

void fn_0055f66f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0055f66f MOV EDI,ECX */
    c->eip = 0x55f66fu; recomp_jump(c, 0x55f671u); return;
}

void fn_0055f671(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x55f671u; recomp_jump(c, 0x55f677u); return; }  /* 0055f671 JE 0x55f677 */
    c->eip = 0x55f671u; recomp_jump(c, 0x55f673u); return;
}

void fn_0055f673(X86 *RECOMP_CTX c) {
    {   /* 0055f673 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f673u; recomp_jump(c, 0x55f675u); return;
}

void fn_0055f675(X86 *RECOMP_CTX c) {
    {   /* 0055f675 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x55f675u; recomp_jump(c, 0x55f676u); return;
}

void fn_0055f676(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f676 RET */
}

void fn_0055f677(X86 *RECOMP_CTX c) {
    {   /* 0055f677 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f677u; recomp_jump(c, 0x55f678u); return;
}

void fn_0055f678(X86 *RECOMP_CTX c) {
    {   /* 0055f678 PUSH 0x214 */
        uint32_t v_ = 0x214u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f678u; recomp_jump(c, 0x55f67du); return;
}

void fn_0055f67d(X86 *RECOMP_CTX c) {
    {   /* 0055f67d CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f682u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x55f67du; recomp_jump(c, 0x55f682u); return;
}

void fn_0055f682(X86 *RECOMP_CTX c) {
    {   /* 0055f682 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f682u; recomp_jump(c, 0x55f684u); return;
}

void fn_0055f684(X86 *RECOMP_CTX c) {
    {   /* 0055f684 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x55f684u; recomp_jump(c, 0x55f685u); return;
}

void fn_0055f685(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x55f685u; recomp_jump(c, 0x55f692u); return; }  /* 0055f685 JE 0x55f692 */
    c->eip = 0x55f685u; recomp_jump(c, 0x55f687u); return;
}

void fn_0055f687(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0055f687 MOV ECX,EAX */
    c->eip = 0x55f687u; recomp_jump(c, 0x55f689u); return;
}

void fn_0055f689(X86 *RECOMP_CTX c) {
    {   /* 0055f689 CALL 0x646db0 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f68eu);
        recomp_call(c, 0x646db0u);
    }
    c->eip = 0x55f689u; recomp_jump(c, 0x55f68eu); return;
}

void fn_0055f68e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0055f68e MOV ESI,EAX */
    c->eip = 0x55f68eu; recomp_jump(c, 0x55f690u); return;
}

void fn_0055f690(X86 *RECOMP_CTX c) {
    c->eip = 0x55f690u; recomp_jump(c, 0x55f694u); return;  /* 0055f690 JMP 0x55f694 */
}

void fn_0055f692(X86 *RECOMP_CTX c) {
    {   /* 0055f692 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f692u; recomp_jump(c, 0x55f694u); return;
}

void fn_0055f694(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0055f694 MOV EAX,dword ptr [ESI] */
    c->eip = 0x55f694u; recomp_jump(c, 0x55f696u); return;
}

void fn_0055f696(X86 *RECOMP_CTX c) {
    {   /* 0055f696 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f696u; recomp_jump(c, 0x55f697u); return;
}

void fn_0055f697(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0055f697 MOV ECX,ESI */
    c->eip = 0x55f697u; recomp_jump(c, 0x55f699u); return;
}

void fn_0055f699(X86 *RECOMP_CTX c) {
    {   /* 0055f699 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x55f69cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x55f699u; recomp_jump(c, 0x55f69cu); return;
}

void fn_0055f69c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0055f69c MOV EDI,EAX */
    c->eip = 0x55f69cu; recomp_jump(c, 0x55f69eu); return;
}

void fn_0055f69e(X86 *RECOMP_CTX c) {
    {   /* 0055f69e TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f69eu; recomp_jump(c, 0x55f6a0u); return;
}

void fn_0055f6a0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x55f6a0u; recomp_jump(c, 0x55f6a9u); return; }  /* 0055f6a0 JNE 0x55f6a9 */
    c->eip = 0x55f6a0u; recomp_jump(c, 0x55f6a2u); return;
}

void fn_0055f6a2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0055f6a2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x55f6a2u; recomp_jump(c, 0x55f6a4u); return;
}

void fn_0055f6a4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0055f6a4 MOV ECX,ESI */
    c->eip = 0x55f6a4u; recomp_jump(c, 0x55f6a6u); return;
}

void fn_0055f6a6(X86 *RECOMP_CTX c) {
    {   /* 0055f6a6 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x55f6a9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x55f6a6u; recomp_jump(c, 0x55f6a9u); return;
}

void fn_0055f6a9(X86 *RECOMP_CTX c) {
    {   /* 0055f6a9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x55f6a9u; recomp_jump(c, 0x55f6aau); return;
}

void fn_0055f6aa(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0055f6aa MOV EAX,EDI */
    c->eip = 0x55f6aau; recomp_jump(c, 0x55f6acu); return;
}

void fn_0055f6ac(X86 *RECOMP_CTX c) {
    {   /* 0055f6ac POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x55f6acu; recomp_jump(c, 0x55f6adu); return;
}

void fn_0055f6ad(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f6ad RET */
}

void fn_0055f6ae(X86 *RECOMP_CTX c) {
    {   /* 0055f6ae TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f6aeu; recomp_jump(c, 0x55f6b0u); return;
}

void fn_0055f6b0(X86 *RECOMP_CTX c) {
    {   /* 0055f6b0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f6b0u; recomp_jump(c, 0x55f6b1u); return;
}

void fn_0055f6b1(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0055f6b1 MOV EDI,ECX */
    c->eip = 0x55f6b1u; recomp_jump(c, 0x55f6b3u); return;
}

void fn_0055f6b3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x55f6b3u; recomp_jump(c, 0x55f6b9u); return; }  /* 0055f6b3 JE 0x55f6b9 */
    c->eip = 0x55f6b3u; recomp_jump(c, 0x55f6b5u); return;
}

void fn_0055f6b5(X86 *RECOMP_CTX c) {
    {   /* 0055f6b5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f6b5u; recomp_jump(c, 0x55f6b7u); return;
}

void fn_0055f6b7(X86 *RECOMP_CTX c) {
    {   /* 0055f6b7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x55f6b7u; recomp_jump(c, 0x55f6b8u); return;
}

void fn_0055f6b8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f6b8 RET */
}

void fn_0055f6b9(X86 *RECOMP_CTX c) {
    {   /* 0055f6b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f6b9u; recomp_jump(c, 0x55f6bau); return;
}

void fn_0055f6ba(X86 *RECOMP_CTX c) {
    {   /* 0055f6ba PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f6bau; recomp_jump(c, 0x55f6bcu); return;
}

void fn_0055f6bc(X86 *RECOMP_CTX c) {
    {   /* 0055f6bc CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f6c1u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x55f6bcu; recomp_jump(c, 0x55f6c1u); return;
}

void fn_0055f6c1(X86 *RECOMP_CTX c) {
    {   /* 0055f6c1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f6c1u; recomp_jump(c, 0x55f6c3u); return;
}

void fn_0055f6c3(X86 *RECOMP_CTX c) {
    {   /* 0055f6c3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x55f6c3u; recomp_jump(c, 0x55f6c4u); return;
}

void fn_0055f6c4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x55f6c4u; recomp_jump(c, 0x55f6d1u); return; }  /* 0055f6c4 JE 0x55f6d1 */
    c->eip = 0x55f6c4u; recomp_jump(c, 0x55f6c6u); return;
}

void fn_0055f6c6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0055f6c6 MOV ECX,EAX */
    c->eip = 0x55f6c6u; recomp_jump(c, 0x55f6c8u); return;
}

void fn_0055f6c8(X86 *RECOMP_CTX c) {
    {   /* 0055f6c8 CALL 0x6473f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f6cdu);
        recomp_call(c, 0x6473f0u);
    }
    c->eip = 0x55f6c8u; recomp_jump(c, 0x55f6cdu); return;
}

void fn_0055f6cd(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0055f6cd MOV ESI,EAX */
    c->eip = 0x55f6cdu; recomp_jump(c, 0x55f6cfu); return;
}

void fn_0055f6cf(X86 *RECOMP_CTX c) {
    c->eip = 0x55f6cfu; recomp_jump(c, 0x55f6d3u); return;  /* 0055f6cf JMP 0x55f6d3 */
}

void fn_0055f6d1(X86 *RECOMP_CTX c) {
    {   /* 0055f6d1 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f6d1u; recomp_jump(c, 0x55f6d3u); return;
}

void fn_0055f6d3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0055f6d3 MOV EAX,dword ptr [ESI] */
    c->eip = 0x55f6d3u; recomp_jump(c, 0x55f6d5u); return;
}

void fn_0055f6d5(X86 *RECOMP_CTX c) {
    {   /* 0055f6d5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f6d5u; recomp_jump(c, 0x55f6d6u); return;
}

void fn_0055f6d6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0055f6d6 MOV ECX,ESI */
    c->eip = 0x55f6d6u; recomp_jump(c, 0x55f6d8u); return;
}

void fn_0055f6d8(X86 *RECOMP_CTX c) {
    {   /* 0055f6d8 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x55f6dbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x55f6d8u; recomp_jump(c, 0x55f6dbu); return;
}

void fn_0055f6db(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0055f6db MOV EDI,EAX */
    c->eip = 0x55f6dbu; recomp_jump(c, 0x55f6ddu); return;
}

void fn_0055f6dd(X86 *RECOMP_CTX c) {
    {   /* 0055f6dd TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f6ddu; recomp_jump(c, 0x55f6dfu); return;
}

void fn_0055f6df(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x55f6dfu; recomp_jump(c, 0x55f6e8u); return; }  /* 0055f6df JNE 0x55f6e8 */
    c->eip = 0x55f6dfu; recomp_jump(c, 0x55f6e1u); return;
}

void fn_0055f6e1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0055f6e1 MOV EAX,dword ptr [ESI] */
    c->eip = 0x55f6e1u; recomp_jump(c, 0x55f6e3u); return;
}

void fn_0055f6e3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0055f6e3 MOV ECX,ESI */
    c->eip = 0x55f6e3u; recomp_jump(c, 0x55f6e5u); return;
}

void fn_0055f6e5(X86 *RECOMP_CTX c) {
    {   /* 0055f6e5 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x55f6e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x55f6e5u; recomp_jump(c, 0x55f6e8u); return;
}

void fn_0055f6e8(X86 *RECOMP_CTX c) {
    {   /* 0055f6e8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x55f6e8u; recomp_jump(c, 0x55f6e9u); return;
}

void fn_0055f6e9(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0055f6e9 MOV EAX,EDI */
    c->eip = 0x55f6e9u; recomp_jump(c, 0x55f6ebu); return;
}

void fn_0055f6eb(X86 *RECOMP_CTX c) {
    {   /* 0055f6eb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x55f6ebu; recomp_jump(c, 0x55f6ecu); return;
}

void fn_0055f6ec(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f6ec RET */
}

void fn_0055f6ed(X86 *RECOMP_CTX c) {
    {   /* 0055f6ed TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f6edu; recomp_jump(c, 0x55f6efu); return;
}

void fn_0055f6ef(X86 *RECOMP_CTX c) {
    {   /* 0055f6ef PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f6efu; recomp_jump(c, 0x55f6f0u); return;
}

void fn_0055f6f0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0055f6f0 MOV EDI,ECX */
    c->eip = 0x55f6f0u; recomp_jump(c, 0x55f6f2u); return;
}

void fn_0055f6f2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x55f6f2u; recomp_jump(c, 0x55f6f8u); return; }  /* 0055f6f2 JE 0x55f6f8 */
    c->eip = 0x55f6f2u; recomp_jump(c, 0x55f6f4u); return;
}

void fn_0055f6f4(X86 *RECOMP_CTX c) {
    {   /* 0055f6f4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f6f4u; recomp_jump(c, 0x55f6f6u); return;
}

void fn_0055f6f6(X86 *RECOMP_CTX c) {
    {   /* 0055f6f6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x55f6f6u; recomp_jump(c, 0x55f6f7u); return;
}

void fn_0055f6f7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f6f7 RET */
}

void fn_0055f6f8(X86 *RECOMP_CTX c) {
    {   /* 0055f6f8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f6f8u; recomp_jump(c, 0x55f6f9u); return;
}

void fn_0055f6f9(X86 *RECOMP_CTX c) {
    {   /* 0055f6f9 PUSH 0x5c4 */
        uint32_t v_ = 0x5c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f6f9u; recomp_jump(c, 0x55f6feu); return;
}

void fn_0055f6fe(X86 *RECOMP_CTX c) {
    {   /* 0055f6fe CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f703u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x55f6feu; recomp_jump(c, 0x55f703u); return;
}

void fn_0055f703(X86 *RECOMP_CTX c) {
    {   /* 0055f703 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f703u; recomp_jump(c, 0x55f705u); return;
}

void fn_0055f705(X86 *RECOMP_CTX c) {
    {   /* 0055f705 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x55f705u; recomp_jump(c, 0x55f706u); return;
}

void fn_0055f706(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x55f706u; recomp_jump(c, 0x55f713u); return; }  /* 0055f706 JE 0x55f713 */
    c->eip = 0x55f706u; recomp_jump(c, 0x55f708u); return;
}

void fn_0055f708(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0055f708 MOV ECX,EAX */
    c->eip = 0x55f708u; recomp_jump(c, 0x55f70au); return;
}

void fn_0055f70a(X86 *RECOMP_CTX c) {
    {   /* 0055f70a CALL 0x649780 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f70fu);
        recomp_call(c, 0x649780u);
    }
    c->eip = 0x55f70au; recomp_jump(c, 0x55f70fu); return;
}

void fn_0055f70f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0055f70f MOV ESI,EAX */
    c->eip = 0x55f70fu; recomp_jump(c, 0x55f711u); return;
}

void fn_0055f711(X86 *RECOMP_CTX c) {
    c->eip = 0x55f711u; recomp_jump(c, 0x55f715u); return;  /* 0055f711 JMP 0x55f715 */
}

void fn_0055f713(X86 *RECOMP_CTX c) {
    {   /* 0055f713 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f713u; recomp_jump(c, 0x55f715u); return;
}

void fn_0055f715(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0055f715 MOV EAX,dword ptr [ESI] */
    c->eip = 0x55f715u; recomp_jump(c, 0x55f717u); return;
}

void fn_0055f717(X86 *RECOMP_CTX c) {
    {   /* 0055f717 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f717u; recomp_jump(c, 0x55f718u); return;
}

void fn_0055f718(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0055f718 MOV ECX,ESI */
    c->eip = 0x55f718u; recomp_jump(c, 0x55f71au); return;
}

void fn_0055f71a(X86 *RECOMP_CTX c) {
    {   /* 0055f71a CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x55f71du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x55f71au; recomp_jump(c, 0x55f71du); return;
}

void fn_0055f71d(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0055f71d MOV EDI,EAX */
    c->eip = 0x55f71du; recomp_jump(c, 0x55f71fu); return;
}

void fn_0055f71f(X86 *RECOMP_CTX c) {
    {   /* 0055f71f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f71fu; recomp_jump(c, 0x55f721u); return;
}

void fn_0055f721(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x55f721u; recomp_jump(c, 0x55f72au); return; }  /* 0055f721 JNE 0x55f72a */
    c->eip = 0x55f721u; recomp_jump(c, 0x55f723u); return;
}

void fn_0055f723(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0055f723 MOV EAX,dword ptr [ESI] */
    c->eip = 0x55f723u; recomp_jump(c, 0x55f725u); return;
}

void fn_0055f725(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0055f725 MOV ECX,ESI */
    c->eip = 0x55f725u; recomp_jump(c, 0x55f727u); return;
}

void fn_0055f727(X86 *RECOMP_CTX c) {
    {   /* 0055f727 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x55f72au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x55f727u; recomp_jump(c, 0x55f72au); return;
}

void fn_0055f72a(X86 *RECOMP_CTX c) {
    {   /* 0055f72a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x55f72au; recomp_jump(c, 0x55f72bu); return;
}

void fn_0055f72b(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0055f72b MOV EAX,EDI */
    c->eip = 0x55f72bu; recomp_jump(c, 0x55f72du); return;
}

void fn_0055f72d(X86 *RECOMP_CTX c) {
    {   /* 0055f72d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x55f72du; recomp_jump(c, 0x55f72eu); return;
}

void fn_0055f72e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f72e RET */
}

void fn_0055f72f(X86 *RECOMP_CTX c) {
    {   /* 0055f72f TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f72fu; recomp_jump(c, 0x55f731u); return;
}

void fn_0055f731(X86 *RECOMP_CTX c) {
    {   /* 0055f731 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f731u; recomp_jump(c, 0x55f732u); return;
}

void fn_0055f732(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0055f732 MOV EDI,ECX */
    c->eip = 0x55f732u; recomp_jump(c, 0x55f734u); return;
}

void fn_0055f734(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x55f734u; recomp_jump(c, 0x55f73au); return; }  /* 0055f734 JE 0x55f73a */
    c->eip = 0x55f734u; recomp_jump(c, 0x55f736u); return;
}

void fn_0055f736(X86 *RECOMP_CTX c) {
    {   /* 0055f736 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f736u; recomp_jump(c, 0x55f738u); return;
}

void fn_0055f738(X86 *RECOMP_CTX c) {
    {   /* 0055f738 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x55f738u; recomp_jump(c, 0x55f739u); return;
}

void fn_0055f739(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f739 RET */
}

void fn_0055f73a(X86 *RECOMP_CTX c) {
    {   /* 0055f73a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f73au; recomp_jump(c, 0x55f73bu); return;
}

void fn_0055f73b(X86 *RECOMP_CTX c) {
    {   /* 0055f73b PUSH 0x86c */
        uint32_t v_ = 0x86cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f73bu; recomp_jump(c, 0x55f740u); return;
}

void fn_0055f740(X86 *RECOMP_CTX c) {
    {   /* 0055f740 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f745u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x55f740u; recomp_jump(c, 0x55f745u); return;
}

void fn_0055f745(X86 *RECOMP_CTX c) {
    {   /* 0055f745 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f745u; recomp_jump(c, 0x55f747u); return;
}

void fn_0055f747(X86 *RECOMP_CTX c) {
    {   /* 0055f747 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x55f747u; recomp_jump(c, 0x55f748u); return;
}

void fn_0055f748(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x55f748u; recomp_jump(c, 0x55f755u); return; }  /* 0055f748 JE 0x55f755 */
    c->eip = 0x55f748u; recomp_jump(c, 0x55f74au); return;
}

void fn_0055f74a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0055f74a MOV ECX,EAX */
    c->eip = 0x55f74au; recomp_jump(c, 0x55f74cu); return;
}

void fn_0055f74c(X86 *RECOMP_CTX c) {
    {   /* 0055f74c CALL 0x64b640 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f751u);
        recomp_call(c, 0x64b640u);
    }
    c->eip = 0x55f74cu; recomp_jump(c, 0x55f751u); return;
}

void fn_0055f751(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0055f751 MOV ESI,EAX */
    c->eip = 0x55f751u; recomp_jump(c, 0x55f753u); return;
}

void fn_0055f753(X86 *RECOMP_CTX c) {
    c->eip = 0x55f753u; recomp_jump(c, 0x55f757u); return;  /* 0055f753 JMP 0x55f757 */
}

void fn_0055f755(X86 *RECOMP_CTX c) {
    {   /* 0055f755 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f755u; recomp_jump(c, 0x55f757u); return;
}

void fn_0055f757(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0055f757 MOV EAX,dword ptr [ESI] */
    c->eip = 0x55f757u; recomp_jump(c, 0x55f759u); return;
}

void fn_0055f759(X86 *RECOMP_CTX c) {
    {   /* 0055f759 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f759u; recomp_jump(c, 0x55f75au); return;
}

void fn_0055f75a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0055f75a MOV ECX,ESI */
    c->eip = 0x55f75au; recomp_jump(c, 0x55f75cu); return;
}

void fn_0055f75c(X86 *RECOMP_CTX c) {
    {   /* 0055f75c CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x55f75fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x55f75cu; recomp_jump(c, 0x55f75fu); return;
}

void fn_0055f75f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0055f75f MOV EDI,EAX */
    c->eip = 0x55f75fu; recomp_jump(c, 0x55f761u); return;
}

void fn_0055f761(X86 *RECOMP_CTX c) {
    {   /* 0055f761 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f761u; recomp_jump(c, 0x55f763u); return;
}

void fn_0055f763(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x55f763u; recomp_jump(c, 0x55f76cu); return; }  /* 0055f763 JNE 0x55f76c */
    c->eip = 0x55f763u; recomp_jump(c, 0x55f765u); return;
}

void fn_0055f765(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0055f765 MOV EAX,dword ptr [ESI] */
    c->eip = 0x55f765u; recomp_jump(c, 0x55f767u); return;
}

void fn_0055f767(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0055f767 MOV ECX,ESI */
    c->eip = 0x55f767u; recomp_jump(c, 0x55f769u); return;
}

void fn_0055f769(X86 *RECOMP_CTX c) {
    {   /* 0055f769 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x55f76cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x55f769u; recomp_jump(c, 0x55f76cu); return;
}

void fn_0055f76c(X86 *RECOMP_CTX c) {
    {   /* 0055f76c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x55f76cu; recomp_jump(c, 0x55f76du); return;
}

void fn_0055f76d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0055f76d MOV EAX,EDI */
    c->eip = 0x55f76du; recomp_jump(c, 0x55f76fu); return;
}

void fn_0055f76f(X86 *RECOMP_CTX c) {
    {   /* 0055f76f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x55f76fu; recomp_jump(c, 0x55f770u); return;
}

void fn_0055f770(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f770 RET */
}

void fn_0055f771(X86 *RECOMP_CTX c) {
    {   /* 0055f771 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f771u; recomp_jump(c, 0x55f773u); return;
}

void fn_0055f773(X86 *RECOMP_CTX c) {
    {   /* 0055f773 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f773u; recomp_jump(c, 0x55f774u); return;
}

void fn_0055f774(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0055f774 MOV EDI,ECX */
    c->eip = 0x55f774u; recomp_jump(c, 0x55f776u); return;
}

void fn_0055f776(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x55f776u; recomp_jump(c, 0x55f77cu); return; }  /* 0055f776 JE 0x55f77c */
    c->eip = 0x55f776u; recomp_jump(c, 0x55f778u); return;
}

void fn_0055f778(X86 *RECOMP_CTX c) {
    {   /* 0055f778 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f778u; recomp_jump(c, 0x55f77au); return;
}

void fn_0055f77a(X86 *RECOMP_CTX c) {
    {   /* 0055f77a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x55f77au; recomp_jump(c, 0x55f77bu); return;
}

void fn_0055f77b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f77b RET */
}

void fn_0055f77c(X86 *RECOMP_CTX c) {
    {   /* 0055f77c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f77cu; recomp_jump(c, 0x55f77du); return;
}

void fn_0055f77d(X86 *RECOMP_CTX c) {
    {   /* 0055f77d PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f77du; recomp_jump(c, 0x55f77fu); return;
}

void fn_0055f77f(X86 *RECOMP_CTX c) {
    {   /* 0055f77f CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f784u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x55f77fu; recomp_jump(c, 0x55f784u); return;
}

void fn_0055f784(X86 *RECOMP_CTX c) {
    {   /* 0055f784 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f784u; recomp_jump(c, 0x55f786u); return;
}

void fn_0055f786(X86 *RECOMP_CTX c) {
    {   /* 0055f786 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x55f786u; recomp_jump(c, 0x55f787u); return;
}

void fn_0055f787(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x55f787u; recomp_jump(c, 0x55f794u); return; }  /* 0055f787 JE 0x55f794 */
    c->eip = 0x55f787u; recomp_jump(c, 0x55f789u); return;
}

void fn_0055f789(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0055f789 MOV ECX,EAX */
    c->eip = 0x55f789u; recomp_jump(c, 0x55f78bu); return;
}

void fn_0055f78b(X86 *RECOMP_CTX c) {
    {   /* 0055f78b CALL 0x64bbe0 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f790u);
        recomp_call(c, 0x64bbe0u);
    }
    c->eip = 0x55f78bu; recomp_jump(c, 0x55f790u); return;
}

void fn_0055f790(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0055f790 MOV ESI,EAX */
    c->eip = 0x55f790u; recomp_jump(c, 0x55f792u); return;
}

void fn_0055f792(X86 *RECOMP_CTX c) {
    c->eip = 0x55f792u; recomp_jump(c, 0x55f796u); return;  /* 0055f792 JMP 0x55f796 */
}

void fn_0055f794(X86 *RECOMP_CTX c) {
    {   /* 0055f794 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f794u; recomp_jump(c, 0x55f796u); return;
}

void fn_0055f796(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0055f796 MOV EAX,dword ptr [ESI] */
    c->eip = 0x55f796u; recomp_jump(c, 0x55f798u); return;
}

void fn_0055f798(X86 *RECOMP_CTX c) {
    {   /* 0055f798 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f798u; recomp_jump(c, 0x55f799u); return;
}

void fn_0055f799(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0055f799 MOV ECX,ESI */
    c->eip = 0x55f799u; recomp_jump(c, 0x55f79bu); return;
}

void fn_0055f79b(X86 *RECOMP_CTX c) {
    {   /* 0055f79b CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x55f79eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x55f79bu; recomp_jump(c, 0x55f79eu); return;
}

void fn_0055f79e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0055f79e MOV EDI,EAX */
    c->eip = 0x55f79eu; recomp_jump(c, 0x55f7a0u); return;
}

void fn_0055f7a0(X86 *RECOMP_CTX c) {
    {   /* 0055f7a0 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f7a0u; recomp_jump(c, 0x55f7a2u); return;
}

void fn_0055f7a2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x55f7a2u; recomp_jump(c, 0x55f7abu); return; }  /* 0055f7a2 JNE 0x55f7ab */
    c->eip = 0x55f7a2u; recomp_jump(c, 0x55f7a4u); return;
}

void fn_0055f7a4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0055f7a4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x55f7a4u; recomp_jump(c, 0x55f7a6u); return;
}

void fn_0055f7a6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0055f7a6 MOV ECX,ESI */
    c->eip = 0x55f7a6u; recomp_jump(c, 0x55f7a8u); return;
}

void fn_0055f7a8(X86 *RECOMP_CTX c) {
    {   /* 0055f7a8 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x55f7abu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x55f7a8u; recomp_jump(c, 0x55f7abu); return;
}

void fn_0055f7ab(X86 *RECOMP_CTX c) {
    {   /* 0055f7ab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x55f7abu; recomp_jump(c, 0x55f7acu); return;
}

void fn_0055f7ac(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0055f7ac MOV EAX,EDI */
    c->eip = 0x55f7acu; recomp_jump(c, 0x55f7aeu); return;
}

void fn_0055f7ae(X86 *RECOMP_CTX c) {
    {   /* 0055f7ae POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x55f7aeu; recomp_jump(c, 0x55f7afu); return;
}

void fn_0055f7af(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f7af RET */
}

void fn_0055f7b0(X86 *RECOMP_CTX c) {
    {   /* 0055f7b0 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f7b0u; recomp_jump(c, 0x55f7b2u); return;
}

void fn_0055f7b2(X86 *RECOMP_CTX c) {
    {   /* 0055f7b2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f7b2u; recomp_jump(c, 0x55f7b3u); return;
}

void fn_0055f7b3(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0055f7b3 MOV EDI,ECX */
    c->eip = 0x55f7b3u; recomp_jump(c, 0x55f7b5u); return;
}

void fn_0055f7b5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x55f7b5u; recomp_jump(c, 0x55f7bbu); return; }  /* 0055f7b5 JE 0x55f7bb */
    c->eip = 0x55f7b5u; recomp_jump(c, 0x55f7b7u); return;
}

void fn_0055f7b7(X86 *RECOMP_CTX c) {
    {   /* 0055f7b7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f7b7u; recomp_jump(c, 0x55f7b9u); return;
}

void fn_0055f7b9(X86 *RECOMP_CTX c) {
    {   /* 0055f7b9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x55f7b9u; recomp_jump(c, 0x55f7bau); return;
}

void fn_0055f7ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f7ba RET */
}

void fn_0055f7bb(X86 *RECOMP_CTX c) {
    {   /* 0055f7bb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f7bbu; recomp_jump(c, 0x55f7bcu); return;
}

void fn_0055f7bc(X86 *RECOMP_CTX c) {
    {   /* 0055f7bc PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f7bcu; recomp_jump(c, 0x55f7c1u); return;
}

void fn_0055f7c1(X86 *RECOMP_CTX c) {
    {   /* 0055f7c1 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f7c6u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x55f7c1u; recomp_jump(c, 0x55f7c6u); return;
}

void fn_0055f7c6(X86 *RECOMP_CTX c) {
    {   /* 0055f7c6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f7c6u; recomp_jump(c, 0x55f7c8u); return;
}

void fn_0055f7c8(X86 *RECOMP_CTX c) {
    {   /* 0055f7c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x55f7c8u; recomp_jump(c, 0x55f7c9u); return;
}

void fn_0055f7c9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x55f7c9u; recomp_jump(c, 0x55f7d6u); return; }  /* 0055f7c9 JE 0x55f7d6 */
    c->eip = 0x55f7c9u; recomp_jump(c, 0x55f7cbu); return;
}

void fn_0055f7cb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0055f7cb MOV ECX,EAX */
    c->eip = 0x55f7cbu; recomp_jump(c, 0x55f7cdu); return;
}

void fn_0055f7cd(X86 *RECOMP_CTX c) {
    {   /* 0055f7cd CALL 0x64c2b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f7d2u);
        recomp_call(c, 0x64c2b0u);
    }
    c->eip = 0x55f7cdu; recomp_jump(c, 0x55f7d2u); return;
}

void fn_0055f7d2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0055f7d2 MOV ESI,EAX */
    c->eip = 0x55f7d2u; recomp_jump(c, 0x55f7d4u); return;
}

void fn_0055f7d4(X86 *RECOMP_CTX c) {
    c->eip = 0x55f7d4u; recomp_jump(c, 0x55f7d8u); return;  /* 0055f7d4 JMP 0x55f7d8 */
}

void fn_0055f7d6(X86 *RECOMP_CTX c) {
    {   /* 0055f7d6 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f7d6u; recomp_jump(c, 0x55f7d8u); return;
}

void fn_0055f7d8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0055f7d8 MOV EAX,dword ptr [ESI] */
    c->eip = 0x55f7d8u; recomp_jump(c, 0x55f7dau); return;
}

void fn_0055f7da(X86 *RECOMP_CTX c) {
    {   /* 0055f7da PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f7dau; recomp_jump(c, 0x55f7dbu); return;
}

void fn_0055f7db(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0055f7db MOV ECX,ESI */
    c->eip = 0x55f7dbu; recomp_jump(c, 0x55f7ddu); return;
}

void fn_0055f7dd(X86 *RECOMP_CTX c) {
    {   /* 0055f7dd CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x55f7e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x55f7ddu; recomp_jump(c, 0x55f7e0u); return;
}

void fn_0055f7e0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0055f7e0 MOV EDI,EAX */
    c->eip = 0x55f7e0u; recomp_jump(c, 0x55f7e2u); return;
}

void fn_0055f7e2(X86 *RECOMP_CTX c) {
    {   /* 0055f7e2 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f7e2u; recomp_jump(c, 0x55f7e4u); return;
}

void fn_0055f7e4(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x55f7e4u; recomp_jump(c, 0x55f7edu); return; }  /* 0055f7e4 JNE 0x55f7ed */
    c->eip = 0x55f7e4u; recomp_jump(c, 0x55f7e6u); return;
}

void fn_0055f7e6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0055f7e6 MOV EAX,dword ptr [ESI] */
    c->eip = 0x55f7e6u; recomp_jump(c, 0x55f7e8u); return;
}

void fn_0055f7e8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0055f7e8 MOV ECX,ESI */
    c->eip = 0x55f7e8u; recomp_jump(c, 0x55f7eau); return;
}

void fn_0055f7ea(X86 *RECOMP_CTX c) {
    {   /* 0055f7ea CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x55f7edu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x55f7eau; recomp_jump(c, 0x55f7edu); return;
}

void fn_0055f7ed(X86 *RECOMP_CTX c) {
    {   /* 0055f7ed POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x55f7edu; recomp_jump(c, 0x55f7eeu); return;
}

void fn_0055f7ee(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0055f7ee MOV EAX,EDI */
    c->eip = 0x55f7eeu; recomp_jump(c, 0x55f7f0u); return;
}

void fn_0055f7f0(X86 *RECOMP_CTX c) {
    {   /* 0055f7f0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x55f7f0u; recomp_jump(c, 0x55f7f1u); return;
}

void fn_0055f7f1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f7f1 RET */
}

void fn_0055f7f2(X86 *RECOMP_CTX c) {
    {   /* 0055f7f2 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f7f2u; recomp_jump(c, 0x55f7f4u); return;
}

void fn_0055f7f4(X86 *RECOMP_CTX c) {
    {   /* 0055f7f4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f7f4u; recomp_jump(c, 0x55f7f5u); return;
}

void fn_0055f7f5(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0055f7f5 MOV EDI,ECX */
    c->eip = 0x55f7f5u; recomp_jump(c, 0x55f7f7u); return;
}

void fn_0055f7f7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x55f7f7u; recomp_jump(c, 0x55f7fdu); return; }  /* 0055f7f7 JE 0x55f7fd */
    c->eip = 0x55f7f7u; recomp_jump(c, 0x55f7f9u); return;
}

void fn_0055f7f9(X86 *RECOMP_CTX c) {
    {   /* 0055f7f9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f7f9u; recomp_jump(c, 0x55f7fbu); return;
}

void fn_0055f7fb(X86 *RECOMP_CTX c) {
    {   /* 0055f7fb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x55f7fbu; recomp_jump(c, 0x55f7fcu); return;
}

void fn_0055f7fc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f7fc RET */
}

void fn_0055f7fd(X86 *RECOMP_CTX c) {
    {   /* 0055f7fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f7fdu; recomp_jump(c, 0x55f7feu); return;
}

void fn_0055f7fe(X86 *RECOMP_CTX c) {
    {   /* 0055f7fe PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f7feu; recomp_jump(c, 0x55f803u); return;
}

void fn_0055f803(X86 *RECOMP_CTX c) {
    {   /* 0055f803 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f808u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x55f803u; recomp_jump(c, 0x55f808u); return;
}

void fn_0055f808(X86 *RECOMP_CTX c) {
    {   /* 0055f808 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f808u; recomp_jump(c, 0x55f80au); return;
}

void fn_0055f80a(X86 *RECOMP_CTX c) {
    {   /* 0055f80a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x55f80au; recomp_jump(c, 0x55f80bu); return;
}

void fn_0055f80b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x55f80bu; recomp_jump(c, 0x55f818u); return; }  /* 0055f80b JE 0x55f818 */
    c->eip = 0x55f80bu; recomp_jump(c, 0x55f80du); return;
}

void fn_0055f80d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0055f80d MOV ECX,EAX */
    c->eip = 0x55f80du; recomp_jump(c, 0x55f80fu); return;
}

void fn_0055f80f(X86 *RECOMP_CTX c) {
    {   /* 0055f80f CALL 0x64cc50 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f814u);
        recomp_call(c, 0x64cc50u);
    }
    c->eip = 0x55f80fu; recomp_jump(c, 0x55f814u); return;
}

void fn_0055f814(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0055f814 MOV ESI,EAX */
    c->eip = 0x55f814u; recomp_jump(c, 0x55f816u); return;
}

void fn_0055f816(X86 *RECOMP_CTX c) {
    c->eip = 0x55f816u; recomp_jump(c, 0x55f81au); return;  /* 0055f816 JMP 0x55f81a */
}

void fn_0055f818(X86 *RECOMP_CTX c) {
    {   /* 0055f818 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f818u; recomp_jump(c, 0x55f81au); return;
}

void fn_0055f81a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0055f81a MOV EAX,dword ptr [ESI] */
    c->eip = 0x55f81au; recomp_jump(c, 0x55f81cu); return;
}

void fn_0055f81c(X86 *RECOMP_CTX c) {
    {   /* 0055f81c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f81cu; recomp_jump(c, 0x55f81du); return;
}

void fn_0055f81d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0055f81d MOV ECX,ESI */
    c->eip = 0x55f81du; recomp_jump(c, 0x55f81fu); return;
}

void fn_0055f81f(X86 *RECOMP_CTX c) {
    {   /* 0055f81f CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x55f822u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x55f81fu; recomp_jump(c, 0x55f822u); return;
}

void fn_0055f822(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0055f822 MOV EDI,EAX */
    c->eip = 0x55f822u; recomp_jump(c, 0x55f824u); return;
}

void fn_0055f824(X86 *RECOMP_CTX c) {
    {   /* 0055f824 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f824u; recomp_jump(c, 0x55f826u); return;
}

void fn_0055f826(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x55f826u; recomp_jump(c, 0x55f82fu); return; }  /* 0055f826 JNE 0x55f82f */
    c->eip = 0x55f826u; recomp_jump(c, 0x55f828u); return;
}

void fn_0055f828(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0055f828 MOV EAX,dword ptr [ESI] */
    c->eip = 0x55f828u; recomp_jump(c, 0x55f82au); return;
}

void fn_0055f82a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0055f82a MOV ECX,ESI */
    c->eip = 0x55f82au; recomp_jump(c, 0x55f82cu); return;
}

void fn_0055f82c(X86 *RECOMP_CTX c) {
    {   /* 0055f82c CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x55f82fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x55f82cu; recomp_jump(c, 0x55f82fu); return;
}

void fn_0055f82f(X86 *RECOMP_CTX c) {
    {   /* 0055f82f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x55f82fu; recomp_jump(c, 0x55f830u); return;
}

void fn_0055f830(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0055f830 MOV EAX,EDI */
    c->eip = 0x55f830u; recomp_jump(c, 0x55f832u); return;
}

void fn_0055f832(X86 *RECOMP_CTX c) {
    {   /* 0055f832 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x55f832u; recomp_jump(c, 0x55f833u); return;
}

void fn_0055f833(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f833 RET */
}

void fn_0055f834(X86 *RECOMP_CTX c) {
    {   /* 0055f834 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f834u; recomp_jump(c, 0x55f836u); return;
}

void fn_0055f836(X86 *RECOMP_CTX c) {
    {   /* 0055f836 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f836u; recomp_jump(c, 0x55f837u); return;
}

void fn_0055f837(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0055f837 MOV EDI,ECX */
    c->eip = 0x55f837u; recomp_jump(c, 0x55f839u); return;
}

void fn_0055f839(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x55f839u; recomp_jump(c, 0x55f83fu); return; }  /* 0055f839 JE 0x55f83f */
    c->eip = 0x55f839u; recomp_jump(c, 0x55f83bu); return;
}

void fn_0055f83b(X86 *RECOMP_CTX c) {
    {   /* 0055f83b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f83bu; recomp_jump(c, 0x55f83du); return;
}

void fn_0055f83d(X86 *RECOMP_CTX c) {
    {   /* 0055f83d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x55f83du; recomp_jump(c, 0x55f83eu); return;
}

void fn_0055f83e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f83e RET */
}

void fn_0055f83f(X86 *RECOMP_CTX c) {
    {   /* 0055f83f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f83fu; recomp_jump(c, 0x55f840u); return;
}

void fn_0055f840(X86 *RECOMP_CTX c) {
    {   /* 0055f840 PUSH 0xac */
        uint32_t v_ = 0xacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f840u; recomp_jump(c, 0x55f845u); return;
}

void fn_0055f845(X86 *RECOMP_CTX c) {
    {   /* 0055f845 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f84au);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x55f845u; recomp_jump(c, 0x55f84au); return;
}

void fn_0055f84a(X86 *RECOMP_CTX c) {
    {   /* 0055f84a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f84au; recomp_jump(c, 0x55f84cu); return;
}

void fn_0055f84c(X86 *RECOMP_CTX c) {
    {   /* 0055f84c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x55f84cu; recomp_jump(c, 0x55f84du); return;
}

void fn_0055f84d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x55f84du; recomp_jump(c, 0x55f85au); return; }  /* 0055f84d JE 0x55f85a */
    c->eip = 0x55f84du; recomp_jump(c, 0x55f84fu); return;
}

void fn_0055f84f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0055f84f MOV ECX,EAX */
    c->eip = 0x55f84fu; recomp_jump(c, 0x55f851u); return;
}

void fn_0055f851(X86 *RECOMP_CTX c) {
    {   /* 0055f851 CALL 0x64d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f856u);
        recomp_call(c, 0x64d400u);
    }
    c->eip = 0x55f851u; recomp_jump(c, 0x55f856u); return;
}

void fn_0055f856(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0055f856 MOV ESI,EAX */
    c->eip = 0x55f856u; recomp_jump(c, 0x55f858u); return;
}

void fn_0055f858(X86 *RECOMP_CTX c) {
    c->eip = 0x55f858u; recomp_jump(c, 0x55f85cu); return;  /* 0055f858 JMP 0x55f85c */
}

void fn_0055f85a(X86 *RECOMP_CTX c) {
    {   /* 0055f85a XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f85au; recomp_jump(c, 0x55f85cu); return;
}

void fn_0055f85c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0055f85c MOV EAX,dword ptr [ESI] */
    c->eip = 0x55f85cu; recomp_jump(c, 0x55f85eu); return;
}

void fn_0055f85e(X86 *RECOMP_CTX c) {
    {   /* 0055f85e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f85eu; recomp_jump(c, 0x55f85fu); return;
}

void fn_0055f85f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0055f85f MOV ECX,ESI */
    c->eip = 0x55f85fu; recomp_jump(c, 0x55f861u); return;
}

void fn_0055f861(X86 *RECOMP_CTX c) {
    {   /* 0055f861 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x55f864u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x55f861u; recomp_jump(c, 0x55f864u); return;
}

void fn_0055f864(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0055f864 MOV EDI,EAX */
    c->eip = 0x55f864u; recomp_jump(c, 0x55f866u); return;
}

void fn_0055f866(X86 *RECOMP_CTX c) {
    {   /* 0055f866 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f866u; recomp_jump(c, 0x55f868u); return;
}

void fn_0055f868(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x55f868u; recomp_jump(c, 0x55f871u); return; }  /* 0055f868 JNE 0x55f871 */
    c->eip = 0x55f868u; recomp_jump(c, 0x55f86au); return;
}

void fn_0055f86a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0055f86a MOV EAX,dword ptr [ESI] */
    c->eip = 0x55f86au; recomp_jump(c, 0x55f86cu); return;
}

void fn_0055f86c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0055f86c MOV ECX,ESI */
    c->eip = 0x55f86cu; recomp_jump(c, 0x55f86eu); return;
}

void fn_0055f86e(X86 *RECOMP_CTX c) {
    {   /* 0055f86e CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x55f871u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x55f86eu; recomp_jump(c, 0x55f871u); return;
}

void fn_0055f871(X86 *RECOMP_CTX c) {
    {   /* 0055f871 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x55f871u; recomp_jump(c, 0x55f872u); return;
}

void fn_0055f872(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0055f872 MOV EAX,EDI */
    c->eip = 0x55f872u; recomp_jump(c, 0x55f874u); return;
}

void fn_0055f874(X86 *RECOMP_CTX c) {
    {   /* 0055f874 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x55f874u; recomp_jump(c, 0x55f875u); return;
}

void fn_0055f875(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f875 RET */
}

void fn_0055f876(X86 *RECOMP_CTX c) {
    {   /* 0055f876 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f876u; recomp_jump(c, 0x55f878u); return;
}

void fn_0055f878(X86 *RECOMP_CTX c) {
    {   /* 0055f878 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f878u; recomp_jump(c, 0x55f879u); return;
}

void fn_0055f879(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0055f879 MOV EDI,ECX */
    c->eip = 0x55f879u; recomp_jump(c, 0x55f87bu); return;
}

void fn_0055f87b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x55f87bu; recomp_jump(c, 0x55f881u); return; }  /* 0055f87b JE 0x55f881 */
    c->eip = 0x55f87bu; recomp_jump(c, 0x55f87du); return;
}

void fn_0055f87d(X86 *RECOMP_CTX c) {
    {   /* 0055f87d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f87du; recomp_jump(c, 0x55f87fu); return;
}

void fn_0055f87f(X86 *RECOMP_CTX c) {
    {   /* 0055f87f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x55f87fu; recomp_jump(c, 0x55f880u); return;
}

void fn_0055f880(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f880 RET */
}

void fn_0055f881(X86 *RECOMP_CTX c) {
    {   /* 0055f881 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f881u; recomp_jump(c, 0x55f882u); return;
}

void fn_0055f882(X86 *RECOMP_CTX c) {
    {   /* 0055f882 PUSH 0xa8 */
        uint32_t v_ = 0xa8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f882u; recomp_jump(c, 0x55f887u); return;
}

void fn_0055f887(X86 *RECOMP_CTX c) {
    {   /* 0055f887 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f88cu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x55f887u; recomp_jump(c, 0x55f88cu); return;
}

void fn_0055f88c(X86 *RECOMP_CTX c) {
    {   /* 0055f88c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f88cu; recomp_jump(c, 0x55f88eu); return;
}

void fn_0055f88e(X86 *RECOMP_CTX c) {
    {   /* 0055f88e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x55f88eu; recomp_jump(c, 0x55f88fu); return;
}

void fn_0055f88f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x55f88fu; recomp_jump(c, 0x55f89cu); return; }  /* 0055f88f JE 0x55f89c */
    c->eip = 0x55f88fu; recomp_jump(c, 0x55f891u); return;
}

void fn_0055f891(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0055f891 MOV ECX,EAX */
    c->eip = 0x55f891u; recomp_jump(c, 0x55f893u); return;
}

void fn_0055f893(X86 *RECOMP_CTX c) {
    {   /* 0055f893 CALL 0x64da80 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f898u);
        recomp_call(c, 0x64da80u);
    }
    c->eip = 0x55f893u; recomp_jump(c, 0x55f898u); return;
}

void fn_0055f898(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0055f898 MOV ESI,EAX */
    c->eip = 0x55f898u; recomp_jump(c, 0x55f89au); return;
}

void fn_0055f89a(X86 *RECOMP_CTX c) {
    c->eip = 0x55f89au; recomp_jump(c, 0x55f89eu); return;  /* 0055f89a JMP 0x55f89e */
}

void fn_0055f89c(X86 *RECOMP_CTX c) {
    {   /* 0055f89c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f89cu; recomp_jump(c, 0x55f89eu); return;
}

void fn_0055f89e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0055f89e MOV EAX,dword ptr [ESI] */
    c->eip = 0x55f89eu; recomp_jump(c, 0x55f8a0u); return;
}

void fn_0055f8a0(X86 *RECOMP_CTX c) {
    {   /* 0055f8a0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f8a0u; recomp_jump(c, 0x55f8a1u); return;
}

void fn_0055f8a1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0055f8a1 MOV ECX,ESI */
    c->eip = 0x55f8a1u; recomp_jump(c, 0x55f8a3u); return;
}

void fn_0055f8a3(X86 *RECOMP_CTX c) {
    {   /* 0055f8a3 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x55f8a6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x55f8a3u; recomp_jump(c, 0x55f8a6u); return;
}

void fn_0055f8a6(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0055f8a6 MOV EDI,EAX */
    c->eip = 0x55f8a6u; recomp_jump(c, 0x55f8a8u); return;
}

void fn_0055f8a8(X86 *RECOMP_CTX c) {
    {   /* 0055f8a8 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f8a8u; recomp_jump(c, 0x55f8aau); return;
}

void fn_0055f8aa(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x55f8aau; recomp_jump(c, 0x55f8b3u); return; }  /* 0055f8aa JNE 0x55f8b3 */
    c->eip = 0x55f8aau; recomp_jump(c, 0x55f8acu); return;
}

void fn_0055f8ac(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0055f8ac MOV EAX,dword ptr [ESI] */
    c->eip = 0x55f8acu; recomp_jump(c, 0x55f8aeu); return;
}

void fn_0055f8ae(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0055f8ae MOV ECX,ESI */
    c->eip = 0x55f8aeu; recomp_jump(c, 0x55f8b0u); return;
}

void fn_0055f8b0(X86 *RECOMP_CTX c) {
    {   /* 0055f8b0 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x55f8b3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x55f8b0u; recomp_jump(c, 0x55f8b3u); return;
}

void fn_0055f8b3(X86 *RECOMP_CTX c) {
    {   /* 0055f8b3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x55f8b3u; recomp_jump(c, 0x55f8b4u); return;
}

void fn_0055f8b4(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0055f8b4 MOV EAX,EDI */
    c->eip = 0x55f8b4u; recomp_jump(c, 0x55f8b6u); return;
}

void fn_0055f8b6(X86 *RECOMP_CTX c) {
    {   /* 0055f8b6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x55f8b6u; recomp_jump(c, 0x55f8b7u); return;
}

void fn_0055f8b7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f8b7 RET */
}

void fn_0055f8b8(X86 *RECOMP_CTX c) {
    {   /* 0055f8b8 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f8b8u; recomp_jump(c, 0x55f8bau); return;
}

void fn_0055f8ba(X86 *RECOMP_CTX c) {
    {   /* 0055f8ba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f8bau; recomp_jump(c, 0x55f8bbu); return;
}

void fn_0055f8bb(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0055f8bb MOV EDI,ECX */
    c->eip = 0x55f8bbu; recomp_jump(c, 0x55f8bdu); return;
}

void fn_0055f8bd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x55f8bdu; recomp_jump(c, 0x55f8c3u); return; }  /* 0055f8bd JE 0x55f8c3 */
    c->eip = 0x55f8bdu; recomp_jump(c, 0x55f8bfu); return;
}

void fn_0055f8bf(X86 *RECOMP_CTX c) {
    {   /* 0055f8bf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f8bfu; recomp_jump(c, 0x55f8c1u); return;
}

void fn_0055f8c1(X86 *RECOMP_CTX c) {
    {   /* 0055f8c1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x55f8c1u; recomp_jump(c, 0x55f8c2u); return;
}

void fn_0055f8c2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f8c2 RET */
}

void fn_0055f8c3(X86 *RECOMP_CTX c) {
    {   /* 0055f8c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f8c3u; recomp_jump(c, 0x55f8c4u); return;
}

void fn_0055f8c4(X86 *RECOMP_CTX c) {
    {   /* 0055f8c4 PUSH 0xac */
        uint32_t v_ = 0xacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f8c4u; recomp_jump(c, 0x55f8c9u); return;
}

void fn_0055f8c9(X86 *RECOMP_CTX c) {
    {   /* 0055f8c9 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f8ceu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x55f8c9u; recomp_jump(c, 0x55f8ceu); return;
}

void fn_0055f8ce(X86 *RECOMP_CTX c) {
    {   /* 0055f8ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f8ceu; recomp_jump(c, 0x55f8d0u); return;
}

void fn_0055f8d0(X86 *RECOMP_CTX c) {
    {   /* 0055f8d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x55f8d0u; recomp_jump(c, 0x55f8d1u); return;
}

void fn_0055f8d1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x55f8d1u; recomp_jump(c, 0x55f8deu); return; }  /* 0055f8d1 JE 0x55f8de */
    c->eip = 0x55f8d1u; recomp_jump(c, 0x55f8d3u); return;
}

void fn_0055f8d3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0055f8d3 MOV ECX,EAX */
    c->eip = 0x55f8d3u; recomp_jump(c, 0x55f8d5u); return;
}

void fn_0055f8d5(X86 *RECOMP_CTX c) {
    {   /* 0055f8d5 CALL 0x64e060 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f8dau);
        recomp_call(c, 0x64e060u);
    }
    c->eip = 0x55f8d5u; recomp_jump(c, 0x55f8dau); return;
}

void fn_0055f8da(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0055f8da MOV ESI,EAX */
    c->eip = 0x55f8dau; recomp_jump(c, 0x55f8dcu); return;
}

void fn_0055f8dc(X86 *RECOMP_CTX c) {
    c->eip = 0x55f8dcu; recomp_jump(c, 0x55f8e0u); return;  /* 0055f8dc JMP 0x55f8e0 */
}

void fn_0055f8de(X86 *RECOMP_CTX c) {
    {   /* 0055f8de XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f8deu; recomp_jump(c, 0x55f8e0u); return;
}

void fn_0055f8e0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0055f8e0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x55f8e0u; recomp_jump(c, 0x55f8e2u); return;
}

void fn_0055f8e2(X86 *RECOMP_CTX c) {
    {   /* 0055f8e2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f8e2u; recomp_jump(c, 0x55f8e3u); return;
}

void fn_0055f8e3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0055f8e3 MOV ECX,ESI */
    c->eip = 0x55f8e3u; recomp_jump(c, 0x55f8e5u); return;
}

void fn_0055f8e5(X86 *RECOMP_CTX c) {
    {   /* 0055f8e5 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x55f8e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x55f8e5u; recomp_jump(c, 0x55f8e8u); return;
}

void fn_0055f8e8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0055f8e8 MOV EDI,EAX */
    c->eip = 0x55f8e8u; recomp_jump(c, 0x55f8eau); return;
}

void fn_0055f8ea(X86 *RECOMP_CTX c) {
    {   /* 0055f8ea TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f8eau; recomp_jump(c, 0x55f8ecu); return;
}

void fn_0055f8ec(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x55f8ecu; recomp_jump(c, 0x55f8f5u); return; }  /* 0055f8ec JNE 0x55f8f5 */
    c->eip = 0x55f8ecu; recomp_jump(c, 0x55f8eeu); return;
}

void fn_0055f8ee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0055f8ee MOV EAX,dword ptr [ESI] */
    c->eip = 0x55f8eeu; recomp_jump(c, 0x55f8f0u); return;
}

void fn_0055f8f0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0055f8f0 MOV ECX,ESI */
    c->eip = 0x55f8f0u; recomp_jump(c, 0x55f8f2u); return;
}

void fn_0055f8f2(X86 *RECOMP_CTX c) {
    {   /* 0055f8f2 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x55f8f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x55f8f2u; recomp_jump(c, 0x55f8f5u); return;
}

void fn_0055f8f5(X86 *RECOMP_CTX c) {
    {   /* 0055f8f5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x55f8f5u; recomp_jump(c, 0x55f8f6u); return;
}

void fn_0055f8f6(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0055f8f6 MOV EAX,EDI */
    c->eip = 0x55f8f6u; recomp_jump(c, 0x55f8f8u); return;
}

void fn_0055f8f8(X86 *RECOMP_CTX c) {
    {   /* 0055f8f8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x55f8f8u; recomp_jump(c, 0x55f8f9u); return;
}

void fn_0055f8f9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f8f9 RET */
}

void fn_0055f8fa(X86 *RECOMP_CTX c) {
    {   /* 0055f8fa TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f8fau; recomp_jump(c, 0x55f8fcu); return;
}

void fn_0055f8fc(X86 *RECOMP_CTX c) {
    {   /* 0055f8fc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f8fcu; recomp_jump(c, 0x55f8fdu); return;
}

void fn_0055f8fd(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0055f8fd MOV EDI,ECX */
    c->eip = 0x55f8fdu; recomp_jump(c, 0x55f8ffu); return;
}

void fn_0055f8ff(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x55f8ffu; recomp_jump(c, 0x55f905u); return; }  /* 0055f8ff JE 0x55f905 */
    c->eip = 0x55f8ffu; recomp_jump(c, 0x55f901u); return;
}

void fn_0055f901(X86 *RECOMP_CTX c) {
    {   /* 0055f901 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f901u; recomp_jump(c, 0x55f903u); return;
}

void fn_0055f903(X86 *RECOMP_CTX c) {
    {   /* 0055f903 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x55f903u; recomp_jump(c, 0x55f904u); return;
}

void fn_0055f904(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f904 RET */
}

void fn_0055f905(X86 *RECOMP_CTX c) {
    {   /* 0055f905 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f905u; recomp_jump(c, 0x55f906u); return;
}

void fn_0055f906(X86 *RECOMP_CTX c) {
    {   /* 0055f906 PUSH 0x218 */
        uint32_t v_ = 0x218u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f906u; recomp_jump(c, 0x55f90bu); return;
}

void fn_0055f90b(X86 *RECOMP_CTX c) {
    {   /* 0055f90b CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f910u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x55f90bu; recomp_jump(c, 0x55f910u); return;
}

void fn_0055f910(X86 *RECOMP_CTX c) {
    {   /* 0055f910 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f910u; recomp_jump(c, 0x55f912u); return;
}

void fn_0055f912(X86 *RECOMP_CTX c) {
    {   /* 0055f912 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x55f912u; recomp_jump(c, 0x55f913u); return;
}

void fn_0055f913(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x55f913u; recomp_jump(c, 0x55f920u); return; }  /* 0055f913 JE 0x55f920 */
    c->eip = 0x55f913u; recomp_jump(c, 0x55f915u); return;
}

void fn_0055f915(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0055f915 MOV ECX,EAX */
    c->eip = 0x55f915u; recomp_jump(c, 0x55f917u); return;
}

void fn_0055f917(X86 *RECOMP_CTX c) {
    {   /* 0055f917 CALL 0x64e720 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f91cu);
        recomp_call(c, 0x64e720u);
    }
    c->eip = 0x55f917u; recomp_jump(c, 0x55f91cu); return;
}

void fn_0055f91c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0055f91c MOV ESI,EAX */
    c->eip = 0x55f91cu; recomp_jump(c, 0x55f91eu); return;
}

void fn_0055f91e(X86 *RECOMP_CTX c) {
    c->eip = 0x55f91eu; recomp_jump(c, 0x55f922u); return;  /* 0055f91e JMP 0x55f922 */
}

void fn_0055f920(X86 *RECOMP_CTX c) {
    {   /* 0055f920 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f920u; recomp_jump(c, 0x55f922u); return;
}

void fn_0055f922(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0055f922 MOV EAX,dword ptr [ESI] */
    c->eip = 0x55f922u; recomp_jump(c, 0x55f924u); return;
}

void fn_0055f924(X86 *RECOMP_CTX c) {
    {   /* 0055f924 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x55f924u; recomp_jump(c, 0x55f925u); return;
}

void fn_0055f925(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0055f925 MOV ECX,ESI */
    c->eip = 0x55f925u; recomp_jump(c, 0x55f927u); return;
}

void fn_0055f927(X86 *RECOMP_CTX c) {
    {   /* 0055f927 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x55f92au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x55f927u; recomp_jump(c, 0x55f92au); return;
}

void fn_0055f92a(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0055f92a MOV EDI,EAX */
    c->eip = 0x55f92au; recomp_jump(c, 0x55f92cu); return;
}

void fn_0055f92c(X86 *RECOMP_CTX c) {
    {   /* 0055f92c TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x55f92cu; recomp_jump(c, 0x55f92eu); return;
}

void fn_0055f92e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x55f92eu; recomp_jump(c, 0x55f937u); return; }  /* 0055f92e JNE 0x55f937 */
    c->eip = 0x55f92eu; recomp_jump(c, 0x55f930u); return;
}

void fn_0055f930(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0055f930 MOV EAX,dword ptr [ESI] */
    c->eip = 0x55f930u; recomp_jump(c, 0x55f932u); return;
}

void fn_0055f932(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0055f932 MOV ECX,ESI */
    c->eip = 0x55f932u; recomp_jump(c, 0x55f934u); return;
}

void fn_0055f934(X86 *RECOMP_CTX c) {
    {   /* 0055f934 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x55f937u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x55f934u; recomp_jump(c, 0x55f937u); return;
}

void fn_0055f937(X86 *RECOMP_CTX c) {
    {   /* 0055f937 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x55f937u; recomp_jump(c, 0x55f938u); return;
}

void fn_0055f938(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0055f938 MOV EAX,EDI */
    c->eip = 0x55f938u; recomp_jump(c, 0x55f93au); return;
}

void fn_0055f93a(X86 *RECOMP_CTX c) {
    {   /* 0055f93a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x55f93au; recomp_jump(c, 0x55f93bu); return;
}

void fn_0055f93b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f93b RET */
}

void fn_00576f01(X86 *RECOMP_CTX c) {
    {   /* 00576f01 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x576f01u; recomp_jump(c, 0x576f03u); return;
}

void fn_00576f03(X86 *RECOMP_CTX c) {
    {   /* 00576f03 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x576f03u; recomp_jump(c, 0x576f04u); return;
}

void fn_00576f04(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00576f04 MOV EDI,ECX */
    c->eip = 0x576f04u; recomp_jump(c, 0x576f06u); return;
}

void fn_00576f06(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x576f06u; recomp_jump(c, 0x576f0cu); return; }  /* 00576f06 JE 0x576f0c */
    c->eip = 0x576f06u; recomp_jump(c, 0x576f08u); return;
}

void fn_00576f08(X86 *RECOMP_CTX c) {
    {   /* 00576f08 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x576f08u; recomp_jump(c, 0x576f0au); return;
}

void fn_00576f0a(X86 *RECOMP_CTX c) {
    {   /* 00576f0a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x576f0au; recomp_jump(c, 0x576f0bu); return;
}

void fn_00576f0b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00576f0b RET */
}

void fn_00576f0c(X86 *RECOMP_CTX c) {
    {   /* 00576f0c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x576f0cu; recomp_jump(c, 0x576f0du); return;
}

void fn_00576f0d(X86 *RECOMP_CTX c) {
    {   /* 00576f0d PUSH 0x740 */
        uint32_t v_ = 0x740u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x576f0du; recomp_jump(c, 0x576f12u); return;
}

void fn_00576f12(X86 *RECOMP_CTX c) {
    {   /* 00576f12 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x576f17u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x576f12u; recomp_jump(c, 0x576f17u); return;
}

void fn_00576f17(X86 *RECOMP_CTX c) {
    {   /* 00576f17 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x576f17u; recomp_jump(c, 0x576f19u); return;
}

void fn_00576f19(X86 *RECOMP_CTX c) {
    {   /* 00576f19 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x576f19u; recomp_jump(c, 0x576f1au); return;
}

void fn_00576f1a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x576f1au; recomp_jump(c, 0x576f27u); return; }  /* 00576f1a JE 0x576f27 */
    c->eip = 0x576f1au; recomp_jump(c, 0x576f1cu); return;
}

void fn_00576f1c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00576f1c MOV ECX,EAX */
    c->eip = 0x576f1cu; recomp_jump(c, 0x576f1eu); return;
}

void fn_00576f1e(X86 *RECOMP_CTX c) {
    {   /* 00576f1e CALL 0x651fe0 */
        c->r[4] -= 4; wr32(c->r[4], 0x576f23u);
        recomp_call(c, 0x651fe0u);
    }
    c->eip = 0x576f1eu; recomp_jump(c, 0x576f23u); return;
}

void fn_00576f23(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00576f23 MOV ESI,EAX */
    c->eip = 0x576f23u; recomp_jump(c, 0x576f25u); return;
}

void fn_00576f25(X86 *RECOMP_CTX c) {
    c->eip = 0x576f25u; recomp_jump(c, 0x576f29u); return;  /* 00576f25 JMP 0x576f29 */
}

void fn_00576f27(X86 *RECOMP_CTX c) {
    {   /* 00576f27 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x576f27u; recomp_jump(c, 0x576f29u); return;
}

void fn_00576f29(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00576f29 MOV EAX,dword ptr [ESI] */
    c->eip = 0x576f29u; recomp_jump(c, 0x576f2bu); return;
}

void fn_00576f2b(X86 *RECOMP_CTX c) {
    {   /* 00576f2b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x576f2bu; recomp_jump(c, 0x576f2cu); return;
}

void fn_00576f2c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00576f2c MOV ECX,ESI */
    c->eip = 0x576f2cu; recomp_jump(c, 0x576f2eu); return;
}

void fn_00576f2e(X86 *RECOMP_CTX c) {
    {   /* 00576f2e CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x576f31u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x576f2eu; recomp_jump(c, 0x576f31u); return;
}

void fn_00576f31(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00576f31 MOV EDI,EAX */
    c->eip = 0x576f31u; recomp_jump(c, 0x576f33u); return;
}

void fn_00576f33(X86 *RECOMP_CTX c) {
    {   /* 00576f33 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x576f33u; recomp_jump(c, 0x576f35u); return;
}

void fn_00576f35(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x576f35u; recomp_jump(c, 0x576f3eu); return; }  /* 00576f35 JNE 0x576f3e */
    c->eip = 0x576f35u; recomp_jump(c, 0x576f37u); return;
}

void fn_00576f37(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00576f37 MOV EAX,dword ptr [ESI] */
    c->eip = 0x576f37u; recomp_jump(c, 0x576f39u); return;
}

void fn_00576f39(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00576f39 MOV ECX,ESI */
    c->eip = 0x576f39u; recomp_jump(c, 0x576f3bu); return;
}

void fn_00576f3b(X86 *RECOMP_CTX c) {
    {   /* 00576f3b CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x576f3eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x576f3bu; recomp_jump(c, 0x576f3eu); return;
}

void fn_00576f3e(X86 *RECOMP_CTX c) {
    {   /* 00576f3e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x576f3eu; recomp_jump(c, 0x576f3fu); return;
}

void fn_00576f3f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00576f3f MOV EAX,EDI */
    c->eip = 0x576f3fu; recomp_jump(c, 0x576f41u); return;
}

void fn_00576f41(X86 *RECOMP_CTX c) {
    {   /* 00576f41 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x576f41u; recomp_jump(c, 0x576f42u); return;
}

void fn_00576f42(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00576f42 RET */
}

void fn_00576f43(X86 *RECOMP_CTX c) {
    {   /* 00576f43 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x576f43u; recomp_jump(c, 0x576f45u); return;
}

void fn_00576f45(X86 *RECOMP_CTX c) {
    {   /* 00576f45 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x576f45u; recomp_jump(c, 0x576f46u); return;
}

void fn_00576f46(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00576f46 MOV EDI,ECX */
    c->eip = 0x576f46u; recomp_jump(c, 0x576f48u); return;
}

void fn_00576f48(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x576f48u; recomp_jump(c, 0x576f4eu); return; }  /* 00576f48 JE 0x576f4e */
    c->eip = 0x576f48u; recomp_jump(c, 0x576f4au); return;
}

void fn_00576f4a(X86 *RECOMP_CTX c) {
    {   /* 00576f4a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x576f4au; recomp_jump(c, 0x576f4cu); return;
}

void fn_00576f4c(X86 *RECOMP_CTX c) {
    {   /* 00576f4c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x576f4cu; recomp_jump(c, 0x576f4du); return;
}

void fn_00576f4d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00576f4d RET */
}

void fn_00576f4e(X86 *RECOMP_CTX c) {
    {   /* 00576f4e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x576f4eu; recomp_jump(c, 0x576f4fu); return;
}

void fn_00576f4f(X86 *RECOMP_CTX c) {
    {   /* 00576f4f PUSH 0x2dc */
        uint32_t v_ = 0x2dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x576f4fu; recomp_jump(c, 0x576f54u); return;
}

void fn_00576f54(X86 *RECOMP_CTX c) {
    {   /* 00576f54 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x576f59u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x576f54u; recomp_jump(c, 0x576f59u); return;
}

void fn_00576f59(X86 *RECOMP_CTX c) {
    {   /* 00576f59 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x576f59u; recomp_jump(c, 0x576f5bu); return;
}

void fn_00576f5b(X86 *RECOMP_CTX c) {
    {   /* 00576f5b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x576f5bu; recomp_jump(c, 0x576f5cu); return;
}

void fn_00576f5c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x576f5cu; recomp_jump(c, 0x576f69u); return; }  /* 00576f5c JE 0x576f69 */
    c->eip = 0x576f5cu; recomp_jump(c, 0x576f5eu); return;
}

void fn_00576f5e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00576f5e MOV ECX,EAX */
    c->eip = 0x576f5eu; recomp_jump(c, 0x576f60u); return;
}

void fn_00576f60(X86 *RECOMP_CTX c) {
    {   /* 00576f60 CALL 0x652380 */
        c->r[4] -= 4; wr32(c->r[4], 0x576f65u);
        recomp_call(c, 0x652380u);
    }
    c->eip = 0x576f60u; recomp_jump(c, 0x576f65u); return;
}

void fn_00576f65(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00576f65 MOV ESI,EAX */
    c->eip = 0x576f65u; recomp_jump(c, 0x576f67u); return;
}

void fn_00576f67(X86 *RECOMP_CTX c) {
    c->eip = 0x576f67u; recomp_jump(c, 0x576f6bu); return;  /* 00576f67 JMP 0x576f6b */
}

void fn_00576f69(X86 *RECOMP_CTX c) {
    {   /* 00576f69 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x576f69u; recomp_jump(c, 0x576f6bu); return;
}

void fn_00576f6b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00576f6b MOV EAX,dword ptr [ESI] */
    c->eip = 0x576f6bu; recomp_jump(c, 0x576f6du); return;
}

void fn_00576f6d(X86 *RECOMP_CTX c) {
    {   /* 00576f6d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x576f6du; recomp_jump(c, 0x576f6eu); return;
}

void fn_00576f6e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00576f6e MOV ECX,ESI */
    c->eip = 0x576f6eu; recomp_jump(c, 0x576f70u); return;
}

void fn_00576f70(X86 *RECOMP_CTX c) {
    {   /* 00576f70 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x576f73u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x576f70u; recomp_jump(c, 0x576f73u); return;
}

void fn_00576f73(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00576f73 MOV EDI,EAX */
    c->eip = 0x576f73u; recomp_jump(c, 0x576f75u); return;
}

void fn_00576f75(X86 *RECOMP_CTX c) {
    {   /* 00576f75 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x576f75u; recomp_jump(c, 0x576f77u); return;
}

void fn_00576f77(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x576f77u; recomp_jump(c, 0x576f80u); return; }  /* 00576f77 JNE 0x576f80 */
    c->eip = 0x576f77u; recomp_jump(c, 0x576f79u); return;
}

void fn_00576f79(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00576f79 MOV EAX,dword ptr [ESI] */
    c->eip = 0x576f79u; recomp_jump(c, 0x576f7bu); return;
}

void fn_00576f7b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00576f7b MOV ECX,ESI */
    c->eip = 0x576f7bu; recomp_jump(c, 0x576f7du); return;
}

void fn_00576f7d(X86 *RECOMP_CTX c) {
    {   /* 00576f7d CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x576f80u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x576f7du; recomp_jump(c, 0x576f80u); return;
}

void fn_00576f80(X86 *RECOMP_CTX c) {
    {   /* 00576f80 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x576f80u; recomp_jump(c, 0x576f81u); return;
}

void fn_00576f81(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00576f81 MOV EAX,EDI */
    c->eip = 0x576f81u; recomp_jump(c, 0x576f83u); return;
}

void fn_00576f83(X86 *RECOMP_CTX c) {
    {   /* 00576f83 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x576f83u; recomp_jump(c, 0x576f84u); return;
}

void fn_00576f84(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00576f84 RET */
}

void fn_00576f85(X86 *RECOMP_CTX c) {
    {   /* 00576f85 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x576f85u; recomp_jump(c, 0x576f87u); return;
}

void fn_00576f87(X86 *RECOMP_CTX c) {
    {   /* 00576f87 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x576f87u; recomp_jump(c, 0x576f88u); return;
}

void fn_00576f88(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00576f88 MOV EDI,ECX */
    c->eip = 0x576f88u; recomp_jump(c, 0x576f8au); return;
}

void fn_00576f8a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x576f8au; recomp_jump(c, 0x576f90u); return; }  /* 00576f8a JE 0x576f90 */
    c->eip = 0x576f8au; recomp_jump(c, 0x576f8cu); return;
}

void fn_00576f8c(X86 *RECOMP_CTX c) {
    {   /* 00576f8c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x576f8cu; recomp_jump(c, 0x576f8eu); return;
}

void fn_00576f8e(X86 *RECOMP_CTX c) {
    {   /* 00576f8e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x576f8eu; recomp_jump(c, 0x576f8fu); return;
}

void fn_00576f8f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00576f8f RET */
}

void fn_00576f90(X86 *RECOMP_CTX c) {
    {   /* 00576f90 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x576f90u; recomp_jump(c, 0x576f91u); return;
}

void fn_00576f91(X86 *RECOMP_CTX c) {
    {   /* 00576f91 PUSH 0x250 */
        uint32_t v_ = 0x250u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x576f91u; recomp_jump(c, 0x576f96u); return;
}

void fn_00576f96(X86 *RECOMP_CTX c) {
    {   /* 00576f96 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x576f9bu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x576f96u; recomp_jump(c, 0x576f9bu); return;
}

void fn_00576f9b(X86 *RECOMP_CTX c) {
    {   /* 00576f9b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x576f9bu; recomp_jump(c, 0x576f9du); return;
}

void fn_00576f9d(X86 *RECOMP_CTX c) {
    {   /* 00576f9d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x576f9du; recomp_jump(c, 0x576f9eu); return;
}

void fn_00576f9e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x576f9eu; recomp_jump(c, 0x576fabu); return; }  /* 00576f9e JE 0x576fab */
    c->eip = 0x576f9eu; recomp_jump(c, 0x576fa0u); return;
}

void fn_00576fa0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00576fa0 MOV ECX,EAX */
    c->eip = 0x576fa0u; recomp_jump(c, 0x576fa2u); return;
}

void fn_00576fa2(X86 *RECOMP_CTX c) {
    {   /* 00576fa2 CALL 0x6529f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x576fa7u);
        recomp_call(c, 0x6529f0u);
    }
    c->eip = 0x576fa2u; recomp_jump(c, 0x576fa7u); return;
}

void fn_00576fa7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00576fa7 MOV ESI,EAX */
    c->eip = 0x576fa7u; recomp_jump(c, 0x576fa9u); return;
}

void fn_00576fa9(X86 *RECOMP_CTX c) {
    c->eip = 0x576fa9u; recomp_jump(c, 0x576fadu); return;  /* 00576fa9 JMP 0x576fad */
}

void fn_00576fab(X86 *RECOMP_CTX c) {
    {   /* 00576fab XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x576fabu; recomp_jump(c, 0x576fadu); return;
}

void fn_00576fad(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00576fad MOV EAX,dword ptr [ESI] */
    c->eip = 0x576fadu; recomp_jump(c, 0x576fafu); return;
}

void fn_00576faf(X86 *RECOMP_CTX c) {
    {   /* 00576faf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x576fafu; recomp_jump(c, 0x576fb0u); return;
}

void fn_00576fb0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00576fb0 MOV ECX,ESI */
    c->eip = 0x576fb0u; recomp_jump(c, 0x576fb2u); return;
}

void fn_00576fb2(X86 *RECOMP_CTX c) {
    {   /* 00576fb2 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x576fb5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x576fb2u; recomp_jump(c, 0x576fb5u); return;
}

void fn_00576fb5(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00576fb5 MOV EDI,EAX */
    c->eip = 0x576fb5u; recomp_jump(c, 0x576fb7u); return;
}

void fn_00576fb7(X86 *RECOMP_CTX c) {
    {   /* 00576fb7 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x576fb7u; recomp_jump(c, 0x576fb9u); return;
}

void fn_00576fb9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x576fb9u; recomp_jump(c, 0x576fc2u); return; }  /* 00576fb9 JNE 0x576fc2 */
    c->eip = 0x576fb9u; recomp_jump(c, 0x576fbbu); return;
}

void fn_00576fbb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00576fbb MOV EAX,dword ptr [ESI] */
    c->eip = 0x576fbbu; recomp_jump(c, 0x576fbdu); return;
}

void fn_00576fbd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00576fbd MOV ECX,ESI */
    c->eip = 0x576fbdu; recomp_jump(c, 0x576fbfu); return;
}

void fn_00576fbf(X86 *RECOMP_CTX c) {
    {   /* 00576fbf CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x576fc2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x576fbfu; recomp_jump(c, 0x576fc2u); return;
}

void fn_00576fc2(X86 *RECOMP_CTX c) {
    {   /* 00576fc2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x576fc2u; recomp_jump(c, 0x576fc3u); return;
}

void fn_00576fc3(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00576fc3 MOV EAX,EDI */
    c->eip = 0x576fc3u; recomp_jump(c, 0x576fc5u); return;
}

void fn_00576fc5(X86 *RECOMP_CTX c) {
    {   /* 00576fc5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x576fc5u; recomp_jump(c, 0x576fc6u); return;
}

void fn_00576fc6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00576fc6 RET */
}

void fn_00576fc7(X86 *RECOMP_CTX c) {
    {   /* 00576fc7 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x576fc7u; recomp_jump(c, 0x576fc9u); return;
}

void fn_00576fc9(X86 *RECOMP_CTX c) {
    {   /* 00576fc9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x576fc9u; recomp_jump(c, 0x576fcau); return;
}

void fn_00576fca(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00576fca MOV EDI,ECX */
    c->eip = 0x576fcau; recomp_jump(c, 0x576fccu); return;
}

void fn_00576fcc(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x576fccu; recomp_jump(c, 0x576fd2u); return; }  /* 00576fcc JE 0x576fd2 */
    c->eip = 0x576fccu; recomp_jump(c, 0x576fceu); return;
}

void fn_00576fce(X86 *RECOMP_CTX c) {
    {   /* 00576fce XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x576fceu; recomp_jump(c, 0x576fd0u); return;
}

void fn_00576fd0(X86 *RECOMP_CTX c) {
    {   /* 00576fd0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x576fd0u; recomp_jump(c, 0x576fd1u); return;
}

void fn_00576fd1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00576fd1 RET */
}

void fn_00576fd2(X86 *RECOMP_CTX c) {
    {   /* 00576fd2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x576fd2u; recomp_jump(c, 0x576fd3u); return;
}

void fn_00576fd3(X86 *RECOMP_CTX c) {
    {   /* 00576fd3 PUSH 0x2ec */
        uint32_t v_ = 0x2ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x576fd3u; recomp_jump(c, 0x576fd8u); return;
}

void fn_00576fd8(X86 *RECOMP_CTX c) {
    {   /* 00576fd8 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x576fddu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x576fd8u; recomp_jump(c, 0x576fddu); return;
}

void fn_00576fdd(X86 *RECOMP_CTX c) {
    {   /* 00576fdd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x576fddu; recomp_jump(c, 0x576fdfu); return;
}

void fn_00576fdf(X86 *RECOMP_CTX c) {
    {   /* 00576fdf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x576fdfu; recomp_jump(c, 0x576fe0u); return;
}

void fn_00576fe0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x576fe0u; recomp_jump(c, 0x576fedu); return; }  /* 00576fe0 JE 0x576fed */
    c->eip = 0x576fe0u; recomp_jump(c, 0x576fe2u); return;
}

void fn_00576fe2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00576fe2 MOV ECX,EAX */
    c->eip = 0x576fe2u; recomp_jump(c, 0x576fe4u); return;
}

void fn_00576fe4(X86 *RECOMP_CTX c) {
    {   /* 00576fe4 CALL 0x652e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x576fe9u);
        recomp_call(c, 0x652e40u);
    }
    c->eip = 0x576fe4u; recomp_jump(c, 0x576fe9u); return;
}

void fn_00576fe9(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00576fe9 MOV ESI,EAX */
    c->eip = 0x576fe9u; recomp_jump(c, 0x576febu); return;
}

void fn_00576feb(X86 *RECOMP_CTX c) {
    c->eip = 0x576febu; recomp_jump(c, 0x576fefu); return;  /* 00576feb JMP 0x576fef */
}

void fn_00576fed(X86 *RECOMP_CTX c) {
    {   /* 00576fed XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x576fedu; recomp_jump(c, 0x576fefu); return;
}

void fn_00576fef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00576fef MOV EAX,dword ptr [ESI] */
    c->eip = 0x576fefu; recomp_jump(c, 0x576ff1u); return;
}

void fn_00576ff1(X86 *RECOMP_CTX c) {
    {   /* 00576ff1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x576ff1u; recomp_jump(c, 0x576ff2u); return;
}

void fn_00576ff2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00576ff2 MOV ECX,ESI */
    c->eip = 0x576ff2u; recomp_jump(c, 0x576ff4u); return;
}

void fn_00576ff4(X86 *RECOMP_CTX c) {
    {   /* 00576ff4 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x576ff7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x576ff4u; recomp_jump(c, 0x576ff7u); return;
}

void fn_00576ff7(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00576ff7 MOV EDI,EAX */
    c->eip = 0x576ff7u; recomp_jump(c, 0x576ff9u); return;
}

void fn_00576ff9(X86 *RECOMP_CTX c) {
    {   /* 00576ff9 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x576ff9u; recomp_jump(c, 0x576ffbu); return;
}

void fn_00576ffb(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x576ffbu; recomp_jump(c, 0x577004u); return; }  /* 00576ffb JNE 0x577004 */
    c->eip = 0x576ffbu; recomp_jump(c, 0x576ffdu); return;
}

void fn_00576ffd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00576ffd MOV EAX,dword ptr [ESI] */
    c->eip = 0x576ffdu; recomp_jump(c, 0x576fffu); return;
}

void fn_00576fff(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00576fff MOV ECX,ESI */
    c->eip = 0x576fffu; recomp_jump(c, 0x577001u); return;
}

void fn_00577001(X86 *RECOMP_CTX c) {
    {   /* 00577001 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x577004u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x577001u; recomp_jump(c, 0x577004u); return;
}

void fn_00577004(X86 *RECOMP_CTX c) {
    {   /* 00577004 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x577004u; recomp_jump(c, 0x577005u); return;
}

void fn_00577005(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00577005 MOV EAX,EDI */
    c->eip = 0x577005u; recomp_jump(c, 0x577007u); return;
}

void fn_00577007(X86 *RECOMP_CTX c) {
    {   /* 00577007 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x577007u; recomp_jump(c, 0x577008u); return;
}

void fn_00577008(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00577008 RET */
}

void fn_00577009(X86 *RECOMP_CTX c) {
    {   /* 00577009 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x577009u; recomp_jump(c, 0x57700bu); return;
}

void fn_0057700b(X86 *RECOMP_CTX c) {
    {   /* 0057700b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x57700bu; recomp_jump(c, 0x57700cu); return;
}

void fn_0057700c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0057700c MOV EDI,ECX */
    c->eip = 0x57700cu; recomp_jump(c, 0x57700eu); return;
}

void fn_0057700e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x57700eu; recomp_jump(c, 0x577014u); return; }  /* 0057700e JE 0x577014 */
    c->eip = 0x57700eu; recomp_jump(c, 0x577010u); return;
}

void fn_00577010(X86 *RECOMP_CTX c) {
    {   /* 00577010 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x577010u; recomp_jump(c, 0x577012u); return;
}

void fn_00577012(X86 *RECOMP_CTX c) {
    {   /* 00577012 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x577012u; recomp_jump(c, 0x577013u); return;
}

void fn_00577013(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00577013 RET */
}

void fn_00577014(X86 *RECOMP_CTX c) {
    {   /* 00577014 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x577014u; recomp_jump(c, 0x577015u); return;
}

void fn_00577015(X86 *RECOMP_CTX c) {
    {   /* 00577015 PUSH 0x2e0 */
        uint32_t v_ = 0x2e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x577015u; recomp_jump(c, 0x57701au); return;
}

void fn_0057701a(X86 *RECOMP_CTX c) {
    {   /* 0057701a CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x57701fu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x57701au; recomp_jump(c, 0x57701fu); return;
}

void fn_0057701f(X86 *RECOMP_CTX c) {
    {   /* 0057701f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x57701fu; recomp_jump(c, 0x577021u); return;
}

void fn_00577021(X86 *RECOMP_CTX c) {
    {   /* 00577021 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x577021u; recomp_jump(c, 0x577022u); return;
}

void fn_00577022(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x577022u; recomp_jump(c, 0x57702fu); return; }  /* 00577022 JE 0x57702f */
    c->eip = 0x577022u; recomp_jump(c, 0x577024u); return;
}

void fn_00577024(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00577024 MOV ECX,EAX */
    c->eip = 0x577024u; recomp_jump(c, 0x577026u); return;
}

void fn_00577026(X86 *RECOMP_CTX c) {
    {   /* 00577026 CALL 0x652f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x57702bu);
        recomp_call(c, 0x652f80u);
    }
    c->eip = 0x577026u; recomp_jump(c, 0x57702bu); return;
}

void fn_0057702b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0057702b MOV ESI,EAX */
    c->eip = 0x57702bu; recomp_jump(c, 0x57702du); return;
}

void fn_0057702d(X86 *RECOMP_CTX c) {
    c->eip = 0x57702du; recomp_jump(c, 0x577031u); return;  /* 0057702d JMP 0x577031 */
}

void fn_0057702f(X86 *RECOMP_CTX c) {
    {   /* 0057702f XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x57702fu; recomp_jump(c, 0x577031u); return;
}

void fn_00577031(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00577031 MOV EAX,dword ptr [ESI] */
    c->eip = 0x577031u; recomp_jump(c, 0x577033u); return;
}

void fn_00577033(X86 *RECOMP_CTX c) {
    {   /* 00577033 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x577033u; recomp_jump(c, 0x577034u); return;
}

void fn_00577034(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00577034 MOV ECX,ESI */
    c->eip = 0x577034u; recomp_jump(c, 0x577036u); return;
}

void fn_00577036(X86 *RECOMP_CTX c) {
    {   /* 00577036 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x577039u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x577036u; recomp_jump(c, 0x577039u); return;
}

void fn_00577039(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00577039 MOV EDI,EAX */
    c->eip = 0x577039u; recomp_jump(c, 0x57703bu); return;
}

void fn_0057703b(X86 *RECOMP_CTX c) {
    {   /* 0057703b TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x57703bu; recomp_jump(c, 0x57703du); return;
}

void fn_0057703d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x57703du; recomp_jump(c, 0x577046u); return; }  /* 0057703d JNE 0x577046 */
    c->eip = 0x57703du; recomp_jump(c, 0x57703fu); return;
}

void fn_0057703f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0057703f MOV EAX,dword ptr [ESI] */
    c->eip = 0x57703fu; recomp_jump(c, 0x577041u); return;
}

void fn_00577041(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00577041 MOV ECX,ESI */
    c->eip = 0x577041u; recomp_jump(c, 0x577043u); return;
}

void fn_00577043(X86 *RECOMP_CTX c) {
    {   /* 00577043 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x577046u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x577043u; recomp_jump(c, 0x577046u); return;
}

void fn_00577046(X86 *RECOMP_CTX c) {
    {   /* 00577046 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x577046u; recomp_jump(c, 0x577047u); return;
}

void fn_00577047(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00577047 MOV EAX,EDI */
    c->eip = 0x577047u; recomp_jump(c, 0x577049u); return;
}

void fn_00577049(X86 *RECOMP_CTX c) {
    {   /* 00577049 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x577049u; recomp_jump(c, 0x57704au); return;
}

void fn_0057704a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0057704a RET */
}

void fn_0057704b(X86 *RECOMP_CTX c) {
    {   /* 0057704b TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x57704bu; recomp_jump(c, 0x57704du); return;
}

void fn_0057704d(X86 *RECOMP_CTX c) {
    {   /* 0057704d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x57704du; recomp_jump(c, 0x57704eu); return;
}

void fn_0057704e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0057704e MOV EDI,ECX */
    c->eip = 0x57704eu; recomp_jump(c, 0x577050u); return;
}

void fn_00577050(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x577050u; recomp_jump(c, 0x577056u); return; }  /* 00577050 JE 0x577056 */
    c->eip = 0x577050u; recomp_jump(c, 0x577052u); return;
}

void fn_00577052(X86 *RECOMP_CTX c) {
    {   /* 00577052 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x577052u; recomp_jump(c, 0x577054u); return;
}

void fn_00577054(X86 *RECOMP_CTX c) {
    {   /* 00577054 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x577054u; recomp_jump(c, 0x577055u); return;
}

void fn_00577055(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00577055 RET */
}

void fn_00577056(X86 *RECOMP_CTX c) {
    {   /* 00577056 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x577056u; recomp_jump(c, 0x577057u); return;
}

void fn_00577057(X86 *RECOMP_CTX c) {
    {   /* 00577057 PUSH 0x25c */
        uint32_t v_ = 0x25cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x577057u; recomp_jump(c, 0x57705cu); return;
}

void fn_0057705c(X86 *RECOMP_CTX c) {
    {   /* 0057705c CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x577061u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x57705cu; recomp_jump(c, 0x577061u); return;
}

void fn_00577061(X86 *RECOMP_CTX c) {
    {   /* 00577061 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x577061u; recomp_jump(c, 0x577063u); return;
}

void fn_00577063(X86 *RECOMP_CTX c) {
    {   /* 00577063 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x577063u; recomp_jump(c, 0x577064u); return;
}

void fn_00577064(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x577064u; recomp_jump(c, 0x577071u); return; }  /* 00577064 JE 0x577071 */
    c->eip = 0x577064u; recomp_jump(c, 0x577066u); return;
}

void fn_00577066(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00577066 MOV ECX,EAX */
    c->eip = 0x577066u; recomp_jump(c, 0x577068u); return;
}

void fn_00577068(X86 *RECOMP_CTX c) {
    {   /* 00577068 CALL 0x6532a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x57706du);
        recomp_call(c, 0x6532a0u);
    }
    c->eip = 0x577068u; recomp_jump(c, 0x57706du); return;
}

void fn_0057706d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0057706d MOV ESI,EAX */
    c->eip = 0x57706du; recomp_jump(c, 0x57706fu); return;
}

void fn_0057706f(X86 *RECOMP_CTX c) {
    c->eip = 0x57706fu; recomp_jump(c, 0x577073u); return;  /* 0057706f JMP 0x577073 */
}

void fn_00577071(X86 *RECOMP_CTX c) {
    {   /* 00577071 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x577071u; recomp_jump(c, 0x577073u); return;
}

void fn_00577073(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00577073 MOV EAX,dword ptr [ESI] */
    c->eip = 0x577073u; recomp_jump(c, 0x577075u); return;
}

void fn_00577075(X86 *RECOMP_CTX c) {
    {   /* 00577075 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x577075u; recomp_jump(c, 0x577076u); return;
}

void fn_00577076(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00577076 MOV ECX,ESI */
    c->eip = 0x577076u; recomp_jump(c, 0x577078u); return;
}

void fn_00577078(X86 *RECOMP_CTX c) {
    {   /* 00577078 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x57707bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x577078u; recomp_jump(c, 0x57707bu); return;
}

void fn_0057707b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0057707b MOV EDI,EAX */
    c->eip = 0x57707bu; recomp_jump(c, 0x57707du); return;
}

void fn_0057707d(X86 *RECOMP_CTX c) {
    {   /* 0057707d TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x57707du; recomp_jump(c, 0x57707fu); return;
}

void fn_0057707f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x57707fu; recomp_jump(c, 0x577088u); return; }  /* 0057707f JNE 0x577088 */
    c->eip = 0x57707fu; recomp_jump(c, 0x577081u); return;
}

void fn_00577081(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00577081 MOV EAX,dword ptr [ESI] */
    c->eip = 0x577081u; recomp_jump(c, 0x577083u); return;
}

void fn_00577083(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00577083 MOV ECX,ESI */
    c->eip = 0x577083u; recomp_jump(c, 0x577085u); return;
}

void fn_00577085(X86 *RECOMP_CTX c) {
    {   /* 00577085 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x577088u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x577085u; recomp_jump(c, 0x577088u); return;
}

void fn_00577088(X86 *RECOMP_CTX c) {
    {   /* 00577088 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x577088u; recomp_jump(c, 0x577089u); return;
}

void fn_00577089(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00577089 MOV EAX,EDI */
    c->eip = 0x577089u; recomp_jump(c, 0x57708bu); return;
}

void fn_0057708b(X86 *RECOMP_CTX c) {
    {   /* 0057708b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x57708bu; recomp_jump(c, 0x57708cu); return;
}

void fn_0057708c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0057708c RET */
}

void fn_0057708d(X86 *RECOMP_CTX c) {
    {   /* 0057708d TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x57708du; recomp_jump(c, 0x57708fu); return;
}

void fn_0057708f(X86 *RECOMP_CTX c) {
    {   /* 0057708f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x57708fu; recomp_jump(c, 0x577090u); return;
}

void fn_00577090(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00577090 MOV EDI,ECX */
    c->eip = 0x577090u; recomp_jump(c, 0x577092u); return;
}

void fn_00577092(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x577092u; recomp_jump(c, 0x577098u); return; }  /* 00577092 JE 0x577098 */
    c->eip = 0x577092u; recomp_jump(c, 0x577094u); return;
}

void fn_00577094(X86 *RECOMP_CTX c) {
    {   /* 00577094 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x577094u; recomp_jump(c, 0x577096u); return;
}

void fn_00577096(X86 *RECOMP_CTX c) {
    {   /* 00577096 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x577096u; recomp_jump(c, 0x577097u); return;
}

void fn_00577097(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00577097 RET */
}

void fn_00577098(X86 *RECOMP_CTX c) {
    {   /* 00577098 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x577098u; recomp_jump(c, 0x577099u); return;
}

void fn_00577099(X86 *RECOMP_CTX c) {
    {   /* 00577099 PUSH 0x234 */
        uint32_t v_ = 0x234u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x577099u; recomp_jump(c, 0x57709eu); return;
}

void fn_0057709e(X86 *RECOMP_CTX c) {
    {   /* 0057709e CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5770a3u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x57709eu; recomp_jump(c, 0x5770a3u); return;
}

void fn_005770a3(X86 *RECOMP_CTX c) {
    {   /* 005770a3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5770a3u; recomp_jump(c, 0x5770a5u); return;
}

void fn_005770a5(X86 *RECOMP_CTX c) {
    {   /* 005770a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x5770a5u; recomp_jump(c, 0x5770a6u); return;
}

void fn_005770a6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5770a6u; recomp_jump(c, 0x5770b3u); return; }  /* 005770a6 JE 0x5770b3 */
    c->eip = 0x5770a6u; recomp_jump(c, 0x5770a8u); return;
}

void fn_005770a8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 005770a8 MOV ECX,EAX */
    c->eip = 0x5770a8u; recomp_jump(c, 0x5770aau); return;
}

void fn_005770aa(X86 *RECOMP_CTX c) {
    {   /* 005770aa CALL 0x653dc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5770afu);
        recomp_call(c, 0x653dc0u);
    }
    c->eip = 0x5770aau; recomp_jump(c, 0x5770afu); return;
}

void fn_005770af(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 005770af MOV ESI,EAX */
    c->eip = 0x5770afu; recomp_jump(c, 0x5770b1u); return;
}

void fn_005770b1(X86 *RECOMP_CTX c) {
    c->eip = 0x5770b1u; recomp_jump(c, 0x5770b5u); return;  /* 005770b1 JMP 0x5770b5 */
}

void fn_005770b3(X86 *RECOMP_CTX c) {
    {   /* 005770b3 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5770b3u; recomp_jump(c, 0x5770b5u); return;
}

void fn_005770b5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005770b5 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5770b5u; recomp_jump(c, 0x5770b7u); return;
}

void fn_005770b7(X86 *RECOMP_CTX c) {
    {   /* 005770b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5770b7u; recomp_jump(c, 0x5770b8u); return;
}

void fn_005770b8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005770b8 MOV ECX,ESI */
    c->eip = 0x5770b8u; recomp_jump(c, 0x5770bau); return;
}

void fn_005770ba(X86 *RECOMP_CTX c) {
    {   /* 005770ba CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x5770bdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5770bau; recomp_jump(c, 0x5770bdu); return;
}

void fn_005770bd(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 005770bd MOV EDI,EAX */
    c->eip = 0x5770bdu; recomp_jump(c, 0x5770bfu); return;
}

void fn_005770bf(X86 *RECOMP_CTX c) {
    {   /* 005770bf TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5770bfu; recomp_jump(c, 0x5770c1u); return;
}

void fn_005770c1(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5770c1u; recomp_jump(c, 0x5770cau); return; }  /* 005770c1 JNE 0x5770ca */
    c->eip = 0x5770c1u; recomp_jump(c, 0x5770c3u); return;
}

void fn_005770c3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005770c3 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5770c3u; recomp_jump(c, 0x5770c5u); return;
}

void fn_005770c5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005770c5 MOV ECX,ESI */
    c->eip = 0x5770c5u; recomp_jump(c, 0x5770c7u); return;
}

void fn_005770c7(X86 *RECOMP_CTX c) {
    {   /* 005770c7 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5770cau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5770c7u; recomp_jump(c, 0x5770cau); return;
}

void fn_005770ca(X86 *RECOMP_CTX c) {
    {   /* 005770ca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5770cau; recomp_jump(c, 0x5770cbu); return;
}

void fn_005770cb(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 005770cb MOV EAX,EDI */
    c->eip = 0x5770cbu; recomp_jump(c, 0x5770cdu); return;
}

void fn_005770cd(X86 *RECOMP_CTX c) {
    {   /* 005770cd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5770cdu; recomp_jump(c, 0x5770ceu); return;
}

void fn_005770ce(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005770ce RET */
}

void fn_0057f33d(X86 *RECOMP_CTX c) {
    {   /* 0057f33d TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x57f33du; recomp_jump(c, 0x57f33fu); return;
}

void fn_0057f33f(X86 *RECOMP_CTX c) {
    {   /* 0057f33f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x57f33fu; recomp_jump(c, 0x57f340u); return;
}

void fn_0057f340(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0057f340 MOV EDI,ECX */
    c->eip = 0x57f340u; recomp_jump(c, 0x57f342u); return;
}

void fn_0057f342(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x57f342u; recomp_jump(c, 0x57f348u); return; }  /* 0057f342 JE 0x57f348 */
    c->eip = 0x57f342u; recomp_jump(c, 0x57f344u); return;
}

void fn_0057f344(X86 *RECOMP_CTX c) {
    {   /* 0057f344 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x57f344u; recomp_jump(c, 0x57f346u); return;
}

void fn_0057f346(X86 *RECOMP_CTX c) {
    {   /* 0057f346 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x57f346u; recomp_jump(c, 0x57f347u); return;
}

void fn_0057f347(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0057f347 RET */
}

void fn_0057f348(X86 *RECOMP_CTX c) {
    {   /* 0057f348 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x57f348u; recomp_jump(c, 0x57f349u); return;
}

void fn_0057f349(X86 *RECOMP_CTX c) {
    {   /* 0057f349 PUSH 0x15c */
        uint32_t v_ = 0x15cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x57f349u; recomp_jump(c, 0x57f34eu); return;
}

void fn_0057f34e(X86 *RECOMP_CTX c) {
    {   /* 0057f34e CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x57f353u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x57f34eu; recomp_jump(c, 0x57f353u); return;
}

void fn_0057f353(X86 *RECOMP_CTX c) {
    {   /* 0057f353 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x57f353u; recomp_jump(c, 0x57f355u); return;
}

void fn_0057f355(X86 *RECOMP_CTX c) {
    {   /* 0057f355 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x57f355u; recomp_jump(c, 0x57f356u); return;
}

void fn_0057f356(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x57f356u; recomp_jump(c, 0x57f363u); return; }  /* 0057f356 JE 0x57f363 */
    c->eip = 0x57f356u; recomp_jump(c, 0x57f358u); return;
}

void fn_0057f358(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0057f358 MOV ECX,EAX */
    c->eip = 0x57f358u; recomp_jump(c, 0x57f35au); return;
}

void fn_0057f35a(X86 *RECOMP_CTX c) {
    {   /* 0057f35a CALL 0x6559f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x57f35fu);
        recomp_call(c, 0x6559f0u);
    }
    c->eip = 0x57f35au; recomp_jump(c, 0x57f35fu); return;
}

void fn_0057f35f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0057f35f MOV ESI,EAX */
    c->eip = 0x57f35fu; recomp_jump(c, 0x57f361u); return;
}

void fn_0057f361(X86 *RECOMP_CTX c) {
    c->eip = 0x57f361u; recomp_jump(c, 0x57f365u); return;  /* 0057f361 JMP 0x57f365 */
}

void fn_0057f363(X86 *RECOMP_CTX c) {
    {   /* 0057f363 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x57f363u; recomp_jump(c, 0x57f365u); return;
}

void fn_0057f365(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0057f365 MOV EAX,dword ptr [ESI] */
    c->eip = 0x57f365u; recomp_jump(c, 0x57f367u); return;
}

void fn_0057f367(X86 *RECOMP_CTX c) {
    {   /* 0057f367 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x57f367u; recomp_jump(c, 0x57f368u); return;
}

void fn_0057f368(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0057f368 MOV ECX,ESI */
    c->eip = 0x57f368u; recomp_jump(c, 0x57f36au); return;
}

void fn_0057f36a(X86 *RECOMP_CTX c) {
    {   /* 0057f36a CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x57f36du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x57f36au; recomp_jump(c, 0x57f36du); return;
}

void fn_0057f36d(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0057f36d MOV EDI,EAX */
    c->eip = 0x57f36du; recomp_jump(c, 0x57f36fu); return;
}

void fn_0057f36f(X86 *RECOMP_CTX c) {
    {   /* 0057f36f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x57f36fu; recomp_jump(c, 0x57f371u); return;
}

void fn_0057f371(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x57f371u; recomp_jump(c, 0x57f37au); return; }  /* 0057f371 JNE 0x57f37a */
    c->eip = 0x57f371u; recomp_jump(c, 0x57f373u); return;
}

void fn_0057f373(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0057f373 MOV EAX,dword ptr [ESI] */
    c->eip = 0x57f373u; recomp_jump(c, 0x57f375u); return;
}

void fn_0057f375(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0057f375 MOV ECX,ESI */
    c->eip = 0x57f375u; recomp_jump(c, 0x57f377u); return;
}

void fn_0057f377(X86 *RECOMP_CTX c) {
    {   /* 0057f377 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x57f37au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x57f377u; recomp_jump(c, 0x57f37au); return;
}

void fn_0057f37a(X86 *RECOMP_CTX c) {
    {   /* 0057f37a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x57f37au; recomp_jump(c, 0x57f37bu); return;
}

void fn_0057f37b(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0057f37b MOV EAX,EDI */
    c->eip = 0x57f37bu; recomp_jump(c, 0x57f37du); return;
}

void fn_0057f37d(X86 *RECOMP_CTX c) {
    {   /* 0057f37d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x57f37du; recomp_jump(c, 0x57f37eu); return;
}

void fn_0057f37e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0057f37e RET */
}

void fn_0057f37f(X86 *RECOMP_CTX c) {
    {   /* 0057f37f TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x57f37fu; recomp_jump(c, 0x57f381u); return;
}

void fn_0057f381(X86 *RECOMP_CTX c) {
    {   /* 0057f381 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x57f381u; recomp_jump(c, 0x57f382u); return;
}

void fn_0057f382(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0057f382 MOV EDI,ECX */
    c->eip = 0x57f382u; recomp_jump(c, 0x57f384u); return;
}

void fn_0057f384(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x57f384u; recomp_jump(c, 0x57f38au); return; }  /* 0057f384 JE 0x57f38a */
    c->eip = 0x57f384u; recomp_jump(c, 0x57f386u); return;
}

void fn_0057f386(X86 *RECOMP_CTX c) {
    {   /* 0057f386 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x57f386u; recomp_jump(c, 0x57f388u); return;
}

void fn_0057f388(X86 *RECOMP_CTX c) {
    {   /* 0057f388 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x57f388u; recomp_jump(c, 0x57f389u); return;
}

void fn_0057f389(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0057f389 RET */
}

void fn_0057f38a(X86 *RECOMP_CTX c) {
    {   /* 0057f38a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x57f38au; recomp_jump(c, 0x57f38bu); return;
}

void fn_0057f38b(X86 *RECOMP_CTX c) {
    {   /* 0057f38b PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x57f38bu; recomp_jump(c, 0x57f38du); return;
}

void fn_0057f38d(X86 *RECOMP_CTX c) {
    {   /* 0057f38d CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x57f392u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x57f38du; recomp_jump(c, 0x57f392u); return;
}

void fn_0057f392(X86 *RECOMP_CTX c) {
    {   /* 0057f392 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x57f392u; recomp_jump(c, 0x57f394u); return;
}

void fn_0057f394(X86 *RECOMP_CTX c) {
    {   /* 0057f394 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x57f394u; recomp_jump(c, 0x57f395u); return;
}

void fn_0057f395(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x57f395u; recomp_jump(c, 0x57f3a2u); return; }  /* 0057f395 JE 0x57f3a2 */
    c->eip = 0x57f395u; recomp_jump(c, 0x57f397u); return;
}

void fn_0057f397(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0057f397 MOV ECX,EAX */
    c->eip = 0x57f397u; recomp_jump(c, 0x57f399u); return;
}

void fn_0057f399(X86 *RECOMP_CTX c) {
    {   /* 0057f399 CALL 0x6569a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x57f39eu);
        recomp_call(c, 0x6569a0u);
    }
    c->eip = 0x57f399u; recomp_jump(c, 0x57f39eu); return;
}

void fn_0057f39e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0057f39e MOV ESI,EAX */
    c->eip = 0x57f39eu; recomp_jump(c, 0x57f3a0u); return;
}

void fn_0057f3a0(X86 *RECOMP_CTX c) {
    c->eip = 0x57f3a0u; recomp_jump(c, 0x57f3a4u); return;  /* 0057f3a0 JMP 0x57f3a4 */
}

void fn_0057f3a2(X86 *RECOMP_CTX c) {
    {   /* 0057f3a2 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x57f3a2u; recomp_jump(c, 0x57f3a4u); return;
}

void fn_0057f3a4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0057f3a4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x57f3a4u; recomp_jump(c, 0x57f3a6u); return;
}

void fn_0057f3a6(X86 *RECOMP_CTX c) {
    {   /* 0057f3a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x57f3a6u; recomp_jump(c, 0x57f3a7u); return;
}

void fn_0057f3a7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0057f3a7 MOV ECX,ESI */
    c->eip = 0x57f3a7u; recomp_jump(c, 0x57f3a9u); return;
}

void fn_0057f3a9(X86 *RECOMP_CTX c) {
    {   /* 0057f3a9 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x57f3acu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x57f3a9u; recomp_jump(c, 0x57f3acu); return;
}

void fn_0057f3ac(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0057f3ac MOV EDI,EAX */
    c->eip = 0x57f3acu; recomp_jump(c, 0x57f3aeu); return;
}

void fn_0057f3ae(X86 *RECOMP_CTX c) {
    {   /* 0057f3ae TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x57f3aeu; recomp_jump(c, 0x57f3b0u); return;
}

void fn_0057f3b0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x57f3b0u; recomp_jump(c, 0x57f3b9u); return; }  /* 0057f3b0 JNE 0x57f3b9 */
    c->eip = 0x57f3b0u; recomp_jump(c, 0x57f3b2u); return;
}

void fn_0057f3b2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0057f3b2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x57f3b2u; recomp_jump(c, 0x57f3b4u); return;
}

void fn_0057f3b4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0057f3b4 MOV ECX,ESI */
    c->eip = 0x57f3b4u; recomp_jump(c, 0x57f3b6u); return;
}

void fn_0057f3b6(X86 *RECOMP_CTX c) {
    {   /* 0057f3b6 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x57f3b9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x57f3b6u; recomp_jump(c, 0x57f3b9u); return;
}

void fn_0057f3b9(X86 *RECOMP_CTX c) {
    {   /* 0057f3b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x57f3b9u; recomp_jump(c, 0x57f3bau); return;
}

void fn_0057f3ba(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0057f3ba MOV EAX,EDI */
    c->eip = 0x57f3bau; recomp_jump(c, 0x57f3bcu); return;
}

void fn_0057f3bc(X86 *RECOMP_CTX c) {
    {   /* 0057f3bc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x57f3bcu; recomp_jump(c, 0x57f3bdu); return;
}

void fn_0057f3bd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0057f3bd RET */
}

void fn_0057f3be(X86 *RECOMP_CTX c) {
    {   /* 0057f3be TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x57f3beu; recomp_jump(c, 0x57f3c0u); return;
}

void fn_0057f3c0(X86 *RECOMP_CTX c) {
    {   /* 0057f3c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x57f3c0u; recomp_jump(c, 0x57f3c1u); return;
}

void fn_0057f3c1(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0057f3c1 MOV EDI,ECX */
    c->eip = 0x57f3c1u; recomp_jump(c, 0x57f3c3u); return;
}

void fn_0057f3c3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x57f3c3u; recomp_jump(c, 0x57f3c9u); return; }  /* 0057f3c3 JE 0x57f3c9 */
    c->eip = 0x57f3c3u; recomp_jump(c, 0x57f3c5u); return;
}

void fn_0057f3c5(X86 *RECOMP_CTX c) {
    {   /* 0057f3c5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x57f3c5u; recomp_jump(c, 0x57f3c7u); return;
}

void fn_0057f3c7(X86 *RECOMP_CTX c) {
    {   /* 0057f3c7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x57f3c7u; recomp_jump(c, 0x57f3c8u); return;
}

void fn_0057f3c8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0057f3c8 RET */
}

void fn_0057f3c9(X86 *RECOMP_CTX c) {
    {   /* 0057f3c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x57f3c9u; recomp_jump(c, 0x57f3cau); return;
}

void fn_0057f3ca(X86 *RECOMP_CTX c) {
    {   /* 0057f3ca PUSH 0xd4 */
        uint32_t v_ = 0xd4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x57f3cau; recomp_jump(c, 0x57f3cfu); return;
}

void fn_0057f3cf(X86 *RECOMP_CTX c) {
    {   /* 0057f3cf CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x57f3d4u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x57f3cfu; recomp_jump(c, 0x57f3d4u); return;
}

void fn_0057f3d4(X86 *RECOMP_CTX c) {
    {   /* 0057f3d4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x57f3d4u; recomp_jump(c, 0x57f3d6u); return;
}

void fn_0057f3d6(X86 *RECOMP_CTX c) {
    {   /* 0057f3d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x57f3d6u; recomp_jump(c, 0x57f3d7u); return;
}

void fn_0057f3d7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x57f3d7u; recomp_jump(c, 0x57f3e4u); return; }  /* 0057f3d7 JE 0x57f3e4 */
    c->eip = 0x57f3d7u; recomp_jump(c, 0x57f3d9u); return;
}

void fn_0057f3d9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0057f3d9 MOV ECX,EAX */
    c->eip = 0x57f3d9u; recomp_jump(c, 0x57f3dbu); return;
}

void fn_0057f3db(X86 *RECOMP_CTX c) {
    {   /* 0057f3db CALL 0x656d70 */
        c->r[4] -= 4; wr32(c->r[4], 0x57f3e0u);
        recomp_call(c, 0x656d70u);
    }
    c->eip = 0x57f3dbu; recomp_jump(c, 0x57f3e0u); return;
}

void fn_0057f3e0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0057f3e0 MOV ESI,EAX */
    c->eip = 0x57f3e0u; recomp_jump(c, 0x57f3e2u); return;
}

void fn_0057f3e2(X86 *RECOMP_CTX c) {
    c->eip = 0x57f3e2u; recomp_jump(c, 0x57f3e6u); return;  /* 0057f3e2 JMP 0x57f3e6 */
}

void fn_0057f3e4(X86 *RECOMP_CTX c) {
    {   /* 0057f3e4 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x57f3e4u; recomp_jump(c, 0x57f3e6u); return;
}

void fn_0057f3e6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0057f3e6 MOV EAX,dword ptr [ESI] */
    c->eip = 0x57f3e6u; recomp_jump(c, 0x57f3e8u); return;
}

void fn_0057f3e8(X86 *RECOMP_CTX c) {
    {   /* 0057f3e8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x57f3e8u; recomp_jump(c, 0x57f3e9u); return;
}

void fn_0057f3e9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0057f3e9 MOV ECX,ESI */
    c->eip = 0x57f3e9u; recomp_jump(c, 0x57f3ebu); return;
}

void fn_0057f3eb(X86 *RECOMP_CTX c) {
    {   /* 0057f3eb CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x57f3eeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x57f3ebu; recomp_jump(c, 0x57f3eeu); return;
}

void fn_0057f3ee(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0057f3ee MOV EDI,EAX */
    c->eip = 0x57f3eeu; recomp_jump(c, 0x57f3f0u); return;
}

void fn_0057f3f0(X86 *RECOMP_CTX c) {
    {   /* 0057f3f0 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x57f3f0u; recomp_jump(c, 0x57f3f2u); return;
}

void fn_0057f3f2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x57f3f2u; recomp_jump(c, 0x57f3fbu); return; }  /* 0057f3f2 JNE 0x57f3fb */
    c->eip = 0x57f3f2u; recomp_jump(c, 0x57f3f4u); return;
}

void fn_0057f3f4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0057f3f4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x57f3f4u; recomp_jump(c, 0x57f3f6u); return;
}

void fn_0057f3f6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0057f3f6 MOV ECX,ESI */
    c->eip = 0x57f3f6u; recomp_jump(c, 0x57f3f8u); return;
}

void fn_0057f3f8(X86 *RECOMP_CTX c) {
    {   /* 0057f3f8 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x57f3fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x57f3f8u; recomp_jump(c, 0x57f3fbu); return;
}

void fn_0057f3fb(X86 *RECOMP_CTX c) {
    {   /* 0057f3fb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x57f3fbu; recomp_jump(c, 0x57f3fcu); return;
}

void fn_0057f3fc(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0057f3fc MOV EAX,EDI */
    c->eip = 0x57f3fcu; recomp_jump(c, 0x57f3feu); return;
}

void fn_0057f3fe(X86 *RECOMP_CTX c) {
    {   /* 0057f3fe POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x57f3feu; recomp_jump(c, 0x57f3ffu); return;
}

void fn_0057f3ff(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0057f3ff RET */
}

void fn_005834f0(X86 *RECOMP_CTX c) {
    {   /* 005834f0 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5834f0u; recomp_jump(c, 0x5834f2u); return;
}

void fn_005834f2(X86 *RECOMP_CTX c) {
    {   /* 005834f2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5834f2u; recomp_jump(c, 0x5834f3u); return;
}

void fn_005834f3(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 005834f3 MOV EDI,ECX */
    c->eip = 0x5834f3u; recomp_jump(c, 0x5834f5u); return;
}

void fn_005834f5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5834f5u; recomp_jump(c, 0x5834fbu); return; }  /* 005834f5 JE 0x5834fb */
    c->eip = 0x5834f5u; recomp_jump(c, 0x5834f7u); return;
}

void fn_005834f7(X86 *RECOMP_CTX c) {
    {   /* 005834f7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5834f7u; recomp_jump(c, 0x5834f9u); return;
}

void fn_005834f9(X86 *RECOMP_CTX c) {
    {   /* 005834f9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5834f9u; recomp_jump(c, 0x5834fau); return;
}

void fn_005834fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005834fa RET */
}

void fn_005834fb(X86 *RECOMP_CTX c) {
    {   /* 005834fb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5834fbu; recomp_jump(c, 0x5834fcu); return;
}

void fn_005834fc(X86 *RECOMP_CTX c) {
    {   /* 005834fc PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5834fcu; recomp_jump(c, 0x5834feu); return;
}

void fn_005834fe(X86 *RECOMP_CTX c) {
    {   /* 005834fe CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x583503u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x5834feu; recomp_jump(c, 0x583503u); return;
}

void fn_00583503(X86 *RECOMP_CTX c) {
    {   /* 00583503 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x583503u; recomp_jump(c, 0x583505u); return;
}

void fn_00583505(X86 *RECOMP_CTX c) {
    {   /* 00583505 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x583505u; recomp_jump(c, 0x583506u); return;
}

void fn_00583506(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x583506u; recomp_jump(c, 0x583513u); return; }  /* 00583506 JE 0x583513 */
    c->eip = 0x583506u; recomp_jump(c, 0x583508u); return;
}

void fn_00583508(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00583508 MOV ECX,EAX */
    c->eip = 0x583508u; recomp_jump(c, 0x58350au); return;
}

void fn_0058350a(X86 *RECOMP_CTX c) {
    {   /* 0058350a CALL 0x6599a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x58350fu);
        recomp_call(c, 0x6599a0u);
    }
    c->eip = 0x58350au; recomp_jump(c, 0x58350fu); return;
}

void fn_0058350f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0058350f MOV ESI,EAX */
    c->eip = 0x58350fu; recomp_jump(c, 0x583511u); return;
}

void fn_00583511(X86 *RECOMP_CTX c) {
    c->eip = 0x583511u; recomp_jump(c, 0x583515u); return;  /* 00583511 JMP 0x583515 */
}

void fn_00583513(X86 *RECOMP_CTX c) {
    {   /* 00583513 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x583513u; recomp_jump(c, 0x583515u); return;
}

void fn_00583515(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00583515 MOV EAX,dword ptr [ESI] */
    c->eip = 0x583515u; recomp_jump(c, 0x583517u); return;
}

void fn_00583517(X86 *RECOMP_CTX c) {
    {   /* 00583517 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x583517u; recomp_jump(c, 0x583518u); return;
}

void fn_00583518(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00583518 MOV ECX,ESI */
    c->eip = 0x583518u; recomp_jump(c, 0x58351au); return;
}

void fn_0058351a(X86 *RECOMP_CTX c) {
    {   /* 0058351a CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x58351du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x58351au; recomp_jump(c, 0x58351du); return;
}

void fn_0058351d(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0058351d MOV EDI,EAX */
    c->eip = 0x58351du; recomp_jump(c, 0x58351fu); return;
}

void fn_0058351f(X86 *RECOMP_CTX c) {
    {   /* 0058351f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x58351fu; recomp_jump(c, 0x583521u); return;
}

void fn_00583521(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x583521u; recomp_jump(c, 0x58352au); return; }  /* 00583521 JNE 0x58352a */
    c->eip = 0x583521u; recomp_jump(c, 0x583523u); return;
}

void fn_00583523(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00583523 MOV EAX,dword ptr [ESI] */
    c->eip = 0x583523u; recomp_jump(c, 0x583525u); return;
}

void fn_00583525(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00583525 MOV ECX,ESI */
    c->eip = 0x583525u; recomp_jump(c, 0x583527u); return;
}

void fn_00583527(X86 *RECOMP_CTX c) {
    {   /* 00583527 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x58352au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x583527u; recomp_jump(c, 0x58352au); return;
}

void fn_0058352a(X86 *RECOMP_CTX c) {
    {   /* 0058352a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x58352au; recomp_jump(c, 0x58352bu); return;
}

void fn_0058352b(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0058352b MOV EAX,EDI */
    c->eip = 0x58352bu; recomp_jump(c, 0x58352du); return;
}

void fn_0058352d(X86 *RECOMP_CTX c) {
    {   /* 0058352d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x58352du; recomp_jump(c, 0x58352eu); return;
}

void fn_0058352e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0058352e RET */
}

void fn_0058352f(X86 *RECOMP_CTX c) {
    {   /* 0058352f TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x58352fu; recomp_jump(c, 0x583531u); return;
}

void fn_00583531(X86 *RECOMP_CTX c) {
    {   /* 00583531 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x583531u; recomp_jump(c, 0x583532u); return;
}

void fn_00583532(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00583532 MOV EDI,ECX */
    c->eip = 0x583532u; recomp_jump(c, 0x583534u); return;
}

void fn_00583534(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x583534u; recomp_jump(c, 0x58353au); return; }  /* 00583534 JE 0x58353a */
    c->eip = 0x583534u; recomp_jump(c, 0x583536u); return;
}

void fn_00583536(X86 *RECOMP_CTX c) {
    {   /* 00583536 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x583536u; recomp_jump(c, 0x583538u); return;
}

void fn_00583538(X86 *RECOMP_CTX c) {
    {   /* 00583538 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x583538u; recomp_jump(c, 0x583539u); return;
}

void fn_00583539(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00583539 RET */
}

void fn_0058353a(X86 *RECOMP_CTX c) {
    {   /* 0058353a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58353au; recomp_jump(c, 0x58353bu); return;
}

void fn_0058353b(X86 *RECOMP_CTX c) {
    {   /* 0058353b PUSH 0x8c */
        uint32_t v_ = 0x8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58353bu; recomp_jump(c, 0x583540u); return;
}

void fn_00583540(X86 *RECOMP_CTX c) {
    {   /* 00583540 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x583545u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x583540u; recomp_jump(c, 0x583545u); return;
}

void fn_00583545(X86 *RECOMP_CTX c) {
    {   /* 00583545 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x583545u; recomp_jump(c, 0x583547u); return;
}

void fn_00583547(X86 *RECOMP_CTX c) {
    {   /* 00583547 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x583547u; recomp_jump(c, 0x583548u); return;
}

void fn_00583548(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x583548u; recomp_jump(c, 0x583555u); return; }  /* 00583548 JE 0x583555 */
    c->eip = 0x583548u; recomp_jump(c, 0x58354au); return;
}

void fn_0058354a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0058354a MOV ECX,EAX */
    c->eip = 0x58354au; recomp_jump(c, 0x58354cu); return;
}

void fn_0058354c(X86 *RECOMP_CTX c) {
    {   /* 0058354c CALL 0x659da0 */
        c->r[4] -= 4; wr32(c->r[4], 0x583551u);
        recomp_call(c, 0x659da0u);
    }
    c->eip = 0x58354cu; recomp_jump(c, 0x583551u); return;
}

void fn_00583551(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00583551 MOV ESI,EAX */
    c->eip = 0x583551u; recomp_jump(c, 0x583553u); return;
}

void fn_00583553(X86 *RECOMP_CTX c) {
    c->eip = 0x583553u; recomp_jump(c, 0x583557u); return;  /* 00583553 JMP 0x583557 */
}

void fn_00583555(X86 *RECOMP_CTX c) {
    {   /* 00583555 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x583555u; recomp_jump(c, 0x583557u); return;
}

void fn_00583557(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00583557 MOV EAX,dword ptr [ESI] */
    c->eip = 0x583557u; recomp_jump(c, 0x583559u); return;
}

void fn_00583559(X86 *RECOMP_CTX c) {
    {   /* 00583559 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x583559u; recomp_jump(c, 0x58355au); return;
}

void fn_0058355a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0058355a MOV ECX,ESI */
    c->eip = 0x58355au; recomp_jump(c, 0x58355cu); return;
}

void fn_0058355c(X86 *RECOMP_CTX c) {
    {   /* 0058355c CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x58355fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x58355cu; recomp_jump(c, 0x58355fu); return;
}

void fn_0058355f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0058355f MOV EDI,EAX */
    c->eip = 0x58355fu; recomp_jump(c, 0x583561u); return;
}

void fn_00583561(X86 *RECOMP_CTX c) {
    {   /* 00583561 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x583561u; recomp_jump(c, 0x583563u); return;
}

void fn_00583563(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x583563u; recomp_jump(c, 0x58356cu); return; }  /* 00583563 JNE 0x58356c */
    c->eip = 0x583563u; recomp_jump(c, 0x583565u); return;
}

void fn_00583565(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00583565 MOV EAX,dword ptr [ESI] */
    c->eip = 0x583565u; recomp_jump(c, 0x583567u); return;
}

void fn_00583567(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00583567 MOV ECX,ESI */
    c->eip = 0x583567u; recomp_jump(c, 0x583569u); return;
}

void fn_00583569(X86 *RECOMP_CTX c) {
    {   /* 00583569 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x58356cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x583569u; recomp_jump(c, 0x58356cu); return;
}

void fn_0058356c(X86 *RECOMP_CTX c) {
    {   /* 0058356c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x58356cu; recomp_jump(c, 0x58356du); return;
}

void fn_0058356d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0058356d MOV EAX,EDI */
    c->eip = 0x58356du; recomp_jump(c, 0x58356fu); return;
}

void fn_0058356f(X86 *RECOMP_CTX c) {
    {   /* 0058356f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x58356fu; recomp_jump(c, 0x583570u); return;
}

void fn_00583570(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00583570 RET */
}

void fn_005844f9(X86 *RECOMP_CTX c) {
    {   /* 005844f9 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5844f9u; recomp_jump(c, 0x5844fbu); return;
}

void fn_005844fb(X86 *RECOMP_CTX c) {
    {   /* 005844fb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5844fbu; recomp_jump(c, 0x5844fcu); return;
}

void fn_005844fc(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 005844fc MOV EDI,ECX */
    c->eip = 0x5844fcu; recomp_jump(c, 0x5844feu); return;
}

void fn_005844fe(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5844feu; recomp_jump(c, 0x584504u); return; }  /* 005844fe JE 0x584504 */
    c->eip = 0x5844feu; recomp_jump(c, 0x584500u); return;
}

void fn_00584500(X86 *RECOMP_CTX c) {
    {   /* 00584500 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x584500u; recomp_jump(c, 0x584502u); return;
}

void fn_00584502(X86 *RECOMP_CTX c) {
    {   /* 00584502 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x584502u; recomp_jump(c, 0x584503u); return;
}

void fn_00584503(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00584503 RET */
}

void fn_00584504(X86 *RECOMP_CTX c) {
    {   /* 00584504 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x584504u; recomp_jump(c, 0x584505u); return;
}

void fn_00584505(X86 *RECOMP_CTX c) {
    {   /* 00584505 PUSH 0x58 */
        uint32_t v_ = 0x58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x584505u; recomp_jump(c, 0x584507u); return;
}

void fn_00584507(X86 *RECOMP_CTX c) {
    {   /* 00584507 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x58450cu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x584507u; recomp_jump(c, 0x58450cu); return;
}

void fn_0058450c(X86 *RECOMP_CTX c) {
    {   /* 0058450c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x58450cu; recomp_jump(c, 0x58450eu); return;
}

void fn_0058450e(X86 *RECOMP_CTX c) {
    {   /* 0058450e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x58450eu; recomp_jump(c, 0x58450fu); return;
}

void fn_0058450f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x58450fu; recomp_jump(c, 0x58451cu); return; }  /* 0058450f JE 0x58451c */
    c->eip = 0x58450fu; recomp_jump(c, 0x584511u); return;
}

void fn_00584511(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00584511 MOV ECX,EAX */
    c->eip = 0x584511u; recomp_jump(c, 0x584513u); return;
}

void fn_00584513(X86 *RECOMP_CTX c) {
    {   /* 00584513 CALL 0x65a290 */
        c->r[4] -= 4; wr32(c->r[4], 0x584518u);
        recomp_call(c, 0x65a290u);
    }
    c->eip = 0x584513u; recomp_jump(c, 0x584518u); return;
}

void fn_00584518(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00584518 MOV ESI,EAX */
    c->eip = 0x584518u; recomp_jump(c, 0x58451au); return;
}

void fn_0058451a(X86 *RECOMP_CTX c) {
    c->eip = 0x58451au; recomp_jump(c, 0x58451eu); return;  /* 0058451a JMP 0x58451e */
}

void fn_0058451c(X86 *RECOMP_CTX c) {
    {   /* 0058451c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x58451cu; recomp_jump(c, 0x58451eu); return;
}

void fn_0058451e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0058451e MOV EAX,dword ptr [ESI] */
    c->eip = 0x58451eu; recomp_jump(c, 0x584520u); return;
}

void fn_00584520(X86 *RECOMP_CTX c) {
    {   /* 00584520 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x584520u; recomp_jump(c, 0x584521u); return;
}

void fn_00584521(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00584521 MOV ECX,ESI */
    c->eip = 0x584521u; recomp_jump(c, 0x584523u); return;
}

void fn_00584523(X86 *RECOMP_CTX c) {
    {   /* 00584523 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x584526u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x584523u; recomp_jump(c, 0x584526u); return;
}

void fn_00584526(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00584526 MOV EDI,EAX */
    c->eip = 0x584526u; recomp_jump(c, 0x584528u); return;
}

void fn_00584528(X86 *RECOMP_CTX c) {
    {   /* 00584528 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x584528u; recomp_jump(c, 0x58452au); return;
}

void fn_0058452a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x58452au; recomp_jump(c, 0x584533u); return; }  /* 0058452a JNE 0x584533 */
    c->eip = 0x58452au; recomp_jump(c, 0x58452cu); return;
}

void fn_0058452c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0058452c MOV EAX,dword ptr [ESI] */
    c->eip = 0x58452cu; recomp_jump(c, 0x58452eu); return;
}

void fn_0058452e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0058452e MOV ECX,ESI */
    c->eip = 0x58452eu; recomp_jump(c, 0x584530u); return;
}

void fn_00584530(X86 *RECOMP_CTX c) {
    {   /* 00584530 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x584533u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x584530u; recomp_jump(c, 0x584533u); return;
}

void fn_00584533(X86 *RECOMP_CTX c) {
    {   /* 00584533 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x584533u; recomp_jump(c, 0x584534u); return;
}

void fn_00584534(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00584534 MOV EAX,EDI */
    c->eip = 0x584534u; recomp_jump(c, 0x584536u); return;
}

void fn_00584536(X86 *RECOMP_CTX c) {
    {   /* 00584536 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x584536u; recomp_jump(c, 0x584537u); return;
}

void fn_00584537(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00584537 RET */
}

void fn_00584538(X86 *RECOMP_CTX c) {
    {   /* 00584538 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x584538u; recomp_jump(c, 0x58453au); return;
}

void fn_0058453a(X86 *RECOMP_CTX c) {
    {   /* 0058453a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58453au; recomp_jump(c, 0x58453bu); return;
}

void fn_0058453b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0058453b MOV EDI,ECX */
    c->eip = 0x58453bu; recomp_jump(c, 0x58453du); return;
}

void fn_0058453d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x58453du; recomp_jump(c, 0x584543u); return; }  /* 0058453d JE 0x584543 */
    c->eip = 0x58453du; recomp_jump(c, 0x58453fu); return;
}

void fn_0058453f(X86 *RECOMP_CTX c) {
    {   /* 0058453f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x58453fu; recomp_jump(c, 0x584541u); return;
}

void fn_00584541(X86 *RECOMP_CTX c) {
    {   /* 00584541 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x584541u; recomp_jump(c, 0x584542u); return;
}

void fn_00584542(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00584542 RET */
}

void fn_00584543(X86 *RECOMP_CTX c) {
    {   /* 00584543 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x584543u; recomp_jump(c, 0x584544u); return;
}

void fn_00584544(X86 *RECOMP_CTX c) {
    {   /* 00584544 PUSH 0x1b4 */
        uint32_t v_ = 0x1b4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x584544u; recomp_jump(c, 0x584549u); return;
}

void fn_00584549(X86 *RECOMP_CTX c) {
    {   /* 00584549 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x58454eu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x584549u; recomp_jump(c, 0x58454eu); return;
}

void fn_0058454e(X86 *RECOMP_CTX c) {
    {   /* 0058454e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x58454eu; recomp_jump(c, 0x584550u); return;
}

void fn_00584550(X86 *RECOMP_CTX c) {
    {   /* 00584550 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x584550u; recomp_jump(c, 0x584551u); return;
}

void fn_00584551(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x584551u; recomp_jump(c, 0x58455eu); return; }  /* 00584551 JE 0x58455e */
    c->eip = 0x584551u; recomp_jump(c, 0x584553u); return;
}

void fn_00584553(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00584553 MOV ECX,EAX */
    c->eip = 0x584553u; recomp_jump(c, 0x584555u); return;
}

void fn_00584555(X86 *RECOMP_CTX c) {
    {   /* 00584555 CALL 0x65b650 */
        c->r[4] -= 4; wr32(c->r[4], 0x58455au);
        recomp_call(c, 0x65b650u);
    }
    c->eip = 0x584555u; recomp_jump(c, 0x58455au); return;
}

void fn_0058455a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0058455a MOV ESI,EAX */
    c->eip = 0x58455au; recomp_jump(c, 0x58455cu); return;
}

void fn_0058455c(X86 *RECOMP_CTX c) {
    c->eip = 0x58455cu; recomp_jump(c, 0x584560u); return;  /* 0058455c JMP 0x584560 */
}

void fn_0058455e(X86 *RECOMP_CTX c) {
    {   /* 0058455e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x58455eu; recomp_jump(c, 0x584560u); return;
}

void fn_00584560(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00584560 MOV EAX,dword ptr [ESI] */
    c->eip = 0x584560u; recomp_jump(c, 0x584562u); return;
}

void fn_00584562(X86 *RECOMP_CTX c) {
    {   /* 00584562 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x584562u; recomp_jump(c, 0x584563u); return;
}

void fn_00584563(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00584563 MOV ECX,ESI */
    c->eip = 0x584563u; recomp_jump(c, 0x584565u); return;
}

void fn_00584565(X86 *RECOMP_CTX c) {
    {   /* 00584565 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x584568u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x584565u; recomp_jump(c, 0x584568u); return;
}

void fn_00584568(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00584568 MOV EDI,EAX */
    c->eip = 0x584568u; recomp_jump(c, 0x58456au); return;
}

void fn_0058456a(X86 *RECOMP_CTX c) {
    {   /* 0058456a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x58456au; recomp_jump(c, 0x58456cu); return;
}

void fn_0058456c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x58456cu; recomp_jump(c, 0x584575u); return; }  /* 0058456c JNE 0x584575 */
    c->eip = 0x58456cu; recomp_jump(c, 0x58456eu); return;
}

void fn_0058456e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0058456e MOV EAX,dword ptr [ESI] */
    c->eip = 0x58456eu; recomp_jump(c, 0x584570u); return;
}

void fn_00584570(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00584570 MOV ECX,ESI */
    c->eip = 0x584570u; recomp_jump(c, 0x584572u); return;
}

void fn_00584572(X86 *RECOMP_CTX c) {
    {   /* 00584572 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x584575u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x584572u; recomp_jump(c, 0x584575u); return;
}

void fn_00584575(X86 *RECOMP_CTX c) {
    {   /* 00584575 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x584575u; recomp_jump(c, 0x584576u); return;
}

void fn_00584576(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00584576 MOV EAX,EDI */
    c->eip = 0x584576u; recomp_jump(c, 0x584578u); return;
}

void fn_00584578(X86 *RECOMP_CTX c) {
    {   /* 00584578 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x584578u; recomp_jump(c, 0x584579u); return;
}

void fn_00584579(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00584579 RET */
}

void fn_0058457a(X86 *RECOMP_CTX c) {
    {   /* 0058457a TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x58457au; recomp_jump(c, 0x58457cu); return;
}

void fn_0058457c(X86 *RECOMP_CTX c) {
    {   /* 0058457c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58457cu; recomp_jump(c, 0x58457du); return;
}

void fn_0058457d(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0058457d MOV EDI,ECX */
    c->eip = 0x58457du; recomp_jump(c, 0x58457fu); return;
}

void fn_0058457f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x58457fu; recomp_jump(c, 0x584585u); return; }  /* 0058457f JE 0x584585 */
    c->eip = 0x58457fu; recomp_jump(c, 0x584581u); return;
}

void fn_00584581(X86 *RECOMP_CTX c) {
    {   /* 00584581 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x584581u; recomp_jump(c, 0x584583u); return;
}

void fn_00584583(X86 *RECOMP_CTX c) {
    {   /* 00584583 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x584583u; recomp_jump(c, 0x584584u); return;
}

void fn_00584584(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00584584 RET */
}

void fn_00584585(X86 *RECOMP_CTX c) {
    {   /* 00584585 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x584585u; recomp_jump(c, 0x584586u); return;
}

void fn_00584586(X86 *RECOMP_CTX c) {
    {   /* 00584586 PUSH 0x224 */
        uint32_t v_ = 0x224u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x584586u; recomp_jump(c, 0x58458bu); return;
}

void fn_0058458b(X86 *RECOMP_CTX c) {
    {   /* 0058458b CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x584590u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x58458bu; recomp_jump(c, 0x584590u); return;
}

void fn_00584590(X86 *RECOMP_CTX c) {
    {   /* 00584590 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x584590u; recomp_jump(c, 0x584592u); return;
}

void fn_00584592(X86 *RECOMP_CTX c) {
    {   /* 00584592 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x584592u; recomp_jump(c, 0x584593u); return;
}

void fn_00584593(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x584593u; recomp_jump(c, 0x5845a0u); return; }  /* 00584593 JE 0x5845a0 */
    c->eip = 0x584593u; recomp_jump(c, 0x584595u); return;
}

void fn_00584595(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00584595 MOV ECX,EAX */
    c->eip = 0x584595u; recomp_jump(c, 0x584597u); return;
}

void fn_00584597(X86 *RECOMP_CTX c) {
    {   /* 00584597 CALL 0x65c8a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x58459cu);
        recomp_call(c, 0x65c8a0u);
    }
    c->eip = 0x584597u; recomp_jump(c, 0x58459cu); return;
}

void fn_0058459c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0058459c MOV ESI,EAX */
    c->eip = 0x58459cu; recomp_jump(c, 0x58459eu); return;
}

void fn_0058459e(X86 *RECOMP_CTX c) {
    c->eip = 0x58459eu; recomp_jump(c, 0x5845a2u); return;  /* 0058459e JMP 0x5845a2 */
}

void fn_005845a0(X86 *RECOMP_CTX c) {
    {   /* 005845a0 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5845a0u; recomp_jump(c, 0x5845a2u); return;
}

void fn_005845a2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005845a2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5845a2u; recomp_jump(c, 0x5845a4u); return;
}

void fn_005845a4(X86 *RECOMP_CTX c) {
    {   /* 005845a4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5845a4u; recomp_jump(c, 0x5845a5u); return;
}

void fn_005845a5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005845a5 MOV ECX,ESI */
    c->eip = 0x5845a5u; recomp_jump(c, 0x5845a7u); return;
}

void fn_005845a7(X86 *RECOMP_CTX c) {
    {   /* 005845a7 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x5845aau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5845a7u; recomp_jump(c, 0x5845aau); return;
}

void fn_005845aa(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 005845aa MOV EDI,EAX */
    c->eip = 0x5845aau; recomp_jump(c, 0x5845acu); return;
}

void fn_005845ac(X86 *RECOMP_CTX c) {
    {   /* 005845ac TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5845acu; recomp_jump(c, 0x5845aeu); return;
}

void fn_005845ae(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5845aeu; recomp_jump(c, 0x5845b7u); return; }  /* 005845ae JNE 0x5845b7 */
    c->eip = 0x5845aeu; recomp_jump(c, 0x5845b0u); return;
}

void fn_005845b0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005845b0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5845b0u; recomp_jump(c, 0x5845b2u); return;
}

void fn_005845b2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005845b2 MOV ECX,ESI */
    c->eip = 0x5845b2u; recomp_jump(c, 0x5845b4u); return;
}

void fn_005845b4(X86 *RECOMP_CTX c) {
    {   /* 005845b4 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5845b7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5845b4u; recomp_jump(c, 0x5845b7u); return;
}

void fn_005845b7(X86 *RECOMP_CTX c) {
    {   /* 005845b7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5845b7u; recomp_jump(c, 0x5845b8u); return;
}

void fn_005845b8(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 005845b8 MOV EAX,EDI */
    c->eip = 0x5845b8u; recomp_jump(c, 0x5845bau); return;
}

void fn_005845ba(X86 *RECOMP_CTX c) {
    {   /* 005845ba POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5845bau; recomp_jump(c, 0x5845bbu); return;
}

void fn_005845bb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005845bb RET */
}

void fn_005845bc(X86 *RECOMP_CTX c) {
    {   /* 005845bc TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5845bcu; recomp_jump(c, 0x5845beu); return;
}

void fn_005845be(X86 *RECOMP_CTX c) {
    {   /* 005845be PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5845beu; recomp_jump(c, 0x5845bfu); return;
}

void fn_005845bf(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 005845bf MOV EDI,ECX */
    c->eip = 0x5845bfu; recomp_jump(c, 0x5845c1u); return;
}

void fn_005845c1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5845c1u; recomp_jump(c, 0x5845c7u); return; }  /* 005845c1 JE 0x5845c7 */
    c->eip = 0x5845c1u; recomp_jump(c, 0x5845c3u); return;
}

void fn_005845c3(X86 *RECOMP_CTX c) {
    {   /* 005845c3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5845c3u; recomp_jump(c, 0x5845c5u); return;
}

void fn_005845c5(X86 *RECOMP_CTX c) {
    {   /* 005845c5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5845c5u; recomp_jump(c, 0x5845c6u); return;
}

void fn_005845c6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005845c6 RET */
}

void fn_005845c7(X86 *RECOMP_CTX c) {
    {   /* 005845c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5845c7u; recomp_jump(c, 0x5845c8u); return;
}

void fn_005845c8(X86 *RECOMP_CTX c) {
    {   /* 005845c8 PUSH 0x9c */
        uint32_t v_ = 0x9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5845c8u; recomp_jump(c, 0x5845cdu); return;
}

void fn_005845cd(X86 *RECOMP_CTX c) {
    {   /* 005845cd CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5845d2u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x5845cdu; recomp_jump(c, 0x5845d2u); return;
}

void fn_005845d2(X86 *RECOMP_CTX c) {
    {   /* 005845d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5845d2u; recomp_jump(c, 0x5845d4u); return;
}

void fn_005845d4(X86 *RECOMP_CTX c) {
    {   /* 005845d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x5845d4u; recomp_jump(c, 0x5845d5u); return;
}

void fn_005845d5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5845d5u; recomp_jump(c, 0x5845e2u); return; }  /* 005845d5 JE 0x5845e2 */
    c->eip = 0x5845d5u; recomp_jump(c, 0x5845d7u); return;
}

void fn_005845d7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 005845d7 MOV ECX,EAX */
    c->eip = 0x5845d7u; recomp_jump(c, 0x5845d9u); return;
}

void fn_005845d9(X86 *RECOMP_CTX c) {
    {   /* 005845d9 CALL 0x65ce10 */
        c->r[4] -= 4; wr32(c->r[4], 0x5845deu);
        recomp_call(c, 0x65ce10u);
    }
    c->eip = 0x5845d9u; recomp_jump(c, 0x5845deu); return;
}

void fn_005845de(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 005845de MOV ESI,EAX */
    c->eip = 0x5845deu; recomp_jump(c, 0x5845e0u); return;
}

void fn_005845e0(X86 *RECOMP_CTX c) {
    c->eip = 0x5845e0u; recomp_jump(c, 0x5845e4u); return;  /* 005845e0 JMP 0x5845e4 */
}

void fn_005845e2(X86 *RECOMP_CTX c) {
    {   /* 005845e2 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5845e2u; recomp_jump(c, 0x5845e4u); return;
}

void fn_005845e4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005845e4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5845e4u; recomp_jump(c, 0x5845e6u); return;
}

void fn_005845e6(X86 *RECOMP_CTX c) {
    {   /* 005845e6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5845e6u; recomp_jump(c, 0x5845e7u); return;
}

void fn_005845e7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005845e7 MOV ECX,ESI */
    c->eip = 0x5845e7u; recomp_jump(c, 0x5845e9u); return;
}

void fn_005845e9(X86 *RECOMP_CTX c) {
    {   /* 005845e9 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x5845ecu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5845e9u; recomp_jump(c, 0x5845ecu); return;
}

void fn_005845ec(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 005845ec MOV EDI,EAX */
    c->eip = 0x5845ecu; recomp_jump(c, 0x5845eeu); return;
}

void fn_005845ee(X86 *RECOMP_CTX c) {
    {   /* 005845ee TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5845eeu; recomp_jump(c, 0x5845f0u); return;
}

void fn_005845f0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5845f0u; recomp_jump(c, 0x5845f9u); return; }  /* 005845f0 JNE 0x5845f9 */
    c->eip = 0x5845f0u; recomp_jump(c, 0x5845f2u); return;
}

void fn_005845f2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005845f2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5845f2u; recomp_jump(c, 0x5845f4u); return;
}

void fn_005845f4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005845f4 MOV ECX,ESI */
    c->eip = 0x5845f4u; recomp_jump(c, 0x5845f6u); return;
}

void fn_005845f6(X86 *RECOMP_CTX c) {
    {   /* 005845f6 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5845f9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5845f6u; recomp_jump(c, 0x5845f9u); return;
}

void fn_005845f9(X86 *RECOMP_CTX c) {
    {   /* 005845f9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5845f9u; recomp_jump(c, 0x5845fau); return;
}

void fn_005845fa(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 005845fa MOV EAX,EDI */
    c->eip = 0x5845fau; recomp_jump(c, 0x5845fcu); return;
}

void fn_005845fc(X86 *RECOMP_CTX c) {
    {   /* 005845fc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5845fcu; recomp_jump(c, 0x5845fdu); return;
}

void fn_005845fd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005845fd RET */
}

void fn_005845fe(X86 *RECOMP_CTX c) {
    {   /* 005845fe TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5845feu; recomp_jump(c, 0x584600u); return;
}

void fn_00584600(X86 *RECOMP_CTX c) {
    {   /* 00584600 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x584600u; recomp_jump(c, 0x584601u); return;
}

void fn_00584601(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00584601 MOV EDI,ECX */
    c->eip = 0x584601u; recomp_jump(c, 0x584603u); return;
}

void fn_00584603(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x584603u; recomp_jump(c, 0x584609u); return; }  /* 00584603 JE 0x584609 */
    c->eip = 0x584603u; recomp_jump(c, 0x584605u); return;
}

void fn_00584605(X86 *RECOMP_CTX c) {
    {   /* 00584605 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x584605u; recomp_jump(c, 0x584607u); return;
}

void fn_00584607(X86 *RECOMP_CTX c) {
    {   /* 00584607 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x584607u; recomp_jump(c, 0x584608u); return;
}

void fn_00584608(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00584608 RET */
}

void fn_00584609(X86 *RECOMP_CTX c) {
    {   /* 00584609 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x584609u; recomp_jump(c, 0x58460au); return;
}

void fn_0058460a(X86 *RECOMP_CTX c) {
    {   /* 0058460a PUSH 0xa4 */
        uint32_t v_ = 0xa4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58460au; recomp_jump(c, 0x58460fu); return;
}

void fn_0058460f(X86 *RECOMP_CTX c) {
    {   /* 0058460f CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x584614u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x58460fu; recomp_jump(c, 0x584614u); return;
}

void fn_00584614(X86 *RECOMP_CTX c) {
    {   /* 00584614 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x584614u; recomp_jump(c, 0x584616u); return;
}

void fn_00584616(X86 *RECOMP_CTX c) {
    {   /* 00584616 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x584616u; recomp_jump(c, 0x584617u); return;
}

void fn_00584617(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x584617u; recomp_jump(c, 0x584624u); return; }  /* 00584617 JE 0x584624 */
    c->eip = 0x584617u; recomp_jump(c, 0x584619u); return;
}

void fn_00584619(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00584619 MOV ECX,EAX */
    c->eip = 0x584619u; recomp_jump(c, 0x58461bu); return;
}

void fn_0058461b(X86 *RECOMP_CTX c) {
    {   /* 0058461b CALL 0x65d140 */
        c->r[4] -= 4; wr32(c->r[4], 0x584620u);
        recomp_call(c, 0x65d140u);
    }
    c->eip = 0x58461bu; recomp_jump(c, 0x584620u); return;
}

void fn_00584620(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00584620 MOV ESI,EAX */
    c->eip = 0x584620u; recomp_jump(c, 0x584622u); return;
}

void fn_00584622(X86 *RECOMP_CTX c) {
    c->eip = 0x584622u; recomp_jump(c, 0x584626u); return;  /* 00584622 JMP 0x584626 */
}

void fn_00584624(X86 *RECOMP_CTX c) {
    {   /* 00584624 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x584624u; recomp_jump(c, 0x584626u); return;
}

void fn_00584626(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00584626 MOV EAX,dword ptr [ESI] */
    c->eip = 0x584626u; recomp_jump(c, 0x584628u); return;
}

void fn_00584628(X86 *RECOMP_CTX c) {
    {   /* 00584628 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x584628u; recomp_jump(c, 0x584629u); return;
}

void fn_00584629(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00584629 MOV ECX,ESI */
    c->eip = 0x584629u; recomp_jump(c, 0x58462bu); return;
}

void fn_0058462b(X86 *RECOMP_CTX c) {
    {   /* 0058462b CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x58462eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x58462bu; recomp_jump(c, 0x58462eu); return;
}

void fn_0058462e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0058462e MOV EDI,EAX */
    c->eip = 0x58462eu; recomp_jump(c, 0x584630u); return;
}

void fn_00584630(X86 *RECOMP_CTX c) {
    {   /* 00584630 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x584630u; recomp_jump(c, 0x584632u); return;
}

void fn_00584632(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x584632u; recomp_jump(c, 0x58463bu); return; }  /* 00584632 JNE 0x58463b */
    c->eip = 0x584632u; recomp_jump(c, 0x584634u); return;
}

void fn_00584634(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00584634 MOV EAX,dword ptr [ESI] */
    c->eip = 0x584634u; recomp_jump(c, 0x584636u); return;
}

void fn_00584636(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00584636 MOV ECX,ESI */
    c->eip = 0x584636u; recomp_jump(c, 0x584638u); return;
}

void fn_00584638(X86 *RECOMP_CTX c) {
    {   /* 00584638 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x58463bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x584638u; recomp_jump(c, 0x58463bu); return;
}

void fn_0058463b(X86 *RECOMP_CTX c) {
    {   /* 0058463b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x58463bu; recomp_jump(c, 0x58463cu); return;
}

void fn_0058463c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0058463c MOV EAX,EDI */
    c->eip = 0x58463cu; recomp_jump(c, 0x58463eu); return;
}

void fn_0058463e(X86 *RECOMP_CTX c) {
    {   /* 0058463e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x58463eu; recomp_jump(c, 0x58463fu); return;
}

void fn_0058463f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0058463f RET */
}

void fn_00584640(X86 *RECOMP_CTX c) {
    {   /* 00584640 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x584640u; recomp_jump(c, 0x584642u); return;
}

void fn_00584642(X86 *RECOMP_CTX c) {
    {   /* 00584642 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x584642u; recomp_jump(c, 0x584643u); return;
}

void fn_00584643(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00584643 MOV EDI,ECX */
    c->eip = 0x584643u; recomp_jump(c, 0x584645u); return;
}

void fn_00584645(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x584645u; recomp_jump(c, 0x58464bu); return; }  /* 00584645 JE 0x58464b */
    c->eip = 0x584645u; recomp_jump(c, 0x584647u); return;
}

void fn_00584647(X86 *RECOMP_CTX c) {
    {   /* 00584647 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x584647u; recomp_jump(c, 0x584649u); return;
}

void fn_00584649(X86 *RECOMP_CTX c) {
    {   /* 00584649 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x584649u; recomp_jump(c, 0x58464au); return;
}

void fn_0058464a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0058464a RET */
}

void fn_0058464b(X86 *RECOMP_CTX c) {
    {   /* 0058464b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58464bu; recomp_jump(c, 0x58464cu); return;
}

void fn_0058464c(X86 *RECOMP_CTX c) {
    {   /* 0058464c PUSH 0x1dc */
        uint32_t v_ = 0x1dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58464cu; recomp_jump(c, 0x584651u); return;
}

void fn_00584651(X86 *RECOMP_CTX c) {
    {   /* 00584651 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x584656u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x584651u; recomp_jump(c, 0x584656u); return;
}

void fn_00584656(X86 *RECOMP_CTX c) {
    {   /* 00584656 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x584656u; recomp_jump(c, 0x584658u); return;
}

void fn_00584658(X86 *RECOMP_CTX c) {
    {   /* 00584658 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x584658u; recomp_jump(c, 0x584659u); return;
}

void fn_00584659(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x584659u; recomp_jump(c, 0x584666u); return; }  /* 00584659 JE 0x584666 */
    c->eip = 0x584659u; recomp_jump(c, 0x58465bu); return;
}

void fn_0058465b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0058465b MOV ECX,EAX */
    c->eip = 0x58465bu; recomp_jump(c, 0x58465du); return;
}

void fn_0058465d(X86 *RECOMP_CTX c) {
    {   /* 0058465d CALL 0x65dbf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x584662u);
        recomp_call(c, 0x65dbf0u);
    }
    c->eip = 0x58465du; recomp_jump(c, 0x584662u); return;
}

void fn_00584662(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00584662 MOV ESI,EAX */
    c->eip = 0x584662u; recomp_jump(c, 0x584664u); return;
}

void fn_00584664(X86 *RECOMP_CTX c) {
    c->eip = 0x584664u; recomp_jump(c, 0x584668u); return;  /* 00584664 JMP 0x584668 */
}

void fn_00584666(X86 *RECOMP_CTX c) {
    {   /* 00584666 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x584666u; recomp_jump(c, 0x584668u); return;
}

void fn_00584668(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00584668 MOV EAX,dword ptr [ESI] */
    c->eip = 0x584668u; recomp_jump(c, 0x58466au); return;
}

void fn_0058466a(X86 *RECOMP_CTX c) {
    {   /* 0058466a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58466au; recomp_jump(c, 0x58466bu); return;
}

void fn_0058466b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0058466b MOV ECX,ESI */
    c->eip = 0x58466bu; recomp_jump(c, 0x58466du); return;
}

void fn_0058466d(X86 *RECOMP_CTX c) {
    {   /* 0058466d CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x584670u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x58466du; recomp_jump(c, 0x584670u); return;
}

void fn_00584670(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00584670 MOV EDI,EAX */
    c->eip = 0x584670u; recomp_jump(c, 0x584672u); return;
}

void fn_00584672(X86 *RECOMP_CTX c) {
    {   /* 00584672 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x584672u; recomp_jump(c, 0x584674u); return;
}

void fn_00584674(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x584674u; recomp_jump(c, 0x58467du); return; }  /* 00584674 JNE 0x58467d */
    c->eip = 0x584674u; recomp_jump(c, 0x584676u); return;
}

void fn_00584676(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00584676 MOV EAX,dword ptr [ESI] */
    c->eip = 0x584676u; recomp_jump(c, 0x584678u); return;
}

void fn_00584678(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00584678 MOV ECX,ESI */
    c->eip = 0x584678u; recomp_jump(c, 0x58467au); return;
}

void fn_0058467a(X86 *RECOMP_CTX c) {
    {   /* 0058467a CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x58467du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x58467au; recomp_jump(c, 0x58467du); return;
}

void fn_0058467d(X86 *RECOMP_CTX c) {
    {   /* 0058467d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x58467du; recomp_jump(c, 0x58467eu); return;
}

void fn_0058467e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0058467e MOV EAX,EDI */
    c->eip = 0x58467eu; recomp_jump(c, 0x584680u); return;
}

void fn_00584680(X86 *RECOMP_CTX c) {
    {   /* 00584680 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x584680u; recomp_jump(c, 0x584681u); return;
}

void fn_00584681(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00584681 RET */
}

void fn_00584682(X86 *RECOMP_CTX c) {
    {   /* 00584682 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x584682u; recomp_jump(c, 0x584684u); return;
}

void fn_00584684(X86 *RECOMP_CTX c) {
    {   /* 00584684 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x584684u; recomp_jump(c, 0x584685u); return;
}

void fn_00584685(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00584685 MOV EDI,ECX */
    c->eip = 0x584685u; recomp_jump(c, 0x584687u); return;
}

void fn_00584687(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x584687u; recomp_jump(c, 0x58468du); return; }  /* 00584687 JE 0x58468d */
    c->eip = 0x584687u; recomp_jump(c, 0x584689u); return;
}

void fn_00584689(X86 *RECOMP_CTX c) {
    {   /* 00584689 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x584689u; recomp_jump(c, 0x58468bu); return;
}

void fn_0058468b(X86 *RECOMP_CTX c) {
    {   /* 0058468b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x58468bu; recomp_jump(c, 0x58468cu); return;
}

void fn_0058468c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0058468c RET */
}

void fn_0058468d(X86 *RECOMP_CTX c) {
    {   /* 0058468d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58468du; recomp_jump(c, 0x58468eu); return;
}

void fn_0058468e(X86 *RECOMP_CTX c) {
    {   /* 0058468e PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58468eu; recomp_jump(c, 0x584690u); return;
}

void fn_00584690(X86 *RECOMP_CTX c) {
    {   /* 00584690 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x584695u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x584690u; recomp_jump(c, 0x584695u); return;
}

void fn_00584695(X86 *RECOMP_CTX c) {
    {   /* 00584695 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x584695u; recomp_jump(c, 0x584697u); return;
}

void fn_00584697(X86 *RECOMP_CTX c) {
    {   /* 00584697 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x584697u; recomp_jump(c, 0x584698u); return;
}

void fn_00584698(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x584698u; recomp_jump(c, 0x5846a5u); return; }  /* 00584698 JE 0x5846a5 */
    c->eip = 0x584698u; recomp_jump(c, 0x58469au); return;
}

void fn_0058469a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0058469a MOV ECX,EAX */
    c->eip = 0x58469au; recomp_jump(c, 0x58469cu); return;
}

void fn_0058469c(X86 *RECOMP_CTX c) {
    {   /* 0058469c CALL 0x65e0e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5846a1u);
        recomp_call(c, 0x65e0e0u);
    }
    c->eip = 0x58469cu; recomp_jump(c, 0x5846a1u); return;
}

void fn_005846a1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 005846a1 MOV ESI,EAX */
    c->eip = 0x5846a1u; recomp_jump(c, 0x5846a3u); return;
}

void fn_005846a3(X86 *RECOMP_CTX c) {
    c->eip = 0x5846a3u; recomp_jump(c, 0x5846a7u); return;  /* 005846a3 JMP 0x5846a7 */
}

void fn_005846a5(X86 *RECOMP_CTX c) {
    {   /* 005846a5 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5846a5u; recomp_jump(c, 0x5846a7u); return;
}

void fn_005846a7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005846a7 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5846a7u; recomp_jump(c, 0x5846a9u); return;
}

void fn_005846a9(X86 *RECOMP_CTX c) {
    {   /* 005846a9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5846a9u; recomp_jump(c, 0x5846aau); return;
}

void fn_005846aa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005846aa MOV ECX,ESI */
    c->eip = 0x5846aau; recomp_jump(c, 0x5846acu); return;
}

void fn_005846ac(X86 *RECOMP_CTX c) {
    {   /* 005846ac CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x5846afu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5846acu; recomp_jump(c, 0x5846afu); return;
}

void fn_005846af(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 005846af MOV EDI,EAX */
    c->eip = 0x5846afu; recomp_jump(c, 0x5846b1u); return;
}

void fn_005846b1(X86 *RECOMP_CTX c) {
    {   /* 005846b1 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5846b1u; recomp_jump(c, 0x5846b3u); return;
}

void fn_005846b3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5846b3u; recomp_jump(c, 0x5846bcu); return; }  /* 005846b3 JNE 0x5846bc */
    c->eip = 0x5846b3u; recomp_jump(c, 0x5846b5u); return;
}

void fn_005846b5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005846b5 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5846b5u; recomp_jump(c, 0x5846b7u); return;
}

void fn_005846b7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005846b7 MOV ECX,ESI */
    c->eip = 0x5846b7u; recomp_jump(c, 0x5846b9u); return;
}

void fn_005846b9(X86 *RECOMP_CTX c) {
    {   /* 005846b9 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5846bcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5846b9u; recomp_jump(c, 0x5846bcu); return;
}

void fn_005846bc(X86 *RECOMP_CTX c) {
    {   /* 005846bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5846bcu; recomp_jump(c, 0x5846bdu); return;
}

void fn_005846bd(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 005846bd MOV EAX,EDI */
    c->eip = 0x5846bdu; recomp_jump(c, 0x5846bfu); return;
}

void fn_005846bf(X86 *RECOMP_CTX c) {
    {   /* 005846bf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5846bfu; recomp_jump(c, 0x5846c0u); return;
}

void fn_005846c0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005846c0 RET */
}

void fn_0058df40(X86 *RECOMP_CTX c) {
    {   /* 0058df40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58df40u; recomp_jump(c, 0x58df41u); return;
}

void fn_0058df41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0058df41 MOV EBP,ESP */
    c->eip = 0x58df41u; recomp_jump(c, 0x58df43u); return;
}

void fn_0058df43(X86 *RECOMP_CTX c) {
    {   /* 0058df43 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58df43u; recomp_jump(c, 0x58df44u); return;
}

void fn_0058df44(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0058df44 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x58df44u; recomp_jump(c, 0x58df47u); return;
}

void fn_0058df47(X86 *RECOMP_CTX c) {
    {   /* 0058df47 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x58df47u; recomp_jump(c, 0x58df49u); return;
}

void fn_0058df49(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x58df49u; recomp_jump(c, 0x58df52u); return; }  /* 0058df49 JNE 0x58df52 */
    c->eip = 0x58df49u; recomp_jump(c, 0x58df4bu); return;
}

void fn_0058df4b(X86 *RECOMP_CTX c) {
    {   /* 0058df4b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x58df4bu; recomp_jump(c, 0x58df4du); return;
}

void fn_0058df4d(X86 *RECOMP_CTX c) {
    {   /* 0058df4d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x58df4du; recomp_jump(c, 0x58df4eu); return;
}

void fn_0058df4e(X86 *RECOMP_CTX c) {
    {   /* 0058df4e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x58df4eu; recomp_jump(c, 0x58df4fu); return;
}

void fn_0058df4f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0058df4f RET 0x10 */
}

void fn_0058df52(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 0058df52 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x58df52u; recomp_jump(c, 0x58df55u); return;
}

void fn_0058df55(X86 *RECOMP_CTX c) {
    {   /* 0058df55 CMP EDX,0x1c */
        uint32_t a_ = c->r[2], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x58df55u; recomp_jump(c, 0x58df58u); return;
}

void fn_0058df58(X86 *RECOMP_CTX c) {
    {   /* 0058df58 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58df58u; recomp_jump(c, 0x58df59u); return;
}

void fn_0058df59(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0058df59 MOV EAX,0x1 */
    c->eip = 0x58df59u; recomp_jump(c, 0x58df5eu); return;
}

void fn_0058df5e(X86 *RECOMP_CTX c) {
    {   /* 0058df5e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58df5eu; recomp_jump(c, 0x58df5fu); return;
}

void fn_0058df5f(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0058df5f MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x58df5fu; recomp_jump(c, 0x58df62u); return;
}

void fn_0058df62(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 0058df62 MOV BL,AL */
    c->eip = 0x58df62u; recomp_jump(c, 0x58df64u); return;
}

void fn_0058df64(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x58df64u; recomp_jump(c, 0x58e058u); return; }  /* 0058df64 JA 0x58e058 */
    c->eip = 0x58df64u; recomp_jump(c, 0x58df6au); return;
}

void fn_0058df6a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x58df6au; recomp_jump(c, 0x58dfe7u); return; }  /* 0058df6a JE 0x58dfe7 */
    c->eip = 0x58df6au; recomp_jump(c, 0x58df6cu); return;
}

void fn_0058df6c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[2] + 0xfffffffeu);  /* 0058df6c LEA ECX,dword ptr [EDX + -0x2] */
    c->eip = 0x58df6cu; recomp_jump(c, 0x58df6fu); return;
}

void fn_0058df6f(X86 *RECOMP_CTX c) {
    {   /* 0058df6f CMP ECX,0x6 */
        uint32_t a_ = c->r[1], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x58df6fu; recomp_jump(c, 0x58df72u); return;
}

void fn_0058df72(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x58df72u; recomp_jump(c, 0x58e0f3u); return; }  /* 0058df72 JA 0x58e0f3 */
    c->eip = 0x58df72u; recomp_jump(c, 0x58df78u); return;
}

void fn_0058df78(X86 *RECOMP_CTX c) {
    {   /* 0058df78 JMP dword ptr [ECX*0x4 + 0x58e148] */
        uint32_t t_ = rd32((c->r[1] * 4u + 0x58e148u));
        switch (t_) {
        case 0x58df7fu: recomp_jump(c,0x0058df7fu); return;
        case 0x58dfabu: recomp_jump(c,0x0058dfabu); return;
        case 0x58dfb9u: recomp_jump(c,0x0058dfb9u); return;
        case 0x58dfc6u: recomp_jump(c,0x0058dfc6u); return;
        case 0x58dfd8u: recomp_jump(c,0x0058dfd8u); return;
        case 0x58e075u: recomp_jump(c,0x0058e075u); return;
        case 0x58e086u: recomp_jump(c,0x0058e086u); return;
        case 0x58e08bu: recomp_jump(c,0x0058e08bu); return;
        case 0x58e0aau: recomp_jump(c,0x0058e0aau); return;
        case 0x58e0f3u: recomp_jump(c,0x0058e0f3u); return;
        case 0x58e13fu: recomp_jump(c,0x0058e13fu); return;
        default: c->eip = 0x58df78u; recomp_jump(c, t_); return;
        }
    }
}

void fn_0058df7f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 0058df7f MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x58df7fu; recomp_jump(c, 0x58df82u); return;
}

void fn_0058df82(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x9eb078u);  /* 0058df82 MOV ESI,dword ptr [0x9eb078] */
    c->eip = 0x58df82u; recomp_jump(c, 0x58df88u); return;
}

void fn_0058df88(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)((uint16_t)c->r[1]);  /* 0058df88 MOVZX EDX,CX */
    c->eip = 0x58df88u; recomp_jump(c, 0x58df8bu); return;
}

void fn_0058df8b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[2]));  /* 0058df8b MOV dword ptr [ESI + 0x30],EDX */
    c->eip = 0x58df8bu; recomp_jump(c, 0x58df8eu); return;
}

void fn_0058df8e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x9eb078u);  /* 0058df8e MOV EDX,dword ptr [0x9eb078] */
    c->eip = 0x58df8eu; recomp_jump(c, 0x58df94u); return;
}

void fn_0058df94(X86 *RECOMP_CTX c) {
    c->r[1] = shr32_f(c, c->r[1], 0x10u);  /* 0058df94 SHR ECX,0x10 */
    c->eip = 0x58df94u; recomp_jump(c, 0x58df97u); return;
}

void fn_0058df97(X86 *RECOMP_CTX c) {
    {   /* 0058df97 CMP EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x58df97u; recomp_jump(c, 0x58df9au); return;
}

void fn_0058df9a(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x34u), (uint32_t)(c->r[1]));  /* 0058df9a MOV dword ptr [EDX + 0x34],ECX */
    c->eip = 0x58df9au; recomp_jump(c, 0x58df9du); return;
}

void fn_0058df9d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x58df9du; recomp_jump(c, 0x58e0f3u); return; }  /* 0058df9d JE 0x58e0f3 */
    c->eip = 0x58df9du; recomp_jump(c, 0x58dfa3u); return;
}

void fn_0058dfa3(X86 *RECOMP_CTX c) {
    {   /* 0058dfa3 CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x58dfa3u; recomp_jump(c, 0x58dfa5u); return;
}

void fn_0058dfa5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x58dfa5u; recomp_jump(c, 0x58e0f3u); return; }  /* 0058dfa5 JE 0x58e0f3 */
    c->eip = 0x58dfa5u; recomp_jump(c, 0x58dfabu); return;
}

void fn_0058dfab(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9eb078u);  /* 0058dfab MOV ECX,dword ptr [0x9eb078] */
    c->eip = 0x58dfabu; recomp_jump(c, 0x58dfb1u); return;
}

void fn_0058dfb1(X86 *RECOMP_CTX c) {
    wr8((c->r[1] + 0x39u), (uint8_t)((uint8_t)c->r[0]));  /* 0058dfb1 MOV byte ptr [ECX + 0x39],AL */
    c->eip = 0x58dfb1u; recomp_jump(c, 0x58dfb4u); return;
}

void fn_0058dfb4(X86 *RECOMP_CTX c) {
    c->eip = 0x58dfb4u; recomp_jump(c, 0x58e0f3u); return;  /* 0058dfb4 JMP 0x58e0f3 */
}

void fn_0058dfb9(X86 *RECOMP_CTX c) {
    {   /* 0058dfb9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58dfb9u; recomp_jump(c, 0x58dfbbu); return;
}

void fn_0058dfbb(X86 *RECOMP_CTX c) {
    {   /* 0058dfbb CALL dword ptr [0x87f838] */
        uint32_t t_ = rd32(0x87f838u);
        c->r[4] -= 4; wr32(c->r[4], 0x58dfc1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x58dfbbu; recomp_jump(c, 0x58dfc1u); return;
}

void fn_0058dfc1(X86 *RECOMP_CTX c) {
    c->eip = 0x58dfc1u; recomp_jump(c, 0x58e0f5u); return;  /* 0058dfc1 JMP 0x58e0f5 */
}

void fn_0058dfc6(X86 *RECOMP_CTX c) {
    {   /* 0058dfc6 CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x58dfc6u; recomp_jump(c, 0x58dfc8u); return;
}

void fn_0058dfc8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9eb078u);  /* 0058dfc8 MOV EAX,dword ptr [0x9eb078] */
    c->eip = 0x58dfc8u; recomp_jump(c, 0x58dfcdu); return;
}

void fn_0058dfcd(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0058dfcd SETE DL */
    c->eip = 0x58dfcdu; recomp_jump(c, 0x58dfd0u); return;
}

void fn_0058dfd0(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x39u), (uint8_t)((uint8_t)c->r[2]));  /* 0058dfd0 MOV byte ptr [EAX + 0x39],DL */
    c->eip = 0x58dfd0u; recomp_jump(c, 0x58dfd3u); return;
}

void fn_0058dfd3(X86 *RECOMP_CTX c) {
    c->eip = 0x58dfd3u; recomp_jump(c, 0x58e0f3u); return;  /* 0058dfd3 JMP 0x58e0f3 */
}

void fn_0058dfd8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x9eb078u);  /* 0058dfd8 MOV EDX,dword ptr [0x9eb078] */
    c->eip = 0x58dfd8u; recomp_jump(c, 0x58dfdeu); return;
}

void fn_0058dfde(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x39u), (uint8_t)(0x0u));  /* 0058dfde MOV byte ptr [EDX + 0x39],0x0 */
    c->eip = 0x58dfdeu; recomp_jump(c, 0x58dfe2u); return;
}

void fn_0058dfe2(X86 *RECOMP_CTX c) {
    c->eip = 0x58dfe2u; recomp_jump(c, 0x58e0f3u); return;  /* 0058dfe2 JMP 0x58e0f3 */
}

void fn_0058dfe7(X86 *RECOMP_CTX c) {
    {   /* 0058dfe7 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x58dfe7u; recomp_jump(c, 0x58dfe9u); return;
}

void fn_0058dfe9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x58dfe9u; recomp_jump(c, 0x58e021u); return; }  /* 0058dfe9 JE 0x58e021 */
    c->eip = 0x58dfe9u; recomp_jump(c, 0x58dfebu); return;
}

void fn_0058dfeb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9eb078u);  /* 0058dfeb MOV ECX,dword ptr [0x9eb078] */
    c->eip = 0x58dfebu; recomp_jump(c, 0x58dff1u); return;
}

void fn_0058dff1(X86 *RECOMP_CTX c) {
    wr8((c->r[1] + 0x39u), (uint8_t)((uint8_t)c->r[0]));  /* 0058dff1 MOV byte ptr [ECX + 0x39],AL */
    c->eip = 0x58dff1u; recomp_jump(c, 0x58dff4u); return;
}

void fn_0058dff4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x9eb078u);  /* 0058dff4 MOV EDX,dword ptr [0x9eb078] */
    c->eip = 0x58dff4u; recomp_jump(c, 0x58dffau); return;
}

void fn_0058dffa(X86 *RECOMP_CTX c) {
    {   /* 0058dffa CMP byte ptr [EDX + 0x38],0x0 */
        uint32_t ad_ = (c->r[2] + 0x38u);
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
    c->eip = 0x58dffau; recomp_jump(c, 0x58dffeu); return;
}

void fn_0058dffe(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x58dffeu; recomp_jump(c, 0x58e0f3u); return; }  /* 0058dffe JE 0x58e0f3 */
    c->eip = 0x58dffeu; recomp_jump(c, 0x58e004u); return;
}

void fn_0058e004(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 0058e004 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x58e004u; recomp_jump(c, 0x58e00au); return;
}

void fn_0058e00a(X86 *RECOMP_CTX c) {
    {   /* 0058e00a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58e00au; recomp_jump(c, 0x58e00cu); return;
}

void fn_0058e00c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0x13u);  /* 0058e00c LEA EDX,dword ptr [EBP + 0x13] */
    c->eip = 0x58e00cu; recomp_jump(c, 0x58e00fu); return;
}

void fn_0058e00f(X86 *RECOMP_CTX c) {
    {   /* 0058e00f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58e00fu; recomp_jump(c, 0x58e010u); return;
}

void fn_0058e010(X86 *RECOMP_CTX c) {
    {   /* 0058e010 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58e010u; recomp_jump(c, 0x58e012u); return;
}

void fn_0058e012(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x13u), (uint8_t)((uint8_t)c->r[0]));  /* 0058e012 MOV byte ptr [EBP + 0x13],AL */
    c->eip = 0x58e012u; recomp_jump(c, 0x58e015u); return;
}

void fn_0058e015(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0058e015 MOV EAX,dword ptr [ECX] */
    c->eip = 0x58e015u; recomp_jump(c, 0x58e017u); return;
}

void fn_0058e017(X86 *RECOMP_CTX c) {
    {   /* 0058e017 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58e017u; recomp_jump(c, 0x58e019u); return;
}

void fn_0058e019(X86 *RECOMP_CTX c) {
    {   /* 0058e019 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x58e01cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x58e019u; recomp_jump(c, 0x58e01cu); return;
}

void fn_0058e01c(X86 *RECOMP_CTX c) {
    c->eip = 0x58e01cu; recomp_jump(c, 0x58e0f3u); return;  /* 0058e01c JMP 0x58e0f3 */
}

void fn_0058e021(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9eb078u);  /* 0058e021 MOV EAX,dword ptr [0x9eb078] */
    c->eip = 0x58e021u; recomp_jump(c, 0x58e026u); return;
}

void fn_0058e026(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x39u), (uint8_t)(0x0u));  /* 0058e026 MOV byte ptr [EAX + 0x39],0x0 */
    c->eip = 0x58e026u; recomp_jump(c, 0x58e02au); return;
}

void fn_0058e02a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9eb078u);  /* 0058e02a MOV ECX,dword ptr [0x9eb078] */
    c->eip = 0x58e02au; recomp_jump(c, 0x58e030u); return;
}

void fn_0058e030(X86 *RECOMP_CTX c) {
    {   /* 0058e030 CMP byte ptr [ECX + 0x38],0x0 */
        uint32_t ad_ = (c->r[1] + 0x38u);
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
    c->eip = 0x58e030u; recomp_jump(c, 0x58e034u); return;
}

void fn_0058e034(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x58e034u; recomp_jump(c, 0x58e0f3u); return; }  /* 0058e034 JE 0x58e0f3 */
    c->eip = 0x58e034u; recomp_jump(c, 0x58e03au); return;
}

void fn_0058e03a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 0058e03a MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x58e03au; recomp_jump(c, 0x58e040u); return;
}

void fn_0058e040(X86 *RECOMP_CTX c) {
    {   /* 0058e040 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58e040u; recomp_jump(c, 0x58e042u); return;
}

void fn_0058e042(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0x13u);  /* 0058e042 LEA EAX,dword ptr [EBP + 0x13] */
    c->eip = 0x58e042u; recomp_jump(c, 0x58e045u); return;
}

void fn_0058e045(X86 *RECOMP_CTX c) {
    {   /* 0058e045 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58e045u; recomp_jump(c, 0x58e046u); return;
}

void fn_0058e046(X86 *RECOMP_CTX c) {
    {   /* 0058e046 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58e046u; recomp_jump(c, 0x58e048u); return;
}

void fn_0058e048(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x13u), (uint8_t)(0x0u));  /* 0058e048 MOV byte ptr [EBP + 0x13],0x0 */
    c->eip = 0x58e048u; recomp_jump(c, 0x58e04cu); return;
}

void fn_0058e04c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0058e04c MOV EDX,dword ptr [ECX] */
    c->eip = 0x58e04cu; recomp_jump(c, 0x58e04eu); return;
}

void fn_0058e04e(X86 *RECOMP_CTX c) {
    {   /* 0058e04e PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58e04eu; recomp_jump(c, 0x58e050u); return;
}

void fn_0058e050(X86 *RECOMP_CTX c) {
    {   /* 0058e050 CALL dword ptr [EDX + 0x10] */
        uint32_t t_ = rd32((c->r[2] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x58e053u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x58e050u; recomp_jump(c, 0x58e053u); return;
}

void fn_0058e053(X86 *RECOMP_CTX c) {
    c->eip = 0x58e053u; recomp_jump(c, 0x58e0f3u); return;  /* 0058e053 JMP 0x58e0f3 */
}

void fn_0058e058(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[2] + 0xffffffe0u);  /* 0058e058 LEA ECX,dword ptr [EDX + -0x20] */
    c->eip = 0x58e058u; recomp_jump(c, 0x58e05bu); return;
}

void fn_0058e05b(X86 *RECOMP_CTX c) {
    {   /* 0058e05b CMP ECX,0xf2 */
        uint32_t a_ = c->r[1], b_ = 0xf2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x58e05bu; recomp_jump(c, 0x58e061u); return;
}

void fn_0058e061(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x58e061u; recomp_jump(c, 0x58e0f3u); return; }  /* 0058e061 JA 0x58e0f3 */
    c->eip = 0x58e061u; recomp_jump(c, 0x58e067u); return;
}

void fn_0058e067(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)(rd8((c->r[1] + 0x58e17cu)));  /* 0058e067 MOVZX ECX,byte ptr [ECX + 0x58e17c] */
    c->eip = 0x58e067u; recomp_jump(c, 0x58e06eu); return;
}

void fn_0058e06e(X86 *RECOMP_CTX c) {
    {   /* 0058e06e JMP dword ptr [ECX*0x4 + 0x58e164] */
        uint32_t t_ = rd32((c->r[1] * 4u + 0x58e164u));
        switch (t_) {
        case 0x58e075u: recomp_jump(c,0x0058e075u); return;
        case 0x58e086u: recomp_jump(c,0x0058e086u); return;
        case 0x58e08bu: recomp_jump(c,0x0058e08bu); return;
        case 0x58e0aau: recomp_jump(c,0x0058e0aau); return;
        case 0x58e0f3u: recomp_jump(c,0x0058e0f3u); return;
        case 0x58e13fu: recomp_jump(c,0x0058e13fu); return;
        default: c->eip = 0x58e06eu; recomp_jump(c, t_); return;
        }
    }
}

void fn_0058e075(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint16_t)c->r[7]);  /* 0058e075 MOVZX EAX,DI */
    c->eip = 0x58e075u; recomp_jump(c, 0x58e078u); return;
}

void fn_0058e078(X86 *RECOMP_CTX c) {
    {   /* 0058e078 SUB EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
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
    c->eip = 0x58e078u; recomp_jump(c, 0x58e07bu); return;
}

void fn_0058e07b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x58e07bu; recomp_jump(c, 0x58e0f3u); return; }  /* 0058e07b JNE 0x58e0f3 */
    c->eip = 0x58e07bu; recomp_jump(c, 0x58e07du); return;
}

void fn_0058e07d(X86 *RECOMP_CTX c) {
    {   /* 0058e07d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58e07du; recomp_jump(c, 0x58e07eu); return;
}

void fn_0058e07e(X86 *RECOMP_CTX c) {
    {   /* 0058e07e CALL dword ptr [0x87f83c] */
        uint32_t t_ = rd32(0x87f83cu);
        c->r[4] -= 4; wr32(c->r[4], 0x58e084u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x58e07eu; recomp_jump(c, 0x58e084u); return;
}

void fn_0058e084(X86 *RECOMP_CTX c) {
    c->eip = 0x58e084u; recomp_jump(c, 0x58e0f5u); return;  /* 0058e084 JMP 0x58e0f5 */
}

void fn_0058e086(X86 *RECOMP_CTX c) {
    {   /* 0058e086 CMP EDI,0x79 */
        uint32_t a_ = c->r[7], b_ = 0x79u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x58e086u; recomp_jump(c, 0x58e089u); return;
}

void fn_0058e089(X86 *RECOMP_CTX c) {
    c->eip = 0x58e089u; recomp_jump(c, 0x58e0f1u); return;  /* 0058e089 JMP 0x58e0f1 */
}

void fn_0058e08b(X86 *RECOMP_CTX c) {
    {   /* 0058e08b CMP dword ptr [0x987358],0x0 */
        uint32_t ad_ = 0x987358u;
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
    c->eip = 0x58e08bu; recomp_jump(c, 0x58e092u); return;
}

void fn_0058e092(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x58e092u; recomp_jump(c, 0x58e0f5u); return; }  /* 0058e092 JNE 0x58e0f5 */
    c->eip = 0x58e092u; recomp_jump(c, 0x58e094u); return;
}

void fn_0058e094(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x9eb078u);  /* 0058e094 MOV EDX,dword ptr [0x9eb078] */
    c->eip = 0x58e094u; recomp_jump(c, 0x58e09au); return;
}

void fn_0058e09a(X86 *RECOMP_CTX c) {
    {   /* 0058e09a CMP byte ptr [EDX + 0x3b],0x0 */
        uint32_t ad_ = (c->r[2] + 0x3bu);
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
    c->eip = 0x58e09au; recomp_jump(c, 0x58e09eu); return;
}

void fn_0058e09e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x58e09eu; recomp_jump(c, 0x58e0f5u); return; }  /* 0058e09e JE 0x58e0f5 */
    c->eip = 0x58e09eu; recomp_jump(c, 0x58e0a0u); return;
}

void fn_0058e0a0(X86 *RECOMP_CTX c) {
    {   /* 0058e0a0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58e0a0u; recomp_jump(c, 0x58e0a2u); return;
}

void fn_0058e0a2(X86 *RECOMP_CTX c) {
    {   /* 0058e0a2 CALL dword ptr [0x87f858] */
        uint32_t t_ = rd32(0x87f858u);
        c->r[4] -= 4; wr32(c->r[4], 0x58e0a8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x58e0a2u; recomp_jump(c, 0x58e0a8u); return;
}

void fn_0058e0a8(X86 *RECOMP_CTX c) {
    c->eip = 0x58e0a8u; recomp_jump(c, 0x58e0f5u); return;  /* 0058e0a8 JMP 0x58e0f5 */
}

void fn_0058e0aa(X86 *RECOMP_CTX c) {
    {   /* 0058e0aa CMP EDI,0xf030 */
        uint32_t a_ = c->r[7], b_ = 0xf030u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x58e0aau; recomp_jump(c, 0x58e0b0u); return;
}

void fn_0058e0b0(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x58e0b0u; recomp_jump(c, 0x58e0e5u); return; }  /* 0058e0b0 JA 0x58e0e5 */
    c->eip = 0x58e0b0u; recomp_jump(c, 0x58e0b2u); return;
}

void fn_0058e0b2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x58e0b2u; recomp_jump(c, 0x58e0f5u); return; }  /* 0058e0b2 JE 0x58e0f5 */
    c->eip = 0x58e0b2u; recomp_jump(c, 0x58e0b4u); return;
}

void fn_0058e0b4(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0058e0b4 MOV EAX,EDI */
    c->eip = 0x58e0b4u; recomp_jump(c, 0x58e0b6u); return;
}

void fn_0058e0b6(X86 *RECOMP_CTX c) {
    {   /* 0058e0b6 SUB EAX,0xf000 */
        uint32_t a_ = c->r[0], b_ = 0xf000u;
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
    c->eip = 0x58e0b6u; recomp_jump(c, 0x58e0bbu); return;
}

void fn_0058e0bb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x58e0bbu; recomp_jump(c, 0x58e0f5u); return; }  /* 0058e0bb JE 0x58e0f5 */
    c->eip = 0x58e0bbu; recomp_jump(c, 0x58e0bdu); return;
}

void fn_0058e0bd(X86 *RECOMP_CTX c) {
    {   /* 0058e0bd SUB EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    c->eip = 0x58e0bdu; recomp_jump(c, 0x58e0c0u); return;
}

void fn_0058e0c0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x58e0c0u; recomp_jump(c, 0x58e0f3u); return; }  /* 0058e0c0 JNE 0x58e0f3 */
    c->eip = 0x58e0c0u; recomp_jump(c, 0x58e0c2u); return;
}

void fn_0058e0c2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9eb078u);  /* 0058e0c2 MOV EAX,dword ptr [0x9eb078] */
    c->eip = 0x58e0c2u; recomp_jump(c, 0x58e0c7u); return;
}

void fn_0058e0c7(X86 *RECOMP_CTX c) {
    {   /* 0058e0c7 CMP byte ptr [EAX + 0x38],0x0 */
        uint32_t ad_ = (c->r[0] + 0x38u);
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
    c->eip = 0x58e0c7u; recomp_jump(c, 0x58e0cbu); return;
}

void fn_0058e0cb(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x58e0cbu; recomp_jump(c, 0x58e0f5u); return; }  /* 0058e0cb JNE 0x58e0f5 */
    c->eip = 0x58e0cbu; recomp_jump(c, 0x58e0cdu); return;
}

void fn_0058e0cd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 0058e0cd MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x58e0cdu; recomp_jump(c, 0x58e0d0u); return;
}

void fn_0058e0d0(X86 *RECOMP_CTX c) {
    {   /* 0058e0d0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58e0d0u; recomp_jump(c, 0x58e0d1u); return;
}

void fn_0058e0d1(X86 *RECOMP_CTX c) {
    {   /* 0058e0d1 PUSH 0xf010 */
        uint32_t v_ = 0xf010u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58e0d1u; recomp_jump(c, 0x58e0d6u); return;
}

void fn_0058e0d6(X86 *RECOMP_CTX c) {
    {   /* 0058e0d6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58e0d6u; recomp_jump(c, 0x58e0d7u); return;
}

void fn_0058e0d7(X86 *RECOMP_CTX c) {
    {   /* 0058e0d7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58e0d7u; recomp_jump(c, 0x58e0d8u); return;
}

void fn_0058e0d8(X86 *RECOMP_CTX c) {
    {   /* 0058e0d8 CALL dword ptr [0x87f830] */
        uint32_t t_ = rd32(0x87f830u);
        c->r[4] -= 4; wr32(c->r[4], 0x58e0deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x58e0d8u; recomp_jump(c, 0x58e0deu); return;
}

void fn_0058e0de(X86 *RECOMP_CTX c) {
    {   /* 0058e0de POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x58e0deu; recomp_jump(c, 0x58e0dfu); return;
}

void fn_0058e0df(X86 *RECOMP_CTX c) {
    {   /* 0058e0df POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x58e0dfu; recomp_jump(c, 0x58e0e0u); return;
}

void fn_0058e0e0(X86 *RECOMP_CTX c) {
    {   /* 0058e0e0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x58e0e0u; recomp_jump(c, 0x58e0e1u); return;
}

void fn_0058e0e1(X86 *RECOMP_CTX c) {
    {   /* 0058e0e1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x58e0e1u; recomp_jump(c, 0x58e0e2u); return;
}

void fn_0058e0e2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0058e0e2 RET 0x10 */
}

void fn_0058e0e5(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0058e0e5 MOV EAX,EDI */
    c->eip = 0x58e0e5u; recomp_jump(c, 0x58e0e7u); return;
}

void fn_0058e0e7(X86 *RECOMP_CTX c) {
    {   /* 0058e0e7 SUB EAX,0xf140 */
        uint32_t a_ = c->r[0], b_ = 0xf140u;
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
    c->eip = 0x58e0e7u; recomp_jump(c, 0x58e0ecu); return;
}

void fn_0058e0ec(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x58e0ecu; recomp_jump(c, 0x58e0f5u); return; }  /* 0058e0ec JE 0x58e0f5 */
    c->eip = 0x58e0ecu; recomp_jump(c, 0x58e0eeu); return;
}

void fn_0058e0ee(X86 *RECOMP_CTX c) {
    {   /* 0058e0ee SUB EAX,0x30 */
        uint32_t a_ = c->r[0], b_ = 0x30u;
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
    c->eip = 0x58e0eeu; recomp_jump(c, 0x58e0f1u); return;
}

void fn_0058e0f1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x58e0f1u; recomp_jump(c, 0x58e0f5u); return; }  /* 0058e0f1 JE 0x58e0f5 */
    c->eip = 0x58e0f1u; recomp_jump(c, 0x58e0f3u); return;
}

void fn_0058e0f3(X86 *RECOMP_CTX c) {
    {   /* 0058e0f3 XOR BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] ^ (uint8_t)c->r[3]) & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x58e0f3u; recomp_jump(c, 0x58e0f5u); return;
}

void fn_0058e0f5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x9eb078u);  /* 0058e0f5 MOV EDX,dword ptr [0x9eb078] */
    c->eip = 0x58e0f5u; recomp_jump(c, 0x58e0fbu); return;
}

void fn_0058e0fb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x8u));  /* 0058e0fb MOV EAX,dword ptr [EDX + 0x8] */
    c->eip = 0x58e0fbu; recomp_jump(c, 0x58e0feu); return;
}

void fn_0058e0fe(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[0]);  /* 0058e0fe MOV ESI,dword ptr [EAX] */
    c->eip = 0x58e0feu; recomp_jump(c, 0x58e100u); return;
}

void fn_0058e100(X86 *RECOMP_CTX c) {
    {   /* 0058e100 CMP ESI,EAX */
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
    c->eip = 0x58e100u; recomp_jump(c, 0x58e102u); return;
}

void fn_0058e102(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x58e102u; recomp_jump(c, 0x58e11fu); return; }  /* 0058e102 JE 0x58e11f */
    c->eip = 0x58e102u; recomp_jump(c, 0x58e104u); return;
}

void fn_0058e104(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0058e104 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x58e104u; recomp_jump(c, 0x58e107u); return;
}

void fn_0058e107(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 0058e107 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x58e107u; recomp_jump(c, 0x58e10au); return;
}

void fn_0058e10a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0058e10a MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x58e10au; recomp_jump(c, 0x58e10du); return;
}

void fn_0058e10d(X86 *RECOMP_CTX c) {
    {   /* 0058e10d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58e10du; recomp_jump(c, 0x58e10eu); return;
}

void fn_0058e10e(X86 *RECOMP_CTX c) {
    {   /* 0058e10e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58e10eu; recomp_jump(c, 0x58e10fu); return;
}

void fn_0058e10f(X86 *RECOMP_CTX c) {
    {   /* 0058e10f CALL dword ptr [ESI + 0x8] */
        uint32_t t_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x58e112u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x58e10fu; recomp_jump(c, 0x58e112u); return;
}

void fn_0058e112(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[6]);  /* 0058e112 MOV ESI,dword ptr [ESI] */
    c->eip = 0x58e112u; recomp_jump(c, 0x58e114u); return;
}

void fn_0058e114(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9eb078u);  /* 0058e114 MOV ECX,dword ptr [0x9eb078] */
    c->eip = 0x58e114u; recomp_jump(c, 0x58e11au); return;
}

void fn_0058e11a(X86 *RECOMP_CTX c) {
    {   /* 0058e11a CMP ESI,dword ptr [ECX + 0x8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[1] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x58e11au; recomp_jump(c, 0x58e11du); return;
}

void fn_0058e11d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x58e11du; recomp_jump(c, 0x58e104u); return; }  /* 0058e11d JNE 0x58e104 */
    c->eip = 0x58e11du; recomp_jump(c, 0x58e11fu); return;
}

void fn_0058e11f(X86 *RECOMP_CTX c) {
    {   /* 0058e11f TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x58e11fu; recomp_jump(c, 0x58e121u); return;
}

void fn_0058e121(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x58e121u; recomp_jump(c, 0x58e13du); return; }  /* 0058e121 JNE 0x58e13d */
    c->eip = 0x58e121u; recomp_jump(c, 0x58e123u); return;
}

void fn_0058e123(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 0058e123 MOV EDX,dword ptr [EBP + 0x14] */
    c->eip = 0x58e123u; recomp_jump(c, 0x58e126u); return;
}

void fn_0058e126(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0058e126 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x58e126u; recomp_jump(c, 0x58e129u); return;
}

void fn_0058e129(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0058e129 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x58e129u; recomp_jump(c, 0x58e12cu); return;
}

void fn_0058e12c(X86 *RECOMP_CTX c) {
    {   /* 0058e12c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58e12cu; recomp_jump(c, 0x58e12du); return;
}

void fn_0058e12d(X86 *RECOMP_CTX c) {
    {   /* 0058e12d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58e12du; recomp_jump(c, 0x58e12eu); return;
}

void fn_0058e12e(X86 *RECOMP_CTX c) {
    {   /* 0058e12e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58e12eu; recomp_jump(c, 0x58e12fu); return;
}

void fn_0058e12f(X86 *RECOMP_CTX c) {
    {   /* 0058e12f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x58e12fu; recomp_jump(c, 0x58e130u); return;
}

void fn_0058e130(X86 *RECOMP_CTX c) {
    {   /* 0058e130 CALL dword ptr [0x87f830] */
        uint32_t t_ = rd32(0x87f830u);
        c->r[4] -= 4; wr32(c->r[4], 0x58e136u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x58e130u; recomp_jump(c, 0x58e136u); return;
}

void fn_0058e136(X86 *RECOMP_CTX c) {
    {   /* 0058e136 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x58e136u; recomp_jump(c, 0x58e137u); return;
}

void fn_0058e137(X86 *RECOMP_CTX c) {
    {   /* 0058e137 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x58e137u; recomp_jump(c, 0x58e138u); return;
}

void fn_0058e138(X86 *RECOMP_CTX c) {
    {   /* 0058e138 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x58e138u; recomp_jump(c, 0x58e139u); return;
}

void fn_0058e139(X86 *RECOMP_CTX c) {
    {   /* 0058e139 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x58e139u; recomp_jump(c, 0x58e13au); return;
}

void fn_0058e13a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0058e13a RET 0x10 */
}

void fn_0058e13d(X86 *RECOMP_CTX c) {
    {   /* 0058e13d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x58e13du; recomp_jump(c, 0x58e13fu); return;
}

void fn_0058e13f(X86 *RECOMP_CTX c) {
    {   /* 0058e13f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x58e13fu; recomp_jump(c, 0x58e140u); return;
}

void fn_0058e140(X86 *RECOMP_CTX c) {
    {   /* 0058e140 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x58e140u; recomp_jump(c, 0x58e141u); return;
}

void fn_0058e141(X86 *RECOMP_CTX c) {
    {   /* 0058e141 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x58e141u; recomp_jump(c, 0x58e142u); return;
}

void fn_0058e142(X86 *RECOMP_CTX c) {
    {   /* 0058e142 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x58e142u; recomp_jump(c, 0x58e143u); return;
}

void fn_0058e143(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0058e143 RET 0x10 */
}

void fn_005921f0(X86 *RECOMP_CTX c) {
    {   /* 005921f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5921f0u; recomp_jump(c, 0x5921f1u); return;
}

void fn_005921f1(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 005921f1 MOV ESI,dword ptr [ESP + 0x8] */
    c->eip = 0x5921f1u; recomp_jump(c, 0x5921f5u); return;
}

void fn_005921f5(X86 *RECOMP_CTX c) {
    {   /* 005921f5 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5921f5u; recomp_jump(c, 0x5921f7u); return;
}

void fn_005921f7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5921f7u; recomp_jump(c, 0x592216u); return; }  /* 005921f7 JE 0x592216 */
    c->eip = 0x5921f7u; recomp_jump(c, 0x5921f9u); return;
}

void fn_005921f9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005921f9 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5921f9u; recomp_jump(c, 0x5921fbu); return;
}

void fn_005921fb(X86 *RECOMP_CTX c) {
    {   /* 005921fb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5921fbu; recomp_jump(c, 0x5921fdu); return;
}

void fn_005921fd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5921fdu; recomp_jump(c, 0x59220du); return; }  /* 005921fd JE 0x59220d */
    c->eip = 0x5921fdu; recomp_jump(c, 0x5921ffu); return;
}

void fn_005921ff(X86 *RECOMP_CTX c) {
    {   /* 005921ff ADD dword ptr [EAX],-0x1 */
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
    c->eip = 0x5921ffu; recomp_jump(c, 0x592202u); return;
}

void fn_00592202(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x592202u; recomp_jump(c, 0x59220du); return; }  /* 00592202 JNE 0x59220d */
    c->eip = 0x592202u; recomp_jump(c, 0x592204u); return;
}

void fn_00592204(X86 *RECOMP_CTX c) {
    {   /* 00592204 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x592204u; recomp_jump(c, 0x592205u); return;
}

void fn_00592205(X86 *RECOMP_CTX c) {
    {   /* 00592205 CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x59220au);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x592205u; recomp_jump(c, 0x59220au); return;
}

void fn_0059220a(X86 *RECOMP_CTX c) {
    {   /* 0059220a ADD ESP,0x4 */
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
    c->eip = 0x59220au; recomp_jump(c, 0x59220du); return;
}

void fn_0059220d(X86 *RECOMP_CTX c) {
    {   /* 0059220d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59220du; recomp_jump(c, 0x59220eu); return;
}

void fn_0059220e(X86 *RECOMP_CTX c) {
    {   /* 0059220e CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x592213u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x59220eu; recomp_jump(c, 0x592213u); return;
}

void fn_00592213(X86 *RECOMP_CTX c) {
    {   /* 00592213 ADD ESP,0x4 */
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
    c->eip = 0x592213u; recomp_jump(c, 0x592216u); return;
}

void fn_00592216(X86 *RECOMP_CTX c) {
    {   /* 00592216 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x592216u; recomp_jump(c, 0x592217u); return;
}

void fn_00592217(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00592217 RET */
}

void fn_00596450(X86 *RECOMP_CTX c) {
    {   /* 00596450 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x596450u; recomp_jump(c, 0x596451u); return;
}

void fn_00596451(X86 *RECOMP_CTX c) {
    {   /* 00596451 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x596451u; recomp_jump(c, 0x596452u); return;
}

void fn_00596452(X86 *RECOMP_CTX c) {
    {   /* 00596452 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x596452u; recomp_jump(c, 0x596453u); return;
}

void fn_00596453(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00596453 MOV ESI,ECX */
    c->eip = 0x596453u; recomp_jump(c, 0x596455u); return;
}

void fn_00596455(X86 *RECOMP_CTX c) {
    {   /* 00596455 CALL 0x5f17c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x59645au);
        recomp_call(c, 0x5f17c0u);
    }
    c->eip = 0x596455u; recomp_jump(c, 0x59645au); return;
}

void fn_0059645a(X86 *RECOMP_CTX c) {
    {   /* 0059645a XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59645au; recomp_jump(c, 0x59645cu); return;
}

void fn_0059645c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x264u);  /* 0059645c LEA ECX,dword ptr [ESI + 0x264] */
    c->eip = 0x59645cu; recomp_jump(c, 0x596462u); return;
}

void fn_00596462(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8e5e48u));  /* 00596462 MOV dword ptr [ESI],0x8e5e48 */
    c->eip = 0x596462u; recomp_jump(c, 0x596468u); return;
}

void fn_00596468(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8e5e34u));  /* 00596468 MOV dword ptr [ESI + 0x8],0x8e5e34 */
    c->eip = 0x596468u; recomp_jump(c, 0x59646fu); return;
}

void fn_0059646f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8e5dfcu));  /* 0059646f MOV dword ptr [ESI + 0x60],0x8e5dfc */
    c->eip = 0x59646fu; recomp_jump(c, 0x596476u); return;
}

void fn_00596476(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8e5dd0u));  /* 00596476 MOV dword ptr [ESI + 0x210],0x8e5dd0 */
    c->eip = 0x596476u; recomp_jump(c, 0x596480u); return;
}

void fn_00596480(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(0x8effbcu));  /* 00596480 MOV dword ptr [ESI + 0x22c],0x8effbc */
    c->eip = 0x596480u; recomp_jump(c, 0x59648au); return;
}

void fn_0059648a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x248u), (uint32_t)(c->r[7]));  /* 0059648a MOV dword ptr [ESI + 0x248],EDI */
    c->eip = 0x59648au; recomp_jump(c, 0x596490u); return;
}

void fn_00596490(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24cu), (uint32_t)(0x41f00000u));  /* 00596490 MOV dword ptr [ESI + 0x24c],0x41f00000 */
    c->eip = 0x596490u; recomp_jump(c, 0x59649au); return;
}

void fn_0059649a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x250u), (uint32_t)(0xdu));  /* 0059649a MOV dword ptr [ESI + 0x250],0xd */
    c->eip = 0x59649au; recomp_jump(c, 0x5964a4u); return;
}

void fn_005964a4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x254u), (uint32_t)(c->r[7]));  /* 005964a4 MOV dword ptr [ESI + 0x254],EDI */
    c->eip = 0x5964a4u; recomp_jump(c, 0x5964aau); return;
}

void fn_005964aa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x258u), (uint32_t)(0xffffffffu));  /* 005964aa MOV dword ptr [ESI + 0x258],0xffffffff */
    c->eip = 0x5964aau; recomp_jump(c, 0x5964b4u); return;
}

void fn_005964b4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x25cu), (uint32_t)(0x3u));  /* 005964b4 MOV dword ptr [ESI + 0x25c],0x3 */
    c->eip = 0x5964b4u; recomp_jump(c, 0x5964beu); return;
}

void fn_005964be(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x260u), (uint32_t)(0x1u));  /* 005964be MOV dword ptr [ESI + 0x260],0x1 */
    c->eip = 0x5964beu; recomp_jump(c, 0x5964c8u); return;
}

void fn_005964c8(X86 *RECOMP_CTX c) {
    {   /* 005964c8 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5964ceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5964c8u; recomp_jump(c, 0x5964ceu); return;
}

void fn_005964ce(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x280u), (uint32_t)(0x3f800000u));  /* 005964ce MOV dword ptr [ESI + 0x280],0x3f800000 */
    c->eip = 0x5964ceu; recomp_jump(c, 0x5964d8u); return;
}

void fn_005964d8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x288u), (uint32_t)(c->r[7]));  /* 005964d8 MOV dword ptr [ESI + 0x288],EDI */
    c->eip = 0x5964d8u; recomp_jump(c, 0x5964deu); return;
}

void fn_005964de(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28cu), (uint32_t)(c->r[7]));  /* 005964de MOV dword ptr [ESI + 0x28c],EDI */
    c->eip = 0x5964deu; recomp_jump(c, 0x5964e4u); return;
}

void fn_005964e4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x290u), (uint32_t)(c->r[7]));  /* 005964e4 MOV dword ptr [ESI + 0x290],EDI */
    c->eip = 0x5964e4u; recomp_jump(c, 0x5964eau); return;
}

void fn_005964ea(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[6] + 0x2acu);  /* 005964ea LEA EBX,dword ptr [ESI + 0x2ac] */
    c->eip = 0x5964eau; recomp_jump(c, 0x5964f0u); return;
}

void fn_005964f0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 005964f0 MOV ECX,EBX */
    c->eip = 0x5964f0u; recomp_jump(c, 0x5964f2u); return;
}

void fn_005964f2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x294u), (uint32_t)(0xbf800000u));  /* 005964f2 MOV dword ptr [ESI + 0x294],0xbf800000 */
    c->eip = 0x5964f2u; recomp_jump(c, 0x5964fcu); return;
}

void fn_005964fc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x298u), (uint32_t)(c->r[7]));  /* 005964fc MOV dword ptr [ESI + 0x298],EDI */
    c->eip = 0x5964fcu; recomp_jump(c, 0x596502u); return;
}

void fn_00596502(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x29cu), (uint32_t)(c->r[7]));  /* 00596502 MOV dword ptr [ESI + 0x29c],EDI */
    c->eip = 0x596502u; recomp_jump(c, 0x596508u); return;
}

void fn_00596508(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2a0u), (uint32_t)(c->r[7]));  /* 00596508 MOV dword ptr [ESI + 0x2a0],EDI */
    c->eip = 0x596508u; recomp_jump(c, 0x59650eu); return;
}

void fn_0059650e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2a4u), (uint32_t)(c->r[7]));  /* 0059650e MOV dword ptr [ESI + 0x2a4],EDI */
    c->eip = 0x59650eu; recomp_jump(c, 0x596514u); return;
}

void fn_00596514(X86 *RECOMP_CTX c) {
    {   /* 00596514 CALL 0x594b70 */
        c->r[4] -= 4; wr32(c->r[4], 0x596519u);
        recomp_call(c, 0x594b70u);
    }
    c->eip = 0x596514u; recomp_jump(c, 0x596519u); return;
}

void fn_00596519(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[0]));  /* 00596519 MOV dword ptr [EBX + 0x4],EAX */
    c->eip = 0x596519u; recomp_jump(c, 0x59651cu); return;
}

void fn_0059651c(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[7]));  /* 0059651c MOV dword ptr [EBX + 0x8],EDI */
    c->eip = 0x59651cu; recomp_jump(c, 0x59651fu); return;
}

void fn_0059651f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2bcu), (uint32_t)(c->r[7]));  /* 0059651f MOV dword ptr [ESI + 0x2bc],EDI */
    c->eip = 0x59651fu; recomp_jump(c, 0x596525u); return;
}

void fn_00596525(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c0u), (uint32_t)(c->r[7]));  /* 00596525 MOV dword ptr [ESI + 0x2c0],EDI */
    c->eip = 0x596525u; recomp_jump(c, 0x59652bu); return;
}

void fn_0059652b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c4u), (uint32_t)(c->r[7]));  /* 0059652b MOV dword ptr [ESI + 0x2c4],EDI */
    c->eip = 0x59652bu; recomp_jump(c, 0x596531u); return;
}

void fn_00596531(X86 *RECOMP_CTX c) {
    {   /* 00596531 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x596531u; recomp_jump(c, 0x596532u); return;
}

void fn_00596532(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00596532 MOV EAX,ESI */
    c->eip = 0x596532u; recomp_jump(c, 0x596534u); return;
}

void fn_00596534(X86 *RECOMP_CTX c) {
    {   /* 00596534 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x596534u; recomp_jump(c, 0x596535u); return;
}

void fn_00596535(X86 *RECOMP_CTX c) {
    {   /* 00596535 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x596535u; recomp_jump(c, 0x596536u); return;
}

void fn_00596536(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00596536 RET */
}

void fn_0059c0b0(X86 *RECOMP_CTX c) {
    {   /* 0059c0b0 ADD EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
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
    c->eip = 0x59c0b0u; recomp_jump(c, 0x59c0b3u); return;
}

void fn_0059c0b3(X86 *RECOMP_CTX c) {
    {   /* 0059c0b3 CMP EAX,0xf */
        uint32_t a_ = c->r[0], b_ = 0xfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59c0b3u; recomp_jump(c, 0x59c0b6u); return;
}

void fn_0059c0b6(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x59c0b6u; recomp_jump(c, 0x59c1c3u); return; }  /* 0059c0b6 JA 0x59c1c3 */
    c->eip = 0x59c0b6u; recomp_jump(c, 0x59c0bcu); return;
}

void fn_0059c0bc(X86 *RECOMP_CTX c) {
    {   /* 0059c0bc JMP dword ptr [EAX*0x4 + 0x59c1d4] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x59c1d4u));
        switch (t_) {
        case 0x59c0c3u: recomp_jump(c,0x0059c0c3u); return;
        case 0x59c0d3u: recomp_jump(c,0x0059c0d3u); return;
        case 0x59c0e3u: recomp_jump(c,0x0059c0e3u); return;
        case 0x59c0f3u: recomp_jump(c,0x0059c0f3u); return;
        case 0x59c103u: recomp_jump(c,0x0059c103u); return;
        case 0x59c113u: recomp_jump(c,0x0059c113u); return;
        case 0x59c123u: recomp_jump(c,0x0059c123u); return;
        case 0x59c133u: recomp_jump(c,0x0059c133u); return;
        case 0x59c143u: recomp_jump(c,0x0059c143u); return;
        case 0x59c153u: recomp_jump(c,0x0059c153u); return;
        case 0x59c163u: recomp_jump(c,0x0059c163u); return;
        case 0x59c173u: recomp_jump(c,0x0059c173u); return;
        case 0x59c183u: recomp_jump(c,0x0059c183u); return;
        case 0x59c193u: recomp_jump(c,0x0059c193u); return;
        case 0x59c1a3u: recomp_jump(c,0x0059c1a3u); return;
        case 0x59c1b3u: recomp_jump(c,0x0059c1b3u); return;
        default: c->eip = 0x59c0bcu; recomp_jump(c, t_); return;
        }
    }
}

void fn_0059c0c3(X86 *RECOMP_CTX c) {
    {   /* 0059c0c3 PUSH 0x8e6a18 */
        uint32_t v_ = 0x8e6a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c0c3u; recomp_jump(c, 0x59c0c8u); return;
}

void fn_0059c0c8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0059c0c8 MOV ECX,ESI */
    c->eip = 0x59c0c8u; recomp_jump(c, 0x59c0cau); return;
}

void fn_0059c0ca(X86 *RECOMP_CTX c) {
    {   /* 0059c0ca CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x59c0d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c0cau; recomp_jump(c, 0x59c0d0u); return;
}

void fn_0059c0d0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0059c0d0 MOV EAX,ESI */
    c->eip = 0x59c0d0u; recomp_jump(c, 0x59c0d2u); return;
}

void fn_0059c0d2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059c0d2 RET */
}

void fn_0059c0d3(X86 *RECOMP_CTX c) {
    {   /* 0059c0d3 PUSH 0x8e69dc */
        uint32_t v_ = 0x8e69dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c0d3u; recomp_jump(c, 0x59c0d8u); return;
}

void fn_0059c0d8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0059c0d8 MOV ECX,ESI */
    c->eip = 0x59c0d8u; recomp_jump(c, 0x59c0dau); return;
}

void fn_0059c0da(X86 *RECOMP_CTX c) {
    {   /* 0059c0da CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x59c0e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c0dau; recomp_jump(c, 0x59c0e0u); return;
}

void fn_0059c0e0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0059c0e0 MOV EAX,ESI */
    c->eip = 0x59c0e0u; recomp_jump(c, 0x59c0e2u); return;
}

void fn_0059c0e2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059c0e2 RET */
}

void fn_0059c0e3(X86 *RECOMP_CTX c) {
    {   /* 0059c0e3 PUSH 0x8e69b4 */
        uint32_t v_ = 0x8e69b4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c0e3u; recomp_jump(c, 0x59c0e8u); return;
}

void fn_0059c0e8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0059c0e8 MOV ECX,ESI */
    c->eip = 0x59c0e8u; recomp_jump(c, 0x59c0eau); return;
}

void fn_0059c0ea(X86 *RECOMP_CTX c) {
    {   /* 0059c0ea CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x59c0f0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c0eau; recomp_jump(c, 0x59c0f0u); return;
}

void fn_0059c0f0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0059c0f0 MOV EAX,ESI */
    c->eip = 0x59c0f0u; recomp_jump(c, 0x59c0f2u); return;
}

void fn_0059c0f2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059c0f2 RET */
}

void fn_0059c0f3(X86 *RECOMP_CTX c) {
    {   /* 0059c0f3 PUSH 0x8e6990 */
        uint32_t v_ = 0x8e6990u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c0f3u; recomp_jump(c, 0x59c0f8u); return;
}

void fn_0059c0f8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0059c0f8 MOV ECX,ESI */
    c->eip = 0x59c0f8u; recomp_jump(c, 0x59c0fau); return;
}

void fn_0059c0fa(X86 *RECOMP_CTX c) {
    {   /* 0059c0fa CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x59c100u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c0fau; recomp_jump(c, 0x59c100u); return;
}

void fn_0059c100(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0059c100 MOV EAX,ESI */
    c->eip = 0x59c100u; recomp_jump(c, 0x59c102u); return;
}

void fn_0059c102(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059c102 RET */
}

void fn_0059c103(X86 *RECOMP_CTX c) {
    {   /* 0059c103 PUSH 0x8e695c */
        uint32_t v_ = 0x8e695cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c103u; recomp_jump(c, 0x59c108u); return;
}

void fn_0059c108(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0059c108 MOV ECX,ESI */
    c->eip = 0x59c108u; recomp_jump(c, 0x59c10au); return;
}

void fn_0059c10a(X86 *RECOMP_CTX c) {
    {   /* 0059c10a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x59c110u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c10au; recomp_jump(c, 0x59c110u); return;
}

void fn_0059c110(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0059c110 MOV EAX,ESI */
    c->eip = 0x59c110u; recomp_jump(c, 0x59c112u); return;
}

void fn_0059c112(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059c112 RET */
}

void fn_0059c113(X86 *RECOMP_CTX c) {
    {   /* 0059c113 PUSH 0x8e6934 */
        uint32_t v_ = 0x8e6934u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c113u; recomp_jump(c, 0x59c118u); return;
}

void fn_0059c118(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0059c118 MOV ECX,ESI */
    c->eip = 0x59c118u; recomp_jump(c, 0x59c11au); return;
}

void fn_0059c11a(X86 *RECOMP_CTX c) {
    {   /* 0059c11a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x59c120u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c11au; recomp_jump(c, 0x59c120u); return;
}

void fn_0059c120(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0059c120 MOV EAX,ESI */
    c->eip = 0x59c120u; recomp_jump(c, 0x59c122u); return;
}

void fn_0059c122(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059c122 RET */
}

void fn_0059c123(X86 *RECOMP_CTX c) {
    {   /* 0059c123 PUSH 0x8e6900 */
        uint32_t v_ = 0x8e6900u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c123u; recomp_jump(c, 0x59c128u); return;
}

void fn_0059c128(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0059c128 MOV ECX,ESI */
    c->eip = 0x59c128u; recomp_jump(c, 0x59c12au); return;
}

void fn_0059c12a(X86 *RECOMP_CTX c) {
    {   /* 0059c12a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x59c130u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c12au; recomp_jump(c, 0x59c130u); return;
}

void fn_0059c130(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0059c130 MOV EAX,ESI */
    c->eip = 0x59c130u; recomp_jump(c, 0x59c132u); return;
}

void fn_0059c132(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059c132 RET */
}

void fn_0059c133(X86 *RECOMP_CTX c) {
    {   /* 0059c133 PUSH 0x8e68d0 */
        uint32_t v_ = 0x8e68d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c133u; recomp_jump(c, 0x59c138u); return;
}

void fn_0059c138(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0059c138 MOV ECX,ESI */
    c->eip = 0x59c138u; recomp_jump(c, 0x59c13au); return;
}

void fn_0059c13a(X86 *RECOMP_CTX c) {
    {   /* 0059c13a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x59c140u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c13au; recomp_jump(c, 0x59c140u); return;
}

void fn_0059c140(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0059c140 MOV EAX,ESI */
    c->eip = 0x59c140u; recomp_jump(c, 0x59c142u); return;
}

void fn_0059c142(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059c142 RET */
}

void fn_0059c143(X86 *RECOMP_CTX c) {
    {   /* 0059c143 PUSH 0x8e68ac */
        uint32_t v_ = 0x8e68acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c143u; recomp_jump(c, 0x59c148u); return;
}

void fn_0059c148(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0059c148 MOV ECX,ESI */
    c->eip = 0x59c148u; recomp_jump(c, 0x59c14au); return;
}

void fn_0059c14a(X86 *RECOMP_CTX c) {
    {   /* 0059c14a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x59c150u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c14au; recomp_jump(c, 0x59c150u); return;
}

void fn_0059c150(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0059c150 MOV EAX,ESI */
    c->eip = 0x59c150u; recomp_jump(c, 0x59c152u); return;
}

void fn_0059c152(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059c152 RET */
}

void fn_0059c153(X86 *RECOMP_CTX c) {
    {   /* 0059c153 PUSH 0x8e6880 */
        uint32_t v_ = 0x8e6880u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c153u; recomp_jump(c, 0x59c158u); return;
}

void fn_0059c158(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0059c158 MOV ECX,ESI */
    c->eip = 0x59c158u; recomp_jump(c, 0x59c15au); return;
}

void fn_0059c15a(X86 *RECOMP_CTX c) {
    {   /* 0059c15a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x59c160u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c15au; recomp_jump(c, 0x59c160u); return;
}

void fn_0059c160(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0059c160 MOV EAX,ESI */
    c->eip = 0x59c160u; recomp_jump(c, 0x59c162u); return;
}

void fn_0059c162(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059c162 RET */
}

void fn_0059c163(X86 *RECOMP_CTX c) {
    {   /* 0059c163 PUSH 0x8e6858 */
        uint32_t v_ = 0x8e6858u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c163u; recomp_jump(c, 0x59c168u); return;
}

void fn_0059c168(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0059c168 MOV ECX,ESI */
    c->eip = 0x59c168u; recomp_jump(c, 0x59c16au); return;
}

void fn_0059c16a(X86 *RECOMP_CTX c) {
    {   /* 0059c16a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x59c170u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c16au; recomp_jump(c, 0x59c170u); return;
}

void fn_0059c170(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0059c170 MOV EAX,ESI */
    c->eip = 0x59c170u; recomp_jump(c, 0x59c172u); return;
}

void fn_0059c172(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059c172 RET */
}

void fn_0059c173(X86 *RECOMP_CTX c) {
    {   /* 0059c173 PUSH 0x8e6828 */
        uint32_t v_ = 0x8e6828u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c173u; recomp_jump(c, 0x59c178u); return;
}

void fn_0059c178(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0059c178 MOV ECX,ESI */
    c->eip = 0x59c178u; recomp_jump(c, 0x59c17au); return;
}

void fn_0059c17a(X86 *RECOMP_CTX c) {
    {   /* 0059c17a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x59c180u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c17au; recomp_jump(c, 0x59c180u); return;
}

void fn_0059c180(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0059c180 MOV EAX,ESI */
    c->eip = 0x59c180u; recomp_jump(c, 0x59c182u); return;
}

void fn_0059c182(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059c182 RET */
}

void fn_0059c183(X86 *RECOMP_CTX c) {
    {   /* 0059c183 PUSH 0x8e67e0 */
        uint32_t v_ = 0x8e67e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c183u; recomp_jump(c, 0x59c188u); return;
}

void fn_0059c188(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0059c188 MOV ECX,ESI */
    c->eip = 0x59c188u; recomp_jump(c, 0x59c18au); return;
}

void fn_0059c18a(X86 *RECOMP_CTX c) {
    {   /* 0059c18a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x59c190u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c18au; recomp_jump(c, 0x59c190u); return;
}

void fn_0059c190(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0059c190 MOV EAX,ESI */
    c->eip = 0x59c190u; recomp_jump(c, 0x59c192u); return;
}

void fn_0059c192(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059c192 RET */
}

void fn_0059c193(X86 *RECOMP_CTX c) {
    {   /* 0059c193 PUSH 0x8e6790 */
        uint32_t v_ = 0x8e6790u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c193u; recomp_jump(c, 0x59c198u); return;
}

void fn_0059c198(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0059c198 MOV ECX,ESI */
    c->eip = 0x59c198u; recomp_jump(c, 0x59c19au); return;
}

void fn_0059c19a(X86 *RECOMP_CTX c) {
    {   /* 0059c19a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x59c1a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c19au; recomp_jump(c, 0x59c1a0u); return;
}

void fn_0059c1a0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0059c1a0 MOV EAX,ESI */
    c->eip = 0x59c1a0u; recomp_jump(c, 0x59c1a2u); return;
}

void fn_0059c1a2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059c1a2 RET */
}

void fn_0059c1a3(X86 *RECOMP_CTX c) {
    {   /* 0059c1a3 PUSH 0x8e6740 */
        uint32_t v_ = 0x8e6740u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c1a3u; recomp_jump(c, 0x59c1a8u); return;
}

void fn_0059c1a8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0059c1a8 MOV ECX,ESI */
    c->eip = 0x59c1a8u; recomp_jump(c, 0x59c1aau); return;
}

void fn_0059c1aa(X86 *RECOMP_CTX c) {
    {   /* 0059c1aa CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x59c1b0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c1aau; recomp_jump(c, 0x59c1b0u); return;
}

void fn_0059c1b0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0059c1b0 MOV EAX,ESI */
    c->eip = 0x59c1b0u; recomp_jump(c, 0x59c1b2u); return;
}

void fn_0059c1b2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059c1b2 RET */
}

void fn_0059c1b3(X86 *RECOMP_CTX c) {
    {   /* 0059c1b3 PUSH 0x8e66e8 */
        uint32_t v_ = 0x8e66e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c1b3u; recomp_jump(c, 0x59c1b8u); return;
}

void fn_0059c1b8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0059c1b8 MOV ECX,ESI */
    c->eip = 0x59c1b8u; recomp_jump(c, 0x59c1bau); return;
}

void fn_0059c1ba(X86 *RECOMP_CTX c) {
    {   /* 0059c1ba CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x59c1c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c1bau; recomp_jump(c, 0x59c1c0u); return;
}

void fn_0059c1c0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0059c1c0 MOV EAX,ESI */
    c->eip = 0x59c1c0u; recomp_jump(c, 0x59c1c2u); return;
}

void fn_0059c1c2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059c1c2 RET */
}

void fn_0059c1c3(X86 *RECOMP_CTX c) {
    {   /* 0059c1c3 PUSH 0x8e66d8 */
        uint32_t v_ = 0x8e66d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c1c3u; recomp_jump(c, 0x59c1c8u); return;
}

void fn_0059c1c8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0059c1c8 MOV ECX,ESI */
    c->eip = 0x59c1c8u; recomp_jump(c, 0x59c1cau); return;
}

void fn_0059c1ca(X86 *RECOMP_CTX c) {
    {   /* 0059c1ca CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x59c1d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c1cau; recomp_jump(c, 0x59c1d0u); return;
}

void fn_0059c1d0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0059c1d0 MOV EAX,ESI */
    c->eip = 0x59c1d0u; recomp_jump(c, 0x59c1d2u); return;
}

void fn_0059c1d2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059c1d2 RET */
}

void fn_0059c220(X86 *RECOMP_CTX c) {
    {   /* 0059c220 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c220u; recomp_jump(c, 0x59c221u); return;
}

void fn_0059c221(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0059c221 MOV EBP,ESP */
    c->eip = 0x59c221u; recomp_jump(c, 0x59c223u); return;
}

void fn_0059c223(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x24u));  /* 0059c223 MOV ECX,dword ptr [EBP + 0x24] */
    c->eip = 0x59c223u; recomp_jump(c, 0x59c226u); return;
}

void fn_0059c226(X86 *RECOMP_CTX c) {
    {   /* 0059c226 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59c226u; recomp_jump(c, 0x59c228u); return;
}

void fn_0059c228(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x59c228u; recomp_jump(c, 0x59c23bu); return; }  /* 0059c228 JE 0x59c23b */
    c->eip = 0x59c228u; recomp_jump(c, 0x59c22au); return;
}

void fn_0059c22a(X86 *RECOMP_CTX c) {
    fpush_int(c, (int64_t)rd64((c->r[5] + 0x14u)));  /* 0059c22a FILD qword ptr [EBP + 0x14] */
    c->eip = 0x59c22au; recomp_jump(c, 0x59c22du); return;
}

void fn_0059c22d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0059c22d MOV EAX,dword ptr [ECX] */
    c->eip = 0x59c22du; recomp_jump(c, 0x59c22fu); return;
}

void fn_0059c22f(X86 *RECOMP_CTX c) {
    fpush_int(c, (int64_t)rd64((c->r[5] + 0x1cu)));  /* 0059c22f FILD qword ptr [EBP + 0x1c] */
    c->eip = 0x59c22fu; recomp_jump(c, 0x59c232u); return;
}

void fn_0059c232(X86 *RECOMP_CTX c) {
    {   /* 0059c232 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c232u; recomp_jump(c, 0x59c233u); return;
}

void fn_0059c233(X86 *RECOMP_CTX c) {
    {   /* 0059c233 FDIVP ST1 */
        fset(c, 1, fx87(c, fdivz(c, ST(c, 1), ST(c, 0))));
        fdrop(c);
    }
    c->eip = 0x59c233u; recomp_jump(c, 0x59c235u); return;
}

void fn_0059c235(X86 *RECOMP_CTX c) {
    {   /* 0059c235 FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x59c235u; recomp_jump(c, 0x59c238u); return;
}

void fn_0059c238(X86 *RECOMP_CTX c) {
    {   /* 0059c238 CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x59c23bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c238u; recomp_jump(c, 0x59c23bu); return;
}

void fn_0059c23b(X86 *RECOMP_CTX c) {
    {   /* 0059c23b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x59c23bu; recomp_jump(c, 0x59c23cu); return;
}

void fn_0059c23c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 36u; recomp_return(c); return;  /* 0059c23c RET 0x20 */
}

void fn_0059c240(X86 *RECOMP_CTX c) {
    {   /* 0059c240 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c240u; recomp_jump(c, 0x59c241u); return;
}

void fn_0059c241(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0059c241 MOV EBP,ESP */
    c->eip = 0x59c241u; recomp_jump(c, 0x59c243u); return;
}

void fn_0059c243(X86 *RECOMP_CTX c) {
    {   /* 0059c243 SUB ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    c->eip = 0x59c243u; recomp_jump(c, 0x59c246u); return;
}

void fn_0059c246(X86 *RECOMP_CTX c) {
    {   /* 0059c246 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c246u; recomp_jump(c, 0x59c247u); return;
}

void fn_0059c247(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x14u));  /* 0059c247 MOV EDI,dword ptr [EBP + 0x14] */
    c->eip = 0x59c247u; recomp_jump(c, 0x59c24au); return;
}

void fn_0059c24a(X86 *RECOMP_CTX c) {
    {   /* 0059c24a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59c24au; recomp_jump(c, 0x59c24cu); return;
}

void fn_0059c24c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0059c24c MOV EAX,EDX */
    c->eip = 0x59c24cu; recomp_jump(c, 0x59c24eu); return;
}

void fn_0059c24e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x59c24eu; recomp_jump(c, 0x59c2afu); return; }  /* 0059c24e JE 0x59c2af */
    c->eip = 0x59c24eu; recomp_jump(c, 0x59c250u); return;
}

void fn_0059c250(X86 *RECOMP_CTX c) {
    {   /* 0059c250 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59c250u; recomp_jump(c, 0x59c252u); return;
}

void fn_0059c252(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x59c252u; recomp_jump(c, 0x59c27cu); return; }  /* 0059c252 JE 0x59c27c */
    c->eip = 0x59c252u; recomp_jump(c, 0x59c254u); return;
}

void fn_0059c254(X86 *RECOMP_CTX c) {
    {   /* 0059c254 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c254u; recomp_jump(c, 0x59c255u); return;
}

void fn_0059c255(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(c->r[7]);  /* 0059c255 MOV EBX,dword ptr [EDI] */
    c->eip = 0x59c255u; recomp_jump(c, 0x59c257u); return;
}

void fn_0059c257(X86 *RECOMP_CTX c) {
    {   /* 0059c257 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c257u; recomp_jump(c, 0x59c258u); return;
}

void fn_0059c258(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[5] + 0xffffffe4u);  /* 0059c258 LEA ESI,dword ptr [EBP + -0x1c] */
    c->eip = 0x59c258u; recomp_jump(c, 0x59c25bu); return;
}

void fn_0059c25b(X86 *RECOMP_CTX c) {
    {   /* 0059c25b CALL 0x59c0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x59c260u);
        recomp_call(c, 0x59c0b0u);
    }
    c->eip = 0x59c25bu; recomp_jump(c, 0x59c260u); return;
}

void fn_0059c260(X86 *RECOMP_CTX c) {
    {   /* 0059c260 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c260u; recomp_jump(c, 0x59c261u); return;
}

void fn_0059c261(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0059c261 MOV ECX,EDI */
    c->eip = 0x59c261u; recomp_jump(c, 0x59c263u); return;
}

void fn_0059c263(X86 *RECOMP_CTX c) {
    {   /* 0059c263 CALL dword ptr [EBX + 0x14] */
        uint32_t t_ = rd32((c->r[3] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x59c266u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c263u; recomp_jump(c, 0x59c266u); return;
}

void fn_0059c266(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0059c266 MOV ECX,ESI */
    c->eip = 0x59c266u; recomp_jump(c, 0x59c268u); return;
}

void fn_0059c268(X86 *RECOMP_CTX c) {
    {   /* 0059c268 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x59c26eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c268u; recomp_jump(c, 0x59c26eu); return;
}

void fn_0059c26e(X86 *RECOMP_CTX c) {
    {   /* 0059c26e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x59c26eu; recomp_jump(c, 0x59c26fu); return;
}

void fn_0059c26f(X86 *RECOMP_CTX c) {
    {   /* 0059c26f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x59c26fu; recomp_jump(c, 0x59c270u); return;
}

void fn_0059c270(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0059c270 MOV EAX,0x1 */
    c->eip = 0x59c270u; recomp_jump(c, 0x59c275u); return;
}

void fn_0059c275(X86 *RECOMP_CTX c) {
    {   /* 0059c275 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x59c275u; recomp_jump(c, 0x59c276u); return;
}

void fn_0059c276(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0059c276 MOV ESP,EBP */
    c->eip = 0x59c276u; recomp_jump(c, 0x59c278u); return;
}

void fn_0059c278(X86 *RECOMP_CTX c) {
    {   /* 0059c278 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x59c278u; recomp_jump(c, 0x59c279u); return;
}

void fn_0059c279(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0059c279 RET 0x10 */
}

void fn_0059c27c(X86 *RECOMP_CTX c) {
    {   /* 0059c27c PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c27cu; recomp_jump(c, 0x59c281u); return;
}

void fn_0059c281(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059c281 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x59c281u; recomp_jump(c, 0x59c284u); return;
}

void fn_0059c284(X86 *RECOMP_CTX c) {
    {   /* 0059c284 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x59c28au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c284u; recomp_jump(c, 0x59c28au); return;
}

void fn_0059c28a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0059c28a MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x59c28au; recomp_jump(c, 0x59c28du); return;
}

void fn_0059c28d(X86 *RECOMP_CTX c) {
    {   /* 0059c28d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59c28du; recomp_jump(c, 0x59c28fu); return;
}

void fn_0059c28f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x59c28fu; recomp_jump(c, 0x59c29bu); return; }  /* 0059c28f JE 0x59c29b */
    c->eip = 0x59c28fu; recomp_jump(c, 0x59c291u); return;
}

void fn_0059c291(X86 *RECOMP_CTX c) {
    {   /* 0059c291 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c291u; recomp_jump(c, 0x59c292u); return;
}

void fn_0059c292(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059c292 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x59c292u; recomp_jump(c, 0x59c295u); return;
}

void fn_0059c295(X86 *RECOMP_CTX c) {
    {   /* 0059c295 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x59c29bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c295u; recomp_jump(c, 0x59c29bu); return;
}

void fn_0059c29b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 0059c29b MOV EAX,dword ptr [EDI] */
    c->eip = 0x59c29bu; recomp_jump(c, 0x59c29du); return;
}

void fn_0059c29d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059c29d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x59c29du; recomp_jump(c, 0x59c2a0u); return;
}

void fn_0059c2a0(X86 *RECOMP_CTX c) {
    {   /* 0059c2a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c2a0u; recomp_jump(c, 0x59c2a1u); return;
}

void fn_0059c2a1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0059c2a1 MOV ECX,EDI */
    c->eip = 0x59c2a1u; recomp_jump(c, 0x59c2a3u); return;
}

void fn_0059c2a3(X86 *RECOMP_CTX c) {
    {   /* 0059c2a3 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x59c2a6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c2a3u; recomp_jump(c, 0x59c2a6u); return;
}

void fn_0059c2a6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059c2a6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x59c2a6u; recomp_jump(c, 0x59c2a9u); return;
}

void fn_0059c2a9(X86 *RECOMP_CTX c) {
    {   /* 0059c2a9 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x59c2afu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c2a9u; recomp_jump(c, 0x59c2afu); return;
}

void fn_0059c2af(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0059c2af MOV EAX,0x1 */
    c->eip = 0x59c2afu; recomp_jump(c, 0x59c2b4u); return;
}

void fn_0059c2b4(X86 *RECOMP_CTX c) {
    {   /* 0059c2b4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x59c2b4u; recomp_jump(c, 0x59c2b5u); return;
}

void fn_0059c2b5(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0059c2b5 MOV ESP,EBP */
    c->eip = 0x59c2b5u; recomp_jump(c, 0x59c2b7u); return;
}

void fn_0059c2b7(X86 *RECOMP_CTX c) {
    {   /* 0059c2b7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x59c2b7u; recomp_jump(c, 0x59c2b8u); return;
}

void fn_0059c2b8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0059c2b8 RET 0x10 */
}

void fn_0059c2c0(X86 *RECOMP_CTX c) {
    {   /* 0059c2c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c2c0u; recomp_jump(c, 0x59c2c1u); return;
}

void fn_0059c2c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0059c2c1 MOV EBP,ESP */
    c->eip = 0x59c2c1u; recomp_jump(c, 0x59c2c3u); return;
}

void fn_0059c2c3(X86 *RECOMP_CTX c) {
    {   /* 0059c2c3 SUB ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    c->eip = 0x59c2c3u; recomp_jump(c, 0x59c2c6u); return;
}

void fn_0059c2c6(X86 *RECOMP_CTX c) {
    {   /* 0059c2c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c2c6u; recomp_jump(c, 0x59c2c7u); return;
}

void fn_0059c2c7(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x14u));  /* 0059c2c7 MOV EDI,dword ptr [EBP + 0x14] */
    c->eip = 0x59c2c7u; recomp_jump(c, 0x59c2cau); return;
}

void fn_0059c2ca(X86 *RECOMP_CTX c) {
    {   /* 0059c2ca TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59c2cau; recomp_jump(c, 0x59c2ccu); return;
}

void fn_0059c2cc(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0059c2cc MOV EAX,EDX */
    c->eip = 0x59c2ccu; recomp_jump(c, 0x59c2ceu); return;
}

void fn_0059c2ce(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x59c2ceu; recomp_jump(c, 0x59c32au); return; }  /* 0059c2ce JE 0x59c32a */
    c->eip = 0x59c2ceu; recomp_jump(c, 0x59c2d0u); return;
}

void fn_0059c2d0(X86 *RECOMP_CTX c) {
    {   /* 0059c2d0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59c2d0u; recomp_jump(c, 0x59c2d2u); return;
}

void fn_0059c2d2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x59c2d2u; recomp_jump(c, 0x59c2fcu); return; }  /* 0059c2d2 JE 0x59c2fc */
    c->eip = 0x59c2d2u; recomp_jump(c, 0x59c2d4u); return;
}

void fn_0059c2d4(X86 *RECOMP_CTX c) {
    {   /* 0059c2d4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c2d4u; recomp_jump(c, 0x59c2d5u); return;
}

void fn_0059c2d5(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(c->r[7]);  /* 0059c2d5 MOV EBX,dword ptr [EDI] */
    c->eip = 0x59c2d5u; recomp_jump(c, 0x59c2d7u); return;
}

void fn_0059c2d7(X86 *RECOMP_CTX c) {
    {   /* 0059c2d7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c2d7u; recomp_jump(c, 0x59c2d8u); return;
}

void fn_0059c2d8(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[5] + 0xffffffe4u);  /* 0059c2d8 LEA ESI,dword ptr [EBP + -0x1c] */
    c->eip = 0x59c2d8u; recomp_jump(c, 0x59c2dbu); return;
}

void fn_0059c2db(X86 *RECOMP_CTX c) {
    {   /* 0059c2db CALL 0x59c0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x59c2e0u);
        recomp_call(c, 0x59c0b0u);
    }
    c->eip = 0x59c2dbu; recomp_jump(c, 0x59c2e0u); return;
}

void fn_0059c2e0(X86 *RECOMP_CTX c) {
    {   /* 0059c2e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c2e0u; recomp_jump(c, 0x59c2e1u); return;
}

void fn_0059c2e1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0059c2e1 MOV ECX,EDI */
    c->eip = 0x59c2e1u; recomp_jump(c, 0x59c2e3u); return;
}

void fn_0059c2e3(X86 *RECOMP_CTX c) {
    {   /* 0059c2e3 CALL dword ptr [EBX + 0x8] */
        uint32_t t_ = rd32((c->r[3] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x59c2e6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c2e3u; recomp_jump(c, 0x59c2e6u); return;
}

void fn_0059c2e6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0059c2e6 MOV ECX,ESI */
    c->eip = 0x59c2e6u; recomp_jump(c, 0x59c2e8u); return;
}

void fn_0059c2e8(X86 *RECOMP_CTX c) {
    {   /* 0059c2e8 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x59c2eeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c2e8u; recomp_jump(c, 0x59c2eeu); return;
}

void fn_0059c2ee(X86 *RECOMP_CTX c) {
    {   /* 0059c2ee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x59c2eeu; recomp_jump(c, 0x59c2efu); return;
}

void fn_0059c2ef(X86 *RECOMP_CTX c) {
    {   /* 0059c2ef POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x59c2efu; recomp_jump(c, 0x59c2f0u); return;
}

void fn_0059c2f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0059c2f0 MOV EAX,0x1 */
    c->eip = 0x59c2f0u; recomp_jump(c, 0x59c2f5u); return;
}

void fn_0059c2f5(X86 *RECOMP_CTX c) {
    {   /* 0059c2f5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x59c2f5u; recomp_jump(c, 0x59c2f6u); return;
}

void fn_0059c2f6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0059c2f6 MOV ESP,EBP */
    c->eip = 0x59c2f6u; recomp_jump(c, 0x59c2f8u); return;
}

void fn_0059c2f8(X86 *RECOMP_CTX c) {
    {   /* 0059c2f8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x59c2f8u; recomp_jump(c, 0x59c2f9u); return;
}

void fn_0059c2f9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0059c2f9 RET 0x10 */
}

void fn_0059c2fc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059c2fc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x59c2fcu; recomp_jump(c, 0x59c2ffu); return;
}

void fn_0059c2ff(X86 *RECOMP_CTX c) {
    {   /* 0059c2ff CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x59c305u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c2ffu; recomp_jump(c, 0x59c305u); return;
}

void fn_0059c305(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0059c305 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x59c305u; recomp_jump(c, 0x59c308u); return;
}

void fn_0059c308(X86 *RECOMP_CTX c) {
    {   /* 0059c308 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59c308u; recomp_jump(c, 0x59c30au); return;
}

void fn_0059c30a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x59c30au; recomp_jump(c, 0x59c316u); return; }  /* 0059c30a JE 0x59c316 */
    c->eip = 0x59c30au; recomp_jump(c, 0x59c30cu); return;
}

void fn_0059c30c(X86 *RECOMP_CTX c) {
    {   /* 0059c30c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c30cu; recomp_jump(c, 0x59c30du); return;
}

void fn_0059c30d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059c30d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x59c30du; recomp_jump(c, 0x59c310u); return;
}

void fn_0059c310(X86 *RECOMP_CTX c) {
    {   /* 0059c310 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x59c316u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c310u; recomp_jump(c, 0x59c316u); return;
}

void fn_0059c316(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 0059c316 MOV EAX,dword ptr [EDI] */
    c->eip = 0x59c316u; recomp_jump(c, 0x59c318u); return;
}

void fn_0059c318(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059c318 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x59c318u; recomp_jump(c, 0x59c31bu); return;
}

void fn_0059c31b(X86 *RECOMP_CTX c) {
    {   /* 0059c31b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c31bu; recomp_jump(c, 0x59c31cu); return;
}

void fn_0059c31c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0059c31c MOV ECX,EDI */
    c->eip = 0x59c31cu; recomp_jump(c, 0x59c31eu); return;
}

void fn_0059c31e(X86 *RECOMP_CTX c) {
    {   /* 0059c31e CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x59c321u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c31eu; recomp_jump(c, 0x59c321u); return;
}

void fn_0059c321(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059c321 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x59c321u; recomp_jump(c, 0x59c324u); return;
}

void fn_0059c324(X86 *RECOMP_CTX c) {
    {   /* 0059c324 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x59c32au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c324u; recomp_jump(c, 0x59c32au); return;
}

void fn_0059c32a(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0059c32a MOV EAX,0x1 */
    c->eip = 0x59c32au; recomp_jump(c, 0x59c32fu); return;
}

void fn_0059c32f(X86 *RECOMP_CTX c) {
    {   /* 0059c32f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x59c32fu; recomp_jump(c, 0x59c330u); return;
}

void fn_0059c330(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0059c330 MOV ESP,EBP */
    c->eip = 0x59c330u; recomp_jump(c, 0x59c332u); return;
}

void fn_0059c332(X86 *RECOMP_CTX c) {
    {   /* 0059c332 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x59c332u; recomp_jump(c, 0x59c333u); return;
}

void fn_0059c333(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0059c333 RET 0x10 */
}

void fn_0059c340(X86 *RECOMP_CTX c) {
    {   /* 0059c340 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c340u; recomp_jump(c, 0x59c341u); return;
}

void fn_0059c341(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0059c341 MOV EBP,ESP */
    c->eip = 0x59c341u; recomp_jump(c, 0x59c343u); return;
}

void fn_0059c343(X86 *RECOMP_CTX c) {
    {   /* 0059c343 SUB ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    c->eip = 0x59c343u; recomp_jump(c, 0x59c346u); return;
}

void fn_0059c346(X86 *RECOMP_CTX c) {
    {   /* 0059c346 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c346u; recomp_jump(c, 0x59c347u); return;
}

void fn_0059c347(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x14u));  /* 0059c347 MOV EDI,dword ptr [EBP + 0x14] */
    c->eip = 0x59c347u; recomp_jump(c, 0x59c34au); return;
}

void fn_0059c34a(X86 *RECOMP_CTX c) {
    {   /* 0059c34a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59c34au; recomp_jump(c, 0x59c34cu); return;
}

void fn_0059c34c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0059c34c MOV EAX,EDX */
    c->eip = 0x59c34cu; recomp_jump(c, 0x59c34eu); return;
}

void fn_0059c34e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x59c34eu; recomp_jump(c, 0x59c383u); return; }  /* 0059c34e JE 0x59c383 */
    c->eip = 0x59c34eu; recomp_jump(c, 0x59c350u); return;
}

void fn_0059c350(X86 *RECOMP_CTX c) {
    {   /* 0059c350 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59c350u; recomp_jump(c, 0x59c352u); return;
}

void fn_0059c352(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x59c352u; recomp_jump(c, 0x59c37cu); return; }  /* 0059c352 JE 0x59c37c */
    c->eip = 0x59c352u; recomp_jump(c, 0x59c354u); return;
}

void fn_0059c354(X86 *RECOMP_CTX c) {
    {   /* 0059c354 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c354u; recomp_jump(c, 0x59c355u); return;
}

void fn_0059c355(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(c->r[7]);  /* 0059c355 MOV EBX,dword ptr [EDI] */
    c->eip = 0x59c355u; recomp_jump(c, 0x59c357u); return;
}

void fn_0059c357(X86 *RECOMP_CTX c) {
    {   /* 0059c357 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c357u; recomp_jump(c, 0x59c358u); return;
}

void fn_0059c358(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[5] + 0xffffffe4u);  /* 0059c358 LEA ESI,dword ptr [EBP + -0x1c] */
    c->eip = 0x59c358u; recomp_jump(c, 0x59c35bu); return;
}

void fn_0059c35b(X86 *RECOMP_CTX c) {
    {   /* 0059c35b CALL 0x59c0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x59c360u);
        recomp_call(c, 0x59c0b0u);
    }
    c->eip = 0x59c35bu; recomp_jump(c, 0x59c360u); return;
}

void fn_0059c360(X86 *RECOMP_CTX c) {
    {   /* 0059c360 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59c360u; recomp_jump(c, 0x59c361u); return;
}

void fn_0059c361(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0059c361 MOV ECX,EDI */
    c->eip = 0x59c361u; recomp_jump(c, 0x59c363u); return;
}

void fn_0059c363(X86 *RECOMP_CTX c) {
    {   /* 0059c363 CALL dword ptr [EBX + 0x8] */
        uint32_t t_ = rd32((c->r[3] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x59c366u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c363u; recomp_jump(c, 0x59c366u); return;
}

void fn_0059c366(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0059c366 MOV ECX,ESI */
    c->eip = 0x59c366u; recomp_jump(c, 0x59c368u); return;
}

void fn_0059c368(X86 *RECOMP_CTX c) {
    {   /* 0059c368 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x59c36eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c368u; recomp_jump(c, 0x59c36eu); return;
}

void fn_0059c36e(X86 *RECOMP_CTX c) {
    {   /* 0059c36e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x59c36eu; recomp_jump(c, 0x59c36fu); return;
}

void fn_0059c36f(X86 *RECOMP_CTX c) {
    {   /* 0059c36f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x59c36fu; recomp_jump(c, 0x59c370u); return;
}

void fn_0059c370(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0059c370 MOV EAX,0x1 */
    c->eip = 0x59c370u; recomp_jump(c, 0x59c375u); return;
}

void fn_0059c375(X86 *RECOMP_CTX c) {
    {   /* 0059c375 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x59c375u; recomp_jump(c, 0x59c376u); return;
}

void fn_0059c376(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0059c376 MOV ESP,EBP */
    c->eip = 0x59c376u; recomp_jump(c, 0x59c378u); return;
}

void fn_0059c378(X86 *RECOMP_CTX c) {
    {   /* 0059c378 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x59c378u; recomp_jump(c, 0x59c379u); return;
}

void fn_0059c379(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0059c379 RET 0x10 */
}

void fn_0059c37c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 0059c37c MOV EAX,dword ptr [EDI] */
    c->eip = 0x59c37cu; recomp_jump(c, 0x59c37eu); return;
}

void fn_0059c37e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0059c37e MOV ECX,EDI */
    c->eip = 0x59c37eu; recomp_jump(c, 0x59c380u); return;
}

void fn_0059c380(X86 *RECOMP_CTX c) {
    {   /* 0059c380 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x59c383u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59c380u; recomp_jump(c, 0x59c383u); return;
}

void fn_0059c383(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0059c383 MOV EAX,0x1 */
    c->eip = 0x59c383u; recomp_jump(c, 0x59c388u); return;
}

void fn_0059c388(X86 *RECOMP_CTX c) {
    {   /* 0059c388 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x59c388u; recomp_jump(c, 0x59c389u); return;
}

void fn_0059c389(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0059c389 MOV ESP,EBP */
    c->eip = 0x59c389u; recomp_jump(c, 0x59c38bu); return;
}

void fn_0059c38b(X86 *RECOMP_CTX c) {
    {   /* 0059c38b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x59c38bu; recomp_jump(c, 0x59c38cu); return;
}

void fn_0059c38c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0059c38c RET 0x10 */
}

void fn_0059eb30(X86 *RECOMP_CTX c) {
    {   /* 0059eb30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59eb30u; recomp_jump(c, 0x59eb31u); return;
}

void fn_0059eb31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0059eb31 MOV EBP,ESP */
    c->eip = 0x59eb31u; recomp_jump(c, 0x59eb33u); return;
}

void fn_0059eb33(X86 *RECOMP_CTX c) {
    {   /* 0059eb33 CMP EDX,0x6 */
        uint32_t a_ = c->r[2], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59eb33u; recomp_jump(c, 0x59eb36u); return;
}

void fn_0059eb36(X86 *RECOMP_CTX c) {
    {   /* 0059eb36 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59eb36u; recomp_jump(c, 0x59eb37u); return;
}

void fn_0059eb37(X86 *RECOMP_CTX c) {
    {   /* 0059eb37 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59eb37u; recomp_jump(c, 0x59eb38u); return;
}

void fn_0059eb38(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0059eb38 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x59eb38u; recomp_jump(c, 0x59eb3bu); return;
}

void fn_0059eb3b(X86 *RECOMP_CTX c) {
    {   /* 0059eb3b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59eb3bu; recomp_jump(c, 0x59eb3cu); return;
}

void fn_0059eb3c(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0059eb3c MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x59eb3cu; recomp_jump(c, 0x59eb3fu); return;
}

void fn_0059eb3f(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0059eb3f MOV EBX,ECX */
    c->eip = 0x59eb3fu; recomp_jump(c, 0x59eb41u); return;
}

void fn_0059eb41(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x59eb41u; recomp_jump(c, 0x59ec96u); return; }  /* 0059eb41 JA 0x59ec96 */
    c->eip = 0x59eb41u; recomp_jump(c, 0x59eb47u); return;
}

void fn_0059eb47(X86 *RECOMP_CTX c) {
    {   /* 0059eb47 JMP dword ptr [EDX*0x4 + 0x59ecc4] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0x59ecc4u));
        switch (t_) {
        case 0x59eb4eu: recomp_jump(c,0x0059eb4eu); return;
        case 0x59ebd5u: recomp_jump(c,0x0059ebd5u); return;
        case 0x59ec0fu: recomp_jump(c,0x0059ec0fu); return;
        case 0x59ec35u: recomp_jump(c,0x0059ec35u); return;
        case 0x59ec71u: recomp_jump(c,0x0059ec71u); return;
        case 0x59ec89u: recomp_jump(c,0x0059ec89u); return;
        case 0x59ec96u: recomp_jump(c,0x0059ec96u); return;
        default: c->eip = 0x59eb47u; recomp_jump(c, t_); return;
        }
    }
}

void fn_0059eb4e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x83cu));  /* 0059eb4e MOV EAX,dword ptr [ESI + 0x83c] */
    c->eip = 0x59eb4eu; recomp_jump(c, 0x59eb54u); return;
}

void fn_0059eb54(X86 *RECOMP_CTX c) {
    {   /* 0059eb54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59eb54u; recomp_jump(c, 0x59eb55u); return;
}

void fn_0059eb55(X86 *RECOMP_CTX c) {
    {   /* 0059eb55 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59eb55u; recomp_jump(c, 0x59eb56u); return;
}

void fn_0059eb56(X86 *RECOMP_CTX c) {
    {   /* 0059eb56 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59eb56u; recomp_jump(c, 0x59eb58u); return;
}

void fn_0059eb58(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0059eb58 MOV ECX,ESI */
    c->eip = 0x59eb58u; recomp_jump(c, 0x59eb5au); return;
}

void fn_0059eb5a(X86 *RECOMP_CTX c) {
    {   /* 0059eb5a CALL dword ptr [ESI + 0x838] */
        uint32_t t_ = rd32((c->r[6] + 0x838u));
        c->r[4] -= 4; wr32(c->r[4], 0x59eb60u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59eb5au; recomp_jump(c, 0x59eb60u); return;
}

void fn_0059eb60(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[7] + 0x14u))) & 0xffu);  /* 0059eb60 MOV AL,byte ptr [EDI + 0x14] */
    c->eip = 0x59eb60u; recomp_jump(c, 0x59eb63u); return;
}

void fn_0059eb63(X86 *RECOMP_CTX c) {
    {   /* 0059eb63 TEST AL,0x3 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x3u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59eb63u; recomp_jump(c, 0x59eb65u); return;
}

void fn_0059eb65(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x59eb65u; recomp_jump(c, 0x59eb6fu); return; }  /* 0059eb65 JE 0x59eb6f */
    c->eip = 0x59eb65u; recomp_jump(c, 0x59eb67u); return;
}

void fn_0059eb67(X86 *RECOMP_CTX c) {
    {   /* 0059eb67 TEST AL,0x40 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x40u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59eb67u; recomp_jump(c, 0x59eb69u); return;
}

void fn_0059eb69(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x59eb69u; recomp_jump(c, 0x59ec96u); return; }  /* 0059eb69 JNE 0x59ec96 */
    c->eip = 0x59eb69u; recomp_jump(c, 0x59eb6fu); return;
}

void fn_0059eb6f(X86 *RECOMP_CTX c) {
    {   /* 0059eb6f TEST AL,0x2c */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x2cu) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59eb6fu; recomp_jump(c, 0x59eb71u); return;
}

void fn_0059eb71(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x59eb71u; recomp_jump(c, 0x59ec96u); return; }  /* 0059eb71 JNE 0x59ec96 */
    c->eip = 0x59eb71u; recomp_jump(c, 0x59eb77u); return;
}

void fn_0059eb77(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x82cu));  /* 0059eb77 MOV EAX,dword ptr [ESI + 0x82c] */
    c->eip = 0x59eb77u; recomp_jump(c, 0x59eb7du); return;
}

void fn_0059eb7d(X86 *RECOMP_CTX c) {
    {   /* 0059eb7d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59eb7du; recomp_jump(c, 0x59eb7fu); return;
}

void fn_0059eb7f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x59eb7fu; recomp_jump(c, 0x59ec96u); return; }  /* 0059eb7f JNE 0x59ec96 */
    c->eip = 0x59eb7fu; recomp_jump(c, 0x59eb85u); return;
}

void fn_0059eb85(X86 *RECOMP_CTX c) {
    {   /* 0059eb85 TEST byte ptr [EDI + 0x15],0x1 */
        uint32_t r_ = (rd8((c->r[7] + 0x15u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59eb85u; recomp_jump(c, 0x59eb89u); return;
}

void fn_0059eb89(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x59eb89u; recomp_jump(c, 0x59eba4u); return; }  /* 0059eb89 JE 0x59eba4 */
    c->eip = 0x59eb89u; recomp_jump(c, 0x59eb8bu); return;
}

void fn_0059eb8b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4cu));  /* 0059eb8b MOV EAX,dword ptr [ESI + 0x4c] */
    c->eip = 0x59eb8bu; recomp_jump(c, 0x59eb8eu); return;
}

void fn_0059eb8e(X86 *RECOMP_CTX c) {
    {   /* 0059eb8e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59eb8eu; recomp_jump(c, 0x59eb90u); return;
}

void fn_0059eb90(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x59eb90u; recomp_jump(c, 0x59eb9du); return; }  /* 0059eb90 JE 0x59eb9d */
    c->eip = 0x59eb90u; recomp_jump(c, 0x59eb92u); return;
}

void fn_0059eb92(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x40u));  /* 0059eb92 MOV EAX,dword ptr [ESI + 0x40] */
    c->eip = 0x59eb92u; recomp_jump(c, 0x59eb95u); return;
}

void fn_0059eb95(X86 *RECOMP_CTX c) {
    {   /* 0059eb95 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59eb95u; recomp_jump(c, 0x59eb97u); return;
}

void fn_0059eb97(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x59eb97u; recomp_jump(c, 0x59eb9du); return; }  /* 0059eb97 JE 0x59eb9d */
    c->eip = 0x59eb97u; recomp_jump(c, 0x59eb99u); return;
}

void fn_0059eb99(X86 *RECOMP_CTX c) {
    {   /* 0059eb99 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59eb99u; recomp_jump(c, 0x59eb9bu); return;
}

void fn_0059eb9b(X86 *RECOMP_CTX c) {
    c->eip = 0x59eb9bu; recomp_jump(c, 0x59eba9u); return;  /* 0059eb9b JMP 0x59eba9 */
}

void fn_0059eb9d(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0059eb9d MOV EAX,0x1 */
    c->eip = 0x59eb9du; recomp_jump(c, 0x59eba2u); return;
}

void fn_0059eba2(X86 *RECOMP_CTX c) {
    c->eip = 0x59eba2u; recomp_jump(c, 0x59eba9u); return;  /* 0059eba2 JMP 0x59eba9 */
}

void fn_0059eba4(X86 *RECOMP_CTX c) {
    c->r[0] = 0x2u;  /* 0059eba4 MOV EAX,0x2 */
    c->eip = 0x59eba4u; recomp_jump(c, 0x59eba9u); return;
}

void fn_0059eba9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[3] + 0x7d0u))) & 0xffu);  /* 0059eba9 MOV CL,byte ptr [EBX + 0x7d0] */
    c->eip = 0x59eba9u; recomp_jump(c, 0x59ebafu); return;
}

void fn_0059ebaf(X86 *RECOMP_CTX c) {
    {   /* 0059ebaf TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59ebafu; recomp_jump(c, 0x59ebb1u); return;
}

void fn_0059ebb1(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[7];  /* 0059ebb1 MOV EDX,EDI */
    c->eip = 0x59ebb1u; recomp_jump(c, 0x59ebb3u); return;
}

void fn_0059ebb3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0059ebb3 MOV ECX,ESI */
    c->eip = 0x59ebb3u; recomp_jump(c, 0x59ebb5u); return;
}

void fn_0059ebb5(X86 *RECOMP_CTX c) {
    if (!c->eflags_sf) { c->eip = 0x59ebb5u; recomp_jump(c, 0x59ebc6u); return; }  /* 0059ebb5 JNS 0x59ebc6 */
    c->eip = 0x59ebb5u; recomp_jump(c, 0x59ebb7u); return;
}

void fn_0059ebb7(X86 *RECOMP_CTX c) {
    {   /* 0059ebb7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59ebb7u; recomp_jump(c, 0x59ebb9u); return;
}

void fn_0059ebb9(X86 *RECOMP_CTX c) {
    {   /* 0059ebb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59ebb9u; recomp_jump(c, 0x59ebbau); return;
}

void fn_0059ebba(X86 *RECOMP_CTX c) {
    {   /* 0059ebba PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59ebbau; recomp_jump(c, 0x59ebbcu); return;
}

void fn_0059ebbc(X86 *RECOMP_CTX c) {
    {   /* 0059ebbc CALL 0x667530 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ebc1u);
        recomp_call(c, 0x667530u);
    }
    c->eip = 0x59ebbcu; recomp_jump(c, 0x59ebc1u); return;
}

void fn_0059ebc1(X86 *RECOMP_CTX c) {
    c->eip = 0x59ebc1u; recomp_jump(c, 0x59ec96u); return;  /* 0059ebc1 JMP 0x59ec96 */
}

void fn_0059ebc6(X86 *RECOMP_CTX c) {
    {   /* 0059ebc6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59ebc6u; recomp_jump(c, 0x59ebc8u); return;
}

void fn_0059ebc8(X86 *RECOMP_CTX c) {
    {   /* 0059ebc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59ebc8u; recomp_jump(c, 0x59ebc9u); return;
}

void fn_0059ebc9(X86 *RECOMP_CTX c) {
    {   /* 0059ebc9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59ebc9u; recomp_jump(c, 0x59ebcbu); return;
}

void fn_0059ebcb(X86 *RECOMP_CTX c) {
    {   /* 0059ebcb CALL 0x667530 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ebd0u);
        recomp_call(c, 0x667530u);
    }
    c->eip = 0x59ebcbu; recomp_jump(c, 0x59ebd0u); return;
}

void fn_0059ebd0(X86 *RECOMP_CTX c) {
    c->eip = 0x59ebd0u; recomp_jump(c, 0x59ec96u); return;  /* 0059ebd0 JMP 0x59ec96 */
}

void fn_0059ebd5(X86 *RECOMP_CTX c) {
    {   /* 0059ebd5 TEST byte ptr [EDI + 0x14],0x43 */
        uint32_t r_ = (rd8((c->r[7] + 0x14u)) & 0x43u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59ebd5u; recomp_jump(c, 0x59ebd9u); return;
}

void fn_0059ebd9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x59ebd9u; recomp_jump(c, 0x59ebf5u); return; }  /* 0059ebd9 JNE 0x59ebf5 */
    c->eip = 0x59ebd9u; recomp_jump(c, 0x59ebdbu); return;
}

void fn_0059ebdb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x83cu));  /* 0059ebdb MOV ECX,dword ptr [ESI + 0x83c] */
    c->eip = 0x59ebdbu; recomp_jump(c, 0x59ebe1u); return;
}

void fn_0059ebe1(X86 *RECOMP_CTX c) {
    {   /* 0059ebe1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59ebe1u; recomp_jump(c, 0x59ebe2u); return;
}

void fn_0059ebe2(X86 *RECOMP_CTX c) {
    {   /* 0059ebe2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59ebe2u; recomp_jump(c, 0x59ebe3u); return;
}

void fn_0059ebe3(X86 *RECOMP_CTX c) {
    c->r[2] = 0x2u;  /* 0059ebe3 MOV EDX,0x2 */
    c->eip = 0x59ebe3u; recomp_jump(c, 0x59ebe8u); return;
}

void fn_0059ebe8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0059ebe8 MOV ECX,ESI */
    c->eip = 0x59ebe8u; recomp_jump(c, 0x59ebeau); return;
}

void fn_0059ebea(X86 *RECOMP_CTX c) {
    {   /* 0059ebea CALL dword ptr [ESI + 0x838] */
        uint32_t t_ = rd32((c->r[6] + 0x838u));
        c->r[4] -= 4; wr32(c->r[4], 0x59ebf0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59ebeau; recomp_jump(c, 0x59ebf0u); return;
}

void fn_0059ebf0(X86 *RECOMP_CTX c) {
    c->eip = 0x59ebf0u; recomp_jump(c, 0x59ec96u); return;  /* 0059ebf0 JMP 0x59ec96 */
}

void fn_0059ebf5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x83cu));  /* 0059ebf5 MOV EDX,dword ptr [ESI + 0x83c] */
    c->eip = 0x59ebf5u; recomp_jump(c, 0x59ebfbu); return;
}

void fn_0059ebfb(X86 *RECOMP_CTX c) {
    {   /* 0059ebfb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59ebfbu; recomp_jump(c, 0x59ebfcu); return;
}

void fn_0059ebfc(X86 *RECOMP_CTX c) {
    {   /* 0059ebfc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59ebfcu; recomp_jump(c, 0x59ebfdu); return;
}

void fn_0059ebfd(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1u;  /* 0059ebfd MOV EDX,0x1 */
    c->eip = 0x59ebfdu; recomp_jump(c, 0x59ec02u); return;
}

void fn_0059ec02(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0059ec02 MOV ECX,ESI */
    c->eip = 0x59ec02u; recomp_jump(c, 0x59ec04u); return;
}

void fn_0059ec04(X86 *RECOMP_CTX c) {
    {   /* 0059ec04 CALL dword ptr [ESI + 0x838] */
        uint32_t t_ = rd32((c->r[6] + 0x838u));
        c->r[4] -= 4; wr32(c->r[4], 0x59ec0au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59ec04u; recomp_jump(c, 0x59ec0au); return;
}

void fn_0059ec0a(X86 *RECOMP_CTX c) {
    c->eip = 0x59ec0au; recomp_jump(c, 0x59ec96u); return;  /* 0059ec0a JMP 0x59ec96 */
}

void fn_0059ec0f(X86 *RECOMP_CTX c) {
    {   /* 0059ec0f TEST byte ptr [EDI + 0x14],0x2c */
        uint32_t r_ = (rd8((c->r[7] + 0x14u)) & 0x2cu) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59ec0fu; recomp_jump(c, 0x59ec13u); return;
}

void fn_0059ec13(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x59ec13u; recomp_jump(c, 0x59ec1eu); return; }  /* 0059ec13 JE 0x59ec1e */
    c->eip = 0x59ec13u; recomp_jump(c, 0x59ec15u); return;
}

void fn_0059ec15(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[7];  /* 0059ec15 MOV EDX,EDI */
    c->eip = 0x59ec15u; recomp_jump(c, 0x59ec17u); return;
}

void fn_0059ec17(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0059ec17 MOV ECX,ESI */
    c->eip = 0x59ec17u; recomp_jump(c, 0x59ec19u); return;
}

void fn_0059ec19(X86 *RECOMP_CTX c) {
    {   /* 0059ec19 CALL 0x667a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ec1eu);
        recomp_call(c, 0x667a50u);
    }
    c->eip = 0x59ec19u; recomp_jump(c, 0x59ec1eu); return;
}

void fn_0059ec1e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x83cu));  /* 0059ec1e MOV EAX,dword ptr [ESI + 0x83c] */
    c->eip = 0x59ec1eu; recomp_jump(c, 0x59ec24u); return;
}

void fn_0059ec24(X86 *RECOMP_CTX c) {
    {   /* 0059ec24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59ec24u; recomp_jump(c, 0x59ec25u); return;
}

void fn_0059ec25(X86 *RECOMP_CTX c) {
    {   /* 0059ec25 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59ec25u; recomp_jump(c, 0x59ec26u); return;
}

void fn_0059ec26(X86 *RECOMP_CTX c) {
    c->r[2] = 0x3u;  /* 0059ec26 MOV EDX,0x3 */
    c->eip = 0x59ec26u; recomp_jump(c, 0x59ec2bu); return;
}

void fn_0059ec2b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0059ec2b MOV ECX,ESI */
    c->eip = 0x59ec2bu; recomp_jump(c, 0x59ec2du); return;
}

void fn_0059ec2d(X86 *RECOMP_CTX c) {
    {   /* 0059ec2d CALL dword ptr [ESI + 0x838] */
        uint32_t t_ = rd32((c->r[6] + 0x838u));
        c->r[4] -= 4; wr32(c->r[4], 0x59ec33u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59ec2du; recomp_jump(c, 0x59ec33u); return;
}

void fn_0059ec33(X86 *RECOMP_CTX c) {
    c->eip = 0x59ec33u; recomp_jump(c, 0x59ec96u); return;  /* 0059ec33 JMP 0x59ec96 */
}

void fn_0059ec35(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x828u));  /* 0059ec35 MOV EAX,dword ptr [ESI + 0x828] */
    c->eip = 0x59ec35u; recomp_jump(c, 0x59ec3bu); return;
}

void fn_0059ec3b(X86 *RECOMP_CTX c) {
    {   /* 0059ec3b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59ec3bu; recomp_jump(c, 0x59ec3du); return;
}

void fn_0059ec3d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x59ec3du; recomp_jump(c, 0x59ec46u); return; }  /* 0059ec3d JE 0x59ec46 */
    c->eip = 0x59ec3du; recomp_jump(c, 0x59ec3fu); return;
}

void fn_0059ec3f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0059ec3f MOV ECX,EBX */
    c->eip = 0x59ec3fu; recomp_jump(c, 0x59ec41u); return;
}

void fn_0059ec41(X86 *RECOMP_CTX c) {
    {   /* 0059ec41 CALL 0x668570 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ec46u);
        recomp_call(c, 0x668570u);
    }
    c->eip = 0x59ec41u; recomp_jump(c, 0x59ec46u); return;
}

void fn_0059ec46(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 0059ec46 MOV ECX,dword ptr [EBX + 0x4] */
    c->eip = 0x59ec46u; recomp_jump(c, 0x59ec49u); return;
}

void fn_0059ec49(X86 *RECOMP_CTX c) {
    {   /* 0059ec49 CALL 0x59fa70 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ec4eu);
        recomp_call(c, 0x59fa70u);
    }
    c->eip = 0x59ec49u; recomp_jump(c, 0x59ec4eu); return;
}

void fn_0059ec4e(X86 *RECOMP_CTX c) {
    {   /* 0059ec4e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59ec4eu; recomp_jump(c, 0x59ec50u); return;
}

void fn_0059ec50(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x59ec50u; recomp_jump(c, 0x59ec59u); return; }  /* 0059ec50 JE 0x59ec59 */
    c->eip = 0x59ec50u; recomp_jump(c, 0x59ec52u); return;
}

void fn_0059ec52(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 0059ec52 MOV EAX,dword ptr [ESI + 0x10] */
    c->eip = 0x59ec52u; recomp_jump(c, 0x59ec55u); return;
}

void fn_0059ec55(X86 *RECOMP_CTX c) {
    {   /* 0059ec55 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59ec55u; recomp_jump(c, 0x59ec57u); return;
}

void fn_0059ec57(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x59ec57u; recomp_jump(c, 0x59ec96u); return; }  /* 0059ec57 JNE 0x59ec96 */
    c->eip = 0x59ec57u; recomp_jump(c, 0x59ec59u); return;
}

void fn_0059ec59(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x83cu));  /* 0059ec59 MOV ECX,dword ptr [ESI + 0x83c] */
    c->eip = 0x59ec59u; recomp_jump(c, 0x59ec5fu); return;
}

void fn_0059ec5f(X86 *RECOMP_CTX c) {
    {   /* 0059ec5f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59ec5fu; recomp_jump(c, 0x59ec60u); return;
}

void fn_0059ec60(X86 *RECOMP_CTX c) {
    {   /* 0059ec60 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59ec60u; recomp_jump(c, 0x59ec62u); return;
}

void fn_0059ec62(X86 *RECOMP_CTX c) {
    c->r[2] = 0x4u;  /* 0059ec62 MOV EDX,0x4 */
    c->eip = 0x59ec62u; recomp_jump(c, 0x59ec67u); return;
}

void fn_0059ec67(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0059ec67 MOV ECX,ESI */
    c->eip = 0x59ec67u; recomp_jump(c, 0x59ec69u); return;
}

void fn_0059ec69(X86 *RECOMP_CTX c) {
    {   /* 0059ec69 CALL dword ptr [ESI + 0x838] */
        uint32_t t_ = rd32((c->r[6] + 0x838u));
        c->r[4] -= 4; wr32(c->r[4], 0x59ec6fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59ec69u; recomp_jump(c, 0x59ec6fu); return;
}

void fn_0059ec6f(X86 *RECOMP_CTX c) {
    c->eip = 0x59ec6fu; recomp_jump(c, 0x59ec96u); return;  /* 0059ec6f JMP 0x59ec96 */
}

void fn_0059ec71(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x83cu));  /* 0059ec71 MOV EDX,dword ptr [ESI + 0x83c] */
    c->eip = 0x59ec71u; recomp_jump(c, 0x59ec77u); return;
}

void fn_0059ec77(X86 *RECOMP_CTX c) {
    {   /* 0059ec77 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59ec77u; recomp_jump(c, 0x59ec78u); return;
}

void fn_0059ec78(X86 *RECOMP_CTX c) {
    {   /* 0059ec78 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59ec78u; recomp_jump(c, 0x59ec7au); return;
}

void fn_0059ec7a(X86 *RECOMP_CTX c) {
    c->r[2] = 0x5u;  /* 0059ec7a MOV EDX,0x5 */
    c->eip = 0x59ec7au; recomp_jump(c, 0x59ec7fu); return;
}

void fn_0059ec7f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0059ec7f MOV ECX,ESI */
    c->eip = 0x59ec7fu; recomp_jump(c, 0x59ec81u); return;
}

void fn_0059ec81(X86 *RECOMP_CTX c) {
    {   /* 0059ec81 CALL dword ptr [ESI + 0x838] */
        uint32_t t_ = rd32((c->r[6] + 0x838u));
        c->r[4] -= 4; wr32(c->r[4], 0x59ec87u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59ec81u; recomp_jump(c, 0x59ec87u); return;
}

void fn_0059ec87(X86 *RECOMP_CTX c) {
    c->eip = 0x59ec87u; recomp_jump(c, 0x59ec96u); return;  /* 0059ec87 JMP 0x59ec96 */
}

void fn_0059ec89(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x6f0u));  /* 0059ec89 MOV EDX,dword ptr [ESI + 0x6f0] */
    c->eip = 0x59ec89u; recomp_jump(c, 0x59ec8fu); return;
}

void fn_0059ec8f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0059ec8f MOV ECX,ESI */
    c->eip = 0x59ec8fu; recomp_jump(c, 0x59ec91u); return;
}

void fn_0059ec91(X86 *RECOMP_CTX c) {
    {   /* 0059ec91 CALL 0x6674d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ec96u);
        recomp_call(c, 0x6674d0u);
    }
    c->eip = 0x59ec91u; recomp_jump(c, 0x59ec96u); return;
}

void fn_0059ec96(X86 *RECOMP_CTX c) {
    {   /* 0059ec96 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59ec96u; recomp_jump(c, 0x59ec98u); return;
}

void fn_0059ec98(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x59ec98u; recomp_jump(c, 0x59ecbbu); return; }  /* 0059ec98 JE 0x59ecbb */
    c->eip = 0x59ec98u; recomp_jump(c, 0x59ec9au); return;
}

void fn_0059ec9a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 0059ec9a MOV EAX,dword ptr [EDI] */
    c->eip = 0x59ec9au; recomp_jump(c, 0x59ec9cu); return;
}

void fn_0059ec9c(X86 *RECOMP_CTX c) {
    {   /* 0059ec9c CMP EAX,dword ptr [ESI + 0x830] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x830u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59ec9cu; recomp_jump(c, 0x59eca2u); return;
}

void fn_0059eca2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x59eca2u; recomp_jump(c, 0x59ecbbu); return; }  /* 0059eca2 JNE 0x59ecbb */
    c->eip = 0x59eca2u; recomp_jump(c, 0x59eca4u); return;
}

void fn_0059eca4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[7] + 0x4u))) & 0xffffu);  /* 0059eca4 MOV CX,word ptr [EDI + 0x4] */
    c->eip = 0x59eca4u; recomp_jump(c, 0x59eca8u); return;
}

void fn_0059eca8(X86 *RECOMP_CTX c) {
    {   /* 0059eca8 CMP CX,word ptr [ESI + 0x834] */
        uint32_t a_ = (uint16_t)c->r[1], b_ = rd16((c->r[6] + 0x834u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59eca8u; recomp_jump(c, 0x59ecafu); return;
}

void fn_0059ecaf(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x59ecafu; recomp_jump(c, 0x59ecbbu); return; }  /* 0059ecaf JNE 0x59ecbb */
    c->eip = 0x59ecafu; recomp_jump(c, 0x59ecb1u); return;
}

void fn_0059ecb1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x830u), (uint32_t)(0x0u));  /* 0059ecb1 MOV dword ptr [ESI + 0x830],0x0 */
    c->eip = 0x59ecb1u; recomp_jump(c, 0x59ecbbu); return;
}

void fn_0059ecbb(X86 *RECOMP_CTX c) {
    {   /* 0059ecbb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x59ecbbu; recomp_jump(c, 0x59ecbcu); return;
}

void fn_0059ecbc(X86 *RECOMP_CTX c) {
    {   /* 0059ecbc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x59ecbcu; recomp_jump(c, 0x59ecbdu); return;
}

void fn_0059ecbd(X86 *RECOMP_CTX c) {
    {   /* 0059ecbd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x59ecbdu; recomp_jump(c, 0x59ecbeu); return;
}

void fn_0059ecbe(X86 *RECOMP_CTX c) {
    {   /* 0059ecbe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x59ecbeu; recomp_jump(c, 0x59ecbfu); return;
}

void fn_0059ecbf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0059ecbf RET 0x8 */
}

void fn_0059ece0(X86 *RECOMP_CTX c) {
    {   /* 0059ece0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59ece0u; recomp_jump(c, 0x59ece1u); return;
}

void fn_0059ece1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0059ece1 MOV EBP,ESP */
    c->eip = 0x59ece1u; recomp_jump(c, 0x59ece3u); return;
}

void fn_0059ece3(X86 *RECOMP_CTX c) {
    {   /* 0059ece3 CMP EDX,0x3 */
        uint32_t a_ = c->r[2], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59ece3u; recomp_jump(c, 0x59ece6u); return;
}

void fn_0059ece6(X86 *RECOMP_CTX c) {
    {   /* 0059ece6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59ece6u; recomp_jump(c, 0x59ece7u); return;
}

void fn_0059ece7(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0059ece7 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x59ece7u; recomp_jump(c, 0x59eceau); return;
}

void fn_0059ecea(X86 *RECOMP_CTX c) {
    {   /* 0059ecea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59eceau; recomp_jump(c, 0x59ecebu); return;
}

void fn_0059eceb(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0059eceb MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x59ecebu; recomp_jump(c, 0x59eceeu); return;
}

void fn_0059ecee(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x59eceeu; recomp_jump(c, 0x59ed2fu); return; }  /* 0059ecee JA 0x59ed2f */
    c->eip = 0x59eceeu; recomp_jump(c, 0x59ecf0u); return;
}

void fn_0059ecf0(X86 *RECOMP_CTX c) {
    {   /* 0059ecf0 JMP dword ptr [EDX*0x4 + 0x59ed5c] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0x59ed5cu));
        switch (t_) {
        case 0x59ecf7u: recomp_jump(c,0x0059ecf7u); return;
        case 0x59ecfeu: recomp_jump(c,0x0059ecfeu); return;
        case 0x59ed0cu: recomp_jump(c,0x0059ed0cu); return;
        case 0x59ed1au: recomp_jump(c,0x0059ed1au); return;
        default: c->eip = 0x59ecf0u; recomp_jump(c, t_); return;
        }
    }
}

void fn_0059ecf7(X86 *RECOMP_CTX c) {
    c->r[2] = 0x2u;  /* 0059ecf7 MOV EDX,0x2 */
    c->eip = 0x59ecf7u; recomp_jump(c, 0x59ecfcu); return;
}

void fn_0059ecfc(X86 *RECOMP_CTX c) {
    c->eip = 0x59ecfcu; recomp_jump(c, 0x59ed1fu); return;  /* 0059ecfc JMP 0x59ed1f */
}

void fn_0059ecfe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x83cu));  /* 0059ecfe MOV ECX,dword ptr [ESI + 0x83c] */
    c->eip = 0x59ecfeu; recomp_jump(c, 0x59ed04u); return;
}

void fn_0059ed04(X86 *RECOMP_CTX c) {
    {   /* 0059ed04 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59ed04u; recomp_jump(c, 0x59ed05u); return;
}

void fn_0059ed05(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1u;  /* 0059ed05 MOV EDX,0x1 */
    c->eip = 0x59ed05u; recomp_jump(c, 0x59ed0au); return;
}

void fn_0059ed0a(X86 *RECOMP_CTX c) {
    c->eip = 0x59ed0au; recomp_jump(c, 0x59ed26u); return;  /* 0059ed0a JMP 0x59ed26 */
}

void fn_0059ed0c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x83cu));  /* 0059ed0c MOV EDX,dword ptr [ESI + 0x83c] */
    c->eip = 0x59ed0cu; recomp_jump(c, 0x59ed12u); return;
}

void fn_0059ed12(X86 *RECOMP_CTX c) {
    {   /* 0059ed12 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59ed12u; recomp_jump(c, 0x59ed13u); return;
}

void fn_0059ed13(X86 *RECOMP_CTX c) {
    c->r[2] = 0x4u;  /* 0059ed13 MOV EDX,0x4 */
    c->eip = 0x59ed13u; recomp_jump(c, 0x59ed18u); return;
}

void fn_0059ed18(X86 *RECOMP_CTX c) {
    c->eip = 0x59ed18u; recomp_jump(c, 0x59ed26u); return;  /* 0059ed18 JMP 0x59ed26 */
}

void fn_0059ed1a(X86 *RECOMP_CTX c) {
    c->r[2] = 0x6u;  /* 0059ed1a MOV EDX,0x6 */
    c->eip = 0x59ed1au; recomp_jump(c, 0x59ed1fu); return;
}

void fn_0059ed1f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x83cu));  /* 0059ed1f MOV EAX,dword ptr [ESI + 0x83c] */
    c->eip = 0x59ed1fu; recomp_jump(c, 0x59ed25u); return;
}

void fn_0059ed25(X86 *RECOMP_CTX c) {
    {   /* 0059ed25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59ed25u; recomp_jump(c, 0x59ed26u); return;
}

void fn_0059ed26(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0059ed26 MOV ECX,ESI */
    c->eip = 0x59ed26u; recomp_jump(c, 0x59ed28u); return;
}

void fn_0059ed28(X86 *RECOMP_CTX c) {
    {   /* 0059ed28 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x59ed28u; recomp_jump(c, 0x59ed29u); return;
}

void fn_0059ed29(X86 *RECOMP_CTX c) {
    {   /* 0059ed29 CALL dword ptr [ESI + 0x838] */
        uint32_t t_ = rd32((c->r[6] + 0x838u));
        c->r[4] -= 4; wr32(c->r[4], 0x59ed2fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x59ed29u; recomp_jump(c, 0x59ed2fu); return;
}

void fn_0059ed2f(X86 *RECOMP_CTX c) {
    {   /* 0059ed2f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59ed2fu; recomp_jump(c, 0x59ed31u); return;
}

void fn_0059ed31(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x59ed31u; recomp_jump(c, 0x59ed54u); return; }  /* 0059ed31 JE 0x59ed54 */
    c->eip = 0x59ed31u; recomp_jump(c, 0x59ed33u); return;
}

void fn_0059ed33(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[7]);  /* 0059ed33 MOV ECX,dword ptr [EDI] */
    c->eip = 0x59ed33u; recomp_jump(c, 0x59ed35u); return;
}

void fn_0059ed35(X86 *RECOMP_CTX c) {
    {   /* 0059ed35 CMP ECX,dword ptr [ESI + 0x830] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x830u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59ed35u; recomp_jump(c, 0x59ed3bu); return;
}

void fn_0059ed3b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x59ed3bu; recomp_jump(c, 0x59ed54u); return; }  /* 0059ed3b JNE 0x59ed54 */
    c->eip = 0x59ed3bu; recomp_jump(c, 0x59ed3du); return;
}

void fn_0059ed3d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[7] + 0x4u))) & 0xffffu);  /* 0059ed3d MOV DX,word ptr [EDI + 0x4] */
    c->eip = 0x59ed3du; recomp_jump(c, 0x59ed41u); return;
}

void fn_0059ed41(X86 *RECOMP_CTX c) {
    {   /* 0059ed41 CMP DX,word ptr [ESI + 0x834] */
        uint32_t a_ = (uint16_t)c->r[2], b_ = rd16((c->r[6] + 0x834u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x59ed41u; recomp_jump(c, 0x59ed48u); return;
}

void fn_0059ed48(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x59ed48u; recomp_jump(c, 0x59ed54u); return; }  /* 0059ed48 JNE 0x59ed54 */
    c->eip = 0x59ed48u; recomp_jump(c, 0x59ed4au); return;
}

void fn_0059ed4a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x830u), (uint32_t)(0x0u));  /* 0059ed4a MOV dword ptr [ESI + 0x830],0x0 */
    c->eip = 0x59ed4au; recomp_jump(c, 0x59ed54u); return;
}

void fn_0059ed54(X86 *RECOMP_CTX c) {
    {   /* 0059ed54 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x59ed54u; recomp_jump(c, 0x59ed55u); return;
}

void fn_0059ed55(X86 *RECOMP_CTX c) {
    {   /* 0059ed55 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x59ed55u; recomp_jump(c, 0x59ed56u); return;
}

void fn_0059ed56(X86 *RECOMP_CTX c) {
    {   /* 0059ed56 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x59ed56u; recomp_jump(c, 0x59ed57u); return;
}

void fn_0059ed57(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0059ed57 RET 0x8 */
}

void fn_0059eed0(X86 *RECOMP_CTX c) {
    {   /* 0059eed0 ADD ECX,0x4c */
        uint32_t a_ = c->r[1], b_ = 0x4cu;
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
    c->eip = 0x59eed0u; recomp_jump(c, 0x59eed3u); return;
}

void fn_0059eed3(X86 *RECOMP_CTX c) {
    c->eip = 0x59eed3u; recomp_jump(c, 0x668ab0u); return;  /* 0059eed3 JMP 0x668ab0 */
}

void fn_0059f840(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[1]);  /* 0059f840 MOV ECX,dword ptr [ECX] */
    c->eip = 0x59f840u; recomp_jump(c, 0x59f842u); return;
}

void fn_0059f842(X86 *RECOMP_CTX c) {
    c->eip = 0x59f842u; recomp_jump(c, 0x6605c0u); return;  /* 0059f842 JMP 0x6605c0 */
}

void fn_005a00c0(X86 *RECOMP_CTX c) {
    {   /* 005a00c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a00c0u; recomp_jump(c, 0x5a00c1u); return;
}

void fn_005a00c1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005a00c1 MOV ESI,ECX */
    c->eip = 0x5a00c1u; recomp_jump(c, 0x5a00c3u); return;
}

void fn_005a00c3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 005a00c3 MOV EDX,dword ptr [ESI] */
    c->eip = 0x5a00c3u; recomp_jump(c, 0x5a00c5u); return;
}

void fn_005a00c5(X86 *RECOMP_CTX c) {
    {   /* 005a00c5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5a00c5u; recomp_jump(c, 0x5a00c7u); return;
}

void fn_005a00c7(X86 *RECOMP_CTX c) {
    {   /* 005a00c7 CALL 0x668170 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a00ccu);
        recomp_call(c, 0x668170u);
    }
    c->eip = 0x5a00c7u; recomp_jump(c, 0x5a00ccu); return;
}

void fn_005a00cc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 005a00cc MOV EDX,dword ptr [ESI + 0x4] */
    c->eip = 0x5a00ccu; recomp_jump(c, 0x5a00cfu); return;
}

void fn_005a00cf(X86 *RECOMP_CTX c) {
    {   /* 005a00cf XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5a00cfu; recomp_jump(c, 0x5a00d1u); return;
}

void fn_005a00d1(X86 *RECOMP_CTX c) {
    {   /* 005a00d1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5a00d1u; recomp_jump(c, 0x5a00d2u); return;
}

void fn_005a00d2(X86 *RECOMP_CTX c) {
    c->eip = 0x5a00d2u; recomp_jump(c, 0x668170u); return;  /* 005a00d2 JMP 0x668170 */
}

void fn_005a00e0(X86 *RECOMP_CTX c) {
    {   /* 005a00e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a00e0u; recomp_jump(c, 0x5a00e1u); return;
}

void fn_005a00e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 005a00e1 MOV EBP,ESP */
    c->eip = 0x5a00e1u; recomp_jump(c, 0x5a00e3u); return;
}

void fn_005a00e3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005a00e3 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x5a00e3u; recomp_jump(c, 0x5a00e6u); return;
}

void fn_005a00e6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 005a00e6 MOV ECX,dword ptr [EAX] */
    c->eip = 0x5a00e6u; recomp_jump(c, 0x5a00e8u); return;
}

void fn_005a00e8(X86 *RECOMP_CTX c) {
    {   /* 005a00e8 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5a00e8u; recomp_jump(c, 0x5a00eau); return;
}

void fn_005a00ea(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5a00eau; recomp_jump(c, 0x5a0102u); return; }  /* 005a00ea JE 0x5a0102 */
    c->eip = 0x5a00eau; recomp_jump(c, 0x5a00ecu); return;
}

void fn_005a00ec(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 005a00ec MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x5a00ecu; recomp_jump(c, 0x5a00efu); return;
}

void fn_005a00ef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[2]);  /* 005a00ef MOV EAX,dword ptr [EDX] */
    c->eip = 0x5a00efu; recomp_jump(c, 0x5a00f1u); return;
}

void fn_005a00f1(X86 *RECOMP_CTX c) {
    {   /* 005a00f1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5a00f1u; recomp_jump(c, 0x5a00f3u); return;
}

void fn_005a00f3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5a00f3u; recomp_jump(c, 0x5a0102u); return; }  /* 005a00f3 JE 0x5a0102 */
    c->eip = 0x5a00f3u; recomp_jump(c, 0x5a00f5u); return;
}

void fn_005a00f5(X86 *RECOMP_CTX c) {
    {   /* 005a00f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a00f5u; recomp_jump(c, 0x5a00f6u); return;
}

void fn_005a00f6(X86 *RECOMP_CTX c) {
    {   /* 005a00f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a00f6u; recomp_jump(c, 0x5a00f7u); return;
}

void fn_005a00f7(X86 *RECOMP_CTX c) {
    {   /* 005a00f7 CALL dword ptr [0x87f5c0] */
        uint32_t t_ = rd32(0x87f5c0u);
        c->r[4] -= 4; wr32(c->r[4], 0x5a00fdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a00f7u; recomp_jump(c, 0x5a00fdu); return;
}

void fn_005a00fd(X86 *RECOMP_CTX c) {
    {   /* 005a00fd ADD ESP,0x8 */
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
    c->eip = 0x5a00fdu; recomp_jump(c, 0x5a0100u); return;
}

void fn_005a0100(X86 *RECOMP_CTX c) {
    {   /* 005a0100 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5a0100u; recomp_jump(c, 0x5a0101u); return;
}

void fn_005a0101(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005a0101 RET */
}

void fn_005a0102(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 005a0102 MOV EAX,0x1 */
    c->eip = 0x5a0102u; recomp_jump(c, 0x5a0107u); return;
}

void fn_005a0107(X86 *RECOMP_CTX c) {
    {   /* 005a0107 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5a0107u; recomp_jump(c, 0x5a0108u); return;
}

void fn_005a0108(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005a0108 RET */
}

void fn_005a01f0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 005a01f0 MOV EAX,dword ptr [ECX] */
    c->eip = 0x5a01f0u; recomp_jump(c, 0x5a01f2u); return;
}

void fn_005a01f2(X86 *RECOMP_CTX c) {
    {   /* 005a01f2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a01f2u; recomp_jump(c, 0x5a01f3u); return;
}

void fn_005a01f3(X86 *RECOMP_CTX c) {
    {   /* 005a01f3 CALL 0x6681d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a01f8u);
        recomp_call(c, 0x6681d0u);
    }
    c->eip = 0x5a01f3u; recomp_jump(c, 0x5a01f8u); return;
}

void fn_005a01f8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005a01f8 RET */
}

void fn_005a0cd0(X86 *RECOMP_CTX c) {
    {   /* 005a0cd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a0cd0u; recomp_jump(c, 0x5a0cd1u); return;
}

void fn_005a0cd1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 005a0cd1 MOV EBP,ESP */
    c->eip = 0x5a0cd1u; recomp_jump(c, 0x5a0cd3u); return;
}

void fn_005a0cd3(X86 *RECOMP_CTX c) {
    {   /* 005a0cd3 SUB ESP,0xf8 */
        uint32_t a_ = c->r[4], b_ = 0xf8u;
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
    c->eip = 0x5a0cd3u; recomp_jump(c, 0x5a0cd9u); return;
}

void fn_005a0cd9(X86 *RECOMP_CTX c) {
    {   /* 005a0cd9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a0cd9u; recomp_jump(c, 0x5a0cdau); return;
}

void fn_005a0cda(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 005a0cda MOV EDI,ECX */
    c->eip = 0x5a0cdau; recomp_jump(c, 0x5a0cdcu); return;
}

void fn_005a0cdc(X86 *RECOMP_CTX c) {
    {   /* 005a0cdc CMP EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5a0cdcu; recomp_jump(c, 0x5a0cdfu); return;
}

void fn_005a0cdf(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5a0cdfu; recomp_jump(c, 0x5a0d4du); return; }  /* 005a0cdf JNE 0x5a0d4d */
    c->eip = 0x5a0cdfu; recomp_jump(c, 0x5a0ce1u); return;
}

void fn_005a0ce1(X86 *RECOMP_CTX c) {
    {   /* 005a0ce1 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a0ce1u; recomp_jump(c, 0x5a0ce6u); return;
}

void fn_005a0ce6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005a0ce6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x5a0ce6u; recomp_jump(c, 0x5a0ce9u); return;
}

void fn_005a0ce9(X86 *RECOMP_CTX c) {
    {   /* 005a0ce9 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5a0cefu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a0ce9u; recomp_jump(c, 0x5a0cefu); return;
}

void fn_005a0cef(X86 *RECOMP_CTX c) {
    {   /* 005a0cef PUSH 0x8e6f08 */
        uint32_t v_ = 0x8e6f08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a0cefu; recomp_jump(c, 0x5a0cf4u); return;
}

void fn_005a0cf4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 005a0cf4 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x5a0cf4u; recomp_jump(c, 0x5a0cf7u); return;
}

void fn_005a0cf7(X86 *RECOMP_CTX c) {
    {   /* 005a0cf7 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5a0cfdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a0cf7u; recomp_jump(c, 0x5a0cfdu); return;
}

void fn_005a0cfd(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005a0cfd LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x5a0cfdu; recomp_jump(c, 0x5a0d00u); return;
}

void fn_005a0d00(X86 *RECOMP_CTX c) {
    {   /* 005a0d00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a0d00u; recomp_jump(c, 0x5a0d01u); return;
}

void fn_005a0d01(X86 *RECOMP_CTX c) {
    {   /* 005a0d01 PUSH 0xc4 */
        uint32_t v_ = 0xc4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a0d01u; recomp_jump(c, 0x5a0d06u); return;
}

void fn_005a0d06(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 005a0d06 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x5a0d06u; recomp_jump(c, 0x5a0d09u); return;
}

void fn_005a0d09(X86 *RECOMP_CTX c) {
    {   /* 005a0d09 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a0d09u; recomp_jump(c, 0x5a0d0au); return;
}

void fn_005a0d0a(X86 *RECOMP_CTX c) {
    {   /* 005a0d0a PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a0d0au; recomp_jump(c, 0x5a0d0cu); return;
}

void fn_005a0d0c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 005a0d0c LEA ECX,dword ptr [EBP + -0xf8] */
    c->eip = 0x5a0d0cu; recomp_jump(c, 0x5a0d12u); return;
}

void fn_005a0d12(X86 *RECOMP_CTX c) {
    {   /* 005a0d12 CALL 0x454b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0d17u);
        recomp_call(c, 0x454b90u);
    }
    c->eip = 0x5a0d12u; recomp_jump(c, 0x5a0d17u); return;
}

void fn_005a0d17(X86 *RECOMP_CTX c) {
    {   /* 005a0d17 ADD EAX,0x40 */
        uint32_t a_ = c->r[0], b_ = 0x40u;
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
    c->eip = 0x5a0d17u; recomp_jump(c, 0x5a0d1au); return;
}

void fn_005a0d1a(X86 *RECOMP_CTX c) {
    {   /* 005a0d1a PUSH 0x8e6ec8 */
        uint32_t v_ = 0x8e6ec8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a0d1au; recomp_jump(c, 0x5a0d1fu); return;
}

void fn_005a0d1f(X86 *RECOMP_CTX c) {
    {   /* 005a0d1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a0d1fu; recomp_jump(c, 0x5a0d20u); return;
}

void fn_005a0d20(X86 *RECOMP_CTX c) {
    {   /* 005a0d20 CALL dword ptr [0x87f328] */
        uint32_t t_ = rd32(0x87f328u);
        c->r[4] -= 4; wr32(c->r[4], 0x5a0d26u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a0d20u; recomp_jump(c, 0x5a0d26u); return;
}

void fn_005a0d26(X86 *RECOMP_CTX c) {
    {   /* 005a0d26 ADD ESP,0x8 */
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
    c->eip = 0x5a0d26u; recomp_jump(c, 0x5a0d29u); return;
}

void fn_005a0d29(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 005a0d29 LEA ECX,dword ptr [EBP + -0xf8] */
    c->eip = 0x5a0d29u; recomp_jump(c, 0x5a0d2fu); return;
}

void fn_005a0d2f(X86 *RECOMP_CTX c) {
    {   /* 005a0d2f CALL 0x455000 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0d34u);
        recomp_call(c, 0x455000u);
    }
    c->eip = 0x5a0d2fu; recomp_jump(c, 0x5a0d34u); return;
}

void fn_005a0d34(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 005a0d34 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x5a0d34u; recomp_jump(c, 0x5a0d37u); return;
}

void fn_005a0d37(X86 *RECOMP_CTX c) {
    {   /* 005a0d37 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x5a0d3du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a0d37u; recomp_jump(c, 0x5a0d3du); return;
}

void fn_005a0d3d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005a0d3d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x5a0d3du; recomp_jump(c, 0x5a0d40u); return;
}

void fn_005a0d40(X86 *RECOMP_CTX c) {
    {   /* 005a0d40 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x5a0d46u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a0d40u; recomp_jump(c, 0x5a0d46u); return;
}

void fn_005a0d46(X86 *RECOMP_CTX c) {
    {   /* 005a0d46 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5a0d46u; recomp_jump(c, 0x5a0d47u); return;
}

void fn_005a0d47(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 005a0d47 MOV ESP,EBP */
    c->eip = 0x5a0d47u; recomp_jump(c, 0x5a0d49u); return;
}

void fn_005a0d49(X86 *RECOMP_CTX c) {
    {   /* 005a0d49 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5a0d49u; recomp_jump(c, 0x5a0d4au); return;
}

void fn_005a0d4a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a0d4a RET 0x4 */
}

void fn_005a0d4d(X86 *RECOMP_CTX c) {
    {   /* 005a0d4d TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5a0d4du; recomp_jump(c, 0x5a0d4fu); return;
}

void fn_005a0d4f(X86 *RECOMP_CTX c) {
    {   /* 005a0d4f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a0d4fu; recomp_jump(c, 0x5a0d50u); return;
}

void fn_005a0d50(X86 *RECOMP_CTX c) {
    c->r[6] = 0x89ab74u;  /* 005a0d50 MOV ESI,0x89ab74 */
    c->eip = 0x5a0d50u; recomp_jump(c, 0x5a0d55u); return;
}

void fn_005a0d55(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5a0d55u; recomp_jump(c, 0x5a0d59u); return; }  /* 005a0d55 JE 0x5a0d59 */
    c->eip = 0x5a0d55u; recomp_jump(c, 0x5a0d57u); return;
}

void fn_005a0d57(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 005a0d57 MOV ESI,EDX */
    c->eip = 0x5a0d57u; recomp_jump(c, 0x5a0d59u); return;
}

void fn_005a0d59(X86 *RECOMP_CTX c) {
    {   /* 005a0d59 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a0d59u; recomp_jump(c, 0x5a0d5eu); return;
}

void fn_005a0d5e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 005a0d5e LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x5a0d5eu; recomp_jump(c, 0x5a0d61u); return;
}

void fn_005a0d61(X86 *RECOMP_CTX c) {
    {   /* 005a0d61 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5a0d67u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a0d61u; recomp_jump(c, 0x5a0d67u); return;
}

void fn_005a0d67(X86 *RECOMP_CTX c) {
    {   /* 005a0d67 PUSH 0x8e6f08 */
        uint32_t v_ = 0x8e6f08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a0d67u; recomp_jump(c, 0x5a0d6cu); return;
}

void fn_005a0d6c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005a0d6c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x5a0d6cu; recomp_jump(c, 0x5a0d6fu); return;
}

void fn_005a0d6f(X86 *RECOMP_CTX c) {
    {   /* 005a0d6f CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5a0d75u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a0d6fu; recomp_jump(c, 0x5a0d75u); return;
}

void fn_005a0d75(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 005a0d75 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x5a0d75u; recomp_jump(c, 0x5a0d78u); return;
}

void fn_005a0d78(X86 *RECOMP_CTX c) {
    {   /* 005a0d78 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a0d78u; recomp_jump(c, 0x5a0d79u); return;
}

void fn_005a0d79(X86 *RECOMP_CTX c) {
    {   /* 005a0d79 PUSH 0xc9 */
        uint32_t v_ = 0xc9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a0d79u; recomp_jump(c, 0x5a0d7eu); return;
}

void fn_005a0d7e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005a0d7e LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x5a0d7eu; recomp_jump(c, 0x5a0d81u); return;
}

void fn_005a0d81(X86 *RECOMP_CTX c) {
    {   /* 005a0d81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a0d81u; recomp_jump(c, 0x5a0d82u); return;
}

void fn_005a0d82(X86 *RECOMP_CTX c) {
    {   /* 005a0d82 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a0d82u; recomp_jump(c, 0x5a0d84u); return;
}

void fn_005a0d84(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 005a0d84 LEA ECX,dword ptr [EBP + -0xf8] */
    c->eip = 0x5a0d84u; recomp_jump(c, 0x5a0d8au); return;
}

void fn_005a0d8a(X86 *RECOMP_CTX c) {
    {   /* 005a0d8a CALL 0x454b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0d8fu);
        recomp_call(c, 0x454b90u);
    }
    c->eip = 0x5a0d8au; recomp_jump(c, 0x5a0d8fu); return;
}

void fn_005a0d8f(X86 *RECOMP_CTX c) {
    {   /* 005a0d8f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a0d8fu; recomp_jump(c, 0x5a0d90u); return;
}

void fn_005a0d90(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x87f328u);  /* 005a0d90 MOV ESI,dword ptr [0x87f328] */
    c->eip = 0x5a0d90u; recomp_jump(c, 0x5a0d96u); return;
}

void fn_005a0d96(X86 *RECOMP_CTX c) {
    {   /* 005a0d96 PUSH 0x89b3d8 */
        uint32_t v_ = 0x89b3d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a0d96u; recomp_jump(c, 0x5a0d9bu); return;
}

void fn_005a0d9b(X86 *RECOMP_CTX c) {
    {   /* 005a0d9b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a0d9bu; recomp_jump(c, 0x5a0d9cu); return;
}

void fn_005a0d9c(X86 *RECOMP_CTX c) {
    {   /* 005a0d9c ADD EAX,0x40 */
        uint32_t a_ = c->r[0], b_ = 0x40u;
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
    c->eip = 0x5a0d9cu; recomp_jump(c, 0x5a0d9fu); return;
}

void fn_005a0d9f(X86 *RECOMP_CTX c) {
    {   /* 005a0d9f PUSH 0x8e6ea0 */
        uint32_t v_ = 0x8e6ea0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a0d9fu; recomp_jump(c, 0x5a0da4u); return;
}

void fn_005a0da4(X86 *RECOMP_CTX c) {
    {   /* 005a0da4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a0da4u; recomp_jump(c, 0x5a0da5u); return;
}

void fn_005a0da5(X86 *RECOMP_CTX c) {
    {   /* 005a0da5 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x5a0da7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a0da5u; recomp_jump(c, 0x5a0da7u); return;
}

void fn_005a0da7(X86 *RECOMP_CTX c) {
    {   /* 005a0da7 ADD ESP,0x8 */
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
    c->eip = 0x5a0da7u; recomp_jump(c, 0x5a0daau); return;
}

void fn_005a0daa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 005a0daa MOV ECX,EAX */
    c->eip = 0x5a0daau; recomp_jump(c, 0x5a0dacu); return;
}

void fn_005a0dac(X86 *RECOMP_CTX c) {
    {   /* 005a0dac CALL dword ptr [0x87f344] */
        uint32_t t_ = rd32(0x87f344u);
        c->r[4] -= 4; wr32(c->r[4], 0x5a0db2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a0dacu; recomp_jump(c, 0x5a0db2u); return;
}

void fn_005a0db2(X86 *RECOMP_CTX c) {
    {   /* 005a0db2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a0db2u; recomp_jump(c, 0x5a0db3u); return;
}

void fn_005a0db3(X86 *RECOMP_CTX c) {
    {   /* 005a0db3 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x5a0db5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a0db3u; recomp_jump(c, 0x5a0db5u); return;
}

void fn_005a0db5(X86 *RECOMP_CTX c) {
    {   /* 005a0db5 ADD ESP,0x8 */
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
    c->eip = 0x5a0db5u; recomp_jump(c, 0x5a0db8u); return;
}

void fn_005a0db8(X86 *RECOMP_CTX c) {
    {   /* 005a0db8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a0db8u; recomp_jump(c, 0x5a0db9u); return;
}

void fn_005a0db9(X86 *RECOMP_CTX c) {
    {   /* 005a0db9 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x5a0dbbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a0db9u; recomp_jump(c, 0x5a0dbbu); return;
}

void fn_005a0dbb(X86 *RECOMP_CTX c) {
    {   /* 005a0dbb ADD ESP,0x8 */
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
    c->eip = 0x5a0dbbu; recomp_jump(c, 0x5a0dbeu); return;
}

void fn_005a0dbe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 005a0dbe LEA ECX,dword ptr [EBP + -0xf8] */
    c->eip = 0x5a0dbeu; recomp_jump(c, 0x5a0dc4u); return;
}

void fn_005a0dc4(X86 *RECOMP_CTX c) {
    {   /* 005a0dc4 CALL 0x455000 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0dc9u);
        recomp_call(c, 0x455000u);
    }
    c->eip = 0x5a0dc4u; recomp_jump(c, 0x5a0dc9u); return;
}

void fn_005a0dc9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005a0dc9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x5a0dc9u; recomp_jump(c, 0x5a0dccu); return;
}

void fn_005a0dcc(X86 *RECOMP_CTX c) {
    {   /* 005a0dcc CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x5a0dd2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a0dccu; recomp_jump(c, 0x5a0dd2u); return;
}

void fn_005a0dd2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 005a0dd2 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x5a0dd2u; recomp_jump(c, 0x5a0dd5u); return;
}

void fn_005a0dd5(X86 *RECOMP_CTX c) {
    {   /* 005a0dd5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x5a0ddbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a0dd5u; recomp_jump(c, 0x5a0ddbu); return;
}

void fn_005a0ddb(X86 *RECOMP_CTX c) {
    {   /* 005a0ddb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5a0ddbu; recomp_jump(c, 0x5a0ddcu); return;
}

void fn_005a0ddc(X86 *RECOMP_CTX c) {
    {   /* 005a0ddc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5a0ddcu; recomp_jump(c, 0x5a0dddu); return;
}

void fn_005a0ddd(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 005a0ddd MOV ESP,EBP */
    c->eip = 0x5a0dddu; recomp_jump(c, 0x5a0ddfu); return;
}

void fn_005a0ddf(X86 *RECOMP_CTX c) {
    {   /* 005a0ddf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5a0ddfu; recomp_jump(c, 0x5a0de0u); return;
}

void fn_005a0de0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a0de0 RET 0x4 */
}

void fn_005a0df0(X86 *RECOMP_CTX c) {
    {   /* 005a0df0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5a0df0u; recomp_jump(c, 0x5a0df2u); return;
}

void fn_005a0df2(X86 *RECOMP_CTX c) {
    {   /* 005a0df2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a0df2u; recomp_jump(c, 0x5a0df3u); return;
}

void fn_005a0df3(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 005a0df3 MOV ESI,EDX */
    c->eip = 0x5a0df3u; recomp_jump(c, 0x5a0df5u); return;
}

void fn_005a0df5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5a0df5u; recomp_jump(c, 0x5a101bu); return; }  /* 005a0df5 JNE 0x5a101b */
    c->eip = 0x5a0df5u; recomp_jump(c, 0x5a0dfbu); return;
}

void fn_005a0dfb(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1u;  /* 005a0dfb MOV EDX,0x1 */
    c->eip = 0x5a0dfbu; recomp_jump(c, 0x5a0e00u); return;
}

void fn_005a0e00(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0e00 MOV ECX,ESI */
    c->eip = 0x5a0e00u; recomp_jump(c, 0x5a0e02u); return;
}

void fn_005a0e02(X86 *RECOMP_CTX c) {
    {   /* 005a0e02 CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0e07u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0e02u; recomp_jump(c, 0x5a0e07u); return;
}

void fn_005a0e07(X86 *RECOMP_CTX c) {
    c->r[2] = 0x2u;  /* 005a0e07 MOV EDX,0x2 */
    c->eip = 0x5a0e07u; recomp_jump(c, 0x5a0e0cu); return;
}

void fn_005a0e0c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0e0c MOV ECX,ESI */
    c->eip = 0x5a0e0cu; recomp_jump(c, 0x5a0e0eu); return;
}

void fn_005a0e0e(X86 *RECOMP_CTX c) {
    {   /* 005a0e0e CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0e13u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0e0eu; recomp_jump(c, 0x5a0e13u); return;
}

void fn_005a0e13(X86 *RECOMP_CTX c) {
    c->r[2] = 0x3u;  /* 005a0e13 MOV EDX,0x3 */
    c->eip = 0x5a0e13u; recomp_jump(c, 0x5a0e18u); return;
}

void fn_005a0e18(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0e18 MOV ECX,ESI */
    c->eip = 0x5a0e18u; recomp_jump(c, 0x5a0e1au); return;
}

void fn_005a0e1a(X86 *RECOMP_CTX c) {
    {   /* 005a0e1a CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0e1fu);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0e1au; recomp_jump(c, 0x5a0e1fu); return;
}

void fn_005a0e1f(X86 *RECOMP_CTX c) {
    c->r[2] = 0x5u;  /* 005a0e1f MOV EDX,0x5 */
    c->eip = 0x5a0e1fu; recomp_jump(c, 0x5a0e24u); return;
}

void fn_005a0e24(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0e24 MOV ECX,ESI */
    c->eip = 0x5a0e24u; recomp_jump(c, 0x5a0e26u); return;
}

void fn_005a0e26(X86 *RECOMP_CTX c) {
    {   /* 005a0e26 CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0e2bu);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0e26u; recomp_jump(c, 0x5a0e2bu); return;
}

void fn_005a0e2b(X86 *RECOMP_CTX c) {
    c->r[2] = 0x6u;  /* 005a0e2b MOV EDX,0x6 */
    c->eip = 0x5a0e2bu; recomp_jump(c, 0x5a0e30u); return;
}

void fn_005a0e30(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0e30 MOV ECX,ESI */
    c->eip = 0x5a0e30u; recomp_jump(c, 0x5a0e32u); return;
}

void fn_005a0e32(X86 *RECOMP_CTX c) {
    {   /* 005a0e32 CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0e37u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0e32u; recomp_jump(c, 0x5a0e37u); return;
}

void fn_005a0e37(X86 *RECOMP_CTX c) {
    c->r[2] = 0x7u;  /* 005a0e37 MOV EDX,0x7 */
    c->eip = 0x5a0e37u; recomp_jump(c, 0x5a0e3cu); return;
}

void fn_005a0e3c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0e3c MOV ECX,ESI */
    c->eip = 0x5a0e3cu; recomp_jump(c, 0x5a0e3eu); return;
}

void fn_005a0e3e(X86 *RECOMP_CTX c) {
    {   /* 005a0e3e CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0e43u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0e3eu; recomp_jump(c, 0x5a0e43u); return;
}

void fn_005a0e43(X86 *RECOMP_CTX c) {
    c->r[2] = 0x8u;  /* 005a0e43 MOV EDX,0x8 */
    c->eip = 0x5a0e43u; recomp_jump(c, 0x5a0e48u); return;
}

void fn_005a0e48(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0e48 MOV ECX,ESI */
    c->eip = 0x5a0e48u; recomp_jump(c, 0x5a0e4au); return;
}

void fn_005a0e4a(X86 *RECOMP_CTX c) {
    {   /* 005a0e4a CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0e4fu);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0e4au; recomp_jump(c, 0x5a0e4fu); return;
}

void fn_005a0e4f(X86 *RECOMP_CTX c) {
    c->r[2] = 0xau;  /* 005a0e4f MOV EDX,0xa */
    c->eip = 0x5a0e4fu; recomp_jump(c, 0x5a0e54u); return;
}

void fn_005a0e54(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0e54 MOV ECX,ESI */
    c->eip = 0x5a0e54u; recomp_jump(c, 0x5a0e56u); return;
}

void fn_005a0e56(X86 *RECOMP_CTX c) {
    {   /* 005a0e56 CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0e5bu);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0e56u; recomp_jump(c, 0x5a0e5bu); return;
}

void fn_005a0e5b(X86 *RECOMP_CTX c) {
    c->r[2] = 0xbu;  /* 005a0e5b MOV EDX,0xb */
    c->eip = 0x5a0e5bu; recomp_jump(c, 0x5a0e60u); return;
}

void fn_005a0e60(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0e60 MOV ECX,ESI */
    c->eip = 0x5a0e60u; recomp_jump(c, 0x5a0e62u); return;
}

void fn_005a0e62(X86 *RECOMP_CTX c) {
    {   /* 005a0e62 CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0e67u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0e62u; recomp_jump(c, 0x5a0e67u); return;
}

void fn_005a0e67(X86 *RECOMP_CTX c) {
    c->r[2] = 0x13u;  /* 005a0e67 MOV EDX,0x13 */
    c->eip = 0x5a0e67u; recomp_jump(c, 0x5a0e6cu); return;
}

void fn_005a0e6c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0e6c MOV ECX,ESI */
    c->eip = 0x5a0e6cu; recomp_jump(c, 0x5a0e6eu); return;
}

void fn_005a0e6e(X86 *RECOMP_CTX c) {
    {   /* 005a0e6e CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0e73u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0e6eu; recomp_jump(c, 0x5a0e73u); return;
}

void fn_005a0e73(X86 *RECOMP_CTX c) {
    c->r[2] = 0x10u;  /* 005a0e73 MOV EDX,0x10 */
    c->eip = 0x5a0e73u; recomp_jump(c, 0x5a0e78u); return;
}

void fn_005a0e78(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0e78 MOV ECX,ESI */
    c->eip = 0x5a0e78u; recomp_jump(c, 0x5a0e7au); return;
}
