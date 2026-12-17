#include "x86.h"
#include "intrinsics.h"
void fn_06071a91(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f8cacu);  /* 06071a91 MOV ECX,dword ptr [0x60f8cac] */
    c->eip = 0x6071a91u; recomp_jump(c, 0x6071a97u); return;
}

void fn_06071a97(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06071a97 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6071a97u; recomp_jump(c, 0x6071a99u); return;
}

void fn_06071a99(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0x8u);  /* 06071a99 LEA EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x6071a99u; recomp_jump(c, 0x6071a9cu); return;
}

void fn_06071a9c(X86 *RECOMP_CTX c) {
    {   /* 06071a9c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6071a9cu; recomp_jump(c, 0x6071a9du); return;
}

void fn_06071a9d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0x10u);  /* 06071a9d LEA EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x6071a9du; recomp_jump(c, 0x6071aa0u); return;
}

void fn_06071aa0(X86 *RECOMP_CTX c) {
    {   /* 06071aa0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6071aa0u; recomp_jump(c, 0x6071aa1u); return;
}

void fn_06071aa1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xcu);  /* 06071aa1 LEA EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x6071aa1u; recomp_jump(c, 0x6071aa4u); return;
}

void fn_06071aa4(X86 *RECOMP_CTX c) {
    {   /* 06071aa4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6071aa4u; recomp_jump(c, 0x6071aa5u); return;
}

void fn_06071aa5(X86 *RECOMP_CTX c) {
    {   /* 06071aa5 CALL dword ptr [EAX + 0xb0] */
        uint32_t t_ = rd32((c->r[0] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6071aabu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6071aa5u; recomp_jump(c, 0x6071aabu); return;
}

void fn_06071aab(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 06071aab MOV ECX,dword ptr [EBP + -0x48] */
    c->eip = 0x6071aabu; recomp_jump(c, 0x6071aaeu); return;
}

void fn_06071aae(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06071aae LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6071aaeu; recomp_jump(c, 0x6071ab1u); return;
}

void fn_06071ab1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 06071ab1 MOV dword ptr [EBP + -0x8],0x0 */
    c->eip = 0x6071ab1u; recomp_jump(c, 0x6071ab8u); return;
}

void fn_06071ab8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 06071ab8 MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x6071ab8u; recomp_jump(c, 0x6071abfu); return;
}

void fn_06071abf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06071abf MOV EAX,dword ptr [ECX] */
    c->eip = 0x6071abfu; recomp_jump(c, 0x6071ac1u); return;
}

void fn_06071ac1(X86 *RECOMP_CTX c) {
    {   /* 06071ac1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6071ac1u; recomp_jump(c, 0x6071ac2u); return;
}

void fn_06071ac2(X86 *RECOMP_CTX c) {
    {   /* 06071ac2 CALL dword ptr [EAX + 0x84] */
        uint32_t t_ = rd32((c->r[0] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], 0x6071ac8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6071ac2u; recomp_jump(c, 0x6071ac8u); return;
}

void fn_06071ac8(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 06071ac8 FILD dword ptr [EBP + 0xc] */
    c->eip = 0x6071ac8u; recomp_jump(c, 0x6071acbu); return;
}

void fn_06071acb(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 06071acb LEA EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x6071acbu; recomp_jump(c, 0x6071aceu); return;
}

void fn_06071ace(X86 *RECOMP_CTX c) {
    {   /* 06071ace PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6071aceu; recomp_jump(c, 0x6071acfu); return;
}

void fn_06071acf(X86 *RECOMP_CTX c) {
    {   /* 06071acf FMUL float ptr [0x60d991c] */
        double v_ = (double)rdf32(0x60d991cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x6071acfu; recomp_jump(c, 0x6071ad5u); return;
}

void fn_06071ad5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 06071ad5 LEA ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x6071ad5u; recomp_jump(c, 0x6071ad8u); return;
}

void fn_06071ad8(X86 *RECOMP_CTX c) {
    {   /* 06071ad8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6071ad8u; recomp_jump(c, 0x6071ad9u); return;
}

void fn_06071ad9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06071ad9 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6071ad9u; recomp_jump(c, 0x6071adcu); return;
}

void fn_06071adc(X86 *RECOMP_CTX c) {
    {   /* 06071adc FSTP float ptr [EBP + -0x10] */
        wrf32((c->r[5] + 0xfffffff0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6071adcu; recomp_jump(c, 0x6071adfu); return;
}

void fn_06071adf(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x10u)));  /* 06071adf FILD dword ptr [EBP + 0x10] */
    c->eip = 0x6071adfu; recomp_jump(c, 0x6071ae2u); return;
}

void fn_06071ae2(X86 *RECOMP_CTX c) {
    {   /* 06071ae2 FMUL float ptr [0x60d991c] */
        double v_ = (double)rdf32(0x60d991cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x6071ae2u; recomp_jump(c, 0x6071ae8u); return;
}

void fn_06071ae8(X86 *RECOMP_CTX c) {
    {   /* 06071ae8 FSTP float ptr [EBP + -0xc] */
        wrf32((c->r[5] + 0xfffffff4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6071ae8u; recomp_jump(c, 0x6071aebu); return;
}

void fn_06071aeb(X86 *RECOMP_CTX c) {
    {   /* 06071aeb CALL 0x609e6d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6071af0u);
        recomp_call(c, 0x609e6d0u);
    }
    c->eip = 0x6071aebu; recomp_jump(c, 0x6071af0u); return;
}

void fn_06071af0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 06071af0 MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x6071af0u; recomp_jump(c, 0x6071af3u); return;
}

void fn_06071af3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 06071af3 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x6071af3u; recomp_jump(c, 0x6071af6u); return;
}

void fn_06071af6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[2]));  /* 06071af6 MOV dword ptr [EBP + -0x30],EDX */
    c->eip = 0x6071af6u; recomp_jump(c, 0x6071af9u); return;
}

void fn_06071af9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 06071af9 MOV dword ptr [EBP + -0x2c],EAX */
    c->eip = 0x6071af9u; recomp_jump(c, 0x6071afcu); return;
}

void fn_06071afc(X86 *RECOMP_CTX c) {
    {   /* 06071afc CMP EBX,0x5 */
        uint32_t a_ = c->r[3], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6071afcu; recomp_jump(c, 0x6071affu); return;
}

void fn_06071aff(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6071affu; recomp_jump(c, 0x6071b60u); return; }  /* 06071aff JNE 0x6071b60 */
    c->eip = 0x6071affu; recomp_jump(c, 0x6071b01u); return;
}

void fn_06071b01(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06071b01 MOV EDX,dword ptr [EDI] */
    c->eip = 0x6071b01u; recomp_jump(c, 0x6071b03u); return;
}

void fn_06071b03(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06071b03 MOV ECX,ESI */
    c->eip = 0x6071b03u; recomp_jump(c, 0x6071b05u); return;
}

void fn_06071b05(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 06071b05 SHL ECX,0x5 */
    c->eip = 0x6071b05u; recomp_jump(c, 0x6071b08u); return;
}

void fn_06071b08(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] + c->r[2] + 0xffffffe0u);  /* 06071b08 LEA ECX,dword ptr [ECX + EDX*0x1 + -0x20] */
    c->eip = 0x6071b08u; recomp_jump(c, 0x6071b0cu); return;
}

void fn_06071b0c(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffbdu), (uint8_t)(0x1u));  /* 06071b0c MOV byte ptr [EBP + -0x43],0x1 */
    c->eip = 0x6071b0cu; recomp_jump(c, 0x6071b10u); return;
}

void fn_06071b10(X86 *RECOMP_CTX c) {
    {   /* 06071b10 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6071b15u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6071b10u; recomp_jump(c, 0x6071b15u); return;
}

void fn_06071b15(X86 *RECOMP_CTX c) {
    {   /* 06071b15 FMUL float ptr [0x60d991c] */
        double v_ = (double)rdf32(0x60d991cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x6071b15u; recomp_jump(c, 0x6071b1bu); return;
}

void fn_06071b1b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xfffffffeu);  /* 06071b1b LEA ECX,dword ptr [ESI + -0x2] */
    c->eip = 0x6071b1bu; recomp_jump(c, 0x6071b1eu); return;
}

void fn_06071b1e(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 06071b1e SHL ECX,0x5 */
    c->eip = 0x6071b1eu; recomp_jump(c, 0x6071b21u); return;
}

void fn_06071b21(X86 *RECOMP_CTX c) {
    {   /* 06071b21 ADD ECX,dword ptr [EDI] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[7]);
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
    c->eip = 0x6071b21u; recomp_jump(c, 0x6071b23u); return;
}

void fn_06071b23(X86 *RECOMP_CTX c) {
    {   /* 06071b23 FSTP float ptr [EBP + -0x40] */
        wrf32((c->r[5] + 0xffffffc0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6071b23u; recomp_jump(c, 0x6071b26u); return;
}

void fn_06071b26(X86 *RECOMP_CTX c) {
    {   /* 06071b26 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6071b2bu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6071b26u; recomp_jump(c, 0x6071b2bu); return;
}

void fn_06071b2b(X86 *RECOMP_CTX c) {
    {   /* 06071b2b FMUL float ptr [0x60d991c] */
        double v_ = (double)rdf32(0x60d991cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x6071b2bu; recomp_jump(c, 0x6071b31u); return;
}

void fn_06071b31(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xfffffffdu);  /* 06071b31 LEA ECX,dword ptr [ESI + -0x3] */
    c->eip = 0x6071b31u; recomp_jump(c, 0x6071b34u); return;
}

void fn_06071b34(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 06071b34 SHL ECX,0x5 */
    c->eip = 0x6071b34u; recomp_jump(c, 0x6071b37u); return;
}

void fn_06071b37(X86 *RECOMP_CTX c) {
    {   /* 06071b37 ADD ECX,dword ptr [EDI] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[7]);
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
    c->eip = 0x6071b37u; recomp_jump(c, 0x6071b39u); return;
}

void fn_06071b39(X86 *RECOMP_CTX c) {
    {   /* 06071b39 FSTP float ptr [EBP + -0x3c] */
        wrf32((c->r[5] + 0xffffffc4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6071b39u; recomp_jump(c, 0x6071b3cu); return;
}

void fn_06071b3c(X86 *RECOMP_CTX c) {
    {   /* 06071b3c CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6071b41u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6071b3cu; recomp_jump(c, 0x6071b41u); return;
}

void fn_06071b41(X86 *RECOMP_CTX c) {
    {   /* 06071b41 FMUL float ptr [0x60d991c] */
        double v_ = (double)rdf32(0x60d991cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x6071b41u; recomp_jump(c, 0x6071b47u); return;
}

void fn_06071b47(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 06071b47 LEA ECX,dword ptr [ESI + -0x4] */
    c->eip = 0x6071b47u; recomp_jump(c, 0x6071b4au); return;
}

void fn_06071b4a(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 06071b4a SHL ECX,0x5 */
    c->eip = 0x6071b4au; recomp_jump(c, 0x6071b4du); return;
}

void fn_06071b4d(X86 *RECOMP_CTX c) {
    {   /* 06071b4d ADD ECX,dword ptr [EDI] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[7]);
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
    c->eip = 0x6071b4du; recomp_jump(c, 0x6071b4fu); return;
}

void fn_06071b4f(X86 *RECOMP_CTX c) {
    {   /* 06071b4f FSTP float ptr [EBP + -0x38] */
        wrf32((c->r[5] + 0xffffffc8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6071b4fu; recomp_jump(c, 0x6071b52u); return;
}

void fn_06071b52(X86 *RECOMP_CTX c) {
    {   /* 06071b52 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6071b57u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6071b52u; recomp_jump(c, 0x6071b57u); return;
}

void fn_06071b57(X86 *RECOMP_CTX c) {
    {   /* 06071b57 FMUL float ptr [0x60d991c] */
        double v_ = (double)rdf32(0x60d991cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x6071b57u; recomp_jump(c, 0x6071b5du); return;
}

void fn_06071b5d(X86 *RECOMP_CTX c) {
    {   /* 06071b5d FSTP float ptr [EBP + -0x34] */
        wrf32((c->r[5] + 0xffffffccu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6071b5du; recomp_jump(c, 0x6071b60u); return;
}

void fn_06071b60(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f8cacu);  /* 06071b60 MOV ECX,dword ptr [0x60f8cac] */
    c->eip = 0x6071b60u; recomp_jump(c, 0x6071b66u); return;
}

void fn_06071b66(X86 *RECOMP_CTX c) {
    {   /* 06071b66 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6071b66u; recomp_jump(c, 0x6071b68u); return;
}

void fn_06071b68(X86 *RECOMP_CTX c) {
    {   /* 06071b68 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6071b68u; recomp_jump(c, 0x6071b69u); return;
}

void fn_06071b69(X86 *RECOMP_CTX c) {
    {   /* 06071b69 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6071b69u; recomp_jump(c, 0x6071b6au); return;
}

void fn_06071b6a(X86 *RECOMP_CTX c) {
    {   /* 06071b6a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6071b6au; recomp_jump(c, 0x6071b6bu); return;
}

void fn_06071b6b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6071b6bu; recomp_jump(c, 0x6071b7fu); return; }  /* 06071b6b JE 0x6071b7f */
    c->eip = 0x6071b6bu; recomp_jump(c, 0x6071b6du); return;
}

void fn_06071b6d(X86 *RECOMP_CTX c) {
    {   /* 06071b6d CMP dword ptr [EBP + -0x48],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffb8u);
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
    c->eip = 0x6071b6du; recomp_jump(c, 0x6071b71u); return;
}

void fn_06071b71(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6071b71u; recomp_jump(c, 0x6071b7fu); return; }  /* 06071b71 JE 0x6071b7f */
    c->eip = 0x6071b71u; recomp_jump(c, 0x6071b73u); return;
}

void fn_06071b73(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06071b73 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6071b73u; recomp_jump(c, 0x6071b75u); return;
}

void fn_06071b75(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb8u);  /* 06071b75 LEA EDX,dword ptr [EBP + -0x48] */
    c->eip = 0x6071b75u; recomp_jump(c, 0x6071b78u); return;
}

void fn_06071b78(X86 *RECOMP_CTX c) {
    {   /* 06071b78 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6071b78u; recomp_jump(c, 0x6071b79u); return;
}

void fn_06071b79(X86 *RECOMP_CTX c) {
    {   /* 06071b79 CALL dword ptr [EAX + 0xc0] */
        uint32_t t_ = rd32((c->r[0] + 0xc0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6071b7fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6071b79u; recomp_jump(c, 0x6071b7fu); return;
}

void fn_06071b7f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06071b7f MOV ESP,EBP */
    c->eip = 0x6071b7fu; recomp_jump(c, 0x6071b81u); return;
}

void fn_06071b81(X86 *RECOMP_CTX c) {
    {   /* 06071b81 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6071b81u; recomp_jump(c, 0x6071b82u); return;
}

void fn_06071b82(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06071b82 RET 0xc */
}

void fn_06071b90(X86 *RECOMP_CTX c) {
    {   /* 06071b90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6071b90u; recomp_jump(c, 0x6071b91u); return;
}

void fn_06071b91(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06071b91 MOV EBP,ESP */
    c->eip = 0x6071b91u; recomp_jump(c, 0x6071b93u); return;
}

void fn_06071b93(X86 *RECOMP_CTX c) {
    {   /* 06071b93 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    c->eip = 0x6071b93u; recomp_jump(c, 0x6071b96u); return;
}

void fn_06071b96(X86 *RECOMP_CTX c) {
    {   /* 06071b96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6071b96u; recomp_jump(c, 0x6071b97u); return;
}

void fn_06071b97(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x60f8cacu);  /* 06071b97 MOV ESI,dword ptr [0x60f8cac] */
    c->eip = 0x6071b97u; recomp_jump(c, 0x6071b9du); return;
}

void fn_06071b9d(X86 *RECOMP_CTX c) {
    {   /* 06071b9d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6071b9du; recomp_jump(c, 0x6071b9eu); return;
}

void fn_06071b9e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06071b9e LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6071b9eu; recomp_jump(c, 0x6071ba1u); return;
}

void fn_06071ba1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x0u));  /* 06071ba1 MOV dword ptr [EBP + -0x20],0x0 */
    c->eip = 0x6071ba1u; recomp_jump(c, 0x6071ba8u); return;
}

void fn_06071ba8(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x0u));  /* 06071ba8 MOV byte ptr [EBP + -0x1c],0x0 */
    c->eip = 0x6071ba8u; recomp_jump(c, 0x6071bacu); return;
}

void fn_06071bac(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 06071bac MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x6071bacu; recomp_jump(c, 0x6071bb0u); return;
}

void fn_06071bb0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x0u));  /* 06071bb0 MOV dword ptr [EBP + -0x18],0x0 */
    c->eip = 0x6071bb0u; recomp_jump(c, 0x6071bb7u); return;
}

void fn_06071bb7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x0u));  /* 06071bb7 MOV dword ptr [EBP + -0x14],0x0 */
    c->eip = 0x6071bb7u; recomp_jump(c, 0x6071bbeu); return;
}

void fn_06071bbe(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x3f800000u));  /* 06071bbe MOV dword ptr [EBP + -0x10],0x3f800000 */
    c->eip = 0x6071bbeu; recomp_jump(c, 0x6071bc5u); return;
}

void fn_06071bc5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x3f800000u));  /* 06071bc5 MOV dword ptr [EBP + -0xc],0x3f800000 */
    c->eip = 0x6071bc5u; recomp_jump(c, 0x6071bccu); return;
}

void fn_06071bcc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06071bcc MOV EAX,dword ptr [ESI] */
    c->eip = 0x6071bccu; recomp_jump(c, 0x6071bceu); return;
}

void fn_06071bce(X86 *RECOMP_CTX c) {
    {   /* 06071bce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6071bceu; recomp_jump(c, 0x6071bcfu); return;
}

void fn_06071bcf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06071bcf MOV ECX,ESI */
    c->eip = 0x6071bcfu; recomp_jump(c, 0x6071bd1u); return;
}

void fn_06071bd1(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2];  /* 06071bd1 MOV EDI,EDX */
    c->eip = 0x6071bd1u; recomp_jump(c, 0x6071bd3u); return;
}

void fn_06071bd3(X86 *RECOMP_CTX c) {
    {   /* 06071bd3 CALL dword ptr [EAX + 0xbc] */
        uint32_t t_ = rd32((c->r[0] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6071bd9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6071bd3u; recomp_jump(c, 0x6071bd9u); return;
}

void fn_06071bd9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 06071bd9 MOV EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x6071bd9u; recomp_jump(c, 0x6071bdcu); return;
}

void fn_06071bdc(X86 *RECOMP_CTX c) {
    {   /* 06071bdc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6071bdcu; recomp_jump(c, 0x6071bdeu); return;
}

void fn_06071bde(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6071bdeu; recomp_jump(c, 0x6071be5u); return; }  /* 06071bde JE 0x6071be5 */
    c->eip = 0x6071bdeu; recomp_jump(c, 0x6071be0u); return;
}

void fn_06071be0(X86 *RECOMP_CTX c) {
    {   /* 06071be0 ADD EAX,0x8 */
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
    c->eip = 0x6071be0u; recomp_jump(c, 0x6071be3u); return;
}

void fn_06071be3(X86 *RECOMP_CTX c) {
    c->eip = 0x6071be3u; recomp_jump(c, 0x6071be7u); return;  /* 06071be3 JMP 0x6071be7 */
}

void fn_06071be5(X86 *RECOMP_CTX c) {
    {   /* 06071be5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6071be5u; recomp_jump(c, 0x6071be7u); return;
}

void fn_06071be7(X86 *RECOMP_CTX c) {
    {   /* 06071be7 CMP EAX,EDI */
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
    c->eip = 0x6071be7u; recomp_jump(c, 0x6071be9u); return;
}

void fn_06071be9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6071be9u; recomp_jump(c, 0x6071bf5u); return; }  /* 06071be9 JNE 0x6071bf5 */
    c->eip = 0x6071be9u; recomp_jump(c, 0x6071bebu); return;
}

void fn_06071beb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06071beb MOV EDX,dword ptr [ESI] */
    c->eip = 0x6071bebu; recomp_jump(c, 0x6071bedu); return;
}

void fn_06071bed(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06071bed MOV ECX,ESI */
    c->eip = 0x6071bedu; recomp_jump(c, 0x6071befu); return;
}

void fn_06071bef(X86 *RECOMP_CTX c) {
    {   /* 06071bef CALL dword ptr [EDX + 0xc4] */
        uint32_t t_ = rd32((c->r[2] + 0xc4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6071bf5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6071befu; recomp_jump(c, 0x6071bf5u); return;
}

void fn_06071bf5(X86 *RECOMP_CTX c) {
    {   /* 06071bf5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6071bf5u; recomp_jump(c, 0x6071bf6u); return;
}

void fn_06071bf6(X86 *RECOMP_CTX c) {
    {   /* 06071bf6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6071bf6u; recomp_jump(c, 0x6071bf7u); return;
}

void fn_06071bf7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06071bf7 MOV ESP,EBP */
    c->eip = 0x6071bf7u; recomp_jump(c, 0x6071bf9u); return;
}

void fn_06071bf9(X86 *RECOMP_CTX c) {
    {   /* 06071bf9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6071bf9u; recomp_jump(c, 0x6071bfau); return;
}

void fn_06071bfa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06071bfa RET 0xc */
}

void fn_06071c00(X86 *RECOMP_CTX c) {
    {   /* 06071c00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6071c00u; recomp_jump(c, 0x6071c01u); return;
}

void fn_06071c01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06071c01 MOV EBP,ESP */
    c->eip = 0x6071c01u; recomp_jump(c, 0x6071c03u); return;
}

void fn_06071c03(X86 *RECOMP_CTX c) {
    {   /* 06071c03 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6071c03u; recomp_jump(c, 0x6071c05u); return;
}

void fn_06071c05(X86 *RECOMP_CTX c) {
    {   /* 06071c05 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6071c05u; recomp_jump(c, 0x6071c06u); return;
}

void fn_06071c06(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6071c06u; recomp_jump(c, 0x6071c0du); return; }  /* 06071c06 JE 0x6071c0d */
    c->eip = 0x6071c06u; recomp_jump(c, 0x6071c08u); return;
}

void fn_06071c08(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[2] + 0xfffffff8u);  /* 06071c08 LEA ESI,dword ptr [EDX + -0x8] */
    c->eip = 0x6071c08u; recomp_jump(c, 0x6071c0bu); return;
}

void fn_06071c0b(X86 *RECOMP_CTX c) {
    c->eip = 0x6071c0bu; recomp_jump(c, 0x6071c0fu); return;  /* 06071c0b JMP 0x6071c0f */
}

void fn_06071c0d(X86 *RECOMP_CTX c) {
    {   /* 06071c0d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6071c0du; recomp_jump(c, 0x6071c0fu); return;
}

void fn_06071c0f(X86 *RECOMP_CTX c) {
    {   /* 06071c0f CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    c->eip = 0x6071c0fu; recomp_jump(c, 0x6071c13u); return;
}

void fn_06071c13(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6071c13u; recomp_jump(c, 0x6071c27u); return; }  /* 06071c13 JNE 0x6071c27 */
    c->eip = 0x6071c13u; recomp_jump(c, 0x6071c15u); return;
}

void fn_06071c15(X86 *RECOMP_CTX c) {
    {   /* 06071c15 PUSH 0x60df710 */
        uint32_t v_ = 0x60df710u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6071c15u; recomp_jump(c, 0x6071c1au); return;
}

void fn_06071c1a(X86 *RECOMP_CTX c) {
    {   /* 06071c1a CALL 0x609af90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6071c1fu);
        recomp_call(c, 0x609af90u);
    }
    c->eip = 0x6071c1au; recomp_jump(c, 0x6071c1fu); return;
}

void fn_06071c1f(X86 *RECOMP_CTX c) {
    {   /* 06071c1f ADD ESP,0x4 */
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
    c->eip = 0x6071c1fu; recomp_jump(c, 0x6071c22u); return;
}

void fn_06071c22(X86 *RECOMP_CTX c) {
    {   /* 06071c22 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6071c22u; recomp_jump(c, 0x6071c23u); return;
}

void fn_06071c23(X86 *RECOMP_CTX c) {
    {   /* 06071c23 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6071c23u; recomp_jump(c, 0x6071c24u); return;
}

void fn_06071c24(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06071c24 RET 0xc */
}

void fn_06071c27(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06071c27 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6071c27u; recomp_jump(c, 0x6071c2au); return;
}

void fn_06071c2a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06071c2a MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6071c2au; recomp_jump(c, 0x6071c2du); return;
}

void fn_06071c2d(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 06071c2d SHL ECX,0x5 */
    c->eip = 0x6071c2du; recomp_jump(c, 0x6071c30u); return;
}

void fn_06071c30(X86 *RECOMP_CTX c) {
    {   /* 06071c30 ADD ECX,dword ptr [EAX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[0]);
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
    c->eip = 0x6071c30u; recomp_jump(c, 0x6071c32u); return;
}

void fn_06071c32(X86 *RECOMP_CTX c) {
    {   /* 06071c32 CALL 0x608a2c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6071c37u);
        recomp_call(c, 0x608a2c0u);
    }
    c->eip = 0x6071c32u; recomp_jump(c, 0x6071c37u); return;
}

void fn_06071c37(X86 *RECOMP_CTX c) {
    {   /* 06071c37 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6071c37u; recomp_jump(c, 0x6071c39u); return;
}

void fn_06071c39(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6071c39u; recomp_jump(c, 0x6071c40u); return; }  /* 06071c39 JE 0x6071c40 */
    c->eip = 0x6071c39u; recomp_jump(c, 0x6071c3bu); return;
}

void fn_06071c3b(X86 *RECOMP_CTX c) {
    {   /* 06071c3b ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    c->eip = 0x6071c3bu; recomp_jump(c, 0x6071c3eu); return;
}

void fn_06071c3e(X86 *RECOMP_CTX c) {
    c->eip = 0x6071c3eu; recomp_jump(c, 0x6071c42u); return;  /* 06071c3e JMP 0x6071c42 */
}

void fn_06071c40(X86 *RECOMP_CTX c) {
    {   /* 06071c40 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6071c40u; recomp_jump(c, 0x6071c42u); return;
}

void fn_06071c42(X86 *RECOMP_CTX c) {
    {   /* 06071c42 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6071c42u; recomp_jump(c, 0x6071c44u); return;
}

void fn_06071c44(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[0]));  /* 06071c44 MOV dword ptr [ESI + 0xc0],EAX */
    c->eip = 0x6071c44u; recomp_jump(c, 0x6071c4au); return;
}

void fn_06071c4a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6071c4au; recomp_jump(c, 0x6071c53u); return; }  /* 06071c4a JE 0x6071c53 */
    c->eip = 0x6071c4au; recomp_jump(c, 0x6071c4cu); return;
}

void fn_06071c4c(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0xc4u), (uint8_t)(0x1u));  /* 06071c4c MOV byte ptr [EAX + 0xc4],0x1 */
    c->eip = 0x6071c4cu; recomp_jump(c, 0x6071c53u); return;
}

void fn_06071c53(X86 *RECOMP_CTX c) {
    {   /* 06071c53 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6071c53u; recomp_jump(c, 0x6071c54u); return;
}

void fn_06071c54(X86 *RECOMP_CTX c) {
    {   /* 06071c54 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6071c54u; recomp_jump(c, 0x6071c55u); return;
}

void fn_06071c55(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06071c55 RET 0xc */
}

void fn_06071d40(X86 *RECOMP_CTX c) {
    {   /* 06071d40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6071d40u; recomp_jump(c, 0x6071d41u); return;
}

void fn_06071d41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06071d41 MOV EBP,ESP */
    c->eip = 0x6071d41u; recomp_jump(c, 0x6071d43u); return;
}

void fn_06071d43(X86 *RECOMP_CTX c) {
    {   /* 06071d43 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6071d43u; recomp_jump(c, 0x6071d44u); return;
}

void fn_06071d44(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 06071d44 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x6071d44u; recomp_jump(c, 0x6071d47u); return;
}

void fn_06071d47(X86 *RECOMP_CTX c) {
    {   /* 06071d47 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6071d47u; recomp_jump(c, 0x6071d48u); return;
}

void fn_06071d48(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06071d48 MOV EDI,ECX */
    c->eip = 0x6071d48u; recomp_jump(c, 0x6071d4au); return;
}

void fn_06071d4a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 06071d4a MOV EAX,dword ptr [EDI] */
    c->eip = 0x6071d4au; recomp_jump(c, 0x6071d4cu); return;
}

void fn_06071d4c(X86 *RECOMP_CTX c) {
    {   /* 06071d4c CMP ESI,EAX */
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
    c->eip = 0x6071d4cu; recomp_jump(c, 0x6071d4eu); return;
}

void fn_06071d4e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6071d4eu; recomp_jump(c, 0x6071d85u); return; }  /* 06071d4e JE 0x6071d85 */
    c->eip = 0x6071d4eu; recomp_jump(c, 0x6071d50u); return;
}

void fn_06071d50(X86 *RECOMP_CTX c) {
    {   /* 06071d50 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6071d50u; recomp_jump(c, 0x6071d52u); return;
}

void fn_06071d52(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6071d52u; recomp_jump(c, 0x6071d70u); return; }  /* 06071d52 JE 0x6071d70 */
    c->eip = 0x6071d52u; recomp_jump(c, 0x6071d54u); return;
}

void fn_06071d54(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 06071d54 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x6071d54u; recomp_jump(c, 0x6071d57u); return;
}

void fn_06071d57(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 06071d57 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x6071d57u; recomp_jump(c, 0x6071d5au); return;
}

void fn_06071d5a(X86 *RECOMP_CTX c) {
    {   /* 06071d5a ADD dword ptr [EDX + EAX*0x1 + 0x8],-0x1 */
        uint32_t ad_ = (c->r[2] + c->r[0] + 0x8u);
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
    c->eip = 0x6071d5au; recomp_jump(c, 0x6071d5fu); return;
}

void fn_06071d5f(X86 *RECOMP_CTX c) {
    {   /* 06071d5f CMP dword ptr [EDX + EAX*0x1 + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + c->r[0] + 0x8u);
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
    c->eip = 0x6071d5fu; recomp_jump(c, 0x6071d64u); return;
}

void fn_06071d64(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[2] + c->r[0] + 0x4u);  /* 06071d64 LEA ECX,dword ptr [EDX + EAX*0x1 + 0x4] */
    c->eip = 0x6071d64u; recomp_jump(c, 0x6071d68u); return;
}

void fn_06071d68(X86 *RECOMP_CTX c) {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x6071d68u; recomp_jump(c, 0x6071d70u); return; }  /* 06071d68 JG 0x6071d70 */
    c->eip = 0x6071d68u; recomp_jump(c, 0x6071d6au); return;
}

void fn_06071d6a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06071d6a MOV EAX,dword ptr [ECX] */
    c->eip = 0x6071d6au; recomp_jump(c, 0x6071d6cu); return;
}

void fn_06071d6c(X86 *RECOMP_CTX c) {
    {   /* 06071d6c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6071d6cu; recomp_jump(c, 0x6071d6eu); return;
}

void fn_06071d6e(X86 *RECOMP_CTX c) {
    {   /* 06071d6e CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6071d70u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6071d6eu; recomp_jump(c, 0x6071d70u); return;
}

void fn_06071d70(X86 *RECOMP_CTX c) {
    {   /* 06071d70 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6071d70u; recomp_jump(c, 0x6071d72u); return;
}

void fn_06071d72(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 06071d72 MOV dword ptr [EDI],ESI */
    c->eip = 0x6071d72u; recomp_jump(c, 0x6071d74u); return;
}

void fn_06071d74(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6071d74u; recomp_jump(c, 0x6071d85u); return; }  /* 06071d74 JE 0x6071d85 */
    c->eip = 0x6071d74u; recomp_jump(c, 0x6071d76u); return;
}

void fn_06071d76(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06071d76 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6071d76u; recomp_jump(c, 0x6071d79u); return;
}

void fn_06071d79(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 06071d79 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x6071d79u; recomp_jump(c, 0x6071d7cu); return;
}

void fn_06071d7c(X86 *RECOMP_CTX c) {
    {   /* 06071d7c ADD dword ptr [EDX + ESI*0x1 + 0x8],0x1 */
        uint32_t ad_ = (c->r[2] + c->r[6] + 0x8u);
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
    c->eip = 0x6071d7cu; recomp_jump(c, 0x6071d81u); return;
}

void fn_06071d81(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[2] + c->r[6] + 0x4u);  /* 06071d81 LEA EAX,dword ptr [EDX + ESI*0x1 + 0x4] */
    c->eip = 0x6071d81u; recomp_jump(c, 0x6071d85u); return;
}

void fn_06071d85(X86 *RECOMP_CTX c) {
    {   /* 06071d85 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6071d85u; recomp_jump(c, 0x6071d86u); return;
}

void fn_06071d86(X86 *RECOMP_CTX c) {
    {   /* 06071d86 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6071d86u; recomp_jump(c, 0x6071d87u); return;
}

void fn_06071d87(X86 *RECOMP_CTX c) {
    {   /* 06071d87 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6071d87u; recomp_jump(c, 0x6071d88u); return;
}

void fn_06071d88(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06071d88 RET 0x4 */
}

void fn_06072040(X86 *RECOMP_CTX c) {
    {   /* 06072040 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6072040u; recomp_jump(c, 0x6072041u); return;
}

void fn_06072041(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06072041 MOV EBP,ESP */
    c->eip = 0x6072041u; recomp_jump(c, 0x6072043u); return;
}

void fn_06072043(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06072043 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6072043u; recomp_jump(c, 0x6072046u); return;
}

void fn_06072046(X86 *RECOMP_CTX c) {
    {   /* 06072046 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6072046u; recomp_jump(c, 0x6072047u); return;
}

void fn_06072047(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[0]);  /* 06072047 MOV ESI,dword ptr [EAX] */
    c->eip = 0x6072047u; recomp_jump(c, 0x6072049u); return;
}

void fn_06072049(X86 *RECOMP_CTX c) {
    {   /* 06072049 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6072049u; recomp_jump(c, 0x607204au); return;
}

void fn_0607204a(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0607204a MOV EDI,ECX */
    c->eip = 0x607204au; recomp_jump(c, 0x607204cu); return;
}

void fn_0607204c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 0607204c MOV EAX,dword ptr [EDI] */
    c->eip = 0x607204cu; recomp_jump(c, 0x607204eu); return;
}

void fn_0607204e(X86 *RECOMP_CTX c) {
    {   /* 0607204e CMP ESI,EAX */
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
    c->eip = 0x607204eu; recomp_jump(c, 0x6072050u); return;
}

void fn_06072050(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6072050u; recomp_jump(c, 0x6072087u); return; }  /* 06072050 JE 0x6072087 */
    c->eip = 0x6072050u; recomp_jump(c, 0x6072052u); return;
}

void fn_06072052(X86 *RECOMP_CTX c) {
    {   /* 06072052 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6072052u; recomp_jump(c, 0x6072054u); return;
}

void fn_06072054(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6072054u; recomp_jump(c, 0x6072072u); return; }  /* 06072054 JE 0x6072072 */
    c->eip = 0x6072054u; recomp_jump(c, 0x6072056u); return;
}

void fn_06072056(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 06072056 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x6072056u; recomp_jump(c, 0x6072059u); return;
}

void fn_06072059(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 06072059 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x6072059u; recomp_jump(c, 0x607205cu); return;
}

void fn_0607205c(X86 *RECOMP_CTX c) {
    {   /* 0607205c ADD dword ptr [EDX + EAX*0x1 + 0x8],-0x1 */
        uint32_t ad_ = (c->r[2] + c->r[0] + 0x8u);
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
    c->eip = 0x607205cu; recomp_jump(c, 0x6072061u); return;
}

void fn_06072061(X86 *RECOMP_CTX c) {
    {   /* 06072061 CMP dword ptr [EDX + EAX*0x1 + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + c->r[0] + 0x8u);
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
    c->eip = 0x6072061u; recomp_jump(c, 0x6072066u); return;
}

void fn_06072066(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[2] + c->r[0] + 0x4u);  /* 06072066 LEA ECX,dword ptr [EDX + EAX*0x1 + 0x4] */
    c->eip = 0x6072066u; recomp_jump(c, 0x607206au); return;
}

void fn_0607206a(X86 *RECOMP_CTX c) {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x607206au; recomp_jump(c, 0x6072072u); return; }  /* 0607206a JG 0x6072072 */
    c->eip = 0x607206au; recomp_jump(c, 0x607206cu); return;
}

void fn_0607206c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0607206c MOV EAX,dword ptr [ECX] */
    c->eip = 0x607206cu; recomp_jump(c, 0x607206eu); return;
}

void fn_0607206e(X86 *RECOMP_CTX c) {
    {   /* 0607206e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607206eu; recomp_jump(c, 0x6072070u); return;
}

void fn_06072070(X86 *RECOMP_CTX c) {
    {   /* 06072070 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6072072u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6072070u; recomp_jump(c, 0x6072072u); return;
}

void fn_06072072(X86 *RECOMP_CTX c) {
    {   /* 06072072 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6072072u; recomp_jump(c, 0x6072074u); return;
}

void fn_06072074(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 06072074 MOV dword ptr [EDI],ESI */
    c->eip = 0x6072074u; recomp_jump(c, 0x6072076u); return;
}

void fn_06072076(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6072076u; recomp_jump(c, 0x6072087u); return; }  /* 06072076 JE 0x6072087 */
    c->eip = 0x6072076u; recomp_jump(c, 0x6072078u); return;
}

void fn_06072078(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06072078 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6072078u; recomp_jump(c, 0x607207bu); return;
}

void fn_0607207b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 0607207b MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x607207bu; recomp_jump(c, 0x607207eu); return;
}

void fn_0607207e(X86 *RECOMP_CTX c) {
    {   /* 0607207e ADD dword ptr [EDX + ESI*0x1 + 0x8],0x1 */
        uint32_t ad_ = (c->r[2] + c->r[6] + 0x8u);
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
    c->eip = 0x607207eu; recomp_jump(c, 0x6072083u); return;
}

void fn_06072083(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[2] + c->r[6] + 0x4u);  /* 06072083 LEA EAX,dword ptr [EDX + ESI*0x1 + 0x4] */
    c->eip = 0x6072083u; recomp_jump(c, 0x6072087u); return;
}

void fn_06072087(X86 *RECOMP_CTX c) {
    {   /* 06072087 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6072087u; recomp_jump(c, 0x6072088u); return;
}

void fn_06072088(X86 *RECOMP_CTX c) {
    {   /* 06072088 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6072088u; recomp_jump(c, 0x6072089u); return;
}

void fn_06072089(X86 *RECOMP_CTX c) {
    {   /* 06072089 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6072089u; recomp_jump(c, 0x607208au); return;
}

void fn_0607208a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0607208a RET 0x4 */
}

void fn_06072090(X86 *RECOMP_CTX c) {
    {   /* 06072090 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6072090u; recomp_jump(c, 0x6072091u); return;
}

void fn_06072091(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06072091 MOV EBP,ESP */
    c->eip = 0x6072091u; recomp_jump(c, 0x6072093u); return;
}

void fn_06072093(X86 *RECOMP_CTX c) {
    {   /* 06072093 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6072093u; recomp_jump(c, 0x6072094u); return;
}

void fn_06072094(X86 *RECOMP_CTX c) {
    {   /* 06072094 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6072094u; recomp_jump(c, 0x6072095u); return;
}

void fn_06072095(X86 *RECOMP_CTX c) {
    {   /* 06072095 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6072095u; recomp_jump(c, 0x6072096u); return;
}

void fn_06072096(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 06072096 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x6072096u; recomp_jump(c, 0x6072099u); return;
}

void fn_06072099(X86 *RECOMP_CTX c) {
    {   /* 06072099 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6072099u; recomp_jump(c, 0x607209bu); return;
}

void fn_0607209b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0607209b MOV ESI,ECX */
    c->eip = 0x607209bu; recomp_jump(c, 0x607209du); return;
}

void fn_0607209d(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 0607209d MOV EBX,dword ptr [ESI + 0x4] */
    c->eip = 0x607209du; recomp_jump(c, 0x60720a0u); return;
}

void fn_060720a0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 060720a0 MOV dword ptr [ESI + 0x4],EDI */
    c->eip = 0x60720a0u; recomp_jump(c, 0x60720a3u); return;
}

void fn_060720a3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60720a3u; recomp_jump(c, 0x60720bfu); return; }  /* 060720a3 JNE 0x60720bf */
    c->eip = 0x60720a3u; recomp_jump(c, 0x60720a5u); return;
}

void fn_060720a5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060720a5 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60720a5u; recomp_jump(c, 0x60720a7u); return;
}

void fn_060720a7(X86 *RECOMP_CTX c) {
    {   /* 060720a7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60720a7u; recomp_jump(c, 0x60720a9u); return;
}

void fn_060720a9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[7]));  /* 060720a9 MOV dword ptr [ESI + 0x8],EDI */
    c->eip = 0x60720a9u; recomp_jump(c, 0x60720acu); return;
}

void fn_060720ac(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60720acu; recomp_jump(c, 0x60720b7u); return; }  /* 060720ac JE 0x60720b7 */
    c->eip = 0x60720acu; recomp_jump(c, 0x60720aeu); return;
}

void fn_060720ae(X86 *RECOMP_CTX c) {
    {   /* 060720ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60720aeu; recomp_jump(c, 0x60720afu); return;
}

void fn_060720af(X86 *RECOMP_CTX c) {
    {   /* 060720af CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60720b4u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60720afu; recomp_jump(c, 0x60720b4u); return;
}

void fn_060720b4(X86 *RECOMP_CTX c) {
    {   /* 060720b4 ADD ESP,0x4 */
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
    c->eip = 0x60720b4u; recomp_jump(c, 0x60720b7u); return;
}

void fn_060720b7(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x0u));  /* 060720b7 MOV dword ptr [ESI],0x0 */
    c->eip = 0x60720b7u; recomp_jump(c, 0x60720bdu); return;
}

void fn_060720bd(X86 *RECOMP_CTX c) {
    c->eip = 0x60720bdu; recomp_jump(c, 0x60720dbu); return;  /* 060720bd JMP 0x60720db */
}

void fn_060720bf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 060720bf MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x60720bfu; recomp_jump(c, 0x60720c2u); return;
}

void fn_060720c2(X86 *RECOMP_CTX c) {
    {   /* 060720c2 CMP EDI,EAX */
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
    c->eip = 0x60720c2u; recomp_jump(c, 0x60720c4u); return;
}

void fn_060720c4(X86 *RECOMP_CTX c) {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x60720c4u; recomp_jump(c, 0x60720ccu); return; }  /* 060720c4 JG 0x60720cc */
    c->eip = 0x60720c4u; recomp_jump(c, 0x60720c6u); return;
}

void fn_060720c6(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 060720c6 SAR EAX,0x1 */
    c->eip = 0x60720c6u; recomp_jump(c, 0x60720c8u); return;
}

void fn_060720c8(X86 *RECOMP_CTX c) {
    {   /* 060720c8 CMP EDI,EAX */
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
    c->eip = 0x60720c8u; recomp_jump(c, 0x60720cau); return;
}

void fn_060720ca(X86 *RECOMP_CTX c) {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x60720cau; recomp_jump(c, 0x60720dbu); return; }  /* 060720ca JG 0x60720db */
    c->eip = 0x60720cau; recomp_jump(c, 0x60720ccu); return;
}

void fn_060720cc(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 060720cc MOV EAX,EDI */
    c->eip = 0x60720ccu; recomp_jump(c, 0x60720ceu); return;
}

void fn_060720ce(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 060720ce SAR EAX,0x2 */
    c->eip = 0x60720ceu; recomp_jump(c, 0x60720d1u); return;
}

void fn_060720d1(X86 *RECOMP_CTX c) {
    {   /* 060720d1 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    c->eip = 0x60720d1u; recomp_jump(c, 0x60720d3u); return;
}

void fn_060720d3(X86 *RECOMP_CTX c) {
    {   /* 060720d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60720d3u; recomp_jump(c, 0x60720d4u); return;
}

void fn_060720d4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060720d4 MOV ECX,ESI */
    c->eip = 0x60720d4u; recomp_jump(c, 0x60720d6u); return;
}

void fn_060720d6(X86 *RECOMP_CTX c) {
    {   /* 060720d6 CALL 0x60709c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60720dbu);
        recomp_call(c, 0x60709c0u);
    }
    c->eip = 0x60720d6u; recomp_jump(c, 0x60720dbu); return;
}

void fn_060720db(X86 *RECOMP_CTX c) {
    {   /* 060720db CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60720dbu; recomp_jump(c, 0x60720ddu); return;
}

void fn_060720dd(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[3];  /* 060720dd MOV EAX,EBX */
    c->eip = 0x60720ddu; recomp_jump(c, 0x60720dfu); return;
}

void fn_060720df(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x60720dfu; recomp_jump(c, 0x60720f7u); return; }  /* 060720df JGE 0x60720f7 */
    c->eip = 0x60720dfu; recomp_jump(c, 0x60720e1u); return;
}

void fn_060720e1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 060720e1 MOV ECX,dword ptr [ESI] */
    c->eip = 0x60720e1u; recomp_jump(c, 0x60720e3u); return;
}

void fn_060720e3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] + c->r[0] * 4u);  /* 060720e3 LEA ECX,dword ptr [ECX + EAX*0x4] */
    c->eip = 0x60720e3u; recomp_jump(c, 0x60720e6u); return;
}

void fn_060720e6(X86 *RECOMP_CTX c) {
    {   /* 060720e6 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60720e6u; recomp_jump(c, 0x60720e8u); return;
}

void fn_060720e8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60720e8u; recomp_jump(c, 0x60720f0u); return; }  /* 060720e8 JE 0x60720f0 */
    c->eip = 0x60720e8u; recomp_jump(c, 0x60720eau); return;
}

void fn_060720ea(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(0x0u));  /* 060720ea MOV dword ptr [ECX],0x0 */
    c->eip = 0x60720eau; recomp_jump(c, 0x60720f0u); return;
}

void fn_060720f0(X86 *RECOMP_CTX c) {
    {   /* 060720f0 ADD EAX,0x1 */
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
    c->eip = 0x60720f0u; recomp_jump(c, 0x60720f3u); return;
}

void fn_060720f3(X86 *RECOMP_CTX c) {
    {   /* 060720f3 CMP EAX,EDI */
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
    c->eip = 0x60720f3u; recomp_jump(c, 0x60720f5u); return;
}

void fn_060720f5(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60720f5u; recomp_jump(c, 0x60720e1u); return; }  /* 060720f5 JL 0x60720e1 */
    c->eip = 0x60720f5u; recomp_jump(c, 0x60720f7u); return;
}

void fn_060720f7(X86 *RECOMP_CTX c) {
    {   /* 060720f7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60720f7u; recomp_jump(c, 0x60720f8u); return;
}

void fn_060720f8(X86 *RECOMP_CTX c) {
    {   /* 060720f8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60720f8u; recomp_jump(c, 0x60720f9u); return;
}

void fn_060720f9(X86 *RECOMP_CTX c) {
    {   /* 060720f9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60720f9u; recomp_jump(c, 0x60720fau); return;
}

void fn_060720fa(X86 *RECOMP_CTX c) {
    {   /* 060720fa POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60720fau; recomp_jump(c, 0x60720fbu); return;
}

void fn_060720fb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060720fb RET 0x4 */
}

void fn_06072300(X86 *RECOMP_CTX c) {
    {   /* 06072300 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6072300u; recomp_jump(c, 0x6072301u); return;
}

void fn_06072301(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06072301 MOV ESI,ECX */
    c->eip = 0x6072301u; recomp_jump(c, 0x6072303u); return;
}

void fn_06072303(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06072303 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6072303u; recomp_jump(c, 0x6072305u); return;
}

void fn_06072305(X86 *RECOMP_CTX c) {
    {   /* 06072305 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6072305u; recomp_jump(c, 0x6072307u); return;
}

void fn_06072307(X86 *RECOMP_CTX c) {
    {   /* 06072307 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6072307u; recomp_jump(c, 0x6072308u); return;
}

void fn_06072308(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 06072308 MOV EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x6072308u; recomp_jump(c, 0x607230bu); return;
}

void fn_0607230b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x0u));  /* 0607230b MOV dword ptr [ESI + 0x4],0x0 */
    c->eip = 0x607230bu; recomp_jump(c, 0x6072312u); return;
}

void fn_06072312(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 06072312 MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x6072312u; recomp_jump(c, 0x6072319u); return;
}

void fn_06072319(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6072319u; recomp_jump(c, 0x6072324u); return; }  /* 06072319 JE 0x6072324 */
    c->eip = 0x6072319u; recomp_jump(c, 0x607231bu); return;
}

void fn_0607231b(X86 *RECOMP_CTX c) {
    {   /* 0607231b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607231bu; recomp_jump(c, 0x607231cu); return;
}

void fn_0607231c(X86 *RECOMP_CTX c) {
    {   /* 0607231c CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6072321u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x607231cu; recomp_jump(c, 0x6072321u); return;
}

void fn_06072321(X86 *RECOMP_CTX c) {
    {   /* 06072321 ADD ESP,0x4 */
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
    c->eip = 0x6072321u; recomp_jump(c, 0x6072324u); return;
}

void fn_06072324(X86 *RECOMP_CTX c) {
    {   /* 06072324 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6072324u; recomp_jump(c, 0x6072326u); return;
}

void fn_06072326(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x0u));  /* 06072326 MOV dword ptr [ESI],0x0 */
    c->eip = 0x6072326u; recomp_jump(c, 0x607232cu); return;
}

void fn_0607232c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x607232cu; recomp_jump(c, 0x6072346u); return; }  /* 0607232c JGE 0x6072346 */
    c->eip = 0x607232cu; recomp_jump(c, 0x607232eu); return;
}

void fn_0607232e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7] * 4u;  /* 0607232e LEA ECX,dword ptr [EDI*0x4] */
    c->eip = 0x607232eu; recomp_jump(c, 0x6072335u); return;
}

void fn_06072335(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06072335 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6072335u; recomp_jump(c, 0x6072337u); return;
}

void fn_06072337(X86 *RECOMP_CTX c) {
    {   /* 06072337 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    c->eip = 0x6072337u; recomp_jump(c, 0x6072339u); return;
}

void fn_06072339(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6072339u; recomp_jump(c, 0x6072341u); return; }  /* 06072339 JE 0x6072341 */
    c->eip = 0x6072339u; recomp_jump(c, 0x607233bu); return;
}

void fn_0607233b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x0u));  /* 0607233b MOV dword ptr [EAX],0x0 */
    c->eip = 0x607233bu; recomp_jump(c, 0x6072341u); return;
}

void fn_06072341(X86 *RECOMP_CTX c) {
    {   /* 06072341 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    c->eip = 0x6072341u; recomp_jump(c, 0x6072344u); return;
}

void fn_06072344(X86 *RECOMP_CTX c) {
    if (c->eflags_sf) { c->eip = 0x6072344u; recomp_jump(c, 0x6072335u); return; }  /* 06072344 JS 0x6072335 */
    c->eip = 0x6072344u; recomp_jump(c, 0x6072346u); return;
}

void fn_06072346(X86 *RECOMP_CTX c) {
    {   /* 06072346 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6072346u; recomp_jump(c, 0x6072347u); return;
}

void fn_06072347(X86 *RECOMP_CTX c) {
    {   /* 06072347 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6072347u; recomp_jump(c, 0x6072348u); return;
}

void fn_06072348(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06072348 RET */
}

void fn_06072490(X86 *RECOMP_CTX c) {
    {   /* 06072490 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6072490u; recomp_jump(c, 0x6072491u); return;
}

void fn_06072491(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06072491 MOV ESI,ECX */
    c->eip = 0x6072491u; recomp_jump(c, 0x6072493u); return;
}

void fn_06072493(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06072493 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6072493u; recomp_jump(c, 0x6072495u); return;
}

void fn_06072495(X86 *RECOMP_CTX c) {
    {   /* 06072495 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6072495u; recomp_jump(c, 0x6072497u); return;
}

void fn_06072497(X86 *RECOMP_CTX c) {
    {   /* 06072497 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6072497u; recomp_jump(c, 0x6072498u); return;
}

void fn_06072498(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 06072498 MOV EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x6072498u; recomp_jump(c, 0x607249bu); return;
}

void fn_0607249b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x0u));  /* 0607249b MOV dword ptr [ESI + 0x4],0x0 */
    c->eip = 0x607249bu; recomp_jump(c, 0x60724a2u); return;
}

void fn_060724a2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 060724a2 MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x60724a2u; recomp_jump(c, 0x60724a9u); return;
}

void fn_060724a9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60724a9u; recomp_jump(c, 0x60724b4u); return; }  /* 060724a9 JE 0x60724b4 */
    c->eip = 0x60724a9u; recomp_jump(c, 0x60724abu); return;
}

void fn_060724ab(X86 *RECOMP_CTX c) {
    {   /* 060724ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60724abu; recomp_jump(c, 0x60724acu); return;
}

void fn_060724ac(X86 *RECOMP_CTX c) {
    {   /* 060724ac CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60724b1u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60724acu; recomp_jump(c, 0x60724b1u); return;
}

void fn_060724b1(X86 *RECOMP_CTX c) {
    {   /* 060724b1 ADD ESP,0x4 */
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
    c->eip = 0x60724b1u; recomp_jump(c, 0x60724b4u); return;
}

void fn_060724b4(X86 *RECOMP_CTX c) {
    {   /* 060724b4 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60724b4u; recomp_jump(c, 0x60724b6u); return;
}

void fn_060724b6(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x0u));  /* 060724b6 MOV dword ptr [ESI],0x0 */
    c->eip = 0x60724b6u; recomp_jump(c, 0x60724bcu); return;
}

void fn_060724bc(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x60724bcu; recomp_jump(c, 0x60724d1u); return; }  /* 060724bc JGE 0x60724d1 */
    c->eip = 0x60724bcu; recomp_jump(c, 0x60724beu); return;
}

void fn_060724be(X86 *RECOMP_CTX c) {
    c->r[7] = shl32_f(c, c->r[7], 0x4u);  /* 060724be SHL EDI,0x4 */
    c->eip = 0x60724beu; recomp_jump(c, 0x60724c1u); return;
}

void fn_060724c1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 060724c1 MOV ECX,dword ptr [ESI] */
    c->eip = 0x60724c1u; recomp_jump(c, 0x60724c3u); return;
}

void fn_060724c3(X86 *RECOMP_CTX c) {
    {   /* 060724c3 ADD ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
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
    c->eip = 0x60724c3u; recomp_jump(c, 0x60724c5u); return;
}

void fn_060724c5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60724c5u; recomp_jump(c, 0x60724ccu); return; }  /* 060724c5 JE 0x60724cc */
    c->eip = 0x60724c5u; recomp_jump(c, 0x60724c7u); return;
}

void fn_060724c7(X86 *RECOMP_CTX c) {
    {   /* 060724c7 CALL 0x60963c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60724ccu);
        recomp_call(c, 0x60963c0u);
    }
    c->eip = 0x60724c7u; recomp_jump(c, 0x60724ccu); return;
}

void fn_060724cc(X86 *RECOMP_CTX c) {
    {   /* 060724cc ADD EDI,0x10 */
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
    c->eip = 0x60724ccu; recomp_jump(c, 0x60724cfu); return;
}

void fn_060724cf(X86 *RECOMP_CTX c) {
    if (c->eflags_sf) { c->eip = 0x60724cfu; recomp_jump(c, 0x60724c1u); return; }  /* 060724cf JS 0x60724c1 */
    c->eip = 0x60724cfu; recomp_jump(c, 0x60724d1u); return;
}

void fn_060724d1(X86 *RECOMP_CTX c) {
    {   /* 060724d1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60724d1u; recomp_jump(c, 0x60724d2u); return;
}

void fn_060724d2(X86 *RECOMP_CTX c) {
    {   /* 060724d2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60724d2u; recomp_jump(c, 0x60724d3u); return;
}

void fn_060724d3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060724d3 RET */
}

void fn_060728f0(X86 *RECOMP_CTX c) {
    {   /* 060728f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60728f0u; recomp_jump(c, 0x60728f1u); return;
}

void fn_060728f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060728f1 MOV EBP,ESP */
    c->eip = 0x60728f1u; recomp_jump(c, 0x60728f3u); return;
}

void fn_060728f3(X86 *RECOMP_CTX c) {
    {   /* 060728f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60728f3u; recomp_jump(c, 0x60728f4u); return;
}

void fn_060728f4(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[1]);  /* 060728f4 MOV ESI,dword ptr [ECX] */
    c->eip = 0x60728f4u; recomp_jump(c, 0x60728f6u); return;
}

void fn_060728f6(X86 *RECOMP_CTX c) {
    {   /* 060728f6 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60728f6u; recomp_jump(c, 0x60728f8u); return;
}

void fn_060728f8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60728f8u; recomp_jump(c, 0x6072902u); return; }  /* 060728f8 JNE 0x6072902 */
    c->eip = 0x60728f8u; recomp_jump(c, 0x60728fau); return;
}

void fn_060728fa(X86 *RECOMP_CTX c) {
    {   /* 060728fa OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60728fau; recomp_jump(c, 0x60728fdu); return;
}

void fn_060728fd(X86 *RECOMP_CTX c) {
    {   /* 060728fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60728fdu; recomp_jump(c, 0x60728feu); return;
}

void fn_060728fe(X86 *RECOMP_CTX c) {
    {   /* 060728fe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60728feu; recomp_jump(c, 0x60728ffu); return;
}

void fn_060728ff(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060728ff RET 0x4 */
}

void fn_06072902(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06072902 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6072902u; recomp_jump(c, 0x6072905u); return;
}

void fn_06072905(X86 *RECOMP_CTX c) {
    {   /* 06072905 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6072905u; recomp_jump(c, 0x6072906u); return;
}

void fn_06072906(X86 *RECOMP_CTX c) {
    {   /* 06072906 PUSH 0x1505 */
        uint32_t v_ = 0x1505u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6072906u; recomp_jump(c, 0x607290bu); return;
}

void fn_0607290b(X86 *RECOMP_CTX c) {
    c->r[2] = 0x4u;  /* 0607290b MOV EDX,0x4 */
    c->eip = 0x607290bu; recomp_jump(c, 0x6072910u); return;
}

void fn_06072910(X86 *RECOMP_CTX c) {
    {   /* 06072910 CALL 0x606eb30 */
        c->r[4] -= 4; wr32(c->r[4], 0x6072915u);
        recomp_call(c, 0x606eb30u);
    }
    c->eip = 0x6072910u; recomp_jump(c, 0x6072915u); return;
}

void fn_06072915(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 06072915 MOV EDX,dword ptr [ESI + 0x4] */
    c->eip = 0x6072915u; recomp_jump(c, 0x6072918u); return;
}

void fn_06072918(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06072918 MOV EDI,EAX */
    c->eip = 0x6072918u; recomp_jump(c, 0x607291au); return;
}

void fn_0607291a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0607291a MOV EAX,EDX */
    c->eip = 0x607291au; recomp_jump(c, 0x607291cu); return;
}

void fn_0607291c(X86 *RECOMP_CTX c) {
    {   /* 0607291c AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607291cu; recomp_jump(c, 0x607291eu); return;
}

void fn_0607291e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0607291e MOV ECX,EAX */
    c->eip = 0x607291eu; recomp_jump(c, 0x6072920u); return;
}

void fn_06072920(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x4u);  /* 06072920 SHL ECX,0x4 */
    c->eip = 0x6072920u; recomp_jump(c, 0x6072923u); return;
}

void fn_06072923(X86 *RECOMP_CTX c) {
    {   /* 06072923 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    c->eip = 0x6072923u; recomp_jump(c, 0x6072925u); return;
}

void fn_06072925(X86 *RECOMP_CTX c) {
    {   /* 06072925 CMP dword ptr [ESI + ECX*0x4 + 0x8],-0x2 */
        uint32_t ad_ = (c->r[6] + c->r[1] * 4u + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xfffffffeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6072925u; recomp_jump(c, 0x607292au); return;
}

void fn_0607292a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + c->r[1] * 4u + 0x8u);  /* 0607292a LEA ECX,dword ptr [ESI + ECX*0x4 + 0x8] */
    c->eip = 0x607292au; recomp_jump(c, 0x607292eu); return;
}

void fn_0607292e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x607292eu; recomp_jump(c, 0x6072939u); return; }  /* 0607292e JNE 0x6072939 */
    c->eip = 0x607292eu; recomp_jump(c, 0x6072930u); return;
}

void fn_06072930(X86 *RECOMP_CTX c) {
    {   /* 06072930 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6072930u; recomp_jump(c, 0x6072931u); return;
}

void fn_06072931(X86 *RECOMP_CTX c) {
    {   /* 06072931 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6072931u; recomp_jump(c, 0x6072934u); return;
}

void fn_06072934(X86 *RECOMP_CTX c) {
    {   /* 06072934 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6072934u; recomp_jump(c, 0x6072935u); return;
}

void fn_06072935(X86 *RECOMP_CTX c) {
    {   /* 06072935 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6072935u; recomp_jump(c, 0x6072936u); return;
}

void fn_06072936(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06072936 RET 0x4 */
}

void fn_06072939(X86 *RECOMP_CTX c) {
    {   /* 06072939 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6072939u; recomp_jump(c, 0x607293au); return;
}

void fn_0607293a(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 0607293a MOV EBX,dword ptr [ECX + 0x4] */
    c->eip = 0x607293au; recomp_jump(c, 0x607293du); return;
}

void fn_0607293d(X86 *RECOMP_CTX c) {
    {   /* 0607293d AND EBX,EDX */
        uint32_t r_ = (c->r[3] & c->r[2]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607293du; recomp_jump(c, 0x607293fu); return;
}

void fn_0607293f(X86 *RECOMP_CTX c) {
    {   /* 0607293f CMP EBX,EAX */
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
    c->eip = 0x607293fu; recomp_jump(c, 0x6072941u); return;
}

void fn_06072941(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6072941u; recomp_jump(c, 0x6072966u); return; }  /* 06072941 JNE 0x6072966 */
    c->eip = 0x6072941u; recomp_jump(c, 0x6072943u); return;
}

void fn_06072943(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 06072943 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x6072943u; recomp_jump(c, 0x6072946u); return;
}

void fn_06072946(X86 *RECOMP_CTX c) {
    {   /* 06072946 CMP dword ptr [ECX + 0x4],EDI */
        uint32_t ad_ = (c->r[1] + 0x4u);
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
    c->eip = 0x6072946u; recomp_jump(c, 0x6072949u); return;
}

void fn_06072949(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6072949u; recomp_jump(c, 0x6072952u); return; }  /* 06072949 JNE 0x6072952 */
    c->eip = 0x6072949u; recomp_jump(c, 0x607294bu); return;
}

void fn_0607294b(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[1] + 0x8u));  /* 0607294b MOV EBX,dword ptr [ECX + 0x8] */
    c->eip = 0x607294bu; recomp_jump(c, 0x607294eu); return;
}

void fn_0607294e(X86 *RECOMP_CTX c) {
    {   /* 0607294e CMP EBX,dword ptr [EDX] */
        uint32_t a_ = c->r[3], b_ = rd32(c->r[2]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607294eu; recomp_jump(c, 0x6072950u); return;
}

void fn_06072950(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6072950u; recomp_jump(c, 0x6072969u); return; }  /* 06072950 JE 0x6072969 */
    c->eip = 0x6072950u; recomp_jump(c, 0x6072952u); return;
}

void fn_06072952(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06072952 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6072952u; recomp_jump(c, 0x6072954u); return;
}

void fn_06072954(X86 *RECOMP_CTX c) {
    {   /* 06072954 CMP EAX,-0x1 */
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
    c->eip = 0x6072954u; recomp_jump(c, 0x6072957u); return;
}

void fn_06072957(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6072957u; recomp_jump(c, 0x6072966u); return; }  /* 06072957 JE 0x6072966 */
    c->eip = 0x6072957u; recomp_jump(c, 0x6072959u); return;
}

void fn_06072959(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06072959 MOV ECX,EAX */
    c->eip = 0x6072959u; recomp_jump(c, 0x607295bu); return;
}

void fn_0607295b(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x4u);  /* 0607295b SHL ECX,0x4 */
    c->eip = 0x607295bu; recomp_jump(c, 0x607295eu); return;
}

void fn_0607295e(X86 *RECOMP_CTX c) {
    {   /* 0607295e SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    c->eip = 0x607295eu; recomp_jump(c, 0x6072960u); return;
}

void fn_06072960(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + c->r[1] * 4u + 0x8u);  /* 06072960 LEA ECX,dword ptr [ESI + ECX*0x4 + 0x8] */
    c->eip = 0x6072960u; recomp_jump(c, 0x6072964u); return;
}

void fn_06072964(X86 *RECOMP_CTX c) {
    c->eip = 0x6072964u; recomp_jump(c, 0x6072946u); return;  /* 06072964 JMP 0x6072946 */
}

void fn_06072966(X86 *RECOMP_CTX c) {
    {   /* 06072966 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6072966u; recomp_jump(c, 0x6072969u); return;
}

void fn_06072969(X86 *RECOMP_CTX c) {
    {   /* 06072969 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6072969u; recomp_jump(c, 0x607296au); return;
}

void fn_0607296a(X86 *RECOMP_CTX c) {
    {   /* 0607296a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x607296au; recomp_jump(c, 0x607296bu); return;
}

void fn_0607296b(X86 *RECOMP_CTX c) {
    {   /* 0607296b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x607296bu; recomp_jump(c, 0x607296cu); return;
}

void fn_0607296c(X86 *RECOMP_CTX c) {
    {   /* 0607296c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x607296cu; recomp_jump(c, 0x607296du); return;
}

void fn_0607296d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0607296d RET 0x4 */
}

void fn_06072c60(X86 *RECOMP_CTX c) {
    {   /* 06072c60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6072c60u; recomp_jump(c, 0x6072c61u); return;
}

void fn_06072c61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06072c61 MOV EBP,ESP */
    c->eip = 0x6072c61u; recomp_jump(c, 0x6072c63u); return;
}

void fn_06072c63(X86 *RECOMP_CTX c) {
    {   /* 06072c63 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6072c63u; recomp_jump(c, 0x6072c64u); return;
}

void fn_06072c64(X86 *RECOMP_CTX c) {
    {   /* 06072c64 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6072c64u; recomp_jump(c, 0x6072c65u); return;
}

void fn_06072c65(X86 *RECOMP_CTX c) {
    {   /* 06072c65 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6072c65u; recomp_jump(c, 0x6072c66u); return;
}

void fn_06072c66(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 06072c66 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x6072c66u; recomp_jump(c, 0x6072c69u); return;
}

void fn_06072c69(X86 *RECOMP_CTX c) {
    {   /* 06072c69 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6072c69u; recomp_jump(c, 0x6072c6bu); return;
}

void fn_06072c6b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06072c6b MOV ESI,ECX */
    c->eip = 0x6072c6bu; recomp_jump(c, 0x6072c6du); return;
}

void fn_06072c6d(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 06072c6d MOV EBX,dword ptr [ESI + 0x4] */
    c->eip = 0x6072c6du; recomp_jump(c, 0x6072c70u); return;
}

void fn_06072c70(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 06072c70 MOV dword ptr [ESI + 0x4],EDI */
    c->eip = 0x6072c70u; recomp_jump(c, 0x6072c73u); return;
}

void fn_06072c73(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6072c73u; recomp_jump(c, 0x6072c8fu); return; }  /* 06072c73 JNE 0x6072c8f */
    c->eip = 0x6072c73u; recomp_jump(c, 0x6072c75u); return;
}

void fn_06072c75(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[7]));  /* 06072c75 MOV dword ptr [ESI + 0x8],EDI */
    c->eip = 0x6072c75u; recomp_jump(c, 0x6072c78u); return;
}

void fn_06072c78(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06072c78 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6072c78u; recomp_jump(c, 0x6072c7au); return;
}

void fn_06072c7a(X86 *RECOMP_CTX c) {
    {   /* 06072c7a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6072c7au; recomp_jump(c, 0x6072c7cu); return;
}

void fn_06072c7c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6072c7cu; recomp_jump(c, 0x6072c87u); return; }  /* 06072c7c JE 0x6072c87 */
    c->eip = 0x6072c7cu; recomp_jump(c, 0x6072c7eu); return;
}

void fn_06072c7e(X86 *RECOMP_CTX c) {
    {   /* 06072c7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6072c7eu; recomp_jump(c, 0x6072c7fu); return;
}

void fn_06072c7f(X86 *RECOMP_CTX c) {
    {   /* 06072c7f CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6072c84u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x6072c7fu; recomp_jump(c, 0x6072c84u); return;
}

void fn_06072c84(X86 *RECOMP_CTX c) {
    {   /* 06072c84 ADD ESP,0x4 */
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
    c->eip = 0x6072c84u; recomp_jump(c, 0x6072c87u); return;
}

void fn_06072c87(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x0u));  /* 06072c87 MOV dword ptr [ESI],0x0 */
    c->eip = 0x6072c87u; recomp_jump(c, 0x6072c8du); return;
}

void fn_06072c8d(X86 *RECOMP_CTX c) {
    c->eip = 0x6072c8du; recomp_jump(c, 0x6072cc3u); return;  /* 06072c8d JMP 0x6072cc3 */
}

void fn_06072c8f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 06072c8f MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x6072c8fu; recomp_jump(c, 0x6072c92u); return;
}

void fn_06072c92(X86 *RECOMP_CTX c) {
    {   /* 06072c92 CMP EDI,EAX */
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
    c->eip = 0x6072c92u; recomp_jump(c, 0x6072c94u); return;
}

void fn_06072c94(X86 *RECOMP_CTX c) {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x6072c94u; recomp_jump(c, 0x6072c9eu); return; }  /* 06072c94 JG 0x6072c9e */
    c->eip = 0x6072c94u; recomp_jump(c, 0x6072c96u); return;
}

void fn_06072c96(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06072c96 MOV ECX,EAX */
    c->eip = 0x6072c96u; recomp_jump(c, 0x6072c98u); return;
}

void fn_06072c98(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x1u);  /* 06072c98 SAR ECX,0x1 */
    c->eip = 0x6072c98u; recomp_jump(c, 0x6072c9au); return;
}

void fn_06072c9a(X86 *RECOMP_CTX c) {
    {   /* 06072c9a CMP EDI,ECX */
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
    c->eip = 0x6072c9au; recomp_jump(c, 0x6072c9cu); return;
}

void fn_06072c9c(X86 *RECOMP_CTX c) {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x6072c9cu; recomp_jump(c, 0x6072cc3u); return; }  /* 06072c9c JG 0x6072cc3 */
    c->eip = 0x6072c9cu; recomp_jump(c, 0x6072c9eu); return;
}

void fn_06072c9e(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[7];  /* 06072c9e MOV EDX,EDI */
    c->eip = 0x6072c9eu; recomp_jump(c, 0x6072ca0u); return;
}

void fn_06072ca0(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x2u);  /* 06072ca0 SAR EDX,0x2 */
    c->eip = 0x6072ca0u; recomp_jump(c, 0x6072ca3u); return;
}

void fn_06072ca3(X86 *RECOMP_CTX c) {
    {   /* 06072ca3 ADD EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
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
    c->eip = 0x6072ca3u; recomp_jump(c, 0x6072ca5u); return;
}

void fn_06072ca5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[2]));  /* 06072ca5 MOV dword ptr [ESI + 0x8],EDX */
    c->eip = 0x6072ca5u; recomp_jump(c, 0x6072ca8u); return;
}

void fn_06072ca8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6072ca8u; recomp_jump(c, 0x6072c78u); return; }  /* 06072ca8 JE 0x6072c78 */
    c->eip = 0x6072ca8u; recomp_jump(c, 0x6072caau); return;
}

void fn_06072caa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 06072caa MOV ECX,dword ptr [ESI] */
    c->eip = 0x6072caau; recomp_jump(c, 0x6072cacu); return;
}

void fn_06072cac(X86 *RECOMP_CTX c) {
    {   /* 06072cac TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6072cacu; recomp_jump(c, 0x6072caeu); return;
}

void fn_06072cae(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6072caeu; recomp_jump(c, 0x6072cb8u); return; }  /* 06072cae JE 0x6072cb8 */
    c->eip = 0x6072caeu; recomp_jump(c, 0x6072cb0u); return;
}

void fn_06072cb0(X86 *RECOMP_CTX c) {
    {   /* 06072cb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6072cb0u; recomp_jump(c, 0x6072cb1u); return;
}

void fn_06072cb1(X86 *RECOMP_CTX c) {
    {   /* 06072cb1 CALL 0x60130a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6072cb6u);
        recomp_call(c, 0x60130a0u);
    }
    c->eip = 0x6072cb1u; recomp_jump(c, 0x6072cb6u); return;
}

void fn_06072cb6(X86 *RECOMP_CTX c) {
    c->eip = 0x6072cb6u; recomp_jump(c, 0x6072cc1u); return;  /* 06072cb6 JMP 0x6072cc1 */
}

void fn_06072cb8(X86 *RECOMP_CTX c) {
    {   /* 06072cb8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6072cb8u; recomp_jump(c, 0x6072cb9u); return;
}

void fn_06072cb9(X86 *RECOMP_CTX c) {
    {   /* 06072cb9 CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6072cbeu);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x6072cb9u; recomp_jump(c, 0x6072cbeu); return;
}

void fn_06072cbe(X86 *RECOMP_CTX c) {
    {   /* 06072cbe ADD ESP,0x4 */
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
    c->eip = 0x6072cbeu; recomp_jump(c, 0x6072cc1u); return;
}

void fn_06072cc1(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 06072cc1 MOV dword ptr [ESI],EAX */
    c->eip = 0x6072cc1u; recomp_jump(c, 0x6072cc3u); return;
}

void fn_06072cc3(X86 *RECOMP_CTX c) {
    {   /* 06072cc3 CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6072cc3u; recomp_jump(c, 0x6072cc5u); return;
}

void fn_06072cc5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06072cc5 MOV ECX,EBX */
    c->eip = 0x6072cc5u; recomp_jump(c, 0x6072cc7u); return;
}

void fn_06072cc7(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x6072cc7u; recomp_jump(c, 0x6072ce0u); return; }  /* 06072cc7 JGE 0x6072ce0 */
    c->eip = 0x6072cc7u; recomp_jump(c, 0x6072cc9u); return;
}

void fn_06072cc9(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 06072cc9 LEA ESP,dword ptr [ESP] */
    c->eip = 0x6072cc9u; recomp_jump(c, 0x6072cd0u); return;
}

void fn_06072cd0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06072cd0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6072cd0u; recomp_jump(c, 0x6072cd2u); return;
}

void fn_06072cd2(X86 *RECOMP_CTX c) {
    {   /* 06072cd2 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    c->eip = 0x6072cd2u; recomp_jump(c, 0x6072cd4u); return;
}

void fn_06072cd4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6072cd4u; recomp_jump(c, 0x6072cd9u); return; }  /* 06072cd4 JE 0x6072cd9 */
    c->eip = 0x6072cd4u; recomp_jump(c, 0x6072cd6u); return;
}

void fn_06072cd6(X86 *RECOMP_CTX c) {
    wr8(c->r[0], (uint8_t)(0x0u));  /* 06072cd6 MOV byte ptr [EAX],0x0 */
    c->eip = 0x6072cd6u; recomp_jump(c, 0x6072cd9u); return;
}

void fn_06072cd9(X86 *RECOMP_CTX c) {
    {   /* 06072cd9 ADD ECX,0x1 */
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
    c->eip = 0x6072cd9u; recomp_jump(c, 0x6072cdcu); return;
}

void fn_06072cdc(X86 *RECOMP_CTX c) {
    {   /* 06072cdc CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6072cdcu; recomp_jump(c, 0x6072cdeu); return;
}

void fn_06072cde(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6072cdeu; recomp_jump(c, 0x6072cd0u); return; }  /* 06072cde JL 0x6072cd0 */
    c->eip = 0x6072cdeu; recomp_jump(c, 0x6072ce0u); return;
}

void fn_06072ce0(X86 *RECOMP_CTX c) {
    {   /* 06072ce0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6072ce0u; recomp_jump(c, 0x6072ce1u); return;
}

void fn_06072ce1(X86 *RECOMP_CTX c) {
    {   /* 06072ce1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6072ce1u; recomp_jump(c, 0x6072ce2u); return;
}

void fn_06072ce2(X86 *RECOMP_CTX c) {
    {   /* 06072ce2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6072ce2u; recomp_jump(c, 0x6072ce3u); return;
}

void fn_06072ce3(X86 *RECOMP_CTX c) {
    {   /* 06072ce3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6072ce3u; recomp_jump(c, 0x6072ce4u); return;
}

void fn_06072ce4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06072ce4 RET 0x4 */
}

void fn_060731d0(X86 *RECOMP_CTX c) {
    {   /* 060731d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60731d0u; recomp_jump(c, 0x60731d1u); return;
}

void fn_060731d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060731d1 MOV EBP,ESP */
    c->eip = 0x60731d1u; recomp_jump(c, 0x60731d3u); return;
}

void fn_060731d3(X86 *RECOMP_CTX c) {
    {   /* 060731d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60731d3u; recomp_jump(c, 0x60731d4u); return;
}

void fn_060731d4(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 060731d4 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x60731d4u; recomp_jump(c, 0x60731d7u); return;
}

void fn_060731d7(X86 *RECOMP_CTX c) {
    {   /* 060731d7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60731d7u; recomp_jump(c, 0x60731d8u); return;
}

void fn_060731d8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060731d8 MOV EDI,ECX */
    c->eip = 0x60731d8u; recomp_jump(c, 0x60731dau); return;
}

void fn_060731da(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x34u));  /* 060731da MOV EAX,dword ptr [EDI + 0x34] */
    c->eip = 0x60731dau; recomp_jump(c, 0x60731ddu); return;
}

void fn_060731dd(X86 *RECOMP_CTX c) {
    {   /* 060731dd CMP ESI,EAX */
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
    c->eip = 0x60731ddu; recomp_jump(c, 0x60731dfu); return;
}

void fn_060731df(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60731dfu; recomp_jump(c, 0x6073217u); return; }  /* 060731df JE 0x6073217 */
    c->eip = 0x60731dfu; recomp_jump(c, 0x60731e1u); return;
}

void fn_060731e1(X86 *RECOMP_CTX c) {
    {   /* 060731e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60731e1u; recomp_jump(c, 0x60731e3u); return;
}

void fn_060731e3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60731e3u; recomp_jump(c, 0x6073201u); return; }  /* 060731e3 JE 0x6073201 */
    c->eip = 0x60731e3u; recomp_jump(c, 0x60731e5u); return;
}

void fn_060731e5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 060731e5 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x60731e5u; recomp_jump(c, 0x60731e8u); return;
}

void fn_060731e8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 060731e8 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x60731e8u; recomp_jump(c, 0x60731ebu); return;
}

void fn_060731eb(X86 *RECOMP_CTX c) {
    {   /* 060731eb ADD dword ptr [EDX + EAX*0x1 + 0x8],-0x1 */
        uint32_t ad_ = (c->r[2] + c->r[0] + 0x8u);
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
    c->eip = 0x60731ebu; recomp_jump(c, 0x60731f0u); return;
}

void fn_060731f0(X86 *RECOMP_CTX c) {
    {   /* 060731f0 CMP dword ptr [EDX + EAX*0x1 + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + c->r[0] + 0x8u);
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
    c->eip = 0x60731f0u; recomp_jump(c, 0x60731f5u); return;
}

void fn_060731f5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[2] + c->r[0] + 0x4u);  /* 060731f5 LEA ECX,dword ptr [EDX + EAX*0x1 + 0x4] */
    c->eip = 0x60731f5u; recomp_jump(c, 0x60731f9u); return;
}

void fn_060731f9(X86 *RECOMP_CTX c) {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x60731f9u; recomp_jump(c, 0x6073201u); return; }  /* 060731f9 JG 0x6073201 */
    c->eip = 0x60731f9u; recomp_jump(c, 0x60731fbu); return;
}

void fn_060731fb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060731fb MOV EAX,dword ptr [ECX] */
    c->eip = 0x60731fbu; recomp_jump(c, 0x60731fdu); return;
}

void fn_060731fd(X86 *RECOMP_CTX c) {
    {   /* 060731fd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60731fdu; recomp_jump(c, 0x60731ffu); return;
}

void fn_060731ff(X86 *RECOMP_CTX c) {
    {   /* 060731ff CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6073201u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60731ffu; recomp_jump(c, 0x6073201u); return;
}

void fn_06073201(X86 *RECOMP_CTX c) {
    {   /* 06073201 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6073201u; recomp_jump(c, 0x6073203u); return;
}

void fn_06073203(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x34u), (uint32_t)(c->r[6]));  /* 06073203 MOV dword ptr [EDI + 0x34],ESI */
    c->eip = 0x6073203u; recomp_jump(c, 0x6073206u); return;
}

void fn_06073206(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6073206u; recomp_jump(c, 0x6073217u); return; }  /* 06073206 JE 0x6073217 */
    c->eip = 0x6073206u; recomp_jump(c, 0x6073208u); return;
}

void fn_06073208(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06073208 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6073208u; recomp_jump(c, 0x607320bu); return;
}

void fn_0607320b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 0607320b MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x607320bu; recomp_jump(c, 0x607320eu); return;
}

void fn_0607320e(X86 *RECOMP_CTX c) {
    {   /* 0607320e ADD dword ptr [EDX + ESI*0x1 + 0x8],0x1 */
        uint32_t ad_ = (c->r[2] + c->r[6] + 0x8u);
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
    c->eip = 0x607320eu; recomp_jump(c, 0x6073213u); return;
}

void fn_06073213(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[2] + c->r[6] + 0x4u);  /* 06073213 LEA EAX,dword ptr [EDX + ESI*0x1 + 0x4] */
    c->eip = 0x6073213u; recomp_jump(c, 0x6073217u); return;
}

void fn_06073217(X86 *RECOMP_CTX c) {
    {   /* 06073217 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6073217u; recomp_jump(c, 0x6073218u); return;
}

void fn_06073218(X86 *RECOMP_CTX c) {
    {   /* 06073218 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6073218u; recomp_jump(c, 0x6073219u); return;
}

void fn_06073219(X86 *RECOMP_CTX c) {
    {   /* 06073219 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6073219u; recomp_jump(c, 0x607321au); return;
}

void fn_0607321a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0607321a RET 0x4 */
}

void fn_060738f0(X86 *RECOMP_CTX c) {
    {   /* 060738f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60738f0u; recomp_jump(c, 0x60738f1u); return;
}

void fn_060738f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060738f1 MOV EBP,ESP */
    c->eip = 0x60738f1u; recomp_jump(c, 0x60738f3u); return;
}

void fn_060738f3(X86 *RECOMP_CTX c) {
    {   /* 060738f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60738f3u; recomp_jump(c, 0x60738f4u); return;
}

void fn_060738f4(X86 *RECOMP_CTX c) {
    {   /* 060738f4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60738f4u; recomp_jump(c, 0x60738f5u); return;
}

void fn_060738f5(X86 *RECOMP_CTX c) {
    {   /* 060738f5 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60738f5u; recomp_jump(c, 0x60738f7u); return;
}

void fn_060738f7(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060738f7 MOV EDI,ECX */
    c->eip = 0x60738f7u; recomp_jump(c, 0x60738f9u); return;
}

void fn_060738f9(X86 *RECOMP_CTX c) {
    {   /* 060738f9 CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x60738feu);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x60738f9u; recomp_jump(c, 0x60738feu); return;
}

void fn_060738fe(X86 *RECOMP_CTX c) {
    {   /* 060738fe ADD ESP,0x4 */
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
    c->eip = 0x60738feu; recomp_jump(c, 0x6073901u); return;
}

void fn_06073901(X86 *RECOMP_CTX c) {
    {   /* 06073901 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6073901u; recomp_jump(c, 0x6073903u); return;
}

void fn_06073903(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6073903u; recomp_jump(c, 0x607391du); return; }  /* 06073903 JE 0x607391d */
    c->eip = 0x6073903u; recomp_jump(c, 0x6073905u); return;
}

void fn_06073905(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((0xffu) & 0xffu);  /* 06073905 MOV CL,0xff */
    c->eip = 0x6073905u; recomp_jump(c, 0x6073907u); return;
}

void fn_06073907(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x60df6e4u));  /* 06073907 MOV dword ptr [EAX],0x60df6e4 */
    c->eip = 0x6073907u; recomp_jump(c, 0x607390du); return;
}

void fn_0607390d(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4u), (uint8_t)((uint8_t)c->r[1]));  /* 0607390d MOV byte ptr [EAX + 0x4],CL */
    c->eip = 0x607390du; recomp_jump(c, 0x6073910u); return;
}

void fn_06073910(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x5u), (uint8_t)((uint8_t)c->r[1]));  /* 06073910 MOV byte ptr [EAX + 0x5],CL */
    c->eip = 0x6073910u; recomp_jump(c, 0x6073913u); return;
}

void fn_06073913(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x6u), (uint8_t)((uint8_t)c->r[1]));  /* 06073913 MOV byte ptr [EAX + 0x6],CL */
    c->eip = 0x6073913u; recomp_jump(c, 0x6073916u); return;
}

void fn_06073916(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x7u), (uint8_t)((uint8_t)c->r[1]));  /* 06073916 MOV byte ptr [EAX + 0x7],CL */
    c->eip = 0x6073916u; recomp_jump(c, 0x6073919u); return;
}

void fn_06073919(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06073919 MOV ESI,EAX */
    c->eip = 0x6073919u; recomp_jump(c, 0x607391bu); return;
}

void fn_0607391b(X86 *RECOMP_CTX c) {
    c->eip = 0x607391bu; recomp_jump(c, 0x607391fu); return;  /* 0607391b JMP 0x607391f */
}

void fn_0607391d(X86 *RECOMP_CTX c) {
    {   /* 0607391d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607391du; recomp_jump(c, 0x607391fu); return;
}

void fn_0607391f(X86 *RECOMP_CTX c) {
    {   /* 0607391f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607391fu; recomp_jump(c, 0x6073920u); return;
}

void fn_06073920(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x4u);  /* 06073920 LEA ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6073920u; recomp_jump(c, 0x6073923u); return;
}

void fn_06073923(X86 *RECOMP_CTX c) {
    {   /* 06073923 CALL 0x609e130 */
        c->r[4] -= 4; wr32(c->r[4], 0x6073928u);
        recomp_call(c, 0x609e130u);
    }
    c->eip = 0x6073923u; recomp_jump(c, 0x6073928u); return;
}

void fn_06073928(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06073928 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6073928u; recomp_jump(c, 0x607392bu); return;
}

void fn_0607392b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0607392b MOV EAX,dword ptr [ECX] */
    c->eip = 0x607392bu; recomp_jump(c, 0x607392du); return;
}

void fn_0607392d(X86 *RECOMP_CTX c) {
    {   /* 0607392d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607392du; recomp_jump(c, 0x607392eu); return;
}

void fn_0607392e(X86 *RECOMP_CTX c) {
    {   /* 0607392e CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6073931u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x607392eu; recomp_jump(c, 0x6073931u); return;
}

void fn_06073931(X86 *RECOMP_CTX c) {
    {   /* 06073931 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6073931u; recomp_jump(c, 0x6073932u); return;
}

void fn_06073932(X86 *RECOMP_CTX c) {
    {   /* 06073932 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6073932u; recomp_jump(c, 0x6073933u); return;
}

void fn_06073933(X86 *RECOMP_CTX c) {
    {   /* 06073933 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6073933u; recomp_jump(c, 0x6073934u); return;
}

void fn_06073934(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06073934 RET 0x4 */
}

void fn_06073940(X86 *RECOMP_CTX c) {
    {   /* 06073940 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073940u; recomp_jump(c, 0x6073941u); return;
}

void fn_06073941(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06073941 MOV EBP,ESP */
    c->eip = 0x6073941u; recomp_jump(c, 0x6073943u); return;
}

void fn_06073943(X86 *RECOMP_CTX c) {
    {   /* 06073943 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073943u; recomp_jump(c, 0x6073944u); return;
}

void fn_06073944(X86 *RECOMP_CTX c) {
    {   /* 06073944 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6073944u; recomp_jump(c, 0x6073946u); return;
}

void fn_06073946(X86 *RECOMP_CTX c) {
    {   /* 06073946 CMP dword ptr [EBP + 0x10],EDX */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6073946u; recomp_jump(c, 0x6073949u); return;
}

void fn_06073949(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 06073949 MOV EAX,ECX */
    c->eip = 0x6073949u; recomp_jump(c, 0x607394bu); return;
}

void fn_0607394b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0607394b MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x607394bu; recomp_jump(c, 0x607394eu); return;
}

void fn_0607394e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607394eu; recomp_jump(c, 0x6073964u); return; }  /* 0607394e JE 0x6073964 */
    c->eip = 0x607394eu; recomp_jump(c, 0x6073950u); return;
}

void fn_06073950(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x60df86cu));  /* 06073950 MOV dword ptr [EAX + 0x4],0x60df86c */
    c->eip = 0x6073950u; recomp_jump(c, 0x6073957u); return;
}

void fn_06073957(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x60df2ccu));  /* 06073957 MOV dword ptr [EAX + 0x14],0x60df2cc */
    c->eip = 0x6073957u; recomp_jump(c, 0x607395eu); return;
}

void fn_0607395e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[2]));  /* 0607395e MOV dword ptr [EAX + 0x18],EDX */
    c->eip = 0x607395eu; recomp_jump(c, 0x6073961u); return;
}

void fn_06073961(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[2]));  /* 06073961 MOV dword ptr [EAX + 0x1c],EDX */
    c->eip = 0x6073961u; recomp_jump(c, 0x6073964u); return;
}

void fn_06073964(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 06073964 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x6073964u; recomp_jump(c, 0x6073967u); return;
}

void fn_06073967(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x60df258u));  /* 06073967 MOV dword ptr [EAX],0x60df258 */
    c->eip = 0x6073967u; recomp_jump(c, 0x607396du); return;
}

void fn_0607396d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 0607396d MOV ECX,dword ptr [ECX + 0x4] */
    c->eip = 0x607396du; recomp_jump(c, 0x6073970u); return;
}

void fn_06073970(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + c->r[0] + 0x4u), (uint32_t)(0x60df254u));  /* 06073970 MOV dword ptr [ECX + EAX*0x1 + 0x4],0x60df254 */
    c->eip = 0x6073970u; recomp_jump(c, 0x6073978u); return;
}

void fn_06073978(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 06073978 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x6073978u; recomp_jump(c, 0x607397bu); return;
}

void fn_0607397b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x60df268u));  /* 0607397b MOV dword ptr [EAX],0x60df268 */
    c->eip = 0x607397bu; recomp_jump(c, 0x6073981u); return;
}

void fn_06073981(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 06073981 MOV ECX,dword ptr [ECX + 0x4] */
    c->eip = 0x6073981u; recomp_jump(c, 0x6073984u); return;
}

void fn_06073984(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + c->r[0] + 0x4u), (uint32_t)(0x60df264u));  /* 06073984 MOV dword ptr [ECX + EAX*0x1 + 0x4],0x60df264 */
    c->eip = 0x6073984u; recomp_jump(c, 0x607398cu); return;
}

void fn_0607398c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0607398c MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x607398cu; recomp_jump(c, 0x607398fu); return;
}

void fn_0607398f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0607398f MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x607398fu; recomp_jump(c, 0x6073992u); return;
}

void fn_06073992(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 06073992 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x6073992u; recomp_jump(c, 0x6073995u); return;
}

void fn_06073995(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x60df73cu));  /* 06073995 MOV dword ptr [EAX],0x60df73c */
    c->eip = 0x6073995u; recomp_jump(c, 0x607399bu); return;
}

void fn_0607399b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 0607399b MOV dword ptr [EAX + 0xc],EDX */
    c->eip = 0x607399bu; recomp_jump(c, 0x607399eu); return;
}

void fn_0607399e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 0607399e MOV ECX,dword ptr [ECX + 0x4] */
    c->eip = 0x607399eu; recomp_jump(c, 0x60739a1u); return;
}

void fn_060739a1(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + c->r[0] + 0x4u), (uint32_t)(0x60df738u));  /* 060739a1 MOV dword ptr [ECX + EAX*0x1 + 0x4],0x60df738 */
    c->eip = 0x60739a1u; recomp_jump(c, 0x60739a9u); return;
}

void fn_060739a9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 060739a9 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x60739a9u; recomp_jump(c, 0x60739acu); return;
}

void fn_060739ac(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x60df838u));  /* 060739ac MOV dword ptr [EAX],0x60df838 */
    c->eip = 0x60739acu; recomp_jump(c, 0x60739b2u); return;
}

void fn_060739b2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 060739b2 MOV ECX,dword ptr [ECX + 0x4] */
    c->eip = 0x60739b2u; recomp_jump(c, 0x60739b5u); return;
}

void fn_060739b5(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + c->r[0] + 0x4u), (uint32_t)(0x60df834u));  /* 060739b5 MOV dword ptr [ECX + EAX*0x1 + 0x4],0x60df834 */
    c->eip = 0x60739b5u; recomp_jump(c, 0x60739bdu); return;
}

void fn_060739bd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 060739bd MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x60739bdu; recomp_jump(c, 0x60739c0u); return;
}

void fn_060739c0(X86 *RECOMP_CTX c) {
    {   /* 060739c0 CMP ECX,EDX */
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
    c->eip = 0x60739c0u; recomp_jump(c, 0x60739c2u); return;
}

void fn_060739c2(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 060739c2 MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x60739c2u; recomp_jump(c, 0x60739c5u); return;
}

void fn_060739c5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60739c5u; recomp_jump(c, 0x60739d6u); return; }  /* 060739c5 JE 0x60739d6 */
    c->eip = 0x60739c5u; recomp_jump(c, 0x60739c7u); return;
}

void fn_060739c7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 060739c7 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x60739c7u; recomp_jump(c, 0x60739cau); return;
}

void fn_060739ca(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[2] + 0x4u));  /* 060739ca MOV EDX,dword ptr [EDX + 0x4] */
    c->eip = 0x60739cau; recomp_jump(c, 0x60739cdu); return;
}

void fn_060739cd(X86 *RECOMP_CTX c) {
    {   /* 060739cd ADD dword ptr [EDX + ECX*0x1 + 0x8],0x1 */
        uint32_t ad_ = (c->r[2] + c->r[1] + 0x8u);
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
    c->eip = 0x60739cdu; recomp_jump(c, 0x60739d2u); return;
}

void fn_060739d2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[2] + c->r[1] + 0x4u);  /* 060739d2 LEA ECX,dword ptr [EDX + ECX*0x1 + 0x4] */
    c->eip = 0x60739d2u; recomp_jump(c, 0x60739d6u); return;
}

void fn_060739d6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060739d6 MOV ESP,EBP */
    c->eip = 0x60739d6u; recomp_jump(c, 0x60739d8u); return;
}

void fn_060739d8(X86 *RECOMP_CTX c) {
    {   /* 060739d8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60739d8u; recomp_jump(c, 0x60739d9u); return;
}

void fn_060739d9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060739d9 RET 0xc */
}

void fn_06073a50(X86 *RECOMP_CTX c) {
    {   /* 06073a50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073a50u; recomp_jump(c, 0x6073a51u); return;
}

void fn_06073a51(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06073a51 MOV EBP,ESP */
    c->eip = 0x6073a51u; recomp_jump(c, 0x6073a53u); return;
}

void fn_06073a53(X86 *RECOMP_CTX c) {
    {   /* 06073a53 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073a53u; recomp_jump(c, 0x6073a54u); return;
}

void fn_06073a54(X86 *RECOMP_CTX c) {
    {   /* 06073a54 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073a54u; recomp_jump(c, 0x6073a55u); return;
}

void fn_06073a55(X86 *RECOMP_CTX c) {
    {   /* 06073a55 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073a55u; recomp_jump(c, 0x6073a56u); return;
}

void fn_06073a56(X86 *RECOMP_CTX c) {
    {   /* 06073a56 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073a56u; recomp_jump(c, 0x6073a57u); return;
}

void fn_06073a57(X86 *RECOMP_CTX c) {
    {   /* 06073a57 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6073a57u; recomp_jump(c, 0x6073a59u); return;
}

void fn_06073a59(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 06073a59 MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x6073a59u; recomp_jump(c, 0x6073a5cu); return;
}

void fn_06073a5c(X86 *RECOMP_CTX c) {
    {   /* 06073a5c CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x6073a61u);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x6073a5cu; recomp_jump(c, 0x6073a61u); return;
}

void fn_06073a61(X86 *RECOMP_CTX c) {
    {   /* 06073a61 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073a61u; recomp_jump(c, 0x6073a63u); return;
}

void fn_06073a63(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06073a63 MOV EBX,EAX */
    c->eip = 0x6073a63u; recomp_jump(c, 0x6073a65u); return;
}

void fn_06073a65(X86 *RECOMP_CTX c) {
    {   /* 06073a65 CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6073a6au);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x6073a65u; recomp_jump(c, 0x6073a6au); return;
}

void fn_06073a6a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06073a6a MOV ESI,EAX */
    c->eip = 0x6073a6au; recomp_jump(c, 0x6073a6cu); return;
}

void fn_06073a6c(X86 *RECOMP_CTX c) {
    {   /* 06073a6c ADD ESP,0x4 */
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
    c->eip = 0x6073a6cu; recomp_jump(c, 0x6073a6fu); return;
}

void fn_06073a6f(X86 *RECOMP_CTX c) {
    {   /* 06073a6f CMP ESI,EDI */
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
    c->eip = 0x6073a6fu; recomp_jump(c, 0x6073a71u); return;
}

void fn_06073a71(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6073a71u; recomp_jump(c, 0x6073ac3u); return; }  /* 06073a71 JE 0x6073ac3 */
    c->eip = 0x6073a71u; recomp_jump(c, 0x6073a73u); return;
}

void fn_06073a73(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x60df708u));  /* 06073a73 MOV dword ptr [ESI + 0x4],0x60df708 */
    c->eip = 0x6073a73u; recomp_jump(c, 0x6073a7au); return;
}

void fn_06073a7a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(0x60df2ccu));  /* 06073a7a MOV dword ptr [ESI + 0x30],0x60df2cc */
    c->eip = 0x6073a7au; recomp_jump(c, 0x6073a81u); return;
}

void fn_06073a81(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[7]));  /* 06073a81 MOV dword ptr [ESI + 0x34],EDI */
    c->eip = 0x6073a81u; recomp_jump(c, 0x6073a84u); return;
}

void fn_06073a84(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[7]));  /* 06073a84 MOV dword ptr [ESI + 0x38],EDI */
    c->eip = 0x6073a84u; recomp_jump(c, 0x6073a87u); return;
}

void fn_06073a87(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 06073a87 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6073a87u; recomp_jump(c, 0x6073a8au); return;
}

void fn_06073a8a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x60d787cu));  /* 06073a8a MOV dword ptr [ESI],0x60d787c */
    c->eip = 0x6073a8au; recomp_jump(c, 0x6073a90u); return;
}

void fn_06073a90(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 06073a90 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x6073a90u; recomp_jump(c, 0x6073a93u); return;
}

void fn_06073a93(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + c->r[6] + 0x4u), (uint32_t)(0x60d7878u));  /* 06073a93 MOV dword ptr [ECX + ESI*0x1 + 0x4],0x60d7878 */
    c->eip = 0x6073a93u; recomp_jump(c, 0x6073a9bu); return;
}

void fn_06073a9b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 06073a9b MOV EDX,dword ptr [ESI + 0x4] */
    c->eip = 0x6073a9bu; recomp_jump(c, 0x6073a9eu); return;
}

void fn_06073a9e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[7]));  /* 06073a9e MOV dword ptr [ESI + 0x8],EDI */
    c->eip = 0x6073a9eu; recomp_jump(c, 0x6073aa1u); return;
}

void fn_06073aa1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[7]));  /* 06073aa1 MOV dword ptr [ESI + 0xc],EDI */
    c->eip = 0x6073aa1u; recomp_jump(c, 0x6073aa4u); return;
}

void fn_06073aa4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[7]));  /* 06073aa4 MOV dword ptr [ESI + 0x10],EDI */
    c->eip = 0x6073aa4u; recomp_jump(c, 0x6073aa7u); return;
}

void fn_06073aa7(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x60df704u));  /* 06073aa7 MOV dword ptr [ESI],0x60df704 */
    c->eip = 0x6073aa7u; recomp_jump(c, 0x6073aadu); return;
}

void fn_06073aad(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 06073aad MOV EAX,dword ptr [EDX + 0x4] */
    c->eip = 0x6073aadu; recomp_jump(c, 0x6073ab0u); return;
}

void fn_06073ab0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x14u);  /* 06073ab0 LEA ECX,dword ptr [ESI + 0x14] */
    c->eip = 0x6073ab0u; recomp_jump(c, 0x6073ab3u); return;
}

void fn_06073ab3(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + c->r[6] + 0x4u), (uint32_t)(0x60df700u));  /* 06073ab3 MOV dword ptr [EAX + ESI*0x1 + 0x4],0x60df700 */
    c->eip = 0x6073ab3u; recomp_jump(c, 0x6073abbu); return;
}

void fn_06073abb(X86 *RECOMP_CTX c) {
    {   /* 06073abb CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6073ac1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6073abbu; recomp_jump(c, 0x6073ac1u); return;
}

void fn_06073ac1(X86 *RECOMP_CTX c) {
    c->eip = 0x6073ac1u; recomp_jump(c, 0x6073ac5u); return;  /* 06073ac1 JMP 0x6073ac5 */
}

void fn_06073ac3(X86 *RECOMP_CTX c) {
    {   /* 06073ac3 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6073ac3u; recomp_jump(c, 0x6073ac5u); return;
}

void fn_06073ac5(X86 *RECOMP_CTX c) {
    c->r[0] = 0x100u;  /* 06073ac5 MOV EAX,0x100 */
    c->eip = 0x6073ac5u; recomp_jump(c, 0x6073acau); return;
}

void fn_06073aca(X86 *RECOMP_CTX c) {
    {   /* 06073aca PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073acau; recomp_jump(c, 0x6073accu); return;
}

void fn_06073acc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0xffffffffu));  /* 06073acc MOV dword ptr [ESI + 0x8],0xffffffff */
    c->eip = 0x6073accu; recomp_jump(c, 0x6073ad3u); return;
}

void fn_06073ad3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 06073ad3 MOV dword ptr [ESI + 0xc],EAX */
    c->eip = 0x6073ad3u; recomp_jump(c, 0x6073ad6u); return;
}

void fn_06073ad6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 06073ad6 MOV dword ptr [ESI + 0x10],EAX */
    c->eip = 0x6073ad6u; recomp_jump(c, 0x6073ad9u); return;
}

void fn_06073ad9(X86 *RECOMP_CTX c) {
    {   /* 06073ad9 CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6073adeu);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x6073ad9u; recomp_jump(c, 0x6073adeu); return;
}

void fn_06073ade(X86 *RECOMP_CTX c) {
    {   /* 06073ade ADD ESP,0x4 */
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
    c->eip = 0x6073adeu; recomp_jump(c, 0x6073ae1u); return;
}

void fn_06073ae1(X86 *RECOMP_CTX c) {
    {   /* 06073ae1 CMP EAX,EDI */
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
    c->eip = 0x6073ae1u; recomp_jump(c, 0x6073ae3u); return;
}

void fn_06073ae3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6073ae3u; recomp_jump(c, 0x6073af5u); return; }  /* 06073ae3 JE 0x6073af5 */
    c->eip = 0x6073ae3u; recomp_jump(c, 0x6073ae5u); return;
}

void fn_06073ae5(X86 *RECOMP_CTX c) {
    {   /* 06073ae5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073ae5u; recomp_jump(c, 0x6073ae7u); return;
}

void fn_06073ae7(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint16_t)c->r[3]);  /* 06073ae7 MOVZX ECX,BX */
    c->eip = 0x6073ae7u; recomp_jump(c, 0x6073aeau); return;
}

void fn_06073aea(X86 *RECOMP_CTX c) {
    {   /* 06073aea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073aeau; recomp_jump(c, 0x6073aebu); return;
}

void fn_06073aeb(X86 *RECOMP_CTX c) {
    {   /* 06073aeb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073aebu; recomp_jump(c, 0x6073aecu); return;
}

void fn_06073aec(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06073aec MOV ECX,EAX */
    c->eip = 0x6073aecu; recomp_jump(c, 0x6073aeeu); return;
}

void fn_06073aee(X86 *RECOMP_CTX c) {
    {   /* 06073aee CALL 0x6073940 */
        c->r[4] -= 4; wr32(c->r[4], 0x6073af3u);
        recomp_call(c, 0x6073940u);
    }
    c->eip = 0x6073aeeu; recomp_jump(c, 0x6073af3u); return;
}

void fn_06073af3(X86 *RECOMP_CTX c) {
    c->eip = 0x6073af3u; recomp_jump(c, 0x6073af7u); return;  /* 06073af3 JMP 0x6073af7 */
}

void fn_06073af5(X86 *RECOMP_CTX c) {
    {   /* 06073af5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6073af5u; recomp_jump(c, 0x6073af7u); return;
}

void fn_06073af7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06073af7 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6073af7u; recomp_jump(c, 0x6073afau); return;
}

void fn_06073afa(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06073afa MOV EDX,dword ptr [ECX] */
    c->eip = 0x6073afau; recomp_jump(c, 0x6073afcu); return;
}

void fn_06073afc(X86 *RECOMP_CTX c) {
    {   /* 06073afc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073afcu; recomp_jump(c, 0x6073afdu); return;
}

void fn_06073afd(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint16_t)c->r[3]);  /* 06073afd MOVZX EAX,BX */
    c->eip = 0x6073afdu; recomp_jump(c, 0x6073b00u); return;
}

void fn_06073b00(X86 *RECOMP_CTX c) {
    {   /* 06073b00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073b00u; recomp_jump(c, 0x6073b01u); return;
}

void fn_06073b01(X86 *RECOMP_CTX c) {
    {   /* 06073b01 CALL dword ptr [EDX + 0x74] */
        uint32_t t_ = rd32((c->r[2] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], 0x6073b04u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6073b01u; recomp_jump(c, 0x6073b04u); return;
}

void fn_06073b04(X86 *RECOMP_CTX c) {
    {   /* 06073b04 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6073b04u; recomp_jump(c, 0x6073b05u); return;
}

void fn_06073b05(X86 *RECOMP_CTX c) {
    {   /* 06073b05 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6073b05u; recomp_jump(c, 0x6073b06u); return;
}

void fn_06073b06(X86 *RECOMP_CTX c) {
    {   /* 06073b06 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6073b06u; recomp_jump(c, 0x6073b07u); return;
}

void fn_06073b07(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06073b07 MOV ESP,EBP */
    c->eip = 0x6073b07u; recomp_jump(c, 0x6073b09u); return;
}

void fn_06073b09(X86 *RECOMP_CTX c) {
    {   /* 06073b09 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6073b09u; recomp_jump(c, 0x6073b0au); return;
}

void fn_06073b0a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06073b0a RET 0x4 */
}

void fn_06073b80(X86 *RECOMP_CTX c) {
    {   /* 06073b80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073b80u; recomp_jump(c, 0x6073b81u); return;
}

void fn_06073b81(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06073b81 MOV EBP,ESP */
    c->eip = 0x6073b81u; recomp_jump(c, 0x6073b83u); return;
}

void fn_06073b83(X86 *RECOMP_CTX c) {
    {   /* 06073b83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073b83u; recomp_jump(c, 0x6073b84u); return;
}

void fn_06073b84(X86 *RECOMP_CTX c) {
    {   /* 06073b84 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073b84u; recomp_jump(c, 0x6073b85u); return;
}

void fn_06073b85(X86 *RECOMP_CTX c) {
    {   /* 06073b85 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073b85u; recomp_jump(c, 0x6073b86u); return;
}

void fn_06073b86(X86 *RECOMP_CTX c) {
    {   /* 06073b86 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6073b86u; recomp_jump(c, 0x6073b88u); return;
}

void fn_06073b88(X86 *RECOMP_CTX c) {
    {   /* 06073b88 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073b88u; recomp_jump(c, 0x6073b89u); return;
}

void fn_06073b89(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06073b89 MOV ESI,ECX */
    c->eip = 0x6073b89u; recomp_jump(c, 0x6073b8bu); return;
}

void fn_06073b8b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 06073b8b MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x6073b8bu; recomp_jump(c, 0x6073b8eu); return;
}

void fn_06073b8e(X86 *RECOMP_CTX c) {
    {   /* 06073b8e CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x6073b93u);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x6073b8eu; recomp_jump(c, 0x6073b93u); return;
}

void fn_06073b93(X86 *RECOMP_CTX c) {
    {   /* 06073b93 CMP byte ptr [0x60f8c87],BL */
        uint32_t ad_ = 0x60f8c87u;
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6073b93u; recomp_jump(c, 0x6073b99u); return;
}

void fn_06073b99(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06073b99 MOV EDI,EAX */
    c->eip = 0x6073b99u; recomp_jump(c, 0x6073b9bu); return;
}

void fn_06073b9b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6073b9bu; recomp_jump(c, 0x6073bb6u); return; }  /* 06073b9b JE 0x6073bb6 */
    c->eip = 0x6073b9bu; recomp_jump(c, 0x6073b9du); return;
}

void fn_06073b9d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06073b9d MOV ECX,ESI */
    c->eip = 0x6073b9du; recomp_jump(c, 0x6073b9fu); return;
}

void fn_06073b9f(X86 *RECOMP_CTX c) {
    {   /* 06073b9f CALL 0x609d310 */
        c->r[4] -= 4; wr32(c->r[4], 0x6073ba4u);
        recomp_call(c, 0x609d310u);
    }
    c->eip = 0x6073b9fu; recomp_jump(c, 0x6073ba4u); return;
}

void fn_06073ba4(X86 *RECOMP_CTX c) {
    {   /* 06073ba4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073ba4u; recomp_jump(c, 0x6073ba5u); return;
}

void fn_06073ba5(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint16_t)c->r[7]);  /* 06073ba5 MOVZX EAX,DI */
    c->eip = 0x6073ba5u; recomp_jump(c, 0x6073ba8u); return;
}

void fn_06073ba8(X86 *RECOMP_CTX c) {
    {   /* 06073ba8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073ba8u; recomp_jump(c, 0x6073ba9u); return;
}

void fn_06073ba9(X86 *RECOMP_CTX c) {
    {   /* 06073ba9 PUSH 0x60df874 */
        uint32_t v_ = 0x60df874u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073ba9u; recomp_jump(c, 0x6073baeu); return;
}

void fn_06073bae(X86 *RECOMP_CTX c) {
    {   /* 06073bae CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6073bb3u);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x6073baeu; recomp_jump(c, 0x6073bb3u); return;
}

void fn_06073bb3(X86 *RECOMP_CTX c) {
    {   /* 06073bb3 ADD ESP,0xc */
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
    c->eip = 0x6073bb3u; recomp_jump(c, 0x6073bb6u); return;
}

void fn_06073bb6(X86 *RECOMP_CTX c) {
    {   /* 06073bb6 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073bb6u; recomp_jump(c, 0x6073bb8u); return;
}

void fn_06073bb8(X86 *RECOMP_CTX c) {
    {   /* 06073bb8 CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6073bbdu);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x6073bb8u; recomp_jump(c, 0x6073bbdu); return;
}

void fn_06073bbd(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06073bbd MOV ESI,EAX */
    c->eip = 0x6073bbdu; recomp_jump(c, 0x6073bbfu); return;
}

void fn_06073bbf(X86 *RECOMP_CTX c) {
    {   /* 06073bbf ADD ESP,0x4 */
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
    c->eip = 0x6073bbfu; recomp_jump(c, 0x6073bc2u); return;
}

void fn_06073bc2(X86 *RECOMP_CTX c) {
    {   /* 06073bc2 CMP ESI,EBX */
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
    c->eip = 0x6073bc2u; recomp_jump(c, 0x6073bc4u); return;
}

void fn_06073bc4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6073bc4u; recomp_jump(c, 0x6073c16u); return; }  /* 06073bc4 JE 0x6073c16 */
    c->eip = 0x6073bc4u; recomp_jump(c, 0x6073bc6u); return;
}

void fn_06073bc6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x60df708u));  /* 06073bc6 MOV dword ptr [ESI + 0x4],0x60df708 */
    c->eip = 0x6073bc6u; recomp_jump(c, 0x6073bcdu); return;
}

void fn_06073bcd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(0x60df2ccu));  /* 06073bcd MOV dword ptr [ESI + 0x30],0x60df2cc */
    c->eip = 0x6073bcdu; recomp_jump(c, 0x6073bd4u); return;
}

void fn_06073bd4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[3]));  /* 06073bd4 MOV dword ptr [ESI + 0x34],EBX */
    c->eip = 0x6073bd4u; recomp_jump(c, 0x6073bd7u); return;
}

void fn_06073bd7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[3]));  /* 06073bd7 MOV dword ptr [ESI + 0x38],EBX */
    c->eip = 0x6073bd7u; recomp_jump(c, 0x6073bdau); return;
}

void fn_06073bda(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06073bda MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6073bdau; recomp_jump(c, 0x6073bddu); return;
}

void fn_06073bdd(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x60d787cu));  /* 06073bdd MOV dword ptr [ESI],0x60d787c */
    c->eip = 0x6073bddu; recomp_jump(c, 0x6073be3u); return;
}

void fn_06073be3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 06073be3 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x6073be3u; recomp_jump(c, 0x6073be6u); return;
}

void fn_06073be6(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + c->r[6] + 0x4u), (uint32_t)(0x60d7878u));  /* 06073be6 MOV dword ptr [EDX + ESI*0x1 + 0x4],0x60d7878 */
    c->eip = 0x6073be6u; recomp_jump(c, 0x6073beeu); return;
}

void fn_06073bee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 06073bee MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6073beeu; recomp_jump(c, 0x6073bf1u); return;
}

void fn_06073bf1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 06073bf1 MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x6073bf1u; recomp_jump(c, 0x6073bf4u); return;
}

void fn_06073bf4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 06073bf4 MOV dword ptr [ESI + 0xc],EBX */
    c->eip = 0x6073bf4u; recomp_jump(c, 0x6073bf7u); return;
}

void fn_06073bf7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[3]));  /* 06073bf7 MOV dword ptr [ESI + 0x10],EBX */
    c->eip = 0x6073bf7u; recomp_jump(c, 0x6073bfau); return;
}

void fn_06073bfa(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x60df704u));  /* 06073bfa MOV dword ptr [ESI],0x60df704 */
    c->eip = 0x6073bfau; recomp_jump(c, 0x6073c00u); return;
}

void fn_06073c00(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 06073c00 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x6073c00u; recomp_jump(c, 0x6073c03u); return;
}

void fn_06073c03(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + c->r[6] + 0x4u), (uint32_t)(0x60df700u));  /* 06073c03 MOV dword ptr [ECX + ESI*0x1 + 0x4],0x60df700 */
    c->eip = 0x6073c03u; recomp_jump(c, 0x6073c0bu); return;
}

void fn_06073c0b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x14u);  /* 06073c0b LEA ECX,dword ptr [ESI + 0x14] */
    c->eip = 0x6073c0bu; recomp_jump(c, 0x6073c0eu); return;
}

void fn_06073c0e(X86 *RECOMP_CTX c) {
    {   /* 06073c0e CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6073c14u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6073c0eu; recomp_jump(c, 0x6073c14u); return;
}

void fn_06073c14(X86 *RECOMP_CTX c) {
    c->eip = 0x6073c14u; recomp_jump(c, 0x6073c18u); return;  /* 06073c14 JMP 0x6073c18 */
}

void fn_06073c16(X86 *RECOMP_CTX c) {
    {   /* 06073c16 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6073c16u; recomp_jump(c, 0x6073c18u); return;
}

void fn_06073c18(X86 *RECOMP_CTX c) {
    c->r[0] = 0x100u;  /* 06073c18 MOV EAX,0x100 */
    c->eip = 0x6073c18u; recomp_jump(c, 0x6073c1du); return;
}

void fn_06073c1d(X86 *RECOMP_CTX c) {
    {   /* 06073c1d PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073c1du; recomp_jump(c, 0x6073c1fu); return;
}

void fn_06073c1f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0xffffffffu));  /* 06073c1f MOV dword ptr [ESI + 0x8],0xffffffff */
    c->eip = 0x6073c1fu; recomp_jump(c, 0x6073c26u); return;
}

void fn_06073c26(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 06073c26 MOV dword ptr [ESI + 0xc],EAX */
    c->eip = 0x6073c26u; recomp_jump(c, 0x6073c29u); return;
}

void fn_06073c29(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 06073c29 MOV dword ptr [ESI + 0x10],EAX */
    c->eip = 0x6073c29u; recomp_jump(c, 0x6073c2cu); return;
}

void fn_06073c2c(X86 *RECOMP_CTX c) {
    {   /* 06073c2c CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6073c31u);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x6073c2cu; recomp_jump(c, 0x6073c31u); return;
}

void fn_06073c31(X86 *RECOMP_CTX c) {
    {   /* 06073c31 ADD ESP,0x4 */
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
    c->eip = 0x6073c31u; recomp_jump(c, 0x6073c34u); return;
}

void fn_06073c34(X86 *RECOMP_CTX c) {
    {   /* 06073c34 CMP EAX,EBX */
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
    c->eip = 0x6073c34u; recomp_jump(c, 0x6073c36u); return;
}

void fn_06073c36(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6073c36u; recomp_jump(c, 0x6073c48u); return; }  /* 06073c36 JE 0x6073c48 */
    c->eip = 0x6073c36u; recomp_jump(c, 0x6073c38u); return;
}

void fn_06073c38(X86 *RECOMP_CTX c) {
    {   /* 06073c38 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073c38u; recomp_jump(c, 0x6073c3au); return;
}

void fn_06073c3a(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)((uint16_t)c->r[7]);  /* 06073c3a MOVZX EDX,DI */
    c->eip = 0x6073c3au; recomp_jump(c, 0x6073c3du); return;
}

void fn_06073c3d(X86 *RECOMP_CTX c) {
    {   /* 06073c3d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073c3du; recomp_jump(c, 0x6073c3eu); return;
}

void fn_06073c3e(X86 *RECOMP_CTX c) {
    {   /* 06073c3e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073c3eu; recomp_jump(c, 0x6073c3fu); return;
}

void fn_06073c3f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06073c3f MOV ECX,EAX */
    c->eip = 0x6073c3fu; recomp_jump(c, 0x6073c41u); return;
}

void fn_06073c41(X86 *RECOMP_CTX c) {
    {   /* 06073c41 CALL 0x6073940 */
        c->r[4] -= 4; wr32(c->r[4], 0x6073c46u);
        recomp_call(c, 0x6073940u);
    }
    c->eip = 0x6073c41u; recomp_jump(c, 0x6073c46u); return;
}

void fn_06073c46(X86 *RECOMP_CTX c) {
    c->eip = 0x6073c46u; recomp_jump(c, 0x6073c4au); return;  /* 06073c46 JMP 0x6073c4a */
}

void fn_06073c48(X86 *RECOMP_CTX c) {
    {   /* 06073c48 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6073c48u; recomp_jump(c, 0x6073c4au); return;
}

void fn_06073c4a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06073c4a MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6073c4au; recomp_jump(c, 0x6073c4du); return;
}

void fn_06073c4d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06073c4d MOV EDX,dword ptr [ECX] */
    c->eip = 0x6073c4du; recomp_jump(c, 0x6073c4fu); return;
}

void fn_06073c4f(X86 *RECOMP_CTX c) {
    {   /* 06073c4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073c4fu; recomp_jump(c, 0x6073c50u); return;
}

void fn_06073c50(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint16_t)c->r[7]);  /* 06073c50 MOVZX EAX,DI */
    c->eip = 0x6073c50u; recomp_jump(c, 0x6073c53u); return;
}

void fn_06073c53(X86 *RECOMP_CTX c) {
    {   /* 06073c53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073c53u; recomp_jump(c, 0x6073c54u); return;
}

void fn_06073c54(X86 *RECOMP_CTX c) {
    {   /* 06073c54 CALL dword ptr [EDX + 0x74] */
        uint32_t t_ = rd32((c->r[2] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], 0x6073c57u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6073c54u; recomp_jump(c, 0x6073c57u); return;
}

void fn_06073c57(X86 *RECOMP_CTX c) {
    {   /* 06073c57 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6073c57u; recomp_jump(c, 0x6073c58u); return;
}

void fn_06073c58(X86 *RECOMP_CTX c) {
    {   /* 06073c58 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6073c58u; recomp_jump(c, 0x6073c59u); return;
}

void fn_06073c59(X86 *RECOMP_CTX c) {
    {   /* 06073c59 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6073c59u; recomp_jump(c, 0x6073c5au); return;
}

void fn_06073c5a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06073c5a MOV ESP,EBP */
    c->eip = 0x6073c5au; recomp_jump(c, 0x6073c5cu); return;
}

void fn_06073c5c(X86 *RECOMP_CTX c) {
    {   /* 06073c5c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6073c5cu; recomp_jump(c, 0x6073c5du); return;
}

void fn_06073c5d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06073c5d RET 0x4 */
}

void fn_06073c60(X86 *RECOMP_CTX c) {
    {   /* 06073c60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073c60u; recomp_jump(c, 0x6073c61u); return;
}

void fn_06073c61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06073c61 MOV EBP,ESP */
    c->eip = 0x6073c61u; recomp_jump(c, 0x6073c63u); return;
}

void fn_06073c63(X86 *RECOMP_CTX c) {
    {   /* 06073c63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073c63u; recomp_jump(c, 0x6073c64u); return;
}

void fn_06073c64(X86 *RECOMP_CTX c) {
    {   /* 06073c64 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073c64u; recomp_jump(c, 0x6073c65u); return;
}

void fn_06073c65(X86 *RECOMP_CTX c) {
    {   /* 06073c65 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073c65u; recomp_jump(c, 0x6073c66u); return;
}

void fn_06073c66(X86 *RECOMP_CTX c) {
    {   /* 06073c66 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6073c66u; recomp_jump(c, 0x6073c68u); return;
}

void fn_06073c68(X86 *RECOMP_CTX c) {
    {   /* 06073c68 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073c68u; recomp_jump(c, 0x6073c69u); return;
}

void fn_06073c69(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06073c69 MOV ESI,ECX */
    c->eip = 0x6073c69u; recomp_jump(c, 0x6073c6bu); return;
}

void fn_06073c6b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 06073c6b MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x6073c6bu; recomp_jump(c, 0x6073c6eu); return;
}

void fn_06073c6e(X86 *RECOMP_CTX c) {
    {   /* 06073c6e CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x6073c73u);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x6073c6eu; recomp_jump(c, 0x6073c73u); return;
}

void fn_06073c73(X86 *RECOMP_CTX c) {
    {   /* 06073c73 CMP byte ptr [0x60f8c87],BL */
        uint32_t ad_ = 0x60f8c87u;
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6073c73u; recomp_jump(c, 0x6073c79u); return;
}

void fn_06073c79(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06073c79 MOV EDI,EAX */
    c->eip = 0x6073c79u; recomp_jump(c, 0x6073c7bu); return;
}

void fn_06073c7b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6073c7bu; recomp_jump(c, 0x6073c96u); return; }  /* 06073c7b JE 0x6073c96 */
    c->eip = 0x6073c7bu; recomp_jump(c, 0x6073c7du); return;
}

void fn_06073c7d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06073c7d MOV ECX,ESI */
    c->eip = 0x6073c7du; recomp_jump(c, 0x6073c7fu); return;
}

void fn_06073c7f(X86 *RECOMP_CTX c) {
    {   /* 06073c7f CALL 0x609d310 */
        c->r[4] -= 4; wr32(c->r[4], 0x6073c84u);
        recomp_call(c, 0x609d310u);
    }
    c->eip = 0x6073c7fu; recomp_jump(c, 0x6073c84u); return;
}

void fn_06073c84(X86 *RECOMP_CTX c) {
    {   /* 06073c84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073c84u; recomp_jump(c, 0x6073c85u); return;
}

void fn_06073c85(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint16_t)c->r[7]);  /* 06073c85 MOVZX EAX,DI */
    c->eip = 0x6073c85u; recomp_jump(c, 0x6073c88u); return;
}

void fn_06073c88(X86 *RECOMP_CTX c) {
    {   /* 06073c88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073c88u; recomp_jump(c, 0x6073c89u); return;
}

void fn_06073c89(X86 *RECOMP_CTX c) {
    {   /* 06073c89 PUSH 0x60df8a8 */
        uint32_t v_ = 0x60df8a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073c89u; recomp_jump(c, 0x6073c8eu); return;
}

void fn_06073c8e(X86 *RECOMP_CTX c) {
    {   /* 06073c8e CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6073c93u);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x6073c8eu; recomp_jump(c, 0x6073c93u); return;
}

void fn_06073c93(X86 *RECOMP_CTX c) {
    {   /* 06073c93 ADD ESP,0xc */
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
    c->eip = 0x6073c93u; recomp_jump(c, 0x6073c96u); return;
}

void fn_06073c96(X86 *RECOMP_CTX c) {
    {   /* 06073c96 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073c96u; recomp_jump(c, 0x6073c98u); return;
}

void fn_06073c98(X86 *RECOMP_CTX c) {
    {   /* 06073c98 CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6073c9du);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x6073c98u; recomp_jump(c, 0x6073c9du); return;
}

void fn_06073c9d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06073c9d MOV ESI,EAX */
    c->eip = 0x6073c9du; recomp_jump(c, 0x6073c9fu); return;
}

void fn_06073c9f(X86 *RECOMP_CTX c) {
    {   /* 06073c9f ADD ESP,0x4 */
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
    c->eip = 0x6073c9fu; recomp_jump(c, 0x6073ca2u); return;
}

void fn_06073ca2(X86 *RECOMP_CTX c) {
    {   /* 06073ca2 CMP ESI,EBX */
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
    c->eip = 0x6073ca2u; recomp_jump(c, 0x6073ca4u); return;
}

void fn_06073ca4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6073ca4u; recomp_jump(c, 0x6073cf6u); return; }  /* 06073ca4 JE 0x6073cf6 */
    c->eip = 0x6073ca4u; recomp_jump(c, 0x6073ca6u); return;
}

void fn_06073ca6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x60df708u));  /* 06073ca6 MOV dword ptr [ESI + 0x4],0x60df708 */
    c->eip = 0x6073ca6u; recomp_jump(c, 0x6073cadu); return;
}

void fn_06073cad(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(0x60df2ccu));  /* 06073cad MOV dword ptr [ESI + 0x30],0x60df2cc */
    c->eip = 0x6073cadu; recomp_jump(c, 0x6073cb4u); return;
}

void fn_06073cb4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[3]));  /* 06073cb4 MOV dword ptr [ESI + 0x34],EBX */
    c->eip = 0x6073cb4u; recomp_jump(c, 0x6073cb7u); return;
}

void fn_06073cb7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[3]));  /* 06073cb7 MOV dword ptr [ESI + 0x38],EBX */
    c->eip = 0x6073cb7u; recomp_jump(c, 0x6073cbau); return;
}

void fn_06073cba(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06073cba MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6073cbau; recomp_jump(c, 0x6073cbdu); return;
}

void fn_06073cbd(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x60d787cu));  /* 06073cbd MOV dword ptr [ESI],0x60d787c */
    c->eip = 0x6073cbdu; recomp_jump(c, 0x6073cc3u); return;
}

void fn_06073cc3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 06073cc3 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x6073cc3u; recomp_jump(c, 0x6073cc6u); return;
}

void fn_06073cc6(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + c->r[6] + 0x4u), (uint32_t)(0x60d7878u));  /* 06073cc6 MOV dword ptr [EDX + ESI*0x1 + 0x4],0x60d7878 */
    c->eip = 0x6073cc6u; recomp_jump(c, 0x6073cceu); return;
}

void fn_06073cce(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 06073cce MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6073cceu; recomp_jump(c, 0x6073cd1u); return;
}

void fn_06073cd1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 06073cd1 MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x6073cd1u; recomp_jump(c, 0x6073cd4u); return;
}

void fn_06073cd4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 06073cd4 MOV dword ptr [ESI + 0xc],EBX */
    c->eip = 0x6073cd4u; recomp_jump(c, 0x6073cd7u); return;
}

void fn_06073cd7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[3]));  /* 06073cd7 MOV dword ptr [ESI + 0x10],EBX */
    c->eip = 0x6073cd7u; recomp_jump(c, 0x6073cdau); return;
}

void fn_06073cda(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x60df704u));  /* 06073cda MOV dword ptr [ESI],0x60df704 */
    c->eip = 0x6073cdau; recomp_jump(c, 0x6073ce0u); return;
}

void fn_06073ce0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 06073ce0 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x6073ce0u; recomp_jump(c, 0x6073ce3u); return;
}

void fn_06073ce3(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + c->r[6] + 0x4u), (uint32_t)(0x60df700u));  /* 06073ce3 MOV dword ptr [ECX + ESI*0x1 + 0x4],0x60df700 */
    c->eip = 0x6073ce3u; recomp_jump(c, 0x6073cebu); return;
}

void fn_06073ceb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x14u);  /* 06073ceb LEA ECX,dword ptr [ESI + 0x14] */
    c->eip = 0x6073cebu; recomp_jump(c, 0x6073ceeu); return;
}

void fn_06073cee(X86 *RECOMP_CTX c) {
    {   /* 06073cee CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6073cf4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6073ceeu; recomp_jump(c, 0x6073cf4u); return;
}

void fn_06073cf4(X86 *RECOMP_CTX c) {
    c->eip = 0x6073cf4u; recomp_jump(c, 0x6073cf8u); return;  /* 06073cf4 JMP 0x6073cf8 */
}

void fn_06073cf6(X86 *RECOMP_CTX c) {
    {   /* 06073cf6 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6073cf6u; recomp_jump(c, 0x6073cf8u); return;
}

void fn_06073cf8(X86 *RECOMP_CTX c) {
    c->r[0] = 0x100u;  /* 06073cf8 MOV EAX,0x100 */
    c->eip = 0x6073cf8u; recomp_jump(c, 0x6073cfdu); return;
}

void fn_06073cfd(X86 *RECOMP_CTX c) {
    {   /* 06073cfd PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073cfdu; recomp_jump(c, 0x6073cffu); return;
}

void fn_06073cff(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0xffffffffu));  /* 06073cff MOV dword ptr [ESI + 0x8],0xffffffff */
    c->eip = 0x6073cffu; recomp_jump(c, 0x6073d06u); return;
}

void fn_06073d06(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 06073d06 MOV dword ptr [ESI + 0xc],EAX */
    c->eip = 0x6073d06u; recomp_jump(c, 0x6073d09u); return;
}

void fn_06073d09(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 06073d09 MOV dword ptr [ESI + 0x10],EAX */
    c->eip = 0x6073d09u; recomp_jump(c, 0x6073d0cu); return;
}

void fn_06073d0c(X86 *RECOMP_CTX c) {
    {   /* 06073d0c CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6073d11u);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x6073d0cu; recomp_jump(c, 0x6073d11u); return;
}

void fn_06073d11(X86 *RECOMP_CTX c) {
    {   /* 06073d11 ADD ESP,0x4 */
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
    c->eip = 0x6073d11u; recomp_jump(c, 0x6073d14u); return;
}

void fn_06073d14(X86 *RECOMP_CTX c) {
    {   /* 06073d14 CMP EAX,EBX */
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
    c->eip = 0x6073d14u; recomp_jump(c, 0x6073d16u); return;
}

void fn_06073d16(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6073d16u; recomp_jump(c, 0x6073d28u); return; }  /* 06073d16 JE 0x6073d28 */
    c->eip = 0x6073d16u; recomp_jump(c, 0x6073d18u); return;
}

void fn_06073d18(X86 *RECOMP_CTX c) {
    {   /* 06073d18 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073d18u; recomp_jump(c, 0x6073d1au); return;
}

void fn_06073d1a(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)((uint16_t)c->r[7]);  /* 06073d1a MOVZX EDX,DI */
    c->eip = 0x6073d1au; recomp_jump(c, 0x6073d1du); return;
}

void fn_06073d1d(X86 *RECOMP_CTX c) {
    {   /* 06073d1d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073d1du; recomp_jump(c, 0x6073d1eu); return;
}

void fn_06073d1e(X86 *RECOMP_CTX c) {
    {   /* 06073d1e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073d1eu; recomp_jump(c, 0x6073d1fu); return;
}

void fn_06073d1f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06073d1f MOV ECX,EAX */
    c->eip = 0x6073d1fu; recomp_jump(c, 0x6073d21u); return;
}

void fn_06073d21(X86 *RECOMP_CTX c) {
    {   /* 06073d21 CALL 0x6073940 */
        c->r[4] -= 4; wr32(c->r[4], 0x6073d26u);
        recomp_call(c, 0x6073940u);
    }
    c->eip = 0x6073d21u; recomp_jump(c, 0x6073d26u); return;
}

void fn_06073d26(X86 *RECOMP_CTX c) {
    c->eip = 0x6073d26u; recomp_jump(c, 0x6073d2au); return;  /* 06073d26 JMP 0x6073d2a */
}

void fn_06073d28(X86 *RECOMP_CTX c) {
    {   /* 06073d28 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6073d28u; recomp_jump(c, 0x6073d2au); return;
}

void fn_06073d2a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06073d2a MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6073d2au; recomp_jump(c, 0x6073d2du); return;
}

void fn_06073d2d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06073d2d MOV EDX,dword ptr [ECX] */
    c->eip = 0x6073d2du; recomp_jump(c, 0x6073d2fu); return;
}

void fn_06073d2f(X86 *RECOMP_CTX c) {
    {   /* 06073d2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073d2fu; recomp_jump(c, 0x6073d30u); return;
}

void fn_06073d30(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint16_t)c->r[7]);  /* 06073d30 MOVZX EAX,DI */
    c->eip = 0x6073d30u; recomp_jump(c, 0x6073d33u); return;
}

void fn_06073d33(X86 *RECOMP_CTX c) {
    {   /* 06073d33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073d33u; recomp_jump(c, 0x6073d34u); return;
}

void fn_06073d34(X86 *RECOMP_CTX c) {
    {   /* 06073d34 CALL dword ptr [EDX + 0x74] */
        uint32_t t_ = rd32((c->r[2] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], 0x6073d37u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6073d34u; recomp_jump(c, 0x6073d37u); return;
}

void fn_06073d37(X86 *RECOMP_CTX c) {
    {   /* 06073d37 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6073d37u; recomp_jump(c, 0x6073d38u); return;
}

void fn_06073d38(X86 *RECOMP_CTX c) {
    {   /* 06073d38 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6073d38u; recomp_jump(c, 0x6073d39u); return;
}

void fn_06073d39(X86 *RECOMP_CTX c) {
    {   /* 06073d39 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6073d39u; recomp_jump(c, 0x6073d3au); return;
}

void fn_06073d3a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06073d3a MOV ESP,EBP */
    c->eip = 0x6073d3au; recomp_jump(c, 0x6073d3cu); return;
}

void fn_06073d3c(X86 *RECOMP_CTX c) {
    {   /* 06073d3c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6073d3cu; recomp_jump(c, 0x6073d3du); return;
}

void fn_06073d3d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06073d3d RET 0x4 */
}

void fn_06073d40(X86 *RECOMP_CTX c) {
    {   /* 06073d40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073d40u; recomp_jump(c, 0x6073d41u); return;
}

void fn_06073d41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06073d41 MOV EBP,ESP */
    c->eip = 0x6073d41u; recomp_jump(c, 0x6073d43u); return;
}

void fn_06073d43(X86 *RECOMP_CTX c) {
    {   /* 06073d43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073d43u; recomp_jump(c, 0x6073d44u); return;
}

void fn_06073d44(X86 *RECOMP_CTX c) {
    {   /* 06073d44 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073d44u; recomp_jump(c, 0x6073d45u); return;
}

void fn_06073d45(X86 *RECOMP_CTX c) {
    {   /* 06073d45 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073d45u; recomp_jump(c, 0x6073d46u); return;
}

void fn_06073d46(X86 *RECOMP_CTX c) {
    {   /* 06073d46 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073d46u; recomp_jump(c, 0x6073d47u); return;
}

void fn_06073d47(X86 *RECOMP_CTX c) {
    {   /* 06073d47 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6073d47u; recomp_jump(c, 0x6073d49u); return;
}

void fn_06073d49(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 06073d49 MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x6073d49u; recomp_jump(c, 0x6073d4cu); return;
}

void fn_06073d4c(X86 *RECOMP_CTX c) {
    {   /* 06073d4c CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x6073d51u);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x6073d4cu; recomp_jump(c, 0x6073d51u); return;
}

void fn_06073d51(X86 *RECOMP_CTX c) {
    {   /* 06073d51 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073d51u; recomp_jump(c, 0x6073d53u); return;
}

void fn_06073d53(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06073d53 MOV EBX,EAX */
    c->eip = 0x6073d53u; recomp_jump(c, 0x6073d55u); return;
}

void fn_06073d55(X86 *RECOMP_CTX c) {
    {   /* 06073d55 CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6073d5au);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x6073d55u; recomp_jump(c, 0x6073d5au); return;
}

void fn_06073d5a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06073d5a MOV ESI,EAX */
    c->eip = 0x6073d5au; recomp_jump(c, 0x6073d5cu); return;
}

void fn_06073d5c(X86 *RECOMP_CTX c) {
    {   /* 06073d5c ADD ESP,0x4 */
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
    c->eip = 0x6073d5cu; recomp_jump(c, 0x6073d5fu); return;
}

void fn_06073d5f(X86 *RECOMP_CTX c) {
    {   /* 06073d5f CMP ESI,EDI */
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
    c->eip = 0x6073d5fu; recomp_jump(c, 0x6073d61u); return;
}

void fn_06073d61(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6073d61u; recomp_jump(c, 0x6073db3u); return; }  /* 06073d61 JE 0x6073db3 */
    c->eip = 0x6073d61u; recomp_jump(c, 0x6073d63u); return;
}

void fn_06073d63(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x60df708u));  /* 06073d63 MOV dword ptr [ESI + 0x4],0x60df708 */
    c->eip = 0x6073d63u; recomp_jump(c, 0x6073d6au); return;
}

void fn_06073d6a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(0x60df2ccu));  /* 06073d6a MOV dword ptr [ESI + 0x30],0x60df2cc */
    c->eip = 0x6073d6au; recomp_jump(c, 0x6073d71u); return;
}

void fn_06073d71(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[7]));  /* 06073d71 MOV dword ptr [ESI + 0x34],EDI */
    c->eip = 0x6073d71u; recomp_jump(c, 0x6073d74u); return;
}

void fn_06073d74(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[7]));  /* 06073d74 MOV dword ptr [ESI + 0x38],EDI */
    c->eip = 0x6073d74u; recomp_jump(c, 0x6073d77u); return;
}

void fn_06073d77(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 06073d77 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6073d77u; recomp_jump(c, 0x6073d7au); return;
}

void fn_06073d7a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x60d787cu));  /* 06073d7a MOV dword ptr [ESI],0x60d787c */
    c->eip = 0x6073d7au; recomp_jump(c, 0x6073d80u); return;
}

void fn_06073d80(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 06073d80 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x6073d80u; recomp_jump(c, 0x6073d83u); return;
}

void fn_06073d83(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + c->r[6] + 0x4u), (uint32_t)(0x60d7878u));  /* 06073d83 MOV dword ptr [ECX + ESI*0x1 + 0x4],0x60d7878 */
    c->eip = 0x6073d83u; recomp_jump(c, 0x6073d8bu); return;
}

void fn_06073d8b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 06073d8b MOV EDX,dword ptr [ESI + 0x4] */
    c->eip = 0x6073d8bu; recomp_jump(c, 0x6073d8eu); return;
}

void fn_06073d8e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[7]));  /* 06073d8e MOV dword ptr [ESI + 0x8],EDI */
    c->eip = 0x6073d8eu; recomp_jump(c, 0x6073d91u); return;
}

void fn_06073d91(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[7]));  /* 06073d91 MOV dword ptr [ESI + 0xc],EDI */
    c->eip = 0x6073d91u; recomp_jump(c, 0x6073d94u); return;
}

void fn_06073d94(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[7]));  /* 06073d94 MOV dword ptr [ESI + 0x10],EDI */
    c->eip = 0x6073d94u; recomp_jump(c, 0x6073d97u); return;
}

void fn_06073d97(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x60df704u));  /* 06073d97 MOV dword ptr [ESI],0x60df704 */
    c->eip = 0x6073d97u; recomp_jump(c, 0x6073d9du); return;
}

void fn_06073d9d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 06073d9d MOV EAX,dword ptr [EDX + 0x4] */
    c->eip = 0x6073d9du; recomp_jump(c, 0x6073da0u); return;
}

void fn_06073da0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x14u);  /* 06073da0 LEA ECX,dword ptr [ESI + 0x14] */
    c->eip = 0x6073da0u; recomp_jump(c, 0x6073da3u); return;
}

void fn_06073da3(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + c->r[6] + 0x4u), (uint32_t)(0x60df700u));  /* 06073da3 MOV dword ptr [EAX + ESI*0x1 + 0x4],0x60df700 */
    c->eip = 0x6073da3u; recomp_jump(c, 0x6073dabu); return;
}

void fn_06073dab(X86 *RECOMP_CTX c) {
    {   /* 06073dab CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6073db1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6073dabu; recomp_jump(c, 0x6073db1u); return;
}

void fn_06073db1(X86 *RECOMP_CTX c) {
    c->eip = 0x6073db1u; recomp_jump(c, 0x6073db5u); return;  /* 06073db1 JMP 0x6073db5 */
}

void fn_06073db3(X86 *RECOMP_CTX c) {
    {   /* 06073db3 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6073db3u; recomp_jump(c, 0x6073db5u); return;
}

void fn_06073db5(X86 *RECOMP_CTX c) {
    c->r[0] = 0x100u;  /* 06073db5 MOV EAX,0x100 */
    c->eip = 0x6073db5u; recomp_jump(c, 0x6073dbau); return;
}

void fn_06073dba(X86 *RECOMP_CTX c) {
    {   /* 06073dba PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073dbau; recomp_jump(c, 0x6073dbcu); return;
}

void fn_06073dbc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0xffffffffu));  /* 06073dbc MOV dword ptr [ESI + 0x8],0xffffffff */
    c->eip = 0x6073dbcu; recomp_jump(c, 0x6073dc3u); return;
}

void fn_06073dc3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 06073dc3 MOV dword ptr [ESI + 0xc],EAX */
    c->eip = 0x6073dc3u; recomp_jump(c, 0x6073dc6u); return;
}

void fn_06073dc6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 06073dc6 MOV dword ptr [ESI + 0x10],EAX */
    c->eip = 0x6073dc6u; recomp_jump(c, 0x6073dc9u); return;
}

void fn_06073dc9(X86 *RECOMP_CTX c) {
    {   /* 06073dc9 CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6073dceu);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x6073dc9u; recomp_jump(c, 0x6073dceu); return;
}

void fn_06073dce(X86 *RECOMP_CTX c) {
    {   /* 06073dce ADD ESP,0x4 */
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
    c->eip = 0x6073dceu; recomp_jump(c, 0x6073dd1u); return;
}

void fn_06073dd1(X86 *RECOMP_CTX c) {
    {   /* 06073dd1 CMP EAX,EDI */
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
    c->eip = 0x6073dd1u; recomp_jump(c, 0x6073dd3u); return;
}

void fn_06073dd3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6073dd3u; recomp_jump(c, 0x6073de5u); return; }  /* 06073dd3 JE 0x6073de5 */
    c->eip = 0x6073dd3u; recomp_jump(c, 0x6073dd5u); return;
}

void fn_06073dd5(X86 *RECOMP_CTX c) {
    {   /* 06073dd5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073dd5u; recomp_jump(c, 0x6073dd7u); return;
}

void fn_06073dd7(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint16_t)c->r[3]);  /* 06073dd7 MOVZX ECX,BX */
    c->eip = 0x6073dd7u; recomp_jump(c, 0x6073ddau); return;
}

void fn_06073dda(X86 *RECOMP_CTX c) {
    {   /* 06073dda PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073ddau; recomp_jump(c, 0x6073ddbu); return;
}

void fn_06073ddb(X86 *RECOMP_CTX c) {
    {   /* 06073ddb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073ddbu; recomp_jump(c, 0x6073ddcu); return;
}

void fn_06073ddc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06073ddc MOV ECX,EAX */
    c->eip = 0x6073ddcu; recomp_jump(c, 0x6073ddeu); return;
}

void fn_06073dde(X86 *RECOMP_CTX c) {
    {   /* 06073dde CALL 0x6073940 */
        c->r[4] -= 4; wr32(c->r[4], 0x6073de3u);
        recomp_call(c, 0x6073940u);
    }
    c->eip = 0x6073ddeu; recomp_jump(c, 0x6073de3u); return;
}

void fn_06073de3(X86 *RECOMP_CTX c) {
    c->eip = 0x6073de3u; recomp_jump(c, 0x6073de7u); return;  /* 06073de3 JMP 0x6073de7 */
}

void fn_06073de5(X86 *RECOMP_CTX c) {
    {   /* 06073de5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6073de5u; recomp_jump(c, 0x6073de7u); return;
}

void fn_06073de7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06073de7 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6073de7u; recomp_jump(c, 0x6073deau); return;
}

void fn_06073dea(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06073dea MOV EDX,dword ptr [ECX] */
    c->eip = 0x6073deau; recomp_jump(c, 0x6073decu); return;
}

void fn_06073dec(X86 *RECOMP_CTX c) {
    {   /* 06073dec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073decu; recomp_jump(c, 0x6073dedu); return;
}

void fn_06073ded(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint16_t)c->r[3]);  /* 06073ded MOVZX EAX,BX */
    c->eip = 0x6073dedu; recomp_jump(c, 0x6073df0u); return;
}

void fn_06073df0(X86 *RECOMP_CTX c) {
    {   /* 06073df0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073df0u; recomp_jump(c, 0x6073df1u); return;
}

void fn_06073df1(X86 *RECOMP_CTX c) {
    {   /* 06073df1 CALL dword ptr [EDX + 0x74] */
        uint32_t t_ = rd32((c->r[2] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], 0x6073df4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6073df1u; recomp_jump(c, 0x6073df4u); return;
}

void fn_06073df4(X86 *RECOMP_CTX c) {
    {   /* 06073df4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6073df4u; recomp_jump(c, 0x6073df5u); return;
}

void fn_06073df5(X86 *RECOMP_CTX c) {
    {   /* 06073df5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6073df5u; recomp_jump(c, 0x6073df6u); return;
}

void fn_06073df6(X86 *RECOMP_CTX c) {
    {   /* 06073df6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6073df6u; recomp_jump(c, 0x6073df7u); return;
}

void fn_06073df7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06073df7 MOV ESP,EBP */
    c->eip = 0x6073df7u; recomp_jump(c, 0x6073df9u); return;
}

void fn_06073df9(X86 *RECOMP_CTX c) {
    {   /* 06073df9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6073df9u; recomp_jump(c, 0x6073dfau); return;
}

void fn_06073dfa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06073dfa RET 0x4 */
}

void fn_06073e00(X86 *RECOMP_CTX c) {
    {   /* 06073e00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073e00u; recomp_jump(c, 0x6073e01u); return;
}

void fn_06073e01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06073e01 MOV EBP,ESP */
    c->eip = 0x6073e01u; recomp_jump(c, 0x6073e03u); return;
}

void fn_06073e03(X86 *RECOMP_CTX c) {
    {   /* 06073e03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073e03u; recomp_jump(c, 0x6073e04u); return;
}

void fn_06073e04(X86 *RECOMP_CTX c) {
    {   /* 06073e04 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073e04u; recomp_jump(c, 0x6073e05u); return;
}

void fn_06073e05(X86 *RECOMP_CTX c) {
    {   /* 06073e05 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073e05u; recomp_jump(c, 0x6073e06u); return;
}

void fn_06073e06(X86 *RECOMP_CTX c) {
    {   /* 06073e06 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073e06u; recomp_jump(c, 0x6073e07u); return;
}

void fn_06073e07(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 06073e07 MOV EDI,dword ptr [EBP + 0xc] */
    c->eip = 0x6073e07u; recomp_jump(c, 0x6073e0au); return;
}

void fn_06073e0a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0xffffffffu);  /* 06073e0a LEA EAX,dword ptr [EDI + -0x1] */
    c->eip = 0x6073e0au; recomp_jump(c, 0x6073e0du); return;
}

void fn_06073e0d(X86 *RECOMP_CTX c) {
    {   /* 06073e0d TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6073e0du; recomp_jump(c, 0x6073e0fu); return;
}

void fn_06073e0f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06073e0f MOV ESI,ECX */
    c->eip = 0x6073e0fu; recomp_jump(c, 0x6073e11u); return;
}

void fn_06073e11(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 06073e11 MOV dword ptr [EBP + -0x4],ESI */
    c->eip = 0x6073e11u; recomp_jump(c, 0x6073e14u); return;
}

void fn_06073e14(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6073e14u; recomp_jump(c, 0x6073e24u); return; }  /* 06073e14 JE 0x6073e24 */
    c->eip = 0x6073e14u; recomp_jump(c, 0x6073e16u); return;
}

void fn_06073e16(X86 *RECOMP_CTX c) {
    {   /* 06073e16 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073e16u; recomp_jump(c, 0x6073e17u); return;
}

void fn_06073e17(X86 *RECOMP_CTX c) {
    {   /* 06073e17 PUSH 0x60df980 */
        uint32_t v_ = 0x60df980u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073e17u; recomp_jump(c, 0x6073e1cu); return;
}

void fn_06073e1c(X86 *RECOMP_CTX c) {
    {   /* 06073e1c CALL 0x609af90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6073e21u);
        recomp_call(c, 0x609af90u);
    }
    c->eip = 0x6073e1cu; recomp_jump(c, 0x6073e21u); return;
}

void fn_06073e21(X86 *RECOMP_CTX c) {
    {   /* 06073e21 ADD ESP,0x8 */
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
    c->eip = 0x6073e21u; recomp_jump(c, 0x6073e24u); return;
}

void fn_06073e24(X86 *RECOMP_CTX c) {
    {   /* 06073e24 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6073e24u; recomp_jump(c, 0x6073e26u); return;
}

void fn_06073e26(X86 *RECOMP_CTX c) {
    {   /* 06073e26 TEST byte ptr [0x60f8cf8],0x1 */
        uint32_t r_ = (rd8(0x60f8cf8u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6073e26u; recomp_jump(c, 0x6073e2du); return;
}

void fn_06073e2d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6073e2du; recomp_jump(c, 0x6073f4au); return; }  /* 06073e2d JNE 0x6073f4a */
    c->eip = 0x6073e2du; recomp_jump(c, 0x6073e33u); return;
}

void fn_06073e33(X86 *RECOMP_CTX c) {
    {   /* 06073e33 OR dword ptr [0x60f8cf8],0x1 */
        uint32_t ad_ = 0x60f8cf8u;
        uint32_t r_ = (rd32(ad_) | 0x1u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6073e33u; recomp_jump(c, 0x6073e3au); return;
}

void fn_06073e3a(X86 *RECOMP_CTX c) {
    wr8(0x60f8cccu, (uint8_t)(0xau));  /* 06073e3a MOV byte ptr [0x60f8ccc],0xa */
    c->eip = 0x6073e3au; recomp_jump(c, 0x6073e41u); return;
}

void fn_06073e41(X86 *RECOMP_CTX c) {
    wr8(0x60f8ccdu, (uint8_t)((uint8_t)c->r[3]));  /* 06073e41 MOV byte ptr [0x60f8ccd],BL */
    c->eip = 0x6073e41u; recomp_jump(c, 0x6073e47u); return;
}

void fn_06073e47(X86 *RECOMP_CTX c) {
    wr8(0x60f8cceu, (uint8_t)(0xcu));  /* 06073e47 MOV byte ptr [0x60f8cce],0xc */
    c->eip = 0x6073e47u; recomp_jump(c, 0x6073e4eu); return;
}

void fn_06073e4e(X86 *RECOMP_CTX c) {
    wr8(0x60f8ccfu, (uint8_t)((uint8_t)c->r[3]));  /* 06073e4e MOV byte ptr [0x60f8ccf],BL */
    c->eip = 0x6073e4eu; recomp_jump(c, 0x6073e54u); return;
}

void fn_06073e54(X86 *RECOMP_CTX c) {
    wr8(0x60f8cd0u, (uint8_t)(0xbu));  /* 06073e54 MOV byte ptr [0x60f8cd0],0xb */
    c->eip = 0x6073e54u; recomp_jump(c, 0x6073e5bu); return;
}

void fn_06073e5b(X86 *RECOMP_CTX c) {
    wr8(0x60f8cd1u, (uint8_t)((uint8_t)c->r[3]));  /* 06073e5b MOV byte ptr [0x60f8cd1],BL */
    c->eip = 0x6073e5bu; recomp_jump(c, 0x6073e61u); return;
}

void fn_06073e61(X86 *RECOMP_CTX c) {
    wr8(0x60f8cd2u, (uint8_t)(0xfu));  /* 06073e61 MOV byte ptr [0x60f8cd2],0xf */
    c->eip = 0x6073e61u; recomp_jump(c, 0x6073e68u); return;
}

void fn_06073e68(X86 *RECOMP_CTX c) {
    wr8(0x60f8cd3u, (uint8_t)((uint8_t)c->r[3]));  /* 06073e68 MOV byte ptr [0x60f8cd3],BL */
    c->eip = 0x6073e68u; recomp_jump(c, 0x6073e6eu); return;
}

void fn_06073e6e(X86 *RECOMP_CTX c) {
    wr8(0x60f8cd4u, (uint8_t)(0xdu));  /* 06073e6e MOV byte ptr [0x60f8cd4],0xd */
    c->eip = 0x6073e6eu; recomp_jump(c, 0x6073e75u); return;
}

void fn_06073e75(X86 *RECOMP_CTX c) {
    wr8(0x60f8cd5u, (uint8_t)((uint8_t)c->r[3]));  /* 06073e75 MOV byte ptr [0x60f8cd5],BL */
    c->eip = 0x6073e75u; recomp_jump(c, 0x6073e7bu); return;
}

void fn_06073e7b(X86 *RECOMP_CTX c) {
    wr8(0x60f8cd6u, (uint8_t)(0xeu));  /* 06073e7b MOV byte ptr [0x60f8cd6],0xe */
    c->eip = 0x6073e7bu; recomp_jump(c, 0x6073e82u); return;
}

void fn_06073e82(X86 *RECOMP_CTX c) {
    wr8(0x60f8cd7u, (uint8_t)((uint8_t)c->r[3]));  /* 06073e82 MOV byte ptr [0x60f8cd7],BL */
    c->eip = 0x6073e82u; recomp_jump(c, 0x6073e88u); return;
}

void fn_06073e88(X86 *RECOMP_CTX c) {
    wr8(0x60f8cd8u, (uint8_t)(0x10u));  /* 06073e88 MOV byte ptr [0x60f8cd8],0x10 */
    c->eip = 0x6073e88u; recomp_jump(c, 0x6073e8fu); return;
}

void fn_06073e8f(X86 *RECOMP_CTX c) {
    wr8(0x60f8cd9u, (uint8_t)((uint8_t)c->r[3]));  /* 06073e8f MOV byte ptr [0x60f8cd9],BL */
    c->eip = 0x6073e8fu; recomp_jump(c, 0x6073e95u); return;
}

void fn_06073e95(X86 *RECOMP_CTX c) {
    wr8(0x60f8cdau, (uint8_t)(0x11u));  /* 06073e95 MOV byte ptr [0x60f8cda],0x11 */
    c->eip = 0x6073e95u; recomp_jump(c, 0x6073e9cu); return;
}

void fn_06073e9c(X86 *RECOMP_CTX c) {
    wr8(0x60f8cdbu, (uint8_t)((uint8_t)c->r[3]));  /* 06073e9c MOV byte ptr [0x60f8cdb],BL */
    c->eip = 0x6073e9cu; recomp_jump(c, 0x6073ea2u); return;
}

void fn_06073ea2(X86 *RECOMP_CTX c) {
    wr8(0x60f8cdcu, (uint8_t)(0x12u));  /* 06073ea2 MOV byte ptr [0x60f8cdc],0x12 */
    c->eip = 0x6073ea2u; recomp_jump(c, 0x6073ea9u); return;
}

void fn_06073ea9(X86 *RECOMP_CTX c) {
    wr8(0x60f8cddu, (uint8_t)((uint8_t)c->r[3]));  /* 06073ea9 MOV byte ptr [0x60f8cdd],BL */
    c->eip = 0x6073ea9u; recomp_jump(c, 0x6073eafu); return;
}

void fn_06073eaf(X86 *RECOMP_CTX c) {
    wr8(0x60f8cdeu, (uint8_t)(0x9u));  /* 06073eaf MOV byte ptr [0x60f8cde],0x9 */
    c->eip = 0x6073eafu; recomp_jump(c, 0x6073eb6u); return;
}

void fn_06073eb6(X86 *RECOMP_CTX c) {
    wr8(0x60f8cdfu, (uint8_t)((uint8_t)c->r[3]));  /* 06073eb6 MOV byte ptr [0x60f8cdf],BL */
    c->eip = 0x6073eb6u; recomp_jump(c, 0x6073ebcu); return;
}

void fn_06073ebc(X86 *RECOMP_CTX c) {
    wr8(0x60f8ce0u, (uint8_t)(0x1u));  /* 06073ebc MOV byte ptr [0x60f8ce0],0x1 */
    c->eip = 0x6073ebcu; recomp_jump(c, 0x6073ec3u); return;
}

void fn_06073ec3(X86 *RECOMP_CTX c) {
    wr8(0x60f8ce1u, (uint8_t)((uint8_t)c->r[3]));  /* 06073ec3 MOV byte ptr [0x60f8ce1],BL */
    c->eip = 0x6073ec3u; recomp_jump(c, 0x6073ec9u); return;
}

void fn_06073ec9(X86 *RECOMP_CTX c) {
    wr8(0x60f8ce2u, (uint8_t)(0x2u));  /* 06073ec9 MOV byte ptr [0x60f8ce2],0x2 */
    c->eip = 0x6073ec9u; recomp_jump(c, 0x6073ed0u); return;
}

void fn_06073ed0(X86 *RECOMP_CTX c) {
    wr8(0x60f8ce3u, (uint8_t)((uint8_t)c->r[3]));  /* 06073ed0 MOV byte ptr [0x60f8ce3],BL */
    c->eip = 0x6073ed0u; recomp_jump(c, 0x6073ed6u); return;
}

void fn_06073ed6(X86 *RECOMP_CTX c) {
    wr8(0x60f8ce4u, (uint8_t)(0x3u));  /* 06073ed6 MOV byte ptr [0x60f8ce4],0x3 */
    c->eip = 0x6073ed6u; recomp_jump(c, 0x6073eddu); return;
}

void fn_06073edd(X86 *RECOMP_CTX c) {
    wr8(0x60f8ce5u, (uint8_t)((uint8_t)c->r[3]));  /* 06073edd MOV byte ptr [0x60f8ce5],BL */
    c->eip = 0x6073eddu; recomp_jump(c, 0x6073ee3u); return;
}

void fn_06073ee3(X86 *RECOMP_CTX c) {
    wr8(0x60f8ce6u, (uint8_t)(0x4u));  /* 06073ee3 MOV byte ptr [0x60f8ce6],0x4 */
    c->eip = 0x6073ee3u; recomp_jump(c, 0x6073eeau); return;
}

void fn_06073eea(X86 *RECOMP_CTX c) {
    wr8(0x60f8ce7u, (uint8_t)((uint8_t)c->r[3]));  /* 06073eea MOV byte ptr [0x60f8ce7],BL */
    c->eip = 0x6073eeau; recomp_jump(c, 0x6073ef0u); return;
}

void fn_06073ef0(X86 *RECOMP_CTX c) {
    wr8(0x60f8ce8u, (uint8_t)(0x5u));  /* 06073ef0 MOV byte ptr [0x60f8ce8],0x5 */
    c->eip = 0x6073ef0u; recomp_jump(c, 0x6073ef7u); return;
}

void fn_06073ef7(X86 *RECOMP_CTX c) {
    wr8(0x60f8ce9u, (uint8_t)((uint8_t)c->r[3]));  /* 06073ef7 MOV byte ptr [0x60f8ce9],BL */
    c->eip = 0x6073ef7u; recomp_jump(c, 0x6073efdu); return;
}

void fn_06073efd(X86 *RECOMP_CTX c) {
    wr8(0x60f8ceau, (uint8_t)(0x6u));  /* 06073efd MOV byte ptr [0x60f8cea],0x6 */
    c->eip = 0x6073efdu; recomp_jump(c, 0x6073f04u); return;
}

void fn_06073f04(X86 *RECOMP_CTX c) {
    wr8(0x60f8cebu, (uint8_t)((uint8_t)c->r[3]));  /* 06073f04 MOV byte ptr [0x60f8ceb],BL */
    c->eip = 0x6073f04u; recomp_jump(c, 0x6073f0au); return;
}

void fn_06073f0a(X86 *RECOMP_CTX c) {
    wr8(0x60f8cecu, (uint8_t)(0x7u));  /* 06073f0a MOV byte ptr [0x60f8cec],0x7 */
    c->eip = 0x6073f0au; recomp_jump(c, 0x6073f11u); return;
}

void fn_06073f11(X86 *RECOMP_CTX c) {
    wr8(0x60f8cedu, (uint8_t)((uint8_t)c->r[3]));  /* 06073f11 MOV byte ptr [0x60f8ced],BL */
    c->eip = 0x6073f11u; recomp_jump(c, 0x6073f17u); return;
}

void fn_06073f17(X86 *RECOMP_CTX c) {
    wr8(0x60f8ceeu, (uint8_t)(0x13u));  /* 06073f17 MOV byte ptr [0x60f8cee],0x13 */
    c->eip = 0x6073f17u; recomp_jump(c, 0x6073f1eu); return;
}

void fn_06073f1e(X86 *RECOMP_CTX c) {
    wr8(0x60f8cefu, (uint8_t)((uint8_t)c->r[3]));  /* 06073f1e MOV byte ptr [0x60f8cef],BL */
    c->eip = 0x6073f1eu; recomp_jump(c, 0x6073f24u); return;
}

void fn_06073f24(X86 *RECOMP_CTX c) {
    wr8(0x60f8cf0u, (uint8_t)(0x14u));  /* 06073f24 MOV byte ptr [0x60f8cf0],0x14 */
    c->eip = 0x6073f24u; recomp_jump(c, 0x6073f2bu); return;
}

void fn_06073f2b(X86 *RECOMP_CTX c) {
    wr8(0x60f8cf1u, (uint8_t)((uint8_t)c->r[3]));  /* 06073f2b MOV byte ptr [0x60f8cf1],BL */
    c->eip = 0x6073f2bu; recomp_jump(c, 0x6073f31u); return;
}

void fn_06073f31(X86 *RECOMP_CTX c) {
    wr8(0x60f8cf2u, (uint8_t)(0x15u));  /* 06073f31 MOV byte ptr [0x60f8cf2],0x15 */
    c->eip = 0x6073f31u; recomp_jump(c, 0x6073f38u); return;
}

void fn_06073f38(X86 *RECOMP_CTX c) {
    wr8(0x60f8cf3u, (uint8_t)((uint8_t)c->r[3]));  /* 06073f38 MOV byte ptr [0x60f8cf3],BL */
    c->eip = 0x6073f38u; recomp_jump(c, 0x6073f3eu); return;
}

void fn_06073f3e(X86 *RECOMP_CTX c) {
    wr8(0x60f8cf4u, (uint8_t)((uint8_t)c->r[3]));  /* 06073f3e MOV byte ptr [0x60f8cf4],BL */
    c->eip = 0x6073f3eu; recomp_jump(c, 0x6073f44u); return;
}

void fn_06073f44(X86 *RECOMP_CTX c) {
    wr8(0x60f8cf5u, (uint8_t)((uint8_t)c->r[3]));  /* 06073f44 MOV byte ptr [0x60f8cf5],BL */
    c->eip = 0x6073f44u; recomp_jump(c, 0x6073f4au); return;
}

void fn_06073f4a(X86 *RECOMP_CTX c) {
    {   /* 06073f4a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6073f4au; recomp_jump(c, 0x6073f4cu); return;
}

void fn_06073f4c(X86 *RECOMP_CTX c) {
    c->r[1] = 0x1u;  /* 06073f4c MOV ECX,0x1 */
    c->eip = 0x6073f4cu; recomp_jump(c, 0x6073f51u); return;
}

void fn_06073f51(X86 *RECOMP_CTX c) {
    {   /* 06073f51 TEST EDI,ECX */
        uint32_t r_ = (c->r[7] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6073f51u; recomp_jump(c, 0x6073f53u); return;
}

void fn_06073f53(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6073f53u; recomp_jump(c, 0x6073f61u); return; }  /* 06073f53 JNE 0x6073f61 */
    c->eip = 0x6073f53u; recomp_jump(c, 0x6073f55u); return;
}

void fn_06073f55(X86 *RECOMP_CTX c) {
    {   /* 06073f55 ADD EAX,0x1 */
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
    c->eip = 0x6073f55u; recomp_jump(c, 0x6073f58u); return;
}

void fn_06073f58(X86 *RECOMP_CTX c) {
    {   /* 06073f58 ADD ECX,ECX */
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
    c->eip = 0x6073f58u; recomp_jump(c, 0x6073f5au); return;
}

void fn_06073f5a(X86 *RECOMP_CTX c) {
    {   /* 06073f5a CMP EAX,0x15 */
        uint32_t a_ = c->r[0], b_ = 0x15u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6073f5au; recomp_jump(c, 0x6073f5du); return;
}

void fn_06073f5d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6073f5du; recomp_jump(c, 0x6073f51u); return; }  /* 06073f5d JL 0x6073f51 */
    c->eip = 0x6073f5du; recomp_jump(c, 0x6073f5fu); return;
}

void fn_06073f5f(X86 *RECOMP_CTX c) {
    c->eip = 0x6073f5fu; recomp_jump(c, 0x6073f6cu); return;  /* 06073f5f JMP 0x6073f6c */
}

void fn_06073f61(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[0] * 2u + 0x60f8cccu))) & 0xffffu);  /* 06073f61 MOV CX,word ptr [EAX*0x2 + 0x60f8ccc] */
    c->eip = 0x6073f61u; recomp_jump(c, 0x6073f69u); return;
}

void fn_06073f69(X86 *RECOMP_CTX c) {
    wr16(c->r[6], (uint16_t)((uint16_t)c->r[1]));  /* 06073f69 MOV word ptr [ESI],CX */
    c->eip = 0x6073f69u; recomp_jump(c, 0x6073f6cu); return;
}

void fn_06073f6c(X86 *RECOMP_CTX c) {
    {   /* 06073f6c TEST EDI,0x20000 */
        uint32_t r_ = (c->r[7] & 0x20000u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6073f6cu; recomp_jump(c, 0x6073f72u); return;
}

void fn_06073f72(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6073f72u; recomp_jump(c, 0x6073f82u); return; }  /* 06073f72 JE 0x6073f82 */
    c->eip = 0x6073f72u; recomp_jump(c, 0x6073f74u); return;
}

void fn_06073f74(X86 *RECOMP_CTX c) {
    {   /* 06073f74 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073f74u; recomp_jump(c, 0x6073f75u); return;
}

void fn_06073f75(X86 *RECOMP_CTX c) {
    {   /* 06073f75 PUSH 0x60df938 */
        uint32_t v_ = 0x60df938u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073f75u; recomp_jump(c, 0x6073f7au); return;
}

void fn_06073f7a(X86 *RECOMP_CTX c) {
    {   /* 06073f7a CALL 0x609af90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6073f7fu);
        recomp_call(c, 0x609af90u);
    }
    c->eip = 0x6073f7au; recomp_jump(c, 0x6073f7fu); return;
}

void fn_06073f7f(X86 *RECOMP_CTX c) {
    {   /* 06073f7f ADD ESP,0x8 */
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
    c->eip = 0x6073f7fu; recomp_jump(c, 0x6073f82u); return;
}

void fn_06073f82(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06073f82 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6073f82u; recomp_jump(c, 0x6073f85u); return;
}

void fn_06073f85(X86 *RECOMP_CTX c) {
    {   /* 06073f85 CALL 0x609d2b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6073f8au);
        recomp_call(c, 0x609d2b0u);
    }
    c->eip = 0x6073f85u; recomp_jump(c, 0x6073f8au); return;
}

void fn_06073f8a(X86 *RECOMP_CTX c) {
    {   /* 06073f8a CMP byte ptr [0x60f8c85],BL */
        uint32_t ad_ = 0x60f8c85u;
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6073f8au; recomp_jump(c, 0x6073f90u); return;
}

void fn_06073f90(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06073f90 MOV EDI,EAX */
    c->eip = 0x6073f90u; recomp_jump(c, 0x6073f92u); return;
}

void fn_06073f92(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6073f92u; recomp_jump(c, 0x6073fb6u); return; }  /* 06073f92 JE 0x6073fb6 */
    c->eip = 0x6073f92u; recomp_jump(c, 0x6073f94u); return;
}

void fn_06073f94(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06073f94 MOV ECX,ESI */
    c->eip = 0x6073f94u; recomp_jump(c, 0x6073f96u); return;
}

void fn_06073f96(X86 *RECOMP_CTX c) {
    {   /* 06073f96 CALL 0x608ba90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6073f9bu);
        recomp_call(c, 0x608ba90u);
    }
    c->eip = 0x6073f96u; recomp_jump(c, 0x6073f9bu); return;
}

void fn_06073f9b(X86 *RECOMP_CTX c) {
    {   /* 06073f9b CMP byte ptr [EAX],0xff */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x6073f9bu; recomp_jump(c, 0x6073f9eu); return;
}

void fn_06073f9e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6073f9eu; recomp_jump(c, 0x6073fa5u); return; }  /* 06073f9e JE 0x6073fa5 */
    c->eip = 0x6073f9eu; recomp_jump(c, 0x6073fa0u); return;
}

void fn_06073fa0(X86 *RECOMP_CTX c) {
    {   /* 06073fa0 ADD EAX,0x1 */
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
    c->eip = 0x6073fa0u; recomp_jump(c, 0x6073fa3u); return;
}

void fn_06073fa3(X86 *RECOMP_CTX c) {
    c->eip = 0x6073fa3u; recomp_jump(c, 0x6073fa8u); return;  /* 06073fa3 JMP 0x6073fa8 */
}

void fn_06073fa5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 06073fa5 MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x6073fa5u; recomp_jump(c, 0x6073fa8u); return;
}

void fn_06073fa8(X86 *RECOMP_CTX c) {
    {   /* 06073fa8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073fa8u; recomp_jump(c, 0x6073fa9u); return;
}

void fn_06073fa9(X86 *RECOMP_CTX c) {
    {   /* 06073fa9 PUSH 0x60df918 */
        uint32_t v_ = 0x60df918u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073fa9u; recomp_jump(c, 0x6073faeu); return;
}

void fn_06073fae(X86 *RECOMP_CTX c) {
    {   /* 06073fae CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6073fb3u);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x6073faeu; recomp_jump(c, 0x6073fb3u); return;
}

void fn_06073fb3(X86 *RECOMP_CTX c) {
    {   /* 06073fb3 ADD ESP,0x8 */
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
    c->eip = 0x6073fb3u; recomp_jump(c, 0x6073fb6u); return;
}

void fn_06073fb6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 06073fb6 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x6073fb6u; recomp_jump(c, 0x6073fb9u); return;
}

void fn_06073fb9(X86 *RECOMP_CTX c) {
    {   /* 06073fb9 ADD ESI,0x4 */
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
    c->eip = 0x6073fb9u; recomp_jump(c, 0x6073fbcu); return;
}

void fn_06073fbc(X86 *RECOMP_CTX c) {
    {   /* 06073fbc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073fbcu; recomp_jump(c, 0x6073fbdu); return;
}

void fn_06073fbd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06073fbd MOV ECX,ESI */
    c->eip = 0x6073fbdu; recomp_jump(c, 0x6073fbfu); return;
}

void fn_06073fbf(X86 *RECOMP_CTX c) {
    {   /* 06073fbf CALL 0x608d010 */
        c->r[4] -= 4; wr32(c->r[4], 0x6073fc4u);
        recomp_call(c, 0x608d010u);
    }
    c->eip = 0x6073fbfu; recomp_jump(c, 0x6073fc4u); return;
}

void fn_06073fc4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 06073fc4 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x6073fc4u; recomp_jump(c, 0x6073fc7u); return;
}

void fn_06073fc7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 06073fc7 MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x6073fc7u; recomp_jump(c, 0x6073fcau); return;
}

void fn_06073fca(X86 *RECOMP_CTX c) {
    {   /* 06073fca CMP EAX,EDI */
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
    c->eip = 0x6073fcau; recomp_jump(c, 0x6073fccu); return;
}

void fn_06073fcc(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6073fccu; recomp_jump(c, 0x6073fddu); return; }  /* 06073fcc JE 0x6073fdd */
    c->eip = 0x6073fccu; recomp_jump(c, 0x6073fceu); return;
}

void fn_06073fce(X86 *RECOMP_CTX c) {
    {   /* 06073fce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073fceu; recomp_jump(c, 0x6073fcfu); return;
}

void fn_06073fcf(X86 *RECOMP_CTX c) {
    {   /* 06073fcf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073fcfu; recomp_jump(c, 0x6073fd0u); return;
}

void fn_06073fd0(X86 *RECOMP_CTX c) {
    {   /* 06073fd0 PUSH 0x60df8dc */
        uint32_t v_ = 0x60df8dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073fd0u; recomp_jump(c, 0x6073fd5u); return;
}

void fn_06073fd5(X86 *RECOMP_CTX c) {
    {   /* 06073fd5 CALL 0x609af90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6073fdau);
        recomp_call(c, 0x609af90u);
    }
    c->eip = 0x6073fd5u; recomp_jump(c, 0x6073fdau); return;
}

void fn_06073fda(X86 *RECOMP_CTX c) {
    {   /* 06073fda ADD ESP,0xc */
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
    c->eip = 0x6073fdau; recomp_jump(c, 0x6073fddu); return;
}

void fn_06073fdd(X86 *RECOMP_CTX c) {
    {   /* 06073fdd PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073fddu; recomp_jump(c, 0x6073fdfu); return;
}

void fn_06073fdf(X86 *RECOMP_CTX c) {
    {   /* 06073fdf CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6073fe4u);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x6073fdfu; recomp_jump(c, 0x6073fe4u); return;
}

void fn_06073fe4(X86 *RECOMP_CTX c) {
    {   /* 06073fe4 ADD ESP,0x4 */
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
    c->eip = 0x6073fe4u; recomp_jump(c, 0x6073fe7u); return;
}

void fn_06073fe7(X86 *RECOMP_CTX c) {
    {   /* 06073fe7 CMP EAX,EBX */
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
    c->eip = 0x6073fe7u; recomp_jump(c, 0x6073fe9u); return;
}

void fn_06073fe9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6073fe9u; recomp_jump(c, 0x6073ff7u); return; }  /* 06073fe9 JE 0x6073ff7 */
    c->eip = 0x6073fe9u; recomp_jump(c, 0x6073febu); return;
}

void fn_06073feb(X86 *RECOMP_CTX c) {
    {   /* 06073feb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073febu; recomp_jump(c, 0x6073fecu); return;
}

void fn_06073fec(X86 *RECOMP_CTX c) {
    {   /* 06073fec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073fecu; recomp_jump(c, 0x6073fedu); return;
}

void fn_06073fed(X86 *RECOMP_CTX c) {
    {   /* 06073fed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6073fedu; recomp_jump(c, 0x6073feeu); return;
}

void fn_06073fee(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06073fee MOV ECX,EAX */
    c->eip = 0x6073feeu; recomp_jump(c, 0x6073ff0u); return;
}

void fn_06073ff0(X86 *RECOMP_CTX c) {
    {   /* 06073ff0 CALL 0x608e870 */
        c->r[4] -= 4; wr32(c->r[4], 0x6073ff5u);
        recomp_call(c, 0x608e870u);
    }
    c->eip = 0x6073ff0u; recomp_jump(c, 0x6073ff5u); return;
}

void fn_06073ff5(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06073ff5 MOV EBX,EAX */
    c->eip = 0x6073ff5u; recomp_jump(c, 0x6073ff7u); return;
}

void fn_06073ff7(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 06073ff7 MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x6073ff7u; recomp_jump(c, 0x6073ffau); return;
}

void fn_06073ffa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 06073ffa MOV ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x6073ffau; recomp_jump(c, 0x6073ffdu); return;
}

void fn_06073ffd(X86 *RECOMP_CTX c) {
    {   /* 06073ffd ADD ESI,0x28 */
        uint32_t a_ = c->r[6], b_ = 0x28u;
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
    c->eip = 0x6073ffdu; recomp_jump(c, 0x6074000u); return;
}

void fn_06074000(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x18u), (uint32_t)(c->r[1]));  /* 06074000 MOV dword ptr [EBX + 0x18],ECX */
    c->eip = 0x6074000u; recomp_jump(c, 0x6074003u); return;
}

void fn_06074003(X86 *RECOMP_CTX c) {
    {   /* 06074003 CMP dword ptr [ESI],0x6 */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6074003u; recomp_jump(c, 0x6074006u); return;
}

void fn_06074006(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6074006u; recomp_jump(c, 0x607400du); return; }  /* 06074006 JNE 0x607400d */
    c->eip = 0x6074006u; recomp_jump(c, 0x6074008u); return;
}

void fn_06074008(X86 *RECOMP_CTX c) {
    {   /* 06074008 CMP dword ptr [ESI + 0x18],EBX */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    c->eip = 0x6074008u; recomp_jump(c, 0x607400bu); return;
}

void fn_0607400b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607400bu; recomp_jump(c, 0x6074021u); return; }  /* 0607400b JE 0x6074021 */
    c->eip = 0x607400bu; recomp_jump(c, 0x607400du); return;
}

void fn_0607400d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0607400d MOV ECX,ESI */
    c->eip = 0x607400du; recomp_jump(c, 0x607400fu); return;
}

void fn_0607400f(X86 *RECOMP_CTX c) {
    {   /* 0607400f CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6074014u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x607400fu; recomp_jump(c, 0x6074014u); return;
}

void fn_06074014(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x6u));  /* 06074014 MOV dword ptr [ESI],0x6 */
    c->eip = 0x6074014u; recomp_jump(c, 0x607401au); return;
}

void fn_0607401a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 0607401a MOV dword ptr [ESI + 0x18],EBX */
    c->eip = 0x607401au; recomp_jump(c, 0x607401du); return;
}

void fn_0607401d(X86 *RECOMP_CTX c) {
    {   /* 0607401d ADD dword ptr [EBX + 0x4],0x1 */
        uint32_t ad_ = (c->r[3] + 0x4u);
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
    c->eip = 0x607401du; recomp_jump(c, 0x6074021u); return;
}

void fn_06074021(X86 *RECOMP_CTX c) {
    {   /* 06074021 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6074021u; recomp_jump(c, 0x6074022u); return;
}

void fn_06074022(X86 *RECOMP_CTX c) {
    {   /* 06074022 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6074022u; recomp_jump(c, 0x6074023u); return;
}

void fn_06074023(X86 *RECOMP_CTX c) {
    {   /* 06074023 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6074023u; recomp_jump(c, 0x6074024u); return;
}

void fn_06074024(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06074024 MOV ESP,EBP */
    c->eip = 0x6074024u; recomp_jump(c, 0x6074026u); return;
}

void fn_06074026(X86 *RECOMP_CTX c) {
    {   /* 06074026 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6074026u; recomp_jump(c, 0x6074027u); return;
}

void fn_06074027(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 06074027 RET 0x8 */
}

void fn_06074030(X86 *RECOMP_CTX c) {
    {   /* 06074030 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6074030u; recomp_jump(c, 0x6074031u); return;
}

void fn_06074031(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06074031 MOV EBP,ESP */
    c->eip = 0x6074031u; recomp_jump(c, 0x6074033u); return;
}

void fn_06074033(X86 *RECOMP_CTX c) {
    {   /* 06074033 SUB ESP,0x4c */
        uint32_t a_ = c->r[4], b_ = 0x4cu;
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
    c->eip = 0x6074033u; recomp_jump(c, 0x6074036u); return;
}

void fn_06074036(X86 *RECOMP_CTX c) {
    {   /* 06074036 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6074036u; recomp_jump(c, 0x6074037u); return;
}

void fn_06074037(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 06074037 MOV EBX,ECX */
    c->eip = 0x6074037u; recomp_jump(c, 0x6074039u); return;
}

void fn_06074039(X86 *RECOMP_CTX c) {
    {   /* 06074039 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6074039u; recomp_jump(c, 0x607403au); return;
}

void fn_0607403a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 0607403a MOV dword ptr [EBP + -0x8],EBX */
    c->eip = 0x607403au; recomp_jump(c, 0x607403du); return;
}

void fn_0607403d(X86 *RECOMP_CTX c) {
    {   /* 0607403d CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x6074042u);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x607403du; recomp_jump(c, 0x6074042u); return;
}

void fn_06074042(X86 *RECOMP_CTX c) {
    {   /* 06074042 CMP byte ptr [0x60f8c87],0x0 */
        uint32_t ad_ = 0x60f8c87u;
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
    c->eip = 0x6074042u; recomp_jump(c, 0x6074049u); return;
}

void fn_06074049(X86 *RECOMP_CTX c) {
    c->r[6] = (uint32_t)((uint16_t)c->r[0]);  /* 06074049 MOVZX ESI,AX */
    c->eip = 0x6074049u; recomp_jump(c, 0x607404cu); return;
}

void fn_0607404c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607404cu; recomp_jump(c, 0x607405cu); return; }  /* 0607404c JE 0x607405c */
    c->eip = 0x607404cu; recomp_jump(c, 0x607404eu); return;
}

void fn_0607404e(X86 *RECOMP_CTX c) {
    {   /* 0607404e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607404eu; recomp_jump(c, 0x607404fu); return;
}

void fn_0607404f(X86 *RECOMP_CTX c) {
    {   /* 0607404f PUSH 0x60dfa30 */
        uint32_t v_ = 0x60dfa30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607404fu; recomp_jump(c, 0x6074054u); return;
}

void fn_06074054(X86 *RECOMP_CTX c) {
    {   /* 06074054 CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6074059u);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x6074054u; recomp_jump(c, 0x6074059u); return;
}

void fn_06074059(X86 *RECOMP_CTX c) {
    {   /* 06074059 ADD ESP,0x8 */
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
    c->eip = 0x6074059u; recomp_jump(c, 0x607405cu); return;
}

void fn_0607405c(X86 *RECOMP_CTX c) {
    {   /* 0607405c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607405cu; recomp_jump(c, 0x607405eu); return;
}

void fn_0607405e(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x607405eu; recomp_jump(c, 0x60741e2u); return; }  /* 0607405e JLE 0x60741e2 */
    c->eip = 0x607405eu; recomp_jump(c, 0x6074064u); return;
}

void fn_06074064(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 06074064 MOV dword ptr [EBP + -0x4],ESI */
    c->eip = 0x6074064u; recomp_jump(c, 0x6074067u); return;
}

void fn_06074067(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 06074067 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x6074067u; recomp_jump(c, 0x607406au); return;
}

void fn_0607406a(X86 *RECOMP_CTX c) {
    {   /* 0607406a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607406au; recomp_jump(c, 0x607406bu); return;
}

void fn_0607406b(X86 *RECOMP_CTX c) {
    c->eip = 0x607406bu; recomp_jump(c, 0x6074070u); return;  /* 0607406b JMP 0x6074070 */
}

void fn_0607406d(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 0607406d MOV EBX,dword ptr [EBP + -0x8] */
    c->eip = 0x607406du; recomp_jump(c, 0x6074070u); return;
}

void fn_06074070(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06074070 MOV ECX,EBX */
    c->eip = 0x6074070u; recomp_jump(c, 0x6074072u); return;
}

void fn_06074072(X86 *RECOMP_CTX c) {
    {   /* 06074072 CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x6074077u);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x6074072u; recomp_jump(c, 0x6074077u); return;
}

void fn_06074077(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06074077 MOV ECX,EBX */
    c->eip = 0x6074077u; recomp_jump(c, 0x6074079u); return;
}

void fn_06074079(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06074079 MOV EDI,EAX */
    c->eip = 0x6074079u; recomp_jump(c, 0x607407bu); return;
}

void fn_0607407b(X86 *RECOMP_CTX c) {
    {   /* 0607407b CALL 0x609d6a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6074080u);
        recomp_call(c, 0x609d6a0u);
    }
    c->eip = 0x607407bu; recomp_jump(c, 0x6074080u); return;
}

void fn_06074080(X86 *RECOMP_CTX c) {
    {   /* 06074080 CMP byte ptr [0x60f8c87],0x0 */
        uint32_t ad_ = 0x60f8c87u;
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
    c->eip = 0x6074080u; recomp_jump(c, 0x6074087u); return;
}

void fn_06074087(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06074087 MOV EBX,EAX */
    c->eip = 0x6074087u; recomp_jump(c, 0x6074089u); return;
}

void fn_06074089(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 06074089 MOV dword ptr [EBP + 0x8],EBX */
    c->eip = 0x6074089u; recomp_jump(c, 0x607408cu); return;
}

void fn_0607408c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607408cu; recomp_jump(c, 0x60740a0u); return; }  /* 0607408c JE 0x60740a0 */
    c->eip = 0x607408cu; recomp_jump(c, 0x607408eu); return;
}

void fn_0607408e(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint16_t)c->r[7]);  /* 0607408e MOVZX EAX,DI */
    c->eip = 0x607408eu; recomp_jump(c, 0x6074091u); return;
}

void fn_06074091(X86 *RECOMP_CTX c) {
    {   /* 06074091 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6074091u; recomp_jump(c, 0x6074092u); return;
}

void fn_06074092(X86 *RECOMP_CTX c) {
    {   /* 06074092 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6074092u; recomp_jump(c, 0x6074093u); return;
}

void fn_06074093(X86 *RECOMP_CTX c) {
    {   /* 06074093 PUSH 0x60dfa14 */
        uint32_t v_ = 0x60dfa14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6074093u; recomp_jump(c, 0x6074098u); return;
}

void fn_06074098(X86 *RECOMP_CTX c) {
    {   /* 06074098 CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x607409du);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x6074098u; recomp_jump(c, 0x607409du); return;
}

void fn_0607409d(X86 *RECOMP_CTX c) {
    {   /* 0607409d ADD ESP,0xc */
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
    c->eip = 0x607409du; recomp_jump(c, 0x60740a0u); return;
}

void fn_060740a0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060740a0 MOV EDX,dword ptr [ESI] */
    c->eip = 0x60740a0u; recomp_jump(c, 0x60740a2u); return;
}

void fn_060740a2(X86 *RECOMP_CTX c) {
    c->r[7] = (uint32_t)((uint16_t)c->r[7]);  /* 060740a2 MOVZX EDI,DI */
    c->eip = 0x60740a2u; recomp_jump(c, 0x60740a5u); return;
}

void fn_060740a5(X86 *RECOMP_CTX c) {
    {   /* 060740a5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60740a5u; recomp_jump(c, 0x60740a6u); return;
}

void fn_060740a6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060740a6 MOV ECX,ESI */
    c->eip = 0x60740a6u; recomp_jump(c, 0x60740a8u); return;
}

void fn_060740a8(X86 *RECOMP_CTX c) {
    {   /* 060740a8 CALL dword ptr [EDX + 0x58] */
        uint32_t t_ = rd32((c->r[2] + 0x58u));
        c->r[4] -= 4; wr32(c->r[4], 0x60740abu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60740a8u; recomp_jump(c, 0x60740abu); return;
}

void fn_060740ab(X86 *RECOMP_CTX c) {
    {   /* 060740ab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60740abu; recomp_jump(c, 0x60740adu); return;
}

void fn_060740ad(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60740adu; recomp_jump(c, 0x60740e6u); return; }  /* 060740ad JE 0x60740e6 */
    c->eip = 0x60740adu; recomp_jump(c, 0x60740afu); return;
}

void fn_060740af(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 060740af MOV ECX,dword ptr [ESI] */
    c->eip = 0x60740afu; recomp_jump(c, 0x60740b1u); return;
}

void fn_060740b1(X86 *RECOMP_CTX c) {
    {   /* 060740b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60740b1u; recomp_jump(c, 0x60740b2u); return;
}

void fn_060740b2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 060740b2 MOV dword ptr [EBP + -0xc],ECX */
    c->eip = 0x60740b2u; recomp_jump(c, 0x60740b5u); return;
}

void fn_060740b5(X86 *RECOMP_CTX c) {
    {   /* 060740b5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60740b5u; recomp_jump(c, 0x60740b6u); return;
}

void fn_060740b6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060740b6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60740b6u; recomp_jump(c, 0x60740b9u); return;
}

void fn_060740b9(X86 *RECOMP_CTX c) {
    {   /* 060740b9 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60740beu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60740b9u; recomp_jump(c, 0x60740beu); return;
}

void fn_060740be(X86 *RECOMP_CTX c) {
    {   /* 060740be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60740beu; recomp_jump(c, 0x60740bfu); return;
}

void fn_060740bf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 060740bf MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x60740bfu; recomp_jump(c, 0x60740c2u); return;
}

void fn_060740c2(X86 *RECOMP_CTX c) {
    {   /* 060740c2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60740c2u; recomp_jump(c, 0x60740c3u); return;
}

void fn_060740c3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060740c3 MOV ECX,ESI */
    c->eip = 0x60740c3u; recomp_jump(c, 0x60740c5u); return;
}

void fn_060740c5(X86 *RECOMP_CTX c) {
    {   /* 060740c5 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x60740cbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60740c5u; recomp_jump(c, 0x60740cbu); return;
}

void fn_060740cb(X86 *RECOMP_CTX c) {
    {   /* 060740cb CMP byte ptr [EBP + -0x1c],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    c->eip = 0x60740cbu; recomp_jump(c, 0x60740cfu); return;
}

void fn_060740cf(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60740cfu; recomp_jump(c, 0x60741cbu); return; }  /* 060740cf JNE 0x60741cb */
    c->eip = 0x60740cfu; recomp_jump(c, 0x60740d5u); return;
}

void fn_060740d5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 060740d5 MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x60740d5u; recomp_jump(c, 0x60740d8u); return;
}

void fn_060740d8(X86 *RECOMP_CTX c) {
    {   /* 060740d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60740d8u; recomp_jump(c, 0x60740d9u); return;
}

void fn_060740d9(X86 *RECOMP_CTX c) {
    {   /* 060740d9 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60740deu);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60740d9u; recomp_jump(c, 0x60740deu); return;
}

void fn_060740de(X86 *RECOMP_CTX c) {
    {   /* 060740de ADD ESP,0x4 */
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
    c->eip = 0x60740deu; recomp_jump(c, 0x60740e1u); return;
}

void fn_060740e1(X86 *RECOMP_CTX c) {
    c->eip = 0x60740e1u; recomp_jump(c, 0x60741cbu); return;  /* 060740e1 JMP 0x60741cb */
}

void fn_060740e6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060740e6 MOV EDX,dword ptr [ESI] */
    c->eip = 0x60740e6u; recomp_jump(c, 0x60740e8u); return;
}

void fn_060740e8(X86 *RECOMP_CTX c) {
    {   /* 060740e8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60740e8u; recomp_jump(c, 0x60740e9u); return;
}

void fn_060740e9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060740e9 MOV ECX,ESI */
    c->eip = 0x60740e9u; recomp_jump(c, 0x60740ebu); return;
}

void fn_060740eb(X86 *RECOMP_CTX c) {
    {   /* 060740eb CALL dword ptr [EDX + 0x40] */
        uint32_t t_ = rd32((c->r[2] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x60740eeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60740ebu; recomp_jump(c, 0x60740eeu); return;
}

void fn_060740ee(X86 *RECOMP_CTX c) {
    {   /* 060740ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60740eeu; recomp_jump(c, 0x60740f0u); return;
}

void fn_060740f0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60740f0u; recomp_jump(c, 0x6074129u); return; }  /* 060740f0 JE 0x6074129 */
    c->eip = 0x60740f0u; recomp_jump(c, 0x60740f2u); return;
}

void fn_060740f2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 060740f2 MOV ECX,dword ptr [ESI] */
    c->eip = 0x60740f2u; recomp_jump(c, 0x60740f4u); return;
}

void fn_060740f4(X86 *RECOMP_CTX c) {
    {   /* 060740f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60740f4u; recomp_jump(c, 0x60740f5u); return;
}

void fn_060740f5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 060740f5 MOV dword ptr [EBP + -0xc],ECX */
    c->eip = 0x60740f5u; recomp_jump(c, 0x60740f8u); return;
}

void fn_060740f8(X86 *RECOMP_CTX c) {
    {   /* 060740f8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60740f8u; recomp_jump(c, 0x60740f9u); return;
}

void fn_060740f9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 060740f9 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60740f9u; recomp_jump(c, 0x60740fcu); return;
}

void fn_060740fc(X86 *RECOMP_CTX c) {
    {   /* 060740fc CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6074101u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60740fcu; recomp_jump(c, 0x6074101u); return;
}

void fn_06074101(X86 *RECOMP_CTX c) {
    {   /* 06074101 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6074101u; recomp_jump(c, 0x6074102u); return;
}

void fn_06074102(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 06074102 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6074102u; recomp_jump(c, 0x6074105u); return;
}

void fn_06074105(X86 *RECOMP_CTX c) {
    {   /* 06074105 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6074105u; recomp_jump(c, 0x6074106u); return;
}

void fn_06074106(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06074106 MOV ECX,ESI */
    c->eip = 0x6074106u; recomp_jump(c, 0x6074108u); return;
}

void fn_06074108(X86 *RECOMP_CTX c) {
    {   /* 06074108 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x607410eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6074108u; recomp_jump(c, 0x607410eu); return;
}

void fn_0607410e(X86 *RECOMP_CTX c) {
    {   /* 0607410e CMP byte ptr [EBP + -0x2c],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    c->eip = 0x607410eu; recomp_jump(c, 0x6074112u); return;
}

void fn_06074112(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6074112u; recomp_jump(c, 0x60741cbu); return; }  /* 06074112 JNE 0x60741cb */
    c->eip = 0x6074112u; recomp_jump(c, 0x6074118u); return;
}

void fn_06074118(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 06074118 MOV EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x6074118u; recomp_jump(c, 0x607411bu); return;
}

void fn_0607411b(X86 *RECOMP_CTX c) {
    {   /* 0607411b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607411bu; recomp_jump(c, 0x607411cu); return;
}

void fn_0607411c(X86 *RECOMP_CTX c) {
    {   /* 0607411c CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6074121u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x607411cu; recomp_jump(c, 0x6074121u); return;
}

void fn_06074121(X86 *RECOMP_CTX c) {
    {   /* 06074121 ADD ESP,0x4 */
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
    c->eip = 0x6074121u; recomp_jump(c, 0x6074124u); return;
}

void fn_06074124(X86 *RECOMP_CTX c) {
    c->eip = 0x6074124u; recomp_jump(c, 0x60741cbu); return;  /* 06074124 JMP 0x60741cb */
}

void fn_06074129(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06074129 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6074129u; recomp_jump(c, 0x607412bu); return;
}

void fn_0607412b(X86 *RECOMP_CTX c) {
    {   /* 0607412b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607412bu; recomp_jump(c, 0x607412cu); return;
}

void fn_0607412c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0607412c MOV ECX,ESI */
    c->eip = 0x607412cu; recomp_jump(c, 0x607412eu); return;
}

void fn_0607412e(X86 *RECOMP_CTX c) {
    {   /* 0607412e CALL dword ptr [EDX + 0x78] */
        uint32_t t_ = rd32((c->r[2] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], 0x6074131u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x607412eu; recomp_jump(c, 0x6074131u); return;
}

void fn_06074131(X86 *RECOMP_CTX c) {
    {   /* 06074131 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6074131u; recomp_jump(c, 0x6074133u); return;
}

void fn_06074133(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6074133u; recomp_jump(c, 0x6074165u); return; }  /* 06074133 JE 0x6074165 */
    c->eip = 0x6074133u; recomp_jump(c, 0x6074135u); return;
}

void fn_06074135(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 06074135 MOV ECX,dword ptr [ESI] */
    c->eip = 0x6074135u; recomp_jump(c, 0x6074137u); return;
}

void fn_06074137(X86 *RECOMP_CTX c) {
    {   /* 06074137 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6074137u; recomp_jump(c, 0x6074138u); return;
}

void fn_06074138(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 06074138 MOV dword ptr [EBP + -0xc],ECX */
    c->eip = 0x6074138u; recomp_jump(c, 0x607413bu); return;
}

void fn_0607413b(X86 *RECOMP_CTX c) {
    {   /* 0607413b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607413bu; recomp_jump(c, 0x607413cu); return;
}

void fn_0607413c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0607413c LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x607413cu; recomp_jump(c, 0x607413fu); return;
}

void fn_0607413f(X86 *RECOMP_CTX c) {
    {   /* 0607413f CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6074144u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x607413fu; recomp_jump(c, 0x6074144u); return;
}

void fn_06074144(X86 *RECOMP_CTX c) {
    {   /* 06074144 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6074144u; recomp_jump(c, 0x6074145u); return;
}

void fn_06074145(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 06074145 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6074145u; recomp_jump(c, 0x6074148u); return;
}

void fn_06074148(X86 *RECOMP_CTX c) {
    {   /* 06074148 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6074148u; recomp_jump(c, 0x6074149u); return;
}

void fn_06074149(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06074149 MOV ECX,ESI */
    c->eip = 0x6074149u; recomp_jump(c, 0x607414bu); return;
}

void fn_0607414b(X86 *RECOMP_CTX c) {
    {   /* 0607414b CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x6074151u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x607414bu; recomp_jump(c, 0x6074151u); return;
}

void fn_06074151(X86 *RECOMP_CTX c) {
    {   /* 06074151 CMP byte ptr [EBP + -0x3c],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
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
    c->eip = 0x6074151u; recomp_jump(c, 0x6074155u); return;
}

void fn_06074155(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6074155u; recomp_jump(c, 0x60741cbu); return; }  /* 06074155 JNE 0x60741cb */
    c->eip = 0x6074155u; recomp_jump(c, 0x6074157u); return;
}

void fn_06074157(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 06074157 MOV EAX,dword ptr [EBP + -0x30] */
    c->eip = 0x6074157u; recomp_jump(c, 0x607415au); return;
}

void fn_0607415a(X86 *RECOMP_CTX c) {
    {   /* 0607415a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607415au; recomp_jump(c, 0x607415bu); return;
}

void fn_0607415b(X86 *RECOMP_CTX c) {
    {   /* 0607415b CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6074160u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x607415bu; recomp_jump(c, 0x6074160u); return;
}

void fn_06074160(X86 *RECOMP_CTX c) {
    {   /* 06074160 ADD ESP,0x4 */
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
    c->eip = 0x6074160u; recomp_jump(c, 0x6074163u); return;
}

void fn_06074163(X86 *RECOMP_CTX c) {
    c->eip = 0x6074163u; recomp_jump(c, 0x60741cbu); return;  /* 06074163 JMP 0x60741cb */
}

void fn_06074165(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06074165 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6074165u; recomp_jump(c, 0x6074167u); return;
}

void fn_06074167(X86 *RECOMP_CTX c) {
    {   /* 06074167 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6074167u; recomp_jump(c, 0x6074168u); return;
}

void fn_06074168(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06074168 MOV ECX,ESI */
    c->eip = 0x6074168u; recomp_jump(c, 0x607416au); return;
}

void fn_0607416a(X86 *RECOMP_CTX c) {
    {   /* 0607416a CALL dword ptr [EDX + 0x70] */
        uint32_t t_ = rd32((c->r[2] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], 0x607416du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x607416au; recomp_jump(c, 0x607416du); return;
}

void fn_0607416d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0607416d MOV EBX,EAX */
    c->eip = 0x607416du; recomp_jump(c, 0x607416fu); return;
}

void fn_0607416f(X86 *RECOMP_CTX c) {
    {   /* 0607416f TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607416fu; recomp_jump(c, 0x6074171u); return;
}

void fn_06074171(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6074171u; recomp_jump(c, 0x60741bau); return; }  /* 06074171 JE 0x60741ba */
    c->eip = 0x6074171u; recomp_jump(c, 0x6074173u); return;
}

void fn_06074173(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 06074173 MOV EAX,dword ptr [EBX] */
    c->eip = 0x6074173u; recomp_jump(c, 0x6074175u); return;
}

void fn_06074175(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06074175 MOV ECX,EBX */
    c->eip = 0x6074175u; recomp_jump(c, 0x6074177u); return;
}

void fn_06074177(X86 *RECOMP_CTX c) {
    {   /* 06074177 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x607417au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6074177u; recomp_jump(c, 0x607417au); return;
}

void fn_0607417a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0607417a MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x607417au; recomp_jump(c, 0x607417du); return;
}

void fn_0607417d(X86 *RECOMP_CTX c) {
    {   /* 0607417d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607417du; recomp_jump(c, 0x607417eu); return;
}

void fn_0607417e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x14u);  /* 0607417e LEA ECX,dword ptr [EAX + 0x14] */
    c->eip = 0x607417eu; recomp_jump(c, 0x6074181u); return;
}

void fn_06074181(X86 *RECOMP_CTX c) {
    {   /* 06074181 CALL dword ptr [0x60d712c] */
        uint32_t t_ = rd32(0x60d712cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6074187u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6074181u; recomp_jump(c, 0x6074187u); return;
}

void fn_06074187(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 06074187 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x6074187u; recomp_jump(c, 0x607418au); return;
}

void fn_0607418a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0607418a MOV EAX,dword ptr [ESI] */
    c->eip = 0x607418au; recomp_jump(c, 0x607418cu); return;
}

void fn_0607418c(X86 *RECOMP_CTX c) {
    {   /* 0607418c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607418cu; recomp_jump(c, 0x607418du); return;
}

void fn_0607418d(X86 *RECOMP_CTX c) {
    {   /* 0607418d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607418du; recomp_jump(c, 0x607418eu); return;
}

void fn_0607418e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0607418e LEA ECX,dword ptr [EBP + -0x4c] */
    c->eip = 0x607418eu; recomp_jump(c, 0x6074191u); return;
}

void fn_06074191(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 06074191 MOV dword ptr [EBP + -0xc],EAX */
    c->eip = 0x6074191u; recomp_jump(c, 0x6074194u); return;
}

void fn_06074194(X86 *RECOMP_CTX c) {
    {   /* 06074194 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6074199u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x6074194u; recomp_jump(c, 0x6074199u); return;
}

void fn_06074199(X86 *RECOMP_CTX c) {
    {   /* 06074199 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6074199u; recomp_jump(c, 0x607419au); return;
}

void fn_0607419a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0607419a MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x607419au; recomp_jump(c, 0x607419du); return;
}

void fn_0607419d(X86 *RECOMP_CTX c) {
    {   /* 0607419d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607419du; recomp_jump(c, 0x607419eu); return;
}

void fn_0607419e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0607419e MOV ECX,ESI */
    c->eip = 0x607419eu; recomp_jump(c, 0x60741a0u); return;
}

void fn_060741a0(X86 *RECOMP_CTX c) {
    {   /* 060741a0 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x60741a6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60741a0u; recomp_jump(c, 0x60741a6u); return;
}

void fn_060741a6(X86 *RECOMP_CTX c) {
    {   /* 060741a6 CMP byte ptr [EBP + -0x4c],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffb4u);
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
    c->eip = 0x60741a6u; recomp_jump(c, 0x60741aau); return;
}

void fn_060741aa(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60741aau; recomp_jump(c, 0x60741cbu); return; }  /* 060741aa JNE 0x60741cb */
    c->eip = 0x60741aau; recomp_jump(c, 0x60741acu); return;
}

void fn_060741ac(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 060741ac MOV EAX,dword ptr [EBP + -0x40] */
    c->eip = 0x60741acu; recomp_jump(c, 0x60741afu); return;
}

void fn_060741af(X86 *RECOMP_CTX c) {
    {   /* 060741af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60741afu; recomp_jump(c, 0x60741b0u); return;
}

void fn_060741b0(X86 *RECOMP_CTX c) {
    {   /* 060741b0 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60741b5u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60741b0u; recomp_jump(c, 0x60741b5u); return;
}

void fn_060741b5(X86 *RECOMP_CTX c) {
    {   /* 060741b5 ADD ESP,0x4 */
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
    c->eip = 0x60741b5u; recomp_jump(c, 0x60741b8u); return;
}

void fn_060741b8(X86 *RECOMP_CTX c) {
    c->eip = 0x60741b8u; recomp_jump(c, 0x60741cbu); return;  /* 060741b8 JMP 0x60741cb */
}

void fn_060741ba(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060741ba MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60741bau; recomp_jump(c, 0x60741bdu); return;
}

void fn_060741bd(X86 *RECOMP_CTX c) {
    {   /* 060741bd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60741bdu; recomp_jump(c, 0x60741beu); return;
}

void fn_060741be(X86 *RECOMP_CTX c) {
    {   /* 060741be PUSH 0x60df9dc */
        uint32_t v_ = 0x60df9dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60741beu; recomp_jump(c, 0x60741c3u); return;
}

void fn_060741c3(X86 *RECOMP_CTX c) {
    {   /* 060741c3 CALL 0x609af90 */
        c->r[4] -= 4; wr32(c->r[4], 0x60741c8u);
        recomp_call(c, 0x609af90u);
    }
    c->eip = 0x60741c3u; recomp_jump(c, 0x60741c8u); return;
}

void fn_060741c8(X86 *RECOMP_CTX c) {
    {   /* 060741c8 ADD ESP,0x8 */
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
    c->eip = 0x60741c8u; recomp_jump(c, 0x60741cbu); return;
}

void fn_060741cb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 060741cb MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x60741cbu; recomp_jump(c, 0x60741ceu); return;
}

void fn_060741ce(X86 *RECOMP_CTX c) {
    {   /* 060741ce PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60741ceu; recomp_jump(c, 0x60741cfu); return;
}

void fn_060741cf(X86 *RECOMP_CTX c) {
    {   /* 060741cf CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60741d4u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60741cfu; recomp_jump(c, 0x60741d4u); return;
}

void fn_060741d4(X86 *RECOMP_CTX c) {
    {   /* 060741d4 ADD ESP,0x4 */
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
    c->eip = 0x60741d4u; recomp_jump(c, 0x60741d7u); return;
}

void fn_060741d7(X86 *RECOMP_CTX c) {
    {   /* 060741d7 SUB dword ptr [EBP + -0x4],0x1 */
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
    c->eip = 0x60741d7u; recomp_jump(c, 0x60741dbu); return;
}

void fn_060741db(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60741dbu; recomp_jump(c, 0x607406du); return; }  /* 060741db JNE 0x607406d */
    c->eip = 0x60741dbu; recomp_jump(c, 0x60741e1u); return;
}

void fn_060741e1(X86 *RECOMP_CTX c) {
    {   /* 060741e1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60741e1u; recomp_jump(c, 0x60741e2u); return;
}

void fn_060741e2(X86 *RECOMP_CTX c) {
    {   /* 060741e2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60741e2u; recomp_jump(c, 0x60741e3u); return;
}

void fn_060741e3(X86 *RECOMP_CTX c) {
    {   /* 060741e3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60741e3u; recomp_jump(c, 0x60741e4u); return;
}

void fn_060741e4(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060741e4 MOV ESP,EBP */
    c->eip = 0x60741e4u; recomp_jump(c, 0x60741e6u); return;
}

void fn_060741e6(X86 *RECOMP_CTX c) {
    {   /* 060741e6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60741e6u; recomp_jump(c, 0x60741e7u); return;
}

void fn_060741e7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060741e7 RET 0x4 */
}

void fn_06074380(X86 *RECOMP_CTX c) {
    {   /* 06074380 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6074380u; recomp_jump(c, 0x6074381u); return;
}

void fn_06074381(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06074381 MOV EBP,ESP */
    c->eip = 0x6074381u; recomp_jump(c, 0x6074383u); return;
}

void fn_06074383(X86 *RECOMP_CTX c) {
    {   /* 06074383 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6074383u; recomp_jump(c, 0x6074384u); return;
}

void fn_06074384(X86 *RECOMP_CTX c) {
    {   /* 06074384 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6074384u; recomp_jump(c, 0x6074385u); return;
}

void fn_06074385(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06074385 MOV EDI,ECX */
    c->eip = 0x6074385u; recomp_jump(c, 0x6074387u); return;
}

void fn_06074387(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 06074387 MOV ESI,dword ptr [EDI + 0x4] */
    c->eip = 0x6074387u; recomp_jump(c, 0x607438au); return;
}

void fn_0607438a(X86 *RECOMP_CTX c) {
    {   /* 0607438a ADD ESI,0x1 */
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
    c->eip = 0x607438au; recomp_jump(c, 0x607438du); return;
}

void fn_0607438d(X86 *RECOMP_CTX c) {
    {   /* 0607438d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607438du; recomp_jump(c, 0x607438eu); return;
}

void fn_0607438e(X86 *RECOMP_CTX c) {
    {   /* 0607438e CALL 0x6071d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6074393u);
        recomp_call(c, 0x6071d90u);
    }
    c->eip = 0x607438eu; recomp_jump(c, 0x6074393u); return;
}

void fn_06074393(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 06074393 MOV EAX,dword ptr [EDI] */
    c->eip = 0x6074393u; recomp_jump(c, 0x6074395u); return;
}

void fn_06074395(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 06074395 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x6074395u; recomp_jump(c, 0x6074398u); return;
}

void fn_06074398(X86 *RECOMP_CTX c) {
    c->r[6] = shl32_f(c, c->r[6], 0x4u);  /* 06074398 SHL ESI,0x4 */
    c->eip = 0x6074398u; recomp_jump(c, 0x607439bu); return;
}

void fn_0607439b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + c->r[0] + 0xfffffff0u);  /* 0607439b LEA ECX,dword ptr [ESI + EAX*0x1 + -0x10] */
    c->eip = 0x607439bu; recomp_jump(c, 0x607439fu); return;
}

void fn_0607439f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[2]);  /* 0607439f MOV EAX,dword ptr [EDX] */
    c->eip = 0x607439fu; recomp_jump(c, 0x60743a1u); return;
}

void fn_060743a1(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 060743a1 MOV dword ptr [ECX],EAX */
    c->eip = 0x60743a1u; recomp_jump(c, 0x60743a3u); return;
}

void fn_060743a3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 060743a3 MOV EAX,dword ptr [EDX + 0x4] */
    c->eip = 0x60743a3u; recomp_jump(c, 0x60743a6u); return;
}

void fn_060743a6(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 060743a6 MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x60743a6u; recomp_jump(c, 0x60743a9u); return;
}

void fn_060743a9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x8u));  /* 060743a9 MOV EAX,dword ptr [EDX + 0x8] */
    c->eip = 0x60743a9u; recomp_jump(c, 0x60743acu); return;
}

void fn_060743ac(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 060743ac MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x60743acu; recomp_jump(c, 0x60743afu); return;
}

void fn_060743af(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[2] + 0xcu));  /* 060743af MOV EDX,dword ptr [EDX + 0xc] */
    c->eip = 0x60743afu; recomp_jump(c, 0x60743b2u); return;
}

void fn_060743b2(X86 *RECOMP_CTX c) {
    {   /* 060743b2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60743b2u; recomp_jump(c, 0x60743b3u); return;
}

void fn_060743b3(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 060743b3 MOV dword ptr [ECX + 0xc],EDX */
    c->eip = 0x60743b3u; recomp_jump(c, 0x60743b6u); return;
}

void fn_060743b6(X86 *RECOMP_CTX c) {
    {   /* 060743b6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60743b6u; recomp_jump(c, 0x60743b7u); return;
}

void fn_060743b7(X86 *RECOMP_CTX c) {
    {   /* 060743b7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60743b7u; recomp_jump(c, 0x60743b8u); return;
}

void fn_060743b8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060743b8 RET 0x4 */
}

void fn_060743c0(X86 *RECOMP_CTX c) {
    {   /* 060743c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60743c0u; recomp_jump(c, 0x60743c1u); return;
}

void fn_060743c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060743c1 MOV EBP,ESP */
    c->eip = 0x60743c1u; recomp_jump(c, 0x60743c3u); return;
}

void fn_060743c3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 060743c3 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60743c3u; recomp_jump(c, 0x60743c6u); return;
}

void fn_060743c6(X86 *RECOMP_CTX c) {
    {   /* 060743c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60743c6u; recomp_jump(c, 0x60743c7u); return;
}

void fn_060743c7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060743c7 MOV ESI,ECX */
    c->eip = 0x60743c7u; recomp_jump(c, 0x60743c9u); return;
}

void fn_060743c9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 060743c9 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x60743c9u; recomp_jump(c, 0x60743ccu); return;
}

void fn_060743cc(X86 *RECOMP_CTX c) {
    {   /* 060743cc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60743ccu; recomp_jump(c, 0x60743cdu); return;
}

void fn_060743cd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060743cd MOV ECX,ESI */
    c->eip = 0x60743cdu; recomp_jump(c, 0x60743cfu); return;
}

void fn_060743cf(X86 *RECOMP_CTX c) {
    {   /* 060743cf CALL 0x6071d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x60743d4u);
        recomp_call(c, 0x6071d90u);
    }
    c->eip = 0x60743cfu; recomp_jump(c, 0x60743d4u); return;
}

void fn_060743d4(X86 *RECOMP_CTX c) {
    {   /* 060743d4 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60743d4u; recomp_jump(c, 0x60743d6u); return;
}

void fn_060743d6(X86 *RECOMP_CTX c) {
    {   /* 060743d6 CMP dword ptr [ESI + 0x4],ECX */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    c->eip = 0x60743d6u; recomp_jump(c, 0x60743d9u); return;
}

void fn_060743d9(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60743d9u; recomp_jump(c, 0x607440eu); return; }  /* 060743d9 JLE 0x607440e */
    c->eip = 0x60743d9u; recomp_jump(c, 0x60743dbu); return;
}

void fn_060743db(X86 *RECOMP_CTX c) {
    {   /* 060743db PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60743dbu; recomp_jump(c, 0x60743dcu); return;
}

void fn_060743dc(X86 *RECOMP_CTX c) {
    {   /* 060743dc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60743dcu; recomp_jump(c, 0x60743deu); return;
}

void fn_060743de(X86 *RECOMP_CTX c) {
    {   /* 060743de PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60743deu; recomp_jump(c, 0x60743dfu); return;
}

void fn_060743df(X86 *RECOMP_CTX c) {
    ;  /* 060743df NOP */
    c->eip = 0x60743dfu; recomp_jump(c, 0x60743e0u); return;
}

void fn_060743e0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 060743e0 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x60743e0u; recomp_jump(c, 0x60743e3u); return;
}

void fn_060743e3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[2]);  /* 060743e3 MOV EDX,dword ptr [EDX] */
    c->eip = 0x60743e3u; recomp_jump(c, 0x60743e5u); return;
}

void fn_060743e5(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 060743e5 MOV EDI,dword ptr [ESI] */
    c->eip = 0x60743e5u; recomp_jump(c, 0x60743e7u); return;
}

void fn_060743e7(X86 *RECOMP_CTX c) {
    {   /* 060743e7 ADD EDX,EAX */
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
    c->eip = 0x60743e7u; recomp_jump(c, 0x60743e9u); return;
}

void fn_060743e9(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(c->r[2]);  /* 060743e9 MOV EBX,dword ptr [EDX] */
    c->eip = 0x60743e9u; recomp_jump(c, 0x60743ebu); return;
}

void fn_060743eb(X86 *RECOMP_CTX c) {
    {   /* 060743eb ADD EDI,EAX */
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
    c->eip = 0x60743ebu; recomp_jump(c, 0x60743edu); return;
}

void fn_060743ed(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 060743ed MOV dword ptr [EDI],EBX */
    c->eip = 0x60743edu; recomp_jump(c, 0x60743efu); return;
}

void fn_060743ef(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[2] + 0x4u));  /* 060743ef MOV EBX,dword ptr [EDX + 0x4] */
    c->eip = 0x60743efu; recomp_jump(c, 0x60743f2u); return;
}

void fn_060743f2(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 060743f2 MOV dword ptr [EDI + 0x4],EBX */
    c->eip = 0x60743f2u; recomp_jump(c, 0x60743f5u); return;
}

void fn_060743f5(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[2] + 0x8u));  /* 060743f5 MOV EBX,dword ptr [EDX + 0x8] */
    c->eip = 0x60743f5u; recomp_jump(c, 0x60743f8u); return;
}

void fn_060743f8(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 060743f8 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x60743f8u; recomp_jump(c, 0x60743fbu); return;
}

void fn_060743fb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[2] + 0xcu));  /* 060743fb MOV EDX,dword ptr [EDX + 0xc] */
    c->eip = 0x60743fbu; recomp_jump(c, 0x60743feu); return;
}

void fn_060743fe(X86 *RECOMP_CTX c) {
    {   /* 060743fe ADD ECX,0x1 */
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
    c->eip = 0x60743feu; recomp_jump(c, 0x6074401u); return;
}

void fn_06074401(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[2]));  /* 06074401 MOV dword ptr [EDI + 0xc],EDX */
    c->eip = 0x6074401u; recomp_jump(c, 0x6074404u); return;
}

void fn_06074404(X86 *RECOMP_CTX c) {
    {   /* 06074404 ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    c->eip = 0x6074404u; recomp_jump(c, 0x6074407u); return;
}

void fn_06074407(X86 *RECOMP_CTX c) {
    {   /* 06074407 CMP ECX,dword ptr [ESI + 0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6074407u; recomp_jump(c, 0x607440au); return;
}

void fn_0607440a(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x607440au; recomp_jump(c, 0x60743e0u); return; }  /* 0607440a JL 0x60743e0 */
    c->eip = 0x607440au; recomp_jump(c, 0x607440cu); return;
}

void fn_0607440c(X86 *RECOMP_CTX c) {
    {   /* 0607440c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x607440cu; recomp_jump(c, 0x607440du); return;
}

void fn_0607440d(X86 *RECOMP_CTX c) {
    {   /* 0607440d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x607440du; recomp_jump(c, 0x607440eu); return;
}

void fn_0607440e(X86 *RECOMP_CTX c) {
    {   /* 0607440e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x607440eu; recomp_jump(c, 0x607440fu); return;
}

void fn_0607440f(X86 *RECOMP_CTX c) {
    {   /* 0607440f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x607440fu; recomp_jump(c, 0x6074410u); return;
}

void fn_06074410(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06074410 RET 0x4 */
}

void fn_060748b0(X86 *RECOMP_CTX c) {
    {   /* 060748b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60748b0u; recomp_jump(c, 0x60748b1u); return;
}

void fn_060748b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060748b1 MOV EBP,ESP */
    c->eip = 0x60748b1u; recomp_jump(c, 0x60748b3u); return;
}

void fn_060748b3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 060748b3 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60748b3u; recomp_jump(c, 0x60748b6u); return;
}

void fn_060748b6(X86 *RECOMP_CTX c) {
    {   /* 060748b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60748b6u; recomp_jump(c, 0x60748b7u); return;
}

void fn_060748b7(X86 *RECOMP_CTX c) {
    {   /* 060748b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60748b7u; recomp_jump(c, 0x60748b8u); return;
}

void fn_060748b8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060748b8 MOV EDI,ECX */
    c->eip = 0x60748b8u; recomp_jump(c, 0x60748bau); return;
}

void fn_060748ba(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 060748ba MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x60748bau; recomp_jump(c, 0x60748bdu); return;
}

void fn_060748bd(X86 *RECOMP_CTX c) {
    {   /* 060748bd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60748bdu; recomp_jump(c, 0x60748beu); return;
}

void fn_060748be(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060748be MOV ECX,EDI */
    c->eip = 0x60748beu; recomp_jump(c, 0x60748c0u); return;
}

void fn_060748c0(X86 *RECOMP_CTX c) {
    {   /* 060748c0 CALL 0x600b980 */
        c->r[4] -= 4; wr32(c->r[4], 0x60748c5u);
        recomp_call(c, 0x600b980u);
    }
    c->eip = 0x60748c0u; recomp_jump(c, 0x60748c5u); return;
}

void fn_060748c5(X86 *RECOMP_CTX c) {
    {   /* 060748c5 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60748c5u; recomp_jump(c, 0x60748c7u); return;
}

void fn_060748c7(X86 *RECOMP_CTX c) {
    {   /* 060748c7 CMP dword ptr [EDI + 0x4],EBX */
        uint32_t ad_ = (c->r[7] + 0x4u);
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
    c->eip = 0x60748c7u; recomp_jump(c, 0x60748cau); return;
}

void fn_060748ca(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60748cau; recomp_jump(c, 0x60748edu); return; }  /* 060748ca JLE 0x60748ed */
    c->eip = 0x60748cau; recomp_jump(c, 0x60748ccu); return;
}

void fn_060748cc(X86 *RECOMP_CTX c) {
    {   /* 060748cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60748ccu; recomp_jump(c, 0x60748cdu); return;
}

void fn_060748cd(X86 *RECOMP_CTX c) {
    {   /* 060748cd XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60748cdu; recomp_jump(c, 0x60748cfu); return;
}

void fn_060748cf(X86 *RECOMP_CTX c) {
    ;  /* 060748cf NOP */
    c->eip = 0x60748cfu; recomp_jump(c, 0x60748d0u); return;
}

void fn_060748d0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 060748d0 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x60748d0u; recomp_jump(c, 0x60748d3u); return;
}

void fn_060748d3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[2]);  /* 060748d3 MOV EAX,dword ptr [EDX] */
    c->eip = 0x60748d3u; recomp_jump(c, 0x60748d5u); return;
}

void fn_060748d5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[7]);  /* 060748d5 MOV ECX,dword ptr [EDI] */
    c->eip = 0x60748d5u; recomp_jump(c, 0x60748d7u); return;
}

void fn_060748d7(X86 *RECOMP_CTX c) {
    {   /* 060748d7 ADD EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    c->eip = 0x60748d7u; recomp_jump(c, 0x60748d9u); return;
}

void fn_060748d9(X86 *RECOMP_CTX c) {
    {   /* 060748d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60748d9u; recomp_jump(c, 0x60748dau); return;
}

void fn_060748da(X86 *RECOMP_CTX c) {
    {   /* 060748da ADD ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    c->eip = 0x60748dau; recomp_jump(c, 0x60748dcu); return;
}

void fn_060748dc(X86 *RECOMP_CTX c) {
    {   /* 060748dc CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60748e1u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60748dcu; recomp_jump(c, 0x60748e1u); return;
}

void fn_060748e1(X86 *RECOMP_CTX c) {
    {   /* 060748e1 ADD EBX,0x1 */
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
    c->eip = 0x60748e1u; recomp_jump(c, 0x60748e4u); return;
}

void fn_060748e4(X86 *RECOMP_CTX c) {
    {   /* 060748e4 ADD ESI,0x20 */
        uint32_t a_ = c->r[6], b_ = 0x20u;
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
    c->eip = 0x60748e4u; recomp_jump(c, 0x60748e7u); return;
}

void fn_060748e7(X86 *RECOMP_CTX c) {
    {   /* 060748e7 CMP EBX,dword ptr [EDI + 0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[7] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60748e7u; recomp_jump(c, 0x60748eau); return;
}

void fn_060748ea(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60748eau; recomp_jump(c, 0x60748d0u); return; }  /* 060748ea JL 0x60748d0 */
    c->eip = 0x60748eau; recomp_jump(c, 0x60748ecu); return;
}

void fn_060748ec(X86 *RECOMP_CTX c) {
    {   /* 060748ec POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60748ecu; recomp_jump(c, 0x60748edu); return;
}

void fn_060748ed(X86 *RECOMP_CTX c) {
    {   /* 060748ed POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60748edu; recomp_jump(c, 0x60748eeu); return;
}

void fn_060748ee(X86 *RECOMP_CTX c) {
    {   /* 060748ee POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60748eeu; recomp_jump(c, 0x60748efu); return;
}

void fn_060748ef(X86 *RECOMP_CTX c) {
    {   /* 060748ef POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60748efu; recomp_jump(c, 0x60748f0u); return;
}

void fn_060748f0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060748f0 RET 0x4 */
}

void fn_06074e40(X86 *RECOMP_CTX c) {
    {   /* 06074e40 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6074e40u; recomp_jump(c, 0x6074e41u); return;
}

void fn_06074e41(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06074e41 MOV ESI,ECX */
    c->eip = 0x6074e41u; recomp_jump(c, 0x6074e43u); return;
}

void fn_06074e43(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06074e43 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6074e43u; recomp_jump(c, 0x6074e45u); return;
}

void fn_06074e45(X86 *RECOMP_CTX c) {
    {   /* 06074e45 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6074e45u; recomp_jump(c, 0x6074e47u); return;
}

void fn_06074e47(X86 *RECOMP_CTX c) {
    {   /* 06074e47 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6074e47u; recomp_jump(c, 0x6074e48u); return;
}

void fn_06074e48(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 06074e48 MOV EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x6074e48u; recomp_jump(c, 0x6074e4bu); return;
}

void fn_06074e4b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x0u));  /* 06074e4b MOV dword ptr [ESI + 0x4],0x0 */
    c->eip = 0x6074e4bu; recomp_jump(c, 0x6074e52u); return;
}

void fn_06074e52(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 06074e52 MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x6074e52u; recomp_jump(c, 0x6074e59u); return;
}

void fn_06074e59(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6074e59u; recomp_jump(c, 0x6074e64u); return; }  /* 06074e59 JE 0x6074e64 */
    c->eip = 0x6074e59u; recomp_jump(c, 0x6074e5bu); return;
}

void fn_06074e5b(X86 *RECOMP_CTX c) {
    {   /* 06074e5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6074e5bu; recomp_jump(c, 0x6074e5cu); return;
}

void fn_06074e5c(X86 *RECOMP_CTX c) {
    {   /* 06074e5c CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6074e61u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x6074e5cu; recomp_jump(c, 0x6074e61u); return;
}

void fn_06074e61(X86 *RECOMP_CTX c) {
    {   /* 06074e61 ADD ESP,0x4 */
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
    c->eip = 0x6074e61u; recomp_jump(c, 0x6074e64u); return;
}

void fn_06074e64(X86 *RECOMP_CTX c) {
    {   /* 06074e64 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6074e64u; recomp_jump(c, 0x6074e66u); return;
}

void fn_06074e66(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x0u));  /* 06074e66 MOV dword ptr [ESI],0x0 */
    c->eip = 0x6074e66u; recomp_jump(c, 0x6074e6cu); return;
}

void fn_06074e6c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x6074e6cu; recomp_jump(c, 0x6074e86u); return; }  /* 06074e6c JGE 0x6074e86 */
    c->eip = 0x6074e6cu; recomp_jump(c, 0x6074e6eu); return;
}

void fn_06074e6e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7] * 4u;  /* 06074e6e LEA ECX,dword ptr [EDI*0x4] */
    c->eip = 0x6074e6eu; recomp_jump(c, 0x6074e75u); return;
}

void fn_06074e75(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06074e75 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6074e75u; recomp_jump(c, 0x6074e77u); return;
}

void fn_06074e77(X86 *RECOMP_CTX c) {
    {   /* 06074e77 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    c->eip = 0x6074e77u; recomp_jump(c, 0x6074e79u); return;
}

void fn_06074e79(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6074e79u; recomp_jump(c, 0x6074e81u); return; }  /* 06074e79 JE 0x6074e81 */
    c->eip = 0x6074e79u; recomp_jump(c, 0x6074e7bu); return;
}

void fn_06074e7b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x0u));  /* 06074e7b MOV dword ptr [EAX],0x0 */
    c->eip = 0x6074e7bu; recomp_jump(c, 0x6074e81u); return;
}

void fn_06074e81(X86 *RECOMP_CTX c) {
    {   /* 06074e81 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    c->eip = 0x6074e81u; recomp_jump(c, 0x6074e84u); return;
}

void fn_06074e84(X86 *RECOMP_CTX c) {
    if (c->eflags_sf) { c->eip = 0x6074e84u; recomp_jump(c, 0x6074e75u); return; }  /* 06074e84 JS 0x6074e75 */
    c->eip = 0x6074e84u; recomp_jump(c, 0x6074e86u); return;
}

void fn_06074e86(X86 *RECOMP_CTX c) {
    {   /* 06074e86 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6074e86u; recomp_jump(c, 0x6074e87u); return;
}

void fn_06074e87(X86 *RECOMP_CTX c) {
    {   /* 06074e87 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6074e87u; recomp_jump(c, 0x6074e88u); return;
}

void fn_06074e88(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06074e88 RET */
}

void fn_060755e0(X86 *RECOMP_CTX c) {
    {   /* 060755e0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60755e0u; recomp_jump(c, 0x60755e1u); return;
}

void fn_060755e1(X86 *RECOMP_CTX c) {
    {   /* 060755e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60755e1u; recomp_jump(c, 0x60755e2u); return;
}

void fn_060755e2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060755e2 MOV ESI,ECX */
    c->eip = 0x60755e2u; recomp_jump(c, 0x60755e4u); return;
}

void fn_060755e4(X86 *RECOMP_CTX c) {
    {   /* 060755e4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60755e4u; recomp_jump(c, 0x60755e6u); return;
}

void fn_060755e6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xcu);  /* 060755e6 LEA ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x60755e6u; recomp_jump(c, 0x60755e9u); return;
}

void fn_060755e9(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x60dfa70u));  /* 060755e9 MOV dword ptr [ESI],0x60dfa70 */
    c->eip = 0x60755e9u; recomp_jump(c, 0x60755efu); return;
}

void fn_060755ef(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 060755ef MOV dword ptr [ESI + 0x4],EBX */
    c->eip = 0x60755efu; recomp_jump(c, 0x60755f2u); return;
}

void fn_060755f2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 060755f2 MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x60755f2u; recomp_jump(c, 0x60755f5u); return;
}

void fn_060755f5(X86 *RECOMP_CTX c) {
    {   /* 060755f5 CALL 0x609dd20 */
        c->r[4] -= 4; wr32(c->r[4], 0x60755fau);
        recomp_call(c, 0x609dd20u);
    }
    c->eip = 0x60755f5u; recomp_jump(c, 0x60755fau); return;
}

void fn_060755fa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 060755fa LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x60755fau; recomp_jump(c, 0x60755fdu); return;
}

void fn_060755fd(X86 *RECOMP_CTX c) {
    {   /* 060755fd CALL 0x609e5f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6075602u);
        recomp_call(c, 0x609e5f0u);
    }
    c->eip = 0x60755fdu; recomp_jump(c, 0x6075602u); return;
}

void fn_06075602(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x44u), (uint8_t)((uint8_t)c->r[3]));  /* 06075602 MOV byte ptr [ESI + 0x44],BL */
    c->eip = 0x6075602u; recomp_jump(c, 0x6075605u); return;
}

void fn_06075605(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x45u), (uint8_t)((uint8_t)c->r[3]));  /* 06075605 MOV byte ptr [ESI + 0x45],BL */
    c->eip = 0x6075605u; recomp_jump(c, 0x6075608u); return;
}

void fn_06075608(X86 *RECOMP_CTX c) {
    wr16((c->r[6] + 0x46u), (uint16_t)((uint16_t)c->r[3]));  /* 06075608 MOV word ptr [ESI + 0x46],BX */
    c->eip = 0x6075608u; recomp_jump(c, 0x607560cu); return;
}

void fn_0607560c(X86 *RECOMP_CTX c) {
    wr16((c->r[6] + 0x48u), (uint16_t)((uint16_t)c->r[3]));  /* 0607560c MOV word ptr [ESI + 0x48],BX */
    c->eip = 0x607560cu; recomp_jump(c, 0x6075610u); return;
}

void fn_06075610(X86 *RECOMP_CTX c) {
    wr16((c->r[6] + 0x4au), (uint16_t)((uint16_t)c->r[3]));  /* 06075610 MOV word ptr [ESI + 0x4a],BX */
    c->eip = 0x6075610u; recomp_jump(c, 0x6075614u); return;
}

void fn_06075614(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[3]));  /* 06075614 MOV dword ptr [ESI + 0x4c],EBX */
    c->eip = 0x6075614u; recomp_jump(c, 0x6075617u); return;
}

void fn_06075617(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[3]));  /* 06075617 MOV dword ptr [ESI + 0x50],EBX */
    c->eip = 0x6075617u; recomp_jump(c, 0x607561au); return;
}

void fn_0607561a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[3]));  /* 0607561a MOV dword ptr [ESI + 0x54],EBX */
    c->eip = 0x607561au; recomp_jump(c, 0x607561du); return;
}

void fn_0607561d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[3]));  /* 0607561d MOV dword ptr [ESI + 0x58],EBX */
    c->eip = 0x607561du; recomp_jump(c, 0x6075620u); return;
}

void fn_06075620(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06075620 MOV EAX,ESI */
    c->eip = 0x6075620u; recomp_jump(c, 0x6075622u); return;
}

void fn_06075622(X86 *RECOMP_CTX c) {
    {   /* 06075622 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6075622u; recomp_jump(c, 0x6075623u); return;
}

void fn_06075623(X86 *RECOMP_CTX c) {
    {   /* 06075623 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6075623u; recomp_jump(c, 0x6075624u); return;
}

void fn_06075624(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06075624 RET */
}

void fn_06075780(X86 *RECOMP_CTX c) {
    {   /* 06075780 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075780u; recomp_jump(c, 0x6075781u); return;
}

void fn_06075781(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06075781 MOV EBP,ESP */
    c->eip = 0x6075781u; recomp_jump(c, 0x6075783u); return;
}

void fn_06075783(X86 *RECOMP_CTX c) {
    {   /* 06075783 SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    c->eip = 0x6075783u; recomp_jump(c, 0x6075786u); return;
}

void fn_06075786(X86 *RECOMP_CTX c) {
    {   /* 06075786 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6075786u; recomp_jump(c, 0x6075788u); return;
}

void fn_06075788(X86 *RECOMP_CTX c) {
    {   /* 06075788 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075788u; recomp_jump(c, 0x6075789u); return;
}

void fn_06075789(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6075789u; recomp_jump(c, 0x6075790u); return; }  /* 06075789 JE 0x6075790 */
    c->eip = 0x6075789u; recomp_jump(c, 0x607578bu); return;
}

void fn_0607578b(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[2] + 0xfffffff8u);  /* 0607578b LEA ESI,dword ptr [EDX + -0x8] */
    c->eip = 0x607578bu; recomp_jump(c, 0x607578eu); return;
}

void fn_0607578e(X86 *RECOMP_CTX c) {
    c->eip = 0x607578eu; recomp_jump(c, 0x6075792u); return;  /* 0607578e JMP 0x6075792 */
}

void fn_06075790(X86 *RECOMP_CTX c) {
    {   /* 06075790 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6075790u; recomp_jump(c, 0x6075792u); return;
}

void fn_06075792(X86 *RECOMP_CTX c) {
    {   /* 06075792 CMP dword ptr [EBP + 0xc],0x1 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6075792u; recomp_jump(c, 0x6075796u); return;
}

void fn_06075796(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x6075796u; recomp_jump(c, 0x60757acu); return; }  /* 06075796 JGE 0x60757ac */
    c->eip = 0x6075796u; recomp_jump(c, 0x6075798u); return;
}

void fn_06075798(X86 *RECOMP_CTX c) {
    {   /* 06075798 PUSH 0x60dfb08 */
        uint32_t v_ = 0x60dfb08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075798u; recomp_jump(c, 0x607579du); return;
}

void fn_0607579d(X86 *RECOMP_CTX c) {
    {   /* 0607579d CALL 0x609af90 */
        c->r[4] -= 4; wr32(c->r[4], 0x60757a2u);
        recomp_call(c, 0x609af90u);
    }
    c->eip = 0x607579du; recomp_jump(c, 0x60757a2u); return;
}

void fn_060757a2(X86 *RECOMP_CTX c) {
    {   /* 060757a2 ADD ESP,0x4 */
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
    c->eip = 0x60757a2u; recomp_jump(c, 0x60757a5u); return;
}

void fn_060757a5(X86 *RECOMP_CTX c) {
    {   /* 060757a5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60757a5u; recomp_jump(c, 0x60757a6u); return;
}

void fn_060757a6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060757a6 MOV ESP,EBP */
    c->eip = 0x60757a6u; recomp_jump(c, 0x60757a8u); return;
}

void fn_060757a8(X86 *RECOMP_CTX c) {
    {   /* 060757a8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60757a8u; recomp_jump(c, 0x60757a9u); return;
}

void fn_060757a9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060757a9 RET 0xc */
}

void fn_060757ac(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060757ac MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60757acu; recomp_jump(c, 0x60757afu); return;
}

void fn_060757af(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 060757af FLD double ptr [0x60d79c8] */
    c->eip = 0x60757afu; recomp_jump(c, 0x60757b5u); return;
}

void fn_060757b5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060757b5 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60757b5u; recomp_jump(c, 0x60757b8u); return;
}

void fn_060757b8(X86 *RECOMP_CTX c) {
    {   /* 060757b8 FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60757b8u; recomp_jump(c, 0x60757bbu); return;
}

void fn_060757bb(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060757bb SHL EAX,0x5 */
    c->eip = 0x60757bbu; recomp_jump(c, 0x60757beu); return;
}

void fn_060757be(X86 *RECOMP_CTX c) {
    {   /* 060757be ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    c->eip = 0x60757beu; recomp_jump(c, 0x60757c0u); return;
}

void fn_060757c0(X86 *RECOMP_CTX c) {
    {   /* 060757c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60757c0u; recomp_jump(c, 0x60757c1u); return;
}

void fn_060757c1(X86 *RECOMP_CTX c) {
    {   /* 060757c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60757c1u; recomp_jump(c, 0x60757c2u); return;
}

void fn_060757c2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060757c2 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60757c2u; recomp_jump(c, 0x60757c5u); return;
}

void fn_060757c5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x0u));  /* 060757c5 MOV dword ptr [EBP + -0x28],0x0 */
    c->eip = 0x60757c5u; recomp_jump(c, 0x60757ccu); return;
}

void fn_060757cc(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe0u), (uint8_t)(0x1u));  /* 060757cc MOV byte ptr [EBP + -0x20],0x1 */
    c->eip = 0x60757ccu; recomp_jump(c, 0x60757d0u); return;
}

void fn_060757d0(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe1u), (uint8_t)(0x0u));  /* 060757d0 MOV byte ptr [EBP + -0x1f],0x0 */
    c->eip = 0x60757d0u; recomp_jump(c, 0x60757d4u); return;
}

void fn_060757d4(X86 *RECOMP_CTX c) {
    {   /* 060757d4 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60757d9u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60757d4u; recomp_jump(c, 0x60757d9u); return;
}

void fn_060757d9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 060757d9 MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x60757d9u; recomp_jump(c, 0x60757dcu); return;
}

void fn_060757dc(X86 *RECOMP_CTX c) {
    {   /* 060757dc SUB EAX,0x1 */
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
    c->eip = 0x60757dcu; recomp_jump(c, 0x60757dfu); return;
}

void fn_060757df(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60757dfu; recomp_jump(c, 0x607581au); return; }  /* 060757df JE 0x607581a */
    c->eip = 0x60757dfu; recomp_jump(c, 0x60757e1u); return;
}

void fn_060757e1(X86 *RECOMP_CTX c) {
    {   /* 060757e1 SUB EAX,0x1 */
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
    c->eip = 0x60757e1u; recomp_jump(c, 0x60757e4u); return;
}

void fn_060757e4(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60757e4u; recomp_jump(c, 0x607582du); return; }  /* 060757e4 JNE 0x607582d */
    c->eip = 0x60757e4u; recomp_jump(c, 0x60757e6u); return;
}

void fn_060757e6(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 060757e6 MOV EDI,dword ptr [ESI] */
    c->eip = 0x60757e6u; recomp_jump(c, 0x60757e8u); return;
}

void fn_060757e8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060757e8 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60757e8u; recomp_jump(c, 0x60757ebu); return;
}

void fn_060757eb(X86 *RECOMP_CTX c) {
    {   /* 060757eb CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60757f0u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60757ebu; recomp_jump(c, 0x60757f0u); return;
}

void fn_060757f0(X86 *RECOMP_CTX c) {
    {   /* 060757f0 FSUB double ptr [0x60d7e10] */
        double v_ = rdf64(0x60d7e10u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x60757f0u; recomp_jump(c, 0x60757f6u); return;
}

void fn_060757f6(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xeu), c->fpu_cw);  /* 060757f6 FNSTCW word ptr [EBP + 0xe] */
    c->eip = 0x60757f6u; recomp_jump(c, 0x60757f9u); return;
}

void fn_060757f9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060757f9 MOV ECX,ESI */
    c->eip = 0x60757f9u; recomp_jump(c, 0x60757fbu); return;
}

void fn_060757fb(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xeu)));  /* 060757fb MOVZX EAX,word ptr [EBP + 0xe] */
    c->eip = 0x60757fbu; recomp_jump(c, 0x60757ffu); return;
}

void fn_060757ff(X86 *RECOMP_CTX c) {
    {   /* 060757ff OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60757ffu; recomp_jump(c, 0x6075802u); return;
}

void fn_06075802(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 06075802 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x6075802u; recomp_jump(c, 0x6075805u); return;
}

void fn_06075805(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x10u)));  /* 06075805 FLDCW word ptr [EBP + 0x10] */
    c->eip = 0x6075805u; recomp_jump(c, 0x6075808u); return;
}

void fn_06075808(X86 *RECOMP_CTX c) {
    {   /* 06075808 FISTP qword ptr [EBP + -0x8] */
        wr64((c->r[5] + 0xfffffff8u), (uint64_t)fist_i64(c));
        fdrop(c);
    }
    c->eip = 0x6075808u; recomp_jump(c, 0x607580bu); return;
}

void fn_0607580b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 0607580b MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x607580bu; recomp_jump(c, 0x607580eu); return;
}

void fn_0607580e(X86 *RECOMP_CTX c) {
    {   /* 0607580e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607580eu; recomp_jump(c, 0x607580fu); return;
}

void fn_0607580f(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xeu)));  /* 0607580f FLDCW word ptr [EBP + 0xe] */
    c->eip = 0x607580fu; recomp_jump(c, 0x6075812u); return;
}

void fn_06075812(X86 *RECOMP_CTX c) {
    {   /* 06075812 CALL dword ptr [EDI + 0xa8] */
        uint32_t t_ = rd32((c->r[7] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6075818u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6075812u; recomp_jump(c, 0x6075818u); return;
}

void fn_06075818(X86 *RECOMP_CTX c) {
    c->eip = 0x6075818u; recomp_jump(c, 0x607582du); return;  /* 06075818 JMP 0x607582d */
}

void fn_0607581a(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 0607581a MOV EDI,dword ptr [ESI] */
    c->eip = 0x607581au; recomp_jump(c, 0x607581cu); return;
}

void fn_0607581c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0607581c LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x607581cu; recomp_jump(c, 0x607581fu); return;
}

void fn_0607581f(X86 *RECOMP_CTX c) {
    {   /* 0607581f CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6075824u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x607581fu; recomp_jump(c, 0x6075824u); return;
}

void fn_06075824(X86 *RECOMP_CTX c) {
    {   /* 06075824 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075824u; recomp_jump(c, 0x6075825u); return;
}

void fn_06075825(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06075825 MOV ECX,ESI */
    c->eip = 0x6075825u; recomp_jump(c, 0x6075827u); return;
}

void fn_06075827(X86 *RECOMP_CTX c) {
    {   /* 06075827 CALL dword ptr [EDI + 0xac] */
        uint32_t t_ = rd32((c->r[7] + 0xacu));
        c->r[4] -= 4; wr32(c->r[4], 0x607582du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6075827u; recomp_jump(c, 0x607582du); return;
}

void fn_0607582d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0607582d MOV EAX,dword ptr [ESI] */
    c->eip = 0x607582du; recomp_jump(c, 0x607582fu); return;
}

void fn_0607582f(X86 *RECOMP_CTX c) {
    {   /* 0607582f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607582fu; recomp_jump(c, 0x6075831u); return;
}

void fn_06075831(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06075831 MOV ECX,ESI */
    c->eip = 0x6075831u; recomp_jump(c, 0x6075833u); return;
}

void fn_06075833(X86 *RECOMP_CTX c) {
    {   /* 06075833 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6075836u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6075833u; recomp_jump(c, 0x6075836u); return;
}

void fn_06075836(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06075836 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6075836u; recomp_jump(c, 0x6075839u); return;
}

void fn_06075839(X86 *RECOMP_CTX c) {
    {   /* 06075839 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607583eu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6075839u; recomp_jump(c, 0x607583eu); return;
}

void fn_0607583e(X86 *RECOMP_CTX c) {
    {   /* 0607583e CMP byte ptr [EBP + -0x20],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    c->eip = 0x607583eu; recomp_jump(c, 0x6075842u); return;
}

void fn_06075842(X86 *RECOMP_CTX c) {
    {   /* 06075842 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6075842u; recomp_jump(c, 0x6075843u); return;
}

void fn_06075843(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6075843u; recomp_jump(c, 0x6075851u); return; }  /* 06075843 JNE 0x6075851 */
    c->eip = 0x6075843u; recomp_jump(c, 0x6075845u); return;
}

void fn_06075845(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 06075845 MOV ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6075845u; recomp_jump(c, 0x6075848u); return;
}

void fn_06075848(X86 *RECOMP_CTX c) {
    {   /* 06075848 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075848u; recomp_jump(c, 0x6075849u); return;
}

void fn_06075849(X86 *RECOMP_CTX c) {
    {   /* 06075849 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607584eu);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x6075849u; recomp_jump(c, 0x607584eu); return;
}

void fn_0607584e(X86 *RECOMP_CTX c) {
    {   /* 0607584e ADD ESP,0x4 */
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
    c->eip = 0x607584eu; recomp_jump(c, 0x6075851u); return;
}

void fn_06075851(X86 *RECOMP_CTX c) {
    {   /* 06075851 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6075851u; recomp_jump(c, 0x6075852u); return;
}

void fn_06075852(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06075852 MOV ESP,EBP */
    c->eip = 0x6075852u; recomp_jump(c, 0x6075854u); return;
}

void fn_06075854(X86 *RECOMP_CTX c) {
    {   /* 06075854 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6075854u; recomp_jump(c, 0x6075855u); return;
}

void fn_06075855(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06075855 RET 0xc */
}

void fn_06075860(X86 *RECOMP_CTX c) {
    {   /* 06075860 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075860u; recomp_jump(c, 0x6075861u); return;
}

void fn_06075861(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06075861 MOV EBP,ESP */
    c->eip = 0x6075861u; recomp_jump(c, 0x6075863u); return;
}

void fn_06075863(X86 *RECOMP_CTX c) {
    {   /* 06075863 SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    c->eip = 0x6075863u; recomp_jump(c, 0x6075866u); return;
}

void fn_06075866(X86 *RECOMP_CTX c) {
    {   /* 06075866 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6075866u; recomp_jump(c, 0x6075868u); return;
}

void fn_06075868(X86 *RECOMP_CTX c) {
    {   /* 06075868 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6075868u; recomp_jump(c, 0x607586au); return;
}

void fn_0607586a(X86 *RECOMP_CTX c) {
    {   /* 0607586a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607586au; recomp_jump(c, 0x607586bu); return;
}

void fn_0607586b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607586bu; recomp_jump(c, 0x6075872u); return; }  /* 0607586b JE 0x6075872 */
    c->eip = 0x607586bu; recomp_jump(c, 0x607586du); return;
}

void fn_0607586d(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[2] + 0xfffffff8u);  /* 0607586d LEA ESI,dword ptr [EDX + -0x8] */
    c->eip = 0x607586du; recomp_jump(c, 0x6075870u); return;
}

void fn_06075870(X86 *RECOMP_CTX c) {
    c->eip = 0x6075870u; recomp_jump(c, 0x6075874u); return;  /* 06075870 JMP 0x6075874 */
}

void fn_06075872(X86 *RECOMP_CTX c) {
    {   /* 06075872 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6075872u; recomp_jump(c, 0x6075874u); return;
}

void fn_06075874(X86 *RECOMP_CTX c) {
    {   /* 06075874 CMP dword ptr [EBP + 0xc],0x1 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6075874u; recomp_jump(c, 0x6075878u); return;
}

void fn_06075878(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x6075878u; recomp_jump(c, 0x607588eu); return; }  /* 06075878 JGE 0x607588e */
    c->eip = 0x6075878u; recomp_jump(c, 0x607587au); return;
}

void fn_0607587a(X86 *RECOMP_CTX c) {
    {   /* 0607587a PUSH 0x60dfb34 */
        uint32_t v_ = 0x60dfb34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607587au; recomp_jump(c, 0x607587fu); return;
}

void fn_0607587f(X86 *RECOMP_CTX c) {
    {   /* 0607587f CALL 0x609af90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6075884u);
        recomp_call(c, 0x609af90u);
    }
    c->eip = 0x607587fu; recomp_jump(c, 0x6075884u); return;
}

void fn_06075884(X86 *RECOMP_CTX c) {
    {   /* 06075884 ADD ESP,0x4 */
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
    c->eip = 0x6075884u; recomp_jump(c, 0x6075887u); return;
}

void fn_06075887(X86 *RECOMP_CTX c) {
    {   /* 06075887 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6075887u; recomp_jump(c, 0x6075888u); return;
}

void fn_06075888(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06075888 MOV ESP,EBP */
    c->eip = 0x6075888u; recomp_jump(c, 0x607588au); return;
}

void fn_0607588a(X86 *RECOMP_CTX c) {
    {   /* 0607588a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x607588au; recomp_jump(c, 0x607588bu); return;
}

void fn_0607588b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0607588b RET 0xc */
}

void fn_0607588e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0607588e MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x607588eu; recomp_jump(c, 0x6075891u); return;
}

void fn_06075891(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 06075891 FLD double ptr [0x60d79c8] */
    c->eip = 0x6075891u; recomp_jump(c, 0x6075897u); return;
}

void fn_06075897(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 06075897 MOV dword ptr [EBP + -0x28],EAX */
    c->eip = 0x6075897u; recomp_jump(c, 0x607589au); return;
}

void fn_0607589a(X86 *RECOMP_CTX c) {
    {   /* 0607589a FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x607589au; recomp_jump(c, 0x607589du); return;
}

void fn_0607589d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe1u), (uint8_t)((uint8_t)c->r[0]));  /* 0607589d MOV byte ptr [EBP + -0x1f],AL */
    c->eip = 0x607589du; recomp_jump(c, 0x60758a0u); return;
}

void fn_060758a0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060758a0 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60758a0u; recomp_jump(c, 0x60758a3u); return;
}

void fn_060758a3(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060758a3 SHL EAX,0x5 */
    c->eip = 0x60758a3u; recomp_jump(c, 0x60758a6u); return;
}

void fn_060758a6(X86 *RECOMP_CTX c) {
    {   /* 060758a6 ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    c->eip = 0x60758a6u; recomp_jump(c, 0x60758a8u); return;
}

void fn_060758a8(X86 *RECOMP_CTX c) {
    {   /* 060758a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60758a8u; recomp_jump(c, 0x60758a9u); return;
}

void fn_060758a9(X86 *RECOMP_CTX c) {
    {   /* 060758a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60758a9u; recomp_jump(c, 0x60758aau); return;
}

void fn_060758aa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060758aa LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60758aau; recomp_jump(c, 0x60758adu); return;
}

void fn_060758ad(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe0u), (uint8_t)(0x1u));  /* 060758ad MOV byte ptr [EBP + -0x20],0x1 */
    c->eip = 0x60758adu; recomp_jump(c, 0x60758b1u); return;
}

void fn_060758b1(X86 *RECOMP_CTX c) {
    {   /* 060758b1 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60758b6u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60758b1u; recomp_jump(c, 0x60758b6u); return;
}

void fn_060758b6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 060758b6 MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x60758b6u; recomp_jump(c, 0x60758b9u); return;
}

void fn_060758b9(X86 *RECOMP_CTX c) {
    {   /* 060758b9 SUB EAX,0x1 */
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
    c->eip = 0x60758b9u; recomp_jump(c, 0x60758bcu); return;
}

void fn_060758bc(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60758bcu; recomp_jump(c, 0x60758f7u); return; }  /* 060758bc JE 0x60758f7 */
    c->eip = 0x60758bcu; recomp_jump(c, 0x60758beu); return;
}

void fn_060758be(X86 *RECOMP_CTX c) {
    {   /* 060758be SUB EAX,0x1 */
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
    c->eip = 0x60758beu; recomp_jump(c, 0x60758c1u); return;
}

void fn_060758c1(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60758c1u; recomp_jump(c, 0x607590au); return; }  /* 060758c1 JNE 0x607590a */
    c->eip = 0x60758c1u; recomp_jump(c, 0x60758c3u); return;
}

void fn_060758c3(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 060758c3 MOV EDI,dword ptr [ESI] */
    c->eip = 0x60758c3u; recomp_jump(c, 0x60758c5u); return;
}

void fn_060758c5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060758c5 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60758c5u; recomp_jump(c, 0x60758c8u); return;
}

void fn_060758c8(X86 *RECOMP_CTX c) {
    {   /* 060758c8 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60758cdu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60758c8u; recomp_jump(c, 0x60758cdu); return;
}

void fn_060758cd(X86 *RECOMP_CTX c) {
    {   /* 060758cd FSUB double ptr [0x60d7e10] */
        double v_ = rdf64(0x60d7e10u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x60758cdu; recomp_jump(c, 0x60758d3u); return;
}

void fn_060758d3(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xeu), c->fpu_cw);  /* 060758d3 FNSTCW word ptr [EBP + 0xe] */
    c->eip = 0x60758d3u; recomp_jump(c, 0x60758d6u); return;
}

void fn_060758d6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060758d6 MOV ECX,ESI */
    c->eip = 0x60758d6u; recomp_jump(c, 0x60758d8u); return;
}

void fn_060758d8(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xeu)));  /* 060758d8 MOVZX EAX,word ptr [EBP + 0xe] */
    c->eip = 0x60758d8u; recomp_jump(c, 0x60758dcu); return;
}

void fn_060758dc(X86 *RECOMP_CTX c) {
    {   /* 060758dc OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60758dcu; recomp_jump(c, 0x60758dfu); return;
}

void fn_060758df(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 060758df MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x60758dfu; recomp_jump(c, 0x60758e2u); return;
}

void fn_060758e2(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x10u)));  /* 060758e2 FLDCW word ptr [EBP + 0x10] */
    c->eip = 0x60758e2u; recomp_jump(c, 0x60758e5u); return;
}

void fn_060758e5(X86 *RECOMP_CTX c) {
    {   /* 060758e5 FISTP qword ptr [EBP + -0x8] */
        wr64((c->r[5] + 0xfffffff8u), (uint64_t)fist_i64(c));
        fdrop(c);
    }
    c->eip = 0x60758e5u; recomp_jump(c, 0x60758e8u); return;
}

void fn_060758e8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 060758e8 MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x60758e8u; recomp_jump(c, 0x60758ebu); return;
}

void fn_060758eb(X86 *RECOMP_CTX c) {
    {   /* 060758eb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60758ebu; recomp_jump(c, 0x60758ecu); return;
}

void fn_060758ec(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xeu)));  /* 060758ec FLDCW word ptr [EBP + 0xe] */
    c->eip = 0x60758ecu; recomp_jump(c, 0x60758efu); return;
}

void fn_060758ef(X86 *RECOMP_CTX c) {
    {   /* 060758ef CALL dword ptr [EDI + 0xa8] */
        uint32_t t_ = rd32((c->r[7] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], 0x60758f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60758efu; recomp_jump(c, 0x60758f5u); return;
}

void fn_060758f5(X86 *RECOMP_CTX c) {
    c->eip = 0x60758f5u; recomp_jump(c, 0x607590au); return;  /* 060758f5 JMP 0x607590a */
}

void fn_060758f7(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 060758f7 MOV EDI,dword ptr [ESI] */
    c->eip = 0x60758f7u; recomp_jump(c, 0x60758f9u); return;
}

void fn_060758f9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060758f9 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60758f9u; recomp_jump(c, 0x60758fcu); return;
}

void fn_060758fc(X86 *RECOMP_CTX c) {
    {   /* 060758fc CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6075901u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x60758fcu; recomp_jump(c, 0x6075901u); return;
}

void fn_06075901(X86 *RECOMP_CTX c) {
    {   /* 06075901 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075901u; recomp_jump(c, 0x6075902u); return;
}

void fn_06075902(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06075902 MOV ECX,ESI */
    c->eip = 0x6075902u; recomp_jump(c, 0x6075904u); return;
}

void fn_06075904(X86 *RECOMP_CTX c) {
    {   /* 06075904 CALL dword ptr [EDI + 0xac] */
        uint32_t t_ = rd32((c->r[7] + 0xacu));
        c->r[4] -= 4; wr32(c->r[4], 0x607590au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6075904u; recomp_jump(c, 0x607590au); return;
}

void fn_0607590a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0607590a MOV EAX,dword ptr [ESI] */
    c->eip = 0x607590au; recomp_jump(c, 0x607590cu); return;
}

void fn_0607590c(X86 *RECOMP_CTX c) {
    {   /* 0607590c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607590cu; recomp_jump(c, 0x607590eu); return;
}

void fn_0607590e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0607590e MOV ECX,ESI */
    c->eip = 0x607590eu; recomp_jump(c, 0x6075910u); return;
}

void fn_06075910(X86 *RECOMP_CTX c) {
    {   /* 06075910 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6075913u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6075910u; recomp_jump(c, 0x6075913u); return;
}

void fn_06075913(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06075913 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6075913u; recomp_jump(c, 0x6075916u); return;
}

void fn_06075916(X86 *RECOMP_CTX c) {
    {   /* 06075916 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607591bu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6075916u; recomp_jump(c, 0x607591bu); return;
}

void fn_0607591b(X86 *RECOMP_CTX c) {
    {   /* 0607591b CMP byte ptr [EBP + -0x20],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    c->eip = 0x607591bu; recomp_jump(c, 0x607591fu); return;
}

void fn_0607591f(X86 *RECOMP_CTX c) {
    {   /* 0607591f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x607591fu; recomp_jump(c, 0x6075920u); return;
}

void fn_06075920(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6075920u; recomp_jump(c, 0x607592eu); return; }  /* 06075920 JNE 0x607592e */
    c->eip = 0x6075920u; recomp_jump(c, 0x6075922u); return;
}

void fn_06075922(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 06075922 MOV ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6075922u; recomp_jump(c, 0x6075925u); return;
}

void fn_06075925(X86 *RECOMP_CTX c) {
    {   /* 06075925 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075925u; recomp_jump(c, 0x6075926u); return;
}

void fn_06075926(X86 *RECOMP_CTX c) {
    {   /* 06075926 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607592bu);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x6075926u; recomp_jump(c, 0x607592bu); return;
}

void fn_0607592b(X86 *RECOMP_CTX c) {
    {   /* 0607592b ADD ESP,0x4 */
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
    c->eip = 0x607592bu; recomp_jump(c, 0x607592eu); return;
}

void fn_0607592e(X86 *RECOMP_CTX c) {
    {   /* 0607592e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x607592eu; recomp_jump(c, 0x607592fu); return;
}

void fn_0607592f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0607592f MOV ESP,EBP */
    c->eip = 0x607592fu; recomp_jump(c, 0x6075931u); return;
}

void fn_06075931(X86 *RECOMP_CTX c) {
    {   /* 06075931 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6075931u; recomp_jump(c, 0x6075932u); return;
}

void fn_06075932(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06075932 RET 0xc */
}

void fn_06075950(X86 *RECOMP_CTX c) {
    {   /* 06075950 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075950u; recomp_jump(c, 0x6075951u); return;
}

void fn_06075951(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06075951 MOV EBP,ESP */
    c->eip = 0x6075951u; recomp_jump(c, 0x6075953u); return;
}

void fn_06075953(X86 *RECOMP_CTX c) {
    {   /* 06075953 SUB ESP,0x14 */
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
    c->eip = 0x6075953u; recomp_jump(c, 0x6075956u); return;
}

void fn_06075956(X86 *RECOMP_CTX c) {
    {   /* 06075956 CMP dword ptr [EBP + 0xc],0x2 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6075956u; recomp_jump(c, 0x607595au); return;
}

void fn_0607595a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0607595a MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x607595au; recomp_jump(c, 0x607595du); return;
}

void fn_0607595d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 0607595d MOV dword ptr [EBP + -0x8],ECX */
    c->eip = 0x607595du; recomp_jump(c, 0x6075960u); return;
}

void fn_06075960(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x6075960u; recomp_jump(c, 0x6075975u); return; }  /* 06075960 JGE 0x6075975 */
    c->eip = 0x6075960u; recomp_jump(c, 0x6075962u); return;
}

void fn_06075962(X86 *RECOMP_CTX c) {
    {   /* 06075962 PUSH 0x60dfb60 */
        uint32_t v_ = 0x60dfb60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075962u; recomp_jump(c, 0x6075967u); return;
}

void fn_06075967(X86 *RECOMP_CTX c) {
    {   /* 06075967 CALL 0x609af90 */
        c->r[4] -= 4; wr32(c->r[4], 0x607596cu);
        recomp_call(c, 0x609af90u);
    }
    c->eip = 0x6075967u; recomp_jump(c, 0x607596cu); return;
}

void fn_0607596c(X86 *RECOMP_CTX c) {
    {   /* 0607596c ADD ESP,0x4 */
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
    c->eip = 0x607596cu; recomp_jump(c, 0x607596fu); return;
}

void fn_0607596f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0607596f MOV ESP,EBP */
    c->eip = 0x607596fu; recomp_jump(c, 0x6075971u); return;
}

void fn_06075971(X86 *RECOMP_CTX c) {
    {   /* 06075971 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6075971u; recomp_jump(c, 0x6075972u); return;
}

void fn_06075972(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06075972 RET 0xc */
}

void fn_06075975(X86 *RECOMP_CTX c) {
    {   /* 06075975 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075975u; recomp_jump(c, 0x6075976u); return;
}

void fn_06075976(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 06075976 MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x6075976u; recomp_jump(c, 0x6075979u); return;
}

void fn_06075979(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[3]);  /* 06075979 MOV ECX,dword ptr [EBX] */
    c->eip = 0x6075979u; recomp_jump(c, 0x607597bu); return;
}

void fn_0607597b(X86 *RECOMP_CTX c) {
    {   /* 0607597b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607597bu; recomp_jump(c, 0x607597cu); return;
}

void fn_0607597c(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 0607597c MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x607597cu; recomp_jump(c, 0x607597fu); return;
}

void fn_0607597f(X86 *RECOMP_CTX c) {
    c->r[6] = shl32_f(c, c->r[6], 0x5u);  /* 0607597f SHL ESI,0x5 */
    c->eip = 0x607597fu; recomp_jump(c, 0x6075982u); return;
}

void fn_06075982(X86 *RECOMP_CTX c) {
    {   /* 06075982 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075982u; recomp_jump(c, 0x6075983u); return;
}

void fn_06075983(X86 *RECOMP_CTX c) {
    {   /* 06075983 ADD ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    c->eip = 0x6075983u; recomp_jump(c, 0x6075985u); return;
}

void fn_06075985(X86 *RECOMP_CTX c) {
    {   /* 06075985 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607598au);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x6075985u; recomp_jump(c, 0x607598au); return;
}

void fn_0607598a(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0607598a MOV EDI,EAX */
    c->eip = 0x607598au; recomp_jump(c, 0x607598cu); return;
}

void fn_0607598c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 0607598c MOV EAX,dword ptr [EBX] */
    c->eip = 0x607598cu; recomp_jump(c, 0x607598eu); return;
}

void fn_0607598e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + c->r[6] + 0xffffffe0u);  /* 0607598e LEA ECX,dword ptr [EAX + ESI*0x1 + -0x20] */
    c->eip = 0x607598eu; recomp_jump(c, 0x6075992u); return;
}

void fn_06075992(X86 *RECOMP_CTX c) {
    {   /* 06075992 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6075997u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6075992u; recomp_jump(c, 0x6075997u); return;
}

void fn_06075997(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xeu), c->fpu_cw);  /* 06075997 FNSTCW word ptr [EBP + 0xe] */
    c->eip = 0x6075997u; recomp_jump(c, 0x607599au); return;
}

void fn_0607599a(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xeu)));  /* 0607599a MOVZX EAX,word ptr [EBP + 0xe] */
    c->eip = 0x607599au; recomp_jump(c, 0x607599eu); return;
}

void fn_0607599e(X86 *RECOMP_CTX c) {
    {   /* 0607599e OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607599eu; recomp_jump(c, 0x60759a1u); return;
}

void fn_060759a1(X86 *RECOMP_CTX c) {
    {   /* 060759a1 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60759a1u; recomp_jump(c, 0x60759a3u); return;
}

void fn_060759a3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 060759a3 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x60759a3u; recomp_jump(c, 0x60759a6u); return;
}

void fn_060759a6(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x10u)));  /* 060759a6 FLDCW word ptr [EBP + 0x10] */
    c->eip = 0x60759a6u; recomp_jump(c, 0x60759a9u); return;
}

void fn_060759a9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 060759a9 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x60759a9u; recomp_jump(c, 0x60759acu); return;
}

void fn_060759ac(X86 *RECOMP_CTX c) {
    {   /* 060759ac CMP EAX,ESI */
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
    c->eip = 0x60759acu; recomp_jump(c, 0x60759aeu); return;
}

void fn_060759ae(X86 *RECOMP_CTX c) {
    {   /* 060759ae FISTP dword ptr [EBP + 0x10] */
        wr32((c->r[5] + 0x10u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x60759aeu; recomp_jump(c, 0x60759b1u); return;
}

void fn_060759b1(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xeu)));  /* 060759b1 FLDCW word ptr [EBP + 0xe] */
    c->eip = 0x60759b1u; recomp_jump(c, 0x60759b4u); return;
}

void fn_060759b4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60759b4u; recomp_jump(c, 0x60759bbu); return; }  /* 060759b4 JE 0x60759bb */
    c->eip = 0x60759b4u; recomp_jump(c, 0x60759b6u); return;
}

void fn_060759b6(X86 *RECOMP_CTX c) {
    {   /* 060759b6 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    c->eip = 0x60759b6u; recomp_jump(c, 0x60759b9u); return;
}

void fn_060759b9(X86 *RECOMP_CTX c) {
    c->eip = 0x60759b9u; recomp_jump(c, 0x60759bdu); return;  /* 060759b9 JMP 0x60759bd */
}

void fn_060759bb(X86 *RECOMP_CTX c) {
    {   /* 060759bb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60759bbu; recomp_jump(c, 0x60759bdu); return;
}

void fn_060759bd(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[0] + 0xb4u));  /* 060759bd MOV EBX,dword ptr [EAX + 0xb4] */
    c->eip = 0x60759bdu; recomp_jump(c, 0x60759c3u); return;
}

void fn_060759c3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0xc8u));  /* 060759c3 MOV EDX,dword ptr [EAX + 0xc8] */
    c->eip = 0x60759c3u; recomp_jump(c, 0x60759c9u); return;
}

void fn_060759c9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f8cacu);  /* 060759c9 MOV ECX,dword ptr [0x60f8cac] */
    c->eip = 0x60759c9u; recomp_jump(c, 0x60759cfu); return;
}

void fn_060759cf(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[2] + 0x10u));  /* 060759cf MOV EDX,dword ptr [EDX + 0x10] */
    c->eip = 0x60759cfu; recomp_jump(c, 0x60759d2u); return;
}

void fn_060759d2(X86 *RECOMP_CTX c) {
    {   /* 060759d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60759d2u; recomp_jump(c, 0x60759d3u); return;
}

void fn_060759d3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 060759d3 MOV dword ptr [EBP + -0x10],ESI */
    c->eip = 0x60759d3u; recomp_jump(c, 0x60759d6u); return;
}

void fn_060759d6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[6]));  /* 060759d6 MOV dword ptr [EBP + -0xc],ESI */
    c->eip = 0x60759d6u; recomp_jump(c, 0x60759d9u); return;
}

void fn_060759d9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 060759d9 MOV dword ptr [EBP + -0x14],ESI */
    c->eip = 0x60759d9u; recomp_jump(c, 0x60759dcu); return;
}

void fn_060759dc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 060759dc MOV dword ptr [EBP + 0xc],EBX */
    c->eip = 0x60759dcu; recomp_jump(c, 0x60759dfu); return;
}

void fn_060759df(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 060759df MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x60759dfu; recomp_jump(c, 0x60759e2u); return;
}

void fn_060759e2(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(c->r[1]);  /* 060759e2 MOV EBX,dword ptr [ECX] */
    c->eip = 0x60759e2u; recomp_jump(c, 0x60759e4u); return;
}

void fn_060759e4(X86 *RECOMP_CTX c) {
    {   /* 060759e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60759e4u; recomp_jump(c, 0x60759e5u); return;
}

void fn_060759e5(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[0] + 0x9cu);  /* 060759e5 LEA ESI,dword ptr [EAX + 0x9c] */
    c->eip = 0x60759e5u; recomp_jump(c, 0x60759ebu); return;
}

void fn_060759eb(X86 *RECOMP_CTX c) {
    {   /* 060759eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60759ebu; recomp_jump(c, 0x60759ecu); return;
}

void fn_060759ec(X86 *RECOMP_CTX c) {
    {   /* 060759ec ADD EAX,0x7c */
        uint32_t a_ = c->r[0], b_ = 0x7cu;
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
    c->eip = 0x60759ecu; recomp_jump(c, 0x60759efu); return;
}

void fn_060759ef(X86 *RECOMP_CTX c) {
    {   /* 060759ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60759efu; recomp_jump(c, 0x60759f0u); return;
}

void fn_060759f0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060759f0 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60759f0u; recomp_jump(c, 0x60759f3u); return;
}

void fn_060759f3(X86 *RECOMP_CTX c) {
    {   /* 060759f3 ADD EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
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
    c->eip = 0x60759f3u; recomp_jump(c, 0x60759f6u); return;
}

void fn_060759f6(X86 *RECOMP_CTX c) {
    {   /* 060759f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60759f6u; recomp_jump(c, 0x60759f7u); return;
}

void fn_060759f7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 060759f7 LEA EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x60759f7u; recomp_jump(c, 0x60759fau); return;
}

void fn_060759fa(X86 *RECOMP_CTX c) {
    {   /* 060759fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60759fau; recomp_jump(c, 0x60759fbu); return;
}

void fn_060759fb(X86 *RECOMP_CTX c) {
    {   /* 060759fb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60759fbu; recomp_jump(c, 0x60759fcu); return;
}

void fn_060759fc(X86 *RECOMP_CTX c) {
    {   /* 060759fc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60759fcu; recomp_jump(c, 0x60759fdu); return;
}

void fn_060759fd(X86 *RECOMP_CTX c) {
    {   /* 060759fd CALL dword ptr [EBX + 0x8c] */
        uint32_t t_ = rd32((c->r[3] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6075a03u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60759fdu; recomp_jump(c, 0x6075a03u); return;
}

void fn_06075a03(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06075a03 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6075a03u; recomp_jump(c, 0x6075a06u); return;
}

void fn_06075a06(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06075a06 MOV ESI,EAX */
    c->eip = 0x6075a06u; recomp_jump(c, 0x6075a08u); return;
}

void fn_06075a08(X86 *RECOMP_CTX c) {
    {   /* 06075a08 CALL 0x6072ab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6075a0du);
        recomp_call(c, 0x6072ab0u);
    }
    c->eip = 0x6075a08u; recomp_jump(c, 0x6075a0du); return;
}

void fn_06075a0d(X86 *RECOMP_CTX c) {
    {   /* 06075a0d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6075a0du; recomp_jump(c, 0x6075a0fu); return;
}

void fn_06075a0f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6075a0fu; recomp_jump(c, 0x6075a26u); return; }  /* 06075a0f JE 0x6075a26 */
    c->eip = 0x6075a0fu; recomp_jump(c, 0x6075a11u); return;
}

void fn_06075a11(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 06075a11 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x6075a11u; recomp_jump(c, 0x6075a14u); return;
}

void fn_06075a14(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x8u);  /* 06075a14 LEA EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x6075a14u; recomp_jump(c, 0x6075a17u); return;
}

void fn_06075a17(X86 *RECOMP_CTX c) {
    {   /* 06075a17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075a17u; recomp_jump(c, 0x6075a18u); return;
}

void fn_06075a18(X86 *RECOMP_CTX c) {
    {   /* 06075a18 CALL 0x608aca0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6075a1du);
        recomp_call(c, 0x608aca0u);
    }
    c->eip = 0x6075a18u; recomp_jump(c, 0x6075a1du); return;
}

void fn_06075a1d(X86 *RECOMP_CTX c) {
    {   /* 06075a1d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6075a1du; recomp_jump(c, 0x6075a1eu); return;
}

void fn_06075a1e(X86 *RECOMP_CTX c) {
    {   /* 06075a1e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6075a1eu; recomp_jump(c, 0x6075a1fu); return;
}

void fn_06075a1f(X86 *RECOMP_CTX c) {
    {   /* 06075a1f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6075a1fu; recomp_jump(c, 0x6075a20u); return;
}

void fn_06075a20(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06075a20 MOV ESP,EBP */
    c->eip = 0x6075a20u; recomp_jump(c, 0x6075a22u); return;
}

void fn_06075a22(X86 *RECOMP_CTX c) {
    {   /* 06075a22 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6075a22u; recomp_jump(c, 0x6075a23u); return;
}

void fn_06075a23(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06075a23 RET 0xc */
}

void fn_06075a26(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 06075a26 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x6075a26u; recomp_jump(c, 0x6075a29u); return;
}

void fn_06075a29(X86 *RECOMP_CTX c) {
    {   /* 06075a29 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6075a29u; recomp_jump(c, 0x6075a2bu); return;
}

void fn_06075a2b(X86 *RECOMP_CTX c) {
    {   /* 06075a2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075a2bu; recomp_jump(c, 0x6075a2cu); return;
}

void fn_06075a2c(X86 *RECOMP_CTX c) {
    {   /* 06075a2c CALL 0x608aca0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6075a31u);
        recomp_call(c, 0x608aca0u);
    }
    c->eip = 0x6075a2cu; recomp_jump(c, 0x6075a31u); return;
}

void fn_06075a31(X86 *RECOMP_CTX c) {
    {   /* 06075a31 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6075a31u; recomp_jump(c, 0x6075a32u); return;
}

void fn_06075a32(X86 *RECOMP_CTX c) {
    {   /* 06075a32 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6075a32u; recomp_jump(c, 0x6075a33u); return;
}

void fn_06075a33(X86 *RECOMP_CTX c) {
    {   /* 06075a33 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6075a33u; recomp_jump(c, 0x6075a34u); return;
}

void fn_06075a34(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06075a34 MOV ESP,EBP */
    c->eip = 0x6075a34u; recomp_jump(c, 0x6075a36u); return;
}

void fn_06075a36(X86 *RECOMP_CTX c) {
    {   /* 06075a36 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6075a36u; recomp_jump(c, 0x6075a37u); return;
}

void fn_06075a37(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06075a37 RET 0xc */
}

void fn_06075a40(X86 *RECOMP_CTX c) {
    {   /* 06075a40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075a40u; recomp_jump(c, 0x6075a41u); return;
}

void fn_06075a41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06075a41 MOV EBP,ESP */
    c->eip = 0x6075a41u; recomp_jump(c, 0x6075a43u); return;
}

void fn_06075a43(X86 *RECOMP_CTX c) {
    {   /* 06075a43 SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    c->eip = 0x6075a43u; recomp_jump(c, 0x6075a46u); return;
}

void fn_06075a46(X86 *RECOMP_CTX c) {
    {   /* 06075a46 CMP dword ptr [EBP + 0xc],0x3 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6075a46u; recomp_jump(c, 0x6075a4au); return;
}

void fn_06075a4a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 06075a4a MOV dword ptr [EBP + -0x8],EDX */
    c->eip = 0x6075a4au; recomp_jump(c, 0x6075a4du); return;
}

void fn_06075a4d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 06075a4d MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x6075a4du; recomp_jump(c, 0x6075a50u); return;
}

void fn_06075a50(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x6075a50u; recomp_jump(c, 0x6075a65u); return; }  /* 06075a50 JGE 0x6075a65 */
    c->eip = 0x6075a50u; recomp_jump(c, 0x6075a52u); return;
}

void fn_06075a52(X86 *RECOMP_CTX c) {
    {   /* 06075a52 PUSH 0x60dfb94 */
        uint32_t v_ = 0x60dfb94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075a52u; recomp_jump(c, 0x6075a57u); return;
}

void fn_06075a57(X86 *RECOMP_CTX c) {
    {   /* 06075a57 CALL 0x609af90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6075a5cu);
        recomp_call(c, 0x609af90u);
    }
    c->eip = 0x6075a57u; recomp_jump(c, 0x6075a5cu); return;
}

void fn_06075a5c(X86 *RECOMP_CTX c) {
    {   /* 06075a5c ADD ESP,0x4 */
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
    c->eip = 0x6075a5cu; recomp_jump(c, 0x6075a5fu); return;
}

void fn_06075a5f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06075a5f MOV ESP,EBP */
    c->eip = 0x6075a5fu; recomp_jump(c, 0x6075a61u); return;
}

void fn_06075a61(X86 *RECOMP_CTX c) {
    {   /* 06075a61 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6075a61u; recomp_jump(c, 0x6075a62u); return;
}

void fn_06075a62(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06075a62 RET 0xc */
}

void fn_06075a65(X86 *RECOMP_CTX c) {
    {   /* 06075a65 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075a65u; recomp_jump(c, 0x6075a66u); return;
}

void fn_06075a66(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 06075a66 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x6075a66u; recomp_jump(c, 0x6075a69u); return;
}

void fn_06075a69(X86 *RECOMP_CTX c) {
    {   /* 06075a69 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075a69u; recomp_jump(c, 0x6075a6au); return;
}

void fn_06075a6a(X86 *RECOMP_CTX c) {
    {   /* 06075a6a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075a6au; recomp_jump(c, 0x6075a6bu); return;
}

void fn_06075a6b(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 06075a6b MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x6075a6bu; recomp_jump(c, 0x6075a6eu); return;
}

void fn_06075a6e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[7]);  /* 06075a6e MOV ECX,dword ptr [EDI] */
    c->eip = 0x6075a6eu; recomp_jump(c, 0x6075a70u); return;
}

void fn_06075a70(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[3];  /* 06075a70 MOV ESI,EBX */
    c->eip = 0x6075a70u; recomp_jump(c, 0x6075a72u); return;
}

void fn_06075a72(X86 *RECOMP_CTX c) {
    c->r[6] = shl32_f(c, c->r[6], 0x5u);  /* 06075a72 SHL ESI,0x5 */
    c->eip = 0x6075a72u; recomp_jump(c, 0x6075a75u); return;
}

void fn_06075a75(X86 *RECOMP_CTX c) {
    {   /* 06075a75 ADD ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    c->eip = 0x6075a75u; recomp_jump(c, 0x6075a77u); return;
}

void fn_06075a77(X86 *RECOMP_CTX c) {
    {   /* 06075a77 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6075a7cu);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x6075a77u; recomp_jump(c, 0x6075a7cu); return;
}

void fn_06075a7c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 06075a7c MOV dword ptr [EBP + -0xc],EAX */
    c->eip = 0x6075a7cu; recomp_jump(c, 0x6075a7fu); return;
}

void fn_06075a7f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 06075a7f MOV EAX,dword ptr [EDI] */
    c->eip = 0x6075a7fu; recomp_jump(c, 0x6075a81u); return;
}

void fn_06075a81(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + c->r[0] + 0xffffffe0u);  /* 06075a81 LEA ECX,dword ptr [ESI + EAX*0x1 + -0x20] */
    c->eip = 0x6075a81u; recomp_jump(c, 0x6075a85u); return;
}

void fn_06075a85(X86 *RECOMP_CTX c) {
    {   /* 06075a85 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6075a8au);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x6075a85u; recomp_jump(c, 0x6075a8au); return;
}

void fn_06075a8a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0xfffffffeu);  /* 06075a8a LEA ECX,dword ptr [EBX + -0x2] */
    c->eip = 0x6075a8au; recomp_jump(c, 0x6075a8du); return;
}

void fn_06075a8d(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 06075a8d SHL ECX,0x5 */
    c->eip = 0x6075a8du; recomp_jump(c, 0x6075a90u); return;
}

void fn_06075a90(X86 *RECOMP_CTX c) {
    {   /* 06075a90 ADD ECX,dword ptr [EDI] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[7]);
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
    c->eip = 0x6075a90u; recomp_jump(c, 0x6075a92u); return;
}

void fn_06075a92(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 06075a92 MOV dword ptr [EBP + -0x10],EAX */
    c->eip = 0x6075a92u; recomp_jump(c, 0x6075a95u); return;
}

void fn_06075a95(X86 *RECOMP_CTX c) {
    {   /* 06075a95 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6075a9au);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6075a95u; recomp_jump(c, 0x6075a9au); return;
}

void fn_06075a9a(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xeu), c->fpu_cw);  /* 06075a9a FNSTCW word ptr [EBP + 0xe] */
    c->eip = 0x6075a9au; recomp_jump(c, 0x6075a9du); return;
}

void fn_06075a9d(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xeu)));  /* 06075a9d MOVZX EAX,word ptr [EBP + 0xe] */
    c->eip = 0x6075a9du; recomp_jump(c, 0x6075aa1u); return;
}

void fn_06075aa1(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffff8u));  /* 06075aa1 MOV ESI,dword ptr [EBP + -0x8] */
    c->eip = 0x6075aa1u; recomp_jump(c, 0x6075aa4u); return;
}

void fn_06075aa4(X86 *RECOMP_CTX c) {
    {   /* 06075aa4 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6075aa4u; recomp_jump(c, 0x6075aa7u); return;
}

void fn_06075aa7(X86 *RECOMP_CTX c) {
    {   /* 06075aa7 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6075aa7u; recomp_jump(c, 0x6075aa9u); return;
}

void fn_06075aa9(X86 *RECOMP_CTX c) {
    {   /* 06075aa9 CMP ESI,EBX */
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
    c->eip = 0x6075aa9u; recomp_jump(c, 0x6075aabu); return;
}

void fn_06075aab(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 06075aab MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x6075aabu; recomp_jump(c, 0x6075aaeu); return;
}

void fn_06075aae(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 06075aae FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x6075aaeu; recomp_jump(c, 0x6075ab1u); return;
}

void fn_06075ab1(X86 *RECOMP_CTX c) {
    {   /* 06075ab1 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6075ab1u; recomp_jump(c, 0x6075ab4u); return;
}

void fn_06075ab4(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xeu)));  /* 06075ab4 FLDCW word ptr [EBP + 0xe] */
    c->eip = 0x6075ab4u; recomp_jump(c, 0x6075ab7u); return;
}

void fn_06075ab7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6075ab7u; recomp_jump(c, 0x6075abeu); return; }  /* 06075ab7 JE 0x6075abe */
    c->eip = 0x6075ab7u; recomp_jump(c, 0x6075ab9u); return;
}

void fn_06075ab9(X86 *RECOMP_CTX c) {
    {   /* 06075ab9 ADD ESI,-0x8 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff8u;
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
    c->eip = 0x6075ab9u; recomp_jump(c, 0x6075abcu); return;
}

void fn_06075abc(X86 *RECOMP_CTX c) {
    c->eip = 0x6075abcu; recomp_jump(c, 0x6075ac0u); return;  /* 06075abc JMP 0x6075ac0 */
}

void fn_06075abe(X86 *RECOMP_CTX c) {
    {   /* 06075abe XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6075abeu; recomp_jump(c, 0x6075ac0u); return;
}

void fn_06075ac0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 06075ac0 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6075ac0u; recomp_jump(c, 0x6075ac3u); return;
}

void fn_06075ac3(X86 *RECOMP_CTX c) {
    {   /* 06075ac3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075ac3u; recomp_jump(c, 0x6075ac4u); return;
}

void fn_06075ac4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06075ac4 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6075ac4u; recomp_jump(c, 0x6075ac7u); return;
}

void fn_06075ac7(X86 *RECOMP_CTX c) {
    {   /* 06075ac7 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6075accu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x6075ac7u; recomp_jump(c, 0x6075accu); return;
}

void fn_06075acc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06075acc MOV EDX,dword ptr [ESI] */
    c->eip = 0x6075accu; recomp_jump(c, 0x6075aceu); return;
}

void fn_06075ace(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06075ace MOV ECX,ESI */
    c->eip = 0x6075aceu; recomp_jump(c, 0x6075ad0u); return;
}

void fn_06075ad0(X86 *RECOMP_CTX c) {
    {   /* 06075ad0 CALL dword ptr [EDX + 0x74] */
        uint32_t t_ = rd32((c->r[2] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], 0x6075ad3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6075ad0u; recomp_jump(c, 0x6075ad3u); return;
}

void fn_06075ad3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06075ad3 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6075ad3u; recomp_jump(c, 0x6075ad5u); return;
}

void fn_06075ad5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06075ad5 MOV ECX,EAX */
    c->eip = 0x6075ad5u; recomp_jump(c, 0x6075ad7u); return;
}

void fn_06075ad7(X86 *RECOMP_CTX c) {
    {   /* 06075ad7 CALL dword ptr [EDX] */
        uint32_t t_ = rd32(c->r[2]);
        c->r[4] -= 4; wr32(c->r[4], 0x6075ad9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6075ad7u; recomp_jump(c, 0x6075ad9u); return;
}

void fn_06075ad9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06075ad9 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6075ad9u; recomp_jump(c, 0x6075adbu); return;
}

void fn_06075adb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06075adb LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6075adbu; recomp_jump(c, 0x6075adeu); return;
}

void fn_06075ade(X86 *RECOMP_CTX c) {
    {   /* 06075ade PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075adeu; recomp_jump(c, 0x6075adfu); return;
}

void fn_06075adf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x10u);  /* 06075adf LEA ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6075adfu; recomp_jump(c, 0x6075ae2u); return;
}

void fn_06075ae2(X86 *RECOMP_CTX c) {
    {   /* 06075ae2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075ae2u; recomp_jump(c, 0x6075ae3u); return;
}

void fn_06075ae3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06075ae3 MOV ECX,EAX */
    c->eip = 0x6075ae3u; recomp_jump(c, 0x6075ae5u); return;
}

void fn_06075ae5(X86 *RECOMP_CTX c) {
    {   /* 06075ae5 CALL dword ptr [EDX + 0x38] */
        uint32_t t_ = rd32((c->r[2] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x6075ae8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6075ae5u; recomp_jump(c, 0x6075ae8u); return;
}

void fn_06075ae8(X86 *RECOMP_CTX c) {
    {   /* 06075ae8 CMP byte ptr [EBP + -0x20],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    c->eip = 0x6075ae8u; recomp_jump(c, 0x6075aecu); return;
}

void fn_06075aec(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6075aecu; recomp_jump(c, 0x6075afau); return; }  /* 06075aec JNE 0x6075afa */
    c->eip = 0x6075aecu; recomp_jump(c, 0x6075aeeu); return;
}

void fn_06075aee(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 06075aee MOV EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x6075aeeu; recomp_jump(c, 0x6075af1u); return;
}

void fn_06075af1(X86 *RECOMP_CTX c) {
    {   /* 06075af1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075af1u; recomp_jump(c, 0x6075af2u); return;
}

void fn_06075af2(X86 *RECOMP_CTX c) {
    {   /* 06075af2 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6075af7u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x6075af2u; recomp_jump(c, 0x6075af7u); return;
}

void fn_06075af7(X86 *RECOMP_CTX c) {
    {   /* 06075af7 ADD ESP,0x4 */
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
    c->eip = 0x6075af7u; recomp_jump(c, 0x6075afau); return;
}

void fn_06075afa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06075afa MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6075afau; recomp_jump(c, 0x6075afdu); return;
}

void fn_06075afd(X86 *RECOMP_CTX c) {
    {   /* 06075afd CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6075afdu; recomp_jump(c, 0x6075affu); return;
}

void fn_06075aff(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6075affu; recomp_jump(c, 0x6075b62u); return; }  /* 06075aff JE 0x6075b62 */
    c->eip = 0x6075affu; recomp_jump(c, 0x6075b01u); return;
}

void fn_06075b01(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06075b01 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6075b01u; recomp_jump(c, 0x6075b03u); return;
}

void fn_06075b03(X86 *RECOMP_CTX c) {
    {   /* 06075b03 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6075b06u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6075b03u; recomp_jump(c, 0x6075b06u); return;
}

void fn_06075b06(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06075b06 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6075b06u; recomp_jump(c, 0x6075b09u); return;
}

void fn_06075b09(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 06075b09 MOV EAX,dword ptr [EAX + 0x8] */
    c->eip = 0x6075b09u; recomp_jump(c, 0x6075b0cu); return;
}

void fn_06075b0c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06075b0c MOV EDX,dword ptr [ESI] */
    c->eip = 0x6075b0cu; recomp_jump(c, 0x6075b0eu); return;
}

void fn_06075b0e(X86 *RECOMP_CTX c) {
    {   /* 06075b0e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075b0eu; recomp_jump(c, 0x6075b0fu); return;
}

void fn_06075b0f(X86 *RECOMP_CTX c) {
    {   /* 06075b0f PUSH 0x3f800000 */
        uint32_t v_ = 0x3f800000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075b0fu; recomp_jump(c, 0x6075b14u); return;
}

void fn_06075b14(X86 *RECOMP_CTX c) {
    {   /* 06075b14 PUSH 0x60ece6c */
        uint32_t v_ = 0x60ece6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075b14u; recomp_jump(c, 0x6075b19u); return;
}

void fn_06075b19(X86 *RECOMP_CTX c) {
    {   /* 06075b19 PUSH 0x60ece84 */
        uint32_t v_ = 0x60ece84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075b19u; recomp_jump(c, 0x6075b1eu); return;
}

void fn_06075b1e(X86 *RECOMP_CTX c) {
    {   /* 06075b1e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075b1eu; recomp_jump(c, 0x6075b1fu); return;
}

void fn_06075b1f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06075b1f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6075b1fu; recomp_jump(c, 0x6075b22u); return;
}

void fn_06075b22(X86 *RECOMP_CTX c) {
    {   /* 06075b22 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075b22u; recomp_jump(c, 0x6075b23u); return;
}

void fn_06075b23(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 06075b23 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x6075b23u; recomp_jump(c, 0x6075b26u); return;
}

void fn_06075b26(X86 *RECOMP_CTX c) {
    {   /* 06075b26 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075b26u; recomp_jump(c, 0x6075b27u); return;
}

void fn_06075b27(X86 *RECOMP_CTX c) {
    {   /* 06075b27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075b27u; recomp_jump(c, 0x6075b28u); return;
}

void fn_06075b28(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06075b28 MOV ECX,ESI */
    c->eip = 0x6075b28u; recomp_jump(c, 0x6075b2au); return;
}

void fn_06075b2a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 06075b2a MOV dword ptr [EBP + -0x18],EBX */
    c->eip = 0x6075b2au; recomp_jump(c, 0x6075b2du); return;
}

void fn_06075b2d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 06075b2d MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x6075b2du; recomp_jump(c, 0x6075b30u); return;
}

void fn_06075b30(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 06075b30 MOV dword ptr [EBP + -0x1c],EBX */
    c->eip = 0x6075b30u; recomp_jump(c, 0x6075b33u); return;
}

void fn_06075b33(X86 *RECOMP_CTX c) {
    {   /* 06075b33 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6075b39u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6075b33u; recomp_jump(c, 0x6075b39u); return;
}

void fn_06075b39(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06075b39 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6075b39u; recomp_jump(c, 0x6075b3cu); return;
}

void fn_06075b3c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06075b3c MOV ESI,EAX */
    c->eip = 0x6075b3cu; recomp_jump(c, 0x6075b3eu); return;
}

void fn_06075b3e(X86 *RECOMP_CTX c) {
    {   /* 06075b3e CALL 0x6072ab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6075b43u);
        recomp_call(c, 0x6072ab0u);
    }
    c->eip = 0x6075b3eu; recomp_jump(c, 0x6075b43u); return;
}

void fn_06075b43(X86 *RECOMP_CTX c) {
    {   /* 06075b43 CMP ESI,EBX */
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
    c->eip = 0x6075b43u; recomp_jump(c, 0x6075b45u); return;
}

void fn_06075b45(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6075b45u; recomp_jump(c, 0x6075b55u); return; }  /* 06075b45 JE 0x6075b55 */
    c->eip = 0x6075b45u; recomp_jump(c, 0x6075b47u); return;
}

void fn_06075b47(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06075b47 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6075b47u; recomp_jump(c, 0x6075b4au); return;
}

void fn_06075b4a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x8u);  /* 06075b4a LEA EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x6075b4au; recomp_jump(c, 0x6075b4du); return;
}

void fn_06075b4d(X86 *RECOMP_CTX c) {
    {   /* 06075b4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075b4du; recomp_jump(c, 0x6075b4eu); return;
}

void fn_06075b4e(X86 *RECOMP_CTX c) {
    {   /* 06075b4e CALL 0x608aca0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6075b53u);
        recomp_call(c, 0x608aca0u);
    }
    c->eip = 0x6075b4eu; recomp_jump(c, 0x6075b53u); return;
}

void fn_06075b53(X86 *RECOMP_CTX c) {
    c->eip = 0x6075b53u; recomp_jump(c, 0x6075b9bu); return;  /* 06075b53 JMP 0x6075b9b */
}

void fn_06075b55(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06075b55 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6075b55u; recomp_jump(c, 0x6075b58u); return;
}

void fn_06075b58(X86 *RECOMP_CTX c) {
    {   /* 06075b58 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6075b58u; recomp_jump(c, 0x6075b5au); return;
}

void fn_06075b5a(X86 *RECOMP_CTX c) {
    {   /* 06075b5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075b5au; recomp_jump(c, 0x6075b5bu); return;
}

void fn_06075b5b(X86 *RECOMP_CTX c) {
    {   /* 06075b5b CALL 0x608aca0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6075b60u);
        recomp_call(c, 0x608aca0u);
    }
    c->eip = 0x6075b5bu; recomp_jump(c, 0x6075b60u); return;
}

void fn_06075b60(X86 *RECOMP_CTX c) {
    c->eip = 0x6075b60u; recomp_jump(c, 0x6075b9bu); return;  /* 06075b60 JMP 0x6075b9b */
}

void fn_06075b62(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 06075b62 FLD double ptr [0x60d79c8] */
    c->eip = 0x6075b62u; recomp_jump(c, 0x6075b68u); return;
}

void fn_06075b68(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06075b68 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6075b68u; recomp_jump(c, 0x6075b6bu); return;
}

void fn_06075b6b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd0u);  /* 06075b6b LEA EDX,dword ptr [EBP + -0x30] */
    c->eip = 0x6075b6bu; recomp_jump(c, 0x6075b6eu); return;
}

void fn_06075b6e(X86 *RECOMP_CTX c) {
    {   /* 06075b6e FSTP double ptr [EBP + -0x18] */
        wrf64((c->r[5] + 0xffffffe8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6075b6eu; recomp_jump(c, 0x6075b71u); return;
}

void fn_06075b71(X86 *RECOMP_CTX c) {
    {   /* 06075b71 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075b71u; recomp_jump(c, 0x6075b72u); return;
}

void fn_06075b72(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 06075b72 MOV dword ptr [EBP + -0x30],EBX */
    c->eip = 0x6075b72u; recomp_jump(c, 0x6075b75u); return;
}

void fn_06075b75(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd8u), (uint8_t)(0x1u));  /* 06075b75 MOV byte ptr [EBP + -0x28],0x1 */
    c->eip = 0x6075b75u; recomp_jump(c, 0x6075b79u); return;
}

void fn_06075b79(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd9u), (uint8_t)((uint8_t)c->r[3]));  /* 06075b79 MOV byte ptr [EBP + -0x27],BL */
    c->eip = 0x6075b79u; recomp_jump(c, 0x6075b7cu); return;
}

void fn_06075b7c(X86 *RECOMP_CTX c) {
    {   /* 06075b7c CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6075b81u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6075b7cu; recomp_jump(c, 0x6075b81u); return;
}

void fn_06075b81(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 06075b81 LEA ECX,dword ptr [EBP + -0x30] */
    c->eip = 0x6075b81u; recomp_jump(c, 0x6075b84u); return;
}

void fn_06075b84(X86 *RECOMP_CTX c) {
    {   /* 06075b84 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6075b89u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6075b84u; recomp_jump(c, 0x6075b89u); return;
}

void fn_06075b89(X86 *RECOMP_CTX c) {
    {   /* 06075b89 CMP byte ptr [EBP + -0x28],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    c->eip = 0x6075b89u; recomp_jump(c, 0x6075b8du); return;
}

void fn_06075b8d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6075b8du; recomp_jump(c, 0x6075b9bu); return; }  /* 06075b8d JNE 0x6075b9b */
    c->eip = 0x6075b8du; recomp_jump(c, 0x6075b8fu); return;
}

void fn_06075b8f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 06075b8f MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6075b8fu; recomp_jump(c, 0x6075b92u); return;
}

void fn_06075b92(X86 *RECOMP_CTX c) {
    {   /* 06075b92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075b92u; recomp_jump(c, 0x6075b93u); return;
}

void fn_06075b93(X86 *RECOMP_CTX c) {
    {   /* 06075b93 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6075b98u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x6075b93u; recomp_jump(c, 0x6075b98u); return;
}

void fn_06075b98(X86 *RECOMP_CTX c) {
    {   /* 06075b98 ADD ESP,0x4 */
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
    c->eip = 0x6075b98u; recomp_jump(c, 0x6075b9bu); return;
}

void fn_06075b9b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06075b9b MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6075b9bu; recomp_jump(c, 0x6075b9eu); return;
}

void fn_06075b9e(X86 *RECOMP_CTX c) {
    {   /* 06075b9e CMP EAX,EBX */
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
    c->eip = 0x6075b9eu; recomp_jump(c, 0x6075ba0u); return;
}

void fn_06075ba0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6075ba0u; recomp_jump(c, 0x6075bbdu); return; }  /* 06075ba0 JE 0x6075bbd */
    c->eip = 0x6075ba0u; recomp_jump(c, 0x6075ba2u); return;
}

void fn_06075ba2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 06075ba2 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x6075ba2u; recomp_jump(c, 0x6075ba5u); return;
}

void fn_06075ba5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 06075ba5 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x6075ba5u; recomp_jump(c, 0x6075ba8u); return;
}

void fn_06075ba8(X86 *RECOMP_CTX c) {
    {   /* 06075ba8 ADD dword ptr [EDX + EAX*0x1 + 0x8],-0x1 */
        uint32_t ad_ = (c->r[2] + c->r[0] + 0x8u);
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
    c->eip = 0x6075ba8u; recomp_jump(c, 0x6075badu); return;
}

void fn_06075bad(X86 *RECOMP_CTX c) {
    {   /* 06075bad CMP dword ptr [EDX + EAX*0x1 + 0x8],EBX */
        uint32_t ad_ = (c->r[2] + c->r[0] + 0x8u);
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
    c->eip = 0x6075badu; recomp_jump(c, 0x6075bb1u); return;
}

void fn_06075bb1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[2] + c->r[0] + 0x4u);  /* 06075bb1 LEA ECX,dword ptr [EDX + EAX*0x1 + 0x4] */
    c->eip = 0x6075bb1u; recomp_jump(c, 0x6075bb5u); return;
}

void fn_06075bb5(X86 *RECOMP_CTX c) {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x6075bb5u; recomp_jump(c, 0x6075bbdu); return; }  /* 06075bb5 JG 0x6075bbd */
    c->eip = 0x6075bb5u; recomp_jump(c, 0x6075bb7u); return;
}

void fn_06075bb7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06075bb7 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6075bb7u; recomp_jump(c, 0x6075bb9u); return;
}

void fn_06075bb9(X86 *RECOMP_CTX c) {
    {   /* 06075bb9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075bb9u; recomp_jump(c, 0x6075bbbu); return;
}

void fn_06075bbb(X86 *RECOMP_CTX c) {
    {   /* 06075bbb CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6075bbdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6075bbbu; recomp_jump(c, 0x6075bbdu); return;
}

void fn_06075bbd(X86 *RECOMP_CTX c) {
    {   /* 06075bbd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6075bbdu; recomp_jump(c, 0x6075bbeu); return;
}

void fn_06075bbe(X86 *RECOMP_CTX c) {
    {   /* 06075bbe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6075bbeu; recomp_jump(c, 0x6075bbfu); return;
}

void fn_06075bbf(X86 *RECOMP_CTX c) {
    {   /* 06075bbf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6075bbfu; recomp_jump(c, 0x6075bc0u); return;
}

void fn_06075bc0(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06075bc0 MOV ESP,EBP */
    c->eip = 0x6075bc0u; recomp_jump(c, 0x6075bc2u); return;
}

void fn_06075bc2(X86 *RECOMP_CTX c) {
    {   /* 06075bc2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6075bc2u; recomp_jump(c, 0x6075bc3u); return;
}

void fn_06075bc3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06075bc3 RET 0xc */
}

void fn_06075e30(X86 *RECOMP_CTX c) {
    {   /* 06075e30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075e30u; recomp_jump(c, 0x6075e31u); return;
}

void fn_06075e31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06075e31 MOV EBP,ESP */
    c->eip = 0x6075e31u; recomp_jump(c, 0x6075e33u); return;
}

void fn_06075e33(X86 *RECOMP_CTX c) {
    {   /* 06075e33 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075e33u; recomp_jump(c, 0x6075e34u); return;
}

void fn_06075e34(X86 *RECOMP_CTX c) {
    {   /* 06075e34 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075e34u; recomp_jump(c, 0x6075e35u); return;
}

void fn_06075e35(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 06075e35 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x6075e35u; recomp_jump(c, 0x6075e38u); return;
}

void fn_06075e38(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 06075e38 MOV EAX,dword ptr [EDI] */
    c->eip = 0x6075e38u; recomp_jump(c, 0x6075e3au); return;
}

void fn_06075e3a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06075e3a MOV ESI,ECX */
    c->eip = 0x6075e3au; recomp_jump(c, 0x6075e3cu); return;
}

void fn_06075e3c(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 06075e3c MOV dword ptr [ESI],EAX */
    c->eip = 0x6075e3cu; recomp_jump(c, 0x6075e3eu); return;
}

void fn_06075e3e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 06075e3e MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x6075e3eu; recomp_jump(c, 0x6075e41u); return;
}

void fn_06075e41(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 06075e41 MOV dword ptr [ESI + 0x4],ECX */
    c->eip = 0x6075e41u; recomp_jump(c, 0x6075e44u); return;
}

void fn_06075e44(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x8u));  /* 06075e44 MOV EDX,dword ptr [EDI + 0x8] */
    c->eip = 0x6075e44u; recomp_jump(c, 0x6075e47u); return;
}

void fn_06075e47(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0xcu);  /* 06075e47 LEA EAX,dword ptr [EDI + 0xc] */
    c->eip = 0x6075e47u; recomp_jump(c, 0x6075e4au); return;
}

void fn_06075e4a(X86 *RECOMP_CTX c) {
    {   /* 06075e4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075e4au; recomp_jump(c, 0x6075e4bu); return;
}

void fn_06075e4b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xcu);  /* 06075e4b LEA ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x6075e4bu; recomp_jump(c, 0x6075e4eu); return;
}

void fn_06075e4e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[2]));  /* 06075e4e MOV dword ptr [ESI + 0x8],EDX */
    c->eip = 0x6075e4eu; recomp_jump(c, 0x6075e51u); return;
}

void fn_06075e51(X86 *RECOMP_CTX c) {
    {   /* 06075e51 CALL 0x6007700 */
        c->r[4] -= 4; wr32(c->r[4], 0x6075e56u);
        recomp_call(c, 0x6007700u);
    }
    c->eip = 0x6075e51u; recomp_jump(c, 0x6075e56u); return;
}

void fn_06075e56(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x1cu);  /* 06075e56 LEA ECX,dword ptr [EDI + 0x1c] */
    c->eip = 0x6075e56u; recomp_jump(c, 0x6075e59u); return;
}

void fn_06075e59(X86 *RECOMP_CTX c) {
    {   /* 06075e59 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075e59u; recomp_jump(c, 0x6075e5au); return;
}

void fn_06075e5a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1cu);  /* 06075e5a LEA ECX,dword ptr [ESI + 0x1c] */
    c->eip = 0x6075e5au; recomp_jump(c, 0x6075e5du); return;
}

void fn_06075e5d(X86 *RECOMP_CTX c) {
    {   /* 06075e5d CALL 0x60748b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6075e62u);
        recomp_call(c, 0x60748b0u);
    }
    c->eip = 0x6075e5du; recomp_jump(c, 0x6075e62u); return;
}

void fn_06075e62(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x28u));  /* 06075e62 MOV EDX,dword ptr [EDI + 0x28] */
    c->eip = 0x6075e62u; recomp_jump(c, 0x6075e65u); return;
}

void fn_06075e65(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[2]));  /* 06075e65 MOV dword ptr [ESI + 0x28],EDX */
    c->eip = 0x6075e65u; recomp_jump(c, 0x6075e68u); return;
}

void fn_06075e68(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x2cu));  /* 06075e68 MOV EAX,dword ptr [EDI + 0x2c] */
    c->eip = 0x6075e68u; recomp_jump(c, 0x6075e6bu); return;
}

void fn_06075e6b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 06075e6b MOV dword ptr [ESI + 0x2c],EAX */
    c->eip = 0x6075e6bu; recomp_jump(c, 0x6075e6eu); return;
}

void fn_06075e6e(X86 *RECOMP_CTX c) {
    {   /* 06075e6e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6075e6eu; recomp_jump(c, 0x6075e6fu); return;
}

void fn_06075e6f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06075e6f MOV EAX,ESI */
    c->eip = 0x6075e6fu; recomp_jump(c, 0x6075e71u); return;
}

void fn_06075e71(X86 *RECOMP_CTX c) {
    {   /* 06075e71 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6075e71u; recomp_jump(c, 0x6075e72u); return;
}

void fn_06075e72(X86 *RECOMP_CTX c) {
    {   /* 06075e72 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6075e72u; recomp_jump(c, 0x6075e73u); return;
}

void fn_06075e73(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06075e73 RET 0x4 */
}

void fn_060760c0(X86 *RECOMP_CTX c) {
    {   /* 060760c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60760c0u; recomp_jump(c, 0x60760c1u); return;
}

void fn_060760c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060760c1 MOV EBP,ESP */
    c->eip = 0x60760c1u; recomp_jump(c, 0x60760c3u); return;
}

void fn_060760c3(X86 *RECOMP_CTX c) {
    {   /* 060760c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60760c3u; recomp_jump(c, 0x60760c4u); return;
}

void fn_060760c4(X86 *RECOMP_CTX c) {
    {   /* 060760c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60760c4u; recomp_jump(c, 0x60760c5u); return;
}

void fn_060760c5(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060760c5 MOV EDI,ECX */
    c->eip = 0x60760c5u; recomp_jump(c, 0x60760c7u); return;
}

void fn_060760c7(X86 *RECOMP_CTX c) {
    {   /* 060760c7 CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    c->eip = 0x60760c7u; recomp_jump(c, 0x60760cau); return;
}

void fn_060760ca(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 060760ca MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x60760cau; recomp_jump(c, 0x60760cdu); return;
}

void fn_060760cd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60760cdu; recomp_jump(c, 0x60760d9u); return; }  /* 060760cd JNE 0x60760d9 */
    c->eip = 0x60760cdu; recomp_jump(c, 0x60760cfu); return;
}

void fn_060760cf(X86 *RECOMP_CTX c) {
    {   /* 060760cf OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60760cfu; recomp_jump(c, 0x60760d2u); return;
}

void fn_060760d2(X86 *RECOMP_CTX c) {
    {   /* 060760d2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60760d2u; recomp_jump(c, 0x60760d3u); return;
}

void fn_060760d3(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060760d3 MOV ESP,EBP */
    c->eip = 0x60760d3u; recomp_jump(c, 0x60760d5u); return;
}

void fn_060760d5(X86 *RECOMP_CTX c) {
    {   /* 060760d5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60760d5u; recomp_jump(c, 0x60760d6u); return;
}

void fn_060760d6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060760d6 RET 0x4 */
}

void fn_060760d9(X86 *RECOMP_CTX c) {
    {   /* 060760d9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60760d9u; recomp_jump(c, 0x60760dau); return;
}

void fn_060760da(X86 *RECOMP_CTX c) {
    {   /* 060760da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60760dau; recomp_jump(c, 0x60760dbu); return;
}

void fn_060760db(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 060760db MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x60760dbu; recomp_jump(c, 0x60760deu); return;
}

void fn_060760de(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 060760de MOV BL,byte ptr [ESI] */
    c->eip = 0x60760deu; recomp_jump(c, 0x60760e0u); return;
}

void fn_060760e0(X86 *RECOMP_CTX c) {
    {   /* 060760e0 CMP BL,0xff */
        uint32_t a_ = (uint8_t)c->r[3], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60760e0u; recomp_jump(c, 0x60760e3u); return;
}

void fn_060760e3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1u);  /* 060760e3 LEA EAX,dword ptr [ESI + 0x1] */
    c->eip = 0x60760e3u; recomp_jump(c, 0x60760e6u); return;
}

void fn_060760e6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60760e6u; recomp_jump(c, 0x60760ebu); return; }  /* 060760e6 JNE 0x60760eb */
    c->eip = 0x60760e6u; recomp_jump(c, 0x60760e8u); return;
}

void fn_060760e8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 060760e8 MOV EAX,dword ptr [ESI + 0xc] */
    c->eip = 0x60760e8u; recomp_jump(c, 0x60760ebu); return;
}

void fn_060760eb(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + 0x1u);  /* 060760eb LEA EDX,dword ptr [EAX + 0x1] */
    c->eip = 0x60760ebu; recomp_jump(c, 0x60760eeu); return;
}

void fn_060760ee(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[7];  /* 060760ee MOV EDI,EDI */
    c->eip = 0x60760eeu; recomp_jump(c, 0x60760f0u); return;
}

void fn_060760f0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 060760f0 MOV CL,byte ptr [EAX] */
    c->eip = 0x60760f0u; recomp_jump(c, 0x60760f2u); return;
}

void fn_060760f2(X86 *RECOMP_CTX c) {
    {   /* 060760f2 ADD EAX,0x1 */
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
    c->eip = 0x60760f2u; recomp_jump(c, 0x60760f5u); return;
}

void fn_060760f5(X86 *RECOMP_CTX c) {
    {   /* 060760f5 TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60760f5u; recomp_jump(c, 0x60760f7u); return;
}

void fn_060760f7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60760f7u; recomp_jump(c, 0x60760f0u); return; }  /* 060760f7 JNE 0x60760f0 */
    c->eip = 0x60760f7u; recomp_jump(c, 0x60760f9u); return;
}

void fn_060760f9(X86 *RECOMP_CTX c) {
    {   /* 060760f9 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    c->eip = 0x60760f9u; recomp_jump(c, 0x60760fbu); return;
}

void fn_060760fb(X86 *RECOMP_CTX c) {
    {   /* 060760fb CMP BL,0xff */
        uint32_t a_ = (uint8_t)c->r[3], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60760fbu; recomp_jump(c, 0x60760feu); return;
}

void fn_060760fe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1u);  /* 060760fe LEA ECX,dword ptr [ESI + 0x1] */
    c->eip = 0x60760feu; recomp_jump(c, 0x6076101u); return;
}

void fn_06076101(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6076101u; recomp_jump(c, 0x6076106u); return; }  /* 06076101 JNE 0x6076106 */
    c->eip = 0x6076101u; recomp_jump(c, 0x6076103u); return;
}

void fn_06076103(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 06076103 MOV ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x6076103u; recomp_jump(c, 0x6076106u); return;
}

void fn_06076106(X86 *RECOMP_CTX c) {
    {   /* 06076106 PUSH 0x1505 */
        uint32_t v_ = 0x1505u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076106u; recomp_jump(c, 0x607610bu); return;
}

void fn_0607610b(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0];  /* 0607610b MOV EDX,EAX */
    c->eip = 0x607610bu; recomp_jump(c, 0x607610du); return;
}

void fn_0607610d(X86 *RECOMP_CTX c) {
    {   /* 0607610d CALL 0x6008d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076112u);
        recomp_call(c, 0x6008d30u);
    }
    c->eip = 0x607610du; recomp_jump(c, 0x6076112u); return;
}

void fn_06076112(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06076112 MOV EBX,EAX */
    c->eip = 0x6076112u; recomp_jump(c, 0x6076114u); return;
}

void fn_06076114(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 06076114 MOV EAX,dword ptr [EDI] */
    c->eip = 0x6076114u; recomp_jump(c, 0x6076116u); return;
}

void fn_06076116(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 06076116 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x6076116u; recomp_jump(c, 0x6076119u); return;
}

void fn_06076119(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06076119 MOV ESI,ECX */
    c->eip = 0x6076119u; recomp_jump(c, 0x607611bu); return;
}

void fn_0607611b(X86 *RECOMP_CTX c) {
    {   /* 0607611b AND ESI,EBX */
        uint32_t r_ = (c->r[6] & c->r[3]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607611bu; recomp_jump(c, 0x607611du); return;
}

void fn_0607611d(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6] * 8u;  /* 0607611d LEA EDX,dword ptr [ESI*0x8] */
    c->eip = 0x607611du; recomp_jump(c, 0x6076124u); return;
}

void fn_06076124(X86 *RECOMP_CTX c) {
    {   /* 06076124 SUB EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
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
    c->eip = 0x6076124u; recomp_jump(c, 0x6076126u); return;
}

void fn_06076126(X86 *RECOMP_CTX c) {
    {   /* 06076126 CMP dword ptr [EAX + EDX*0x4 + 0x8],-0x2 */
        uint32_t ad_ = (c->r[0] + c->r[2] * 4u + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xfffffffeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6076126u; recomp_jump(c, 0x607612bu); return;
}

void fn_0607612b(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[0] + c->r[2] * 4u + 0x8u);  /* 0607612b LEA EDI,dword ptr [EAX + EDX*0x4 + 0x8] */
    c->eip = 0x607612bu; recomp_jump(c, 0x607612fu); return;
}

void fn_0607612f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607612fu; recomp_jump(c, 0x6076190u); return; }  /* 0607612f JE 0x6076190 */
    c->eip = 0x607612fu; recomp_jump(c, 0x6076131u); return;
}

void fn_06076131(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 06076131 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6076131u; recomp_jump(c, 0x6076134u); return;
}

void fn_06076134(X86 *RECOMP_CTX c) {
    {   /* 06076134 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6076134u; recomp_jump(c, 0x6076136u); return;
}

void fn_06076136(X86 *RECOMP_CTX c) {
    {   /* 06076136 CMP EAX,ESI */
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
    c->eip = 0x6076136u; recomp_jump(c, 0x6076138u); return;
}

void fn_06076138(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6076138u; recomp_jump(c, 0x6076190u); return; }  /* 06076138 JNE 0x6076190 */
    c->eip = 0x6076138u; recomp_jump(c, 0x607613au); return;
}

void fn_0607613a(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[3];  /* 0607613a LEA EBX,dword ptr [EBX] */
    c->eip = 0x607613au; recomp_jump(c, 0x6076140u); return;
}

void fn_06076140(X86 *RECOMP_CTX c) {
    {   /* 06076140 CMP dword ptr [EDI + 0x4],EBX */
        uint32_t ad_ = (c->r[7] + 0x4u);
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
    c->eip = 0x6076140u; recomp_jump(c, 0x6076143u); return;
}

void fn_06076143(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6076143u; recomp_jump(c, 0x607616au); return; }  /* 06076143 JNE 0x607616a */
    c->eip = 0x6076143u; recomp_jump(c, 0x6076145u); return;
}

void fn_06076145(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 06076145 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x6076145u; recomp_jump(c, 0x6076148u); return;
}

void fn_06076148(X86 *RECOMP_CTX c) {
    {   /* 06076148 CMP byte ptr [EDX],0xff */
        uint32_t ad_ = c->r[2];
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
    c->eip = 0x6076148u; recomp_jump(c, 0x607614bu); return;
}

void fn_0607614b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607614bu; recomp_jump(c, 0x6076152u); return; }  /* 0607614b JE 0x6076152 */
    c->eip = 0x607614bu; recomp_jump(c, 0x607614du); return;
}

void fn_0607614d(X86 *RECOMP_CTX c) {
    {   /* 0607614d ADD EDX,0x1 */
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
    c->eip = 0x607614du; recomp_jump(c, 0x6076150u); return;
}

void fn_06076150(X86 *RECOMP_CTX c) {
    c->eip = 0x6076150u; recomp_jump(c, 0x6076155u); return;  /* 06076150 JMP 0x6076155 */
}

void fn_06076152(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[2] + 0xcu));  /* 06076152 MOV EDX,dword ptr [EDX + 0xc] */
    c->eip = 0x6076152u; recomp_jump(c, 0x6076155u); return;
}

void fn_06076155(X86 *RECOMP_CTX c) {
    {   /* 06076155 CMP byte ptr [EDI + 0x8],0xff */
        uint32_t ad_ = (c->r[7] + 0x8u);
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
    c->eip = 0x6076155u; recomp_jump(c, 0x6076159u); return;
}

void fn_06076159(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x9u);  /* 06076159 LEA ECX,dword ptr [EDI + 0x9] */
    c->eip = 0x6076159u; recomp_jump(c, 0x607615cu); return;
}

void fn_0607615c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x607615cu; recomp_jump(c, 0x6076161u); return; }  /* 0607615c JNE 0x6076161 */
    c->eip = 0x607615cu; recomp_jump(c, 0x607615eu); return;
}

void fn_0607615e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0607615e MOV ECX,dword ptr [EDI + 0x14] */
    c->eip = 0x607615eu; recomp_jump(c, 0x6076161u); return;
}

void fn_06076161(X86 *RECOMP_CTX c) {
    {   /* 06076161 CALL 0x606e480 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076166u);
        recomp_call(c, 0x606e480u);
    }
    c->eip = 0x6076161u; recomp_jump(c, 0x6076166u); return;
}

void fn_06076166(X86 *RECOMP_CTX c) {
    {   /* 06076166 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6076166u; recomp_jump(c, 0x6076168u); return;
}

void fn_06076168(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6076168u; recomp_jump(c, 0x6076185u); return; }  /* 06076168 JE 0x6076185 */
    c->eip = 0x6076168u; recomp_jump(c, 0x607616au); return;
}

void fn_0607616a(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[7]);  /* 0607616a MOV ESI,dword ptr [EDI] */
    c->eip = 0x607616au; recomp_jump(c, 0x607616cu); return;
}

void fn_0607616c(X86 *RECOMP_CTX c) {
    {   /* 0607616c CMP ESI,-0x1 */
        uint32_t a_ = c->r[6], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607616cu; recomp_jump(c, 0x607616fu); return;
}

void fn_0607616f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607616fu; recomp_jump(c, 0x6076190u); return; }  /* 0607616f JE 0x6076190 */
    c->eip = 0x607616fu; recomp_jump(c, 0x6076171u); return;
}

void fn_06076171(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 06076171 MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x6076171u; recomp_jump(c, 0x6076174u); return;
}

void fn_06076174(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[2]);  /* 06076174 MOV EAX,dword ptr [EDX] */
    c->eip = 0x6076174u; recomp_jump(c, 0x6076176u); return;
}

void fn_06076176(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6] * 8u;  /* 06076176 LEA ECX,dword ptr [ESI*0x8] */
    c->eip = 0x6076176u; recomp_jump(c, 0x607617du); return;
}

void fn_0607617d(X86 *RECOMP_CTX c) {
    {   /* 0607617d SUB ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    c->eip = 0x607617du; recomp_jump(c, 0x607617fu); return;
}

void fn_0607617f(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[0] + c->r[1] * 4u + 0x8u);  /* 0607617f LEA EDI,dword ptr [EAX + ECX*0x4 + 0x8] */
    c->eip = 0x607617fu; recomp_jump(c, 0x6076183u); return;
}

void fn_06076183(X86 *RECOMP_CTX c) {
    c->eip = 0x6076183u; recomp_jump(c, 0x6076140u); return;  /* 06076183 JMP 0x6076140 */
}

void fn_06076185(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06076185 MOV EAX,ESI */
    c->eip = 0x6076185u; recomp_jump(c, 0x6076187u); return;
}

void fn_06076187(X86 *RECOMP_CTX c) {
    {   /* 06076187 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6076187u; recomp_jump(c, 0x6076188u); return;
}

void fn_06076188(X86 *RECOMP_CTX c) {
    {   /* 06076188 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6076188u; recomp_jump(c, 0x6076189u); return;
}

void fn_06076189(X86 *RECOMP_CTX c) {
    {   /* 06076189 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6076189u; recomp_jump(c, 0x607618au); return;
}

void fn_0607618a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0607618a MOV ESP,EBP */
    c->eip = 0x607618au; recomp_jump(c, 0x607618cu); return;
}

void fn_0607618c(X86 *RECOMP_CTX c) {
    {   /* 0607618c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x607618cu; recomp_jump(c, 0x607618du); return;
}

void fn_0607618d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0607618d RET 0x4 */
}

void fn_06076190(X86 *RECOMP_CTX c) {
    {   /* 06076190 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6076190u; recomp_jump(c, 0x6076191u); return;
}

void fn_06076191(X86 *RECOMP_CTX c) {
    {   /* 06076191 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6076191u; recomp_jump(c, 0x6076192u); return;
}

void fn_06076192(X86 *RECOMP_CTX c) {
    {   /* 06076192 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6076192u; recomp_jump(c, 0x6076195u); return;
}

void fn_06076195(X86 *RECOMP_CTX c) {
    {   /* 06076195 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6076195u; recomp_jump(c, 0x6076196u); return;
}

void fn_06076196(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06076196 MOV ESP,EBP */
    c->eip = 0x6076196u; recomp_jump(c, 0x6076198u); return;
}

void fn_06076198(X86 *RECOMP_CTX c) {
    {   /* 06076198 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6076198u; recomp_jump(c, 0x6076199u); return;
}

void fn_06076199(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06076199 RET 0x4 */
}

void fn_06076220(X86 *RECOMP_CTX c) {
    {   /* 06076220 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076220u; recomp_jump(c, 0x6076221u); return;
}

void fn_06076221(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06076221 MOV EBP,ESP */
    c->eip = 0x6076221u; recomp_jump(c, 0x6076223u); return;
}

void fn_06076223(X86 *RECOMP_CTX c) {
    {   /* 06076223 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076223u; recomp_jump(c, 0x6076224u); return;
}

void fn_06076224(X86 *RECOMP_CTX c) {
    {   /* 06076224 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076224u; recomp_jump(c, 0x6076225u); return;
}

void fn_06076225(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 06076225 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x6076225u; recomp_jump(c, 0x6076228u); return;
}

void fn_06076228(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 06076228 MOV EAX,dword ptr [EDI] */
    c->eip = 0x6076228u; recomp_jump(c, 0x607622au); return;
}

void fn_0607622a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0607622a MOV ESI,ECX */
    c->eip = 0x607622au; recomp_jump(c, 0x607622cu); return;
}

void fn_0607622c(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 0607622c MOV dword ptr [ESI],EAX */
    c->eip = 0x607622cu; recomp_jump(c, 0x607622eu); return;
}

void fn_0607622e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 0607622e MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x607622eu; recomp_jump(c, 0x6076231u); return;
}

void fn_06076231(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 06076231 MOV dword ptr [ESI + 0x4],ECX */
    c->eip = 0x6076231u; recomp_jump(c, 0x6076234u); return;
}

void fn_06076234(X86 *RECOMP_CTX c) {
    {   /* 06076234 CMP byte ptr [EDI + 0x8],0xff */
        uint32_t ad_ = (c->r[7] + 0x8u);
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
    c->eip = 0x6076234u; recomp_jump(c, 0x6076238u); return;
}

void fn_06076238(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x8u);  /* 06076238 LEA ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x6076238u; recomp_jump(c, 0x607623bu); return;
}

void fn_0607623b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0x9u);  /* 0607623b LEA EAX,dword ptr [EDI + 0x9] */
    c->eip = 0x607623bu; recomp_jump(c, 0x607623eu); return;
}

void fn_0607623e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x607623eu; recomp_jump(c, 0x6076243u); return; }  /* 0607623e JNE 0x6076243 */
    c->eip = 0x607623eu; recomp_jump(c, 0x6076240u); return;
}

void fn_06076240(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x14u));  /* 06076240 MOV EAX,dword ptr [EDI + 0x14] */
    c->eip = 0x6076240u; recomp_jump(c, 0x6076243u); return;
}

void fn_06076243(X86 *RECOMP_CTX c) {
    {   /* 06076243 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076243u; recomp_jump(c, 0x6076244u); return;
}

void fn_06076244(X86 *RECOMP_CTX c) {
    {   /* 06076244 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076249u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x6076244u; recomp_jump(c, 0x6076249u); return;
}

void fn_06076249(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x18u));  /* 06076249 MOV EAX,dword ptr [EDI + 0x18] */
    c->eip = 0x6076249u; recomp_jump(c, 0x607624cu); return;
}

void fn_0607624c(X86 *RECOMP_CTX c) {
    {   /* 0607624c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607624cu; recomp_jump(c, 0x607624eu); return;
}

void fn_0607624e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 0607624e MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x607624eu; recomp_jump(c, 0x6076251u); return;
}

void fn_06076251(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6076251u; recomp_jump(c, 0x6076262u); return; }  /* 06076251 JE 0x6076262 */
    c->eip = 0x6076251u; recomp_jump(c, 0x6076253u); return;
}

void fn_06076253(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 06076253 MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x6076253u; recomp_jump(c, 0x6076256u); return;
}

void fn_06076256(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 06076256 MOV ECX,dword ptr [EDX + 0x4] */
    c->eip = 0x6076256u; recomp_jump(c, 0x6076259u); return;
}

void fn_06076259(X86 *RECOMP_CTX c) {
    {   /* 06076259 ADD dword ptr [ECX + EAX*0x1 + 0x8],0x1 */
        uint32_t ad_ = (c->r[1] + c->r[0] + 0x8u);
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
    c->eip = 0x6076259u; recomp_jump(c, 0x607625eu); return;
}

void fn_0607625e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[1] + c->r[0] + 0x4u);  /* 0607625e LEA EAX,dword ptr [ECX + EAX*0x1 + 0x4] */
    c->eip = 0x607625eu; recomp_jump(c, 0x6076262u); return;
}

void fn_06076262(X86 *RECOMP_CTX c) {
    {   /* 06076262 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6076262u; recomp_jump(c, 0x6076263u); return;
}

void fn_06076263(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06076263 MOV EAX,ESI */
    c->eip = 0x6076263u; recomp_jump(c, 0x6076265u); return;
}

void fn_06076265(X86 *RECOMP_CTX c) {
    {   /* 06076265 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6076265u; recomp_jump(c, 0x6076266u); return;
}

void fn_06076266(X86 *RECOMP_CTX c) {
    {   /* 06076266 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6076266u; recomp_jump(c, 0x6076267u); return;
}

void fn_06076267(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06076267 RET 0x4 */
}

void fn_06076270(X86 *RECOMP_CTX c) {
    {   /* 06076270 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076270u; recomp_jump(c, 0x6076271u); return;
}

void fn_06076271(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06076271 MOV EBP,ESP */
    c->eip = 0x6076271u; recomp_jump(c, 0x6076273u); return;
}

void fn_06076273(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06076273 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6076273u; recomp_jump(c, 0x6076276u); return;
}

void fn_06076276(X86 *RECOMP_CTX c) {
    {   /* 06076276 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076276u; recomp_jump(c, 0x6076277u); return;
}

void fn_06076277(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06076277 MOV ESI,ECX */
    c->eip = 0x6076277u; recomp_jump(c, 0x6076279u); return;
}

void fn_06076279(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 06076279 MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x6076279u; recomp_jump(c, 0x607627cu); return;
}

void fn_0607627c(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 0607627c MOV dword ptr [ESI],EAX */
    c->eip = 0x607627cu; recomp_jump(c, 0x607627eu); return;
}

void fn_0607627e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0607627e MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x607627eu; recomp_jump(c, 0x6076281u); return;
}

void fn_06076281(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 06076281 MOV dword ptr [ESI + 0x4],ECX */
    c->eip = 0x6076281u; recomp_jump(c, 0x6076284u); return;
}

void fn_06076284(X86 *RECOMP_CTX c) {
    {   /* 06076284 CMP byte ptr [EAX],0xff */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x6076284u; recomp_jump(c, 0x6076287u); return;
}

void fn_06076287(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x8u);  /* 06076287 LEA ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x6076287u; recomp_jump(c, 0x607628au); return;
}

void fn_0607628a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607628au; recomp_jump(c, 0x6076291u); return; }  /* 0607628a JE 0x6076291 */
    c->eip = 0x607628au; recomp_jump(c, 0x607628cu); return;
}

void fn_0607628c(X86 *RECOMP_CTX c) {
    {   /* 0607628c ADD EAX,0x1 */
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
    c->eip = 0x607628cu; recomp_jump(c, 0x607628fu); return;
}

void fn_0607628f(X86 *RECOMP_CTX c) {
    c->eip = 0x607628fu; recomp_jump(c, 0x6076294u); return;  /* 0607628f JMP 0x6076294 */
}

void fn_06076291(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 06076291 MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x6076291u; recomp_jump(c, 0x6076294u); return;
}

void fn_06076294(X86 *RECOMP_CTX c) {
    {   /* 06076294 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076294u; recomp_jump(c, 0x6076295u); return;
}

void fn_06076295(X86 *RECOMP_CTX c) {
    {   /* 06076295 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x607629au);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x6076295u; recomp_jump(c, 0x607629au); return;
}

void fn_0607629a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 0607629a MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x607629au; recomp_jump(c, 0x607629du); return;
}

void fn_0607629d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[2]);  /* 0607629d MOV EAX,dword ptr [EDX] */
    c->eip = 0x607629du; recomp_jump(c, 0x607629fu); return;
}

void fn_0607629f(X86 *RECOMP_CTX c) {
    {   /* 0607629f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607629fu; recomp_jump(c, 0x60762a1u); return;
}

void fn_060762a1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 060762a1 MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x60762a1u; recomp_jump(c, 0x60762a4u); return;
}

void fn_060762a4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60762a4u; recomp_jump(c, 0x60762b5u); return; }  /* 060762a4 JE 0x60762b5 */
    c->eip = 0x60762a4u; recomp_jump(c, 0x60762a6u); return;
}

void fn_060762a6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 060762a6 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x60762a6u; recomp_jump(c, 0x60762a9u); return;
}

void fn_060762a9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 060762a9 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x60762a9u; recomp_jump(c, 0x60762acu); return;
}

void fn_060762ac(X86 *RECOMP_CTX c) {
    {   /* 060762ac ADD dword ptr [EDX + EAX*0x1 + 0x8],0x1 */
        uint32_t ad_ = (c->r[2] + c->r[0] + 0x8u);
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
    c->eip = 0x60762acu; recomp_jump(c, 0x60762b1u); return;
}

void fn_060762b1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[2] + c->r[0] + 0x4u);  /* 060762b1 LEA EAX,dword ptr [EDX + EAX*0x1 + 0x4] */
    c->eip = 0x60762b1u; recomp_jump(c, 0x60762b5u); return;
}

void fn_060762b5(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 060762b5 MOV EAX,ESI */
    c->eip = 0x60762b5u; recomp_jump(c, 0x60762b7u); return;
}

void fn_060762b7(X86 *RECOMP_CTX c) {
    {   /* 060762b7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60762b7u; recomp_jump(c, 0x60762b8u); return;
}

void fn_060762b8(X86 *RECOMP_CTX c) {
    {   /* 060762b8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60762b8u; recomp_jump(c, 0x60762b9u); return;
}

void fn_060762b9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 060762b9 RET 0x10 */
}

void fn_06076760(X86 *RECOMP_CTX c) {
    {   /* 06076760 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076760u; recomp_jump(c, 0x6076761u); return;
}

void fn_06076761(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06076761 MOV EBP,ESP */
    c->eip = 0x6076761u; recomp_jump(c, 0x6076763u); return;
}

void fn_06076763(X86 *RECOMP_CTX c) {
    {   /* 06076763 SUB ESP,0x14 */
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
    c->eip = 0x6076763u; recomp_jump(c, 0x6076766u); return;
}

void fn_06076766(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 06076766 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x6076766u; recomp_jump(c, 0x6076769u); return;
}

void fn_06076769(X86 *RECOMP_CTX c) {
    {   /* 06076769 CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6076769u; recomp_jump(c, 0x607676cu); return;
}

void fn_0607676c(X86 *RECOMP_CTX c) {
    {   /* 0607676c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607676cu; recomp_jump(c, 0x607676du); return;
}

void fn_0607676d(X86 *RECOMP_CTX c) {
    {   /* 0607676d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607676du; recomp_jump(c, 0x607676eu); return;
}

void fn_0607676e(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0607676e MOV EBX,ECX */
    c->eip = 0x607676eu; recomp_jump(c, 0x6076770u); return;
}

void fn_06076770(X86 *RECOMP_CTX c) {
    {   /* 06076770 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076770u; recomp_jump(c, 0x6076771u); return;
}

void fn_06076771(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 06076771 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x6076771u; recomp_jump(c, 0x6076774u); return;
}

void fn_06076774(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6076774u; recomp_jump(c, 0x60767c2u); return; }  /* 06076774 JNE 0x60767c2 */
    c->eip = 0x6076774u; recomp_jump(c, 0x6076776u); return;
}

void fn_06076776(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 06076776 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x6076776u; recomp_jump(c, 0x6076779u); return;
}

void fn_06076779(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06076779 MOV ECX,ESI */
    c->eip = 0x6076779u; recomp_jump(c, 0x607677bu); return;
}

void fn_0607677b(X86 *RECOMP_CTX c) {
    {   /* 0607677b CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076780u);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x607677bu; recomp_jump(c, 0x6076780u); return;
}

void fn_06076780(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06076780 MOV ECX,ESI */
    c->eip = 0x6076780u; recomp_jump(c, 0x6076782u); return;
}

void fn_06076782(X86 *RECOMP_CTX c) {
    wr16((c->r[3] + 0x48u), (uint16_t)((uint16_t)c->r[0]));  /* 06076782 MOV word ptr [EBX + 0x48],AX */
    c->eip = 0x6076782u; recomp_jump(c, 0x6076786u); return;
}

void fn_06076786(X86 *RECOMP_CTX c) {
    {   /* 06076786 CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x607678bu);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x6076786u; recomp_jump(c, 0x607678bu); return;
}

void fn_0607678b(X86 *RECOMP_CTX c) {
    {   /* 0607678b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607678bu; recomp_jump(c, 0x607678cu); return;
}

void fn_0607678c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0x2cu);  /* 0607678c LEA ECX,dword ptr [EBX + 0x2c] */
    c->eip = 0x607678cu; recomp_jump(c, 0x607678fu); return;
}

void fn_0607678f(X86 *RECOMP_CTX c) {
    wr16((c->r[3] + 0x46u), (uint16_t)((uint16_t)c->r[0]));  /* 0607678f MOV word ptr [EBX + 0x46],AX */
    c->eip = 0x607678fu; recomp_jump(c, 0x6076793u); return;
}

void fn_06076793(X86 *RECOMP_CTX c) {
    {   /* 06076793 CALL 0x609d960 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076798u);
        recomp_call(c, 0x609d960u);
    }
    c->eip = 0x6076793u; recomp_jump(c, 0x6076798u); return;
}

void fn_06076798(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06076798 MOV ECX,ESI */
    c->eip = 0x6076798u; recomp_jump(c, 0x607679au); return;
}

void fn_0607679a(X86 *RECOMP_CTX c) {
    {   /* 0607679a CALL 0x609d560 */
        c->r[4] -= 4; wr32(c->r[4], 0x607679fu);
        recomp_call(c, 0x609d560u);
    }
    c->eip = 0x607679au; recomp_jump(c, 0x607679fu); return;
}

void fn_0607679f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0607679f MOV ECX,ESI */
    c->eip = 0x607679fu; recomp_jump(c, 0x60767a1u); return;
}

void fn_060767a1(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 060767a1 MOV EDI,EAX */
    c->eip = 0x60767a1u; recomp_jump(c, 0x60767a3u); return;
}

void fn_060767a3(X86 *RECOMP_CTX c) {
    {   /* 060767a3 CALL 0x609d310 */
        c->r[4] -= 4; wr32(c->r[4], 0x60767a8u);
        recomp_call(c, 0x609d310u);
    }
    c->eip = 0x60767a3u; recomp_jump(c, 0x60767a8u); return;
}

void fn_060767a8(X86 *RECOMP_CTX c) {
    {   /* 060767a8 CMP EAX,EDI */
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
    c->eip = 0x60767a8u; recomp_jump(c, 0x60767aau); return;
}

void fn_060767aa(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x60767aau; recomp_jump(c, 0x6076a1bu); return; }  /* 060767aa JGE 0x6076a1b */
    c->eip = 0x60767aau; recomp_jump(c, 0x60767b0u); return;
}

void fn_060767b0(X86 *RECOMP_CTX c) {
    {   /* 060767b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60767b0u; recomp_jump(c, 0x60767b1u); return;
}

void fn_060767b1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0xcu);  /* 060767b1 LEA ECX,dword ptr [EBX + 0xc] */
    c->eip = 0x60767b1u; recomp_jump(c, 0x60767b4u); return;
}

void fn_060767b4(X86 *RECOMP_CTX c) {
    {   /* 060767b4 CALL 0x609df10 */
        c->r[4] -= 4; wr32(c->r[4], 0x60767b9u);
        recomp_call(c, 0x609df10u);
    }
    c->eip = 0x60767b4u; recomp_jump(c, 0x60767b9u); return;
}

void fn_060767b9(X86 *RECOMP_CTX c) {
    {   /* 060767b9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60767b9u; recomp_jump(c, 0x60767bau); return;
}

void fn_060767ba(X86 *RECOMP_CTX c) {
    {   /* 060767ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60767bau; recomp_jump(c, 0x60767bbu); return;
}

void fn_060767bb(X86 *RECOMP_CTX c) {
    {   /* 060767bb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60767bbu; recomp_jump(c, 0x60767bcu); return;
}

void fn_060767bc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060767bc MOV ESP,EBP */
    c->eip = 0x60767bcu; recomp_jump(c, 0x60767beu); return;
}

void fn_060767be(X86 *RECOMP_CTX c) {
    {   /* 060767be POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60767beu; recomp_jump(c, 0x60767bfu); return;
}

void fn_060767bf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060767bf RET 0xc */
}

void fn_060767c2(X86 *RECOMP_CTX c) {
    {   /* 060767c2 CMP EAX,0x1a */
        uint32_t a_ = c->r[0], b_ = 0x1au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60767c2u; recomp_jump(c, 0x60767c5u); return;
}

void fn_060767c5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60767c5u; recomp_jump(c, 0x6076a1bu); return; }  /* 060767c5 JNE 0x6076a1b */
    c->eip = 0x60767c5u; recomp_jump(c, 0x60767cbu); return;
}

void fn_060767cb(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 060767cb MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x60767cbu; recomp_jump(c, 0x60767ceu); return;
}

void fn_060767ce(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060767ce MOV ECX,ESI */
    c->eip = 0x60767ceu; recomp_jump(c, 0x60767d0u); return;
}

void fn_060767d0(X86 *RECOMP_CTX c) {
    {   /* 060767d0 CALL 0x609d240 */
        c->r[4] -= 4; wr32(c->r[4], 0x60767d5u);
        recomp_call(c, 0x609d240u);
    }
    c->eip = 0x60767d0u; recomp_jump(c, 0x60767d5u); return;
}

void fn_060767d5(X86 *RECOMP_CTX c) {
    {   /* 060767d5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60767d5u; recomp_jump(c, 0x60767d7u); return;
}

void fn_060767d7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060767d7 MOV ECX,ESI */
    c->eip = 0x60767d7u; recomp_jump(c, 0x60767d9u); return;
}

void fn_060767d9(X86 *RECOMP_CTX c) {
    {   /* 060767d9 CALL 0x609d360 */
        c->r[4] -= 4; wr32(c->r[4], 0x60767deu);
        recomp_call(c, 0x609d360u);
    }
    c->eip = 0x60767d9u; recomp_jump(c, 0x60767deu); return;
}

void fn_060767de(X86 *RECOMP_CTX c) {
    {   /* 060767de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60767deu; recomp_jump(c, 0x60767e0u); return;
}

void fn_060767e0(X86 *RECOMP_CTX c) {
    {   /* 060767e0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60767e0u; recomp_jump(c, 0x60767e2u); return;
}

void fn_060767e2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060767e2 MOV ECX,ESI */
    c->eip = 0x60767e2u; recomp_jump(c, 0x60767e4u); return;
}

void fn_060767e4(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffau), (uint8_t)((!c->eflags_zf) ? 1u : 0u));  /* 060767e4 SETNE byte ptr [EBP + -0x6] */
    c->eip = 0x60767e4u; recomp_jump(c, 0x60767e8u); return;
}

void fn_060767e8(X86 *RECOMP_CTX c) {
    {   /* 060767e8 CALL 0x609d360 */
        c->r[4] -= 4; wr32(c->r[4], 0x60767edu);
        recomp_call(c, 0x609d360u);
    }
    c->eip = 0x60767e8u; recomp_jump(c, 0x60767edu); return;
}

void fn_060767ed(X86 *RECOMP_CTX c) {
    {   /* 060767ed TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60767edu; recomp_jump(c, 0x60767efu); return;
}

void fn_060767ef(X86 *RECOMP_CTX c) {
    {   /* 060767ef PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60767efu; recomp_jump(c, 0x60767f1u); return;
}

void fn_060767f1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060767f1 MOV ECX,ESI */
    c->eip = 0x60767f1u; recomp_jump(c, 0x60767f3u); return;
}

void fn_060767f3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffbu), (uint8_t)((!c->eflags_zf) ? 1u : 0u));  /* 060767f3 SETNE byte ptr [EBP + -0x5] */
    c->eip = 0x60767f3u; recomp_jump(c, 0x60767f7u); return;
}

void fn_060767f7(X86 *RECOMP_CTX c) {
    {   /* 060767f7 CALL 0x609d360 */
        c->r[4] -= 4; wr32(c->r[4], 0x60767fcu);
        recomp_call(c, 0x609d360u);
    }
    c->eip = 0x60767f7u; recomp_jump(c, 0x60767fcu); return;
}

void fn_060767fc(X86 *RECOMP_CTX c) {
    {   /* 060767fc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60767fcu; recomp_jump(c, 0x60767feu); return;
}

void fn_060767fe(X86 *RECOMP_CTX c) {
    {   /* 060767fe PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60767feu; recomp_jump(c, 0x6076800u); return;
}

void fn_06076800(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06076800 MOV ECX,ESI */
    c->eip = 0x6076800u; recomp_jump(c, 0x6076802u); return;
}

void fn_06076802(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((!c->eflags_zf) ? 1u : 0u));  /* 06076802 SETNE byte ptr [EBP + -0x4] */
    c->eip = 0x6076802u; recomp_jump(c, 0x6076806u); return;
}

void fn_06076806(X86 *RECOMP_CTX c) {
    {   /* 06076806 CALL 0x609d360 */
        c->r[4] -= 4; wr32(c->r[4], 0x607680bu);
        recomp_call(c, 0x609d360u);
    }
    c->eip = 0x6076806u; recomp_jump(c, 0x607680bu); return;
}

void fn_0607680b(X86 *RECOMP_CTX c) {
    {   /* 0607680b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607680bu; recomp_jump(c, 0x607680du); return;
}

void fn_0607680d(X86 *RECOMP_CTX c) {
    {   /* 0607680d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607680du; recomp_jump(c, 0x607680fu); return;
}

void fn_0607680f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0607680f MOV ECX,ESI */
    c->eip = 0x607680fu; recomp_jump(c, 0x6076811u); return;
}

void fn_06076811(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffdu), (uint8_t)((!c->eflags_zf) ? 1u : 0u));  /* 06076811 SETNE byte ptr [EBP + -0x3] */
    c->eip = 0x6076811u; recomp_jump(c, 0x6076815u); return;
}

void fn_06076815(X86 *RECOMP_CTX c) {
    {   /* 06076815 CALL 0x609d360 */
        c->r[4] -= 4; wr32(c->r[4], 0x607681au);
        recomp_call(c, 0x609d360u);
    }
    c->eip = 0x6076815u; recomp_jump(c, 0x607681au); return;
}

void fn_0607681a(X86 *RECOMP_CTX c) {
    {   /* 0607681a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607681au; recomp_jump(c, 0x607681cu); return;
}

void fn_0607681c(X86 *RECOMP_CTX c) {
    {   /* 0607681c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607681cu; recomp_jump(c, 0x607681eu); return;
}

void fn_0607681e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0607681e MOV ECX,ESI */
    c->eip = 0x607681eu; recomp_jump(c, 0x6076820u); return;
}

void fn_06076820(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)((!c->eflags_zf) ? 1u : 0u));  /* 06076820 SETNE byte ptr [EBP + -0x2] */
    c->eip = 0x6076820u; recomp_jump(c, 0x6076824u); return;
}

void fn_06076824(X86 *RECOMP_CTX c) {
    {   /* 06076824 CALL 0x609d360 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076829u);
        recomp_call(c, 0x609d360u);
    }
    c->eip = 0x6076824u; recomp_jump(c, 0x6076829u); return;
}

void fn_06076829(X86 *RECOMP_CTX c) {
    {   /* 06076829 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6076829u; recomp_jump(c, 0x607682bu); return;
}

void fn_0607682b(X86 *RECOMP_CTX c) {
    {   /* 0607682b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607682bu; recomp_jump(c, 0x607682du); return;
}

void fn_0607682d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0607682d MOV ECX,ESI */
    c->eip = 0x607682du; recomp_jump(c, 0x607682fu); return;
}

void fn_0607682f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((!c->eflags_zf) ? 1u : 0u));  /* 0607682f SETNE byte ptr [EBP + -0x1] */
    c->eip = 0x607682fu; recomp_jump(c, 0x6076833u); return;
}

void fn_06076833(X86 *RECOMP_CTX c) {
    {   /* 06076833 CALL 0x609d360 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076838u);
        recomp_call(c, 0x609d360u);
    }
    c->eip = 0x6076833u; recomp_jump(c, 0x6076838u); return;
}

void fn_06076838(X86 *RECOMP_CTX c) {
    {   /* 06076838 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6076838u; recomp_jump(c, 0x607683au); return;
}

void fn_0607683a(X86 *RECOMP_CTX c) {
    {   /* 0607683a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607683au; recomp_jump(c, 0x607683cu); return;
}

void fn_0607683c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0607683c MOV ECX,ESI */
    c->eip = 0x607683cu; recomp_jump(c, 0x607683eu); return;
}

void fn_0607683e(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xbu), (uint8_t)((!c->eflags_zf) ? 1u : 0u));  /* 0607683e SETNE byte ptr [EBP + 0xb] */
    c->eip = 0x607683eu; recomp_jump(c, 0x6076842u); return;
}

void fn_06076842(X86 *RECOMP_CTX c) {
    {   /* 06076842 CALL 0x609d360 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076847u);
        recomp_call(c, 0x609d360u);
    }
    c->eip = 0x6076842u; recomp_jump(c, 0x6076847u); return;
}

void fn_06076847(X86 *RECOMP_CTX c) {
    {   /* 06076847 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6076847u; recomp_jump(c, 0x6076849u); return;
}

void fn_06076849(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06076849 MOV ECX,ESI */
    c->eip = 0x6076849u; recomp_jump(c, 0x607684bu); return;
}

void fn_0607684b(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfu), (uint8_t)((!c->eflags_zf) ? 1u : 0u));  /* 0607684b SETNE byte ptr [EBP + 0xf] */
    c->eip = 0x607684bu; recomp_jump(c, 0x607684fu); return;
}

void fn_0607684f(X86 *RECOMP_CTX c) {
    {   /* 0607684f CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076854u);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x607684fu; recomp_jump(c, 0x6076854u); return;
}

void fn_06076854(X86 *RECOMP_CTX c) {
    {   /* 06076854 CMP byte ptr [EBP + 0xb],0x0 */
        uint32_t ad_ = (c->r[5] + 0xbu);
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
    c->eip = 0x6076854u; recomp_jump(c, 0x6076858u); return;
}

void fn_06076858(X86 *RECOMP_CTX c) {
    wr16((c->r[3] + 0x46u), (uint16_t)((uint16_t)c->r[0]));  /* 06076858 MOV word ptr [EBX + 0x46],AX */
    c->eip = 0x6076858u; recomp_jump(c, 0x607685cu); return;
}

void fn_0607685c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607685cu; recomp_jump(c, 0x6076869u); return; }  /* 0607685c JE 0x6076869 */
    c->eip = 0x607685cu; recomp_jump(c, 0x607685eu); return;
}

void fn_0607685e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0607685e MOV ECX,ESI */
    c->eip = 0x607685eu; recomp_jump(c, 0x6076860u); return;
}

void fn_06076860(X86 *RECOMP_CTX c) {
    {   /* 06076860 CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076865u);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x6076860u; recomp_jump(c, 0x6076865u); return;
}

void fn_06076865(X86 *RECOMP_CTX c) {
    wr16((c->r[3] + 0x48u), (uint16_t)((uint16_t)c->r[0]));  /* 06076865 MOV word ptr [EBX + 0x48],AX */
    c->eip = 0x6076865u; recomp_jump(c, 0x6076869u); return;
}

void fn_06076869(X86 *RECOMP_CTX c) {
    {   /* 06076869 CMP byte ptr [EBP + -0x1],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffffu);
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
    c->eip = 0x6076869u; recomp_jump(c, 0x607686du); return;
}

void fn_0607686d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607686du; recomp_jump(c, 0x607687cu); return; }  /* 0607686d JE 0x607687c */
    c->eip = 0x607686du; recomp_jump(c, 0x607686fu); return;
}

void fn_0607686f(X86 *RECOMP_CTX c) {
    {   /* 0607686f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607686fu; recomp_jump(c, 0x6076870u); return;
}

void fn_06076870(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0x2cu);  /* 06076870 LEA ECX,dword ptr [EBX + 0x2c] */
    c->eip = 0x6076870u; recomp_jump(c, 0x6076873u); return;
}

void fn_06076873(X86 *RECOMP_CTX c) {
    wr8((c->r[3] + 0x44u), (uint8_t)(0x1u));  /* 06076873 MOV byte ptr [EBX + 0x44],0x1 */
    c->eip = 0x6076873u; recomp_jump(c, 0x6076877u); return;
}

void fn_06076877(X86 *RECOMP_CTX c) {
    {   /* 06076877 CALL 0x609d960 */
        c->r[4] -= 4; wr32(c->r[4], 0x607687cu);
        recomp_call(c, 0x609d960u);
    }
    c->eip = 0x6076877u; recomp_jump(c, 0x607687cu); return;
}

void fn_0607687c(X86 *RECOMP_CTX c) {
    {   /* 0607687c CMP byte ptr [EBP + -0x2],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffeu);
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
    c->eip = 0x607687cu; recomp_jump(c, 0x6076880u); return;
}

void fn_06076880(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6076880u; recomp_jump(c, 0x607688fu); return; }  /* 06076880 JE 0x607688f */
    c->eip = 0x6076880u; recomp_jump(c, 0x6076882u); return;
}

void fn_06076882(X86 *RECOMP_CTX c) {
    {   /* 06076882 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076882u; recomp_jump(c, 0x6076883u); return;
}

void fn_06076883(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0xcu);  /* 06076883 LEA ECX,dword ptr [EBX + 0xc] */
    c->eip = 0x6076883u; recomp_jump(c, 0x6076886u); return;
}

void fn_06076886(X86 *RECOMP_CTX c) {
    wr8((c->r[3] + 0x45u), (uint8_t)(0x1u));  /* 06076886 MOV byte ptr [EBX + 0x45],0x1 */
    c->eip = 0x6076886u; recomp_jump(c, 0x607688au); return;
}

void fn_0607688a(X86 *RECOMP_CTX c) {
    {   /* 0607688a CALL 0x609e010 */
        c->r[4] -= 4; wr32(c->r[4], 0x607688fu);
        recomp_call(c, 0x609e010u);
    }
    c->eip = 0x607688au; recomp_jump(c, 0x607688fu); return;
}

void fn_0607688f(X86 *RECOMP_CTX c) {
    {   /* 0607688f CMP byte ptr [EBP + -0x3],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffdu);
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
    c->eip = 0x607688fu; recomp_jump(c, 0x6076893u); return;
}

void fn_06076893(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6076893u; recomp_jump(c, 0x60768aeu); return; }  /* 06076893 JE 0x60768ae */
    c->eip = 0x6076893u; recomp_jump(c, 0x6076895u); return;
}

void fn_06076895(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06076895 MOV ECX,ESI */
    c->eip = 0x6076895u; recomp_jump(c, 0x6076897u); return;
}

void fn_06076897(X86 *RECOMP_CTX c) {
    {   /* 06076897 CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x607689cu);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x6076897u; recomp_jump(c, 0x607689cu); return;
}

void fn_0607689c(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 0607689c MOVZX EAX,AX */
    c->eip = 0x607689cu; recomp_jump(c, 0x607689fu); return;
}

void fn_0607689f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0607689f MOV dword ptr [EBP + -0x10],EAX */
    c->eip = 0x607689fu; recomp_jump(c, 0x60768a2u); return;
}

void fn_060768a2(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff0u)));  /* 060768a2 FILD dword ptr [EBP + -0x10] */
    c->eip = 0x60768a2u; recomp_jump(c, 0x60768a5u); return;
}

void fn_060768a5(X86 *RECOMP_CTX c) {
    {   /* 060768a5 FMUL float ptr [0x60dfc10] */
        double v_ = (double)rdf32(0x60dfc10u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x60768a5u; recomp_jump(c, 0x60768abu); return;
}

void fn_060768ab(X86 *RECOMP_CTX c) {
    {   /* 060768ab FSTP float ptr [EBX + 0x8] */
        wrf32((c->r[3] + 0x8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60768abu; recomp_jump(c, 0x60768aeu); return;
}

void fn_060768ae(X86 *RECOMP_CTX c) {
    {   /* 060768ae CMP byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    c->eip = 0x60768aeu; recomp_jump(c, 0x60768b2u); return;
}

void fn_060768b2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60768b2u; recomp_jump(c, 0x60768beu); return; }  /* 060768b2 JE 0x60768be */
    c->eip = 0x60768b2u; recomp_jump(c, 0x60768b4u); return;
}

void fn_060768b4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060768b4 MOV ECX,ESI */
    c->eip = 0x60768b4u; recomp_jump(c, 0x60768b6u); return;
}

void fn_060768b6(X86 *RECOMP_CTX c) {
    {   /* 060768b6 CALL 0x609d6a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60768bbu);
        recomp_call(c, 0x609d6a0u);
    }
    c->eip = 0x60768b6u; recomp_jump(c, 0x60768bbu); return;
}

void fn_060768bb(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[0]));  /* 060768bb MOV dword ptr [EBX + 0x4],EAX */
    c->eip = 0x60768bbu; recomp_jump(c, 0x60768beu); return;
}

void fn_060768be(X86 *RECOMP_CTX c) {
    {   /* 060768be CMP byte ptr [EBP + -0x5],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffbu);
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
    c->eip = 0x60768beu; recomp_jump(c, 0x60768c2u); return;
}

void fn_060768c2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60768c2u; recomp_jump(c, 0x60768e5u); return; }  /* 060768c2 JE 0x60768e5 */
    c->eip = 0x60768c2u; recomp_jump(c, 0x60768c4u); return;
}

void fn_060768c4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060768c4 MOV ECX,ESI */
    c->eip = 0x60768c4u; recomp_jump(c, 0x60768c6u); return;
}

void fn_060768c6(X86 *RECOMP_CTX c) {
    {   /* 060768c6 CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x60768cbu);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x60768c6u; recomp_jump(c, 0x60768cbu); return;
}

void fn_060768cb(X86 *RECOMP_CTX c) {
    wr16((c->r[3] + 0x4au), (uint16_t)((uint16_t)c->r[0]));  /* 060768cb MOV word ptr [EBX + 0x4a],AX */
    c->eip = 0x60768cbu; recomp_jump(c, 0x60768cfu); return;
}

void fn_060768cf(X86 *RECOMP_CTX c) {
    {   /* 060768cf CMP byte ptr [0x60f8c87],0x0 */
        uint32_t ad_ = 0x60f8c87u;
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
    c->eip = 0x60768cfu; recomp_jump(c, 0x60768d6u); return;
}

void fn_060768d6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60768d6u; recomp_jump(c, 0x60768e5u); return; }  /* 060768d6 JE 0x60768e5 */
    c->eip = 0x60768d6u; recomp_jump(c, 0x60768d8u); return;
}

void fn_060768d8(X86 *RECOMP_CTX c) {
    {   /* 060768d8 PUSH 0x60dfbfc */
        uint32_t v_ = 0x60dfbfcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60768d8u; recomp_jump(c, 0x60768ddu); return;
}

void fn_060768dd(X86 *RECOMP_CTX c) {
    {   /* 060768dd CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60768e2u);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x60768ddu; recomp_jump(c, 0x60768e2u); return;
}

void fn_060768e2(X86 *RECOMP_CTX c) {
    {   /* 060768e2 ADD ESP,0x4 */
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
    c->eip = 0x60768e2u; recomp_jump(c, 0x60768e5u); return;
}

void fn_060768e5(X86 *RECOMP_CTX c) {
    {   /* 060768e5 CMP byte ptr [EBP + -0x6],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffau);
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
    c->eip = 0x60768e5u; recomp_jump(c, 0x60768e9u); return;
}

void fn_060768e9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60768e9u; recomp_jump(c, 0x60769acu); return; }  /* 060768e9 JE 0x60769ac */
    c->eip = 0x60768e9u; recomp_jump(c, 0x60768efu); return;
}

void fn_060768ef(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060768ef MOV ECX,ESI */
    c->eip = 0x60768efu; recomp_jump(c, 0x60768f1u); return;
}

void fn_060768f1(X86 *RECOMP_CTX c) {
    {   /* 060768f1 CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x60768f6u);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x60768f1u; recomp_jump(c, 0x60768f6u); return;
}

void fn_060768f6(X86 *RECOMP_CTX c) {
    {   /* 060768f6 CMP dword ptr [EBP + 0x10],0x6 */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60768f6u; recomp_jump(c, 0x60768fau); return;
}

void fn_060768fa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060768fa MOV ECX,ESI */
    c->eip = 0x60768fau; recomp_jump(c, 0x60768fcu); return;
}

void fn_060768fc(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60768fcu; recomp_jump(c, 0x6076905u); return; }  /* 060768fc JL 0x6076905 */
    c->eip = 0x60768fcu; recomp_jump(c, 0x60768feu); return;
}

void fn_060768fe(X86 *RECOMP_CTX c) {
    {   /* 060768fe CALL 0x609d2b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076903u);
        recomp_call(c, 0x609d2b0u);
    }
    c->eip = 0x60768feu; recomp_jump(c, 0x6076903u); return;
}

void fn_06076903(X86 *RECOMP_CTX c) {
    c->eip = 0x6076903u; recomp_jump(c, 0x6076910u); return;  /* 06076903 JMP 0x6076910 */
}

void fn_06076905(X86 *RECOMP_CTX c) {
    {   /* 06076905 CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x607690au);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x6076905u; recomp_jump(c, 0x607690au); return;
}

void fn_0607690a(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[3];  /* 0607690a LEA EBX,dword ptr [EBX] */
    c->eip = 0x607690au; recomp_jump(c, 0x6076910u); return;
}

void fn_06076910(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06076910 MOV ECX,ESI */
    c->eip = 0x6076910u; recomp_jump(c, 0x6076912u); return;
}

void fn_06076912(X86 *RECOMP_CTX c) {
    {   /* 06076912 CALL 0x609d240 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076917u);
        recomp_call(c, 0x609d240u);
    }
    c->eip = 0x6076912u; recomp_jump(c, 0x6076917u); return;
}

void fn_06076917(X86 *RECOMP_CTX c) {
    {   /* 06076917 CMP dword ptr [EBP + 0x10],0x6 */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6076917u; recomp_jump(c, 0x607691bu); return;
}

void fn_0607691b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0607691b MOV ECX,ESI */
    c->eip = 0x607691bu; recomp_jump(c, 0x607691du); return;
}

void fn_0607691d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x607691du; recomp_jump(c, 0x6076929u); return; }  /* 0607691d JL 0x6076929 */
    c->eip = 0x607691du; recomp_jump(c, 0x607691fu); return;
}

void fn_0607691f(X86 *RECOMP_CTX c) {
    {   /* 0607691f CALL 0x609d2b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076924u);
        recomp_call(c, 0x609d2b0u);
    }
    c->eip = 0x607691fu; recomp_jump(c, 0x6076924u); return;
}

void fn_06076924(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 06076924 MOV dword ptr [EBP + -0xc],EAX */
    c->eip = 0x6076924u; recomp_jump(c, 0x6076927u); return;
}

void fn_06076927(X86 *RECOMP_CTX c) {
    c->eip = 0x6076927u; recomp_jump(c, 0x6076934u); return;  /* 06076927 JMP 0x6076934 */
}

void fn_06076929(X86 *RECOMP_CTX c) {
    {   /* 06076929 CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x607692eu);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x6076929u; recomp_jump(c, 0x607692eu); return;
}

void fn_0607692e(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint16_t)c->r[0]);  /* 0607692e MOVZX ECX,AX */
    c->eip = 0x607692eu; recomp_jump(c, 0x6076931u); return;
}

void fn_06076931(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 06076931 MOV dword ptr [EBP + -0xc],ECX */
    c->eip = 0x6076931u; recomp_jump(c, 0x6076934u); return;
}

void fn_06076934(X86 *RECOMP_CTX c) {
    {   /* 06076934 CMP dword ptr [EBP + -0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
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
    c->eip = 0x6076934u; recomp_jump(c, 0x6076938u); return;
}

void fn_06076938(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6076938u; recomp_jump(c, 0x60769acu); return; }  /* 06076938 JE 0x60769ac */
    c->eip = 0x6076938u; recomp_jump(c, 0x607693au); return;
}

void fn_0607693a(X86 *RECOMP_CTX c) {
    {   /* 0607693a PUSH 0x48 */
        uint32_t v_ = 0x48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607693au; recomp_jump(c, 0x607693cu); return;
}

void fn_0607693c(X86 *RECOMP_CTX c) {
    {   /* 0607693c CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076941u);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x607693cu; recomp_jump(c, 0x6076941u); return;
}

void fn_06076941(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06076941 MOV EDI,EAX */
    c->eip = 0x6076941u; recomp_jump(c, 0x6076943u); return;
}

void fn_06076943(X86 *RECOMP_CTX c) {
    {   /* 06076943 ADD ESP,0x4 */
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
    c->eip = 0x6076943u; recomp_jump(c, 0x6076946u); return;
}

void fn_06076946(X86 *RECOMP_CTX c) {
    {   /* 06076946 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6076946u; recomp_jump(c, 0x6076948u); return;
}

void fn_06076948(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6076948u; recomp_jump(c, 0x6076976u); return; }  /* 06076948 JE 0x6076976 */
    c->eip = 0x6076948u; recomp_jump(c, 0x607694au); return;
}

void fn_0607694a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x4u);  /* 0607694a LEA ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x607694au; recomp_jump(c, 0x607694du); return;
}

void fn_0607694d(X86 *RECOMP_CTX c) {
    wr8(c->r[7], (uint8_t)(0x0u));  /* 0607694d MOV byte ptr [EDI],0x0 */
    c->eip = 0x607694du; recomp_jump(c, 0x6076950u); return;
}

void fn_06076950(X86 *RECOMP_CTX c) {
    wr8((c->r[7] + 0x1u), (uint8_t)(0x0u));  /* 06076950 MOV byte ptr [EDI + 0x1],0x0 */
    c->eip = 0x6076950u; recomp_jump(c, 0x6076954u); return;
}

void fn_06076954(X86 *RECOMP_CTX c) {
    {   /* 06076954 CALL 0x608d9e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076959u);
        recomp_call(c, 0x608d9e0u);
    }
    c->eip = 0x6076954u; recomp_jump(c, 0x6076959u); return;
}

void fn_06076959(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 06076959 FLD double ptr [0x60d79c8] */
    c->eip = 0x6076959u; recomp_jump(c, 0x607695fu); return;
}

void fn_0607695f(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x28u), (uint32_t)(0x0u));  /* 0607695f MOV dword ptr [EDI + 0x28],0x0 */
    c->eip = 0x607695fu; recomp_jump(c, 0x6076966u); return;
}

void fn_06076966(X86 *RECOMP_CTX c) {
    wr8((c->r[7] + 0x30u), (uint8_t)(0x1u));  /* 06076966 MOV byte ptr [EDI + 0x30],0x1 */
    c->eip = 0x6076966u; recomp_jump(c, 0x607696au); return;
}

void fn_0607696a(X86 *RECOMP_CTX c) {
    wr8((c->r[7] + 0x31u), (uint8_t)(0x0u));  /* 0607696a MOV byte ptr [EDI + 0x31],0x0 */
    c->eip = 0x607696au; recomp_jump(c, 0x607696eu); return;
}

void fn_0607696e(X86 *RECOMP_CTX c) {
    {   /* 0607696e FSTP double ptr [EDI + 0x40] */
        wrf64((c->r[7] + 0x40u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x607696eu; recomp_jump(c, 0x6076971u); return;
}

void fn_06076971(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 06076971 MOV dword ptr [EBP + -0x10],EDI */
    c->eip = 0x6076971u; recomp_jump(c, 0x6076974u); return;
}

void fn_06076974(X86 *RECOMP_CTX c) {
    c->eip = 0x6076974u; recomp_jump(c, 0x607697du); return;  /* 06076974 JMP 0x607697d */
}

void fn_06076976(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x0u));  /* 06076976 MOV dword ptr [EBP + -0x10],0x0 */
    c->eip = 0x6076976u; recomp_jump(c, 0x607697du); return;
}

void fn_0607697d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 0607697d MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x607697du; recomp_jump(c, 0x6076980u); return;
}

void fn_06076980(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 06076980 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x6076980u; recomp_jump(c, 0x6076983u); return;
}

void fn_06076983(X86 *RECOMP_CTX c) {
    {   /* 06076983 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076983u; recomp_jump(c, 0x6076984u); return;
}

void fn_06076984(X86 *RECOMP_CTX c) {
    {   /* 06076984 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076984u; recomp_jump(c, 0x6076985u); return;
}

void fn_06076985(X86 *RECOMP_CTX c) {
    {   /* 06076985 CALL 0x6073e00 */
        c->r[4] -= 4; wr32(c->r[4], 0x607698au);
        recomp_call(c, 0x6073e00u);
    }
    c->eip = 0x6076985u; recomp_jump(c, 0x607698au); return;
}

void fn_0607698a(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[3] + 0x54u));  /* 0607698a MOV EDI,dword ptr [EBX + 0x54] */
    c->eip = 0x607698au; recomp_jump(c, 0x607698du); return;
}

void fn_0607698d(X86 *RECOMP_CTX c) {
    {   /* 0607698d ADD EBX,0x50 */
        uint32_t a_ = c->r[3], b_ = 0x50u;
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
    c->eip = 0x607698du; recomp_jump(c, 0x6076990u); return;
}

void fn_06076990(X86 *RECOMP_CTX c) {
    {   /* 06076990 ADD EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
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
    c->eip = 0x6076990u; recomp_jump(c, 0x6076993u); return;
}

void fn_06076993(X86 *RECOMP_CTX c) {
    {   /* 06076993 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076993u; recomp_jump(c, 0x6076994u); return;
}

void fn_06076994(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06076994 MOV ECX,EBX */
    c->eip = 0x6076994u; recomp_jump(c, 0x6076996u); return;
}

void fn_06076996(X86 *RECOMP_CTX c) {
    {   /* 06076996 CALL 0x6072090 */
        c->r[4] -= 4; wr32(c->r[4], 0x607699bu);
        recomp_call(c, 0x6072090u);
    }
    c->eip = 0x6076996u; recomp_jump(c, 0x607699bu); return;
}

void fn_0607699b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 0607699b MOV EAX,dword ptr [EBX] */
    c->eip = 0x607699bu; recomp_jump(c, 0x607699du); return;
}

void fn_0607699d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0607699d MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x607699du; recomp_jump(c, 0x60769a0u); return;
}

void fn_060769a0(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xffffffecu));  /* 060769a0 MOV EBX,dword ptr [EBP + -0x14] */
    c->eip = 0x60769a0u; recomp_jump(c, 0x60769a3u); return;
}

void fn_060769a3(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + c->r[7] * 4u + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 060769a3 MOV dword ptr [EAX + EDI*0x4 + -0x4],ECX */
    c->eip = 0x60769a3u; recomp_jump(c, 0x60769a7u); return;
}

void fn_060769a7(X86 *RECOMP_CTX c) {
    c->eip = 0x60769a7u; recomp_jump(c, 0x6076910u); return;  /* 060769a7 JMP 0x6076910 */
}

void fn_060769ac(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xbu))) & 0xffu);  /* 060769ac MOV AL,byte ptr [EBP + 0xb] */
    c->eip = 0x60769acu; recomp_jump(c, 0x60769afu); return;
}

void fn_060769af(X86 *RECOMP_CTX c) {
    {   /* 060769af CMP AL,0x1 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60769afu; recomp_jump(c, 0x60769b1u); return;
}

void fn_060769b1(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60769b1u; recomp_jump(c, 0x60769c3u); return; }  /* 060769b1 JNE 0x60769c3 */
    c->eip = 0x60769b1u; recomp_jump(c, 0x60769b3u); return;
}

void fn_060769b3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xfu))) & 0xffu);  /* 060769b3 MOV AL,byte ptr [EBP + 0xf] */
    c->eip = 0x60769b3u; recomp_jump(c, 0x60769b6u); return;
}

void fn_060769b6(X86 *RECOMP_CTX c) {
    {   /* 060769b6 CMP AL,0x1 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60769b6u; recomp_jump(c, 0x60769b8u); return;
}

void fn_060769b8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60769b8u; recomp_jump(c, 0x60769d6u); return; }  /* 060769b8 JNE 0x60769d6 */
    c->eip = 0x60769b8u; recomp_jump(c, 0x60769bau); return;
}

void fn_060769ba(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x4cu), (uint32_t)(0x2u));  /* 060769ba MOV dword ptr [EBX + 0x4c],0x2 */
    c->eip = 0x60769bau; recomp_jump(c, 0x60769c1u); return;
}

void fn_060769c1(X86 *RECOMP_CTX c) {
    c->eip = 0x60769c1u; recomp_jump(c, 0x60769e1u); return;  /* 060769c1 JMP 0x60769e1 */
}

void fn_060769c3(X86 *RECOMP_CTX c) {
    {   /* 060769c3 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60769c3u; recomp_jump(c, 0x60769c5u); return;
}

void fn_060769c5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60769c5u; recomp_jump(c, 0x60769e1u); return; }  /* 060769c5 JNE 0x60769e1 */
    c->eip = 0x60769c5u; recomp_jump(c, 0x60769c7u); return;
}

void fn_060769c7(X86 *RECOMP_CTX c) {
    {   /* 060769c7 CMP byte ptr [EBP + 0xf],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfu);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60769c7u; recomp_jump(c, 0x60769cbu); return;
}

void fn_060769cb(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60769cbu; recomp_jump(c, 0x60769e1u); return; }  /* 060769cb JNE 0x60769e1 */
    c->eip = 0x60769cbu; recomp_jump(c, 0x60769cdu); return;
}

void fn_060769cd(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x4cu), (uint32_t)(0x1u));  /* 060769cd MOV dword ptr [EBX + 0x4c],0x1 */
    c->eip = 0x60769cdu; recomp_jump(c, 0x60769d4u); return;
}

void fn_060769d4(X86 *RECOMP_CTX c) {
    c->eip = 0x60769d4u; recomp_jump(c, 0x60769e1u); return;  /* 060769d4 JMP 0x60769e1 */
}

void fn_060769d6(X86 *RECOMP_CTX c) {
    {   /* 060769d6 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60769d6u; recomp_jump(c, 0x60769d8u); return;
}

void fn_060769d8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60769d8u; recomp_jump(c, 0x60769e1u); return; }  /* 060769d8 JNE 0x60769e1 */
    c->eip = 0x60769d8u; recomp_jump(c, 0x60769dau); return;
}

void fn_060769da(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x4cu), (uint32_t)(0x0u));  /* 060769da MOV dword ptr [EBX + 0x4c],0x0 */
    c->eip = 0x60769dau; recomp_jump(c, 0x60769e1u); return;
}

void fn_060769e1(X86 *RECOMP_CTX c) {
    {   /* 060769e1 CMP byte ptr [0x60f8c87],0x0 */
        uint32_t ad_ = 0x60f8c87u;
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
    c->eip = 0x60769e1u; recomp_jump(c, 0x60769e8u); return;
}

void fn_060769e8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60769e8u; recomp_jump(c, 0x6076a1bu); return; }  /* 060769e8 JE 0x6076a1b */
    c->eip = 0x60769e8u; recomp_jump(c, 0x60769eau); return;
}

void fn_060769ea(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 060769ea MOV EAX,dword ptr [EBX + 0x4] */
    c->eip = 0x60769eau; recomp_jump(c, 0x60769edu); return;
}

void fn_060769ed(X86 *RECOMP_CTX c) {
    {   /* 060769ed TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60769edu; recomp_jump(c, 0x60769efu); return;
}

void fn_060769ef(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60769efu; recomp_jump(c, 0x60769f6u); return; }  /* 060769ef JNE 0x60769f6 */
    c->eip = 0x60769efu; recomp_jump(c, 0x60769f1u); return;
}

void fn_060769f1(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60dfbf4u;  /* 060769f1 MOV EAX,0x60dfbf4 */
    c->eip = 0x60769f1u; recomp_jump(c, 0x60769f6u); return;
}

void fn_060769f6(X86 *RECOMP_CTX c) {
    {   /* 060769f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60769f6u; recomp_jump(c, 0x60769f7u); return;
}

void fn_060769f7(X86 *RECOMP_CTX c) {
    {   /* 060769f7 PUSH 0x60dfbe0 */
        uint32_t v_ = 0x60dfbe0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60769f7u; recomp_jump(c, 0x60769fcu); return;
}

void fn_060769fc(X86 *RECOMP_CTX c) {
    {   /* 060769fc CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076a01u);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x60769fcu; recomp_jump(c, 0x6076a01u); return;
}

void fn_06076a01(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(rd16((c->r[3] + 0x48u)));  /* 06076a01 MOVZX EDX,word ptr [EBX + 0x48] */
    c->eip = 0x6076a01u; recomp_jump(c, 0x6076a05u); return;
}

void fn_06076a05(X86 *RECOMP_CTX c) {
    {   /* 06076a05 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076a05u; recomp_jump(c, 0x6076a06u); return;
}

void fn_06076a06(X86 *RECOMP_CTX c) {
    {   /* 06076a06 PUSH 0x60dfbc4 */
        uint32_t v_ = 0x60dfbc4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076a06u; recomp_jump(c, 0x6076a0bu); return;
}

void fn_06076a0b(X86 *RECOMP_CTX c) {
    {   /* 06076a0b CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076a10u);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x6076a0bu; recomp_jump(c, 0x6076a10u); return;
}

void fn_06076a10(X86 *RECOMP_CTX c) {
    {   /* 06076a10 ADD ESP,0x10 */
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
    c->eip = 0x6076a10u; recomp_jump(c, 0x6076a13u); return;
}

void fn_06076a13(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0x2cu);  /* 06076a13 LEA ECX,dword ptr [EBX + 0x2c] */
    c->eip = 0x6076a13u; recomp_jump(c, 0x6076a16u); return;
}

void fn_06076a16(X86 *RECOMP_CTX c) {
    {   /* 06076a16 CALL 0x609da80 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076a1bu);
        recomp_call(c, 0x609da80u);
    }
    c->eip = 0x6076a16u; recomp_jump(c, 0x6076a1bu); return;
}

void fn_06076a1b(X86 *RECOMP_CTX c) {
    {   /* 06076a1b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6076a1bu; recomp_jump(c, 0x6076a1cu); return;
}

void fn_06076a1c(X86 *RECOMP_CTX c) {
    {   /* 06076a1c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6076a1cu; recomp_jump(c, 0x6076a1du); return;
}

void fn_06076a1d(X86 *RECOMP_CTX c) {
    {   /* 06076a1d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6076a1du; recomp_jump(c, 0x6076a1eu); return;
}

void fn_06076a1e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06076a1e MOV ESP,EBP */
    c->eip = 0x6076a1eu; recomp_jump(c, 0x6076a20u); return;
}

void fn_06076a20(X86 *RECOMP_CTX c) {
    {   /* 06076a20 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6076a20u; recomp_jump(c, 0x6076a21u); return;
}

void fn_06076a21(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06076a21 RET 0xc */
}

void fn_06076a30(X86 *RECOMP_CTX c) {
    {   /* 06076a30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076a30u; recomp_jump(c, 0x6076a31u); return;
}

void fn_06076a31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06076a31 MOV EBP,ESP */
    c->eip = 0x6076a31u; recomp_jump(c, 0x6076a33u); return;
}

void fn_06076a33(X86 *RECOMP_CTX c) {
    {   /* 06076a33 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076a33u; recomp_jump(c, 0x6076a34u); return;
}

void fn_06076a34(X86 *RECOMP_CTX c) {
    {   /* 06076a34 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076a34u; recomp_jump(c, 0x6076a35u); return;
}

void fn_06076a35(X86 *RECOMP_CTX c) {
    {   /* 06076a35 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076a35u; recomp_jump(c, 0x6076a36u); return;
}

void fn_06076a36(X86 *RECOMP_CTX c) {
    {   /* 06076a36 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076a36u; recomp_jump(c, 0x6076a37u); return;
}

void fn_06076a37(X86 *RECOMP_CTX c) {
    {   /* 06076a37 PUSH 0x5c */
        uint32_t v_ = 0x5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076a37u; recomp_jump(c, 0x6076a39u); return;
}

void fn_06076a39(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[2];  /* 06076a39 MOV EBX,EDX */
    c->eip = 0x6076a39u; recomp_jump(c, 0x6076a3bu); return;
}

void fn_06076a3b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 06076a3b MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x6076a3bu; recomp_jump(c, 0x6076a3eu); return;
}

void fn_06076a3e(X86 *RECOMP_CTX c) {
    {   /* 06076a3e CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076a43u);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x6076a3eu; recomp_jump(c, 0x6076a43u); return;
}

void fn_06076a43(X86 *RECOMP_CTX c) {
    {   /* 06076a43 ADD ESP,0x4 */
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
    c->eip = 0x6076a43u; recomp_jump(c, 0x6076a46u); return;
}

void fn_06076a46(X86 *RECOMP_CTX c) {
    {   /* 06076a46 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6076a46u; recomp_jump(c, 0x6076a48u); return;
}

void fn_06076a48(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6076a48u; recomp_jump(c, 0x6076a55u); return; }  /* 06076a48 JE 0x6076a55 */
    c->eip = 0x6076a48u; recomp_jump(c, 0x6076a4au); return;
}

void fn_06076a4a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06076a4a MOV ECX,EAX */
    c->eip = 0x6076a4au; recomp_jump(c, 0x6076a4cu); return;
}

void fn_06076a4c(X86 *RECOMP_CTX c) {
    {   /* 06076a4c CALL 0x60755e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076a51u);
        recomp_call(c, 0x60755e0u);
    }
    c->eip = 0x6076a4cu; recomp_jump(c, 0x6076a51u); return;
}

void fn_06076a51(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06076a51 MOV EDI,EAX */
    c->eip = 0x6076a51u; recomp_jump(c, 0x6076a53u); return;
}

void fn_06076a53(X86 *RECOMP_CTX c) {
    c->eip = 0x6076a53u; recomp_jump(c, 0x6076a57u); return;  /* 06076a53 JMP 0x6076a57 */
}

void fn_06076a55(X86 *RECOMP_CTX c) {
    {   /* 06076a55 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6076a55u; recomp_jump(c, 0x6076a57u); return;
}

void fn_06076a57(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 06076a57 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x6076a57u; recomp_jump(c, 0x6076a5au); return;
}

void fn_06076a5a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06076a5a MOV EAX,dword ptr [ESI] */
    c->eip = 0x6076a5au; recomp_jump(c, 0x6076a5cu); return;
}

void fn_06076a5c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06076a5c MOV ECX,ESI */
    c->eip = 0x6076a5cu; recomp_jump(c, 0x6076a5eu); return;
}

void fn_06076a5e(X86 *RECOMP_CTX c) {
    {   /* 06076a5e CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6076a61u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6076a5eu; recomp_jump(c, 0x6076a61u); return;
}

void fn_06076a61(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06076a61 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6076a61u; recomp_jump(c, 0x6076a64u); return;
}

void fn_06076a64(X86 *RECOMP_CTX c) {
    {   /* 06076a64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076a64u; recomp_jump(c, 0x6076a65u); return;
}

void fn_06076a65(X86 *RECOMP_CTX c) {
    {   /* 06076a65 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076a65u; recomp_jump(c, 0x6076a66u); return;
}

void fn_06076a66(X86 *RECOMP_CTX c) {
    {   /* 06076a66 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076a66u; recomp_jump(c, 0x6076a67u); return;
}

void fn_06076a67(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06076a67 MOV ECX,EDI */
    c->eip = 0x6076a67u; recomp_jump(c, 0x6076a69u); return;
}

void fn_06076a69(X86 *RECOMP_CTX c) {
    {   /* 06076a69 CALL 0x6076760 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076a6eu);
        recomp_call(c, 0x6076760u);
    }
    c->eip = 0x6076a69u; recomp_jump(c, 0x6076a6eu); return;
}

void fn_06076a6e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06076a6e MOV EDX,dword ptr [ESI] */
    c->eip = 0x6076a6eu; recomp_jump(c, 0x6076a70u); return;
}

void fn_06076a70(X86 *RECOMP_CTX c) {
    {   /* 06076a70 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076a70u; recomp_jump(c, 0x6076a71u); return;
}

void fn_06076a71(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06076a71 MOV ECX,ESI */
    c->eip = 0x6076a71u; recomp_jump(c, 0x6076a73u); return;
}

void fn_06076a73(X86 *RECOMP_CTX c) {
    {   /* 06076a73 CALL dword ptr [EDX + 0x5c] */
        uint32_t t_ = rd32((c->r[2] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6076a76u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6076a73u; recomp_jump(c, 0x6076a76u); return;
}

void fn_06076a76(X86 *RECOMP_CTX c) {
    {   /* 06076a76 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6076a76u; recomp_jump(c, 0x6076a77u); return;
}

void fn_06076a77(X86 *RECOMP_CTX c) {
    {   /* 06076a77 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6076a77u; recomp_jump(c, 0x6076a78u); return;
}

void fn_06076a78(X86 *RECOMP_CTX c) {
    {   /* 06076a78 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6076a78u; recomp_jump(c, 0x6076a79u); return;
}

void fn_06076a79(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06076a79 MOV ESP,EBP */
    c->eip = 0x6076a79u; recomp_jump(c, 0x6076a7bu); return;
}

void fn_06076a7b(X86 *RECOMP_CTX c) {
    {   /* 06076a7b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6076a7bu; recomp_jump(c, 0x6076a7cu); return;
}

void fn_06076a7c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06076a7c RET 0x4 */
}

void fn_06076a80(X86 *RECOMP_CTX c) {
    {   /* 06076a80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076a80u; recomp_jump(c, 0x6076a81u); return;
}

void fn_06076a81(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06076a81 MOV EBP,ESP */
    c->eip = 0x6076a81u; recomp_jump(c, 0x6076a83u); return;
}

void fn_06076a83(X86 *RECOMP_CTX c) {
    {   /* 06076a83 SUB ESP,0x50 */
        uint32_t a_ = c->r[4], b_ = 0x50u;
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
    c->eip = 0x6076a83u; recomp_jump(c, 0x6076a86u); return;
}

void fn_06076a86(X86 *RECOMP_CTX c) {
    {   /* 06076a86 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076a86u; recomp_jump(c, 0x6076a87u); return;
}

void fn_06076a87(X86 *RECOMP_CTX c) {
    {   /* 06076a87 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076a87u; recomp_jump(c, 0x6076a88u); return;
}

void fn_06076a88(X86 *RECOMP_CTX c) {
    {   /* 06076a88 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076a88u; recomp_jump(c, 0x6076a89u); return;
}

void fn_06076a89(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06076a89 MOV EDI,ECX */
    c->eip = 0x6076a89u; recomp_jump(c, 0x6076a8bu); return;
}

void fn_06076a8b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06076a8b LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6076a8bu; recomp_jump(c, 0x6076a8eu); return;
}

void fn_06076a8e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 06076a8e MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x6076a8eu; recomp_jump(c, 0x6076a91u); return;
}

void fn_06076a91(X86 *RECOMP_CTX c) {
    {   /* 06076a91 CALL 0x6097d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076a96u);
        recomp_call(c, 0x6097d20u);
    }
    c->eip = 0x6076a91u; recomp_jump(c, 0x6076a96u); return;
}

void fn_06076a96(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06076a96 MOV ECX,EDI */
    c->eip = 0x6076a96u; recomp_jump(c, 0x6076a98u); return;
}

void fn_06076a98(X86 *RECOMP_CTX c) {
    {   /* 06076a98 CALL 0x6097120 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076a9du);
        recomp_call(c, 0x6097120u);
    }
    c->eip = 0x6076a98u; recomp_jump(c, 0x6076a9du); return;
}

void fn_06076a9d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06076a9d MOV ESI,EAX */
    c->eip = 0x6076a9du; recomp_jump(c, 0x6076a9fu); return;
}

void fn_06076a9f(X86 *RECOMP_CTX c) {
    {   /* 06076a9f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6076a9fu; recomp_jump(c, 0x6076aa1u); return;
}

void fn_06076aa1(X86 *RECOMP_CTX c) {
    {   /* 06076aa1 CMP ESI,EBX */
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
    c->eip = 0x6076aa1u; recomp_jump(c, 0x6076aa3u); return;
}

void fn_06076aa3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6076aa3u; recomp_jump(c, 0x6076b39u); return; }  /* 06076aa3 JE 0x6076b39 */
    c->eip = 0x6076aa3u; recomp_jump(c, 0x6076aa9u); return;
}

void fn_06076aa9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06076aa9 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6076aa9u; recomp_jump(c, 0x6076aabu); return;
}

void fn_06076aab(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 06076aab MOV dword ptr [EBP + -0x2c],EAX */
    c->eip = 0x6076aabu; recomp_jump(c, 0x6076aaeu); return;
}

void fn_06076aae(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06076aae MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6076aaeu; recomp_jump(c, 0x6076ab1u); return;
}

void fn_06076ab1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 06076ab1 MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x6076ab1u; recomp_jump(c, 0x6076ab4u); return;
}

void fn_06076ab4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 06076ab4 MOV EDX,dword ptr [ESI + 0x8] */
    c->eip = 0x6076ab4u; recomp_jump(c, 0x6076ab7u); return;
}

void fn_06076ab7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 06076ab7 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x6076ab7u; recomp_jump(c, 0x6076abau); return;
}

void fn_06076aba(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 06076aba MOV EAX,dword ptr [ESI + 0xc] */
    c->eip = 0x6076abau; recomp_jump(c, 0x6076abdu); return;
}

void fn_06076abd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 06076abd MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x6076abdu; recomp_jump(c, 0x6076ac0u); return;
}

void fn_06076ac0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 06076ac0 MOV ECX,dword ptr [ESI + 0x10] */
    c->eip = 0x6076ac0u; recomp_jump(c, 0x6076ac3u); return;
}

void fn_06076ac3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x14u);  /* 06076ac3 LEA EAX,dword ptr [ESI + 0x14] */
    c->eip = 0x6076ac3u; recomp_jump(c, 0x6076ac6u); return;
}

void fn_06076ac6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 06076ac6 MOV dword ptr [EBP + -0x1c],ECX */
    c->eip = 0x6076ac6u; recomp_jump(c, 0x6076ac9u); return;
}

void fn_06076ac9(X86 *RECOMP_CTX c) {
    {   /* 06076ac9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076ac9u; recomp_jump(c, 0x6076acau); return;
}

void fn_06076aca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 06076aca LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x6076acau; recomp_jump(c, 0x6076acdu); return;
}

void fn_06076acd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 06076acd MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x6076acdu; recomp_jump(c, 0x6076ad0u); return;
}

void fn_06076ad0(X86 *RECOMP_CTX c) {
    {   /* 06076ad0 CALL 0x60743c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076ad5u);
        recomp_call(c, 0x60743c0u);
    }
    c->eip = 0x6076ad0u; recomp_jump(c, 0x6076ad5u); return;
}

void fn_06076ad5(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[6] + 0x20u))) & 0xffu);  /* 06076ad5 MOV DL,byte ptr [ESI + 0x20] */
    c->eip = 0x6076ad5u; recomp_jump(c, 0x6076ad8u); return;
}

void fn_06076ad8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06076ad8 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6076ad8u; recomp_jump(c, 0x6076adbu); return;
}

void fn_06076adb(X86 *RECOMP_CTX c) {
    {   /* 06076adb CMP EAX,EBX */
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
    c->eip = 0x6076adbu; recomp_jump(c, 0x6076addu); return;
}

void fn_06076add(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 06076add MOV EDI,dword ptr [EBP + -0x14] */
    c->eip = 0x6076addu; recomp_jump(c, 0x6076ae0u); return;
}

void fn_06076ae0(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffff4u), (uint8_t)((uint8_t)c->r[2]));  /* 06076ae0 MOV byte ptr [EBP + -0xc],DL */
    c->eip = 0x6076ae0u; recomp_jump(c, 0x6076ae3u); return;
}

void fn_06076ae3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 06076ae3 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x6076ae3u; recomp_jump(c, 0x6076ae6u); return;
}

void fn_06076ae6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 06076ae6 MOV dword ptr [EBP + -0x10],EBX */
    c->eip = 0x6076ae6u; recomp_jump(c, 0x6076ae9u); return;
}

void fn_06076ae9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6076ae9u; recomp_jump(c, 0x6076af4u); return; }  /* 06076ae9 JE 0x6076af4 */
    c->eip = 0x6076ae9u; recomp_jump(c, 0x6076aebu); return;
}

void fn_06076aeb(X86 *RECOMP_CTX c) {
    {   /* 06076aeb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076aebu; recomp_jump(c, 0x6076aecu); return;
}

void fn_06076aec(X86 *RECOMP_CTX c) {
    {   /* 06076aec CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076af1u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x6076aecu; recomp_jump(c, 0x6076af1u); return;
}

void fn_06076af1(X86 *RECOMP_CTX c) {
    {   /* 06076af1 ADD ESP,0x4 */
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
    c->eip = 0x6076af1u; recomp_jump(c, 0x6076af4u); return;
}

void fn_06076af4(X86 *RECOMP_CTX c) {
    {   /* 06076af4 CMP EDI,EBX */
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
    c->eip = 0x6076af4u; recomp_jump(c, 0x6076af6u); return;
}

void fn_06076af6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 06076af6 MOV dword ptr [EBP + -0x18],EBX */
    c->eip = 0x6076af6u; recomp_jump(c, 0x6076af9u); return;
}

void fn_06076af9(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x6076af9u; recomp_jump(c, 0x6076b14u); return; }  /* 06076af9 JGE 0x6076b14 */
    c->eip = 0x6076af9u; recomp_jump(c, 0x6076afbu); return;
}

void fn_06076afb(X86 *RECOMP_CTX c) {
    c->r[7] = shl32_f(c, c->r[7], 0x4u);  /* 06076afb SHL EDI,0x4 */
    c->eip = 0x6076afbu; recomp_jump(c, 0x6076afeu); return;
}

void fn_06076afe(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[7];  /* 06076afe MOV EDI,EDI */
    c->eip = 0x6076afeu; recomp_jump(c, 0x6076b00u); return;
}

void fn_06076b00(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06076b00 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6076b00u; recomp_jump(c, 0x6076b03u); return;
}

void fn_06076b03(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + c->r[0]);  /* 06076b03 LEA ECX,dword ptr [EDI + EAX*0x1] */
    c->eip = 0x6076b03u; recomp_jump(c, 0x6076b06u); return;
}

void fn_06076b06(X86 *RECOMP_CTX c) {
    {   /* 06076b06 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6076b06u; recomp_jump(c, 0x6076b08u); return;
}

void fn_06076b08(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6076b08u; recomp_jump(c, 0x6076b0fu); return; }  /* 06076b08 JE 0x6076b0f */
    c->eip = 0x6076b08u; recomp_jump(c, 0x6076b0au); return;
}

void fn_06076b0a(X86 *RECOMP_CTX c) {
    {   /* 06076b0a CALL 0x60963c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076b0fu);
        recomp_call(c, 0x60963c0u);
    }
    c->eip = 0x6076b0au; recomp_jump(c, 0x6076b0fu); return;
}

void fn_06076b0f(X86 *RECOMP_CTX c) {
    {   /* 06076b0f ADD EDI,0x10 */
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
    c->eip = 0x6076b0fu; recomp_jump(c, 0x6076b12u); return;
}

void fn_06076b12(X86 *RECOMP_CTX c) {
    if (c->eflags_sf) { c->eip = 0x6076b12u; recomp_jump(c, 0x6076b00u); return; }  /* 06076b12 JS 0x6076b00 */
    c->eip = 0x6076b12u; recomp_jump(c, 0x6076b14u); return;
}

void fn_06076b14(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x18u));  /* 06076b14 MOV ESI,dword ptr [ESI + 0x18] */
    c->eip = 0x6076b14u; recomp_jump(c, 0x6076b17u); return;
}

void fn_06076b17(X86 *RECOMP_CTX c) {
    {   /* 06076b17 CMP ESI,EBX */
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
    c->eip = 0x6076b17u; recomp_jump(c, 0x6076b19u); return;
}

void fn_06076b19(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 06076b19 MOV EDI,dword ptr [EBP + -0x4] */
    c->eip = 0x6076b19u; recomp_jump(c, 0x6076b1cu); return;
}

void fn_06076b1c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6076b1cu; recomp_jump(c, 0x6076b64u); return; }  /* 06076b1c JE 0x6076b64 */
    c->eip = 0x6076b1cu; recomp_jump(c, 0x6076b1eu); return;
}

void fn_06076b1e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 06076b1e MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x6076b1eu; recomp_jump(c, 0x6076b21u); return;
}

void fn_06076b21(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06076b21 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6076b21u; recomp_jump(c, 0x6076b23u); return;
}

void fn_06076b23(X86 *RECOMP_CTX c) {
    c->r[6] = shl32_f(c, c->r[6], 0x4u);  /* 06076b23 SHL ESI,0x4 */
    c->eip = 0x6076b23u; recomp_jump(c, 0x6076b26u); return;
}

void fn_06076b26(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + c->r[2] + 0xfffffff8u));  /* 06076b26 MOV ECX,dword ptr [ESI + EDX*0x1 + -0x8] */
    c->eip = 0x6076b26u; recomp_jump(c, 0x6076b2au); return;
}

void fn_06076b2a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + c->r[2] + 0xfffffff0u);  /* 06076b2a LEA EAX,dword ptr [ESI + EDX*0x1 + -0x10] */
    c->eip = 0x6076b2au; recomp_jump(c, 0x6076b2eu); return;
}

void fn_06076b2e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 06076b2e MOV dword ptr [EBP + -0x20],ECX */
    c->eip = 0x6076b2eu; recomp_jump(c, 0x6076b31u); return;
}

void fn_06076b31(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0xcu));  /* 06076b31 MOV EDX,dword ptr [EAX + 0xc] */
    c->eip = 0x6076b31u; recomp_jump(c, 0x6076b34u); return;
}

void fn_06076b34(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 06076b34 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x6076b34u; recomp_jump(c, 0x6076b37u); return;
}

void fn_06076b37(X86 *RECOMP_CTX c) {
    c->eip = 0x6076b37u; recomp_jump(c, 0x6076b64u); return;  /* 06076b37 JMP 0x6076b64 */
}

void fn_06076b39(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06076b39 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6076b39u; recomp_jump(c, 0x6076b3cu); return;
}

void fn_06076b3c(X86 *RECOMP_CTX c) {
    {   /* 06076b3c CALL 0x6097d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076b41u);
        recomp_call(c, 0x6097d20u);
    }
    c->eip = 0x6076b3cu; recomp_jump(c, 0x6076b41u); return;
}

void fn_06076b41(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 06076b41 LEA EAX,dword ptr [EBP + -0x50] */
    c->eip = 0x6076b41u; recomp_jump(c, 0x6076b44u); return;
}

void fn_06076b44(X86 *RECOMP_CTX c) {
    {   /* 06076b44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076b44u; recomp_jump(c, 0x6076b45u); return;
}

void fn_06076b45(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06076b45 MOV ECX,EDI */
    c->eip = 0x6076b45u; recomp_jump(c, 0x6076b47u); return;
}

void fn_06076b47(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd0u), (uint8_t)(0x1u));  /* 06076b47 MOV byte ptr [EBP + -0x30],0x1 */
    c->eip = 0x6076b47u; recomp_jump(c, 0x6076b4bu); return;
}

void fn_06076b4b(X86 *RECOMP_CTX c) {
    {   /* 06076b4b CALL 0x60990f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076b50u);
        recomp_call(c, 0x60990f0u);
    }
    c->eip = 0x6076b4bu; recomp_jump(c, 0x6076b50u); return;
}

void fn_06076b50(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06076b50 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6076b50u; recomp_jump(c, 0x6076b53u); return;
}

void fn_06076b53(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd0u), (uint8_t)((uint8_t)c->r[3]));  /* 06076b53 MOV byte ptr [EBP + -0x30],BL */
    c->eip = 0x6076b53u; recomp_jump(c, 0x6076b56u); return;
}

void fn_06076b56(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[3]));  /* 06076b56 MOV dword ptr [EBP + -0x50],EBX */
    c->eip = 0x6076b56u; recomp_jump(c, 0x6076b59u); return;
}

void fn_06076b59(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[3]));  /* 06076b59 MOV dword ptr [EBP + -0x4c],EBX */
    c->eip = 0x6076b59u; recomp_jump(c, 0x6076b5cu); return;
}

void fn_06076b5c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[3]));  /* 06076b5c MOV dword ptr [EBP + -0x48],EBX */
    c->eip = 0x6076b5cu; recomp_jump(c, 0x6076b5fu); return;
}

void fn_06076b5f(X86 *RECOMP_CTX c) {
    {   /* 06076b5f CALL 0x6072490 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076b64u);
        recomp_call(c, 0x6072490u);
    }
    c->eip = 0x6076b5fu; recomp_jump(c, 0x6076b64u); return;
}

void fn_06076b64(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06076b64 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6076b64u; recomp_jump(c, 0x6076b67u); return;
}

void fn_06076b67(X86 *RECOMP_CTX c) {
    {   /* 06076b67 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076b67u; recomp_jump(c, 0x6076b68u); return;
}

void fn_06076b68(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06076b68 MOV ECX,EDI */
    c->eip = 0x6076b68u; recomp_jump(c, 0x6076b6au); return;
}

void fn_06076b6a(X86 *RECOMP_CTX c) {
    {   /* 06076b6a CALL 0x60990f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076b6fu);
        recomp_call(c, 0x60990f0u);
    }
    c->eip = 0x6076b6au; recomp_jump(c, 0x6076b6fu); return;
}

void fn_06076b6f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06076b6f MOV ECX,EDI */
    c->eip = 0x6076b6fu; recomp_jump(c, 0x6076b71u); return;
}

void fn_06076b71(X86 *RECOMP_CTX c) {
    {   /* 06076b71 CALL 0x6097120 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076b76u);
        recomp_call(c, 0x6097120u);
    }
    c->eip = 0x6076b71u; recomp_jump(c, 0x6076b76u); return;
}

void fn_06076b76(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 06076b76 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x6076b76u; recomp_jump(c, 0x6076b79u); return;
}

void fn_06076b79(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06076b79 MOV ESI,EAX */
    c->eip = 0x6076b79u; recomp_jump(c, 0x6076b7bu); return;
}

void fn_06076b7b(X86 *RECOMP_CTX c) {
    {   /* 06076b7b CALL 0x6072490 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076b80u);
        recomp_call(c, 0x6072490u);
    }
    c->eip = 0x6076b7bu; recomp_jump(c, 0x6076b80u); return;
}

void fn_06076b80(X86 *RECOMP_CTX c) {
    {   /* 06076b80 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6076b80u; recomp_jump(c, 0x6076b81u); return;
}

void fn_06076b81(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06076b81 MOV EAX,ESI */
    c->eip = 0x6076b81u; recomp_jump(c, 0x6076b83u); return;
}

void fn_06076b83(X86 *RECOMP_CTX c) {
    {   /* 06076b83 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6076b83u; recomp_jump(c, 0x6076b84u); return;
}

void fn_06076b84(X86 *RECOMP_CTX c) {
    {   /* 06076b84 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6076b84u; recomp_jump(c, 0x6076b85u); return;
}

void fn_06076b85(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06076b85 MOV ESP,EBP */
    c->eip = 0x6076b85u; recomp_jump(c, 0x6076b87u); return;
}

void fn_06076b87(X86 *RECOMP_CTX c) {
    {   /* 06076b87 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6076b87u; recomp_jump(c, 0x6076b88u); return;
}

void fn_06076b88(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06076b88 RET */
}

void fn_06076f20(X86 *RECOMP_CTX c) {
    {   /* 06076f20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076f20u; recomp_jump(c, 0x6076f21u); return;
}

void fn_06076f21(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06076f21 MOV EBP,ESP */
    c->eip = 0x6076f21u; recomp_jump(c, 0x6076f23u); return;
}

void fn_06076f23(X86 *RECOMP_CTX c) {
    {   /* 06076f23 SUB ESP,0x8 */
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
    c->eip = 0x6076f23u; recomp_jump(c, 0x6076f26u); return;
}

void fn_06076f26(X86 *RECOMP_CTX c) {
    {   /* 06076f26 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076f26u; recomp_jump(c, 0x6076f27u); return;
}

void fn_06076f27(X86 *RECOMP_CTX c) {
    {   /* 06076f27 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076f27u; recomp_jump(c, 0x6076f28u); return;
}

void fn_06076f28(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06076f28 MOV ESI,ECX */
    c->eip = 0x6076f28u; recomp_jump(c, 0x6076f2au); return;
}

void fn_06076f2a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06076f2a MOV EAX,dword ptr [ESI] */
    c->eip = 0x6076f2au; recomp_jump(c, 0x6076f2cu); return;
}

void fn_06076f2c(X86 *RECOMP_CTX c) {
    {   /* 06076f2c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6076f2cu; recomp_jump(c, 0x6076f2eu); return;
}

void fn_06076f2e(X86 *RECOMP_CTX c) {
    {   /* 06076f2e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076f2eu; recomp_jump(c, 0x6076f2fu); return;
}

void fn_06076f2f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6076f2fu; recomp_jump(c, 0x6076f35u); return; }  /* 06076f2f JNE 0x6076f35 */
    c->eip = 0x6076f2fu; recomp_jump(c, 0x6076f31u); return;
}

void fn_06076f31(X86 *RECOMP_CTX c) {
    {   /* 06076f31 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076f31u; recomp_jump(c, 0x6076f33u); return;
}

void fn_06076f33(X86 *RECOMP_CTX c) {
    c->eip = 0x6076f33u; recomp_jump(c, 0x6076f48u); return;  /* 06076f33 JMP 0x6076f48 */
}

void fn_06076f35(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 06076f35 MOV ECX,dword ptr [EAX] */
    c->eip = 0x6076f35u; recomp_jump(c, 0x6076f37u); return;
}

void fn_06076f37(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06076f37 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6076f37u; recomp_jump(c, 0x6076f3au); return;
}

void fn_06076f3a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + c->r[0] + 0x2u);  /* 06076f3a LEA EDX,dword ptr [EAX + EAX*0x1 + 0x2] */
    c->eip = 0x6076f3au; recomp_jump(c, 0x6076f3eu); return;
}

void fn_06076f3e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[1] + c->r[1] * 2u);  /* 06076f3e LEA EAX,dword ptr [ECX + ECX*0x2] */
    c->eip = 0x6076f3eu; recomp_jump(c, 0x6076f41u); return;
}

void fn_06076f41(X86 *RECOMP_CTX c) {
    {   /* 06076f41 CMP EAX,EDX */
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
    c->eip = 0x6076f41u; recomp_jump(c, 0x6076f43u); return;
}

void fn_06076f43(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x6076f43u; recomp_jump(c, 0x6076f4fu); return; }  /* 06076f43 JLE 0x6076f4f */
    c->eip = 0x6076f43u; recomp_jump(c, 0x6076f45u); return;
}

void fn_06076f45(X86 *RECOMP_CTX c) {
    {   /* 06076f45 ADD ECX,ECX */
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
    c->eip = 0x6076f45u; recomp_jump(c, 0x6076f47u); return;
}

void fn_06076f47(X86 *RECOMP_CTX c) {
    {   /* 06076f47 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076f47u; recomp_jump(c, 0x6076f48u); return;
}

void fn_06076f48(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06076f48 MOV ECX,ESI */
    c->eip = 0x6076f48u; recomp_jump(c, 0x6076f4au); return;
}

void fn_06076f4a(X86 *RECOMP_CTX c) {
    {   /* 06076f4a CALL 0x6077370 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076f4fu);
        recomp_call(c, 0x6077370u);
    }
    c->eip = 0x6076f4au; recomp_jump(c, 0x6076f4fu); return;
}

void fn_06076f4f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06076f4f MOV EAX,dword ptr [ESI] */
    c->eip = 0x6076f4fu; recomp_jump(c, 0x6076f51u); return;
}

void fn_06076f51(X86 *RECOMP_CTX c) {
    {   /* 06076f51 ADD dword ptr [EAX],0x1 */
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
    c->eip = 0x6076f51u; recomp_jump(c, 0x6076f54u); return;
}

void fn_06076f54(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 06076f54 MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x6076f54u; recomp_jump(c, 0x6076f57u); return;
}

void fn_06076f57(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8(c->r[3])) & 0xffu);  /* 06076f57 MOV DL,byte ptr [EBX] */
    c->eip = 0x6076f57u; recomp_jump(c, 0x6076f59u); return;
}

void fn_06076f59(X86 *RECOMP_CTX c) {
    {   /* 06076f59 CMP DL,0xff */
        uint32_t a_ = (uint8_t)c->r[2], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6076f59u; recomp_jump(c, 0x6076f5cu); return;
}

void fn_06076f5c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0x1u);  /* 06076f5c LEA EAX,dword ptr [EBX + 0x1] */
    c->eip = 0x6076f5cu; recomp_jump(c, 0x6076f5fu); return;
}

void fn_06076f5f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6076f5fu; recomp_jump(c, 0x6076f64u); return; }  /* 06076f5f JNE 0x6076f64 */
    c->eip = 0x6076f5fu; recomp_jump(c, 0x6076f61u); return;
}

void fn_06076f61(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0xcu));  /* 06076f61 MOV EAX,dword ptr [EBX + 0xc] */
    c->eip = 0x6076f61u; recomp_jump(c, 0x6076f64u); return;
}

void fn_06076f64(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[0] + 0x1u);  /* 06076f64 LEA EDI,dword ptr [EAX + 0x1] */
    c->eip = 0x6076f64u; recomp_jump(c, 0x6076f67u); return;
}

void fn_06076f67(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 06076f67 MOV CL,byte ptr [EAX] */
    c->eip = 0x6076f67u; recomp_jump(c, 0x6076f69u); return;
}

void fn_06076f69(X86 *RECOMP_CTX c) {
    {   /* 06076f69 ADD EAX,0x1 */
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
    c->eip = 0x6076f69u; recomp_jump(c, 0x6076f6cu); return;
}

void fn_06076f6c(X86 *RECOMP_CTX c) {
    {   /* 06076f6c TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6076f6cu; recomp_jump(c, 0x6076f6eu); return;
}

void fn_06076f6e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6076f6eu; recomp_jump(c, 0x6076f67u); return; }  /* 06076f6e JNE 0x6076f67 */
    c->eip = 0x6076f6eu; recomp_jump(c, 0x6076f70u); return;
}

void fn_06076f70(X86 *RECOMP_CTX c) {
    {   /* 06076f70 SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    c->eip = 0x6076f70u; recomp_jump(c, 0x6076f72u); return;
}

void fn_06076f72(X86 *RECOMP_CTX c) {
    {   /* 06076f72 CMP DL,0xff */
        uint32_t a_ = (uint8_t)c->r[2], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6076f72u; recomp_jump(c, 0x6076f75u); return;
}

void fn_06076f75(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0x1u);  /* 06076f75 LEA ECX,dword ptr [EBX + 0x1] */
    c->eip = 0x6076f75u; recomp_jump(c, 0x6076f78u); return;
}

void fn_06076f78(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6076f78u; recomp_jump(c, 0x6076f7du); return; }  /* 06076f78 JNE 0x6076f7d */
    c->eip = 0x6076f78u; recomp_jump(c, 0x6076f7au); return;
}

void fn_06076f7a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0xcu));  /* 06076f7a MOV ECX,dword ptr [EBX + 0xc] */
    c->eip = 0x6076f7au; recomp_jump(c, 0x6076f7du); return;
}

void fn_06076f7d(X86 *RECOMP_CTX c) {
    {   /* 06076f7d PUSH 0x1505 */
        uint32_t v_ = 0x1505u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076f7du; recomp_jump(c, 0x6076f82u); return;
}

void fn_06076f82(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0];  /* 06076f82 MOV EDX,EAX */
    c->eip = 0x6076f82u; recomp_jump(c, 0x6076f84u); return;
}

void fn_06076f84(X86 *RECOMP_CTX c) {
    {   /* 06076f84 CALL 0x6008d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076f89u);
        recomp_call(c, 0x6008d30u);
    }
    c->eip = 0x6076f84u; recomp_jump(c, 0x6076f89u); return;
}

void fn_06076f89(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06076f89 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6076f89u; recomp_jump(c, 0x6076f8bu); return;
}

void fn_06076f8b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 06076f8b MOV ECX,dword ptr [EDX + 0x4] */
    c->eip = 0x6076f8bu; recomp_jump(c, 0x6076f8eu); return;
}

void fn_06076f8e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06076f8e MOV EDI,EAX */
    c->eip = 0x6076f8eu; recomp_jump(c, 0x6076f90u); return;
}

void fn_06076f90(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 06076f90 MOV EAX,ECX */
    c->eip = 0x6076f90u; recomp_jump(c, 0x6076f92u); return;
}

void fn_06076f92(X86 *RECOMP_CTX c) {
    {   /* 06076f92 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6076f92u; recomp_jump(c, 0x6076f94u); return;
}

void fn_06076f94(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0] * 8u;  /* 06076f94 LEA ESI,dword ptr [EAX*0x8] */
    c->eip = 0x6076f94u; recomp_jump(c, 0x6076f9bu); return;
}

void fn_06076f9b(X86 *RECOMP_CTX c) {
    {   /* 06076f9b SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    c->eip = 0x6076f9bu; recomp_jump(c, 0x6076f9du); return;
}

void fn_06076f9d(X86 *RECOMP_CTX c) {
    {   /* 06076f9d CMP dword ptr [EDX + ESI*0x4 + 0x8],-0x2 */
        uint32_t ad_ = (c->r[2] + c->r[6] * 4u + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xfffffffeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6076f9du; recomp_jump(c, 0x6076fa2u); return;
}

void fn_06076fa2(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[2] + c->r[6] * 4u + 0x8u);  /* 06076fa2 LEA ESI,dword ptr [EDX + ESI*0x4 + 0x8] */
    c->eip = 0x6076fa2u; recomp_jump(c, 0x6076fa6u); return;
}

void fn_06076fa6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 06076fa6 MOV dword ptr [EBP + -0x8],EDI */
    c->eip = 0x6076fa6u; recomp_jump(c, 0x6076fa9u); return;
}

void fn_06076fa9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6076fa9u; recomp_jump(c, 0x6076fc3u); return; }  /* 06076fa9 JNE 0x6076fc3 */
    c->eip = 0x6076fa9u; recomp_jump(c, 0x6076fabu); return;
}

void fn_06076fab(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 06076fab MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x6076fabu; recomp_jump(c, 0x6076faeu); return;
}

void fn_06076fae(X86 *RECOMP_CTX c) {
    {   /* 06076fae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076faeu; recomp_jump(c, 0x6076fafu); return;
}

void fn_06076faf(X86 *RECOMP_CTX c) {
    {   /* 06076faf PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076fafu; recomp_jump(c, 0x6076fb1u); return;
}

void fn_06076fb1(X86 *RECOMP_CTX c) {
    {   /* 06076fb1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076fb1u; recomp_jump(c, 0x6076fb2u); return;
}

void fn_06076fb2(X86 *RECOMP_CTX c) {
    {   /* 06076fb2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6076fb2u; recomp_jump(c, 0x6076fb3u); return;
}

void fn_06076fb3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06076fb3 MOV ECX,ESI */
    c->eip = 0x6076fb3u; recomp_jump(c, 0x6076fb5u); return;
}

void fn_06076fb5(X86 *RECOMP_CTX c) {
    {   /* 06076fb5 CALL 0x6076270 */
        c->r[4] -= 4; wr32(c->r[4], 0x6076fbau);
        recomp_call(c, 0x6076270u);
    }
    c->eip = 0x6076fb5u; recomp_jump(c, 0x6076fbau); return;
}

void fn_06076fba(X86 *RECOMP_CTX c) {
    {   /* 06076fba POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6076fbau; recomp_jump(c, 0x6076fbbu); return;
}

void fn_06076fbb(X86 *RECOMP_CTX c) {
    {   /* 06076fbb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6076fbbu; recomp_jump(c, 0x6076fbcu); return;
}

void fn_06076fbc(X86 *RECOMP_CTX c) {
    {   /* 06076fbc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6076fbcu; recomp_jump(c, 0x6076fbdu); return;
}

void fn_06076fbd(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06076fbd MOV ESP,EBP */
    c->eip = 0x6076fbdu; recomp_jump(c, 0x6076fbfu); return;
}

void fn_06076fbf(X86 *RECOMP_CTX c) {
    {   /* 06076fbf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6076fbfu; recomp_jump(c, 0x6076fc0u); return;
}

void fn_06076fc0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 06076fc0 RET 0x8 */
}

void fn_06076fc3(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06076fc3 MOV EDI,EAX */
    c->eip = 0x6076fc3u; recomp_jump(c, 0x6076fc5u); return;
}

void fn_06076fc5(X86 *RECOMP_CTX c) {
    c->eip = 0x6076fc5u; recomp_jump(c, 0x6076fd0u); return;  /* 06076fc5 JMP 0x6076fd0 */
}

void fn_06076fd0(X86 *RECOMP_CTX c) {
    {   /* 06076fd0 ADD EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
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
    c->eip = 0x6076fd0u; recomp_jump(c, 0x6076fd3u); return;
}

void fn_06076fd3(X86 *RECOMP_CTX c) {
    {   /* 06076fd3 AND EDI,ECX */
        uint32_t r_ = (c->r[7] & c->r[1]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6076fd3u; recomp_jump(c, 0x6076fd5u); return;
}

void fn_06076fd5(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[7] * 8u;  /* 06076fd5 LEA EBX,dword ptr [EDI*0x8] */
    c->eip = 0x6076fd5u; recomp_jump(c, 0x6076fdcu); return;
}

void fn_06076fdc(X86 *RECOMP_CTX c) {
    {   /* 06076fdc SUB EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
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
    c->eip = 0x6076fdcu; recomp_jump(c, 0x6076fdeu); return;
}

void fn_06076fde(X86 *RECOMP_CTX c) {
    {   /* 06076fde CMP dword ptr [EDX + EBX*0x4 + 0x8],-0x2 */
        uint32_t ad_ = (c->r[2] + c->r[3] * 4u + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xfffffffeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6076fdeu; recomp_jump(c, 0x6076fe3u); return;
}

void fn_06076fe3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6076fe3u; recomp_jump(c, 0x6076fd0u); return; }  /* 06076fe3 JNE 0x6076fd0 */
    c->eip = 0x6076fe3u; recomp_jump(c, 0x6076fe5u); return;
}

void fn_06076fe5(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[7] * 8u;  /* 06076fe5 LEA EBX,dword ptr [EDI*0x8] */
    c->eip = 0x6076fe5u; recomp_jump(c, 0x6076fecu); return;
}

void fn_06076fec(X86 *RECOMP_CTX c) {
    {   /* 06076fec SUB EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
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
    c->eip = 0x6076fecu; recomp_jump(c, 0x6076feeu); return;
}

void fn_06076fee(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[2] + c->r[3] * 4u + 0x8u);  /* 06076fee LEA EBX,dword ptr [EDX + EBX*0x4 + 0x8] */
    c->eip = 0x6076feeu; recomp_jump(c, 0x6076ff2u); return;
}

void fn_06076ff2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 06076ff2 MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x6076ff2u; recomp_jump(c, 0x6076ff5u); return;
}

void fn_06076ff5(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 06076ff5 MOV EBX,dword ptr [ESI + 0x4] */
    c->eip = 0x6076ff5u; recomp_jump(c, 0x6076ff8u); return;
}

void fn_06076ff8(X86 *RECOMP_CTX c) {
    {   /* 06076ff8 AND EBX,ECX */
        uint32_t r_ = (c->r[3] & c->r[1]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6076ff8u; recomp_jump(c, 0x6076ffau); return;
}

void fn_06076ffa(X86 *RECOMP_CTX c) {
    {   /* 06076ffa CMP EBX,EAX */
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
    c->eip = 0x6076ffau; recomp_jump(c, 0x6076ffcu); return;
}

void fn_06076ffc(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6076ffcu; recomp_jump(c, 0x6077034u); return; }  /* 06076ffc JNE 0x6077034 */
    c->eip = 0x6076ffcu; recomp_jump(c, 0x6076ffeu); return;
}

void fn_06076ffe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06076ffe MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6076ffeu; recomp_jump(c, 0x6077001u); return;
}

void fn_06077001(X86 *RECOMP_CTX c) {
    {   /* 06077001 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6077001u; recomp_jump(c, 0x6077003u); return;
}

void fn_06077003(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6077003u; recomp_jump(c, 0x607700bu); return; }  /* 06077003 JE 0x607700b */
    c->eip = 0x6077003u; recomp_jump(c, 0x6077005u); return;
}

void fn_06077005(X86 *RECOMP_CTX c) {
    {   /* 06077005 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6077005u; recomp_jump(c, 0x6077006u); return;
}

void fn_06077006(X86 *RECOMP_CTX c) {
    {   /* 06077006 CALL 0x6076220 */
        c->r[4] -= 4; wr32(c->r[4], 0x607700bu);
        recomp_call(c, 0x6076220u);
    }
    c->eip = 0x6077006u; recomp_jump(c, 0x607700bu); return;
}

void fn_0607700b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0607700b MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x607700bu; recomp_jump(c, 0x607700eu); return;
}

void fn_0607700e(X86 *RECOMP_CTX c) {
    {   /* 0607700e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607700eu; recomp_jump(c, 0x607700fu); return;
}

void fn_0607700f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x8u);  /* 0607700f LEA ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x607700fu; recomp_jump(c, 0x6077012u); return;
}

void fn_06077012(X86 *RECOMP_CTX c) {
    {   /* 06077012 CALL 0x6007700 */
        c->r[4] -= 4; wr32(c->r[4], 0x6077017u);
        recomp_call(c, 0x6007700u);
    }
    c->eip = 0x6077012u; recomp_jump(c, 0x6077017u); return;
}

void fn_06077017(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 06077017 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x6077017u; recomp_jump(c, 0x607701au); return;
}

void fn_0607701a(X86 *RECOMP_CTX c) {
    {   /* 0607701a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607701au; recomp_jump(c, 0x607701bu); return;
}

void fn_0607701b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x18u);  /* 0607701b LEA ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x607701bu; recomp_jump(c, 0x607701eu); return;
}

void fn_0607701e(X86 *RECOMP_CTX c) {
    {   /* 0607701e CALL 0x6072040 */
        c->r[4] -= 4; wr32(c->r[4], 0x6077023u);
        recomp_call(c, 0x6072040u);
    }
    c->eip = 0x607701eu; recomp_jump(c, 0x6077023u); return;
}

void fn_06077023(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 06077023 MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x6077023u; recomp_jump(c, 0x6077026u); return;
}

void fn_06077026(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 06077026 MOV dword ptr [ESI],EDI */
    c->eip = 0x6077026u; recomp_jump(c, 0x6077028u); return;
}

void fn_06077028(X86 *RECOMP_CTX c) {
    {   /* 06077028 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6077028u; recomp_jump(c, 0x6077029u); return;
}

void fn_06077029(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[2]));  /* 06077029 MOV dword ptr [ESI + 0x4],EDX */
    c->eip = 0x6077029u; recomp_jump(c, 0x607702cu); return;
}

void fn_0607702c(X86 *RECOMP_CTX c) {
    {   /* 0607702c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x607702cu; recomp_jump(c, 0x607702du); return;
}

void fn_0607702d(X86 *RECOMP_CTX c) {
    {   /* 0607702d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x607702du; recomp_jump(c, 0x607702eu); return;
}

void fn_0607702e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0607702e MOV ESP,EBP */
    c->eip = 0x607702eu; recomp_jump(c, 0x6077030u); return;
}

void fn_06077030(X86 *RECOMP_CTX c) {
    {   /* 06077030 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6077030u; recomp_jump(c, 0x6077031u); return;
}

void fn_06077031(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 06077031 RET 0x8 */
}

void fn_06077034(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3] * 8u;  /* 06077034 LEA ECX,dword ptr [EBX*0x8] */
    c->eip = 0x6077034u; recomp_jump(c, 0x607703bu); return;
}

void fn_0607703b(X86 *RECOMP_CTX c) {
    {   /* 0607703b SUB ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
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
    c->eip = 0x607703bu; recomp_jump(c, 0x607703du); return;
}

void fn_0607703d(X86 *RECOMP_CTX c) {
    {   /* 0607703d CMP dword ptr [EDX + ECX*0x4 + 0x8],EAX */
        uint32_t ad_ = (c->r[2] + c->r[1] * 4u + 0x8u);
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
    c->eip = 0x607703du; recomp_jump(c, 0x6077041u); return;
}

void fn_06077041(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[2] + c->r[1] * 4u + 0x8u);  /* 06077041 LEA EBX,dword ptr [EDX + ECX*0x4 + 0x8] */
    c->eip = 0x6077041u; recomp_jump(c, 0x6077045u); return;
}

void fn_06077045(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6077045u; recomp_jump(c, 0x6077065u); return; }  /* 06077045 JE 0x6077065 */
    c->eip = 0x6077045u; recomp_jump(c, 0x6077047u); return;
}

void fn_06077047(X86 *RECOMP_CTX c) {
    c->eip = 0x6077047u; recomp_jump(c, 0x6077050u); return;  /* 06077047 JMP 0x6077050 */
}

void fn_06077050(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(c->r[3]);  /* 06077050 MOV EBX,dword ptr [EBX] */
    c->eip = 0x6077050u; recomp_jump(c, 0x6077052u); return;
}

void fn_06077052(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3] * 8u;  /* 06077052 LEA ECX,dword ptr [EBX*0x8] */
    c->eip = 0x6077052u; recomp_jump(c, 0x6077059u); return;
}

void fn_06077059(X86 *RECOMP_CTX c) {
    {   /* 06077059 SUB ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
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
    c->eip = 0x6077059u; recomp_jump(c, 0x607705bu); return;
}

void fn_0607705b(X86 *RECOMP_CTX c) {
    {   /* 0607705b CMP dword ptr [EDX + ECX*0x4 + 0x8],EAX */
        uint32_t ad_ = (c->r[2] + c->r[1] * 4u + 0x8u);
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
    c->eip = 0x607705bu; recomp_jump(c, 0x607705fu); return;
}

void fn_0607705f(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[2] + c->r[1] * 4u + 0x8u);  /* 0607705f LEA EBX,dword ptr [EDX + ECX*0x4 + 0x8] */
    c->eip = 0x607705fu; recomp_jump(c, 0x6077063u); return;
}

void fn_06077063(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6077063u; recomp_jump(c, 0x6077050u); return; }  /* 06077063 JNE 0x6077050 */
    c->eip = 0x6077063u; recomp_jump(c, 0x6077065u); return;
}

void fn_06077065(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06077065 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6077065u; recomp_jump(c, 0x6077068u); return;
}

void fn_06077068(X86 *RECOMP_CTX c) {
    {   /* 06077068 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6077068u; recomp_jump(c, 0x607706au); return;
}

void fn_0607706a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607706au; recomp_jump(c, 0x6077072u); return; }  /* 0607706a JE 0x6077072 */
    c->eip = 0x607706au; recomp_jump(c, 0x607706cu); return;
}

void fn_0607706c(X86 *RECOMP_CTX c) {
    {   /* 0607706c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607706cu; recomp_jump(c, 0x607706du); return;
}

void fn_0607706d(X86 *RECOMP_CTX c) {
    {   /* 0607706d CALL 0x6076220 */
        c->r[4] -= 4; wr32(c->r[4], 0x6077072u);
        recomp_call(c, 0x6076220u);
    }
    c->eip = 0x607706du; recomp_jump(c, 0x6077072u); return;
}

void fn_06077072(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 06077072 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x6077072u; recomp_jump(c, 0x6077075u); return;
}

void fn_06077075(X86 *RECOMP_CTX c) {
    {   /* 06077075 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6077075u; recomp_jump(c, 0x6077076u); return;
}

void fn_06077076(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x8u);  /* 06077076 LEA ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x6077076u; recomp_jump(c, 0x6077079u); return;
}

void fn_06077079(X86 *RECOMP_CTX c) {
    wr32(c->r[3], (uint32_t)(c->r[7]));  /* 06077079 MOV dword ptr [EBX],EDI */
    c->eip = 0x6077079u; recomp_jump(c, 0x607707bu); return;
}

void fn_0607707b(X86 *RECOMP_CTX c) {
    {   /* 0607707b CALL 0x6007700 */
        c->r[4] -= 4; wr32(c->r[4], 0x6077080u);
        recomp_call(c, 0x6007700u);
    }
    c->eip = 0x607707bu; recomp_jump(c, 0x6077080u); return;
}

void fn_06077080(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 06077080 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x6077080u; recomp_jump(c, 0x6077083u); return;
}

void fn_06077083(X86 *RECOMP_CTX c) {
    {   /* 06077083 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6077083u; recomp_jump(c, 0x6077084u); return;
}

void fn_06077084(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x18u);  /* 06077084 LEA ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x6077084u; recomp_jump(c, 0x6077087u); return;
}

void fn_06077087(X86 *RECOMP_CTX c) {
    {   /* 06077087 CALL 0x6072040 */
        c->r[4] -= 4; wr32(c->r[4], 0x607708cu);
        recomp_call(c, 0x6072040u);
    }
    c->eip = 0x6077087u; recomp_jump(c, 0x607708cu); return;
}

void fn_0607708c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0607708c MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x607708cu; recomp_jump(c, 0x607708fu); return;
}

void fn_0607708f(X86 *RECOMP_CTX c) {
    {   /* 0607708f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x607708fu; recomp_jump(c, 0x6077090u); return;
}

void fn_06077090(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 06077090 MOV dword ptr [ESI + 0x4],ECX */
    c->eip = 0x6077090u; recomp_jump(c, 0x6077093u); return;
}

void fn_06077093(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0xffffffffu));  /* 06077093 MOV dword ptr [ESI],0xffffffff */
    c->eip = 0x6077093u; recomp_jump(c, 0x6077099u); return;
}

void fn_06077099(X86 *RECOMP_CTX c) {
    {   /* 06077099 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6077099u; recomp_jump(c, 0x607709au); return;
}

void fn_0607709a(X86 *RECOMP_CTX c) {
    {   /* 0607709a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x607709au; recomp_jump(c, 0x607709bu); return;
}

void fn_0607709b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0607709b MOV ESP,EBP */
    c->eip = 0x607709bu; recomp_jump(c, 0x607709du); return;
}

void fn_0607709d(X86 *RECOMP_CTX c) {
    {   /* 0607709d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x607709du; recomp_jump(c, 0x607709eu); return;
}

void fn_0607709e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0607709e RET 0x8 */
}

void fn_06077370(X86 *RECOMP_CTX c) {
    {   /* 06077370 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6077370u; recomp_jump(c, 0x6077371u); return;
}

void fn_06077371(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06077371 MOV EBP,ESP */
    c->eip = 0x6077371u; recomp_jump(c, 0x6077373u); return;
}

void fn_06077373(X86 *RECOMP_CTX c) {
    {   /* 06077373 SUB ESP,0xc */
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
    c->eip = 0x6077373u; recomp_jump(c, 0x6077376u); return;
}

void fn_06077376(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06077376 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6077376u; recomp_jump(c, 0x6077379u); return;
}

void fn_06077379(X86 *RECOMP_CTX c) {
    {   /* 06077379 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6077379u; recomp_jump(c, 0x607737au); return;
}

void fn_0607737a(X86 *RECOMP_CTX c) {
    {   /* 0607737a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607737au; recomp_jump(c, 0x607737bu); return;
}

void fn_0607737b(X86 *RECOMP_CTX c) {
    {   /* 0607737b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607737bu; recomp_jump(c, 0x607737du); return;
}

void fn_0607737d(X86 *RECOMP_CTX c) {
    {   /* 0607737d CMP EAX,EDI */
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
    c->eip = 0x607737du; recomp_jump(c, 0x607737fu); return;
}

void fn_0607737f(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0607737f MOV EBX,ECX */
    c->eip = 0x607737fu; recomp_jump(c, 0x6077381u); return;
}

void fn_06077381(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[3]));  /* 06077381 MOV dword ptr [EBP + -0xc],EBX */
    c->eip = 0x6077381u; recomp_jump(c, 0x6077384u); return;
}

void fn_06077384(X86 *RECOMP_CTX c) {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x6077384u; recomp_jump(c, 0x6077393u); return; }  /* 06077384 JG 0x6077393 */
    c->eip = 0x6077384u; recomp_jump(c, 0x6077386u); return;
}

void fn_06077386(X86 *RECOMP_CTX c) {
    {   /* 06077386 CALL 0x6075d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x607738bu);
        recomp_call(c, 0x6075d50u);
    }
    c->eip = 0x6077386u; recomp_jump(c, 0x607738bu); return;
}

void fn_0607738b(X86 *RECOMP_CTX c) {
    {   /* 0607738b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x607738bu; recomp_jump(c, 0x607738cu); return;
}

void fn_0607738c(X86 *RECOMP_CTX c) {
    {   /* 0607738c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x607738cu; recomp_jump(c, 0x607738du); return;
}

void fn_0607738d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0607738d MOV ESP,EBP */
    c->eip = 0x607738du; recomp_jump(c, 0x607738fu); return;
}

void fn_0607738f(X86 *RECOMP_CTX c) {
    {   /* 0607738f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x607738fu; recomp_jump(c, 0x6077390u); return;
}

void fn_06077390(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06077390 RET 0x4 */
}

void fn_06077393(X86 *RECOMP_CTX c) {
    {   /* 06077393 ADD EAX,-0x1 */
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
    c->eip = 0x6077393u; recomp_jump(c, 0x6077396u); return;
}

void fn_06077396(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 06077396 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x6077396u; recomp_jump(c, 0x6077399u); return;
}

void fn_06077399(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 06077399 FILD dword ptr [EBP + 0x8] */
    c->eip = 0x6077399u; recomp_jump(c, 0x607739cu); return;
}

void fn_0607739c(X86 *RECOMP_CTX c) {
    fpush(c, 0.69314718055994530942);  /* 0607739c FLDLN2 */
    c->eip = 0x607739cu; recomp_jump(c, 0x607739eu); return;
}

void fn_0607739e(X86 *RECOMP_CTX c) {
    {   /* 0607739e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607739eu; recomp_jump(c, 0x607739fu); return;
}

void fn_0607739f(X86 *RECOMP_CTX c) {
    fxch(c, 1);  /* 0607739f FXCH ST0,ST1 */
    c->eip = 0x607739fu; recomp_jump(c, 0x60773a1u); return;
}

void fn_060773a1(X86 *RECOMP_CTX c) {
    c->r[6] = 0x1u;  /* 060773a1 MOV ESI,0x1 */
    c->eip = 0x60773a1u; recomp_jump(c, 0x60773a6u); return;
}

void fn_060773a6(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xau), c->fpu_cw);  /* 060773a6 FNSTCW word ptr [EBP + 0xa] */
    c->eip = 0x60773a6u; recomp_jump(c, 0x60773a9u); return;
}

void fn_060773a9(X86 *RECOMP_CTX c) {
    {   /* 060773a9 FYL2X */
        fset(c, 1, fx87_exact(c, ST(c, 1) * log2(ST(c, 0))));
        fdrop(c);
    }
    c->eip = 0x60773a9u; recomp_jump(c, 0x60773abu); return;
}

void fn_060773ab(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xau)));  /* 060773ab MOVZX EAX,word ptr [EBP + 0xa] */
    c->eip = 0x60773abu; recomp_jump(c, 0x60773afu); return;
}

void fn_060773af(X86 *RECOMP_CTX c) {
    {   /* 060773af OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60773afu; recomp_jump(c, 0x60773b2u); return;
}

void fn_060773b2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 060773b2 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x60773b2u; recomp_jump(c, 0x60773b5u); return;
}

void fn_060773b5(X86 *RECOMP_CTX c) {
    {   /* 060773b5 FMUL float ptr [0x60d7e38] */
        double v_ = (double)rdf32(0x60d7e38u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x60773b5u; recomp_jump(c, 0x60773bbu); return;
}

void fn_060773bb(X86 *RECOMP_CTX c) {
    {   /* 060773bb FADD float ptr [0x60d7ea0] */
        double v_ = (double)rdf32(0x60d7ea0u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x60773bbu; recomp_jump(c, 0x60773c1u); return;
}

void fn_060773c1(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffff8u)));  /* 060773c1 FLDCW word ptr [EBP + -0x8] */
    c->eip = 0x60773c1u; recomp_jump(c, 0x60773c4u); return;
}

void fn_060773c4(X86 *RECOMP_CTX c) {
    {   /* 060773c4 FISTP dword ptr [EBP + -0x8] */
        wr32((c->r[5] + 0xfffffff8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x60773c4u; recomp_jump(c, 0x60773c7u); return;
}

void fn_060773c7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[5] + 0xfffffff8u))) & 0xffu);  /* 060773c7 MOV CL,byte ptr [EBP + -0x8] */
    c->eip = 0x60773c7u; recomp_jump(c, 0x60773cau); return;
}

void fn_060773ca(X86 *RECOMP_CTX c) {
    c->r[6] = shl32_f(c, c->r[6], (uint32_t)(uint8_t)c->r[1]);  /* 060773ca SHL ESI,CL */
    c->eip = 0x60773cau; recomp_jump(c, 0x60773ccu); return;
}

void fn_060773cc(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xau)));  /* 060773cc FLDCW word ptr [EBP + 0xa] */
    c->eip = 0x60773ccu; recomp_jump(c, 0x60773cfu); return;
}

void fn_060773cf(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6] * 8u;  /* 060773cf LEA EAX,dword ptr [ESI*0x8] */
    c->eip = 0x60773cfu; recomp_jump(c, 0x60773d6u); return;
}

void fn_060773d6(X86 *RECOMP_CTX c) {
    {   /* 060773d6 SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    c->eip = 0x60773d6u; recomp_jump(c, 0x60773d8u); return;
}

void fn_060773d8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] * 4u + 0x8u);  /* 060773d8 LEA ECX,dword ptr [EAX*0x4 + 0x8] */
    c->eip = 0x60773d8u; recomp_jump(c, 0x60773dfu); return;
}

void fn_060773df(X86 *RECOMP_CTX c) {
    {   /* 060773df PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60773dfu; recomp_jump(c, 0x60773e0u); return;
}

void fn_060773e0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 060773e0 MOV dword ptr [EBP + 0x8],EDI */
    c->eip = 0x60773e0u; recomp_jump(c, 0x60773e3u); return;
}

void fn_060773e3(X86 *RECOMP_CTX c) {
    {   /* 060773e3 CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x60773e8u);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x60773e3u; recomp_jump(c, 0x60773e8u); return;
}

void fn_060773e8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 060773e8 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x60773e8u; recomp_jump(c, 0x60773ebu); return;
}

void fn_060773eb(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 060773eb MOV dword ptr [EAX],EDI */
    c->eip = 0x60773ebu; recomp_jump(c, 0x60773edu); return;
}

void fn_060773ed(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 060773ed MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60773edu; recomp_jump(c, 0x60773f0u); return;
}

void fn_060773f0(X86 *RECOMP_CTX c) {
    {   /* 060773f0 ADD ESP,0x4 */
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
    c->eip = 0x60773f0u; recomp_jump(c, 0x60773f3u); return;
}

void fn_060773f3(X86 *RECOMP_CTX c) {
    {   /* 060773f3 CMP ESI,EDI */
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
    c->eip = 0x60773f3u; recomp_jump(c, 0x60773f5u); return;
}

void fn_060773f5(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0xffffffffu);  /* 060773f5 LEA EDX,dword ptr [ESI + -0x1] */
    c->eip = 0x60773f5u; recomp_jump(c, 0x60773f8u); return;
}

void fn_060773f8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 060773f8 MOV dword ptr [EAX + 0x4],EDX */
    c->eip = 0x60773f8u; recomp_jump(c, 0x60773fbu); return;
}

void fn_060773fb(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60773fbu; recomp_jump(c, 0x6077413u); return; }  /* 060773fb JLE 0x6077413 */
    c->eip = 0x60773fbu; recomp_jump(c, 0x60773fdu); return;
}

void fn_060773fd(X86 *RECOMP_CTX c) {
    {   /* 060773fd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60773fdu; recomp_jump(c, 0x60773ffu); return;
}

void fn_060773ff(X86 *RECOMP_CTX c) {
    ;  /* 060773ff NOP */
    c->eip = 0x60773ffu; recomp_jump(c, 0x6077400u); return;
}

void fn_06077400(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06077400 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6077400u; recomp_jump(c, 0x6077403u); return;
}

void fn_06077403(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + c->r[1] + 0x8u), (uint32_t)(0xfffffffeu));  /* 06077403 MOV dword ptr [EAX + ECX*0x1 + 0x8],0xfffffffe */
    c->eip = 0x6077403u; recomp_jump(c, 0x607740bu); return;
}

void fn_0607740b(X86 *RECOMP_CTX c) {
    {   /* 0607740b ADD EAX,0x1c */
        uint32_t a_ = c->r[0], b_ = 0x1cu;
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
    c->eip = 0x607740bu; recomp_jump(c, 0x607740eu); return;
}

void fn_0607740e(X86 *RECOMP_CTX c) {
    {   /* 0607740e SUB ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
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
    c->eip = 0x607740eu; recomp_jump(c, 0x6077411u); return;
}

void fn_06077411(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6077411u; recomp_jump(c, 0x6077400u); return; }  /* 06077411 JNE 0x6077400 */
    c->eip = 0x6077411u; recomp_jump(c, 0x6077413u); return;
}

void fn_06077413(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 06077413 MOV EAX,dword ptr [EBX] */
    c->eip = 0x6077413u; recomp_jump(c, 0x6077415u); return;
}

void fn_06077415(X86 *RECOMP_CTX c) {
    {   /* 06077415 CMP EAX,EDI */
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
    c->eip = 0x6077415u; recomp_jump(c, 0x6077417u); return;
}

void fn_06077417(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6077417u; recomp_jump(c, 0x60774a3u); return; }  /* 06077417 JE 0x60774a3 */
    c->eip = 0x6077417u; recomp_jump(c, 0x607741du); return;
}

void fn_0607741d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0607741d MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x607741du; recomp_jump(c, 0x6077420u); return;
}

void fn_06077420(X86 *RECOMP_CTX c) {
    {   /* 06077420 CMP EAX,EDI */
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
    c->eip = 0x6077420u; recomp_jump(c, 0x6077422u); return;
}

void fn_06077422(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6077422u; recomp_jump(c, 0x6077498u); return; }  /* 06077422 JL 0x6077498 */
    c->eip = 0x6077422u; recomp_jump(c, 0x6077424u); return;
}

void fn_06077424(X86 *RECOMP_CTX c) {
    {   /* 06077424 ADD EAX,0x1 */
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
    c->eip = 0x6077424u; recomp_jump(c, 0x6077427u); return;
}

void fn_06077427(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 06077427 MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x6077427u; recomp_jump(c, 0x607742au); return;
}

void fn_0607742a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0607742a MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x607742au; recomp_jump(c, 0x607742du); return;
}

void fn_0607742d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[1];  /* 0607742d LEA ECX,dword ptr [ECX] */
    c->eip = 0x607742du; recomp_jump(c, 0x6077430u); return;
}

void fn_06077430(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06077430 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6077430u; recomp_jump(c, 0x6077432u); return;
}

void fn_06077432(X86 *RECOMP_CTX c) {
    {   /* 06077432 CMP dword ptr [EDI + EDX*0x1 + 0x8],-0x2 */
        uint32_t ad_ = (c->r[7] + c->r[2] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xfffffffeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6077432u; recomp_jump(c, 0x6077437u); return;
}

void fn_06077437(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[7] + c->r[2] + 0x8u);  /* 06077437 LEA EDI,dword ptr [EDI + EDX*0x1 + 0x8] */
    c->eip = 0x6077437u; recomp_jump(c, 0x607743bu); return;
}

void fn_0607743b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607743bu; recomp_jump(c, 0x6077489u); return; }  /* 0607743b JE 0x6077489 */
    c->eip = 0x607743bu; recomp_jump(c, 0x607743du); return;
}

void fn_0607743d(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[7] + 0x18u);  /* 0607743d LEA EBX,dword ptr [EDI + 0x18] */
    c->eip = 0x607743du; recomp_jump(c, 0x6077440u); return;
}

void fn_06077440(X86 *RECOMP_CTX c) {
    {   /* 06077440 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6077440u; recomp_jump(c, 0x6077441u); return;
}

void fn_06077441(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[7] + 0x8u);  /* 06077441 LEA ESI,dword ptr [EDI + 0x8] */
    c->eip = 0x6077441u; recomp_jump(c, 0x6077444u); return;
}

void fn_06077444(X86 *RECOMP_CTX c) {
    {   /* 06077444 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6077444u; recomp_jump(c, 0x6077445u); return;
}

void fn_06077445(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x8u);  /* 06077445 LEA ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6077445u; recomp_jump(c, 0x6077448u); return;
}

void fn_06077448(X86 *RECOMP_CTX c) {
    {   /* 06077448 CALL 0x6076f20 */
        c->r[4] -= 4; wr32(c->r[4], 0x607744du);
        recomp_call(c, 0x6076f20u);
    }
    c->eip = 0x6077448u; recomp_jump(c, 0x607744du); return;
}

void fn_0607744d(X86 *RECOMP_CTX c) {
    {   /* 0607744d CMP byte ptr [ESI],0xff */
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
    c->eip = 0x607744du; recomp_jump(c, 0x6077450u); return;
}

void fn_06077450(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6077450u; recomp_jump(c, 0x607745eu); return; }  /* 06077450 JNE 0x607745e */
    c->eip = 0x6077450u; recomp_jump(c, 0x6077452u); return;
}

void fn_06077452(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 06077452 MOV EAX,dword ptr [ESI + 0xc] */
    c->eip = 0x6077452u; recomp_jump(c, 0x6077455u); return;
}

void fn_06077455(X86 *RECOMP_CTX c) {
    {   /* 06077455 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6077455u; recomp_jump(c, 0x6077456u); return;
}

void fn_06077456(X86 *RECOMP_CTX c) {
    {   /* 06077456 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607745bu);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x6077456u; recomp_jump(c, 0x607745bu); return;
}

void fn_0607745b(X86 *RECOMP_CTX c) {
    {   /* 0607745b ADD ESP,0x4 */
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
    c->eip = 0x607745bu; recomp_jump(c, 0x607745eu); return;
}

void fn_0607745e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 0607745e MOV EAX,dword ptr [EBX] */
    c->eip = 0x607745eu; recomp_jump(c, 0x6077460u); return;
}

void fn_06077460(X86 *RECOMP_CTX c) {
    {   /* 06077460 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6077460u; recomp_jump(c, 0x6077462u); return;
}

void fn_06077462(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6077462u; recomp_jump(c, 0x6077480u); return; }  /* 06077462 JE 0x6077480 */
    c->eip = 0x6077462u; recomp_jump(c, 0x6077464u); return;
}

void fn_06077464(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 06077464 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x6077464u; recomp_jump(c, 0x6077467u); return;
}

void fn_06077467(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 06077467 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x6077467u; recomp_jump(c, 0x607746au); return;
}

void fn_0607746a(X86 *RECOMP_CTX c) {
    {   /* 0607746a ADD dword ptr [EDX + EAX*0x1 + 0x8],-0x1 */
        uint32_t ad_ = (c->r[2] + c->r[0] + 0x8u);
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
    c->eip = 0x607746au; recomp_jump(c, 0x607746fu); return;
}

void fn_0607746f(X86 *RECOMP_CTX c) {
    {   /* 0607746f CMP dword ptr [EDX + EAX*0x1 + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + c->r[0] + 0x8u);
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
    c->eip = 0x607746fu; recomp_jump(c, 0x6077474u); return;
}

void fn_06077474(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[2] + c->r[0] + 0x4u);  /* 06077474 LEA ECX,dword ptr [EDX + EAX*0x1 + 0x4] */
    c->eip = 0x6077474u; recomp_jump(c, 0x6077478u); return;
}

void fn_06077478(X86 *RECOMP_CTX c) {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x6077478u; recomp_jump(c, 0x6077480u); return; }  /* 06077478 JG 0x6077480 */
    c->eip = 0x6077478u; recomp_jump(c, 0x607747au); return;
}

void fn_0607747a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0607747a MOV EAX,dword ptr [ECX] */
    c->eip = 0x607747au; recomp_jump(c, 0x607747cu); return;
}

void fn_0607747c(X86 *RECOMP_CTX c) {
    {   /* 0607747c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607747cu; recomp_jump(c, 0x607747eu); return;
}

void fn_0607747e(X86 *RECOMP_CTX c) {
    {   /* 0607747e CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6077480u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x607747eu; recomp_jump(c, 0x6077480u); return;
}

void fn_06077480(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xfffffff4u));  /* 06077480 MOV EBX,dword ptr [EBP + -0xc] */
    c->eip = 0x6077480u; recomp_jump(c, 0x6077483u); return;
}

void fn_06077483(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0xfffffffeu));  /* 06077483 MOV dword ptr [EDI],0xfffffffe */
    c->eip = 0x6077483u; recomp_jump(c, 0x6077489u); return;
}

void fn_06077489(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 06077489 MOV EDI,dword ptr [EBP + -0x4] */
    c->eip = 0x6077489u; recomp_jump(c, 0x607748cu); return;
}

void fn_0607748c(X86 *RECOMP_CTX c) {
    {   /* 0607748c ADD EDI,0x1c */
        uint32_t a_ = c->r[7], b_ = 0x1cu;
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
    c->eip = 0x607748cu; recomp_jump(c, 0x607748fu); return;
}

void fn_0607748f(X86 *RECOMP_CTX c) {
    {   /* 0607748f SUB dword ptr [EBP + -0x8],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    c->eip = 0x607748fu; recomp_jump(c, 0x6077493u); return;
}

void fn_06077493(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 06077493 MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x6077493u; recomp_jump(c, 0x6077496u); return;
}

void fn_06077496(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6077496u; recomp_jump(c, 0x6077430u); return; }  /* 06077496 JNE 0x6077430 */
    c->eip = 0x6077496u; recomp_jump(c, 0x6077498u); return;
}

void fn_06077498(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[3]);  /* 06077498 MOV ECX,dword ptr [EBX] */
    c->eip = 0x6077498u; recomp_jump(c, 0x607749au); return;
}

void fn_0607749a(X86 *RECOMP_CTX c) {
    {   /* 0607749a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607749au; recomp_jump(c, 0x607749bu); return;
}

void fn_0607749b(X86 *RECOMP_CTX c) {
    {   /* 0607749b CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60774a0u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x607749bu; recomp_jump(c, 0x60774a0u); return;
}

void fn_060774a0(X86 *RECOMP_CTX c) {
    {   /* 060774a0 ADD ESP,0x4 */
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
    c->eip = 0x60774a0u; recomp_jump(c, 0x60774a3u); return;
}

void fn_060774a3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 060774a3 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x60774a3u; recomp_jump(c, 0x60774a6u); return;
}

void fn_060774a6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x8u);  /* 060774a6 LEA ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60774a6u; recomp_jump(c, 0x60774a9u); return;
}

void fn_060774a9(X86 *RECOMP_CTX c) {
    wr32(c->r[3], (uint32_t)(c->r[2]));  /* 060774a9 MOV dword ptr [EBX],EDX */
    c->eip = 0x60774a9u; recomp_jump(c, 0x60774abu); return;
}

void fn_060774ab(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(0x0u));  /* 060774ab MOV dword ptr [EBP + 0x8],0x0 */
    c->eip = 0x60774abu; recomp_jump(c, 0x60774b2u); return;
}

void fn_060774b2(X86 *RECOMP_CTX c) {
    {   /* 060774b2 CALL 0x6075d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60774b7u);
        recomp_call(c, 0x6075d50u);
    }
    c->eip = 0x60774b2u; recomp_jump(c, 0x60774b7u); return;
}

void fn_060774b7(X86 *RECOMP_CTX c) {
    {   /* 060774b7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60774b7u; recomp_jump(c, 0x60774b8u); return;
}

void fn_060774b8(X86 *RECOMP_CTX c) {
    {   /* 060774b8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60774b8u; recomp_jump(c, 0x60774b9u); return;
}

void fn_060774b9(X86 *RECOMP_CTX c) {
    {   /* 060774b9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60774b9u; recomp_jump(c, 0x60774bau); return;
}

void fn_060774ba(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060774ba MOV ESP,EBP */
    c->eip = 0x60774bau; recomp_jump(c, 0x60774bcu); return;
}

void fn_060774bc(X86 *RECOMP_CTX c) {
    {   /* 060774bc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60774bcu; recomp_jump(c, 0x60774bdu); return;
}

void fn_060774bd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060774bd RET 0x4 */
}

void fn_060774c0(X86 *RECOMP_CTX c) {
    {   /* 060774c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60774c0u; recomp_jump(c, 0x60774c1u); return;
}

void fn_060774c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060774c1 MOV EBP,ESP */
    c->eip = 0x60774c1u; recomp_jump(c, 0x60774c3u); return;
}

void fn_060774c3(X86 *RECOMP_CTX c) {
    {   /* 060774c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60774c3u; recomp_jump(c, 0x60774c4u); return;
}

void fn_060774c4(X86 *RECOMP_CTX c) {
    {   /* 060774c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60774c4u; recomp_jump(c, 0x60774c5u); return;
}

void fn_060774c5(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 060774c5 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x60774c5u; recomp_jump(c, 0x60774c8u); return;
}

void fn_060774c8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 060774c8 MOV EAX,dword ptr [EDI] */
    c->eip = 0x60774c8u; recomp_jump(c, 0x60774cau); return;
}

void fn_060774ca(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060774ca MOV ESI,ECX */
    c->eip = 0x60774cau; recomp_jump(c, 0x60774ccu); return;
}

void fn_060774cc(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 060774cc MOV dword ptr [ESI],EAX */
    c->eip = 0x60774ccu; recomp_jump(c, 0x60774ceu); return;
}

void fn_060774ce(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 060774ce MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x60774ceu; recomp_jump(c, 0x60774d1u); return;
}

void fn_060774d1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 060774d1 MOV dword ptr [ESI + 0x4],ECX */
    c->eip = 0x60774d1u; recomp_jump(c, 0x60774d4u); return;
}

void fn_060774d4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x8u));  /* 060774d4 MOV EDX,dword ptr [EDI + 0x8] */
    c->eip = 0x60774d4u; recomp_jump(c, 0x60774d7u); return;
}

void fn_060774d7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0xcu);  /* 060774d7 LEA EAX,dword ptr [EDI + 0xc] */
    c->eip = 0x60774d7u; recomp_jump(c, 0x60774dau); return;
}

void fn_060774da(X86 *RECOMP_CTX c) {
    {   /* 060774da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60774dau; recomp_jump(c, 0x60774dbu); return;
}

void fn_060774db(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xcu);  /* 060774db LEA ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x60774dbu; recomp_jump(c, 0x60774deu); return;
}

void fn_060774de(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[2]));  /* 060774de MOV dword ptr [ESI + 0x8],EDX */
    c->eip = 0x60774deu; recomp_jump(c, 0x60774e1u); return;
}

void fn_060774e1(X86 *RECOMP_CTX c) {
    {   /* 060774e1 CALL 0x6009770 */
        c->r[4] -= 4; wr32(c->r[4], 0x60774e6u);
        recomp_call(c, 0x6009770u);
    }
    c->eip = 0x60774e1u; recomp_jump(c, 0x60774e6u); return;
}

void fn_060774e6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1cu);  /* 060774e6 LEA ECX,dword ptr [ESI + 0x1c] */
    c->eip = 0x60774e6u; recomp_jump(c, 0x60774e9u); return;
}

void fn_060774e9(X86 *RECOMP_CTX c) {
    {   /* 060774e9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60774e9u; recomp_jump(c, 0x60774ebu); return;
}

void fn_060774eb(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[7] + 0x1cu);  /* 060774eb LEA EDX,dword ptr [EDI + 0x1c] */
    c->eip = 0x60774ebu; recomp_jump(c, 0x60774eeu); return;
}

void fn_060774ee(X86 *RECOMP_CTX c) {
    {   /* 060774ee PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60774eeu; recomp_jump(c, 0x60774efu); return;
}

void fn_060774ef(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 060774ef MOV dword ptr [ECX],EAX */
    c->eip = 0x60774efu; recomp_jump(c, 0x60774f1u); return;
}

void fn_060774f1(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 060774f1 MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x60774f1u; recomp_jump(c, 0x60774f4u); return;
}

void fn_060774f4(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 060774f4 MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x60774f4u; recomp_jump(c, 0x60774f7u); return;
}

void fn_060774f7(X86 *RECOMP_CTX c) {
    {   /* 060774f7 CALL 0x60748b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60774fcu);
        recomp_call(c, 0x60748b0u);
    }
    c->eip = 0x60774f7u; recomp_jump(c, 0x60774fcu); return;
}

void fn_060774fc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x28u));  /* 060774fc MOV EAX,dword ptr [EDI + 0x28] */
    c->eip = 0x60774fcu; recomp_jump(c, 0x60774ffu); return;
}

void fn_060774ff(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 060774ff MOV dword ptr [ESI + 0x28],EAX */
    c->eip = 0x60774ffu; recomp_jump(c, 0x6077502u); return;
}

void fn_06077502(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x2cu));  /* 06077502 MOV ECX,dword ptr [EDI + 0x2c] */
    c->eip = 0x6077502u; recomp_jump(c, 0x6077505u); return;
}

void fn_06077505(X86 *RECOMP_CTX c) {
    {   /* 06077505 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6077505u; recomp_jump(c, 0x6077506u); return;
}

void fn_06077506(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[1]));  /* 06077506 MOV dword ptr [ESI + 0x2c],ECX */
    c->eip = 0x6077506u; recomp_jump(c, 0x6077509u); return;
}

void fn_06077509(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06077509 MOV EAX,ESI */
    c->eip = 0x6077509u; recomp_jump(c, 0x607750bu); return;
}

void fn_0607750b(X86 *RECOMP_CTX c) {
    {   /* 0607750b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x607750bu; recomp_jump(c, 0x607750cu); return;
}

void fn_0607750c(X86 *RECOMP_CTX c) {
    {   /* 0607750c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x607750cu; recomp_jump(c, 0x607750du); return;
}

void fn_0607750d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0607750d RET 0x4 */
}

void fn_060777c0(X86 *RECOMP_CTX c) {
    {   /* 060777c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60777c0u; recomp_jump(c, 0x60777c1u); return;
}

void fn_060777c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060777c1 MOV EBP,ESP */
    c->eip = 0x60777c1u; recomp_jump(c, 0x60777c3u); return;
}

void fn_060777c3(X86 *RECOMP_CTX c) {
    {   /* 060777c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60777c3u; recomp_jump(c, 0x60777c4u); return;
}

void fn_060777c4(X86 *RECOMP_CTX c) {
    {   /* 060777c4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60777c4u; recomp_jump(c, 0x60777c5u); return;
}

void fn_060777c5(X86 *RECOMP_CTX c) {
    {   /* 060777c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60777c5u; recomp_jump(c, 0x60777c6u); return;
}

void fn_060777c6(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 060777c6 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x60777c6u; recomp_jump(c, 0x60777c9u); return;
}

void fn_060777c9(X86 *RECOMP_CTX c) {
    {   /* 060777c9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60777c9u; recomp_jump(c, 0x60777cau); return;
}

void fn_060777ca(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060777ca MOV EDI,ECX */
    c->eip = 0x60777cau; recomp_jump(c, 0x60777ccu); return;
}

void fn_060777cc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060777cc MOV ECX,ESI */
    c->eip = 0x60777ccu; recomp_jump(c, 0x60777ceu); return;
}

void fn_060777ce(X86 *RECOMP_CTX c) {
    {   /* 060777ce CALL 0x609d560 */
        c->r[4] -= 4; wr32(c->r[4], 0x60777d3u);
        recomp_call(c, 0x609d560u);
    }
    c->eip = 0x60777ceu; recomp_jump(c, 0x60777d3u); return;
}

void fn_060777d3(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060777d3 MOV EBX,EAX */
    c->eip = 0x60777d3u; recomp_jump(c, 0x60777d5u); return;
}

void fn_060777d5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060777d5 MOV ECX,ESI */
    c->eip = 0x60777d5u; recomp_jump(c, 0x60777d7u); return;
}

void fn_060777d7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 060777d7 MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x60777d7u; recomp_jump(c, 0x60777dau); return;
}

void fn_060777da(X86 *RECOMP_CTX c) {
    {   /* 060777da CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x60777dfu);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x60777dau; recomp_jump(c, 0x60777dfu); return;
}

void fn_060777df(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 060777df MOVZX EAX,AX */
    c->eip = 0x60777dfu; recomp_jump(c, 0x60777e2u); return;
}

void fn_060777e2(X86 *RECOMP_CTX c) {
    {   /* 060777e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60777e2u; recomp_jump(c, 0x60777e3u); return;
}

void fn_060777e3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x1cu);  /* 060777e3 LEA ECX,dword ptr [EDI + 0x1c] */
    c->eip = 0x60777e3u; recomp_jump(c, 0x60777e6u); return;
}

void fn_060777e6(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x38u), (uint32_t)(c->r[0]));  /* 060777e6 MOV dword ptr [EDI + 0x38],EAX */
    c->eip = 0x60777e6u; recomp_jump(c, 0x60777e9u); return;
}

void fn_060777e9(X86 *RECOMP_CTX c) {
    {   /* 060777e9 CALL 0x6076bf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60777eeu);
        recomp_call(c, 0x6076bf0u);
    }
    c->eip = 0x60777e9u; recomp_jump(c, 0x60777eeu); return;
}

void fn_060777ee(X86 *RECOMP_CTX c) {
    {   /* 060777ee CMP byte ptr [0x60f8c87],0x0 */
        uint32_t ad_ = 0x60f8c87u;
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
    c->eip = 0x60777eeu; recomp_jump(c, 0x60777f5u); return;
}

void fn_060777f5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60777f5u; recomp_jump(c, 0x6077808u); return; }  /* 060777f5 JE 0x6077808 */
    c->eip = 0x60777f5u; recomp_jump(c, 0x60777f7u); return;
}

void fn_060777f7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x38u));  /* 060777f7 MOV EAX,dword ptr [EDI + 0x38] */
    c->eip = 0x60777f7u; recomp_jump(c, 0x60777fau); return;
}

void fn_060777fa(X86 *RECOMP_CTX c) {
    {   /* 060777fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60777fau; recomp_jump(c, 0x60777fbu); return;
}

void fn_060777fb(X86 *RECOMP_CTX c) {
    {   /* 060777fb PUSH 0x60dfc34 */
        uint32_t v_ = 0x60dfc34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60777fbu; recomp_jump(c, 0x6077800u); return;
}

void fn_06077800(X86 *RECOMP_CTX c) {
    {   /* 06077800 CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6077805u);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x6077800u; recomp_jump(c, 0x6077805u); return;
}

void fn_06077805(X86 *RECOMP_CTX c) {
    {   /* 06077805 ADD ESP,0x8 */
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
    c->eip = 0x6077805u; recomp_jump(c, 0x6077808u); return;
}

void fn_06077808(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06077808 MOV ECX,ESI */
    c->eip = 0x6077808u; recomp_jump(c, 0x607780au); return;
}

void fn_0607780a(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x3cu), (uint32_t)(0x0u));  /* 0607780a MOV dword ptr [EDI + 0x3c],0x0 */
    c->eip = 0x607780au; recomp_jump(c, 0x6077811u); return;
}

void fn_06077811(X86 *RECOMP_CTX c) {
    {   /* 06077811 CALL 0x609d310 */
        c->r[4] -= 4; wr32(c->r[4], 0x6077816u);
        recomp_call(c, 0x609d310u);
    }
    c->eip = 0x6077811u; recomp_jump(c, 0x6077816u); return;
}

void fn_06077816(X86 *RECOMP_CTX c) {
    {   /* 06077816 CMP EAX,EBX */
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
    c->eip = 0x6077816u; recomp_jump(c, 0x6077818u); return;
}

void fn_06077818(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x6077818u; recomp_jump(c, 0x6077888u); return; }  /* 06077818 JAE 0x6077888 */
    c->eip = 0x6077818u; recomp_jump(c, 0x607781au); return;
}

void fn_0607781a(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[3];  /* 0607781a LEA EBX,dword ptr [EBX] */
    c->eip = 0x607781au; recomp_jump(c, 0x6077820u); return;
}

void fn_06077820(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06077820 MOV ECX,ESI */
    c->eip = 0x6077820u; recomp_jump(c, 0x6077822u); return;
}

void fn_06077822(X86 *RECOMP_CTX c) {
    {   /* 06077822 CALL 0x609d5b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6077827u);
        recomp_call(c, 0x609d5b0u);
    }
    c->eip = 0x6077822u; recomp_jump(c, 0x6077827u); return;
}

void fn_06077827(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06077827 MOV EBX,EAX */
    c->eip = 0x6077827u; recomp_jump(c, 0x6077829u); return;
}

void fn_06077829(X86 *RECOMP_CTX c) {
    {   /* 06077829 CMP EBX,0x1 */
        uint32_t a_ = c->r[3], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6077829u; recomp_jump(c, 0x607782cu); return;
}

void fn_0607782c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 0607782c MOV dword ptr [EBP + 0x8],EBX */
    c->eip = 0x607782cu; recomp_jump(c, 0x607782fu); return;
}

void fn_0607782f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x607782fu; recomp_jump(c, 0x6077836u); return; }  /* 0607782f JNE 0x6077836 */
    c->eip = 0x607782fu; recomp_jump(c, 0x6077831u); return;
}

void fn_06077831(X86 *RECOMP_CTX c) {
    {   /* 06077831 ADD dword ptr [EDI + 0x3c],EAX */
        uint32_t ad_ = (c->r[7] + 0x3cu);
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
    c->eip = 0x6077831u; recomp_jump(c, 0x6077834u); return;
}

void fn_06077834(X86 *RECOMP_CTX c) {
    c->eip = 0x6077834u; recomp_jump(c, 0x6077875u); return;  /* 06077834 JMP 0x6077875 */
}

void fn_06077836(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x8u);  /* 06077836 LEA ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6077836u; recomp_jump(c, 0x6077839u); return;
}

void fn_06077839(X86 *RECOMP_CTX c) {
    {   /* 06077839 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6077839u; recomp_jump(c, 0x607783au); return;
}

void fn_0607783a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8cc8u;  /* 0607783a MOV ECX,0x60f8cc8 */
    c->eip = 0x607783au; recomp_jump(c, 0x607783fu); return;
}

void fn_0607783f(X86 *RECOMP_CTX c) {
    {   /* 0607783f CALL 0x6072530 */
        c->r[4] -= 4; wr32(c->r[4], 0x6077844u);
        recomp_call(c, 0x6072530u);
    }
    c->eip = 0x607783fu; recomp_jump(c, 0x6077844u); return;
}

void fn_06077844(X86 *RECOMP_CTX c) {
    {   /* 06077844 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6077844u; recomp_jump(c, 0x6077846u); return;
}

void fn_06077846(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6077846u; recomp_jump(c, 0x607785eu); return; }  /* 06077846 JL 0x607785e */
    c->eip = 0x6077846u; recomp_jump(c, 0x6077848u); return;
}

void fn_06077848(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x60f8cc8u);  /* 06077848 MOV EDX,dword ptr [0x60f8cc8] */
    c->eip = 0x6077848u; recomp_jump(c, 0x607784eu); return;
}

void fn_0607784e(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 0607784e SHL EAX,0x4 */
    c->eip = 0x607784eu; recomp_jump(c, 0x6077851u); return;
}

void fn_06077851(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + c->r[2] + 0x14u));  /* 06077851 MOV EAX,dword ptr [EAX + EDX*0x1 + 0x14] */
    c->eip = 0x6077851u; recomp_jump(c, 0x6077855u); return;
}

void fn_06077855(X86 *RECOMP_CTX c) {
    {   /* 06077855 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6077855u; recomp_jump(c, 0x6077856u); return;
}

void fn_06077856(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[3];  /* 06077856 MOV EDX,EBX */
    c->eip = 0x6077856u; recomp_jump(c, 0x6077858u); return;
}

void fn_06077858(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06077858 MOV ECX,ESI */
    c->eip = 0x6077858u; recomp_jump(c, 0x607785au); return;
}

void fn_0607785a(X86 *RECOMP_CTX c) {
    {   /* 0607785a CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0x607785cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x607785au; recomp_jump(c, 0x607785cu); return;
}

void fn_0607785c(X86 *RECOMP_CTX c) {
    c->eip = 0x607785cu; recomp_jump(c, 0x6077875u); return;  /* 0607785c JMP 0x6077875 */
}

void fn_0607785e(X86 *RECOMP_CTX c) {
    {   /* 0607785e CMP byte ptr [0x60f8c87],0x0 */
        uint32_t ad_ = 0x60f8c87u;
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
    c->eip = 0x607785eu; recomp_jump(c, 0x6077865u); return;
}

void fn_06077865(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6077865u; recomp_jump(c, 0x6077875u); return; }  /* 06077865 JE 0x6077875 */
    c->eip = 0x6077865u; recomp_jump(c, 0x6077867u); return;
}

void fn_06077867(X86 *RECOMP_CTX c) {
    {   /* 06077867 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6077867u; recomp_jump(c, 0x6077868u); return;
}

void fn_06077868(X86 *RECOMP_CTX c) {
    {   /* 06077868 PUSH 0x60dfc14 */
        uint32_t v_ = 0x60dfc14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6077868u; recomp_jump(c, 0x607786du); return;
}

void fn_0607786d(X86 *RECOMP_CTX c) {
    {   /* 0607786d CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6077872u);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x607786du; recomp_jump(c, 0x6077872u); return;
}

void fn_06077872(X86 *RECOMP_CTX c) {
    {   /* 06077872 ADD ESP,0x8 */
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
    c->eip = 0x6077872u; recomp_jump(c, 0x6077875u); return;
}

void fn_06077875(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06077875 MOV ECX,ESI */
    c->eip = 0x6077875u; recomp_jump(c, 0x6077877u); return;
}

void fn_06077877(X86 *RECOMP_CTX c) {
    {   /* 06077877 CALL 0x609d640 */
        c->r[4] -= 4; wr32(c->r[4], 0x607787cu);
        recomp_call(c, 0x609d640u);
    }
    c->eip = 0x6077877u; recomp_jump(c, 0x607787cu); return;
}

void fn_0607787c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0607787c MOV ECX,ESI */
    c->eip = 0x607787cu; recomp_jump(c, 0x607787eu); return;
}

void fn_0607787e(X86 *RECOMP_CTX c) {
    {   /* 0607787e CALL 0x609d310 */
        c->r[4] -= 4; wr32(c->r[4], 0x6077883u);
        recomp_call(c, 0x609d310u);
    }
    c->eip = 0x607787eu; recomp_jump(c, 0x6077883u); return;
}

void fn_06077883(X86 *RECOMP_CTX c) {
    {   /* 06077883 CMP EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6077883u; recomp_jump(c, 0x6077886u); return;
}

void fn_06077886(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x6077886u; recomp_jump(c, 0x6077820u); return; }  /* 06077886 JB 0x6077820 */
    c->eip = 0x6077886u; recomp_jump(c, 0x6077888u); return;
}

void fn_06077888(X86 *RECOMP_CTX c) {
    {   /* 06077888 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6077888u; recomp_jump(c, 0x6077889u); return;
}

void fn_06077889(X86 *RECOMP_CTX c) {
    {   /* 06077889 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6077889u; recomp_jump(c, 0x607788au); return;
}

void fn_0607788a(X86 *RECOMP_CTX c) {
    {   /* 0607788a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x607788au; recomp_jump(c, 0x607788bu); return;
}

void fn_0607788b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0607788b MOV ESP,EBP */
    c->eip = 0x607788bu; recomp_jump(c, 0x607788du); return;
}

void fn_0607788d(X86 *RECOMP_CTX c) {
    {   /* 0607788d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x607788du; recomp_jump(c, 0x607788eu); return;
}

void fn_0607788e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0607788e RET 0x4 */
}

void fn_06077ca0(X86 *RECOMP_CTX c) {
    {   /* 06077ca0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6077ca0u; recomp_jump(c, 0x6077ca1u); return;
}

void fn_06077ca1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06077ca1 MOV EBP,ESP */
    c->eip = 0x6077ca1u; recomp_jump(c, 0x6077ca3u); return;
}

void fn_06077ca3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06077ca3 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6077ca3u; recomp_jump(c, 0x6077ca6u); return;
}

void fn_06077ca6(X86 *RECOMP_CTX c) {
    {   /* 06077ca6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6077ca6u; recomp_jump(c, 0x6077ca7u); return;
}

void fn_06077ca7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06077ca7 MOV ESI,ECX */
    c->eip = 0x6077ca7u; recomp_jump(c, 0x6077ca9u); return;
}

void fn_06077ca9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 06077ca9 MOV ECX,dword ptr [EAX] */
    c->eip = 0x6077ca9u; recomp_jump(c, 0x6077cabu); return;
}

void fn_06077cab(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[1]));  /* 06077cab MOV dword ptr [ESI],ECX */
    c->eip = 0x6077cabu; recomp_jump(c, 0x6077cadu); return;
}

void fn_06077cad(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 06077cad MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x6077cadu; recomp_jump(c, 0x6077cb0u); return;
}

void fn_06077cb0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[2]));  /* 06077cb0 MOV dword ptr [ESI + 0x4],EDX */
    c->eip = 0x6077cb0u; recomp_jump(c, 0x6077cb3u); return;
}

void fn_06077cb3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 06077cb3 MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x6077cb3u; recomp_jump(c, 0x6077cb6u); return;
}

void fn_06077cb6(X86 *RECOMP_CTX c) {
    {   /* 06077cb6 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    c->eip = 0x6077cb6u; recomp_jump(c, 0x6077cb9u); return;
}

void fn_06077cb9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[1]));  /* 06077cb9 MOV dword ptr [ESI + 0x8],ECX */
    c->eip = 0x6077cb9u; recomp_jump(c, 0x6077cbcu); return;
}

void fn_06077cbc(X86 *RECOMP_CTX c) {
    {   /* 06077cbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6077cbcu; recomp_jump(c, 0x6077cbdu); return;
}

void fn_06077cbd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xcu);  /* 06077cbd LEA ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x6077cbdu; recomp_jump(c, 0x6077cc0u); return;
}

void fn_06077cc0(X86 *RECOMP_CTX c) {
    {   /* 06077cc0 CALL 0x60774c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6077cc5u);
        recomp_call(c, 0x60774c0u);
    }
    c->eip = 0x6077cc0u; recomp_jump(c, 0x6077cc5u); return;
}

void fn_06077cc5(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06077cc5 MOV EAX,ESI */
    c->eip = 0x6077cc5u; recomp_jump(c, 0x6077cc7u); return;
}

void fn_06077cc7(X86 *RECOMP_CTX c) {
    {   /* 06077cc7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6077cc7u; recomp_jump(c, 0x6077cc8u); return;
}

void fn_06077cc8(X86 *RECOMP_CTX c) {
    {   /* 06077cc8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6077cc8u; recomp_jump(c, 0x6077cc9u); return;
}

void fn_06077cc9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06077cc9 RET 0x4 */
}

void fn_0607b5a0(X86 *RECOMP_CTX c) {
    {   /* 0607b5a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607b5a0u; recomp_jump(c, 0x607b5a1u); return;
}

void fn_0607b5a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0607b5a1 MOV EBP,ESP */
    c->eip = 0x607b5a1u; recomp_jump(c, 0x607b5a3u); return;
}

void fn_0607b5a3(X86 *RECOMP_CTX c) {
    {   /* 0607b5a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607b5a3u; recomp_jump(c, 0x607b5a4u); return;
}

void fn_0607b5a4(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0607b5a4 MOV EAX,ECX */
    c->eip = 0x607b5a4u; recomp_jump(c, 0x607b5a6u); return;
}

void fn_0607b5a6(X86 *RECOMP_CTX c) {
    {   /* 0607b5a6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607b5a6u; recomp_jump(c, 0x607b5a8u); return;
}

void fn_0607b5a8(X86 *RECOMP_CTX c) {
    {   /* 0607b5a8 CMP dword ptr [EBP + 0x10],ECX */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    c->eip = 0x607b5a8u; recomp_jump(c, 0x607b5abu); return;
}

void fn_0607b5ab(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0607b5ab MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x607b5abu; recomp_jump(c, 0x607b5aeu); return;
}

void fn_0607b5ae(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607b5aeu; recomp_jump(c, 0x607b5cbu); return; }  /* 0607b5ae JE 0x607b5cb */
    c->eip = 0x607b5aeu; recomp_jump(c, 0x607b5b0u); return;
}

void fn_0607b5b0(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x60e01d4u));  /* 0607b5b0 MOV dword ptr [EAX + 0x4],0x60e01d4 */
    c->eip = 0x607b5b0u; recomp_jump(c, 0x607b5b7u); return;
}

void fn_0607b5b7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(0x60e01ccu));  /* 0607b5b7 MOV dword ptr [EAX + 0xc],0x60e01cc */
    c->eip = 0x607b5b7u; recomp_jump(c, 0x607b5beu); return;
}

void fn_0607b5be(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x40u), (uint32_t)(0x60df2ccu));  /* 0607b5be MOV dword ptr [EAX + 0x40],0x60df2cc */
    c->eip = 0x607b5beu; recomp_jump(c, 0x607b5c5u); return;
}

void fn_0607b5c5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x44u), (uint32_t)(c->r[1]));  /* 0607b5c5 MOV dword ptr [EAX + 0x44],ECX */
    c->eip = 0x607b5c5u; recomp_jump(c, 0x607b5c8u); return;
}

void fn_0607b5c8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x48u), (uint32_t)(c->r[1]));  /* 0607b5c8 MOV dword ptr [EAX + 0x48],ECX */
    c->eip = 0x607b5c8u; recomp_jump(c, 0x607b5cbu); return;
}

void fn_0607b5cb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 0607b5cb MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x607b5cbu; recomp_jump(c, 0x607b5ceu); return;
}

void fn_0607b5ce(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x60df2d4u));  /* 0607b5ce MOV dword ptr [EAX],0x60df2d4 */
    c->eip = 0x607b5ceu; recomp_jump(c, 0x607b5d4u); return;
}

void fn_0607b5d4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[2] + 0x4u));  /* 0607b5d4 MOV EDX,dword ptr [EDX + 0x4] */
    c->eip = 0x607b5d4u; recomp_jump(c, 0x607b5d7u); return;
}

void fn_0607b5d7(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + c->r[0] + 0x4u), (uint32_t)(0x60df2d0u));  /* 0607b5d7 MOV dword ptr [EDX + EAX*0x1 + 0x4],0x60df2d0 */
    c->eip = 0x607b5d7u; recomp_jump(c, 0x607b5dfu); return;
}

void fn_0607b5df(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 0607b5df MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x607b5dfu; recomp_jump(c, 0x607b5e2u); return;
}

void fn_0607b5e2(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x60df5e8u));  /* 0607b5e2 MOV dword ptr [EAX],0x60df5e8 */
    c->eip = 0x607b5e2u; recomp_jump(c, 0x607b5e8u); return;
}

void fn_0607b5e8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[2] + 0x4u));  /* 0607b5e8 MOV EDX,dword ptr [EDX + 0x4] */
    c->eip = 0x607b5e8u; recomp_jump(c, 0x607b5ebu); return;
}

void fn_0607b5eb(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + c->r[0] + 0x4u), (uint32_t)(0x60df5e0u));  /* 0607b5eb MOV dword ptr [EDX + EAX*0x1 + 0x4],0x60df5e0 */
    c->eip = 0x607b5ebu; recomp_jump(c, 0x607b5f3u); return;
}

void fn_0607b5f3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0xcu));  /* 0607b5f3 MOV EDX,dword ptr [EAX + 0xc] */
    c->eip = 0x607b5f3u; recomp_jump(c, 0x607b5f6u); return;
}

void fn_0607b5f6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(0x60df258u));  /* 0607b5f6 MOV dword ptr [EAX + 0x8],0x60df258 */
    c->eip = 0x607b5f6u; recomp_jump(c, 0x607b5fdu); return;
}

void fn_0607b5fd(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[2] + 0x4u));  /* 0607b5fd MOV EDX,dword ptr [EDX + 0x4] */
    c->eip = 0x607b5fdu; recomp_jump(c, 0x607b600u); return;
}

void fn_0607b600(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + c->r[0] + 0xcu), (uint32_t)(0x60df254u));  /* 0607b600 MOV dword ptr [EDX + EAX*0x1 + 0xc],0x60df254 */
    c->eip = 0x607b600u; recomp_jump(c, 0x607b608u); return;
}

void fn_0607b608(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0xcu));  /* 0607b608 MOV EDX,dword ptr [EAX + 0xc] */
    c->eip = 0x607b608u; recomp_jump(c, 0x607b60bu); return;
}

void fn_0607b60b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(0x60df268u));  /* 0607b60b MOV dword ptr [EAX + 0x8],0x60df268 */
    c->eip = 0x607b60bu; recomp_jump(c, 0x607b612u); return;
}

void fn_0607b612(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[2] + 0x4u));  /* 0607b612 MOV EDX,dword ptr [EDX + 0x4] */
    c->eip = 0x607b612u; recomp_jump(c, 0x607b615u); return;
}

void fn_0607b615(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + c->r[0] + 0xcu), (uint32_t)(0x60df264u));  /* 0607b615 MOV dword ptr [EDX + EAX*0x1 + 0xc],0x60df264 */
    c->eip = 0x607b615u; recomp_jump(c, 0x607b61du); return;
}

void fn_0607b61d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0607b61d MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x607b61du; recomp_jump(c, 0x607b620u); return;
}

void fn_0607b620(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[2]));  /* 0607b620 MOV dword ptr [EAX + 0x10],EDX */
    c->eip = 0x607b620u; recomp_jump(c, 0x607b623u); return;
}

void fn_0607b623(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0607b623 MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x607b623u; recomp_jump(c, 0x607b626u); return;
}

void fn_0607b626(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 0607b626 MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x607b626u; recomp_jump(c, 0x607b629u); return;
}

void fn_0607b629(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x60e0138u));  /* 0607b629 MOV dword ptr [EAX],0x60e0138 */
    c->eip = 0x607b629u; recomp_jump(c, 0x607b62fu); return;
}

void fn_0607b62f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(0x60e0108u));  /* 0607b62f MOV dword ptr [EAX + 0x8],0x60e0108 */
    c->eip = 0x607b62fu; recomp_jump(c, 0x607b636u); return;
}

void fn_0607b636(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[2] + 0x4u));  /* 0607b636 MOV EDX,dword ptr [EDX + 0x4] */
    c->eip = 0x607b636u; recomp_jump(c, 0x607b639u); return;
}

void fn_0607b639(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + c->r[0] + 0x4u), (uint32_t)(0x60e0104u));  /* 0607b639 MOV dword ptr [EDX + EAX*0x1 + 0x4],0x60e0104 */
    c->eip = 0x607b639u; recomp_jump(c, 0x607b641u); return;
}

void fn_0607b641(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 0607b641 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x607b641u; recomp_jump(c, 0x607b644u); return;
}

void fn_0607b644(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[2]));  /* 0607b644 MOV dword ptr [EAX + 0x18],EDX */
    c->eip = 0x607b644u; recomp_jump(c, 0x607b647u); return;
}

void fn_0607b647(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[1]));  /* 0607b647 MOV dword ptr [EAX + 0x1c],ECX */
    c->eip = 0x607b647u; recomp_jump(c, 0x607b64au); return;
}

void fn_0607b64a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[1]));  /* 0607b64a MOV dword ptr [EAX + 0x20],ECX */
    c->eip = 0x607b64au; recomp_jump(c, 0x607b64du); return;
}

void fn_0607b64d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[1]));  /* 0607b64d MOV dword ptr [EAX + 0x24],ECX */
    c->eip = 0x607b64du; recomp_jump(c, 0x607b650u); return;
}

void fn_0607b650(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[1]));  /* 0607b650 MOV dword ptr [EAX + 0x28],ECX */
    c->eip = 0x607b650u; recomp_jump(c, 0x607b653u); return;
}

void fn_0607b653(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x2cu), (uint32_t)(c->r[1]));  /* 0607b653 MOV dword ptr [EAX + 0x2c],ECX */
    c->eip = 0x607b653u; recomp_jump(c, 0x607b656u); return;
}

void fn_0607b656(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x30u), (uint32_t)(c->r[1]));  /* 0607b656 MOV dword ptr [EAX + 0x30],ECX */
    c->eip = 0x607b656u; recomp_jump(c, 0x607b659u); return;
}

void fn_0607b659(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x34u), (uint32_t)(c->r[1]));  /* 0607b659 MOV dword ptr [EAX + 0x34],ECX */
    c->eip = 0x607b659u; recomp_jump(c, 0x607b65cu); return;
}

void fn_0607b65c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x38u), (uint32_t)(c->r[1]));  /* 0607b65c MOV dword ptr [EAX + 0x38],ECX */
    c->eip = 0x607b65cu; recomp_jump(c, 0x607b65fu); return;
}

void fn_0607b65f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x3cu), (uint32_t)(c->r[1]));  /* 0607b65f MOV dword ptr [EAX + 0x3c],ECX */
    c->eip = 0x607b65fu; recomp_jump(c, 0x607b662u); return;
}

void fn_0607b662(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0607b662 MOV ESP,EBP */
    c->eip = 0x607b662u; recomp_jump(c, 0x607b664u); return;
}

void fn_0607b664(X86 *RECOMP_CTX c) {
    {   /* 0607b664 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x607b664u; recomp_jump(c, 0x607b665u); return;
}

void fn_0607b665(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0607b665 RET 0xc */
}

void fn_0607ba80(X86 *RECOMP_CTX c) {
    {   /* 0607ba80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607ba80u; recomp_jump(c, 0x607ba81u); return;
}

void fn_0607ba81(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0607ba81 MOV EBP,ESP */
    c->eip = 0x607ba81u; recomp_jump(c, 0x607ba83u); return;
}

void fn_0607ba83(X86 *RECOMP_CTX c) {
    {   /* 0607ba83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607ba83u; recomp_jump(c, 0x607ba84u); return;
}

void fn_0607ba84(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0607ba84 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x607ba84u; recomp_jump(c, 0x607ba87u); return;
}

void fn_0607ba87(X86 *RECOMP_CTX c) {
    {   /* 0607ba87 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607ba87u; recomp_jump(c, 0x607ba89u); return;
}

void fn_0607ba89(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0607ba89 MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x607ba89u; recomp_jump(c, 0x607ba8cu); return;
}

void fn_0607ba8c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x607ba8cu; recomp_jump(c, 0x607baa3u); return; }  /* 0607ba8c JNE 0x607baa3 */
    c->eip = 0x607ba8cu; recomp_jump(c, 0x607ba8eu); return;
}

void fn_0607ba8e(X86 *RECOMP_CTX c) {
    {   /* 0607ba8e PUSH 0x60e02e4 */
        uint32_t v_ = 0x60e02e4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607ba8eu; recomp_jump(c, 0x607ba93u); return;
}

void fn_0607ba93(X86 *RECOMP_CTX c) {
    {   /* 0607ba93 CALL 0x609af90 */
        c->r[4] -= 4; wr32(c->r[4], 0x607ba98u);
        recomp_call(c, 0x609af90u);
    }
    c->eip = 0x607ba93u; recomp_jump(c, 0x607ba98u); return;
}

void fn_0607ba98(X86 *RECOMP_CTX c) {
    {   /* 0607ba98 ADD ESP,0x4 */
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
    c->eip = 0x607ba98u; recomp_jump(c, 0x607ba9bu); return;
}

void fn_0607ba9b(X86 *RECOMP_CTX c) {
    {   /* 0607ba9b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607ba9bu; recomp_jump(c, 0x607ba9du); return;
}

void fn_0607ba9d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0607ba9d MOV ESP,EBP */
    c->eip = 0x607ba9du; recomp_jump(c, 0x607ba9fu); return;
}

void fn_0607ba9f(X86 *RECOMP_CTX c) {
    {   /* 0607ba9f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x607ba9fu; recomp_jump(c, 0x607baa0u); return;
}

void fn_0607baa0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 36u; recomp_return(c); return;  /* 0607baa0 RET 0x20 */
}

void fn_0607baa3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0607baa3 MOV EDX,dword ptr [EAX] */
    c->eip = 0x607baa3u; recomp_jump(c, 0x607baa5u); return;
}

void fn_0607baa5(X86 *RECOMP_CTX c) {
    {   /* 0607baa5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607baa5u; recomp_jump(c, 0x607baa7u); return;
}

void fn_0607baa7(X86 *RECOMP_CTX c) {
    {   /* 0607baa7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607baa7u; recomp_jump(c, 0x607baa8u); return;
}

void fn_0607baa8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x8u);  /* 0607baa8 LEA ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x607baa8u; recomp_jump(c, 0x607baabu); return;
}

void fn_0607baab(X86 *RECOMP_CTX c) {
    {   /* 0607baab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607baabu; recomp_jump(c, 0x607baacu); return;
}

void fn_0607baac(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0607baac MOV ECX,EAX */
    c->eip = 0x607baacu; recomp_jump(c, 0x607baaeu); return;
}

void fn_0607baae(X86 *RECOMP_CTX c) {
    {   /* 0607baae CALL dword ptr [EDX + 0x24] */
        uint32_t t_ = rd32((c->r[2] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x607bab1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x607baaeu; recomp_jump(c, 0x607bab1u); return;
}

void fn_0607bab1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0607bab1 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x607bab1u; recomp_jump(c, 0x607bab4u); return;
}

void fn_0607bab4(X86 *RECOMP_CTX c) {
    {   /* 0607bab4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607bab4u; recomp_jump(c, 0x607bab6u); return;
}

void fn_0607bab6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607bab6u; recomp_jump(c, 0x607bac9u); return; }  /* 0607bab6 JE 0x607bac9 */
    c->eip = 0x607bab6u; recomp_jump(c, 0x607bab8u); return;
}

void fn_0607bab8(X86 *RECOMP_CTX c) {
    {   /* 0607bab8 CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x607bab8u; recomp_jump(c, 0x607babbu); return;
}

void fn_0607babb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607babbu; recomp_jump(c, 0x607bac9u); return; }  /* 0607babb JE 0x607bac9 */
    c->eip = 0x607babbu; recomp_jump(c, 0x607babdu); return;
}

void fn_0607babd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0607babd MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x607babdu; recomp_jump(c, 0x607bac0u); return;
}

void fn_0607bac0(X86 *RECOMP_CTX c) {
    {   /* 0607bac0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bac0u; recomp_jump(c, 0x607bac1u); return;
}

void fn_0607bac1(X86 *RECOMP_CTX c) {
    {   /* 0607bac1 ADD ECX,0x68 */
        uint32_t a_ = c->r[1], b_ = 0x68u;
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
    c->eip = 0x607bac1u; recomp_jump(c, 0x607bac4u); return;
}

void fn_0607bac4(X86 *RECOMP_CTX c) {
    {   /* 0607bac4 CALL 0x60097d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bac9u);
        recomp_call(c, 0x60097d0u);
    }
    c->eip = 0x607bac4u; recomp_jump(c, 0x607bac9u); return;
}

void fn_0607bac9(X86 *RECOMP_CTX c) {
    {   /* 0607bac9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bac9u; recomp_jump(c, 0x607bacau); return;
}

void fn_0607baca(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 0607baca MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x607bacau; recomp_jump(c, 0x607bacdu); return;
}

void fn_0607bacd(X86 *RECOMP_CTX c) {
    {   /* 0607bacd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bacdu; recomp_jump(c, 0x607baceu); return;
}

void fn_0607bace(X86 *RECOMP_CTX c) {
    {   /* 0607bace PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607baceu; recomp_jump(c, 0x607bacfu); return;
}

void fn_0607bacf(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[3] + 0x4u));  /* 0607bacf MOV EDI,dword ptr [EBX + 0x4] */
    c->eip = 0x607bacfu; recomp_jump(c, 0x607bad2u); return;
}

void fn_0607bad2(X86 *RECOMP_CTX c) {
    {   /* 0607bad2 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607bad2u; recomp_jump(c, 0x607bad4u); return;
}

void fn_0607bad4(X86 *RECOMP_CTX c) {
    {   /* 0607bad4 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607bad4u; recomp_jump(c, 0x607bad6u); return;
}

void fn_0607bad6(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x607bad6u; recomp_jump(c, 0x607baf4u); return; }  /* 0607bad6 JLE 0x607baf4 */
    c->eip = 0x607bad6u; recomp_jump(c, 0x607bad8u); return;
}

void fn_0607bad8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0607bad8 MOV EDX,dword ptr [EBX] */
    c->eip = 0x607bad8u; recomp_jump(c, 0x607badau); return;
}

void fn_0607bada(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + c->r[6] * 4u));  /* 0607bada MOV EAX,dword ptr [EDX + ESI*0x4] */
    c->eip = 0x607badau; recomp_jump(c, 0x607baddu); return;
}

void fn_0607badd(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 0607badd MOV DX,word ptr [EAX] */
    c->eip = 0x607baddu; recomp_jump(c, 0x607bae0u); return;
}

void fn_0607bae0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x28u);  /* 0607bae0 LEA ECX,dword ptr [EAX + 0x28] */
    c->eip = 0x607bae0u; recomp_jump(c, 0x607bae3u); return;
}

void fn_0607bae3(X86 *RECOMP_CTX c) {
    {   /* 0607bae3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bae3u; recomp_jump(c, 0x607bae4u); return;
}

void fn_0607bae4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0607bae4 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x607bae4u; recomp_jump(c, 0x607bae7u); return;
}

void fn_0607bae7(X86 *RECOMP_CTX c) {
    {   /* 0607bae7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bae7u; recomp_jump(c, 0x607bae8u); return;
}

void fn_0607bae8(X86 *RECOMP_CTX c) {
    {   /* 0607bae8 CALL 0x6077e10 */
        c->r[4] -= 4; wr32(c->r[4], 0x607baedu);
        recomp_call(c, 0x6077e10u);
    }
    c->eip = 0x607bae8u; recomp_jump(c, 0x607baedu); return;
}

void fn_0607baed(X86 *RECOMP_CTX c) {
    {   /* 0607baed ADD ESI,0x1 */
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
    c->eip = 0x607baedu; recomp_jump(c, 0x607baf0u); return;
}

void fn_0607baf0(X86 *RECOMP_CTX c) {
    {   /* 0607baf0 CMP ESI,EDI */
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
    c->eip = 0x607baf0u; recomp_jump(c, 0x607baf2u); return;
}

void fn_0607baf2(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x607baf2u; recomp_jump(c, 0x607bad8u); return; }  /* 0607baf2 JL 0x607bad8 */
    c->eip = 0x607baf2u; recomp_jump(c, 0x607baf4u); return;
}

void fn_0607baf4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x24u));  /* 0607baf4 MOV EAX,dword ptr [EBP + 0x24] */
    c->eip = 0x607baf4u; recomp_jump(c, 0x607baf7u); return;
}

void fn_0607baf7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x20u));  /* 0607baf7 MOV ECX,dword ptr [EBP + 0x20] */
    c->eip = 0x607baf7u; recomp_jump(c, 0x607bafau); return;
}

void fn_0607bafa(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x1cu));  /* 0607bafa MOV EDX,dword ptr [EBP + 0x1c] */
    c->eip = 0x607bafau; recomp_jump(c, 0x607bafdu); return;
}

void fn_0607bafd(X86 *RECOMP_CTX c) {
    {   /* 0607bafd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bafdu; recomp_jump(c, 0x607bafeu); return;
}

void fn_0607bafe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 0607bafe MOV EAX,dword ptr [EBP + 0x18] */
    c->eip = 0x607bafeu; recomp_jump(c, 0x607bb01u); return;
}

void fn_0607bb01(X86 *RECOMP_CTX c) {
    {   /* 0607bb01 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bb01u; recomp_jump(c, 0x607bb02u); return;
}

void fn_0607bb02(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 0607bb02 MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x607bb02u; recomp_jump(c, 0x607bb05u); return;
}

void fn_0607bb05(X86 *RECOMP_CTX c) {
    {   /* 0607bb05 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bb05u; recomp_jump(c, 0x607bb06u); return;
}

void fn_0607bb06(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0607bb06 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x607bb06u; recomp_jump(c, 0x607bb09u); return;
}

void fn_0607bb09(X86 *RECOMP_CTX c) {
    {   /* 0607bb09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bb09u; recomp_jump(c, 0x607bb0au); return;
}

void fn_0607bb0a(X86 *RECOMP_CTX c) {
    {   /* 0607bb0a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bb0au; recomp_jump(c, 0x607bb0bu); return;
}

void fn_0607bb0b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0607bb0b MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x607bb0bu; recomp_jump(c, 0x607bb0eu); return;
}

void fn_0607bb0e(X86 *RECOMP_CTX c) {
    {   /* 0607bb0e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bb0eu; recomp_jump(c, 0x607bb0fu); return;
}

void fn_0607bb0f(X86 *RECOMP_CTX c) {
    {   /* 0607bb0f ADD ECX,0xd0 */
        uint32_t a_ = c->r[1], b_ = 0xd0u;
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
    c->eip = 0x607bb0fu; recomp_jump(c, 0x607bb15u); return;
}

void fn_0607bb15(X86 *RECOMP_CTX c) {
    {   /* 0607bb15 CALL 0x60a8080 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bb1au);
        recomp_call(c, 0x60a8080u);
    }
    c->eip = 0x607bb15u; recomp_jump(c, 0x607bb1au); return;
}

void fn_0607bb1a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0607bb1a MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x607bb1au; recomp_jump(c, 0x607bb1du); return;
}

void fn_0607bb1d(X86 *RECOMP_CTX c) {
    {   /* 0607bb1d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607bb1du; recomp_jump(c, 0x607bb1fu); return;
}

void fn_0607bb1f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0607bb1f MOV ESI,EAX */
    c->eip = 0x607bb1fu; recomp_jump(c, 0x607bb21u); return;
}

void fn_0607bb21(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607bb21u; recomp_jump(c, 0x607bb3fu); return; }  /* 0607bb21 JE 0x607bb3f */
    c->eip = 0x607bb21u; recomp_jump(c, 0x607bb23u); return;
}

void fn_0607bb23(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 0607bb23 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x607bb23u; recomp_jump(c, 0x607bb26u); return;
}

void fn_0607bb26(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 0607bb26 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x607bb26u; recomp_jump(c, 0x607bb29u); return;
}

void fn_0607bb29(X86 *RECOMP_CTX c) {
    {   /* 0607bb29 ADD dword ptr [EDX + EAX*0x1 + 0x8],-0x1 */
        uint32_t ad_ = (c->r[2] + c->r[0] + 0x8u);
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
    c->eip = 0x607bb29u; recomp_jump(c, 0x607bb2eu); return;
}

void fn_0607bb2e(X86 *RECOMP_CTX c) {
    {   /* 0607bb2e CMP dword ptr [EDX + EAX*0x1 + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + c->r[0] + 0x8u);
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
    c->eip = 0x607bb2eu; recomp_jump(c, 0x607bb33u); return;
}

void fn_0607bb33(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[2] + c->r[0] + 0x4u);  /* 0607bb33 LEA ECX,dword ptr [EDX + EAX*0x1 + 0x4] */
    c->eip = 0x607bb33u; recomp_jump(c, 0x607bb37u); return;
}

void fn_0607bb37(X86 *RECOMP_CTX c) {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x607bb37u; recomp_jump(c, 0x607bb3fu); return; }  /* 0607bb37 JG 0x607bb3f */
    c->eip = 0x607bb37u; recomp_jump(c, 0x607bb39u); return;
}

void fn_0607bb39(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0607bb39 MOV EAX,dword ptr [ECX] */
    c->eip = 0x607bb39u; recomp_jump(c, 0x607bb3bu); return;
}

void fn_0607bb3b(X86 *RECOMP_CTX c) {
    {   /* 0607bb3b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bb3bu; recomp_jump(c, 0x607bb3du); return;
}

void fn_0607bb3d(X86 *RECOMP_CTX c) {
    {   /* 0607bb3d CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x607bb3fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x607bb3du; recomp_jump(c, 0x607bb3fu); return;
}

void fn_0607bb3f(X86 *RECOMP_CTX c) {
    {   /* 0607bb3f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x607bb3fu; recomp_jump(c, 0x607bb40u); return;
}

void fn_0607bb40(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0607bb40 MOV EAX,ESI */
    c->eip = 0x607bb40u; recomp_jump(c, 0x607bb42u); return;
}

void fn_0607bb42(X86 *RECOMP_CTX c) {
    {   /* 0607bb42 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x607bb42u; recomp_jump(c, 0x607bb43u); return;
}

void fn_0607bb43(X86 *RECOMP_CTX c) {
    {   /* 0607bb43 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x607bb43u; recomp_jump(c, 0x607bb44u); return;
}

void fn_0607bb44(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0607bb44 MOV ESP,EBP */
    c->eip = 0x607bb44u; recomp_jump(c, 0x607bb46u); return;
}

void fn_0607bb46(X86 *RECOMP_CTX c) {
    {   /* 0607bb46 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x607bb46u; recomp_jump(c, 0x607bb47u); return;
}

void fn_0607bb47(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 36u; recomp_return(c); return;  /* 0607bb47 RET 0x20 */
}

void fn_0607bb50(X86 *RECOMP_CTX c) {
    {   /* 0607bb50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bb50u; recomp_jump(c, 0x607bb51u); return;
}

void fn_0607bb51(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0607bb51 MOV EBP,ESP */
    c->eip = 0x607bb51u; recomp_jump(c, 0x607bb53u); return;
}

void fn_0607bb53(X86 *RECOMP_CTX c) {
    {   /* 0607bb53 CMP byte ptr [0x60f8c87],0x0 */
        uint32_t ad_ = 0x60f8c87u;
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
    c->eip = 0x607bb53u; recomp_jump(c, 0x607bb5au); return;
}

void fn_0607bb5a(X86 *RECOMP_CTX c) {
    {   /* 0607bb5a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bb5au; recomp_jump(c, 0x607bb5bu); return;
}

void fn_0607bb5b(X86 *RECOMP_CTX c) {
    {   /* 0607bb5b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bb5bu; recomp_jump(c, 0x607bb5cu); return;
}

void fn_0607bb5c(X86 *RECOMP_CTX c) {
    {   /* 0607bb5c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bb5cu; recomp_jump(c, 0x607bb5du); return;
}

void fn_0607bb5d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0607bb5d MOV EBX,ECX */
    c->eip = 0x607bb5du; recomp_jump(c, 0x607bb5fu); return;
}

void fn_0607bb5f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607bb5fu; recomp_jump(c, 0x607bb6eu); return; }  /* 0607bb5f JE 0x607bb6e */
    c->eip = 0x607bb5fu; recomp_jump(c, 0x607bb61u); return;
}

void fn_0607bb61(X86 *RECOMP_CTX c) {
    {   /* 0607bb61 PUSH 0x60e032c */
        uint32_t v_ = 0x60e032cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bb61u; recomp_jump(c, 0x607bb66u); return;
}

void fn_0607bb66(X86 *RECOMP_CTX c) {
    {   /* 0607bb66 CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bb6bu);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x607bb66u; recomp_jump(c, 0x607bb6bu); return;
}

void fn_0607bb6b(X86 *RECOMP_CTX c) {
    {   /* 0607bb6b ADD ESP,0x4 */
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
    c->eip = 0x607bb6bu; recomp_jump(c, 0x607bb6eu); return;
}

void fn_0607bb6e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0607bb6e MOV ECX,EBX */
    c->eip = 0x607bb6eu; recomp_jump(c, 0x607bb70u); return;
}

void fn_0607bb70(X86 *RECOMP_CTX c) {
    {   /* 0607bb70 CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bb75u);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x607bb70u; recomp_jump(c, 0x607bb75u); return;
}

void fn_0607bb75(X86 *RECOMP_CTX c) {
    {   /* 0607bb75 PUSH 0x4c */
        uint32_t v_ = 0x4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bb75u; recomp_jump(c, 0x607bb77u); return;
}

void fn_0607bb77(X86 *RECOMP_CTX c) {
    c->r[7] = (uint32_t)((uint16_t)c->r[0]);  /* 0607bb77 MOVZX EDI,AX */
    c->eip = 0x607bb77u; recomp_jump(c, 0x607bb7au); return;
}

void fn_0607bb7a(X86 *RECOMP_CTX c) {
    {   /* 0607bb7a CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bb7fu);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x607bb7au; recomp_jump(c, 0x607bb7fu); return;
}

void fn_0607bb7f(X86 *RECOMP_CTX c) {
    {   /* 0607bb7f ADD ESP,0x4 */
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
    c->eip = 0x607bb7fu; recomp_jump(c, 0x607bb82u); return;
}

void fn_0607bb82(X86 *RECOMP_CTX c) {
    {   /* 0607bb82 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607bb82u; recomp_jump(c, 0x607bb84u); return;
}

void fn_0607bb84(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607bb84u; recomp_jump(c, 0x607bb98u); return; }  /* 0607bb84 JE 0x607bb98 */
    c->eip = 0x607bb84u; recomp_jump(c, 0x607bb86u); return;
}

void fn_0607bb86(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0607bb86 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x607bb86u; recomp_jump(c, 0x607bb89u); return;
}

void fn_0607bb89(X86 *RECOMP_CTX c) {
    {   /* 0607bb89 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bb89u; recomp_jump(c, 0x607bb8bu); return;
}

void fn_0607bb8b(X86 *RECOMP_CTX c) {
    {   /* 0607bb8b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bb8bu; recomp_jump(c, 0x607bb8cu); return;
}

void fn_0607bb8c(X86 *RECOMP_CTX c) {
    {   /* 0607bb8c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bb8cu; recomp_jump(c, 0x607bb8du); return;
}

void fn_0607bb8d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0607bb8d MOV ECX,EAX */
    c->eip = 0x607bb8du; recomp_jump(c, 0x607bb8fu); return;
}

void fn_0607bb8f(X86 *RECOMP_CTX c) {
    {   /* 0607bb8f CALL 0x607b5a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bb94u);
        recomp_call(c, 0x607b5a0u);
    }
    c->eip = 0x607bb8fu; recomp_jump(c, 0x607bb94u); return;
}

void fn_0607bb94(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0607bb94 MOV ESI,EAX */
    c->eip = 0x607bb94u; recomp_jump(c, 0x607bb96u); return;
}

void fn_0607bb96(X86 *RECOMP_CTX c) {
    c->eip = 0x607bb96u; recomp_jump(c, 0x607bb9au); return;  /* 0607bb96 JMP 0x607bb9a */
}

void fn_0607bb98(X86 *RECOMP_CTX c) {
    {   /* 0607bb98 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607bb98u; recomp_jump(c, 0x607bb9au); return;
}

void fn_0607bb9a(X86 *RECOMP_CTX c) {
    {   /* 0607bb9a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bb9au; recomp_jump(c, 0x607bb9bu); return;
}

void fn_0607bb9b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0607bb9b MOV ECX,ESI */
    c->eip = 0x607bb9bu; recomp_jump(c, 0x607bb9du); return;
}

void fn_0607bb9d(X86 *RECOMP_CTX c) {
    {   /* 0607bb9d CALL 0x60777c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bba2u);
        recomp_call(c, 0x60777c0u);
    }
    c->eip = 0x607bb9du; recomp_jump(c, 0x607bba2u); return;
}

void fn_0607bba2(X86 *RECOMP_CTX c) {
    {   /* 0607bba2 CMP byte ptr [0x60f8c87],0x0 */
        uint32_t ad_ = 0x60f8c87u;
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
    c->eip = 0x607bba2u; recomp_jump(c, 0x607bba9u); return;
}

void fn_0607bba9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607bba9u; recomp_jump(c, 0x607bbb9u); return; }  /* 0607bba9 JE 0x607bbb9 */
    c->eip = 0x607bba9u; recomp_jump(c, 0x607bbabu); return;
}

void fn_0607bbab(X86 *RECOMP_CTX c) {
    {   /* 0607bbab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bbabu; recomp_jump(c, 0x607bbacu); return;
}

void fn_0607bbac(X86 *RECOMP_CTX c) {
    {   /* 0607bbac PUSH 0x60e0314 */
        uint32_t v_ = 0x60e0314u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bbacu; recomp_jump(c, 0x607bbb1u); return;
}

void fn_0607bbb1(X86 *RECOMP_CTX c) {
    {   /* 0607bbb1 CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bbb6u);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x607bbb1u; recomp_jump(c, 0x607bbb6u); return;
}

void fn_0607bbb6(X86 *RECOMP_CTX c) {
    {   /* 0607bbb6 ADD ESP,0x8 */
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
    c->eip = 0x607bbb6u; recomp_jump(c, 0x607bbb9u); return;
}

void fn_0607bbb9(X86 *RECOMP_CTX c) {
    {   /* 0607bbb9 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607bbb9u; recomp_jump(c, 0x607bbbbu); return;
}

void fn_0607bbbb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607bbbbu; recomp_jump(c, 0x607bbd1u); return; }  /* 0607bbbb JE 0x607bbd1 */
    c->eip = 0x607bbbbu; recomp_jump(c, 0x607bbbdu); return;
}

void fn_0607bbbd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0607bbbd MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x607bbbdu; recomp_jump(c, 0x607bbc0u); return;
}

void fn_0607bbc0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0607bbc0 MOV EDX,dword ptr [ECX] */
    c->eip = 0x607bbc0u; recomp_jump(c, 0x607bbc2u); return;
}

void fn_0607bbc2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x8u);  /* 0607bbc2 LEA EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x607bbc2u; recomp_jump(c, 0x607bbc5u); return;
}

void fn_0607bbc5(X86 *RECOMP_CTX c) {
    {   /* 0607bbc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bbc5u; recomp_jump(c, 0x607bbc6u); return;
}

void fn_0607bbc6(X86 *RECOMP_CTX c) {
    {   /* 0607bbc6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bbc6u; recomp_jump(c, 0x607bbc7u); return;
}

void fn_0607bbc7(X86 *RECOMP_CTX c) {
    {   /* 0607bbc7 CALL dword ptr [EDX + 0x50] */
        uint32_t t_ = rd32((c->r[2] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x607bbcau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x607bbc7u; recomp_jump(c, 0x607bbcau); return;
}

void fn_0607bbca(X86 *RECOMP_CTX c) {
    {   /* 0607bbca POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x607bbcau; recomp_jump(c, 0x607bbcbu); return;
}

void fn_0607bbcb(X86 *RECOMP_CTX c) {
    {   /* 0607bbcb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x607bbcbu; recomp_jump(c, 0x607bbccu); return;
}

void fn_0607bbcc(X86 *RECOMP_CTX c) {
    {   /* 0607bbcc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x607bbccu; recomp_jump(c, 0x607bbcdu); return;
}

void fn_0607bbcd(X86 *RECOMP_CTX c) {
    {   /* 0607bbcd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x607bbcdu; recomp_jump(c, 0x607bbceu); return;
}

void fn_0607bbce(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0607bbce RET 0x4 */
}

void fn_0607bbd1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0607bbd1 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x607bbd1u; recomp_jump(c, 0x607bbd4u); return;
}

void fn_0607bbd4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0607bbd4 MOV EDX,dword ptr [ECX] */
    c->eip = 0x607bbd4u; recomp_jump(c, 0x607bbd6u); return;
}

void fn_0607bbd6(X86 *RECOMP_CTX c) {
    {   /* 0607bbd6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607bbd6u; recomp_jump(c, 0x607bbd8u); return;
}

void fn_0607bbd8(X86 *RECOMP_CTX c) {
    {   /* 0607bbd8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bbd8u; recomp_jump(c, 0x607bbd9u); return;
}

void fn_0607bbd9(X86 *RECOMP_CTX c) {
    {   /* 0607bbd9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bbd9u; recomp_jump(c, 0x607bbdau); return;
}

void fn_0607bbda(X86 *RECOMP_CTX c) {
    {   /* 0607bbda CALL dword ptr [EDX + 0x50] */
        uint32_t t_ = rd32((c->r[2] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x607bbddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x607bbdau; recomp_jump(c, 0x607bbddu); return;
}

void fn_0607bbdd(X86 *RECOMP_CTX c) {
    {   /* 0607bbdd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x607bbddu; recomp_jump(c, 0x607bbdeu); return;
}

void fn_0607bbde(X86 *RECOMP_CTX c) {
    {   /* 0607bbde POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x607bbdeu; recomp_jump(c, 0x607bbdfu); return;
}

void fn_0607bbdf(X86 *RECOMP_CTX c) {
    {   /* 0607bbdf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x607bbdfu; recomp_jump(c, 0x607bbe0u); return;
}

void fn_0607bbe0(X86 *RECOMP_CTX c) {
    {   /* 0607bbe0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x607bbe0u; recomp_jump(c, 0x607bbe1u); return;
}

void fn_0607bbe1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0607bbe1 RET 0x4 */
}

void fn_0607bbf0(X86 *RECOMP_CTX c) {
    {   /* 0607bbf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bbf0u; recomp_jump(c, 0x607bbf1u); return;
}

void fn_0607bbf1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0607bbf1 MOV EBP,ESP */
    c->eip = 0x607bbf1u; recomp_jump(c, 0x607bbf3u); return;
}

void fn_0607bbf3(X86 *RECOMP_CTX c) {
    {   /* 0607bbf3 SUB ESP,0x88 */
        uint32_t a_ = c->r[4], b_ = 0x88u;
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
    c->eip = 0x607bbf3u; recomp_jump(c, 0x607bbf9u); return;
}

void fn_0607bbf9(X86 *RECOMP_CTX c) {
    {   /* 0607bbf9 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607bbf9u; recomp_jump(c, 0x607bbfbu); return;
}

void fn_0607bbfb(X86 *RECOMP_CTX c) {
    {   /* 0607bbfb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bbfbu; recomp_jump(c, 0x607bbfcu); return;
}

void fn_0607bbfc(X86 *RECOMP_CTX c) {
    {   /* 0607bbfc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bbfcu; recomp_jump(c, 0x607bbfdu); return;
}

void fn_0607bbfd(X86 *RECOMP_CTX c) {
    {   /* 0607bbfd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bbfdu; recomp_jump(c, 0x607bbfeu); return;
}

void fn_0607bbfe(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607bbfeu; recomp_jump(c, 0x607bc05u); return; }  /* 0607bbfe JE 0x607bc05 */
    c->eip = 0x607bbfeu; recomp_jump(c, 0x607bc00u); return;
}

void fn_0607bc00(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[2] + 0xfffffff8u);  /* 0607bc00 LEA EBX,dword ptr [EDX + -0x8] */
    c->eip = 0x607bc00u; recomp_jump(c, 0x607bc03u); return;
}

void fn_0607bc03(X86 *RECOMP_CTX c) {
    c->eip = 0x607bc03u; recomp_jump(c, 0x607bc07u); return;  /* 0607bc03 JMP 0x607bc07 */
}

void fn_0607bc05(X86 *RECOMP_CTX c) {
    {   /* 0607bc05 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607bc05u; recomp_jump(c, 0x607bc07u); return;
}

void fn_0607bc07(X86 *RECOMP_CTX c) {
    {   /* 0607bc07 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607bc07u; recomp_jump(c, 0x607bc09u); return;
}

void fn_0607bc09(X86 *RECOMP_CTX c) {
    {   /* 0607bc09 CMP dword ptr [EBX + 0xd4],ESI */
        uint32_t ad_ = (c->r[3] + 0xd4u);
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
    c->eip = 0x607bc09u; recomp_jump(c, 0x607bc0fu); return;
}

void fn_0607bc0f(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x607bc0fu; recomp_jump(c, 0x607bc44u); return; }  /* 0607bc0f JLE 0x607bc44 */
    c->eip = 0x607bc0fu; recomp_jump(c, 0x607bc11u); return;
}

void fn_0607bc11(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[3] + 0xd0u);  /* 0607bc11 LEA EDI,dword ptr [EBX + 0xd0] */
    c->eip = 0x607bc11u; recomp_jump(c, 0x607bc17u); return;
}

void fn_0607bc17(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 0607bc17 MOV EAX,dword ptr [EDI] */
    c->eip = 0x607bc17u; recomp_jump(c, 0x607bc19u); return;
}

void fn_0607bc19(X86 *RECOMP_CTX c) {
    {   /* 0607bc19 CMP byte ptr [EAX + ESI*0x8],0x0 */
        uint32_t ad_ = (c->r[0] + c->r[6] * 8u);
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
    c->eip = 0x607bc19u; recomp_jump(c, 0x607bc1du); return;
}

void fn_0607bc1d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] + c->r[6] * 8u);  /* 0607bc1d LEA EAX,dword ptr [EAX + ESI*0x8] */
    c->eip = 0x607bc1du; recomp_jump(c, 0x607bc20u); return;
}

void fn_0607bc20(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607bc20u; recomp_jump(c, 0x607bc27u); return; }  /* 0607bc20 JE 0x607bc27 */
    c->eip = 0x607bc20u; recomp_jump(c, 0x607bc22u); return;
}

void fn_0607bc22(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0607bc22 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x607bc22u; recomp_jump(c, 0x607bc25u); return;
}

void fn_0607bc25(X86 *RECOMP_CTX c) {
    c->eip = 0x607bc25u; recomp_jump(c, 0x607bc29u); return;  /* 0607bc25 JMP 0x607bc29 */
}

void fn_0607bc27(X86 *RECOMP_CTX c) {
    {   /* 0607bc27 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607bc27u; recomp_jump(c, 0x607bc29u); return;
}

void fn_0607bc29(X86 *RECOMP_CTX c) {
    {   /* 0607bc29 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607bc29u; recomp_jump(c, 0x607bc2bu); return;
}

void fn_0607bc2b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607bc2bu; recomp_jump(c, 0x607bc39u); return; }  /* 0607bc2b JE 0x607bc39 */
    c->eip = 0x607bc2bu; recomp_jump(c, 0x607bc2du); return;
}

void fn_0607bc2d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[0] + 0x78u))) & 0xffffu);  /* 0607bc2d MOV CX,word ptr [EAX + 0x78] */
    c->eip = 0x607bc2du; recomp_jump(c, 0x607bc31u); return;
}

void fn_0607bc31(X86 *RECOMP_CTX c) {
    {   /* 0607bc31 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bc31u; recomp_jump(c, 0x607bc32u); return;
}

void fn_0607bc32(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0607bc32 MOV ECX,EDI */
    c->eip = 0x607bc32u; recomp_jump(c, 0x607bc34u); return;
}

void fn_0607bc34(X86 *RECOMP_CTX c) {
    {   /* 0607bc34 CALL 0x60a7a20 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bc39u);
        recomp_call(c, 0x60a7a20u);
    }
    c->eip = 0x607bc34u; recomp_jump(c, 0x607bc39u); return;
}

void fn_0607bc39(X86 *RECOMP_CTX c) {
    {   /* 0607bc39 ADD ESI,0x1 */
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
    c->eip = 0x607bc39u; recomp_jump(c, 0x607bc3cu); return;
}

void fn_0607bc3c(X86 *RECOMP_CTX c) {
    {   /* 0607bc3c CMP ESI,dword ptr [EBX + 0xd4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[3] + 0xd4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607bc3cu; recomp_jump(c, 0x607bc42u); return;
}

void fn_0607bc42(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x607bc42u; recomp_jump(c, 0x607bc17u); return; }  /* 0607bc42 JL 0x607bc17 */
    c->eip = 0x607bc42u; recomp_jump(c, 0x607bc44u); return;
}

void fn_0607bc44(X86 *RECOMP_CTX c) {
    {   /* 0607bc44 CMP dword ptr [EBP + 0xc],0x1 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607bc44u; recomp_jump(c, 0x607bc48u); return;
}

void fn_0607bc48(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x607bc48u; recomp_jump(c, 0x607bc60u); return; }  /* 0607bc48 JGE 0x607bc60 */
    c->eip = 0x607bc48u; recomp_jump(c, 0x607bc4au); return;
}

void fn_0607bc4a(X86 *RECOMP_CTX c) {
    {   /* 0607bc4a PUSH 0x60e0354 */
        uint32_t v_ = 0x60e0354u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bc4au; recomp_jump(c, 0x607bc4fu); return;
}

void fn_0607bc4f(X86 *RECOMP_CTX c) {
    {   /* 0607bc4f CALL 0x609af90 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bc54u);
        recomp_call(c, 0x609af90u);
    }
    c->eip = 0x607bc4fu; recomp_jump(c, 0x607bc54u); return;
}

void fn_0607bc54(X86 *RECOMP_CTX c) {
    {   /* 0607bc54 ADD ESP,0x4 */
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
    c->eip = 0x607bc54u; recomp_jump(c, 0x607bc57u); return;
}

void fn_0607bc57(X86 *RECOMP_CTX c) {
    {   /* 0607bc57 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x607bc57u; recomp_jump(c, 0x607bc58u); return;
}

void fn_0607bc58(X86 *RECOMP_CTX c) {
    {   /* 0607bc58 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x607bc58u; recomp_jump(c, 0x607bc59u); return;
}

void fn_0607bc59(X86 *RECOMP_CTX c) {
    {   /* 0607bc59 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x607bc59u; recomp_jump(c, 0x607bc5au); return;
}

void fn_0607bc5a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0607bc5a MOV ESP,EBP */
    c->eip = 0x607bc5au; recomp_jump(c, 0x607bc5cu); return;
}

void fn_0607bc5c(X86 *RECOMP_CTX c) {
    {   /* 0607bc5c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x607bc5cu; recomp_jump(c, 0x607bc5du); return;
}

void fn_0607bc5d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0607bc5d RET 0xc */
}

void fn_0607bc60(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0607bc60 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x607bc60u; recomp_jump(c, 0x607bc63u); return;
}

void fn_0607bc63(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0607bc63 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x607bc63u; recomp_jump(c, 0x607bc66u); return;
}

void fn_0607bc66(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 0607bc66 SHL ECX,0x5 */
    c->eip = 0x607bc66u; recomp_jump(c, 0x607bc69u); return;
}

void fn_0607bc69(X86 *RECOMP_CTX c) {
    {   /* 0607bc69 ADD ECX,dword ptr [EDX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[2]);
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
    c->eip = 0x607bc69u; recomp_jump(c, 0x607bc6bu); return;
}

void fn_0607bc6b(X86 *RECOMP_CTX c) {
    {   /* 0607bc6b CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bc70u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x607bc6bu; recomp_jump(c, 0x607bc70u); return;
}

void fn_0607bc70(X86 *RECOMP_CTX c) {
    {   /* 0607bc70 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607bc70u; recomp_jump(c, 0x607bc72u); return;
}

void fn_0607bc72(X86 *RECOMP_CTX c) {
    {   /* 0607bc72 CMP EAX,EDI */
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
    c->eip = 0x607bc72u; recomp_jump(c, 0x607bc74u); return;
}

void fn_0607bc74(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607bc74u; recomp_jump(c, 0x607bfb9u); return; }  /* 0607bc74 JE 0x607bfb9 */
    c->eip = 0x607bc74u; recomp_jump(c, 0x607bc7au); return;
}

void fn_0607bc7a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0607bc7a MOV ECX,EAX */
    c->eip = 0x607bc7au; recomp_jump(c, 0x607bc7cu); return;
}

void fn_0607bc7c(X86 *RECOMP_CTX c) {
    {   /* 0607bc7c CALL 0x609a620 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bc81u);
        recomp_call(c, 0x609a620u);
    }
    c->eip = 0x607bc7cu; recomp_jump(c, 0x607bc81u); return;
}

void fn_0607bc81(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0607bc81 MOV ESI,EAX */
    c->eip = 0x607bc81u; recomp_jump(c, 0x607bc83u); return;
}

void fn_0607bc83(X86 *RECOMP_CTX c) {
    {   /* 0607bc83 CMP ESI,EDI */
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
    c->eip = 0x607bc83u; recomp_jump(c, 0x607bc85u); return;
}

void fn_0607bc85(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[6]));  /* 0607bc85 MOV dword ptr [EBP + 0x10],ESI */
    c->eip = 0x607bc85u; recomp_jump(c, 0x607bc88u); return;
}

void fn_0607bc88(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607bc88u; recomp_jump(c, 0x607bfb9u); return; }  /* 0607bc88 JE 0x607bfb9 */
    c->eip = 0x607bc88u; recomp_jump(c, 0x607bc8eu); return;
}

void fn_0607bc8e(X86 *RECOMP_CTX c) {
    {   /* 0607bc8e PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bc8eu; recomp_jump(c, 0x607bc90u); return;
}

void fn_0607bc90(X86 *RECOMP_CTX c) {
    {   /* 0607bc90 CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bc95u);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x607bc90u; recomp_jump(c, 0x607bc95u); return;
}

void fn_0607bc95(X86 *RECOMP_CTX c) {
    {   /* 0607bc95 ADD ESP,0x4 */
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
    c->eip = 0x607bc95u; recomp_jump(c, 0x607bc98u); return;
}

void fn_0607bc98(X86 *RECOMP_CTX c) {
    {   /* 0607bc98 CMP EAX,EDI */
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
    c->eip = 0x607bc98u; recomp_jump(c, 0x607bc9au); return;
}

void fn_0607bc9a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607bc9au; recomp_jump(c, 0x607bcacu); return; }  /* 0607bc9a JE 0x607bcac */
    c->eip = 0x607bc9au; recomp_jump(c, 0x607bc9cu); return;
}

void fn_0607bc9c(X86 *RECOMP_CTX c) {
    {   /* 0607bc9c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bc9cu; recomp_jump(c, 0x607bc9eu); return;
}

void fn_0607bc9e(X86 *RECOMP_CTX c) {
    {   /* 0607bc9e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bc9eu; recomp_jump(c, 0x607bc9fu); return;
}

void fn_0607bc9f(X86 *RECOMP_CTX c) {
    {   /* 0607bc9f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bc9fu; recomp_jump(c, 0x607bca0u); return;
}

void fn_0607bca0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0607bca0 MOV ECX,EAX */
    c->eip = 0x607bca0u; recomp_jump(c, 0x607bca2u); return;
}

void fn_0607bca2(X86 *RECOMP_CTX c) {
    {   /* 0607bca2 CALL 0x6073940 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bca7u);
        recomp_call(c, 0x6073940u);
    }
    c->eip = 0x607bca2u; recomp_jump(c, 0x607bca7u); return;
}

void fn_0607bca7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0607bca7 MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x607bca7u; recomp_jump(c, 0x607bcaau); return;
}

void fn_0607bcaa(X86 *RECOMP_CTX c) {
    c->eip = 0x607bcaau; recomp_jump(c, 0x607bcafu); return;  /* 0607bcaa JMP 0x607bcaf */
}

void fn_0607bcac(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 0607bcac MOV dword ptr [EBP + 0xc],EDI */
    c->eip = 0x607bcacu; recomp_jump(c, 0x607bcafu); return;
}

void fn_0607bcaf(X86 *RECOMP_CTX c) {
    {   /* 0607bcaf PUSH 0x4c */
        uint32_t v_ = 0x4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bcafu; recomp_jump(c, 0x607bcb1u); return;
}

void fn_0607bcb1(X86 *RECOMP_CTX c) {
    {   /* 0607bcb1 CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bcb6u);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x607bcb1u; recomp_jump(c, 0x607bcb6u); return;
}

void fn_0607bcb6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0607bcb6 MOV ESI,EAX */
    c->eip = 0x607bcb6u; recomp_jump(c, 0x607bcb8u); return;
}

void fn_0607bcb8(X86 *RECOMP_CTX c) {
    {   /* 0607bcb8 ADD ESP,0x4 */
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
    c->eip = 0x607bcb8u; recomp_jump(c, 0x607bcbbu); return;
}

void fn_0607bcbb(X86 *RECOMP_CTX c) {
    {   /* 0607bcbb CMP ESI,EDI */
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
    c->eip = 0x607bcbbu; recomp_jump(c, 0x607bcbdu); return;
}

void fn_0607bcbd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607bcbdu; recomp_jump(c, 0x607bcdau); return; }  /* 0607bcbd JE 0x607bcda */
    c->eip = 0x607bcbdu; recomp_jump(c, 0x607bcbfu); return;
}

void fn_0607bcbf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 0607bcbf MOV EAX,dword ptr [EBX] */
    c->eip = 0x607bcbfu; recomp_jump(c, 0x607bcc1u); return;
}

void fn_0607bcc1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0607bcc1 MOV ECX,EBX */
    c->eip = 0x607bcc1u; recomp_jump(c, 0x607bcc3u); return;
}

void fn_0607bcc3(X86 *RECOMP_CTX c) {
    {   /* 0607bcc3 CALL dword ptr [EAX + 0x74] */
        uint32_t t_ = rd32((c->r[0] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], 0x607bcc6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x607bcc3u; recomp_jump(c, 0x607bcc6u); return;
}

void fn_0607bcc6(X86 *RECOMP_CTX c) {
    {   /* 0607bcc6 ADD EAX,0x8 */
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
    c->eip = 0x607bcc6u; recomp_jump(c, 0x607bcc9u); return;
}

void fn_0607bcc9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0607bcc9 MOV EAX,dword ptr [EAX] */
    c->eip = 0x607bcc9u; recomp_jump(c, 0x607bccbu); return;
}

void fn_0607bccb(X86 *RECOMP_CTX c) {
    {   /* 0607bccb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bccbu; recomp_jump(c, 0x607bccdu); return;
}

void fn_0607bccd(X86 *RECOMP_CTX c) {
    {   /* 0607bccd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bccdu; recomp_jump(c, 0x607bcceu); return;
}

void fn_0607bcce(X86 *RECOMP_CTX c) {
    {   /* 0607bcce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bcceu; recomp_jump(c, 0x607bccfu); return;
}

void fn_0607bccf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0607bccf MOV ECX,ESI */
    c->eip = 0x607bccfu; recomp_jump(c, 0x607bcd1u); return;
}

void fn_0607bcd1(X86 *RECOMP_CTX c) {
    {   /* 0607bcd1 CALL 0x607b5a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bcd6u);
        recomp_call(c, 0x607b5a0u);
    }
    c->eip = 0x607bcd1u; recomp_jump(c, 0x607bcd6u); return;
}

void fn_0607bcd6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0607bcd6 MOV ESI,EAX */
    c->eip = 0x607bcd6u; recomp_jump(c, 0x607bcd8u); return;
}

void fn_0607bcd8(X86 *RECOMP_CTX c) {
    c->eip = 0x607bcd8u; recomp_jump(c, 0x607bcdcu); return;  /* 0607bcd8 JMP 0x607bcdc */
}

void fn_0607bcda(X86 *RECOMP_CTX c) {
    {   /* 0607bcda XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607bcdau; recomp_jump(c, 0x607bcdcu); return;
}

void fn_0607bcdc(X86 *RECOMP_CTX c) {
    {   /* 0607bcdc ADD dword ptr [ESI + 0x38],0x1 */
        uint32_t ad_ = (c->r[6] + 0x38u);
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
    c->eip = 0x607bcdcu; recomp_jump(c, 0x607bce0u); return;
}

void fn_0607bce0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x38u));  /* 0607bce0 MOV EAX,dword ptr [ESI + 0x38] */
    c->eip = 0x607bce0u; recomp_jump(c, 0x607bce3u); return;
}

void fn_0607bce3(X86 *RECOMP_CTX c) {
    {   /* 0607bce3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bce3u; recomp_jump(c, 0x607bce4u); return;
}

void fn_0607bce4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1cu);  /* 0607bce4 LEA ECX,dword ptr [ESI + 0x1c] */
    c->eip = 0x607bce4u; recomp_jump(c, 0x607bce7u); return;
}

void fn_0607bce7(X86 *RECOMP_CTX c) {
    {   /* 0607bce7 CALL 0x6076bf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bcecu);
        recomp_call(c, 0x6076bf0u);
    }
    c->eip = 0x607bce7u; recomp_jump(c, 0x607bcecu); return;
}

void fn_0607bcec(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0xdcu));  /* 0607bcec MOV EAX,dword ptr [EBX + 0xdc] */
    c->eip = 0x607bcecu; recomp_jump(c, 0x607bcf2u); return;
}

void fn_0607bcf2(X86 *RECOMP_CTX c) {
    {   /* 0607bcf2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bcf2u; recomp_jump(c, 0x607bcf3u); return;
}

void fn_0607bcf3(X86 *RECOMP_CTX c) {
    {   /* 0607bcf3 PUSH 0x3f800000 */
        uint32_t v_ = 0x3f800000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bcf3u; recomp_jump(c, 0x607bcf8u); return;
}

void fn_0607bcf8(X86 *RECOMP_CTX c) {
    {   /* 0607bcf8 PUSH 0x60ece6c */
        uint32_t v_ = 0x60ece6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bcf8u; recomp_jump(c, 0x607bcfdu); return;
}

void fn_0607bcfd(X86 *RECOMP_CTX c) {
    {   /* 0607bcfd PUSH 0x60ece84 */
        uint32_t v_ = 0x60ece84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bcfdu; recomp_jump(c, 0x607bd02u); return;
}

void fn_0607bd02(X86 *RECOMP_CTX c) {
    {   /* 0607bd02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bd02u; recomp_jump(c, 0x607bd03u); return;
}

void fn_0607bd03(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff4u);  /* 0607bd03 LEA EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x607bd03u; recomp_jump(c, 0x607bd06u); return;
}

void fn_0607bd06(X86 *RECOMP_CTX c) {
    {   /* 0607bd06 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bd06u; recomp_jump(c, 0x607bd07u); return;
}

void fn_0607bd07(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x1u);  /* 0607bd07 LEA ECX,dword ptr [EAX + 0x1] */
    c->eip = 0x607bd07u; recomp_jump(c, 0x607bd0au); return;
}

void fn_0607bd0a(X86 *RECOMP_CTX c) {
    {   /* 0607bd0a PUSH 0x60e0348 */
        uint32_t v_ = 0x60e0348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bd0au; recomp_jump(c, 0x607bd0fu); return;
}

void fn_0607bd0f(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0xdcu), (uint32_t)(c->r[1]));  /* 0607bd0f MOV dword ptr [EBX + 0xdc],ECX */
    c->eip = 0x607bd0fu; recomp_jump(c, 0x607bd15u); return;
}

void fn_0607bd15(X86 *RECOMP_CTX c) {
    {   /* 0607bd15 ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    c->eip = 0x607bd15u; recomp_jump(c, 0x607bd18u); return;
}

void fn_0607bd18(X86 *RECOMP_CTX c) {
    {   /* 0607bd18 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bd18u; recomp_jump(c, 0x607bd19u); return;
}

void fn_0607bd19(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0607bd19 MOV ECX,EBX */
    c->eip = 0x607bd19u; recomp_jump(c, 0x607bd1bu); return;
}

void fn_0607bd1b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 0607bd1b MOV dword ptr [EBP + -0x8],EDI */
    c->eip = 0x607bd1bu; recomp_jump(c, 0x607bd1eu); return;
}

void fn_0607bd1e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0607bd1e MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x607bd1eu; recomp_jump(c, 0x607bd21u); return;
}

void fn_0607bd21(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[7]));  /* 0607bd21 MOV dword ptr [EBP + -0xc],EDI */
    c->eip = 0x607bd21u; recomp_jump(c, 0x607bd24u); return;
}

void fn_0607bd24(X86 *RECOMP_CTX c) {
    {   /* 0607bd24 CALL 0x607ba80 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bd29u);
        recomp_call(c, 0x607ba80u);
    }
    c->eip = 0x607bd24u; recomp_jump(c, 0x607bd29u); return;
}

void fn_0607bd29(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0607bd29 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x607bd29u; recomp_jump(c, 0x607bd2cu); return;
}

void fn_0607bd2c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0607bd2c MOV dword ptr [EBP + -0x28],EAX */
    c->eip = 0x607bd2cu; recomp_jump(c, 0x607bd2fu); return;
}

void fn_0607bd2f(X86 *RECOMP_CTX c) {
    {   /* 0607bd2f CALL 0x6072ab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bd34u);
        recomp_call(c, 0x6072ab0u);
    }
    c->eip = 0x607bd2fu; recomp_jump(c, 0x607bd34u); return;
}

void fn_0607bd34(X86 *RECOMP_CTX c) {
    {   /* 0607bd34 PUSH 0x60 */
        uint32_t v_ = 0x60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bd34u; recomp_jump(c, 0x607bd36u); return;
}

void fn_0607bd36(X86 *RECOMP_CTX c) {
    {   /* 0607bd36 CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bd3bu);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x607bd36u; recomp_jump(c, 0x607bd3bu); return;
}

void fn_0607bd3b(X86 *RECOMP_CTX c) {
    {   /* 0607bd3b ADD ESP,0x4 */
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
    c->eip = 0x607bd3bu; recomp_jump(c, 0x607bd3eu); return;
}

void fn_0607bd3e(X86 *RECOMP_CTX c) {
    {   /* 0607bd3e CMP EAX,EDI */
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
    c->eip = 0x607bd3eu; recomp_jump(c, 0x607bd40u); return;
}

void fn_0607bd40(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607bd40u; recomp_jump(c, 0x607bd4eu); return; }  /* 0607bd40 JE 0x607bd4e */
    c->eip = 0x607bd40u; recomp_jump(c, 0x607bd42u); return;
}

void fn_0607bd42(X86 *RECOMP_CTX c) {
    {   /* 0607bd42 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bd42u; recomp_jump(c, 0x607bd44u); return;
}

void fn_0607bd44(X86 *RECOMP_CTX c) {
    {   /* 0607bd44 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bd44u; recomp_jump(c, 0x607bd45u); return;
}

void fn_0607bd45(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0607bd45 MOV ECX,EAX */
    c->eip = 0x607bd45u; recomp_jump(c, 0x607bd47u); return;
}

void fn_0607bd47(X86 *RECOMP_CTX c) {
    {   /* 0607bd47 CALL 0x60991e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bd4cu);
        recomp_call(c, 0x60991e0u);
    }
    c->eip = 0x607bd47u; recomp_jump(c, 0x607bd4cu); return;
}

void fn_0607bd4c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0607bd4c MOV EDI,EAX */
    c->eip = 0x607bd4cu; recomp_jump(c, 0x607bd4eu); return;
}

void fn_0607bd4e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60ece6cu);  /* 0607bd4e MOV EAX,dword ptr [0x60ece6c] */
    c->eip = 0x607bd4eu; recomp_jump(c, 0x607bd53u); return;
}

void fn_0607bd53(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60ece78u);  /* 0607bd53 MOV ECX,dword ptr [0x60ece78] */
    c->eip = 0x607bd53u; recomp_jump(c, 0x607bd59u); return;
}

void fn_0607bd59(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x60ece7cu);  /* 0607bd59 MOV EDX,dword ptr [0x60ece7c] */
    c->eip = 0x607bd59u; recomp_jump(c, 0x607bd5fu); return;
}

void fn_0607bd5f(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x60ece70u);  /* 0607bd5f MOV ESI,dword ptr [0x60ece70] */
    c->eip = 0x607bd5fu; recomp_jump(c, 0x607bd65u); return;
}

void fn_0607bd65(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(0x60ece74u);  /* 0607bd65 MOV EBX,dword ptr [0x60ece74] */
    c->eip = 0x607bd65u; recomp_jump(c, 0x607bd6bu); return;
}

void fn_0607bd6b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0607bd6b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x607bd6bu; recomp_jump(c, 0x607bd6eu); return;
}

void fn_0607bd6e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60ece80u);  /* 0607bd6e MOV EAX,dword ptr [0x60ece80] */
    c->eip = 0x607bd6eu; recomp_jump(c, 0x607bd73u); return;
}

void fn_0607bd73(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 0607bd73 MOV dword ptr [EBP + -0xc],ECX */
    c->eip = 0x607bd73u; recomp_jump(c, 0x607bd76u); return;
}

void fn_0607bd76(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 0607bd76 MOV dword ptr [EBP + -0x8],EDX */
    c->eip = 0x607bd76u; recomp_jump(c, 0x607bd79u); return;
}

void fn_0607bd79(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 0607bd79 LEA ECX,dword ptr [EBP + -0x88] */
    c->eip = 0x607bd79u; recomp_jump(c, 0x607bd7fu); return;
}

void fn_0607bd7f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0607bd7f MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x607bd7fu; recomp_jump(c, 0x607bd82u); return;
}

void fn_0607bd82(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x3d4ccccdu));  /* 0607bd82 MOV dword ptr [EBP + -0x18],0x3d4ccccd */
    c->eip = 0x607bd82u; recomp_jump(c, 0x607bd89u); return;
}

void fn_0607bd89(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x3d4ccccdu));  /* 0607bd89 MOV dword ptr [EBP + -0x8],0x3d4ccccd */
    c->eip = 0x607bd89u; recomp_jump(c, 0x607bd90u); return;
}

void fn_0607bd90(X86 *RECOMP_CTX c) {
    {   /* 0607bd90 CALL 0x60a46c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bd95u);
        recomp_call(c, 0x60a46c0u);
    }
    c->eip = 0x607bd90u; recomp_jump(c, 0x607bd95u); return;
}

void fn_0607bd95(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0607bd95 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x607bd95u; recomp_jump(c, 0x607bd98u); return;
}

void fn_0607bd98(X86 *RECOMP_CTX c) {
    {   /* 0607bd98 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bd98u; recomp_jump(c, 0x607bd99u); return;
}

void fn_0607bd99(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 0607bd99 LEA ECX,dword ptr [EBP + -0x88] */
    c->eip = 0x607bd99u; recomp_jump(c, 0x607bd9fu); return;
}

void fn_0607bd9f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff7cu), (uint32_t)(0x40u));  /* 0607bd9f MOV dword ptr [EBP + -0x84],0x40 */
    c->eip = 0x607bd9fu; recomp_jump(c, 0x607bda9u); return;
}

void fn_0607bda9(X86 *RECOMP_CTX c) {
    {   /* 0607bda9 CALL 0x60731d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bdaeu);
        recomp_call(c, 0x60731d0u);
    }
    c->eip = 0x607bda9u; recomp_jump(c, 0x607bdaeu); return;
}

void fn_0607bdae(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0607bdae MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x607bdaeu; recomp_jump(c, 0x607bdb1u); return;
}

void fn_0607bdb1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 0607bdb1 MOV EDX,dword ptr [EBP + -0x18] */
    c->eip = 0x607bdb1u; recomp_jump(c, 0x607bdb4u); return;
}

void fn_0607bdb4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0607bdb4 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x607bdb4u; recomp_jump(c, 0x607bdb7u); return;
}

void fn_0607bdb7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 0607bdb7 MOV dword ptr [EBP + -0x44],EAX */
    c->eip = 0x607bdb7u; recomp_jump(c, 0x607bdbau); return;
}

void fn_0607bdba(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[2]));  /* 0607bdba MOV dword ptr [EBP + -0x50],EDX */
    c->eip = 0x607bdbau; recomp_jump(c, 0x607bdbdu); return;
}

void fn_0607bdbd(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 0607bdbd MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x607bdbdu; recomp_jump(c, 0x607bdc0u); return;
}

void fn_0607bdc0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 0607bdc0 LEA EAX,dword ptr [EBP + -0x88] */
    c->eip = 0x607bdc0u; recomp_jump(c, 0x607bdc6u); return;
}

void fn_0607bdc6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[1]));  /* 0607bdc6 MOV dword ptr [EBP + -0x40],ECX */
    c->eip = 0x607bdc6u; recomp_jump(c, 0x607bdc9u); return;
}

void fn_0607bdc9(X86 *RECOMP_CTX c) {
    {   /* 0607bdc9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bdc9u; recomp_jump(c, 0x607bdcau); return;
}

void fn_0607bdca(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0607bdca MOV ECX,EDI */
    c->eip = 0x607bdcau; recomp_jump(c, 0x607bdccu); return;
}

void fn_0607bdcc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[6]));  /* 0607bdcc MOV dword ptr [EBP + -0x4c],ESI */
    c->eip = 0x607bdccu; recomp_jump(c, 0x607bdcfu); return;
}

void fn_0607bdcf(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[3]));  /* 0607bdcf MOV dword ptr [EBP + -0x48],EBX */
    c->eip = 0x607bdcfu; recomp_jump(c, 0x607bdd2u); return;
}

void fn_0607bdd2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[2]));  /* 0607bdd2 MOV dword ptr [EBP + -0x3c],EDX */
    c->eip = 0x607bdd2u; recomp_jump(c, 0x607bdd5u); return;
}

void fn_0607bdd5(X86 *RECOMP_CTX c) {
    {   /* 0607bdd5 CALL 0x60987b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bddau);
        recomp_call(c, 0x60987b0u);
    }
    c->eip = 0x607bdd5u; recomp_jump(c, 0x607bddau); return;
}

void fn_0607bdda(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0607bdda MOV ESI,EAX */
    c->eip = 0x607bddau; recomp_jump(c, 0x607bddcu); return;
}

void fn_0607bddc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0607bddc LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x607bddcu; recomp_jump(c, 0x607bddfu); return;
}

void fn_0607bddf(X86 *RECOMP_CTX c) {
    {   /* 0607bddf ADD ESI,0x1 */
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
    c->eip = 0x607bddfu; recomp_jump(c, 0x607bde2u); return;
}

void fn_0607bde2(X86 *RECOMP_CTX c) {
    {   /* 0607bde2 CALL 0x6097d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bde7u);
        recomp_call(c, 0x6097d20u);
    }
    c->eip = 0x607bde2u; recomp_jump(c, 0x607bde7u); return;
}

void fn_0607bde7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0607bde7 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x607bde7u; recomp_jump(c, 0x607bdeau); return;
}

void fn_0607bdea(X86 *RECOMP_CTX c) {
    {   /* 0607bdea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bdeau; recomp_jump(c, 0x607bdebu); return;
}

void fn_0607bdeb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0607bdeb MOV ECX,EDI */
    c->eip = 0x607bdebu; recomp_jump(c, 0x607bdedu); return;
}

void fn_0607bded(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0607bded MOV byte ptr [EBP + -0x4],0x1 */
    c->eip = 0x607bdedu; recomp_jump(c, 0x607bdf1u); return;
}

void fn_0607bdf1(X86 *RECOMP_CTX c) {
    {   /* 0607bdf1 CALL 0x60990f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bdf6u);
        recomp_call(c, 0x60990f0u);
    }
    c->eip = 0x607bdf1u; recomp_jump(c, 0x607bdf6u); return;
}

void fn_0607bdf6(X86 *RECOMP_CTX c) {
    {   /* 0607bdf6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607bdf6u; recomp_jump(c, 0x607bdf8u); return;
}

void fn_0607bdf8(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 0607bdf8 LEA EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x607bdf8u; recomp_jump(c, 0x607bdfbu); return;
}

void fn_0607bdfb(X86 *RECOMP_CTX c) {
    {   /* 0607bdfb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bdfbu; recomp_jump(c, 0x607bdfcu); return;
}

void fn_0607bdfc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0607bdfc MOV ECX,EDI */
    c->eip = 0x607bdfcu; recomp_jump(c, 0x607bdfeu); return;
}

void fn_0607bdfe(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 0607bdfe MOV byte ptr [EBP + -0x4],0x0 */
    c->eip = 0x607bdfeu; recomp_jump(c, 0x607be02u); return;
}

void fn_0607be02(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 0607be02 MOV dword ptr [EBP + -0x24],ESI */
    c->eip = 0x607be02u; recomp_jump(c, 0x607be05u); return;
}

void fn_0607be05(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 0607be05 MOV dword ptr [EBP + -0x20],EBX */
    c->eip = 0x607be05u; recomp_jump(c, 0x607be08u); return;
}

void fn_0607be08(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0607be08 MOV dword ptr [EBP + -0x1c],EBX */
    c->eip = 0x607be08u; recomp_jump(c, 0x607be0bu); return;
}

void fn_0607be0b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0607be0b MOV dword ptr [EBP + -0x18],EBX */
    c->eip = 0x607be0bu; recomp_jump(c, 0x607be0eu); return;
}

void fn_0607be0e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0607be0e MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x607be0eu; recomp_jump(c, 0x607be11u); return;
}

void fn_0607be11(X86 *RECOMP_CTX c) {
    {   /* 0607be11 CALL 0x60990f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607be16u);
        recomp_call(c, 0x60990f0u);
    }
    c->eip = 0x607be11u; recomp_jump(c, 0x607be16u); return;
}

void fn_0607be16(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0607be16 LEA ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x607be16u; recomp_jump(c, 0x607be19u); return;
}

void fn_0607be19(X86 *RECOMP_CTX c) {
    {   /* 0607be19 CALL 0x6072490 */
        c->r[4] -= 4; wr32(c->r[4], 0x607be1eu);
        recomp_call(c, 0x6072490u);
    }
    c->eip = 0x607be19u; recomp_jump(c, 0x607be1eu); return;
}

void fn_0607be1e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0607be1e MOV ECX,EDI */
    c->eip = 0x607be1eu; recomp_jump(c, 0x607be20u); return;
}

void fn_0607be20(X86 *RECOMP_CTX c) {
    {   /* 0607be20 CALL 0x6097120 */
        c->r[4] -= 4; wr32(c->r[4], 0x607be25u);
        recomp_call(c, 0x6097120u);
    }
    c->eip = 0x607be20u; recomp_jump(c, 0x607be25u); return;
}

void fn_0607be25(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0607be25 MOV ESI,EAX */
    c->eip = 0x607be25u; recomp_jump(c, 0x607be27u); return;
}

void fn_0607be27(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0607be27 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x607be27u; recomp_jump(c, 0x607be2au); return;
}

void fn_0607be2a(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[0] + 0xcu)));  /* 0607be2a FILD dword ptr [EAX + 0xc] */
    c->eip = 0x607be2au; recomp_jump(c, 0x607be2du); return;
}

void fn_0607be2d(X86 *RECOMP_CTX c) {
    {   /* 0607be2d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607be2du; recomp_jump(c, 0x607be2eu); return;
}

void fn_0607be2e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0607be2e LEA ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x607be2eu; recomp_jump(c, 0x607be31u); return;
}

void fn_0607be31(X86 *RECOMP_CTX c) {
    {   /* 0607be31 FMUL float ptr [0x60d991c] */
        double v_ = (double)rdf32(0x60d991cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x607be31u; recomp_jump(c, 0x607be37u); return;
}

void fn_0607be37(X86 *RECOMP_CTX c) {
    {   /* 0607be37 FSTP float ptr [EBP + 0xc] */
        wrf32((c->r[5] + 0xcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x607be37u; recomp_jump(c, 0x607be3au); return;
}

void fn_0607be3a(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[0] + 0x10u)));  /* 0607be3a FILD dword ptr [EAX + 0x10] */
    c->eip = 0x607be3au; recomp_jump(c, 0x607be3du); return;
}

void fn_0607be3d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0607be3d MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x607be3du; recomp_jump(c, 0x607be40u); return;
}

void fn_0607be40(X86 *RECOMP_CTX c) {
    {   /* 0607be40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607be40u; recomp_jump(c, 0x607be41u); return;
}

void fn_0607be41(X86 *RECOMP_CTX c) {
    {   /* 0607be41 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607be41u; recomp_jump(c, 0x607be42u); return;
}

void fn_0607be42(X86 *RECOMP_CTX c) {
    {   /* 0607be42 FMUL float ptr [0x60d991c] */
        double v_ = (double)rdf32(0x60d991cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x607be42u; recomp_jump(c, 0x607be48u); return;
}

void fn_0607be48(X86 *RECOMP_CTX c) {
    {   /* 0607be48 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607be48u; recomp_jump(c, 0x607be49u); return;
}

void fn_0607be49(X86 *RECOMP_CTX c) {
    {   /* 0607be49 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x607be49u; recomp_jump(c, 0x607be4cu); return;
}

void fn_0607be4c(X86 *RECOMP_CTX c) {
    {   /* 0607be4c CALL 0x60963d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607be51u);
        recomp_call(c, 0x60963d0u);
    }
    c->eip = 0x607be4cu; recomp_jump(c, 0x607be51u); return;
}

void fn_0607be51(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[6] + 0x18u));  /* 0607be51 MOV EBX,dword ptr [ESI + 0x18] */
    c->eip = 0x607be51u; recomp_jump(c, 0x607be54u); return;
}

void fn_0607be54(X86 *RECOMP_CTX c) {
    {   /* 0607be54 ADD ESI,0x14 */
        uint32_t a_ = c->r[6], b_ = 0x14u;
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
    c->eip = 0x607be54u; recomp_jump(c, 0x607be57u); return;
}

void fn_0607be57(X86 *RECOMP_CTX c) {
    {   /* 0607be57 ADD EBX,0x1 */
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
    c->eip = 0x607be57u; recomp_jump(c, 0x607be5au); return;
}

void fn_0607be5a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0607be5a MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x607be5au; recomp_jump(c, 0x607be5du); return;
}

void fn_0607be5d(X86 *RECOMP_CTX c) {
    {   /* 0607be5d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607be5du; recomp_jump(c, 0x607be5eu); return;
}

void fn_0607be5e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0607be5e MOV ECX,ESI */
    c->eip = 0x607be5eu; recomp_jump(c, 0x607be60u); return;
}

void fn_0607be60(X86 *RECOMP_CTX c) {
    {   /* 0607be60 CALL 0x6071d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x607be65u);
        recomp_call(c, 0x6071d90u);
    }
    c->eip = 0x607be60u; recomp_jump(c, 0x607be65u); return;
}

void fn_0607be65(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 0607be65 MOV ECX,dword ptr [ESI] */
    c->eip = 0x607be65u; recomp_jump(c, 0x607be67u); return;
}

void fn_0607be67(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0607be67 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x607be67u; recomp_jump(c, 0x607be6au); return;
}

void fn_0607be6a(X86 *RECOMP_CTX c) {
    c->r[3] = shl32_f(c, c->r[3], 0x4u);  /* 0607be6a SHL EBX,0x4 */
    c->eip = 0x607be6au; recomp_jump(c, 0x607be6du); return;
}

void fn_0607be6d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + c->r[1] + 0xfffffff0u);  /* 0607be6d LEA EDX,dword ptr [EBX + ECX*0x1 + -0x10] */
    c->eip = 0x607be6du; recomp_jump(c, 0x607be71u); return;
}

void fn_0607be71(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0607be71 MOV ECX,dword ptr [EAX] */
    c->eip = 0x607be71u; recomp_jump(c, 0x607be73u); return;
}

void fn_0607be73(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 0607be73 MOV dword ptr [EDX],ECX */
    c->eip = 0x607be73u; recomp_jump(c, 0x607be75u); return;
}

void fn_0607be75(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 0607be75 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x607be75u; recomp_jump(c, 0x607be78u); return;
}

void fn_0607be78(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 0607be78 MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x607be78u; recomp_jump(c, 0x607be7bu); return;
}

void fn_0607be7b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 0607be7b MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x607be7bu; recomp_jump(c, 0x607be7eu); return;
}

void fn_0607be7e(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 0607be7e MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x607be7eu; recomp_jump(c, 0x607be81u); return;
}

void fn_0607be81(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 0607be81 MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x607be81u; recomp_jump(c, 0x607be84u); return;
}

void fn_0607be84(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0607be84 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x607be84u; recomp_jump(c, 0x607be87u); return;
}

void fn_0607be87(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[0]));  /* 0607be87 MOV dword ptr [EDX + 0xc],EAX */
    c->eip = 0x607be87u; recomp_jump(c, 0x607be8au); return;
}

void fn_0607be8a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0607be8a MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x607be8au; recomp_jump(c, 0x607be8du); return;
}

void fn_0607be8d(X86 *RECOMP_CTX c) {
    {   /* 0607be8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607be8du; recomp_jump(c, 0x607be8eu); return;
}

void fn_0607be8e(X86 *RECOMP_CTX c) {
    {   /* 0607be8e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607be8eu; recomp_jump(c, 0x607be8fu); return;
}

void fn_0607be8f(X86 *RECOMP_CTX c) {
    {   /* 0607be8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607be8fu; recomp_jump(c, 0x607be90u); return;
}

void fn_0607be90(X86 *RECOMP_CTX c) {
    {   /* 0607be90 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607be90u; recomp_jump(c, 0x607be91u); return;
}

void fn_0607be91(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0607be91 LEA ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x607be91u; recomp_jump(c, 0x607be94u); return;
}

void fn_0607be94(X86 *RECOMP_CTX c) {
    {   /* 0607be94 CALL 0x60963d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607be99u);
        recomp_call(c, 0x60963d0u);
    }
    c->eip = 0x607be94u; recomp_jump(c, 0x607be99u); return;
}

void fn_0607be99(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 0607be99 MOV EBX,dword ptr [ESI + 0x4] */
    c->eip = 0x607be99u; recomp_jump(c, 0x607be9cu); return;
}

void fn_0607be9c(X86 *RECOMP_CTX c) {
    {   /* 0607be9c ADD EBX,0x1 */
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
    c->eip = 0x607be9cu; recomp_jump(c, 0x607be9fu); return;
}

void fn_0607be9f(X86 *RECOMP_CTX c) {
    {   /* 0607be9f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607be9fu; recomp_jump(c, 0x607bea0u); return;
}

void fn_0607bea0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0607bea0 MOV ECX,ESI */
    c->eip = 0x607bea0u; recomp_jump(c, 0x607bea2u); return;
}

void fn_0607bea2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0607bea2 MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x607bea2u; recomp_jump(c, 0x607bea5u); return;
}

void fn_0607bea5(X86 *RECOMP_CTX c) {
    {   /* 0607bea5 CALL 0x6071d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x607beaau);
        recomp_call(c, 0x6071d90u);
    }
    c->eip = 0x607bea5u; recomp_jump(c, 0x607beaau); return;
}

void fn_0607beaa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 0607beaa MOV ECX,dword ptr [ESI] */
    c->eip = 0x607beaau; recomp_jump(c, 0x607beacu); return;
}

void fn_0607beac(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0607beac MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x607beacu; recomp_jump(c, 0x607beafu); return;
}

void fn_0607beaf(X86 *RECOMP_CTX c) {
    c->r[3] = shl32_f(c, c->r[3], 0x4u);  /* 0607beaf SHL EBX,0x4 */
    c->eip = 0x607beafu; recomp_jump(c, 0x607beb2u); return;
}

void fn_0607beb2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + c->r[1] + 0xfffffff0u);  /* 0607beb2 LEA EDX,dword ptr [EBX + ECX*0x1 + -0x10] */
    c->eip = 0x607beb2u; recomp_jump(c, 0x607beb6u); return;
}

void fn_0607beb6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0607beb6 MOV ECX,dword ptr [EAX] */
    c->eip = 0x607beb6u; recomp_jump(c, 0x607beb8u); return;
}

void fn_0607beb8(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 0607beb8 MOV dword ptr [EDX],ECX */
    c->eip = 0x607beb8u; recomp_jump(c, 0x607bebau); return;
}

void fn_0607beba(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 0607beba MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x607bebau; recomp_jump(c, 0x607bebdu); return;
}

void fn_0607bebd(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 0607bebd MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x607bebdu; recomp_jump(c, 0x607bec0u); return;
}

void fn_0607bec0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 0607bec0 MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x607bec0u; recomp_jump(c, 0x607bec3u); return;
}

void fn_0607bec3(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 0607bec3 MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x607bec3u; recomp_jump(c, 0x607bec6u); return;
}

void fn_0607bec6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 0607bec6 MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x607bec6u; recomp_jump(c, 0x607bec9u); return;
}

void fn_0607bec9(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[0]));  /* 0607bec9 MOV dword ptr [EDX + 0xc],EAX */
    c->eip = 0x607bec9u; recomp_jump(c, 0x607beccu); return;
}

void fn_0607becc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0607becc MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x607beccu; recomp_jump(c, 0x607becfu); return;
}

void fn_0607becf(X86 *RECOMP_CTX c) {
    {   /* 0607becf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607becfu; recomp_jump(c, 0x607bed0u); return;
}

void fn_0607bed0(X86 *RECOMP_CTX c) {
    {   /* 0607bed0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bed0u; recomp_jump(c, 0x607bed2u); return;
}

void fn_0607bed2(X86 *RECOMP_CTX c) {
    {   /* 0607bed2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bed2u; recomp_jump(c, 0x607bed3u); return;
}

void fn_0607bed3(X86 *RECOMP_CTX c) {
    {   /* 0607bed3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bed3u; recomp_jump(c, 0x607bed5u); return;
}

void fn_0607bed5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0607bed5 LEA ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x607bed5u; recomp_jump(c, 0x607bed8u); return;
}

void fn_0607bed8(X86 *RECOMP_CTX c) {
    {   /* 0607bed8 CALL 0x60963d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607beddu);
        recomp_call(c, 0x60963d0u);
    }
    c->eip = 0x607bed8u; recomp_jump(c, 0x607beddu); return;
}

void fn_0607bedd(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 0607bedd MOV EBX,dword ptr [ESI + 0x4] */
    c->eip = 0x607beddu; recomp_jump(c, 0x607bee0u); return;
}

void fn_0607bee0(X86 *RECOMP_CTX c) {
    {   /* 0607bee0 ADD EBX,0x1 */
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
    c->eip = 0x607bee0u; recomp_jump(c, 0x607bee3u); return;
}

void fn_0607bee3(X86 *RECOMP_CTX c) {
    {   /* 0607bee3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bee3u; recomp_jump(c, 0x607bee4u); return;
}

void fn_0607bee4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0607bee4 MOV ECX,ESI */
    c->eip = 0x607bee4u; recomp_jump(c, 0x607bee6u); return;
}

void fn_0607bee6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0607bee6 MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x607bee6u; recomp_jump(c, 0x607bee9u); return;
}

void fn_0607bee9(X86 *RECOMP_CTX c) {
    {   /* 0607bee9 CALL 0x6071d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x607beeeu);
        recomp_call(c, 0x6071d90u);
    }
    c->eip = 0x607bee9u; recomp_jump(c, 0x607beeeu); return;
}

void fn_0607beee(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 0607beee MOV ECX,dword ptr [ESI] */
    c->eip = 0x607beeeu; recomp_jump(c, 0x607bef0u); return;
}

void fn_0607bef0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0607bef0 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x607bef0u; recomp_jump(c, 0x607bef3u); return;
}

void fn_0607bef3(X86 *RECOMP_CTX c) {
    c->r[3] = shl32_f(c, c->r[3], 0x4u);  /* 0607bef3 SHL EBX,0x4 */
    c->eip = 0x607bef3u; recomp_jump(c, 0x607bef6u); return;
}

void fn_0607bef6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + c->r[1] + 0xfffffff0u);  /* 0607bef6 LEA EDX,dword ptr [EBX + ECX*0x1 + -0x10] */
    c->eip = 0x607bef6u; recomp_jump(c, 0x607befau); return;
}

void fn_0607befa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0607befa MOV ECX,dword ptr [EAX] */
    c->eip = 0x607befau; recomp_jump(c, 0x607befcu); return;
}

void fn_0607befc(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 0607befc MOV dword ptr [EDX],ECX */
    c->eip = 0x607befcu; recomp_jump(c, 0x607befeu); return;
}

void fn_0607befe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 0607befe MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x607befeu; recomp_jump(c, 0x607bf01u); return;
}

void fn_0607bf01(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 0607bf01 MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x607bf01u; recomp_jump(c, 0x607bf04u); return;
}

void fn_0607bf04(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 0607bf04 MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x607bf04u; recomp_jump(c, 0x607bf07u); return;
}

void fn_0607bf07(X86 *RECOMP_CTX c) {
    {   /* 0607bf07 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bf07u; recomp_jump(c, 0x607bf09u); return;
}

void fn_0607bf09(X86 *RECOMP_CTX c) {
    {   /* 0607bf09 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bf09u; recomp_jump(c, 0x607bf0bu); return;
}

void fn_0607bf0b(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 0607bf0b MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x607bf0bu; recomp_jump(c, 0x607bf0eu); return;
}

void fn_0607bf0e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 0607bf0e MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x607bf0eu; recomp_jump(c, 0x607bf11u); return;
}

void fn_0607bf11(X86 *RECOMP_CTX c) {
    {   /* 0607bf11 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bf11u; recomp_jump(c, 0x607bf13u); return;
}

void fn_0607bf13(X86 *RECOMP_CTX c) {
    {   /* 0607bf13 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bf13u; recomp_jump(c, 0x607bf15u); return;
}

void fn_0607bf15(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0607bf15 LEA ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x607bf15u; recomp_jump(c, 0x607bf18u); return;
}

void fn_0607bf18(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[0]));  /* 0607bf18 MOV dword ptr [EDX + 0xc],EAX */
    c->eip = 0x607bf18u; recomp_jump(c, 0x607bf1bu); return;
}

void fn_0607bf1b(X86 *RECOMP_CTX c) {
    {   /* 0607bf1b CALL 0x60963d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bf20u);
        recomp_call(c, 0x60963d0u);
    }
    c->eip = 0x607bf1bu; recomp_jump(c, 0x607bf20u); return;
}

void fn_0607bf20(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 0607bf20 MOV EBX,dword ptr [ESI + 0x4] */
    c->eip = 0x607bf20u; recomp_jump(c, 0x607bf23u); return;
}

void fn_0607bf23(X86 *RECOMP_CTX c) {
    {   /* 0607bf23 ADD EBX,0x1 */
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
    c->eip = 0x607bf23u; recomp_jump(c, 0x607bf26u); return;
}

void fn_0607bf26(X86 *RECOMP_CTX c) {
    {   /* 0607bf26 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bf26u; recomp_jump(c, 0x607bf27u); return;
}

void fn_0607bf27(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0607bf27 MOV ECX,ESI */
    c->eip = 0x607bf27u; recomp_jump(c, 0x607bf29u); return;
}

void fn_0607bf29(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0607bf29 MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x607bf29u; recomp_jump(c, 0x607bf2cu); return;
}

void fn_0607bf2c(X86 *RECOMP_CTX c) {
    {   /* 0607bf2c CALL 0x6071d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bf31u);
        recomp_call(c, 0x6071d90u);
    }
    c->eip = 0x607bf2cu; recomp_jump(c, 0x607bf31u); return;
}

void fn_0607bf31(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 0607bf31 MOV ECX,dword ptr [ESI] */
    c->eip = 0x607bf31u; recomp_jump(c, 0x607bf33u); return;
}

void fn_0607bf33(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0607bf33 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x607bf33u; recomp_jump(c, 0x607bf36u); return;
}

void fn_0607bf36(X86 *RECOMP_CTX c) {
    c->r[3] = shl32_f(c, c->r[3], 0x4u);  /* 0607bf36 SHL EBX,0x4 */
    c->eip = 0x607bf36u; recomp_jump(c, 0x607bf39u); return;
}

void fn_0607bf39(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + c->r[1] + 0xfffffff0u);  /* 0607bf39 LEA EDX,dword ptr [EBX + ECX*0x1 + -0x10] */
    c->eip = 0x607bf39u; recomp_jump(c, 0x607bf3du); return;
}

void fn_0607bf3d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0607bf3d MOV ECX,dword ptr [EAX] */
    c->eip = 0x607bf3du; recomp_jump(c, 0x607bf3fu); return;
}

void fn_0607bf3f(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 0607bf3f MOV dword ptr [EDX],ECX */
    c->eip = 0x607bf3fu; recomp_jump(c, 0x607bf41u); return;
}

void fn_0607bf41(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 0607bf41 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x607bf41u; recomp_jump(c, 0x607bf44u); return;
}

void fn_0607bf44(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 0607bf44 MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x607bf44u; recomp_jump(c, 0x607bf47u); return;
}

void fn_0607bf47(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 0607bf47 MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x607bf47u; recomp_jump(c, 0x607bf4au); return;
}

void fn_0607bf4a(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 0607bf4a MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x607bf4au; recomp_jump(c, 0x607bf4du); return;
}

void fn_0607bf4d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 0607bf4d MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x607bf4du; recomp_jump(c, 0x607bf50u); return;
}

void fn_0607bf50(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0607bf50 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x607bf50u; recomp_jump(c, 0x607bf53u); return;
}

void fn_0607bf53(X86 *RECOMP_CTX c) {
    {   /* 0607bf53 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bf53u; recomp_jump(c, 0x607bf54u); return;
}

void fn_0607bf54(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0607bf54 MOV ECX,EDI */
    c->eip = 0x607bf54u; recomp_jump(c, 0x607bf56u); return;
}

void fn_0607bf56(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[0]));  /* 0607bf56 MOV dword ptr [EDX + 0xc],EAX */
    c->eip = 0x607bf56u; recomp_jump(c, 0x607bf59u); return;
}

void fn_0607bf59(X86 *RECOMP_CTX c) {
    {   /* 0607bf59 CALL 0x6097020 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bf5eu);
        recomp_call(c, 0x6097020u);
    }
    c->eip = 0x607bf59u; recomp_jump(c, 0x607bf5eu); return;
}

void fn_0607bf5e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 0607bf5e MOV EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x607bf5eu; recomp_jump(c, 0x607bf61u); return;
}

void fn_0607bf61(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[7] + 0x38u);  /* 0607bf61 LEA EDX,dword ptr [EDI + 0x38] */
    c->eip = 0x607bf61u; recomp_jump(c, 0x607bf64u); return;
}

void fn_0607bf64(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 0607bf64 MOV dword ptr [EDX],EAX */
    c->eip = 0x607bf64u; recomp_jump(c, 0x607bf66u); return;
}

void fn_0607bf66(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 0607bf66 MOV ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x607bf66u; recomp_jump(c, 0x607bf69u); return;
}

void fn_0607bf69(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 0607bf69 MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x607bf69u; recomp_jump(c, 0x607bf6cu); return;
}

void fn_0607bf6c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 0607bf6c MOV EAX,dword ptr [EBP + -0x30] */
    c->eip = 0x607bf6cu; recomp_jump(c, 0x607bf6fu); return;
}

void fn_0607bf6f(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 0607bf6f MOV dword ptr [EDX + 0x8],EAX */
    c->eip = 0x607bf6fu; recomp_jump(c, 0x607bf72u); return;
}

void fn_0607bf72(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 0607bf72 MOV ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x607bf72u; recomp_jump(c, 0x607bf75u); return;
}

void fn_0607bf75(X86 *RECOMP_CTX c) {
    {   /* 0607bf75 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607bf75u; recomp_jump(c, 0x607bf77u); return;
}

void fn_0607bf77(X86 *RECOMP_CTX c) {
    {   /* 0607bf77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bf77u; recomp_jump(c, 0x607bf78u); return;
}

void fn_0607bf78(X86 *RECOMP_CTX c) {
    {   /* 0607bf78 PUSH 0x3f800000 */
        uint32_t v_ = 0x3f800000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bf78u; recomp_jump(c, 0x607bf7du); return;
}

void fn_0607bf7d(X86 *RECOMP_CTX c) {
    {   /* 0607bf7d PUSH 0x60ece6c */
        uint32_t v_ = 0x60ece6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bf7du; recomp_jump(c, 0x607bf82u); return;
}

void fn_0607bf82(X86 *RECOMP_CTX c) {
    {   /* 0607bf82 PUSH 0x60ece84 */
        uint32_t v_ = 0x60ece84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bf82u; recomp_jump(c, 0x607bf87u); return;
}

void fn_0607bf87(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[1]));  /* 0607bf87 MOV dword ptr [EDX + 0xc],ECX */
    c->eip = 0x607bf87u; recomp_jump(c, 0x607bf8au); return;
}

void fn_0607bf8a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 0607bf8a MOV ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x607bf8au; recomp_jump(c, 0x607bf8du); return;
}

void fn_0607bf8d(X86 *RECOMP_CTX c) {
    {   /* 0607bf8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bf8du; recomp_jump(c, 0x607bf8eu); return;
}

void fn_0607bf8e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff4u);  /* 0607bf8e LEA EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x607bf8eu; recomp_jump(c, 0x607bf91u); return;
}

void fn_0607bf91(X86 *RECOMP_CTX c) {
    {   /* 0607bf91 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bf91u; recomp_jump(c, 0x607bf92u); return;
}

void fn_0607bf92(X86 *RECOMP_CTX c) {
    {   /* 0607bf92 PUSH 0x60e0334 */
        uint32_t v_ = 0x60e0334u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bf92u; recomp_jump(c, 0x607bf97u); return;
}

void fn_0607bf97(X86 *RECOMP_CTX c) {
    {   /* 0607bf97 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bf97u; recomp_jump(c, 0x607bf98u); return;
}

void fn_0607bf98(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0607bf98 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x607bf98u; recomp_jump(c, 0x607bf9bu); return;
}

void fn_0607bf9b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0607bf9b MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x607bf9bu; recomp_jump(c, 0x607bf9eu); return;
}

void fn_0607bf9e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 0607bf9e MOV dword ptr [EBP + -0xc],EAX */
    c->eip = 0x607bf9eu; recomp_jump(c, 0x607bfa1u); return;
}

void fn_0607bfa1(X86 *RECOMP_CTX c) {
    {   /* 0607bfa1 CALL 0x607ba80 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bfa6u);
        recomp_call(c, 0x607ba80u);
    }
    c->eip = 0x607bfa1u; recomp_jump(c, 0x607bfa6u); return;
}

void fn_0607bfa6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0607bfa6 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x607bfa6u; recomp_jump(c, 0x607bfa9u); return;
}

void fn_0607bfa9(X86 *RECOMP_CTX c) {
    {   /* 0607bfa9 CALL 0x6072ab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bfaeu);
        recomp_call(c, 0x6072ab0u);
    }
    c->eip = 0x607bfa9u; recomp_jump(c, 0x607bfaeu); return;
}

void fn_0607bfae(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 0607bfae LEA ECX,dword ptr [EBP + -0x88] */
    c->eip = 0x607bfaeu; recomp_jump(c, 0x607bfb4u); return;
}

void fn_0607bfb4(X86 *RECOMP_CTX c) {
    {   /* 0607bfb4 CALL 0x60a4710 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bfb9u);
        recomp_call(c, 0x60a4710u);
    }
    c->eip = 0x607bfb4u; recomp_jump(c, 0x607bfb9u); return;
}

void fn_0607bfb9(X86 *RECOMP_CTX c) {
    {   /* 0607bfb9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x607bfb9u; recomp_jump(c, 0x607bfbau); return;
}

void fn_0607bfba(X86 *RECOMP_CTX c) {
    {   /* 0607bfba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x607bfbau; recomp_jump(c, 0x607bfbbu); return;
}

void fn_0607bfbb(X86 *RECOMP_CTX c) {
    {   /* 0607bfbb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x607bfbbu; recomp_jump(c, 0x607bfbcu); return;
}

void fn_0607bfbc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0607bfbc MOV ESP,EBP */
    c->eip = 0x607bfbcu; recomp_jump(c, 0x607bfbeu); return;
}

void fn_0607bfbe(X86 *RECOMP_CTX c) {
    {   /* 0607bfbe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x607bfbeu; recomp_jump(c, 0x607bfbfu); return;
}

void fn_0607bfbf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0607bfbf RET 0xc */
}

void fn_0607bfd0(X86 *RECOMP_CTX c) {
    {   /* 0607bfd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bfd0u; recomp_jump(c, 0x607bfd1u); return;
}

void fn_0607bfd1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0607bfd1 MOV EBP,ESP */
    c->eip = 0x607bfd1u; recomp_jump(c, 0x607bfd3u); return;
}

void fn_0607bfd3(X86 *RECOMP_CTX c) {
    {   /* 0607bfd3 SUB ESP,0x14 */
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
    c->eip = 0x607bfd3u; recomp_jump(c, 0x607bfd6u); return;
}

void fn_0607bfd6(X86 *RECOMP_CTX c) {
    {   /* 0607bfd6 CMP dword ptr [EBP + 0xc],0x2 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607bfd6u; recomp_jump(c, 0x607bfdau); return;
}

void fn_0607bfda(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0607bfda MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x607bfdau; recomp_jump(c, 0x607bfddu); return;
}

void fn_0607bfdd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 0607bfdd MOV dword ptr [EBP + -0x8],ECX */
    c->eip = 0x607bfddu; recomp_jump(c, 0x607bfe0u); return;
}

void fn_0607bfe0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607bfe0u; recomp_jump(c, 0x607bff5u); return; }  /* 0607bfe0 JE 0x607bff5 */
    c->eip = 0x607bfe0u; recomp_jump(c, 0x607bfe2u); return;
}

void fn_0607bfe2(X86 *RECOMP_CTX c) {
    {   /* 0607bfe2 PUSH 0x60e0384 */
        uint32_t v_ = 0x60e0384u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bfe2u; recomp_jump(c, 0x607bfe7u); return;
}

void fn_0607bfe7(X86 *RECOMP_CTX c) {
    {   /* 0607bfe7 CALL 0x609af90 */
        c->r[4] -= 4; wr32(c->r[4], 0x607bfecu);
        recomp_call(c, 0x609af90u);
    }
    c->eip = 0x607bfe7u; recomp_jump(c, 0x607bfecu); return;
}

void fn_0607bfec(X86 *RECOMP_CTX c) {
    {   /* 0607bfec ADD ESP,0x4 */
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
    c->eip = 0x607bfecu; recomp_jump(c, 0x607bfefu); return;
}

void fn_0607bfef(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0607bfef MOV ESP,EBP */
    c->eip = 0x607bfefu; recomp_jump(c, 0x607bff1u); return;
}

void fn_0607bff1(X86 *RECOMP_CTX c) {
    {   /* 0607bff1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x607bff1u; recomp_jump(c, 0x607bff2u); return;
}

void fn_0607bff2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0607bff2 RET 0xc */
}

void fn_0607bff5(X86 *RECOMP_CTX c) {
    {   /* 0607bff5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bff5u; recomp_jump(c, 0x607bff6u); return;
}

void fn_0607bff6(X86 *RECOMP_CTX c) {
    {   /* 0607bff6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bff6u; recomp_jump(c, 0x607bff7u); return;
}

void fn_0607bff7(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 0607bff7 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x607bff7u; recomp_jump(c, 0x607bffau); return;
}

void fn_0607bffa(X86 *RECOMP_CTX c) {
    {   /* 0607bffa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607bffau; recomp_jump(c, 0x607bffbu); return;
}

void fn_0607bffb(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0607bffb MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x607bffbu; recomp_jump(c, 0x607bffeu); return;
}

void fn_0607bffe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[7]);  /* 0607bffe MOV ECX,dword ptr [EDI] */
    c->eip = 0x607bffeu; recomp_jump(c, 0x607c000u); return;
}

void fn_0607c000(X86 *RECOMP_CTX c) {
    c->r[6] = shl32_f(c, c->r[6], 0x5u);  /* 0607c000 SHL ESI,0x5 */
    c->eip = 0x607c000u; recomp_jump(c, 0x607c003u); return;
}

void fn_0607c003(X86 *RECOMP_CTX c) {
    {   /* 0607c003 ADD ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    c->eip = 0x607c003u; recomp_jump(c, 0x607c005u); return;
}

void fn_0607c005(X86 *RECOMP_CTX c) {
    {   /* 0607c005 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c00au);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x607c005u; recomp_jump(c, 0x607c00au); return;
}

void fn_0607c00a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0607c00a MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x607c00au; recomp_jump(c, 0x607c00du); return;
}

void fn_0607c00d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 0607c00d MOV EAX,dword ptr [EDI] */
    c->eip = 0x607c00du; recomp_jump(c, 0x607c00fu); return;
}

void fn_0607c00f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + c->r[6] + 0xffffffe0u);  /* 0607c00f LEA ECX,dword ptr [EAX + ESI*0x1 + -0x20] */
    c->eip = 0x607c00fu; recomp_jump(c, 0x607c013u); return;
}

void fn_0607c013(X86 *RECOMP_CTX c) {
    {   /* 0607c013 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c018u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x607c013u; recomp_jump(c, 0x607c018u); return;
}

void fn_0607c018(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xeu), c->fpu_cw);  /* 0607c018 FNSTCW word ptr [EBP + 0xe] */
    c->eip = 0x607c018u; recomp_jump(c, 0x607c01bu); return;
}

void fn_0607c01b(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xeu)));  /* 0607c01b MOVZX EAX,word ptr [EBP + 0xe] */
    c->eip = 0x607c01bu; recomp_jump(c, 0x607c01fu); return;
}

void fn_0607c01f(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 0607c01f MOV EDI,dword ptr [EBP + -0x4] */
    c->eip = 0x607c01fu; recomp_jump(c, 0x607c022u); return;
}

void fn_0607c022(X86 *RECOMP_CTX c) {
    {   /* 0607c022 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c022u; recomp_jump(c, 0x607c025u); return;
}

void fn_0607c025(X86 *RECOMP_CTX c) {
    {   /* 0607c025 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c025u; recomp_jump(c, 0x607c027u); return;
}

void fn_0607c027(X86 *RECOMP_CTX c) {
    {   /* 0607c027 CMP EDI,EBX */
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
    c->eip = 0x607c027u; recomp_jump(c, 0x607c029u); return;
}

void fn_0607c029(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0607c029 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x607c029u; recomp_jump(c, 0x607c02cu); return;
}

void fn_0607c02c(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x10u)));  /* 0607c02c FLDCW word ptr [EBP + 0x10] */
    c->eip = 0x607c02cu; recomp_jump(c, 0x607c02fu); return;
}

void fn_0607c02f(X86 *RECOMP_CTX c) {
    {   /* 0607c02f FISTP dword ptr [EBP + 0x10] */
        wr32((c->r[5] + 0x10u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x607c02fu; recomp_jump(c, 0x607c032u); return;
}

void fn_0607c032(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xeu)));  /* 0607c032 FLDCW word ptr [EBP + 0xe] */
    c->eip = 0x607c032u; recomp_jump(c, 0x607c035u); return;
}

void fn_0607c035(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607c035u; recomp_jump(c, 0x607c03cu); return; }  /* 0607c035 JE 0x607c03c */
    c->eip = 0x607c035u; recomp_jump(c, 0x607c037u); return;
}

void fn_0607c037(X86 *RECOMP_CTX c) {
    {   /* 0607c037 ADD EDI,-0x8 */
        uint32_t a_ = c->r[7], b_ = 0xfffffff8u;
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
    c->eip = 0x607c037u; recomp_jump(c, 0x607c03au); return;
}

void fn_0607c03a(X86 *RECOMP_CTX c) {
    c->eip = 0x607c03au; recomp_jump(c, 0x607c03eu); return;  /* 0607c03a JMP 0x607c03e */
}

void fn_0607c03c(X86 *RECOMP_CTX c) {
    {   /* 0607c03c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c03cu; recomp_jump(c, 0x607c03eu); return;
}

void fn_0607c03e(X86 *RECOMP_CTX c) {
    {   /* 0607c03e PUSH 0x4c */
        uint32_t v_ = 0x4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c03eu; recomp_jump(c, 0x607c040u); return;
}

void fn_0607c040(X86 *RECOMP_CTX c) {
    {   /* 0607c040 CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c045u);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x607c040u; recomp_jump(c, 0x607c045u); return;
}

void fn_0607c045(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0607c045 MOV ESI,EAX */
    c->eip = 0x607c045u; recomp_jump(c, 0x607c047u); return;
}

void fn_0607c047(X86 *RECOMP_CTX c) {
    {   /* 0607c047 ADD ESP,0x4 */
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
    c->eip = 0x607c047u; recomp_jump(c, 0x607c04au); return;
}

void fn_0607c04a(X86 *RECOMP_CTX c) {
    {   /* 0607c04a CMP ESI,EBX */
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
    c->eip = 0x607c04au; recomp_jump(c, 0x607c04cu); return;
}

void fn_0607c04c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607c04cu; recomp_jump(c, 0x607c069u); return; }  /* 0607c04c JE 0x607c069 */
    c->eip = 0x607c04cu; recomp_jump(c, 0x607c04eu); return;
}

void fn_0607c04e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0607c04e MOV EDX,dword ptr [EDI] */
    c->eip = 0x607c04eu; recomp_jump(c, 0x607c050u); return;
}

void fn_0607c050(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0607c050 MOV ECX,EDI */
    c->eip = 0x607c050u; recomp_jump(c, 0x607c052u); return;
}

void fn_0607c052(X86 *RECOMP_CTX c) {
    {   /* 0607c052 CALL dword ptr [EDX + 0x74] */
        uint32_t t_ = rd32((c->r[2] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], 0x607c055u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x607c052u; recomp_jump(c, 0x607c055u); return;
}

void fn_0607c055(X86 *RECOMP_CTX c) {
    {   /* 0607c055 ADD EAX,0x8 */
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
    c->eip = 0x607c055u; recomp_jump(c, 0x607c058u); return;
}

void fn_0607c058(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0607c058 MOV EAX,dword ptr [EAX] */
    c->eip = 0x607c058u; recomp_jump(c, 0x607c05au); return;
}

void fn_0607c05a(X86 *RECOMP_CTX c) {
    {   /* 0607c05a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c05au; recomp_jump(c, 0x607c05cu); return;
}

void fn_0607c05c(X86 *RECOMP_CTX c) {
    {   /* 0607c05c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c05cu; recomp_jump(c, 0x607c05du); return;
}

void fn_0607c05d(X86 *RECOMP_CTX c) {
    {   /* 0607c05d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c05du; recomp_jump(c, 0x607c05eu); return;
}

void fn_0607c05e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0607c05e MOV ECX,ESI */
    c->eip = 0x607c05eu; recomp_jump(c, 0x607c060u); return;
}

void fn_0607c060(X86 *RECOMP_CTX c) {
    {   /* 0607c060 CALL 0x607b5a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c065u);
        recomp_call(c, 0x607b5a0u);
    }
    c->eip = 0x607c060u; recomp_jump(c, 0x607c065u); return;
}

void fn_0607c065(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0607c065 MOV ESI,EAX */
    c->eip = 0x607c065u; recomp_jump(c, 0x607c067u); return;
}

void fn_0607c067(X86 *RECOMP_CTX c) {
    c->eip = 0x607c067u; recomp_jump(c, 0x607c06bu); return;  /* 0607c067 JMP 0x607c06b */
}

void fn_0607c069(X86 *RECOMP_CTX c) {
    {   /* 0607c069 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c069u; recomp_jump(c, 0x607c06bu); return;
}

void fn_0607c06b(X86 *RECOMP_CTX c) {
    {   /* 0607c06b ADD dword ptr [ESI + 0x38],0x1 */
        uint32_t ad_ = (c->r[6] + 0x38u);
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
    c->eip = 0x607c06bu; recomp_jump(c, 0x607c06fu); return;
}

void fn_0607c06f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x38u));  /* 0607c06f MOV EAX,dword ptr [ESI + 0x38] */
    c->eip = 0x607c06fu; recomp_jump(c, 0x607c072u); return;
}

void fn_0607c072(X86 *RECOMP_CTX c) {
    {   /* 0607c072 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c072u; recomp_jump(c, 0x607c073u); return;
}

void fn_0607c073(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1cu);  /* 0607c073 LEA ECX,dword ptr [ESI + 0x1c] */
    c->eip = 0x607c073u; recomp_jump(c, 0x607c076u); return;
}

void fn_0607c076(X86 *RECOMP_CTX c) {
    {   /* 0607c076 CALL 0x6076bf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c07bu);
        recomp_call(c, 0x6076bf0u);
    }
    c->eip = 0x607c076u; recomp_jump(c, 0x607c07bu); return;
}

void fn_0607c07b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0607c07b MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x607c07bu; recomp_jump(c, 0x607c07eu); return;
}

void fn_0607c07e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0607c07e MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x607c07eu; recomp_jump(c, 0x607c081u); return;
}

void fn_0607c081(X86 *RECOMP_CTX c) {
    {   /* 0607c081 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c081u; recomp_jump(c, 0x607c082u); return;
}

void fn_0607c082(X86 *RECOMP_CTX c) {
    {   /* 0607c082 PUSH 0x3f800000 */
        uint32_t v_ = 0x3f800000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c082u; recomp_jump(c, 0x607c087u); return;
}

void fn_0607c087(X86 *RECOMP_CTX c) {
    {   /* 0607c087 PUSH 0x60ece6c */
        uint32_t v_ = 0x60ece6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c087u; recomp_jump(c, 0x607c08cu); return;
}

void fn_0607c08c(X86 *RECOMP_CTX c) {
    {   /* 0607c08c PUSH 0x60ece84 */
        uint32_t v_ = 0x60ece84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c08cu; recomp_jump(c, 0x607c091u); return;
}

void fn_0607c091(X86 *RECOMP_CTX c) {
    {   /* 0607c091 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c091u; recomp_jump(c, 0x607c092u); return;
}

void fn_0607c092(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0607c092 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x607c092u; recomp_jump(c, 0x607c095u); return;
}

void fn_0607c095(X86 *RECOMP_CTX c) {
    {   /* 0607c095 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c095u; recomp_jump(c, 0x607c096u); return;
}

void fn_0607c096(X86 *RECOMP_CTX c) {
    {   /* 0607c096 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c096u; recomp_jump(c, 0x607c097u); return;
}

void fn_0607c097(X86 *RECOMP_CTX c) {
    {   /* 0607c097 ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    c->eip = 0x607c097u; recomp_jump(c, 0x607c09au); return;
}

void fn_0607c09a(X86 *RECOMP_CTX c) {
    {   /* 0607c09a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c09au; recomp_jump(c, 0x607c09bu); return;
}

void fn_0607c09b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0607c09b MOV ECX,EDI */
    c->eip = 0x607c09bu; recomp_jump(c, 0x607c09du); return;
}

void fn_0607c09d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0607c09d MOV dword ptr [EBP + -0x10],EBX */
    c->eip = 0x607c09du; recomp_jump(c, 0x607c0a0u); return;
}

void fn_0607c0a0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[3]));  /* 0607c0a0 MOV dword ptr [EBP + -0xc],EBX */
    c->eip = 0x607c0a0u; recomp_jump(c, 0x607c0a3u); return;
}

void fn_0607c0a3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0607c0a3 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x607c0a3u; recomp_jump(c, 0x607c0a6u); return;
}

void fn_0607c0a6(X86 *RECOMP_CTX c) {
    {   /* 0607c0a6 CALL 0x607ba80 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c0abu);
        recomp_call(c, 0x607ba80u);
    }
    c->eip = 0x607c0a6u; recomp_jump(c, 0x607c0abu); return;
}

void fn_0607c0ab(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0607c0ab LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x607c0abu; recomp_jump(c, 0x607c0aeu); return;
}

void fn_0607c0ae(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0607c0ae MOV ESI,EAX */
    c->eip = 0x607c0aeu; recomp_jump(c, 0x607c0b0u); return;
}

void fn_0607c0b0(X86 *RECOMP_CTX c) {
    {   /* 0607c0b0 CALL 0x6072ab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c0b5u);
        recomp_call(c, 0x6072ab0u);
    }
    c->eip = 0x607c0b0u; recomp_jump(c, 0x607c0b5u); return;
}

void fn_0607c0b5(X86 *RECOMP_CTX c) {
    {   /* 0607c0b5 CMP ESI,EBX */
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
    c->eip = 0x607c0b5u; recomp_jump(c, 0x607c0b7u); return;
}

void fn_0607c0b7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607c0b7u; recomp_jump(c, 0x607c0bcu); return; }  /* 0607c0b7 JE 0x607c0bc */
    c->eip = 0x607c0b7u; recomp_jump(c, 0x607c0b9u); return;
}

void fn_0607c0b9(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[6] + 0x8u);  /* 0607c0b9 LEA EBX,dword ptr [ESI + 0x8] */
    c->eip = 0x607c0b9u; recomp_jump(c, 0x607c0bcu); return;
}

void fn_0607c0bc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0607c0bc MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x607c0bcu; recomp_jump(c, 0x607c0bfu); return;
}

void fn_0607c0bf(X86 *RECOMP_CTX c) {
    {   /* 0607c0bf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c0bfu; recomp_jump(c, 0x607c0c0u); return;
}

void fn_0607c0c0(X86 *RECOMP_CTX c) {
    {   /* 0607c0c0 CALL 0x608aca0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c0c5u);
        recomp_call(c, 0x608aca0u);
    }
    c->eip = 0x607c0c0u; recomp_jump(c, 0x607c0c5u); return;
}

void fn_0607c0c5(X86 *RECOMP_CTX c) {
    {   /* 0607c0c5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x607c0c5u; recomp_jump(c, 0x607c0c6u); return;
}

void fn_0607c0c6(X86 *RECOMP_CTX c) {
    {   /* 0607c0c6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x607c0c6u; recomp_jump(c, 0x607c0c7u); return;
}

void fn_0607c0c7(X86 *RECOMP_CTX c) {
    {   /* 0607c0c7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x607c0c7u; recomp_jump(c, 0x607c0c8u); return;
}

void fn_0607c0c8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0607c0c8 MOV ESP,EBP */
    c->eip = 0x607c0c8u; recomp_jump(c, 0x607c0cau); return;
}

void fn_0607c0ca(X86 *RECOMP_CTX c) {
    {   /* 0607c0ca POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x607c0cau; recomp_jump(c, 0x607c0cbu); return;
}

void fn_0607c0cb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0607c0cb RET 0xc */
}

void fn_0607c0d0(X86 *RECOMP_CTX c) {
    {   /* 0607c0d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c0d0u; recomp_jump(c, 0x607c0d1u); return;
}

void fn_0607c0d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0607c0d1 MOV EBP,ESP */
    c->eip = 0x607c0d1u; recomp_jump(c, 0x607c0d3u); return;
}

void fn_0607c0d3(X86 *RECOMP_CTX c) {
    {   /* 0607c0d3 SUB ESP,0x34 */
        uint32_t a_ = c->r[4], b_ = 0x34u;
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
    c->eip = 0x607c0d3u; recomp_jump(c, 0x607c0d6u); return;
}

void fn_0607c0d6(X86 *RECOMP_CTX c) {
    {   /* 0607c0d6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c0d6u; recomp_jump(c, 0x607c0d7u); return;
}

void fn_0607c0d7(X86 *RECOMP_CTX c) {
    {   /* 0607c0d7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c0d7u; recomp_jump(c, 0x607c0d8u); return;
}

void fn_0607c0d8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0607c0d8 MOV EDI,ECX */
    c->eip = 0x607c0d8u; recomp_jump(c, 0x607c0dau); return;
}

void fn_0607c0da(X86 *RECOMP_CTX c) {
    {   /* 0607c0da XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c0dau; recomp_jump(c, 0x607c0dcu); return;
}

void fn_0607c0dc(X86 *RECOMP_CTX c) {
    {   /* 0607c0dc CMP EDI,EBX */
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
    c->eip = 0x607c0dcu; recomp_jump(c, 0x607c0deu); return;
}

void fn_0607c0de(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x607c0deu; recomp_jump(c, 0x607c0e8u); return; }  /* 0607c0de JNE 0x607c0e8 */
    c->eip = 0x607c0deu; recomp_jump(c, 0x607c0e0u); return;
}

void fn_0607c0e0(X86 *RECOMP_CTX c) {
    {   /* 0607c0e0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x607c0e0u; recomp_jump(c, 0x607c0e1u); return;
}

void fn_0607c0e1(X86 *RECOMP_CTX c) {
    {   /* 0607c0e1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c0e1u; recomp_jump(c, 0x607c0e3u); return;
}

void fn_0607c0e3(X86 *RECOMP_CTX c) {
    {   /* 0607c0e3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x607c0e3u; recomp_jump(c, 0x607c0e4u); return;
}

void fn_0607c0e4(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0607c0e4 MOV ESP,EBP */
    c->eip = 0x607c0e4u; recomp_jump(c, 0x607c0e6u); return;
}

void fn_0607c0e6(X86 *RECOMP_CTX c) {
    {   /* 0607c0e6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x607c0e6u; recomp_jump(c, 0x607c0e7u); return;
}

void fn_0607c0e7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0607c0e7 RET */
}

void fn_0607c0e8(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0607c0e8 FLD double ptr [0x60d79c8] */
    c->eip = 0x607c0e8u; recomp_jump(c, 0x607c0eeu); return;
}

void fn_0607c0ee(X86 *RECOMP_CTX c) {
    {   /* 0607c0ee PUSH 0x60e03b4 */
        uint32_t v_ = 0x60e03b4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c0eeu; recomp_jump(c, 0x607c0f3u); return;
}

void fn_0607c0f3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0607c0f3 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x607c0f3u; recomp_jump(c, 0x607c0f6u); return;
}

void fn_0607c0f6(X86 *RECOMP_CTX c) {
    {   /* 0607c0f6 FSTP double ptr [EBP + -0x1c] */
        wrf64((c->r[5] + 0xffffffe4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x607c0f6u; recomp_jump(c, 0x607c0f9u); return;
}

void fn_0607c0f9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 0607c0f9 MOV dword ptr [EBP + -0x34],EBX */
    c->eip = 0x607c0f9u; recomp_jump(c, 0x607c0fcu); return;
}

void fn_0607c0fc(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd4u), (uint8_t)(0x1u));  /* 0607c0fc MOV byte ptr [EBP + -0x2c],0x1 */
    c->eip = 0x607c0fcu; recomp_jump(c, 0x607c100u); return;
}

void fn_0607c100(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd5u), (uint8_t)((uint8_t)c->r[3]));  /* 0607c100 MOV byte ptr [EBP + -0x2b],BL */
    c->eip = 0x607c100u; recomp_jump(c, 0x607c103u); return;
}

void fn_0607c103(X86 *RECOMP_CTX c) {
    {   /* 0607c103 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c108u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x607c103u; recomp_jump(c, 0x607c108u); return;
}

void fn_0607c108(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 0607c108 MOV EAX,dword ptr [EDI + 0x8] */
    c->eip = 0x607c108u; recomp_jump(c, 0x607c10bu); return;
}

void fn_0607c10b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0607c10b LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x607c10bu; recomp_jump(c, 0x607c10eu); return;
}

void fn_0607c10e(X86 *RECOMP_CTX c) {
    {   /* 0607c10e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c10eu; recomp_jump(c, 0x607c10fu); return;
}

void fn_0607c10f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x8u);  /* 0607c10f LEA ECX,dword ptr [EDI + 0x8] */
    c->eip = 0x607c10fu; recomp_jump(c, 0x607c112u); return;
}

void fn_0607c112(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffecu);  /* 0607c112 LEA EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x607c112u; recomp_jump(c, 0x607c115u); return;
}

void fn_0607c115(X86 *RECOMP_CTX c) {
    {   /* 0607c115 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c115u; recomp_jump(c, 0x607c116u); return;
}

void fn_0607c116(X86 *RECOMP_CTX c) {
    {   /* 0607c116 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x607c119u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x607c116u; recomp_jump(c, 0x607c119u); return;
}

void fn_0607c119(X86 *RECOMP_CTX c) {
    {   /* 0607c119 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c119u; recomp_jump(c, 0x607c11bu); return;
}

void fn_0607c11b(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((c->eflags_zf) ? 1u : 0u));  /* 0607c11b SETE byte ptr [EBP + -0x1] */
    c->eip = 0x607c11bu; recomp_jump(c, 0x607c11fu); return;
}

void fn_0607c11f(X86 *RECOMP_CTX c) {
    {   /* 0607c11f CMP byte ptr [EBP + -0x14],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    c->eip = 0x607c11fu; recomp_jump(c, 0x607c123u); return;
}

void fn_0607c123(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x607c123u; recomp_jump(c, 0x607c131u); return; }  /* 0607c123 JNE 0x607c131 */
    c->eip = 0x607c123u; recomp_jump(c, 0x607c125u); return;
}

void fn_0607c125(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 0607c125 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x607c125u; recomp_jump(c, 0x607c128u); return;
}

void fn_0607c128(X86 *RECOMP_CTX c) {
    {   /* 0607c128 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c128u; recomp_jump(c, 0x607c129u); return;
}

void fn_0607c129(X86 *RECOMP_CTX c) {
    {   /* 0607c129 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c12eu);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x607c129u; recomp_jump(c, 0x607c12eu); return;
}

void fn_0607c12e(X86 *RECOMP_CTX c) {
    {   /* 0607c12e ADD ESP,0x4 */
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
    c->eip = 0x607c12eu; recomp_jump(c, 0x607c131u); return;
}

void fn_0607c131(X86 *RECOMP_CTX c) {
    {   /* 0607c131 CMP byte ptr [EBP + -0x1],BL */
        uint32_t ad_ = (c->r[5] + 0xffffffffu);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c131u; recomp_jump(c, 0x607c134u); return;
}

void fn_0607c134(X86 *RECOMP_CTX c) {
    {   /* 0607c134 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c134u; recomp_jump(c, 0x607c135u); return;
}

void fn_0607c135(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607c135u; recomp_jump(c, 0x607c18au); return; }  /* 0607c135 JE 0x607c18a */
    c->eip = 0x607c135u; recomp_jump(c, 0x607c137u); return;
}

void fn_0607c137(X86 *RECOMP_CTX c) {
    {   /* 0607c137 PUSH 0x60 */
        uint32_t v_ = 0x60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c137u; recomp_jump(c, 0x607c139u); return;
}

void fn_0607c139(X86 *RECOMP_CTX c) {
    {   /* 0607c139 CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c13eu);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x607c139u; recomp_jump(c, 0x607c13eu); return;
}

void fn_0607c13e(X86 *RECOMP_CTX c) {
    {   /* 0607c13e ADD ESP,0x4 */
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
    c->eip = 0x607c13eu; recomp_jump(c, 0x607c141u); return;
}

void fn_0607c141(X86 *RECOMP_CTX c) {
    {   /* 0607c141 CMP EAX,EBX */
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
    c->eip = 0x607c141u; recomp_jump(c, 0x607c143u); return;
}

void fn_0607c143(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607c143u; recomp_jump(c, 0x607c153u); return; }  /* 0607c143 JE 0x607c153 */
    c->eip = 0x607c143u; recomp_jump(c, 0x607c145u); return;
}

void fn_0607c145(X86 *RECOMP_CTX c) {
    {   /* 0607c145 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c145u; recomp_jump(c, 0x607c147u); return;
}

void fn_0607c147(X86 *RECOMP_CTX c) {
    {   /* 0607c147 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c147u; recomp_jump(c, 0x607c148u); return;
}

void fn_0607c148(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0607c148 MOV ECX,EAX */
    c->eip = 0x607c148u; recomp_jump(c, 0x607c14au); return;
}

void fn_0607c14a(X86 *RECOMP_CTX c) {
    {   /* 0607c14a CALL 0x60991e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c14fu);
        recomp_call(c, 0x60991e0u);
    }
    c->eip = 0x607c14au; recomp_jump(c, 0x607c14fu); return;
}

void fn_0607c14f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0607c14f MOV ESI,EAX */
    c->eip = 0x607c14fu; recomp_jump(c, 0x607c151u); return;
}

void fn_0607c151(X86 *RECOMP_CTX c) {
    c->eip = 0x607c151u; recomp_jump(c, 0x607c155u); return;  /* 0607c151 JMP 0x607c155 */
}

void fn_0607c153(X86 *RECOMP_CTX c) {
    {   /* 0607c153 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c153u; recomp_jump(c, 0x607c155u); return;
}

void fn_0607c155(X86 *RECOMP_CTX c) {
    {   /* 0607c155 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c155u; recomp_jump(c, 0x607c156u); return;
}

void fn_0607c156(X86 *RECOMP_CTX c) {
    {   /* 0607c156 PUSH 0x3f800000 */
        uint32_t v_ = 0x3f800000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c156u; recomp_jump(c, 0x607c15bu); return;
}

void fn_0607c15b(X86 *RECOMP_CTX c) {
    {   /* 0607c15b PUSH 0x60ece6c */
        uint32_t v_ = 0x60ece6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c15bu; recomp_jump(c, 0x607c160u); return;
}

void fn_0607c160(X86 *RECOMP_CTX c) {
    {   /* 0607c160 PUSH 0x60ece84 */
        uint32_t v_ = 0x60ece84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c160u; recomp_jump(c, 0x607c165u); return;
}

void fn_0607c165(X86 *RECOMP_CTX c) {
    {   /* 0607c165 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c165u; recomp_jump(c, 0x607c166u); return;
}

void fn_0607c166(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0607c166 LEA ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x607c166u; recomp_jump(c, 0x607c169u); return;
}

void fn_0607c169(X86 *RECOMP_CTX c) {
    {   /* 0607c169 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c169u; recomp_jump(c, 0x607c16au); return;
}

void fn_0607c16a(X86 *RECOMP_CTX c) {
    {   /* 0607c16a PUSH 0x60e03b4 */
        uint32_t v_ = 0x60e03b4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c16au; recomp_jump(c, 0x607c16fu); return;
}

void fn_0607c16f(X86 *RECOMP_CTX c) {
    {   /* 0607c16f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c16fu; recomp_jump(c, 0x607c170u); return;
}

void fn_0607c170(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0607c170 MOV ECX,EDI */
    c->eip = 0x607c170u; recomp_jump(c, 0x607c172u); return;
}

void fn_0607c172(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[3]));  /* 0607c172 MOV dword ptr [EBP + -0xc],EBX */
    c->eip = 0x607c172u; recomp_jump(c, 0x607c175u); return;
}

void fn_0607c175(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 0607c175 MOV dword ptr [EBP + -0x8],EBX */
    c->eip = 0x607c175u; recomp_jump(c, 0x607c178u); return;
}

void fn_0607c178(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0607c178 MOV dword ptr [EBP + -0x10],EBX */
    c->eip = 0x607c178u; recomp_jump(c, 0x607c17bu); return;
}

void fn_0607c17b(X86 *RECOMP_CTX c) {
    {   /* 0607c17b CALL 0x607ba80 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c180u);
        recomp_call(c, 0x607ba80u);
    }
    c->eip = 0x607c17bu; recomp_jump(c, 0x607c180u); return;
}

void fn_0607c180(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0607c180 LEA ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x607c180u; recomp_jump(c, 0x607c183u); return;
}

void fn_0607c183(X86 *RECOMP_CTX c) {
    {   /* 0607c183 CALL 0x6072ab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c188u);
        recomp_call(c, 0x6072ab0u);
    }
    c->eip = 0x607c183u; recomp_jump(c, 0x607c188u); return;
}

void fn_0607c188(X86 *RECOMP_CTX c) {
    c->eip = 0x607c188u; recomp_jump(c, 0x607c19fu); return;  /* 0607c188 JMP 0x607c19f */
}

void fn_0607c18a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0607c18a LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x607c18au; recomp_jump(c, 0x607c18du); return;
}

void fn_0607c18d(X86 *RECOMP_CTX c) {
    {   /* 0607c18d CALL 0x608a2c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c192u);
        recomp_call(c, 0x608a2c0u);
    }
    c->eip = 0x607c18du; recomp_jump(c, 0x607c192u); return;
}

void fn_0607c192(X86 *RECOMP_CTX c) {
    {   /* 0607c192 CMP EAX,EBX */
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
    c->eip = 0x607c192u; recomp_jump(c, 0x607c194u); return;
}

void fn_0607c194(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607c194u; recomp_jump(c, 0x607c199u); return; }  /* 0607c194 JE 0x607c199 */
    c->eip = 0x607c194u; recomp_jump(c, 0x607c196u); return;
}

void fn_0607c196(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[0] + 0xfffffff8u);  /* 0607c196 LEA EBX,dword ptr [EAX + -0x8] */
    c->eip = 0x607c196u; recomp_jump(c, 0x607c199u); return;
}

void fn_0607c199(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[3] + 0xc8u));  /* 0607c199 MOV ESI,dword ptr [EBX + 0xc8] */
    c->eip = 0x607c199u; recomp_jump(c, 0x607c19fu); return;
}

void fn_0607c19f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0607c19f LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x607c19fu; recomp_jump(c, 0x607c1a2u); return;
}

void fn_0607c1a2(X86 *RECOMP_CTX c) {
    {   /* 0607c1a2 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c1a7u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x607c1a2u; recomp_jump(c, 0x607c1a7u); return;
}

void fn_0607c1a7(X86 *RECOMP_CTX c) {
    {   /* 0607c1a7 CMP byte ptr [EBP + -0x2c],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    c->eip = 0x607c1a7u; recomp_jump(c, 0x607c1abu); return;
}

void fn_0607c1ab(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x607c1abu; recomp_jump(c, 0x607c1b9u); return; }  /* 0607c1ab JNE 0x607c1b9 */
    c->eip = 0x607c1abu; recomp_jump(c, 0x607c1adu); return;
}

void fn_0607c1ad(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 0607c1ad MOV EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x607c1adu; recomp_jump(c, 0x607c1b0u); return;
}

void fn_0607c1b0(X86 *RECOMP_CTX c) {
    {   /* 0607c1b0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c1b0u; recomp_jump(c, 0x607c1b1u); return;
}

void fn_0607c1b1(X86 *RECOMP_CTX c) {
    {   /* 0607c1b1 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c1b6u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x607c1b1u; recomp_jump(c, 0x607c1b6u); return;
}

void fn_0607c1b6(X86 *RECOMP_CTX c) {
    {   /* 0607c1b6 ADD ESP,0x4 */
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
    c->eip = 0x607c1b6u; recomp_jump(c, 0x607c1b9u); return;
}

void fn_0607c1b9(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0607c1b9 MOV EAX,ESI */
    c->eip = 0x607c1b9u; recomp_jump(c, 0x607c1bbu); return;
}

void fn_0607c1bb(X86 *RECOMP_CTX c) {
    {   /* 0607c1bb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x607c1bbu; recomp_jump(c, 0x607c1bcu); return;
}

void fn_0607c1bc(X86 *RECOMP_CTX c) {
    {   /* 0607c1bc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x607c1bcu; recomp_jump(c, 0x607c1bdu); return;
}

void fn_0607c1bd(X86 *RECOMP_CTX c) {
    {   /* 0607c1bd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x607c1bdu; recomp_jump(c, 0x607c1beu); return;
}

void fn_0607c1be(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0607c1be MOV ESP,EBP */
    c->eip = 0x607c1beu; recomp_jump(c, 0x607c1c0u); return;
}

void fn_0607c1c0(X86 *RECOMP_CTX c) {
    {   /* 0607c1c0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x607c1c0u; recomp_jump(c, 0x607c1c1u); return;
}

void fn_0607c1c1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0607c1c1 RET */
}

void fn_0607c1d0(X86 *RECOMP_CTX c) {
    {   /* 0607c1d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c1d0u; recomp_jump(c, 0x607c1d1u); return;
}

void fn_0607c1d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0607c1d1 MOV EBP,ESP */
    c->eip = 0x607c1d1u; recomp_jump(c, 0x607c1d3u); return;
}

void fn_0607c1d3(X86 *RECOMP_CTX c) {
    {   /* 0607c1d3 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    c->eip = 0x607c1d3u; recomp_jump(c, 0x607c1d6u); return;
}

void fn_0607c1d6(X86 *RECOMP_CTX c) {
    {   /* 0607c1d6 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c1d6u; recomp_jump(c, 0x607c1d8u); return;
}

void fn_0607c1d8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607c1d8u; recomp_jump(c, 0x607c1dfu); return; }  /* 0607c1d8 JE 0x607c1df */
    c->eip = 0x607c1d8u; recomp_jump(c, 0x607c1dau); return;
}

void fn_0607c1da(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[2] + 0xfffffff8u);  /* 0607c1da LEA ECX,dword ptr [EDX + -0x8] */
    c->eip = 0x607c1dau; recomp_jump(c, 0x607c1ddu); return;
}

void fn_0607c1dd(X86 *RECOMP_CTX c) {
    c->eip = 0x607c1ddu; recomp_jump(c, 0x607c1e1u); return;  /* 0607c1dd JMP 0x607c1e1 */
}

void fn_0607c1df(X86 *RECOMP_CTX c) {
    {   /* 0607c1df XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c1dfu; recomp_jump(c, 0x607c1e1u); return;
}

void fn_0607c1e1(X86 *RECOMP_CTX c) {
    {   /* 0607c1e1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c1e1u; recomp_jump(c, 0x607c1e2u); return;
}

void fn_0607c1e2(X86 *RECOMP_CTX c) {
    {   /* 0607c1e2 CALL 0x607c0d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c1e7u);
        recomp_call(c, 0x607c0d0u);
    }
    c->eip = 0x607c1e2u; recomp_jump(c, 0x607c1e7u); return;
}

void fn_0607c1e7(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0607c1e7 MOV EDI,EAX */
    c->eip = 0x607c1e7u; recomp_jump(c, 0x607c1e9u); return;
}

void fn_0607c1e9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0607c1e9 MOV ECX,EDI */
    c->eip = 0x607c1e9u; recomp_jump(c, 0x607c1ebu); return;
}

void fn_0607c1eb(X86 *RECOMP_CTX c) {
    {   /* 0607c1eb CALL 0x6097120 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c1f0u);
        recomp_call(c, 0x6097120u);
    }
    c->eip = 0x607c1ebu; recomp_jump(c, 0x607c1f0u); return;
}

void fn_0607c1f0(X86 *RECOMP_CTX c) {
    {   /* 0607c1f0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c1f0u; recomp_jump(c, 0x607c1f2u); return;
}

void fn_0607c1f2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607c1f2u; recomp_jump(c, 0x607c285u); return; }  /* 0607c1f2 JE 0x607c285 */
    c->eip = 0x607c1f2u; recomp_jump(c, 0x607c1f8u); return;
}

void fn_0607c1f8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x18u));  /* 0607c1f8 MOV ECX,dword ptr [EAX + 0x18] */
    c->eip = 0x607c1f8u; recomp_jump(c, 0x607c1fbu); return;
}

void fn_0607c1fb(X86 *RECOMP_CTX c) {
    {   /* 0607c1fb TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c1fbu; recomp_jump(c, 0x607c1fdu); return;
}

void fn_0607c1fd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607c1fdu; recomp_jump(c, 0x607c285u); return; }  /* 0607c1fd JE 0x607c285 */
    c->eip = 0x607c1fdu; recomp_jump(c, 0x607c203u); return;
}

void fn_0607c203(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x14u));  /* 0607c203 MOV EDX,dword ptr [EAX + 0x14] */
    c->eip = 0x607c203u; recomp_jump(c, 0x607c206u); return;
}

void fn_0607c206(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0xcu)));  /* 0607c206 FLD float ptr [EAX + 0xc] */
    c->eip = 0x607c206u; recomp_jump(c, 0x607c209u); return;
}

void fn_0607c209(X86 *RECOMP_CTX c) {
    {   /* 0607c209 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c209u; recomp_jump(c, 0x607c20au); return;
}

void fn_0607c20a(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[0] + 0x14u);  /* 0607c20a LEA ESI,dword ptr [EAX + 0x14] */
    c->eip = 0x607c20au; recomp_jump(c, 0x607c20du); return;
}

void fn_0607c20d(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x4u);  /* 0607c20d SHL ECX,0x4 */
    c->eip = 0x607c20du; recomp_jump(c, 0x607c210u); return;
}

void fn_0607c210(X86 *RECOMP_CTX c) {
    {   /* 0607c210 FSUB float ptr [ECX + EDX*0x1 + -0x8] */
        double v_ = (double)rdf32((c->r[1] + c->r[2] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x607c210u; recomp_jump(c, 0x607c214u); return;
}

void fn_0607c214(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] + c->r[2] + 0xfffffff0u);  /* 0607c214 LEA ECX,dword ptr [ECX + EDX*0x1 + -0x10] */
    c->eip = 0x607c214u; recomp_jump(c, 0x607c218u); return;
}

void fn_0607c218(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x10u)));  /* 0607c218 FLD float ptr [EAX + 0x10] */
    c->eip = 0x607c218u; recomp_jump(c, 0x607c21bu); return;
}

void fn_0607c21b(X86 *RECOMP_CTX c) {
    {   /* 0607c21b FSUB float ptr [ECX + 0xc] */
        double v_ = (double)rdf32((c->r[1] + 0xcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x607c21bu; recomp_jump(c, 0x607c21eu); return;
}

void fn_0607c21e(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(0x60df298u));  /* 0607c21e FLD float ptr [0x60df298] */
    c->eip = 0x607c21eu; recomp_jump(c, 0x607c224u); return;
}

void fn_0607c224(X86 *RECOMP_CTX c) {
    fpush_st(c, 2);  /* 0607c224 FLD ST2 */
    c->eip = 0x607c224u; recomp_jump(c, 0x607c226u); return;
}

void fn_0607c226(X86 *RECOMP_CTX c) {
    {   /* 0607c226 FUCOMPP */
        fucom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    c->eip = 0x607c226u; recomp_jump(c, 0x607c228u); return;
}

void fn_0607c228(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0607c228 FNSTSW AX */
    c->eip = 0x607c228u; recomp_jump(c, 0x607c22au); return;
}

void fn_0607c22a(X86 *RECOMP_CTX c) {
    {   /* 0607c22a TEST AH,0x44 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x44u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c22au; recomp_jump(c, 0x607c22du); return;
}

void fn_0607c22d(X86 *RECOMP_CTX c) {
    if (c->eflags_pf) { c->eip = 0x607c22du; recomp_jump(c, 0x607c240u); return; }  /* 0607c22d JP 0x607c240 */
    c->eip = 0x607c22du; recomp_jump(c, 0x607c22fu); return;
}

void fn_0607c22f(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(0x60df298u));  /* 0607c22f FLD float ptr [0x60df298] */
    c->eip = 0x607c22fu; recomp_jump(c, 0x607c235u); return;
}

void fn_0607c235(X86 *RECOMP_CTX c) {
    fpush_st(c, 1);  /* 0607c235 FLD ST1 */
    c->eip = 0x607c235u; recomp_jump(c, 0x607c237u); return;
}

void fn_0607c237(X86 *RECOMP_CTX c) {
    {   /* 0607c237 FUCOMPP */
        fucom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    c->eip = 0x607c237u; recomp_jump(c, 0x607c239u); return;
}

void fn_0607c239(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0607c239 FNSTSW AX */
    c->eip = 0x607c239u; recomp_jump(c, 0x607c23bu); return;
}

void fn_0607c23b(X86 *RECOMP_CTX c) {
    {   /* 0607c23b TEST AH,0x44 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x44u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c23bu; recomp_jump(c, 0x607c23eu); return;
}

void fn_0607c23e(X86 *RECOMP_CTX c) {
    if (!c->eflags_pf) { c->eip = 0x607c23eu; recomp_jump(c, 0x607c280u); return; }  /* 0607c23e JNP 0x607c280 */
    c->eip = 0x607c23eu; recomp_jump(c, 0x607c240u); return;
}

void fn_0607c240(X86 *RECOMP_CTX c) {
    fpush_st(c, 0);  /* 0607c240 FLD ST0 */
    c->eip = 0x607c240u; recomp_jump(c, 0x607c242u); return;
}

void fn_0607c242(X86 *RECOMP_CTX c) {
    {   /* 0607c242 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    c->eip = 0x607c242u; recomp_jump(c, 0x607c245u); return;
}

void fn_0607c245(X86 *RECOMP_CTX c) {
    {   /* 0607c245 FADD float ptr [ECX + 0xc] */
        double v_ = (double)rdf32((c->r[1] + 0xcu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x607c245u; recomp_jump(c, 0x607c248u); return;
}

void fn_0607c248(X86 *RECOMP_CTX c) {
    {   /* 0607c248 FSTP float ptr [ESP + 0xc] */
        wrf32((c->r[4] + 0xcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x607c248u; recomp_jump(c, 0x607c24cu); return;
}

void fn_0607c24c(X86 *RECOMP_CTX c) {
    fpush_st(c, 1);  /* 0607c24c FLD ST1 */
    c->eip = 0x607c24cu; recomp_jump(c, 0x607c24eu); return;
}

void fn_0607c24e(X86 *RECOMP_CTX c) {
    {   /* 0607c24e FADD float ptr [ECX + 0x8] */
        double v_ = (double)rdf32((c->r[1] + 0x8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x607c24eu; recomp_jump(c, 0x607c251u); return;
}

void fn_0607c251(X86 *RECOMP_CTX c) {
    {   /* 0607c251 FSTP float ptr [ESP + 0x8] */
        wrf32((c->r[4] + 0x8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x607c251u; recomp_jump(c, 0x607c255u); return;
}

void fn_0607c255(X86 *RECOMP_CTX c) {
    {   /* 0607c255 FMUL float ptr [0x60df338] */
        double v_ = (double)rdf32(0x60df338u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x607c255u; recomp_jump(c, 0x607c25bu); return;
}

void fn_0607c25b(X86 *RECOMP_CTX c) {
    {   /* 0607c25b FADD float ptr [ECX + 0xc] */
        double v_ = (double)rdf32((c->r[1] + 0xcu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x607c25bu; recomp_jump(c, 0x607c25eu); return;
}

void fn_0607c25e(X86 *RECOMP_CTX c) {
    {   /* 0607c25e FSTP float ptr [ESP + 0x4] */
        wrf32((c->r[4] + 0x4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x607c25eu; recomp_jump(c, 0x607c262u); return;
}

void fn_0607c262(X86 *RECOMP_CTX c) {
    {   /* 0607c262 FMUL float ptr [0x60df338] */
        double v_ = (double)rdf32(0x60df338u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x607c262u; recomp_jump(c, 0x607c268u); return;
}

void fn_0607c268(X86 *RECOMP_CTX c) {
    {   /* 0607c268 FADD float ptr [ECX + 0x8] */
        double v_ = (double)rdf32((c->r[1] + 0x8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x607c268u; recomp_jump(c, 0x607c26bu); return;
}

void fn_0607c26b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0607c26b LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x607c26bu; recomp_jump(c, 0x607c26eu); return;
}

void fn_0607c26e(X86 *RECOMP_CTX c) {
    {   /* 0607c26e FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x607c26eu; recomp_jump(c, 0x607c271u); return;
}

void fn_0607c271(X86 *RECOMP_CTX c) {
    {   /* 0607c271 CALL 0x60963d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c276u);
        recomp_call(c, 0x60963d0u);
    }
    c->eip = 0x607c271u; recomp_jump(c, 0x607c276u); return;
}

void fn_0607c276(X86 *RECOMP_CTX c) {
    {   /* 0607c276 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c276u; recomp_jump(c, 0x607c277u); return;
}

void fn_0607c277(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0607c277 MOV ECX,ESI */
    c->eip = 0x607c277u; recomp_jump(c, 0x607c279u); return;
}

void fn_0607c279(X86 *RECOMP_CTX c) {
    {   /* 0607c279 CALL 0x6074380 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c27eu);
        recomp_call(c, 0x6074380u);
    }
    c->eip = 0x607c279u; recomp_jump(c, 0x607c27eu); return;
}

void fn_0607c27e(X86 *RECOMP_CTX c) {
    c->eip = 0x607c27eu; recomp_jump(c, 0x607c284u); return;  /* 0607c27e JMP 0x607c284 */
}

void fn_0607c280(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 0607c280 FSTP ST0 */
    c->eip = 0x607c280u; recomp_jump(c, 0x607c282u); return;
}

void fn_0607c282(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 0607c282 FSTP ST0 */
    c->eip = 0x607c282u; recomp_jump(c, 0x607c284u); return;
}

void fn_0607c284(X86 *RECOMP_CTX c) {
    {   /* 0607c284 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x607c284u; recomp_jump(c, 0x607c285u); return;
}

void fn_0607c285(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0607c285 LEA EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x607c285u; recomp_jump(c, 0x607c288u); return;
}

void fn_0607c288(X86 *RECOMP_CTX c) {
    {   /* 0607c288 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c288u; recomp_jump(c, 0x607c289u); return;
}

void fn_0607c289(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0607c289 MOV ECX,EDI */
    c->eip = 0x607c289u; recomp_jump(c, 0x607c28bu); return;
}

void fn_0607c28b(X86 *RECOMP_CTX c) {
    {   /* 0607c28b CALL 0x6097020 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c290u);
        recomp_call(c, 0x6097020u);
    }
    c->eip = 0x607c28bu; recomp_jump(c, 0x607c290u); return;
}

void fn_0607c290(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0607c290 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x607c290u; recomp_jump(c, 0x607c293u); return;
}

void fn_0607c293(X86 *RECOMP_CTX c) {
    {   /* 0607c293 ADD EDI,0x38 */
        uint32_t a_ = c->r[7], b_ = 0x38u;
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
    c->eip = 0x607c293u; recomp_jump(c, 0x607c296u); return;
}

void fn_0607c296(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 0607c296 MOV dword ptr [EDI],ECX */
    c->eip = 0x607c296u; recomp_jump(c, 0x607c298u); return;
}

void fn_0607c298(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 0607c298 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x607c298u; recomp_jump(c, 0x607c29bu); return;
}

void fn_0607c29b(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[2]));  /* 0607c29b MOV dword ptr [EDI + 0x4],EDX */
    c->eip = 0x607c29bu; recomp_jump(c, 0x607c29eu); return;
}

void fn_0607c29e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 0607c29e MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x607c29eu; recomp_jump(c, 0x607c2a1u); return;
}

void fn_0607c2a1(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 0607c2a1 MOV dword ptr [EDI + 0x8],EAX */
    c->eip = 0x607c2a1u; recomp_jump(c, 0x607c2a4u); return;
}

void fn_0607c2a4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0607c2a4 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x607c2a4u; recomp_jump(c, 0x607c2a7u); return;
}

void fn_0607c2a7(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[1]));  /* 0607c2a7 MOV dword ptr [EDI + 0xc],ECX */
    c->eip = 0x607c2a7u; recomp_jump(c, 0x607c2aau); return;
}

void fn_0607c2aa(X86 *RECOMP_CTX c) {
    {   /* 0607c2aa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x607c2aau; recomp_jump(c, 0x607c2abu); return;
}

void fn_0607c2ab(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0607c2ab MOV ESP,EBP */
    c->eip = 0x607c2abu; recomp_jump(c, 0x607c2adu); return;
}

void fn_0607c2ad(X86 *RECOMP_CTX c) {
    {   /* 0607c2ad POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x607c2adu; recomp_jump(c, 0x607c2aeu); return;
}

void fn_0607c2ae(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0607c2ae RET 0xc */
}

void fn_0607c2c0(X86 *RECOMP_CTX c) {
    {   /* 0607c2c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c2c0u; recomp_jump(c, 0x607c2c1u); return;
}

void fn_0607c2c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0607c2c1 MOV EBP,ESP */
    c->eip = 0x607c2c1u; recomp_jump(c, 0x607c2c3u); return;
}

void fn_0607c2c3(X86 *RECOMP_CTX c) {
    {   /* 0607c2c3 SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    c->eip = 0x607c2c3u; recomp_jump(c, 0x607c2c6u); return;
}

void fn_0607c2c6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0607c2c6 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x607c2c6u; recomp_jump(c, 0x607c2c9u); return;
}

void fn_0607c2c9(X86 *RECOMP_CTX c) {
    {   /* 0607c2c9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c2c9u; recomp_jump(c, 0x607c2cau); return;
}

void fn_0607c2ca(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 0607c2ca MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x607c2cau; recomp_jump(c, 0x607c2cdu); return;
}

void fn_0607c2cd(X86 *RECOMP_CTX c) {
    {   /* 0607c2cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c2cdu; recomp_jump(c, 0x607c2ceu); return;
}

void fn_0607c2ce(X86 *RECOMP_CTX c) {
    {   /* 0607c2ce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c2ceu; recomp_jump(c, 0x607c2cfu); return;
}

void fn_0607c2cf(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0607c2cf MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x607c2cfu; recomp_jump(c, 0x607c2d2u); return;
}

void fn_0607c2d2(X86 *RECOMP_CTX c) {
    {   /* 0607c2d2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c2d2u; recomp_jump(c, 0x607c2d3u); return;
}

void fn_0607c2d3(X86 *RECOMP_CTX c) {
    {   /* 0607c2d3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c2d3u; recomp_jump(c, 0x607c2d4u); return;
}

void fn_0607c2d4(X86 *RECOMP_CTX c) {
    {   /* 0607c2d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c2d4u; recomp_jump(c, 0x607c2d5u); return;
}

void fn_0607c2d5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 0607c2d5 MOV ESI,EDX */
    c->eip = 0x607c2d5u; recomp_jump(c, 0x607c2d7u); return;
}

void fn_0607c2d7(X86 *RECOMP_CTX c) {
    {   /* 0607c2d7 CALL 0x607c1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c2dcu);
        recomp_call(c, 0x607c1d0u);
    }
    c->eip = 0x607c2d7u; recomp_jump(c, 0x607c2dcu); return;
}

void fn_0607c2dc(X86 *RECOMP_CTX c) {
    {   /* 0607c2dc TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c2dcu; recomp_jump(c, 0x607c2deu); return;
}

void fn_0607c2de(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607c2deu; recomp_jump(c, 0x607c2e5u); return; }  /* 0607c2de JE 0x607c2e5 */
    c->eip = 0x607c2deu; recomp_jump(c, 0x607c2e0u); return;
}

void fn_0607c2e0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xfffffff8u);  /* 0607c2e0 LEA ECX,dword ptr [ESI + -0x8] */
    c->eip = 0x607c2e0u; recomp_jump(c, 0x607c2e3u); return;
}

void fn_0607c2e3(X86 *RECOMP_CTX c) {
    c->eip = 0x607c2e3u; recomp_jump(c, 0x607c2e7u); return;  /* 0607c2e3 JMP 0x607c2e7 */
}

void fn_0607c2e5(X86 *RECOMP_CTX c) {
    {   /* 0607c2e5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c2e5u; recomp_jump(c, 0x607c2e7u); return;
}

void fn_0607c2e7(X86 *RECOMP_CTX c) {
    {   /* 0607c2e7 CALL 0x607c0d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c2ecu);
        recomp_call(c, 0x607c0d0u);
    }
    c->eip = 0x607c2e7u; recomp_jump(c, 0x607c2ecu); return;
}

void fn_0607c2ec(X86 *RECOMP_CTX c) {
    {   /* 0607c2ec XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c2ecu; recomp_jump(c, 0x607c2eeu); return;
}

void fn_0607c2ee(X86 *RECOMP_CTX c) {
    {   /* 0607c2ee TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c2eeu; recomp_jump(c, 0x607c2f0u); return;
}

void fn_0607c2f0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0607c2f0 MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x607c2f0u; recomp_jump(c, 0x607c2f3u); return;
}

void fn_0607c2f3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607c2f3u; recomp_jump(c, 0x607c363u); return; }  /* 0607c2f3 JE 0x607c363 */
    c->eip = 0x607c2f3u; recomp_jump(c, 0x607c2f5u); return;
}

void fn_0607c2f5(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0607c2f5 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x607c2f5u; recomp_jump(c, 0x607c2f8u); return;
}

void fn_0607c2f8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 0607c2f8 MOV ECX,dword ptr [ESI] */
    c->eip = 0x607c2f8u; recomp_jump(c, 0x607c2fau); return;
}

void fn_0607c2fa(X86 *RECOMP_CTX c) {
    c->r[7] = shl32_f(c, c->r[7], 0x5u);  /* 0607c2fa SHL EDI,0x5 */
    c->eip = 0x607c2fau; recomp_jump(c, 0x607c2fdu); return;
}

void fn_0607c2fd(X86 *RECOMP_CTX c) {
    {   /* 0607c2fd ADD ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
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
    c->eip = 0x607c2fdu; recomp_jump(c, 0x607c2ffu); return;
}

void fn_0607c2ff(X86 *RECOMP_CTX c) {
    {   /* 0607c2ff CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c304u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x607c2ffu; recomp_jump(c, 0x607c304u); return;
}

void fn_0607c304(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xau), c->fpu_cw);  /* 0607c304 FNSTCW word ptr [EBP + 0xa] */
    c->eip = 0x607c304u; recomp_jump(c, 0x607c307u); return;
}

void fn_0607c307(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xau)));  /* 0607c307 MOVZX EAX,word ptr [EBP + 0xa] */
    c->eip = 0x607c307u; recomp_jump(c, 0x607c30bu); return;
}

void fn_0607c30b(X86 *RECOMP_CTX c) {
    {   /* 0607c30b OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c30bu; recomp_jump(c, 0x607c30eu); return;
}

void fn_0607c30e(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x13u), (uint8_t)(0xffu));  /* 0607c30e MOV byte ptr [EBP + 0x13],0xff */
    c->eip = 0x607c30eu; recomp_jump(c, 0x607c312u); return;
}

void fn_0607c312(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0607c312 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x607c312u; recomp_jump(c, 0x607c315u); return;
}

void fn_0607c315(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffffcu)));  /* 0607c315 FLDCW word ptr [EBP + -0x4] */
    c->eip = 0x607c315u; recomp_jump(c, 0x607c318u); return;
}

void fn_0607c318(X86 *RECOMP_CTX c) {
    {   /* 0607c318 FISTP dword ptr [EBP + -0x4] */
        wr32((c->r[5] + 0xfffffffcu), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x607c318u; recomp_jump(c, 0x607c31bu); return;
}

void fn_0607c31b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0607c31b MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x607c31bu; recomp_jump(c, 0x607c31eu); return;
}

void fn_0607c31e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0607c31e MOV ECX,EAX */
    c->eip = 0x607c31eu; recomp_jump(c, 0x607c320u); return;
}

void fn_0607c320(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0];  /* 0607c320 MOV EDX,EAX */
    c->eip = 0x607c320u; recomp_jump(c, 0x607c322u); return;
}

void fn_0607c322(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xau)));  /* 0607c322 FLDCW word ptr [EBP + 0xa] */
    c->eip = 0x607c322u; recomp_jump(c, 0x607c325u); return;
}

void fn_0607c325(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x10u);  /* 0607c325 SAR ECX,0x10 */
    c->eip = 0x607c325u; recomp_jump(c, 0x607c328u); return;
}

void fn_0607c328(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x8u);  /* 0607c328 SAR EDX,0x8 */
    c->eip = 0x607c328u; recomp_jump(c, 0x607c32bu); return;
}

void fn_0607c32b(X86 *RECOMP_CTX c) {
    {   /* 0607c32b CMP EBX,0x1 */
        uint32_t a_ = c->r[3], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c32bu; recomp_jump(c, 0x607c32eu); return;
}

void fn_0607c32e(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x10u), (uint8_t)((uint8_t)c->r[1]));  /* 0607c32e MOV byte ptr [EBP + 0x10],CL */
    c->eip = 0x607c32eu; recomp_jump(c, 0x607c331u); return;
}

void fn_0607c331(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x11u), (uint8_t)((uint8_t)c->r[2]));  /* 0607c331 MOV byte ptr [EBP + 0x11],DL */
    c->eip = 0x607c331u; recomp_jump(c, 0x607c334u); return;
}

void fn_0607c334(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x12u), (uint8_t)((uint8_t)c->r[0]));  /* 0607c334 MOV byte ptr [EBP + 0x12],AL */
    c->eip = 0x607c334u; recomp_jump(c, 0x607c337u); return;
}

void fn_0607c337(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x607c337u; recomp_jump(c, 0x607c352u); return; }  /* 0607c337 JLE 0x607c352 */
    c->eip = 0x607c337u; recomp_jump(c, 0x607c339u); return;
}

void fn_0607c339(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0607c339 MOV EAX,dword ptr [ESI] */
    c->eip = 0x607c339u; recomp_jump(c, 0x607c33bu); return;
}

void fn_0607c33b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + c->r[7] + 0xffffffe0u);  /* 0607c33b LEA ECX,dword ptr [EAX + EDI*0x1 + -0x20] */
    c->eip = 0x607c33bu; recomp_jump(c, 0x607c33fu); return;
}

void fn_0607c33f(X86 *RECOMP_CTX c) {
    {   /* 0607c33f CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c344u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x607c33fu; recomp_jump(c, 0x607c344u); return;
}

void fn_0607c344(X86 *RECOMP_CTX c) {
    {   /* 0607c344 FMUL double ptr [0x60e03c8] */
        double v_ = rdf64(0x60e03c8u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x607c344u; recomp_jump(c, 0x607c34au); return;
}

void fn_0607c34a(X86 *RECOMP_CTX c) {
    {   /* 0607c34a CALL 0x60d0398 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c34fu);
        recomp_call(c, 0x60d0398u);
    }
    c->eip = 0x607c34au; recomp_jump(c, 0x607c34fu); return;
}

void fn_0607c34f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x13u), (uint8_t)((uint8_t)c->r[0]));  /* 0607c34f MOV byte ptr [EBP + 0x13],AL */
    c->eip = 0x607c34fu; recomp_jump(c, 0x607c352u); return;
}

void fn_0607c352(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x10u);  /* 0607c352 LEA ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x607c352u; recomp_jump(c, 0x607c355u); return;
}

void fn_0607c355(X86 *RECOMP_CTX c) {
    {   /* 0607c355 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c355u; recomp_jump(c, 0x607c356u); return;
}

void fn_0607c356(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0607c356 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x607c356u; recomp_jump(c, 0x607c359u); return;
}

void fn_0607c359(X86 *RECOMP_CTX c) {
    {   /* 0607c359 CALL 0x6097940 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c35eu);
        recomp_call(c, 0x6097940u);
    }
    c->eip = 0x607c359u; recomp_jump(c, 0x607c35eu); return;
}

void fn_0607c35e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0607c35e MOV ESI,EAX */
    c->eip = 0x607c35eu; recomp_jump(c, 0x607c360u); return;
}

void fn_0607c360(X86 *RECOMP_CTX c) {
    {   /* 0607c360 ADD ESI,0x1 */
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
    c->eip = 0x607c360u; recomp_jump(c, 0x607c363u); return;
}

void fn_0607c363(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0607c363 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x607c363u; recomp_jump(c, 0x607c366u); return;
}

void fn_0607c366(X86 *RECOMP_CTX c) {
    {   /* 0607c366 CALL 0x6097d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c36bu);
        recomp_call(c, 0x6097d20u);
    }
    c->eip = 0x607c366u; recomp_jump(c, 0x607c36bu); return;
}

void fn_0607c36b(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 0607c36b MOV EDI,dword ptr [EBP + 0xc] */
    c->eip = 0x607c36bu; recomp_jump(c, 0x607c36eu); return;
}

void fn_0607c36e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0607c36e LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x607c36eu; recomp_jump(c, 0x607c371u); return;
}

void fn_0607c371(X86 *RECOMP_CTX c) {
    {   /* 0607c371 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c371u; recomp_jump(c, 0x607c372u); return;
}

void fn_0607c372(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0607c372 MOV ECX,EDI */
    c->eip = 0x607c372u; recomp_jump(c, 0x607c374u); return;
}

void fn_0607c374(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffff8u), (uint8_t)(0x1u));  /* 0607c374 MOV byte ptr [EBP + -0x8],0x1 */
    c->eip = 0x607c374u; recomp_jump(c, 0x607c378u); return;
}

void fn_0607c378(X86 *RECOMP_CTX c) {
    {   /* 0607c378 CALL 0x60990f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c37du);
        recomp_call(c, 0x60990f0u);
    }
    c->eip = 0x607c378u; recomp_jump(c, 0x607c37du); return;
}

void fn_0607c37d(X86 *RECOMP_CTX c) {
    {   /* 0607c37d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c37du; recomp_jump(c, 0x607c37fu); return;
}

void fn_0607c37f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0607c37f MOV dword ptr [EBP + -0x24],EAX */
    c->eip = 0x607c37fu; recomp_jump(c, 0x607c382u); return;
}

void fn_0607c382(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0607c382 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x607c382u; recomp_jump(c, 0x607c385u); return;
}

void fn_0607c385(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0607c385 LEA EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x607c385u; recomp_jump(c, 0x607c388u); return;
}

void fn_0607c388(X86 *RECOMP_CTX c) {
    {   /* 0607c388 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c388u; recomp_jump(c, 0x607c389u); return;
}

void fn_0607c389(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0607c389 MOV ECX,EDI */
    c->eip = 0x607c389u; recomp_jump(c, 0x607c38bu); return;
}

void fn_0607c38b(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffff8u), (uint8_t)(0x0u));  /* 0607c38b MOV byte ptr [EBP + -0x8],0x0 */
    c->eip = 0x607c38bu; recomp_jump(c, 0x607c38fu); return;
}

void fn_0607c38f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[6]));  /* 0607c38f MOV dword ptr [EBP + -0x28],ESI */
    c->eip = 0x607c38fu; recomp_jump(c, 0x607c392u); return;
}

void fn_0607c392(X86 *RECOMP_CTX c) {
    {   /* 0607c392 CALL 0x60990f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c397u);
        recomp_call(c, 0x60990f0u);
    }
    c->eip = 0x607c392u; recomp_jump(c, 0x607c397u); return;
}

void fn_0607c397(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0607c397 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x607c397u; recomp_jump(c, 0x607c39au); return;
}

void fn_0607c39a(X86 *RECOMP_CTX c) {
    {   /* 0607c39a CALL 0x6072490 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c39fu);
        recomp_call(c, 0x6072490u);
    }
    c->eip = 0x607c39au; recomp_jump(c, 0x607c39fu); return;
}

void fn_0607c39f(X86 *RECOMP_CTX c) {
    {   /* 0607c39f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x607c39fu; recomp_jump(c, 0x607c3a0u); return;
}

void fn_0607c3a0(X86 *RECOMP_CTX c) {
    {   /* 0607c3a0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x607c3a0u; recomp_jump(c, 0x607c3a1u); return;
}

void fn_0607c3a1(X86 *RECOMP_CTX c) {
    {   /* 0607c3a1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x607c3a1u; recomp_jump(c, 0x607c3a2u); return;
}

void fn_0607c3a2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0607c3a2 MOV ESP,EBP */
    c->eip = 0x607c3a2u; recomp_jump(c, 0x607c3a4u); return;
}

void fn_0607c3a4(X86 *RECOMP_CTX c) {
    {   /* 0607c3a4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x607c3a4u; recomp_jump(c, 0x607c3a5u); return;
}

void fn_0607c3a5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0607c3a5 RET 0xc */
}

void fn_0607c3b0(X86 *RECOMP_CTX c) {
    {   /* 0607c3b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c3b0u; recomp_jump(c, 0x607c3b1u); return;
}

void fn_0607c3b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0607c3b1 MOV EBP,ESP */
    c->eip = 0x607c3b1u; recomp_jump(c, 0x607c3b3u); return;
}

void fn_0607c3b3(X86 *RECOMP_CTX c) {
    {   /* 0607c3b3 SUB ESP,0x118 */
        uint32_t a_ = c->r[4], b_ = 0x118u;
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
    c->eip = 0x607c3b3u; recomp_jump(c, 0x607c3b9u); return;
}

void fn_0607c3b9(X86 *RECOMP_CTX c) {
    {   /* 0607c3b9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c3b9u; recomp_jump(c, 0x607c3bau); return;
}

void fn_0607c3ba(X86 *RECOMP_CTX c) {
    {   /* 0607c3ba XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c3bau; recomp_jump(c, 0x607c3bcu); return;
}

void fn_0607c3bc(X86 *RECOMP_CTX c) {
    {   /* 0607c3bc CMP dword ptr [EBP + 0xc],0x5 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c3bcu; recomp_jump(c, 0x607c3c0u); return;
}

void fn_0607c3c0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[2]));  /* 0607c3c0 MOV dword ptr [EBP + -0x64],EDX */
    c->eip = 0x607c3c0u; recomp_jump(c, 0x607c3c3u); return;
}

void fn_0607c3c3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 0607c3c3 MOV dword ptr [EBP + -0x28],EBX */
    c->eip = 0x607c3c3u; recomp_jump(c, 0x607c3c6u); return;
}

void fn_0607c3c6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607c3c6u; recomp_jump(c, 0x607c3dcu); return; }  /* 0607c3c6 JE 0x607c3dc */
    c->eip = 0x607c3c6u; recomp_jump(c, 0x607c3c8u); return;
}

void fn_0607c3c8(X86 *RECOMP_CTX c) {
    {   /* 0607c3c8 PUSH 0x60e040c */
        uint32_t v_ = 0x60e040cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c3c8u; recomp_jump(c, 0x607c3cdu); return;
}

void fn_0607c3cd(X86 *RECOMP_CTX c) {
    {   /* 0607c3cd CALL 0x609af90 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c3d2u);
        recomp_call(c, 0x609af90u);
    }
    c->eip = 0x607c3cdu; recomp_jump(c, 0x607c3d2u); return;
}

void fn_0607c3d2(X86 *RECOMP_CTX c) {
    {   /* 0607c3d2 ADD ESP,0x4 */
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
    c->eip = 0x607c3d2u; recomp_jump(c, 0x607c3d5u); return;
}

void fn_0607c3d5(X86 *RECOMP_CTX c) {
    {   /* 0607c3d5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x607c3d5u; recomp_jump(c, 0x607c3d6u); return;
}

void fn_0607c3d6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0607c3d6 MOV ESP,EBP */
    c->eip = 0x607c3d6u; recomp_jump(c, 0x607c3d8u); return;
}

void fn_0607c3d8(X86 *RECOMP_CTX c) {
    {   /* 0607c3d8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x607c3d8u; recomp_jump(c, 0x607c3d9u); return;
}

void fn_0607c3d9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0607c3d9 RET 0xc */
}

void fn_0607c3dc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0607c3dc MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x607c3dcu; recomp_jump(c, 0x607c3dfu); return;
}

void fn_0607c3df(X86 *RECOMP_CTX c) {
    {   /* 0607c3df ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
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
    c->eip = 0x607c3dfu; recomp_jump(c, 0x607c3e2u); return;
}

void fn_0607c3e2(X86 *RECOMP_CTX c) {
    {   /* 0607c3e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c3e2u; recomp_jump(c, 0x607c3e3u); return;
}

void fn_0607c3e3(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0607c3e3 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x607c3e3u; recomp_jump(c, 0x607c3e6u); return;
}

void fn_0607c3e6(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 0607c3e6 SHL ECX,0x5 */
    c->eip = 0x607c3e6u; recomp_jump(c, 0x607c3e9u); return;
}

void fn_0607c3e9(X86 *RECOMP_CTX c) {
    {   /* 0607c3e9 ADD ECX,dword ptr [ESI] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[6]);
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
    c->eip = 0x607c3e9u; recomp_jump(c, 0x607c3ebu); return;
}

void fn_0607c3eb(X86 *RECOMP_CTX c) {
    {   /* 0607c3eb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c3ebu; recomp_jump(c, 0x607c3ecu); return;
}

void fn_0607c3ec(X86 *RECOMP_CTX c) {
    {   /* 0607c3ec CALL 0x608a2c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c3f1u);
        recomp_call(c, 0x608a2c0u);
    }
    c->eip = 0x607c3ecu; recomp_jump(c, 0x607c3f1u); return;
}

void fn_0607c3f1(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0607c3f1 FLD double ptr [0x60d79c8] */
    c->eip = 0x607c3f1u; recomp_jump(c, 0x607c3f7u); return;
}

void fn_0607c3f7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 0607c3f7 LEA ECX,dword ptr [EBP + -0x8c] */
    c->eip = 0x607c3f7u; recomp_jump(c, 0x607c3fdu); return;
}

void fn_0607c3fd(X86 *RECOMP_CTX c) {
    {   /* 0607c3fd FSTP double ptr [EBP + -0x30] */
        wrf64((c->r[5] + 0xffffffd0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x607c3fdu; recomp_jump(c, 0x607c400u); return;
}

void fn_0607c400(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0607c400 MOV EDI,EAX */
    c->eip = 0x607c400u; recomp_jump(c, 0x607c402u); return;
}

void fn_0607c402(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[3]));  /* 0607c402 MOV dword ptr [EBP + -0x48],EBX */
    c->eip = 0x607c402u; recomp_jump(c, 0x607c405u); return;
}

void fn_0607c405(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc0u), (uint8_t)(0x1u));  /* 0607c405 MOV byte ptr [EBP + -0x40],0x1 */
    c->eip = 0x607c405u; recomp_jump(c, 0x607c409u); return;
}

void fn_0607c409(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc1u), (uint8_t)(0x0u));  /* 0607c409 MOV byte ptr [EBP + -0x3f],0x0 */
    c->eip = 0x607c409u; recomp_jump(c, 0x607c40du); return;
}

void fn_0607c40d(X86 *RECOMP_CTX c) {
    {   /* 0607c40d CALL 0x609e5f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c412u);
        recomp_call(c, 0x609e5f0u);
    }
    c->eip = 0x607c40du; recomp_jump(c, 0x607c412u); return;
}

void fn_0607c412(X86 *RECOMP_CTX c) {
    {   /* 0607c412 PUSH 0x60e0400 */
        uint32_t v_ = 0x60e0400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c412u; recomp_jump(c, 0x607c417u); return;
}

void fn_0607c417(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0607c417 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x607c417u; recomp_jump(c, 0x607c41au); return;
}

void fn_0607c41a(X86 *RECOMP_CTX c) {
    {   /* 0607c41a CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c41fu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x607c41au; recomp_jump(c, 0x607c41fu); return;
}

void fn_0607c41f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 0607c41f MOV EAX,dword ptr [EDI] */
    c->eip = 0x607c41fu; recomp_jump(c, 0x607c421u); return;
}

void fn_0607c421(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0607c421 LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0x607c421u; recomp_jump(c, 0x607c424u); return;
}

void fn_0607c424(X86 *RECOMP_CTX c) {
    {   /* 0607c424 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c424u; recomp_jump(c, 0x607c425u); return;
}

void fn_0607c425(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffecu);  /* 0607c425 LEA EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x607c425u; recomp_jump(c, 0x607c428u); return;
}

void fn_0607c428(X86 *RECOMP_CTX c) {
    {   /* 0607c428 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c428u; recomp_jump(c, 0x607c429u); return;
}

void fn_0607c429(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0607c429 MOV ECX,EDI */
    c->eip = 0x607c429u; recomp_jump(c, 0x607c42bu); return;
}

void fn_0607c42b(X86 *RECOMP_CTX c) {
    {   /* 0607c42b CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x607c42eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x607c42bu; recomp_jump(c, 0x607c42eu); return;
}

void fn_0607c42e(X86 *RECOMP_CTX c) {
    {   /* 0607c42e TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c42eu; recomp_jump(c, 0x607c430u); return;
}

void fn_0607c430(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607c430u; recomp_jump(c, 0x607c45bu); return; }  /* 0607c430 JE 0x607c45b */
    c->eip = 0x607c430u; recomp_jump(c, 0x607c432u); return;
}

void fn_0607c432(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0607c432 LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0x607c432u; recomp_jump(c, 0x607c435u); return;
}

void fn_0607c435(X86 *RECOMP_CTX c) {
    {   /* 0607c435 CALL 0x608d110 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c43au);
        recomp_call(c, 0x608d110u);
    }
    c->eip = 0x607c435u; recomp_jump(c, 0x607c43au); return;
}

void fn_0607c43a(X86 *RECOMP_CTX c) {
    {   /* 0607c43a CMP byte ptr [EAX],0xff */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x607c43au; recomp_jump(c, 0x607c43du); return;
}

void fn_0607c43d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607c43du; recomp_jump(c, 0x607c444u); return; }  /* 0607c43d JE 0x607c444 */
    c->eip = 0x607c43du; recomp_jump(c, 0x607c43fu); return;
}

void fn_0607c43f(X86 *RECOMP_CTX c) {
    {   /* 0607c43f ADD EAX,0x1 */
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
    c->eip = 0x607c43fu; recomp_jump(c, 0x607c442u); return;
}

void fn_0607c442(X86 *RECOMP_CTX c) {
    c->eip = 0x607c442u; recomp_jump(c, 0x607c447u); return;  /* 0607c442 JMP 0x607c447 */
}

void fn_0607c444(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 0607c444 MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x607c444u; recomp_jump(c, 0x607c447u); return;
}

void fn_0607c447(X86 *RECOMP_CTX c) {
    c->r[2] = 0x60e03fcu;  /* 0607c447 MOV EDX,0x60e03fc */
    c->eip = 0x607c447u; recomp_jump(c, 0x607c44cu); return;
}

void fn_0607c44c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0607c44c MOV ECX,EAX */
    c->eip = 0x607c44cu; recomp_jump(c, 0x607c44eu); return;
}

void fn_0607c44e(X86 *RECOMP_CTX c) {
    {   /* 0607c44e CALL 0x606e480 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c453u);
        recomp_call(c, 0x606e480u);
    }
    c->eip = 0x607c44eu; recomp_jump(c, 0x607c453u); return;
}

void fn_0607c453(X86 *RECOMP_CTX c) {
    {   /* 0607c453 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c453u; recomp_jump(c, 0x607c455u); return;
}

void fn_0607c455(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x607c455u; recomp_jump(c, 0x607c45bu); return; }  /* 0607c455 JNE 0x607c45b */
    c->eip = 0x607c455u; recomp_jump(c, 0x607c457u); return;
}

void fn_0607c457(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 0607c457 MOV BL,0x1 */
    c->eip = 0x607c457u; recomp_jump(c, 0x607c459u); return;
}

void fn_0607c459(X86 *RECOMP_CTX c) {
    c->eip = 0x607c459u; recomp_jump(c, 0x607c45du); return;  /* 0607c459 JMP 0x607c45d */
}

void fn_0607c45b(X86 *RECOMP_CTX c) {
    {   /* 0607c45b XOR BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] ^ (uint8_t)c->r[3]) & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c45bu; recomp_jump(c, 0x607c45du); return;
}

void fn_0607c45d(X86 *RECOMP_CTX c) {
    {   /* 0607c45d CMP byte ptr [EBP + -0x14],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    c->eip = 0x607c45du; recomp_jump(c, 0x607c461u); return;
}

void fn_0607c461(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x607c461u; recomp_jump(c, 0x607c46fu); return; }  /* 0607c461 JNE 0x607c46f */
    c->eip = 0x607c461u; recomp_jump(c, 0x607c463u); return;
}

void fn_0607c463(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 0607c463 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x607c463u; recomp_jump(c, 0x607c466u); return;
}

void fn_0607c466(X86 *RECOMP_CTX c) {
    {   /* 0607c466 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c466u; recomp_jump(c, 0x607c467u); return;
}

void fn_0607c467(X86 *RECOMP_CTX c) {
    {   /* 0607c467 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c46cu);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x607c467u; recomp_jump(c, 0x607c46cu); return;
}

void fn_0607c46c(X86 *RECOMP_CTX c) {
    {   /* 0607c46c ADD ESP,0x4 */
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
    c->eip = 0x607c46cu; recomp_jump(c, 0x607c46fu); return;
}

void fn_0607c46f(X86 *RECOMP_CTX c) {
    {   /* 0607c46f TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c46fu; recomp_jump(c, 0x607c471u); return;
}

void fn_0607c471(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607c471u; recomp_jump(c, 0x607c8feu); return; }  /* 0607c471 JE 0x607c8fe */
    c->eip = 0x607c471u; recomp_jump(c, 0x607c477u); return;
}

void fn_0607c477(X86 *RECOMP_CTX c) {
    {   /* 0607c477 PUSH 0x60e03f8 */
        uint32_t v_ = 0x60e03f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c477u; recomp_jump(c, 0x607c47cu); return;
}

void fn_0607c47c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0607c47c LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x607c47cu; recomp_jump(c, 0x607c47fu); return;
}

void fn_0607c47f(X86 *RECOMP_CTX c) {
    {   /* 0607c47f CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c484u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x607c47fu; recomp_jump(c, 0x607c484u); return;
}

void fn_0607c484(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0607c484 MOV EDX,dword ptr [EDI] */
    c->eip = 0x607c484u; recomp_jump(c, 0x607c486u); return;
}

void fn_0607c486(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0607c486 LEA EAX,dword ptr [EBP + -0x48] */
    c->eip = 0x607c486u; recomp_jump(c, 0x607c489u); return;
}

void fn_0607c489(X86 *RECOMP_CTX c) {
    {   /* 0607c489 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c489u; recomp_jump(c, 0x607c48au); return;
}

void fn_0607c48a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0607c48a LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x607c48au; recomp_jump(c, 0x607c48du); return;
}

void fn_0607c48d(X86 *RECOMP_CTX c) {
    {   /* 0607c48d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c48du; recomp_jump(c, 0x607c48eu); return;
}

void fn_0607c48e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0607c48e MOV ECX,EDI */
    c->eip = 0x607c48eu; recomp_jump(c, 0x607c490u); return;
}

void fn_0607c490(X86 *RECOMP_CTX c) {
    {   /* 0607c490 CALL dword ptr [EDX + 0x24] */
        uint32_t t_ = rd32((c->r[2] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x607c493u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x607c490u; recomp_jump(c, 0x607c493u); return;
}

void fn_0607c493(X86 *RECOMP_CTX c) {
    {   /* 0607c493 CMP byte ptr [EBP + -0x14],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    c->eip = 0x607c493u; recomp_jump(c, 0x607c497u); return;
}

void fn_0607c497(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x607c497u; recomp_jump(c, 0x607c4a5u); return; }  /* 0607c497 JNE 0x607c4a5 */
    c->eip = 0x607c497u; recomp_jump(c, 0x607c499u); return;
}

void fn_0607c499(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 0607c499 MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x607c499u; recomp_jump(c, 0x607c49cu); return;
}

void fn_0607c49c(X86 *RECOMP_CTX c) {
    {   /* 0607c49c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c49cu; recomp_jump(c, 0x607c49du); return;
}

void fn_0607c49d(X86 *RECOMP_CTX c) {
    {   /* 0607c49d CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c4a2u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x607c49du; recomp_jump(c, 0x607c4a2u); return;
}

void fn_0607c4a2(X86 *RECOMP_CTX c) {
    {   /* 0607c4a2 ADD ESP,0x4 */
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
    c->eip = 0x607c4a2u; recomp_jump(c, 0x607c4a5u); return;
}

void fn_0607c4a5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0607c4a5 LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0x607c4a5u; recomp_jump(c, 0x607c4a8u); return;
}

void fn_0607c4a8(X86 *RECOMP_CTX c) {
    {   /* 0607c4a8 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c4adu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x607c4a8u; recomp_jump(c, 0x607c4adu); return;
}

void fn_0607c4ad(X86 *RECOMP_CTX c) {
    {   /* 0607c4ad FSTP float ptr [EBP + -0x24] */
        wrf32((c->r[5] + 0xffffffdcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x607c4adu; recomp_jump(c, 0x607c4b0u); return;
}

void fn_0607c4b0(X86 *RECOMP_CTX c) {
    {   /* 0607c4b0 PUSH 0x60e03f4 */
        uint32_t v_ = 0x60e03f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c4b0u; recomp_jump(c, 0x607c4b5u); return;
}

void fn_0607c4b5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0607c4b5 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x607c4b5u; recomp_jump(c, 0x607c4b8u); return;
}

void fn_0607c4b8(X86 *RECOMP_CTX c) {
    {   /* 0607c4b8 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c4bdu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x607c4b8u; recomp_jump(c, 0x607c4bdu); return;
}

void fn_0607c4bd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 0607c4bd MOV EAX,dword ptr [EDI] */
    c->eip = 0x607c4bdu; recomp_jump(c, 0x607c4bfu); return;
}

void fn_0607c4bf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0607c4bf LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0x607c4bfu; recomp_jump(c, 0x607c4c2u); return;
}

void fn_0607c4c2(X86 *RECOMP_CTX c) {
    {   /* 0607c4c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c4c2u; recomp_jump(c, 0x607c4c3u); return;
}

void fn_0607c4c3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffecu);  /* 0607c4c3 LEA EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x607c4c3u; recomp_jump(c, 0x607c4c6u); return;
}

void fn_0607c4c6(X86 *RECOMP_CTX c) {
    {   /* 0607c4c6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c4c6u; recomp_jump(c, 0x607c4c7u); return;
}

void fn_0607c4c7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0607c4c7 MOV ECX,EDI */
    c->eip = 0x607c4c7u; recomp_jump(c, 0x607c4c9u); return;
}

void fn_0607c4c9(X86 *RECOMP_CTX c) {
    {   /* 0607c4c9 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x607c4ccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x607c4c9u; recomp_jump(c, 0x607c4ccu); return;
}

void fn_0607c4cc(X86 *RECOMP_CTX c) {
    {   /* 0607c4cc CMP byte ptr [EBP + -0x14],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    c->eip = 0x607c4ccu; recomp_jump(c, 0x607c4d0u); return;
}

void fn_0607c4d0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x607c4d0u; recomp_jump(c, 0x607c4deu); return; }  /* 0607c4d0 JNE 0x607c4de */
    c->eip = 0x607c4d0u; recomp_jump(c, 0x607c4d2u); return;
}

void fn_0607c4d2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 0607c4d2 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x607c4d2u; recomp_jump(c, 0x607c4d5u); return;
}

void fn_0607c4d5(X86 *RECOMP_CTX c) {
    {   /* 0607c4d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c4d5u; recomp_jump(c, 0x607c4d6u); return;
}

void fn_0607c4d6(X86 *RECOMP_CTX c) {
    {   /* 0607c4d6 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c4dbu);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x607c4d6u; recomp_jump(c, 0x607c4dbu); return;
}

void fn_0607c4db(X86 *RECOMP_CTX c) {
    {   /* 0607c4db ADD ESP,0x4 */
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
    c->eip = 0x607c4dbu; recomp_jump(c, 0x607c4deu); return;
}

void fn_0607c4de(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0607c4de LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0x607c4deu; recomp_jump(c, 0x607c4e1u); return;
}

void fn_0607c4e1(X86 *RECOMP_CTX c) {
    {   /* 0607c4e1 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c4e6u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x607c4e1u; recomp_jump(c, 0x607c4e6u); return;
}

void fn_0607c4e6(X86 *RECOMP_CTX c) {
    {   /* 0607c4e6 FSTP float ptr [EBP + -0x20] */
        wrf32((c->r[5] + 0xffffffe0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x607c4e6u; recomp_jump(c, 0x607c4e9u); return;
}

void fn_0607c4e9(X86 *RECOMP_CTX c) {
    {   /* 0607c4e9 PUSH 0x60e03f0 */
        uint32_t v_ = 0x60e03f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c4e9u; recomp_jump(c, 0x607c4eeu); return;
}

void fn_0607c4ee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0607c4ee LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x607c4eeu; recomp_jump(c, 0x607c4f1u); return;
}

void fn_0607c4f1(X86 *RECOMP_CTX c) {
    {   /* 0607c4f1 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c4f6u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x607c4f1u; recomp_jump(c, 0x607c4f6u); return;
}

void fn_0607c4f6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0607c4f6 MOV EDX,dword ptr [EDI] */
    c->eip = 0x607c4f6u; recomp_jump(c, 0x607c4f8u); return;
}

void fn_0607c4f8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0607c4f8 LEA EAX,dword ptr [EBP + -0x48] */
    c->eip = 0x607c4f8u; recomp_jump(c, 0x607c4fbu); return;
}

void fn_0607c4fb(X86 *RECOMP_CTX c) {
    {   /* 0607c4fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c4fbu; recomp_jump(c, 0x607c4fcu); return;
}

void fn_0607c4fc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0607c4fc LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x607c4fcu; recomp_jump(c, 0x607c4ffu); return;
}

void fn_0607c4ff(X86 *RECOMP_CTX c) {
    {   /* 0607c4ff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c4ffu; recomp_jump(c, 0x607c500u); return;
}

void fn_0607c500(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0607c500 MOV ECX,EDI */
    c->eip = 0x607c500u; recomp_jump(c, 0x607c502u); return;
}

void fn_0607c502(X86 *RECOMP_CTX c) {
    {   /* 0607c502 CALL dword ptr [EDX + 0x24] */
        uint32_t t_ = rd32((c->r[2] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x607c505u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x607c502u; recomp_jump(c, 0x607c505u); return;
}

void fn_0607c505(X86 *RECOMP_CTX c) {
    {   /* 0607c505 CMP byte ptr [EBP + -0x14],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    c->eip = 0x607c505u; recomp_jump(c, 0x607c509u); return;
}

void fn_0607c509(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x607c509u; recomp_jump(c, 0x607c517u); return; }  /* 0607c509 JNE 0x607c517 */
    c->eip = 0x607c509u; recomp_jump(c, 0x607c50bu); return;
}

void fn_0607c50b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 0607c50b MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x607c50bu; recomp_jump(c, 0x607c50eu); return;
}

void fn_0607c50e(X86 *RECOMP_CTX c) {
    {   /* 0607c50e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c50eu; recomp_jump(c, 0x607c50fu); return;
}

void fn_0607c50f(X86 *RECOMP_CTX c) {
    {   /* 0607c50f CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c514u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x607c50fu; recomp_jump(c, 0x607c514u); return;
}

void fn_0607c514(X86 *RECOMP_CTX c) {
    {   /* 0607c514 ADD ESP,0x4 */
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
    c->eip = 0x607c514u; recomp_jump(c, 0x607c517u); return;
}

void fn_0607c517(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0607c517 LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0x607c517u; recomp_jump(c, 0x607c51au); return;
}

void fn_0607c51a(X86 *RECOMP_CTX c) {
    {   /* 0607c51a CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c51fu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x607c51au; recomp_jump(c, 0x607c51fu); return;
}

void fn_0607c51f(X86 *RECOMP_CTX c) {
    {   /* 0607c51f FSTP float ptr [EBP + 0xc] */
        wrf32((c->r[5] + 0xcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x607c51fu; recomp_jump(c, 0x607c522u); return;
}

void fn_0607c522(X86 *RECOMP_CTX c) {
    {   /* 0607c522 PUSH 0x60e03ec */
        uint32_t v_ = 0x60e03ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c522u; recomp_jump(c, 0x607c527u); return;
}

void fn_0607c527(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0607c527 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x607c527u; recomp_jump(c, 0x607c52au); return;
}

void fn_0607c52a(X86 *RECOMP_CTX c) {
    {   /* 0607c52a CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c52fu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x607c52au; recomp_jump(c, 0x607c52fu); return;
}

void fn_0607c52f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 0607c52f MOV EAX,dword ptr [EDI] */
    c->eip = 0x607c52fu; recomp_jump(c, 0x607c531u); return;
}

void fn_0607c531(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0607c531 LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0x607c531u; recomp_jump(c, 0x607c534u); return;
}

void fn_0607c534(X86 *RECOMP_CTX c) {
    {   /* 0607c534 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c534u; recomp_jump(c, 0x607c535u); return;
}

void fn_0607c535(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffecu);  /* 0607c535 LEA EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x607c535u; recomp_jump(c, 0x607c538u); return;
}

void fn_0607c538(X86 *RECOMP_CTX c) {
    {   /* 0607c538 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c538u; recomp_jump(c, 0x607c539u); return;
}

void fn_0607c539(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0607c539 MOV ECX,EDI */
    c->eip = 0x607c539u; recomp_jump(c, 0x607c53bu); return;
}

void fn_0607c53b(X86 *RECOMP_CTX c) {
    {   /* 0607c53b CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x607c53eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x607c53bu; recomp_jump(c, 0x607c53eu); return;
}

void fn_0607c53e(X86 *RECOMP_CTX c) {
    {   /* 0607c53e CMP byte ptr [EBP + -0x14],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    c->eip = 0x607c53eu; recomp_jump(c, 0x607c542u); return;
}

void fn_0607c542(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x607c542u; recomp_jump(c, 0x607c550u); return; }  /* 0607c542 JNE 0x607c550 */
    c->eip = 0x607c542u; recomp_jump(c, 0x607c544u); return;
}

void fn_0607c544(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 0607c544 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x607c544u; recomp_jump(c, 0x607c547u); return;
}

void fn_0607c547(X86 *RECOMP_CTX c) {
    {   /* 0607c547 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c547u; recomp_jump(c, 0x607c548u); return;
}

void fn_0607c548(X86 *RECOMP_CTX c) {
    {   /* 0607c548 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c54du);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x607c548u; recomp_jump(c, 0x607c54du); return;
}

void fn_0607c54d(X86 *RECOMP_CTX c) {
    {   /* 0607c54d ADD ESP,0x4 */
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
    c->eip = 0x607c54du; recomp_jump(c, 0x607c550u); return;
}

void fn_0607c550(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0607c550 LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0x607c550u; recomp_jump(c, 0x607c553u); return;
}

void fn_0607c553(X86 *RECOMP_CTX c) {
    {   /* 0607c553 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c558u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x607c553u; recomp_jump(c, 0x607c558u); return;
}

void fn_0607c558(X86 *RECOMP_CTX c) {
    {   /* 0607c558 FSTP float ptr [EBP + 0x8] */
        wrf32((c->r[5] + 0x8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x607c558u; recomp_jump(c, 0x607c55bu); return;
}

void fn_0607c55b(X86 *RECOMP_CTX c) {
    {   /* 0607c55b PUSH 0x60e03e8 */
        uint32_t v_ = 0x60e03e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c55bu; recomp_jump(c, 0x607c560u); return;
}

void fn_0607c560(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0607c560 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x607c560u; recomp_jump(c, 0x607c563u); return;
}

void fn_0607c563(X86 *RECOMP_CTX c) {
    {   /* 0607c563 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c568u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x607c563u; recomp_jump(c, 0x607c568u); return;
}

void fn_0607c568(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0607c568 MOV EDX,dword ptr [EDI] */
    c->eip = 0x607c568u; recomp_jump(c, 0x607c56au); return;
}

void fn_0607c56a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0607c56a LEA EAX,dword ptr [EBP + -0x48] */
    c->eip = 0x607c56au; recomp_jump(c, 0x607c56du); return;
}

void fn_0607c56d(X86 *RECOMP_CTX c) {
    {   /* 0607c56d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c56du; recomp_jump(c, 0x607c56eu); return;
}

void fn_0607c56e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0607c56e LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x607c56eu; recomp_jump(c, 0x607c571u); return;
}

void fn_0607c571(X86 *RECOMP_CTX c) {
    {   /* 0607c571 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c571u; recomp_jump(c, 0x607c572u); return;
}

void fn_0607c572(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0607c572 MOV ECX,EDI */
    c->eip = 0x607c572u; recomp_jump(c, 0x607c574u); return;
}

void fn_0607c574(X86 *RECOMP_CTX c) {
    {   /* 0607c574 CALL dword ptr [EDX + 0x24] */
        uint32_t t_ = rd32((c->r[2] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x607c577u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x607c574u; recomp_jump(c, 0x607c577u); return;
}

void fn_0607c577(X86 *RECOMP_CTX c) {
    {   /* 0607c577 CMP byte ptr [EBP + -0x14],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    c->eip = 0x607c577u; recomp_jump(c, 0x607c57bu); return;
}

void fn_0607c57b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x607c57bu; recomp_jump(c, 0x607c589u); return; }  /* 0607c57b JNE 0x607c589 */
    c->eip = 0x607c57bu; recomp_jump(c, 0x607c57du); return;
}

void fn_0607c57d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 0607c57d MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x607c57du; recomp_jump(c, 0x607c580u); return;
}

void fn_0607c580(X86 *RECOMP_CTX c) {
    {   /* 0607c580 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c580u; recomp_jump(c, 0x607c581u); return;
}

void fn_0607c581(X86 *RECOMP_CTX c) {
    {   /* 0607c581 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c586u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x607c581u; recomp_jump(c, 0x607c586u); return;
}

void fn_0607c586(X86 *RECOMP_CTX c) {
    {   /* 0607c586 ADD ESP,0x4 */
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
    c->eip = 0x607c586u; recomp_jump(c, 0x607c589u); return;
}

void fn_0607c589(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0607c589 LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0x607c589u; recomp_jump(c, 0x607c58cu); return;
}

void fn_0607c58c(X86 *RECOMP_CTX c) {
    {   /* 0607c58c CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c591u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x607c58cu; recomp_jump(c, 0x607c591u); return;
}

void fn_0607c591(X86 *RECOMP_CTX c) {
    {   /* 0607c591 FSTP float ptr [EBP + -0x4] */
        wrf32((c->r[5] + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x607c591u; recomp_jump(c, 0x607c594u); return;
}

void fn_0607c594(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xcu)));  /* 0607c594 FLD float ptr [EBP + 0xc] */
    c->eip = 0x607c594u; recomp_jump(c, 0x607c597u); return;
}

void fn_0607c597(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 0607c597 LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x607c597u; recomp_jump(c, 0x607c59du); return;
}

void fn_0607c59d(X86 *RECOMP_CTX c) {
    {   /* 0607c59d FMUL float ptr [0x60df338] */
        double v_ = (double)rdf32(0x60df338u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x607c59du; recomp_jump(c, 0x607c5a3u); return;
}

void fn_0607c5a3(X86 *RECOMP_CTX c) {
    {   /* 0607c5a3 FADD float ptr [EBP + -0x24] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffdcu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x607c5a3u; recomp_jump(c, 0x607c5a6u); return;
}

void fn_0607c5a6(X86 *RECOMP_CTX c) {
    {   /* 0607c5a6 FMUL float ptr [0x60d991c] */
        double v_ = (double)rdf32(0x60d991cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x607c5a6u; recomp_jump(c, 0x607c5acu); return;
}

void fn_0607c5ac(X86 *RECOMP_CTX c) {
    {   /* 0607c5ac FSTP float ptr [EBP + -0x84] */
        wrf32((c->r[5] + 0xffffff7cu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x607c5acu; recomp_jump(c, 0x607c5b2u); return;
}

void fn_0607c5b2(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0x8u)));  /* 0607c5b2 FLD float ptr [EBP + 0x8] */
    c->eip = 0x607c5b2u; recomp_jump(c, 0x607c5b5u); return;
}

void fn_0607c5b5(X86 *RECOMP_CTX c) {
    {   /* 0607c5b5 FMUL float ptr [0x60df338] */
        double v_ = (double)rdf32(0x60df338u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x607c5b5u; recomp_jump(c, 0x607c5bbu); return;
}

void fn_0607c5bb(X86 *RECOMP_CTX c) {
    {   /* 0607c5bb FADD float ptr [EBP + -0x20] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffe0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x607c5bbu; recomp_jump(c, 0x607c5beu); return;
}

void fn_0607c5be(X86 *RECOMP_CTX c) {
    {   /* 0607c5be FMUL float ptr [0x60d991c] */
        double v_ = (double)rdf32(0x60d991cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x607c5beu; recomp_jump(c, 0x607c5c4u); return;
}

void fn_0607c5c4(X86 *RECOMP_CTX c) {
    {   /* 0607c5c4 FSTP float ptr [EBP + -0x78] */
        wrf32((c->r[5] + 0xffffff88u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x607c5c4u; recomp_jump(c, 0x607c5c7u); return;
}

void fn_0607c5c7(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xcu)));  /* 0607c5c7 FLD float ptr [EBP + 0xc] */
    c->eip = 0x607c5c7u; recomp_jump(c, 0x607c5cau); return;
}

void fn_0607c5ca(X86 *RECOMP_CTX c) {
    {   /* 0607c5ca FMUL float ptr [0x60d991c] */
        double v_ = (double)rdf32(0x60d991cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x607c5cau; recomp_jump(c, 0x607c5d0u); return;
}

void fn_0607c5d0(X86 *RECOMP_CTX c) {
    {   /* 0607c5d0 FDIVR float ptr [0x60e03e4] */
        double v_ = (double)rdf32(0x60e03e4u);
        fset(c, 0, fx87(c, fdivz(c, v_, ST(c, 0))));
    }
    c->eip = 0x607c5d0u; recomp_jump(c, 0x607c5d6u); return;
}

void fn_0607c5d6(X86 *RECOMP_CTX c) {
    {   /* 0607c5d6 FDIVR float ptr [0x60d7ea0] */
        double v_ = (double)rdf32(0x60d7ea0u);
        fset(c, 0, fx87(c, fdivz(c, v_, ST(c, 0))));
    }
    c->eip = 0x607c5d6u; recomp_jump(c, 0x607c5dcu); return;
}

void fn_0607c5dc(X86 *RECOMP_CTX c) {
    {   /* 0607c5dc FSTP float ptr [EBP + -0x8c] */
        wrf32((c->r[5] + 0xffffff74u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x607c5dcu; recomp_jump(c, 0x607c5e2u); return;
}

void fn_0607c5e2(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0x8u)));  /* 0607c5e2 FLD float ptr [EBP + 0x8] */
    c->eip = 0x607c5e2u; recomp_jump(c, 0x607c5e5u); return;
}

void fn_0607c5e5(X86 *RECOMP_CTX c) {
    {   /* 0607c5e5 FMUL float ptr [0x60d991c] */
        double v_ = (double)rdf32(0x60d991cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x607c5e5u; recomp_jump(c, 0x607c5ebu); return;
}

void fn_0607c5eb(X86 *RECOMP_CTX c) {
    {   /* 0607c5eb FDIVR float ptr [0x60e03e4] */
        double v_ = (double)rdf32(0x60e03e4u);
        fset(c, 0, fx87(c, fdivz(c, v_, ST(c, 0))));
    }
    c->eip = 0x607c5ebu; recomp_jump(c, 0x607c5f1u); return;
}

void fn_0607c5f1(X86 *RECOMP_CTX c) {
    {   /* 0607c5f1 FDIVR float ptr [0x60d7ea0] */
        double v_ = (double)rdf32(0x60d7ea0u);
        fset(c, 0, fx87(c, fdivz(c, v_, ST(c, 0))));
    }
    c->eip = 0x607c5f1u; recomp_jump(c, 0x607c5f7u); return;
}

void fn_0607c5f7(X86 *RECOMP_CTX c) {
    {   /* 0607c5f7 FSTP float ptr [EBP + -0x7c] */
        wrf32((c->r[5] + 0xffffff84u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x607c5f7u; recomp_jump(c, 0x607c5fau); return;
}

void fn_0607c5fa(X86 *RECOMP_CTX c) {
    {   /* 0607c5fa CALL 0x60a46c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c5ffu);
        recomp_call(c, 0x60a46c0u);
    }
    c->eip = 0x607c5fau; recomp_jump(c, 0x607c5ffu); return;
}

void fn_0607c5ff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0607c5ff LEA ECX,dword ptr [EBP + -0x60] */
    c->eip = 0x607c5ffu; recomp_jump(c, 0x607c602u); return;
}

void fn_0607c602(X86 *RECOMP_CTX c) {
    {   /* 0607c602 CALL 0x609e5f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c607u);
        recomp_call(c, 0x609e5f0u);
    }
    c->eip = 0x607c602u; recomp_jump(c, 0x607c607u); return;
}

void fn_0607c607(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0607c607 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x607c607u; recomp_jump(c, 0x607c60au); return;
}

void fn_0607c60a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 0607c60a MOV ECX,dword ptr [ESI] */
    c->eip = 0x607c60au; recomp_jump(c, 0x607c60cu); return;
}

void fn_0607c60c(X86 *RECOMP_CTX c) {
    c->r[7] = shl32_f(c, c->r[7], 0x5u);  /* 0607c60c SHL EDI,0x5 */
    c->eip = 0x607c60cu; recomp_jump(c, 0x607c60fu); return;
}

void fn_0607c60f(X86 *RECOMP_CTX c) {
    {   /* 0607c60f ADD ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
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
    c->eip = 0x607c60fu; recomp_jump(c, 0x607c611u); return;
}

void fn_0607c611(X86 *RECOMP_CTX c) {
    {   /* 0607c611 CALL 0x608d110 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c616u);
        recomp_call(c, 0x608d110u);
    }
    c->eip = 0x607c611u; recomp_jump(c, 0x607c616u); return;
}

void fn_0607c616(X86 *RECOMP_CTX c) {
    {   /* 0607c616 CMP byte ptr [EAX],0xff */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x607c616u; recomp_jump(c, 0x607c619u); return;
}

void fn_0607c619(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607c619u; recomp_jump(c, 0x607c620u); return; }  /* 0607c619 JE 0x607c620 */
    c->eip = 0x607c619u; recomp_jump(c, 0x607c61bu); return;
}

void fn_0607c61b(X86 *RECOMP_CTX c) {
    {   /* 0607c61b ADD EAX,0x1 */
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
    c->eip = 0x607c61bu; recomp_jump(c, 0x607c61eu); return;
}

void fn_0607c61e(X86 *RECOMP_CTX c) {
    c->eip = 0x607c61eu; recomp_jump(c, 0x607c623u); return;  /* 0607c61e JMP 0x607c623 */
}

void fn_0607c620(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 0607c620 MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x607c620u; recomp_jump(c, 0x607c623u); return;
}

void fn_0607c623(X86 *RECOMP_CTX c) {
    {   /* 0607c623 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c623u; recomp_jump(c, 0x607c624u); return;
}

void fn_0607c624(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0607c624 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x607c624u; recomp_jump(c, 0x607c627u); return;
}

void fn_0607c627(X86 *RECOMP_CTX c) {
    {   /* 0607c627 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c62cu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x607c627u; recomp_jump(c, 0x607c62cu); return;
}

void fn_0607c62c(X86 *RECOMP_CTX c) {
    {   /* 0607c62c CMP byte ptr [EBP + -0x74],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffff8cu);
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
    c->eip = 0x607c62cu; recomp_jump(c, 0x607c630u); return;
}

void fn_0607c630(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8du);  /* 0607c630 LEA ECX,dword ptr [EBP + -0x73] */
    c->eip = 0x607c630u; recomp_jump(c, 0x607c633u); return;
}

void fn_0607c633(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x607c633u; recomp_jump(c, 0x607c638u); return; }  /* 0607c633 JNE 0x607c638 */
    c->eip = 0x607c633u; recomp_jump(c, 0x607c635u); return;
}

void fn_0607c635(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffff98u));  /* 0607c635 MOV ECX,dword ptr [EBP + -0x68] */
    c->eip = 0x607c635u; recomp_jump(c, 0x607c638u); return;
}

void fn_0607c638(X86 *RECOMP_CTX c) {
    c->r[2] = 0x60e03dcu;  /* 0607c638 MOV EDX,0x60e03dc */
    c->eip = 0x607c638u; recomp_jump(c, 0x607c63du); return;
}

void fn_0607c63d(X86 *RECOMP_CTX c) {
    {   /* 0607c63d CALL 0x606e480 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c642u);
        recomp_call(c, 0x606e480u);
    }
    c->eip = 0x607c63du; recomp_jump(c, 0x607c642u); return;
}

void fn_0607c642(X86 *RECOMP_CTX c) {
    {   /* 0607c642 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c642u; recomp_jump(c, 0x607c644u); return;
}

void fn_0607c644(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x607c644u; recomp_jump(c, 0x607c683u); return; }  /* 0607c644 JNE 0x607c683 */
    c->eip = 0x607c644u; recomp_jump(c, 0x607c646u); return;
}

void fn_0607c646(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0607c646 LEA ECX,dword ptr [EBP + -0x60] */
    c->eip = 0x607c646u; recomp_jump(c, 0x607c649u); return;
}

void fn_0607c649(X86 *RECOMP_CTX c) {
    {   /* 0607c649 CALL 0x609d820 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c64eu);
        recomp_call(c, 0x609d820u);
    }
    c->eip = 0x607c649u; recomp_jump(c, 0x607c64eu); return;
}

void fn_0607c64e(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 0607c64e FLD float ptr [EBP + -0x4] */
    c->eip = 0x607c64eu; recomp_jump(c, 0x607c651u); return;
}

void fn_0607c651(X86 *RECOMP_CTX c) {
    {   /* 0607c651 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c651u; recomp_jump(c, 0x607c652u); return;
}

void fn_0607c652(X86 *RECOMP_CTX c) {
    fset(c, 0, -(ST(c, 0)));  /* 0607c652 FCHS */
    c->eip = 0x607c652u; recomp_jump(c, 0x607c654u); return;
}

void fn_0607c654(X86 *RECOMP_CTX c) {
    {   /* 0607c654 FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x607c654u; recomp_jump(c, 0x607c657u); return;
}

void fn_0607c657(X86 *RECOMP_CTX c) {
    {   /* 0607c657 PUSH 0x3c000000 */
        uint32_t v_ = 0x3c000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c657u; recomp_jump(c, 0x607c65cu); return;
}

void fn_0607c65c(X86 *RECOMP_CTX c) {
    {   /* 0607c65c PUSH 0x3c000000 */
        uint32_t v_ = 0x3c000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c65cu; recomp_jump(c, 0x607c661u); return;
}

void fn_0607c661(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0607c661 LEA ECX,dword ptr [EBP + -0x60] */
    c->eip = 0x607c661u; recomp_jump(c, 0x607c664u); return;
}

void fn_0607c664(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(0x43000000u));  /* 0607c664 MOV dword ptr [EBP + -0x58],0x43000000 */
    c->eip = 0x607c664u; recomp_jump(c, 0x607c66bu); return;
}

void fn_0607c66b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(0x0u));  /* 0607c66b MOV dword ptr [EBP + -0x4c],0x0 */
    c->eip = 0x607c66bu; recomp_jump(c, 0x607c672u); return;
}

void fn_0607c672(X86 *RECOMP_CTX c) {
    {   /* 0607c672 CALL 0x609d930 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c677u);
        recomp_call(c, 0x609d930u);
    }
    c->eip = 0x607c672u; recomp_jump(c, 0x607c677u); return;
}

void fn_0607c677(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff04u), (uint32_t)(0x10u));  /* 0607c677 MOV dword ptr [EBP + -0xfc],0x10 */
    c->eip = 0x607c677u; recomp_jump(c, 0x607c681u); return;
}

void fn_0607c681(X86 *RECOMP_CTX c) {
    c->eip = 0x607c681u; recomp_jump(c, 0x607c6c5u); return;  /* 0607c681 JMP 0x607c6c5 */
}

void fn_0607c683(X86 *RECOMP_CTX c) {
    {   /* 0607c683 PUSH 0x60e03d4 */
        uint32_t v_ = 0x60e03d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c683u; recomp_jump(c, 0x607c688u); return;
}

void fn_0607c688(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0607c688 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x607c688u; recomp_jump(c, 0x607c68bu); return;
}

void fn_0607c68b(X86 *RECOMP_CTX c) {
    {   /* 0607c68b CALL 0x6072fb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c690u);
        recomp_call(c, 0x6072fb0u);
    }
    c->eip = 0x607c68bu; recomp_jump(c, 0x607c690u); return;
}

void fn_0607c690(X86 *RECOMP_CTX c) {
    {   /* 0607c690 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c690u; recomp_jump(c, 0x607c692u); return;
}

void fn_0607c692(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607c692u; recomp_jump(c, 0x607c6c5u); return; }  /* 0607c692 JE 0x607c6c5 */
    c->eip = 0x607c692u; recomp_jump(c, 0x607c694u); return;
}

void fn_0607c694(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0607c694 LEA ECX,dword ptr [EBP + -0x60] */
    c->eip = 0x607c694u; recomp_jump(c, 0x607c697u); return;
}

void fn_0607c697(X86 *RECOMP_CTX c) {
    {   /* 0607c697 CALL 0x609d820 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c69cu);
        recomp_call(c, 0x609d820u);
    }
    c->eip = 0x607c697u; recomp_jump(c, 0x607c69cu); return;
}

void fn_0607c69c(X86 *RECOMP_CTX c) {
    {   /* 0607c69c PUSH 0x42000000 */
        uint32_t v_ = 0x42000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c69cu; recomp_jump(c, 0x607c6a1u); return;
}

void fn_0607c6a1(X86 *RECOMP_CTX c) {
    {   /* 0607c6a1 PUSH 0x42000000 */
        uint32_t v_ = 0x42000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c6a1u; recomp_jump(c, 0x607c6a6u); return;
}

void fn_0607c6a6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0607c6a6 LEA ECX,dword ptr [EBP + -0x60] */
    c->eip = 0x607c6a6u; recomp_jump(c, 0x607c6a9u); return;
}

void fn_0607c6a9(X86 *RECOMP_CTX c) {
    {   /* 0607c6a9 CALL 0x609d850 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c6aeu);
        recomp_call(c, 0x609d850u);
    }
    c->eip = 0x607c6a9u; recomp_jump(c, 0x607c6aeu); return;
}

void fn_0607c6ae(X86 *RECOMP_CTX c) {
    {   /* 0607c6ae PUSH 0x3b000000 */
        uint32_t v_ = 0x3b000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c6aeu; recomp_jump(c, 0x607c6b3u); return;
}

void fn_0607c6b3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0607c6b3 LEA ECX,dword ptr [EBP + -0x60] */
    c->eip = 0x607c6b3u; recomp_jump(c, 0x607c6b6u); return;
}

void fn_0607c6b6(X86 *RECOMP_CTX c) {
    {   /* 0607c6b6 CALL 0x609d880 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c6bbu);
        recomp_call(c, 0x609d880u);
    }
    c->eip = 0x607c6b6u; recomp_jump(c, 0x607c6bbu); return;
}

void fn_0607c6bb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff04u), (uint32_t)(0x12u));  /* 0607c6bb MOV dword ptr [EBP + -0xfc],0x12 */
    c->eip = 0x607c6bbu; recomp_jump(c, 0x607c6c5u); return;
}

void fn_0607c6c5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 0607c6c5 LEA ECX,dword ptr [EBP + -0x118] */
    c->eip = 0x607c6c5u; recomp_jump(c, 0x607c6cbu); return;
}

void fn_0607c6cb(X86 *RECOMP_CTX c) {
    {   /* 0607c6cb CALL 0x609e5f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c6d0u);
        recomp_call(c, 0x609e5f0u);
    }
    c->eip = 0x607c6cbu; recomp_jump(c, 0x607c6d0u); return;
}

void fn_0607c6d0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0607c6d0 LEA EAX,dword ptr [EBP + -0x8c] */
    c->eip = 0x607c6d0u; recomp_jump(c, 0x607c6d6u); return;
}

void fn_0607c6d6(X86 *RECOMP_CTX c) {
    {   /* 0607c6d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c6d6u; recomp_jump(c, 0x607c6d7u); return;
}

void fn_0607c6d7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 0607c6d7 LEA ECX,dword ptr [EBP + -0x118] */
    c->eip = 0x607c6d7u; recomp_jump(c, 0x607c6ddu); return;
}

void fn_0607c6dd(X86 *RECOMP_CTX c) {
    {   /* 0607c6dd CALL 0x609db50 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c6e2u);
        recomp_call(c, 0x609db50u);
    }
    c->eip = 0x607c6ddu; recomp_jump(c, 0x607c6e2u); return;
}

void fn_0607c6e2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 0607c6e2 LEA ECX,dword ptr [EBP + -0x118] */
    c->eip = 0x607c6e2u; recomp_jump(c, 0x607c6e8u); return;
}

void fn_0607c6e8(X86 *RECOMP_CTX c) {
    {   /* 0607c6e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c6e8u; recomp_jump(c, 0x607c6e9u); return;
}

void fn_0607c6e9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0607c6e9 LEA ECX,dword ptr [EBP + -0x60] */
    c->eip = 0x607c6e9u; recomp_jump(c, 0x607c6ecu); return;
}

void fn_0607c6ec(X86 *RECOMP_CTX c) {
    {   /* 0607c6ec CALL 0x609e620 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c6f1u);
        recomp_call(c, 0x609e620u);
    }
    c->eip = 0x607c6ecu; recomp_jump(c, 0x607c6f1u); return;
}

void fn_0607c6f1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffa0u));  /* 0607c6f1 MOV EDX,dword ptr [EBP + -0x60] */
    c->eip = 0x607c6f1u; recomp_jump(c, 0x607c6f4u); return;
}

void fn_0607c6f4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffa8u));  /* 0607c6f4 MOV ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x607c6f4u; recomp_jump(c, 0x607c6f7u); return;
}

void fn_0607c6f7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffa4u));  /* 0607c6f7 MOV EAX,dword ptr [EBP + -0x5c] */
    c->eip = 0x607c6f7u; recomp_jump(c, 0x607c6fau); return;
}

void fn_0607c6fa(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff0cu), (uint32_t)(c->r[2]));  /* 0607c6fa MOV dword ptr [EBP + -0xf4],EDX */
    c->eip = 0x607c6fau; recomp_jump(c, 0x607c700u); return;
}

void fn_0607c700(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffacu));  /* 0607c700 MOV EDX,dword ptr [EBP + -0x54] */
    c->eip = 0x607c700u; recomp_jump(c, 0x607c703u); return;
}

void fn_0607c703(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff14u), (uint32_t)(c->r[1]));  /* 0607c703 MOV dword ptr [EBP + -0xec],ECX */
    c->eip = 0x607c703u; recomp_jump(c, 0x607c709u); return;
}

void fn_0607c709(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 0607c709 MOV ECX,dword ptr [EBP + -0x4c] */
    c->eip = 0x607c709u; recomp_jump(c, 0x607c70cu); return;
}

void fn_0607c70c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff18u), (uint32_t)(c->r[2]));  /* 0607c70c MOV dword ptr [EBP + -0xe8],EDX */
    c->eip = 0x607c70cu; recomp_jump(c, 0x607c712u); return;
}

void fn_0607c712(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0607c712 MOV EDX,dword ptr [ESI] */
    c->eip = 0x607c712u; recomp_jump(c, 0x607c714u); return;
}

void fn_0607c714(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff10u), (uint32_t)(c->r[0]));  /* 0607c714 MOV dword ptr [EBP + -0xf0],EAX */
    c->eip = 0x607c714u; recomp_jump(c, 0x607c71au); return;
}

void fn_0607c71a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 0607c71a MOV EAX,dword ptr [EBP + -0x50] */
    c->eip = 0x607c71au; recomp_jump(c, 0x607c71du); return;
}

void fn_0607c71d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff20u), (uint32_t)(c->r[1]));  /* 0607c71d MOV dword ptr [EBP + -0xe0],ECX */
    c->eip = 0x607c71du; recomp_jump(c, 0x607c723u); return;
}

void fn_0607c723(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + c->r[2] + 0xffffffe0u);  /* 0607c723 LEA ECX,dword ptr [EDI + EDX*0x1 + -0x20] */
    c->eip = 0x607c723u; recomp_jump(c, 0x607c727u); return;
}

void fn_0607c727(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff1cu), (uint32_t)(c->r[0]));  /* 0607c727 MOV dword ptr [EBP + -0xe4],EAX */
    c->eip = 0x607c727u; recomp_jump(c, 0x607c72du); return;
}

void fn_0607c72d(X86 *RECOMP_CTX c) {
    {   /* 0607c72d CALL 0x608a2c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c732u);
        recomp_call(c, 0x608a2c0u);
    }
    c->eip = 0x607c72du; recomp_jump(c, 0x607c732u); return;
}

void fn_0607c732(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0607c732 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x607c732u; recomp_jump(c, 0x607c735u); return;
}

void fn_0607c735(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0xfffffffeu);  /* 0607c735 LEA ECX,dword ptr [EDI + -0x2] */
    c->eip = 0x607c735u; recomp_jump(c, 0x607c738u); return;
}

void fn_0607c738(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 0607c738 SHL ECX,0x5 */
    c->eip = 0x607c738u; recomp_jump(c, 0x607c73bu); return;
}

void fn_0607c73b(X86 *RECOMP_CTX c) {
    {   /* 0607c73b ADD ECX,dword ptr [ESI] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[6]);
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
    c->eip = 0x607c73bu; recomp_jump(c, 0x607c73du); return;
}

void fn_0607c73d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0607c73d MOV EBX,EAX */
    c->eip = 0x607c73du; recomp_jump(c, 0x607c73fu); return;
}

void fn_0607c73f(X86 *RECOMP_CTX c) {
    {   /* 0607c73f CALL 0x608a2c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c744u);
        recomp_call(c, 0x608a2c0u);
    }
    c->eip = 0x607c73fu; recomp_jump(c, 0x607c744u); return;
}

void fn_0607c744(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0xfffffffdu);  /* 0607c744 LEA ECX,dword ptr [EDI + -0x3] */
    c->eip = 0x607c744u; recomp_jump(c, 0x607c747u); return;
}

void fn_0607c747(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 0607c747 SHL ECX,0x5 */
    c->eip = 0x607c747u; recomp_jump(c, 0x607c74au); return;
}

void fn_0607c74a(X86 *RECOMP_CTX c) {
    {   /* 0607c74a ADD ECX,dword ptr [ESI] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[6]);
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
    c->eip = 0x607c74au; recomp_jump(c, 0x607c74cu); return;
}

void fn_0607c74c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0607c74c MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x607c74cu; recomp_jump(c, 0x607c74fu); return;
}

void fn_0607c74f(X86 *RECOMP_CTX c) {
    {   /* 0607c74f CALL 0x608a2c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c754u);
        recomp_call(c, 0x608a2c0u);
    }
    c->eip = 0x607c74fu; recomp_jump(c, 0x607c754u); return;
}

void fn_0607c754(X86 *RECOMP_CTX c) {
    {   /* 0607c754 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c754u; recomp_jump(c, 0x607c756u); return;
}

void fn_0607c756(X86 *RECOMP_CTX c) {
    {   /* 0607c756 CMP dword ptr [EBX + 0x30],ESI */
        uint32_t ad_ = (c->r[3] + 0x30u);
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
    c->eip = 0x607c756u; recomp_jump(c, 0x607c759u); return;
}

void fn_0607c759(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0607c759 MOV dword ptr [EBP + -0x24],EAX */
    c->eip = 0x607c759u; recomp_jump(c, 0x607c75cu); return;
}

void fn_0607c75c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 0607c75c MOV dword ptr [EBP + 0x8],ESI */
    c->eip = 0x607c75cu; recomp_jump(c, 0x607c75fu); return;
}

void fn_0607c75f(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x607c75fu; recomp_jump(c, 0x607c827u); return; }  /* 0607c75f JLE 0x607c827 */
    c->eip = 0x607c75fu; recomp_jump(c, 0x607c765u); return;
}

void fn_0607c765(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x2cu));  /* 0607c765 MOV ECX,dword ptr [EBX + 0x2c] */
    c->eip = 0x607c765u; recomp_jump(c, 0x607c768u); return;
}

void fn_0607c768(X86 *RECOMP_CTX c) {
    {   /* 0607c768 ADD ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    c->eip = 0x607c768u; recomp_jump(c, 0x607c76au); return;
}

void fn_0607c76a(X86 *RECOMP_CTX c) {
    {   /* 0607c76a CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c76fu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x607c76au; recomp_jump(c, 0x607c76fu); return;
}

void fn_0607c76f(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0607c76f FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x607c76fu; recomp_jump(c, 0x607c772u); return;
}

void fn_0607c772(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0607c772 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x607c772u; recomp_jump(c, 0x607c776u); return;
}

void fn_0607c776(X86 *RECOMP_CTX c) {
    {   /* 0607c776 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c776u; recomp_jump(c, 0x607c779u); return;
}

void fn_0607c779(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0607c779 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x607c779u; recomp_jump(c, 0x607c77cu); return;
}

void fn_0607c77c(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffffcu)));  /* 0607c77c FLDCW word ptr [EBP + -0x4] */
    c->eip = 0x607c77cu; recomp_jump(c, 0x607c77fu); return;
}

void fn_0607c77f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0607c77f MOV EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x607c77fu; recomp_jump(c, 0x607c782u); return;
}

void fn_0607c782(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x2cu));  /* 0607c782 MOV ECX,dword ptr [EAX + 0x2c] */
    c->eip = 0x607c782u; recomp_jump(c, 0x607c785u); return;
}

void fn_0607c785(X86 *RECOMP_CTX c) {
    {   /* 0607c785 ADD ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    c->eip = 0x607c785u; recomp_jump(c, 0x607c787u); return;
}

void fn_0607c787(X86 *RECOMP_CTX c) {
    {   /* 0607c787 FISTP dword ptr [EBP + -0x4] */
        wr32((c->r[5] + 0xfffffffcu), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x607c787u; recomp_jump(c, 0x607c78au); return;
}

void fn_0607c78a(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 0607c78a FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x607c78au; recomp_jump(c, 0x607c78du); return;
}

void fn_0607c78d(X86 *RECOMP_CTX c) {
    {   /* 0607c78d CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c792u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x607c78du; recomp_jump(c, 0x607c792u); return;
}

void fn_0607c792(X86 *RECOMP_CTX c) {
    {   /* 0607c792 FSTP float ptr [EBP + -0x28] */
        wrf32((c->r[5] + 0xffffffd8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x607c792u; recomp_jump(c, 0x607c795u); return;
}

void fn_0607c795(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 0607c795 MOV ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x607c795u; recomp_jump(c, 0x607c798u); return;
}

void fn_0607c798(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0x2cu));  /* 0607c798 MOV ECX,dword ptr [ECX + 0x2c] */
    c->eip = 0x607c798u; recomp_jump(c, 0x607c79bu); return;
}

void fn_0607c79b(X86 *RECOMP_CTX c) {
    {   /* 0607c79b ADD ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    c->eip = 0x607c79bu; recomp_jump(c, 0x607c79du); return;
}

void fn_0607c79d(X86 *RECOMP_CTX c) {
    {   /* 0607c79d CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c7a2u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x607c79du; recomp_jump(c, 0x607c7a2u); return;
}

void fn_0607c7a2(X86 *RECOMP_CTX c) {
    {   /* 0607c7a2 CALL 0x60d0398 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c7a7u);
        recomp_call(c, 0x60d0398u);
    }
    c->eip = 0x607c7a2u; recomp_jump(c, 0x607c7a7u); return;
}

void fn_0607c7a7(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffd8u)));  /* 0607c7a7 FLD float ptr [EBP + -0x28] */
    c->eip = 0x607c7a7u; recomp_jump(c, 0x607c7aau); return;
}

void fn_0607c7aa(X86 *RECOMP_CTX c) {
    {   /* 0607c7aa FMUL float ptr [0x60e03d0] */
        double v_ = (double)rdf32(0x60e03d0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x607c7aau; recomp_jump(c, 0x607c7b0u); return;
}

void fn_0607c7b0(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x13u), (uint8_t)((uint8_t)c->r[0]));  /* 0607c7b0 MOV byte ptr [EBP + 0x13],AL */
    c->eip = 0x607c7b0u; recomp_jump(c, 0x607c7b3u); return;
}

void fn_0607c7b3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0607c7b3 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x607c7b3u; recomp_jump(c, 0x607c7b6u); return;
}

void fn_0607c7b6(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0];  /* 0607c7b6 MOV EDX,EAX */
    c->eip = 0x607c7b6u; recomp_jump(c, 0x607c7b8u); return;
}

void fn_0607c7b8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0607c7b8 MOV ECX,EAX */
    c->eip = 0x607c7b8u; recomp_jump(c, 0x607c7bau); return;
}

void fn_0607c7ba(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x10u);  /* 0607c7ba SAR EDX,0x10 */
    c->eip = 0x607c7bau; recomp_jump(c, 0x607c7bdu); return;
}

void fn_0607c7bd(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x8u);  /* 0607c7bd SAR ECX,0x8 */
    c->eip = 0x607c7bdu; recomp_jump(c, 0x607c7c0u); return;
}

void fn_0607c7c0(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xcu), (uint8_t)((uint8_t)c->r[2]));  /* 0607c7c0 MOV byte ptr [EBP + 0xc],DL */
    c->eip = 0x607c7c0u; recomp_jump(c, 0x607c7c3u); return;
}

void fn_0607c7c3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xdu), (uint8_t)((uint8_t)c->r[1]));  /* 0607c7c3 MOV byte ptr [EBP + 0xd],CL */
    c->eip = 0x607c7c3u; recomp_jump(c, 0x607c7c6u); return;
}

void fn_0607c7c6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xeu), (uint8_t)((uint8_t)c->r[0]));  /* 0607c7c6 MOV byte ptr [EBP + 0xe],AL */
    c->eip = 0x607c7c6u; recomp_jump(c, 0x607c7c9u); return;
}

void fn_0607c7c9(X86 *RECOMP_CTX c) {
    {   /* 0607c7c9 CALL 0x60d0398 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c7ceu);
        recomp_call(c, 0x60d0398u);
    }
    c->eip = 0x607c7c9u; recomp_jump(c, 0x607c7ceu); return;
}

void fn_0607c7ce(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0607c7ce LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x607c7ceu; recomp_jump(c, 0x607c7d1u); return;
}

void fn_0607c7d1(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfu), (uint8_t)((uint8_t)c->r[0]));  /* 0607c7d1 MOV byte ptr [EBP + 0xf],AL */
    c->eip = 0x607c7d1u; recomp_jump(c, 0x607c7d4u); return;
}

void fn_0607c7d4(X86 *RECOMP_CTX c) {
    {   /* 0607c7d4 CALL 0x60a3d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c7d9u);
        recomp_call(c, 0x60a3d10u);
    }
    c->eip = 0x607c7d4u; recomp_jump(c, 0x607c7d9u); return;
}

void fn_0607c7d9(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffff28u));  /* 0607c7d9 MOV EDI,dword ptr [EBP + -0xd8] */
    c->eip = 0x607c7d9u; recomp_jump(c, 0x607c7dfu); return;
}

void fn_0607c7df(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 0607c7df MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x607c7dfu; recomp_jump(c, 0x607c7e2u); return;
}

void fn_0607c7e2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0x13u))) & 0xffu);  /* 0607c7e2 MOV AL,byte ptr [EBP + 0x13] */
    c->eip = 0x607c7e2u; recomp_jump(c, 0x607c7e5u); return;
}

void fn_0607c7e5(X86 *RECOMP_CTX c) {
    {   /* 0607c7e5 ADD EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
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
    c->eip = 0x607c7e5u; recomp_jump(c, 0x607c7e8u); return;
}

void fn_0607c7e8(X86 *RECOMP_CTX c) {
    {   /* 0607c7e8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c7e8u; recomp_jump(c, 0x607c7e9u); return;
}

void fn_0607c7e9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 0607c7e9 LEA ECX,dword ptr [EBP + -0xdc] */
    c->eip = 0x607c7e9u; recomp_jump(c, 0x607c7efu); return;
}

void fn_0607c7ef(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe5u), (uint32_t)(c->r[2]));  /* 0607c7ef MOV dword ptr [EBP + -0x1b],EDX */
    c->eip = 0x607c7efu; recomp_jump(c, 0x607c7f2u); return;
}

void fn_0607c7f2(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)((uint8_t)c->r[0]));  /* 0607c7f2 MOV byte ptr [EBP + -0x1c],AL */
    c->eip = 0x607c7f2u; recomp_jump(c, 0x607c7f5u); return;
}

void fn_0607c7f5(X86 *RECOMP_CTX c) {
    {   /* 0607c7f5 CALL 0x60723f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c7fau);
        recomp_call(c, 0x60723f0u);
    }
    c->eip = 0x607c7f5u; recomp_jump(c, 0x607c7fau); return;
}

void fn_0607c7fa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffff24u));  /* 0607c7fa MOV ECX,dword ptr [EBP + -0xdc] */
    c->eip = 0x607c7fau; recomp_jump(c, 0x607c800u); return;
}

void fn_0607c800(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[1] + c->r[7] * 4u);  /* 0607c800 LEA EDX,dword ptr [ECX + EDI*0x4] */
    c->eip = 0x607c800u; recomp_jump(c, 0x607c803u); return;
}

void fn_0607c803(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0607c803 MOV ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x607c803u; recomp_jump(c, 0x607c806u); return;
}

void fn_0607c806(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + c->r[2] + 0xfffffffbu);  /* 0607c806 LEA EAX,dword ptr [EDI + EDX*0x1 + -0x5] */
    c->eip = 0x607c806u; recomp_jump(c, 0x607c80au); return;
}

void fn_0607c80a(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0607c80a MOV dword ptr [EAX],ECX */
    c->eip = 0x607c80au; recomp_jump(c, 0x607c80cu); return;
}

void fn_0607c80c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffe8u))) & 0xffu);  /* 0607c80c MOV DL,byte ptr [EBP + -0x18] */
    c->eip = 0x607c80cu; recomp_jump(c, 0x607c80fu); return;
}

void fn_0607c80f(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4u), (uint8_t)((uint8_t)c->r[2]));  /* 0607c80f MOV byte ptr [EAX + 0x4],DL */
    c->eip = 0x607c80fu; recomp_jump(c, 0x607c812u); return;
}

void fn_0607c812(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0607c812 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x607c812u; recomp_jump(c, 0x607c815u); return;
}

void fn_0607c815(X86 *RECOMP_CTX c) {
    {   /* 0607c815 ADD EAX,0x1 */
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
    c->eip = 0x607c815u; recomp_jump(c, 0x607c818u); return;
}

void fn_0607c818(X86 *RECOMP_CTX c) {
    {   /* 0607c818 ADD ESI,0x20 */
        uint32_t a_ = c->r[6], b_ = 0x20u;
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
    c->eip = 0x607c818u; recomp_jump(c, 0x607c81bu); return;
}

void fn_0607c81b(X86 *RECOMP_CTX c) {
    {   /* 0607c81b CMP EAX,dword ptr [EBX + 0x30] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x30u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c81bu; recomp_jump(c, 0x607c81eu); return;
}

void fn_0607c81e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0607c81e MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x607c81eu; recomp_jump(c, 0x607c821u); return;
}

void fn_0607c821(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x607c821u; recomp_jump(c, 0x607c765u); return; }  /* 0607c821 JL 0x607c765 */
    c->eip = 0x607c821u; recomp_jump(c, 0x607c827u); return;
}

void fn_0607c827(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffff9cu));  /* 0607c827 MOV EDI,dword ptr [EBP + -0x64] */
    c->eip = 0x607c827u; recomp_jump(c, 0x607c82au); return;
}

void fn_0607c82a(X86 *RECOMP_CTX c) {
    {   /* 0607c82a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c82au; recomp_jump(c, 0x607c82cu); return;
}

void fn_0607c82c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607c82cu; recomp_jump(c, 0x607c833u); return; }  /* 0607c82c JE 0x607c833 */
    c->eip = 0x607c82cu; recomp_jump(c, 0x607c82eu); return;
}

void fn_0607c82e(X86 *RECOMP_CTX c) {
    {   /* 0607c82e ADD EDI,-0x8 */
        uint32_t a_ = c->r[7], b_ = 0xfffffff8u;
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
    c->eip = 0x607c82eu; recomp_jump(c, 0x607c831u); return;
}

void fn_0607c831(X86 *RECOMP_CTX c) {
    c->eip = 0x607c831u; recomp_jump(c, 0x607c835u); return;  /* 0607c831 JMP 0x607c835 */
}

void fn_0607c833(X86 *RECOMP_CTX c) {
    {   /* 0607c833 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c833u; recomp_jump(c, 0x607c835u); return;
}

void fn_0607c835(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 0607c835 MOV EAX,dword ptr [EDI] */
    c->eip = 0x607c835u; recomp_jump(c, 0x607c837u); return;
}

void fn_0607c837(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0607c837 MOV ECX,EDI */
    c->eip = 0x607c837u; recomp_jump(c, 0x607c839u); return;
}

void fn_0607c839(X86 *RECOMP_CTX c) {
    {   /* 0607c839 CALL dword ptr [EAX + 0x74] */
        uint32_t t_ = rd32((c->r[0] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], 0x607c83cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x607c839u; recomp_jump(c, 0x607c83cu); return;
}

void fn_0607c83c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 0607c83c MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x607c83cu; recomp_jump(c, 0x607c83fu); return;
}

void fn_0607c83f(X86 *RECOMP_CTX c) {
    {   /* 0607c83f ADD EAX,0x8 */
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
    c->eip = 0x607c83fu; recomp_jump(c, 0x607c842u); return;
}

void fn_0607c842(X86 *RECOMP_CTX c) {
    {   /* 0607c842 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c842u; recomp_jump(c, 0x607c843u); return;
}

void fn_0607c843(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 0607c843 LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x607c843u; recomp_jump(c, 0x607c849u); return;
}

void fn_0607c849(X86 *RECOMP_CTX c) {
    {   /* 0607c849 CALL 0x60a4520 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c84eu);
        recomp_call(c, 0x60a4520u);
    }
    c->eip = 0x607c849u; recomp_jump(c, 0x607c84eu); return;
}

void fn_0607c84e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0607c84e MOV ECX,EDI */
    c->eip = 0x607c84eu; recomp_jump(c, 0x607c850u); return;
}

void fn_0607c850(X86 *RECOMP_CTX c) {
    {   /* 0607c850 CALL 0x607c0d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c855u);
        recomp_call(c, 0x607c0d0u);
    }
    c->eip = 0x607c850u; recomp_jump(c, 0x607c855u); return;
}

void fn_0607c855(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0607c855 MOV EDI,EAX */
    c->eip = 0x607c855u; recomp_jump(c, 0x607c857u); return;
}

void fn_0607c857(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff00u);  /* 0607c857 LEA EDX,dword ptr [EBP + -0x100] */
    c->eip = 0x607c857u; recomp_jump(c, 0x607c85du); return;
}

void fn_0607c85d(X86 *RECOMP_CTX c) {
    {   /* 0607c85d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c85du; recomp_jump(c, 0x607c85eu); return;
}

void fn_0607c85e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0607c85e MOV ECX,EDI */
    c->eip = 0x607c85eu; recomp_jump(c, 0x607c860u); return;
}

void fn_0607c860(X86 *RECOMP_CTX c) {
    {   /* 0607c860 CALL 0x60987b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c865u);
        recomp_call(c, 0x60987b0u);
    }
    c->eip = 0x607c860u; recomp_jump(c, 0x607c865u); return;
}

void fn_0607c865(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0607c865 MOV EBX,EAX */
    c->eip = 0x607c865u; recomp_jump(c, 0x607c867u); return;
}

void fn_0607c867(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 0607c867 LEA ECX,dword ptr [EBP + -0xb0] */
    c->eip = 0x607c867u; recomp_jump(c, 0x607c86du); return;
}

void fn_0607c86d(X86 *RECOMP_CTX c) {
    {   /* 0607c86d ADD EBX,0x1 */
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
    c->eip = 0x607c86du; recomp_jump(c, 0x607c870u); return;
}

void fn_0607c870(X86 *RECOMP_CTX c) {
    {   /* 0607c870 CALL 0x6097d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c875u);
        recomp_call(c, 0x6097d20u);
    }
    c->eip = 0x607c870u; recomp_jump(c, 0x607c875u); return;
}

void fn_0607c875(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 0607c875 LEA EAX,dword ptr [EBP + -0xb0] */
    c->eip = 0x607c875u; recomp_jump(c, 0x607c87bu); return;
}

void fn_0607c87b(X86 *RECOMP_CTX c) {
    {   /* 0607c87b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c87bu; recomp_jump(c, 0x607c87cu); return;
}

void fn_0607c87c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0607c87c MOV ECX,EDI */
    c->eip = 0x607c87cu; recomp_jump(c, 0x607c87eu); return;
}

void fn_0607c87e(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffff70u), (uint8_t)(0x1u));  /* 0607c87e MOV byte ptr [EBP + -0x90],0x1 */
    c->eip = 0x607c87eu; recomp_jump(c, 0x607c885u); return;
}

void fn_0607c885(X86 *RECOMP_CTX c) {
    {   /* 0607c885 CALL 0x60990f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c88au);
        recomp_call(c, 0x60990f0u);
    }
    c->eip = 0x607c885u; recomp_jump(c, 0x607c88au); return;
}

void fn_0607c88a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 0607c88a LEA ECX,dword ptr [EBP + -0xb0] */
    c->eip = 0x607c88au; recomp_jump(c, 0x607c890u); return;
}

void fn_0607c890(X86 *RECOMP_CTX c) {
    {   /* 0607c890 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c890u; recomp_jump(c, 0x607c892u); return;
}

void fn_0607c892(X86 *RECOMP_CTX c) {
    {   /* 0607c892 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c892u; recomp_jump(c, 0x607c893u); return;
}

void fn_0607c893(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0607c893 MOV ECX,EDI */
    c->eip = 0x607c893u; recomp_jump(c, 0x607c895u); return;
}

void fn_0607c895(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffff70u), (uint8_t)(0x0u));  /* 0607c895 MOV byte ptr [EBP + -0x90],0x0 */
    c->eip = 0x607c895u; recomp_jump(c, 0x607c89cu); return;
}

void fn_0607c89c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff50u), (uint32_t)(c->r[3]));  /* 0607c89c MOV dword ptr [EBP + -0xb0],EBX */
    c->eip = 0x607c89cu; recomp_jump(c, 0x607c8a2u); return;
}

void fn_0607c8a2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff54u), (uint32_t)(c->r[0]));  /* 0607c8a2 MOV dword ptr [EBP + -0xac],EAX */
    c->eip = 0x607c8a2u; recomp_jump(c, 0x607c8a8u); return;
}

void fn_0607c8a8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff58u), (uint32_t)(c->r[0]));  /* 0607c8a8 MOV dword ptr [EBP + -0xa8],EAX */
    c->eip = 0x607c8a8u; recomp_jump(c, 0x607c8aeu); return;
}

void fn_0607c8ae(X86 *RECOMP_CTX c) {
    {   /* 0607c8ae CALL 0x60990f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c8b3u);
        recomp_call(c, 0x60990f0u);
    }
    c->eip = 0x607c8aeu; recomp_jump(c, 0x607c8b3u); return;
}

void fn_0607c8b3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 0607c8b3 LEA ECX,dword ptr [EBP + -0x9c] */
    c->eip = 0x607c8b3u; recomp_jump(c, 0x607c8b9u); return;
}

void fn_0607c8b9(X86 *RECOMP_CTX c) {
    {   /* 0607c8b9 CALL 0x6072490 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c8beu);
        recomp_call(c, 0x6072490u);
    }
    c->eip = 0x607c8b9u; recomp_jump(c, 0x607c8beu); return;
}

void fn_0607c8be(X86 *RECOMP_CTX c) {
    {   /* 0607c8be CMP byte ptr [EBP + -0x74],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffff8cu);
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
    c->eip = 0x607c8beu; recomp_jump(c, 0x607c8c2u); return;
}

void fn_0607c8c2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x607c8c2u; recomp_jump(c, 0x607c8d0u); return; }  /* 0607c8c2 JNE 0x607c8d0 */
    c->eip = 0x607c8c2u; recomp_jump(c, 0x607c8c4u); return;
}

void fn_0607c8c4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffff98u));  /* 0607c8c4 MOV EDX,dword ptr [EBP + -0x68] */
    c->eip = 0x607c8c4u; recomp_jump(c, 0x607c8c7u); return;
}

void fn_0607c8c7(X86 *RECOMP_CTX c) {
    {   /* 0607c8c7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c8c7u; recomp_jump(c, 0x607c8c8u); return;
}

void fn_0607c8c8(X86 *RECOMP_CTX c) {
    {   /* 0607c8c8 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c8cdu);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x607c8c8u; recomp_jump(c, 0x607c8cdu); return;
}

void fn_0607c8cd(X86 *RECOMP_CTX c) {
    {   /* 0607c8cd ADD ESP,0x4 */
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
    c->eip = 0x607c8cdu; recomp_jump(c, 0x607c8d0u); return;
}

void fn_0607c8d0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 0607c8d0 LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x607c8d0u; recomp_jump(c, 0x607c8d6u); return;
}

void fn_0607c8d6(X86 *RECOMP_CTX c) {
    {   /* 0607c8d6 CALL 0x60a4710 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c8dbu);
        recomp_call(c, 0x60a4710u);
    }
    c->eip = 0x607c8d6u; recomp_jump(c, 0x607c8dbu); return;
}

void fn_0607c8db(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0607c8db LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0x607c8dbu; recomp_jump(c, 0x607c8deu); return;
}

void fn_0607c8de(X86 *RECOMP_CTX c) {
    {   /* 0607c8de CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c8e3u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x607c8deu; recomp_jump(c, 0x607c8e3u); return;
}

void fn_0607c8e3(X86 *RECOMP_CTX c) {
    {   /* 0607c8e3 CMP byte ptr [EBP + -0x40],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffc0u);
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
    c->eip = 0x607c8e3u; recomp_jump(c, 0x607c8e7u); return;
}

void fn_0607c8e7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x607c8e7u; recomp_jump(c, 0x607c918u); return; }  /* 0607c8e7 JNE 0x607c918 */
    c->eip = 0x607c8e7u; recomp_jump(c, 0x607c8e9u); return;
}

void fn_0607c8e9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0607c8e9 MOV EAX,dword ptr [EBP + -0x34] */
    c->eip = 0x607c8e9u; recomp_jump(c, 0x607c8ecu); return;
}

void fn_0607c8ec(X86 *RECOMP_CTX c) {
    {   /* 0607c8ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c8ecu; recomp_jump(c, 0x607c8edu); return;
}

void fn_0607c8ed(X86 *RECOMP_CTX c) {
    {   /* 0607c8ed CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c8f2u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x607c8edu; recomp_jump(c, 0x607c8f2u); return;
}

void fn_0607c8f2(X86 *RECOMP_CTX c) {
    {   /* 0607c8f2 ADD ESP,0x4 */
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
    c->eip = 0x607c8f2u; recomp_jump(c, 0x607c8f5u); return;
}

void fn_0607c8f5(X86 *RECOMP_CTX c) {
    {   /* 0607c8f5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x607c8f5u; recomp_jump(c, 0x607c8f6u); return;
}

void fn_0607c8f6(X86 *RECOMP_CTX c) {
    {   /* 0607c8f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x607c8f6u; recomp_jump(c, 0x607c8f7u); return;
}

void fn_0607c8f7(X86 *RECOMP_CTX c) {
    {   /* 0607c8f7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x607c8f7u; recomp_jump(c, 0x607c8f8u); return;
}

void fn_0607c8f8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0607c8f8 MOV ESP,EBP */
    c->eip = 0x607c8f8u; recomp_jump(c, 0x607c8fau); return;
}

void fn_0607c8fa(X86 *RECOMP_CTX c) {
    {   /* 0607c8fa POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x607c8fau; recomp_jump(c, 0x607c8fbu); return;
}

void fn_0607c8fb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0607c8fb RET 0xc */
}

void fn_0607c8fe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0607c8fe LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0x607c8feu; recomp_jump(c, 0x607c901u); return;
}

void fn_0607c901(X86 *RECOMP_CTX c) {
    {   /* 0607c901 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c906u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x607c901u; recomp_jump(c, 0x607c906u); return;
}

void fn_0607c906(X86 *RECOMP_CTX c) {
    {   /* 0607c906 CMP byte ptr [EBP + -0x40],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffc0u);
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
    c->eip = 0x607c906u; recomp_jump(c, 0x607c90au); return;
}

void fn_0607c90a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x607c90au; recomp_jump(c, 0x607c918u); return; }  /* 0607c90a JNE 0x607c918 */
    c->eip = 0x607c90au; recomp_jump(c, 0x607c90cu); return;
}

void fn_0607c90c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 0607c90c MOV ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x607c90cu; recomp_jump(c, 0x607c90fu); return;
}

void fn_0607c90f(X86 *RECOMP_CTX c) {
    {   /* 0607c90f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c90fu; recomp_jump(c, 0x607c910u); return;
}

void fn_0607c910(X86 *RECOMP_CTX c) {
    {   /* 0607c910 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c915u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x607c910u; recomp_jump(c, 0x607c915u); return;
}

void fn_0607c915(X86 *RECOMP_CTX c) {
    {   /* 0607c915 ADD ESP,0x4 */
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
    c->eip = 0x607c915u; recomp_jump(c, 0x607c918u); return;
}

void fn_0607c918(X86 *RECOMP_CTX c) {
    {   /* 0607c918 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x607c918u; recomp_jump(c, 0x607c919u); return;
}

void fn_0607c919(X86 *RECOMP_CTX c) {
    {   /* 0607c919 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x607c919u; recomp_jump(c, 0x607c91au); return;
}

void fn_0607c91a(X86 *RECOMP_CTX c) {
    {   /* 0607c91a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x607c91au; recomp_jump(c, 0x607c91bu); return;
}

void fn_0607c91b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0607c91b MOV ESP,EBP */
    c->eip = 0x607c91bu; recomp_jump(c, 0x607c91du); return;
}

void fn_0607c91d(X86 *RECOMP_CTX c) {
    {   /* 0607c91d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x607c91du; recomp_jump(c, 0x607c91eu); return;
}

void fn_0607c91e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0607c91e RET 0xc */
}

void fn_0607c930(X86 *RECOMP_CTX c) {
    {   /* 0607c930 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c930u; recomp_jump(c, 0x607c931u); return;
}

void fn_0607c931(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0607c931 MOV EBP,ESP */
    c->eip = 0x607c931u; recomp_jump(c, 0x607c933u); return;
}

void fn_0607c933(X86 *RECOMP_CTX c) {
    {   /* 0607c933 SUB ESP,0xc */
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
    c->eip = 0x607c933u; recomp_jump(c, 0x607c936u); return;
}

void fn_0607c936(X86 *RECOMP_CTX c) {
    {   /* 0607c936 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c936u; recomp_jump(c, 0x607c938u); return;
}

void fn_0607c938(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607c938u; recomp_jump(c, 0x607c93fu); return; }  /* 0607c938 JE 0x607c93f */
    c->eip = 0x607c938u; recomp_jump(c, 0x607c93au); return;
}

void fn_0607c93a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[2] + 0xfffffff8u);  /* 0607c93a LEA ECX,dword ptr [EDX + -0x8] */
    c->eip = 0x607c93au; recomp_jump(c, 0x607c93du); return;
}

void fn_0607c93d(X86 *RECOMP_CTX c) {
    c->eip = 0x607c93du; recomp_jump(c, 0x607c941u); return;  /* 0607c93d JMP 0x607c941 */
}

void fn_0607c93f(X86 *RECOMP_CTX c) {
    {   /* 0607c93f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c93fu; recomp_jump(c, 0x607c941u); return;
}

void fn_0607c941(X86 *RECOMP_CTX c) {
    {   /* 0607c941 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c941u; recomp_jump(c, 0x607c942u); return;
}

void fn_0607c942(X86 *RECOMP_CTX c) {
    {   /* 0607c942 CALL 0x607c0d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c947u);
        recomp_call(c, 0x607c0d0u);
    }
    c->eip = 0x607c942u; recomp_jump(c, 0x607c947u); return;
}

void fn_0607c947(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0607c947 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x607c947u; recomp_jump(c, 0x607c94au); return;
}

void fn_0607c94a(X86 *RECOMP_CTX c) {
    {   /* 0607c94a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c94au; recomp_jump(c, 0x607c94cu); return;
}

void fn_0607c94c(X86 *RECOMP_CTX c) {
    {   /* 0607c94c CMP dword ptr [EBP + 0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    c->eip = 0x607c94cu; recomp_jump(c, 0x607c94fu); return;
}

void fn_0607c94f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607c94fu; recomp_jump(c, 0x607ca00u); return; }  /* 0607c94f JE 0x607ca00 */
    c->eip = 0x607c94fu; recomp_jump(c, 0x607c955u); return;
}

void fn_0607c955(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 0607c955 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x607c955u; recomp_jump(c, 0x607c958u); return;
}

void fn_0607c958(X86 *RECOMP_CTX c) {
    {   /* 0607c958 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c958u; recomp_jump(c, 0x607c959u); return;
}

void fn_0607c959(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0607c959 MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x607c959u; recomp_jump(c, 0x607c95cu); return;
}

void fn_0607c95c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[3]);  /* 0607c95c MOV ECX,dword ptr [EBX] */
    c->eip = 0x607c95cu; recomp_jump(c, 0x607c95eu); return;
}

void fn_0607c95e(X86 *RECOMP_CTX c) {
    c->r[6] = shl32_f(c, c->r[6], 0x5u);  /* 0607c95e SHL ESI,0x5 */
    c->eip = 0x607c95eu; recomp_jump(c, 0x607c961u); return;
}

void fn_0607c961(X86 *RECOMP_CTX c) {
    {   /* 0607c961 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c961u; recomp_jump(c, 0x607c962u); return;
}

void fn_0607c962(X86 *RECOMP_CTX c) {
    {   /* 0607c962 ADD ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    c->eip = 0x607c962u; recomp_jump(c, 0x607c964u); return;
}

void fn_0607c964(X86 *RECOMP_CTX c) {
    {   /* 0607c964 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c969u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x607c964u; recomp_jump(c, 0x607c969u); return;
}

void fn_0607c969(X86 *RECOMP_CTX c) {
    {   /* 0607c969 FMUL double ptr [0x60e0430] */
        double v_ = rdf64(0x60e0430u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x607c969u; recomp_jump(c, 0x607c96fu); return;
}

void fn_0607c96f(X86 *RECOMP_CTX c) {
    {   /* 0607c96f CALL 0x60d0398 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c974u);
        recomp_call(c, 0x60d0398u);
    }
    c->eip = 0x607c96fu; recomp_jump(c, 0x607c974u); return;
}

void fn_0607c974(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0607c974 MOV EDI,EAX */
    c->eip = 0x607c974u; recomp_jump(c, 0x607c976u); return;
}

void fn_0607c976(X86 *RECOMP_CTX c) {
    {   /* 0607c976 TEST DI,DI */
        uint32_t r_ = ((uint16_t)c->r[7] & (uint16_t)c->r[7]) & 0xffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c976u; recomp_jump(c, 0x607c979u); return;
}

void fn_0607c979(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x607c979u; recomp_jump(c, 0x607c980u); return; }  /* 0607c979 JNE 0x607c980 */
    c->eip = 0x607c979u; recomp_jump(c, 0x607c97bu); return;
}

void fn_0607c97b(X86 *RECOMP_CTX c) {
    c->r[7] = 0x14u;  /* 0607c97b MOV EDI,0x14 */
    c->eip = 0x607c97bu; recomp_jump(c, 0x607c980u); return;
}

void fn_0607c980(X86 *RECOMP_CTX c) {
    {   /* 0607c980 CMP dword ptr [EBP + 0xc],0x1 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c980u; recomp_jump(c, 0x607c984u); return;
}

void fn_0607c984(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 0607c984 MOV byte ptr [EBP + -0x4],0x0 */
    c->eip = 0x607c984u; recomp_jump(c, 0x607c988u); return;
}

void fn_0607c988(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffdu), (uint8_t)(0x0u));  /* 0607c988 MOV byte ptr [EBP + -0x3],0x0 */
    c->eip = 0x607c988u; recomp_jump(c, 0x607c98cu); return;
}

void fn_0607c98c(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)(0x0u));  /* 0607c98c MOV byte ptr [EBP + -0x2],0x0 */
    c->eip = 0x607c98cu; recomp_jump(c, 0x607c990u); return;
}

void fn_0607c990(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)(0xffu));  /* 0607c990 MOV byte ptr [EBP + -0x1],0xff */
    c->eip = 0x607c990u; recomp_jump(c, 0x607c994u); return;
}

void fn_0607c994(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x607c994u; recomp_jump(c, 0x607c9f1u); return; }  /* 0607c994 JLE 0x607c9f1 */
    c->eip = 0x607c994u; recomp_jump(c, 0x607c996u); return;
}

void fn_0607c996(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 0607c996 MOV EAX,dword ptr [EBX] */
    c->eip = 0x607c996u; recomp_jump(c, 0x607c998u); return;
}

void fn_0607c998(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + c->r[6] + 0xffffffe0u);  /* 0607c998 LEA ECX,dword ptr [EAX + ESI*0x1 + -0x20] */
    c->eip = 0x607c998u; recomp_jump(c, 0x607c99cu); return;
}

void fn_0607c99c(X86 *RECOMP_CTX c) {
    {   /* 0607c99c CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c9a1u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x607c99cu; recomp_jump(c, 0x607c9a1u); return;
}

void fn_0607c9a1(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xau), c->fpu_cw);  /* 0607c9a1 FNSTCW word ptr [EBP + 0xa] */
    c->eip = 0x607c9a1u; recomp_jump(c, 0x607c9a4u); return;
}

void fn_0607c9a4(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xau)));  /* 0607c9a4 MOVZX EAX,word ptr [EBP + 0xa] */
    c->eip = 0x607c9a4u; recomp_jump(c, 0x607c9a8u); return;
}

void fn_0607c9a8(X86 *RECOMP_CTX c) {
    {   /* 0607c9a8 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c9a8u; recomp_jump(c, 0x607c9abu); return;
}

void fn_0607c9ab(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 0607c9ab MOV dword ptr [EBP + -0xc],EAX */
    c->eip = 0x607c9abu; recomp_jump(c, 0x607c9aeu); return;
}

void fn_0607c9ae(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffff4u)));  /* 0607c9ae FLDCW word ptr [EBP + -0xc] */
    c->eip = 0x607c9aeu; recomp_jump(c, 0x607c9b1u); return;
}

void fn_0607c9b1(X86 *RECOMP_CTX c) {
    {   /* 0607c9b1 FISTP dword ptr [EBP + -0xc] */
        wr32((c->r[5] + 0xfffffff4u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x607c9b1u; recomp_jump(c, 0x607c9b4u); return;
}

void fn_0607c9b4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0607c9b4 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x607c9b4u; recomp_jump(c, 0x607c9b7u); return;
}

void fn_0607c9b7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0607c9b7 MOV ECX,EAX */
    c->eip = 0x607c9b7u; recomp_jump(c, 0x607c9b9u); return;
}

void fn_0607c9b9(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0];  /* 0607c9b9 MOV EDX,EAX */
    c->eip = 0x607c9b9u; recomp_jump(c, 0x607c9bbu); return;
}

void fn_0607c9bb(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xau)));  /* 0607c9bb FLDCW word ptr [EBP + 0xa] */
    c->eip = 0x607c9bbu; recomp_jump(c, 0x607c9beu); return;
}

void fn_0607c9be(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x10u);  /* 0607c9be SAR ECX,0x10 */
    c->eip = 0x607c9beu; recomp_jump(c, 0x607c9c1u); return;
}

void fn_0607c9c1(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x8u);  /* 0607c9c1 SAR EDX,0x8 */
    c->eip = 0x607c9c1u; recomp_jump(c, 0x607c9c4u); return;
}

void fn_0607c9c4(X86 *RECOMP_CTX c) {
    {   /* 0607c9c4 CMP dword ptr [EBP + 0xc],0x2 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607c9c4u; recomp_jump(c, 0x607c9c8u); return;
}

void fn_0607c9c8(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[1]));  /* 0607c9c8 MOV byte ptr [EBP + -0x4],CL */
    c->eip = 0x607c9c8u; recomp_jump(c, 0x607c9cbu); return;
}

void fn_0607c9cb(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffdu), (uint8_t)((uint8_t)c->r[2]));  /* 0607c9cb MOV byte ptr [EBP + -0x3],DL */
    c->eip = 0x607c9cbu; recomp_jump(c, 0x607c9ceu); return;
}

void fn_0607c9ce(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)((uint8_t)c->r[0]));  /* 0607c9ce MOV byte ptr [EBP + -0x2],AL */
    c->eip = 0x607c9ceu; recomp_jump(c, 0x607c9d1u); return;
}

void fn_0607c9d1(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x607c9d1u; recomp_jump(c, 0x607c9f1u); return; }  /* 0607c9d1 JLE 0x607c9f1 */
    c->eip = 0x607c9d1u; recomp_jump(c, 0x607c9d3u); return;
}

void fn_0607c9d3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0607c9d3 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x607c9d3u; recomp_jump(c, 0x607c9d6u); return;
}

void fn_0607c9d6(X86 *RECOMP_CTX c) {
    {   /* 0607c9d6 ADD ECX,-0x2 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffeu;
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
    c->eip = 0x607c9d6u; recomp_jump(c, 0x607c9d9u); return;
}

void fn_0607c9d9(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 0607c9d9 SHL ECX,0x5 */
    c->eip = 0x607c9d9u; recomp_jump(c, 0x607c9dcu); return;
}

void fn_0607c9dc(X86 *RECOMP_CTX c) {
    {   /* 0607c9dc ADD ECX,dword ptr [EBX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[3]);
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
    c->eip = 0x607c9dcu; recomp_jump(c, 0x607c9deu); return;
}

void fn_0607c9de(X86 *RECOMP_CTX c) {
    {   /* 0607c9de CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c9e3u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x607c9deu; recomp_jump(c, 0x607c9e3u); return;
}

void fn_0607c9e3(X86 *RECOMP_CTX c) {
    {   /* 0607c9e3 FMUL double ptr [0x60e03c8] */
        double v_ = rdf64(0x60e03c8u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x607c9e3u; recomp_jump(c, 0x607c9e9u); return;
}

void fn_0607c9e9(X86 *RECOMP_CTX c) {
    {   /* 0607c9e9 CALL 0x60d0398 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c9eeu);
        recomp_call(c, 0x60d0398u);
    }
    c->eip = 0x607c9e9u; recomp_jump(c, 0x607c9eeu); return;
}

void fn_0607c9ee(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 0607c9ee MOV byte ptr [EBP + -0x1],AL */
    c->eip = 0x607c9eeu; recomp_jump(c, 0x607c9f1u); return;
}

void fn_0607c9f1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0607c9f1 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x607c9f1u; recomp_jump(c, 0x607c9f4u); return;
}

void fn_0607c9f4(X86 *RECOMP_CTX c) {
    {   /* 0607c9f4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c9f4u; recomp_jump(c, 0x607c9f5u); return;
}

void fn_0607c9f5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 0607c9f5 LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x607c9f5u; recomp_jump(c, 0x607c9f8u); return;
}

void fn_0607c9f8(X86 *RECOMP_CTX c) {
    {   /* 0607c9f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607c9f8u; recomp_jump(c, 0x607c9f9u); return;
}

void fn_0607c9f9(X86 *RECOMP_CTX c) {
    {   /* 0607c9f9 CALL 0x6097980 */
        c->r[4] -= 4; wr32(c->r[4], 0x607c9feu);
        recomp_call(c, 0x6097980u);
    }
    c->eip = 0x607c9f9u; recomp_jump(c, 0x607c9feu); return;
}

void fn_0607c9fe(X86 *RECOMP_CTX c) {
    {   /* 0607c9fe POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x607c9feu; recomp_jump(c, 0x607c9ffu); return;
}

void fn_0607c9ff(X86 *RECOMP_CTX c) {
    {   /* 0607c9ff POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x607c9ffu; recomp_jump(c, 0x607ca00u); return;
}

void fn_0607ca00(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0607ca00 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x607ca00u; recomp_jump(c, 0x607ca03u); return;
}

void fn_0607ca03(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[0] + 0x1u);  /* 0607ca03 LEA ESI,dword ptr [EAX + 0x1] */
    c->eip = 0x607ca03u; recomp_jump(c, 0x607ca06u); return;
}

void fn_0607ca06(X86 *RECOMP_CTX c) {
    {   /* 0607ca06 CALL 0x6076a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x607ca0bu);
        recomp_call(c, 0x6076a80u);
    }
    c->eip = 0x607ca06u; recomp_jump(c, 0x607ca0bu); return;
}

void fn_0607ca0b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[6]));  /* 0607ca0b MOV dword ptr [EAX + 0x8],ESI */
    c->eip = 0x607ca0bu; recomp_jump(c, 0x607ca0eu); return;
}

void fn_0607ca0e(X86 *RECOMP_CTX c) {
    {   /* 0607ca0e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x607ca0eu; recomp_jump(c, 0x607ca0fu); return;
}

void fn_0607ca0f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0607ca0f MOV ESP,EBP */
    c->eip = 0x607ca0fu; recomp_jump(c, 0x607ca11u); return;
}

void fn_0607ca11(X86 *RECOMP_CTX c) {
    {   /* 0607ca11 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x607ca11u; recomp_jump(c, 0x607ca12u); return;
}

void fn_0607ca12(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0607ca12 RET 0xc */
}

void fn_0607ca20(X86 *RECOMP_CTX c) {
    {   /* 0607ca20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607ca20u; recomp_jump(c, 0x607ca21u); return;
}

void fn_0607ca21(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0607ca21 MOV EBP,ESP */
    c->eip = 0x607ca21u; recomp_jump(c, 0x607ca23u); return;
}

void fn_0607ca23(X86 *RECOMP_CTX c) {
    {   /* 0607ca23 SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    c->eip = 0x607ca23u; recomp_jump(c, 0x607ca26u); return;
}

void fn_0607ca26(X86 *RECOMP_CTX c) {
    {   /* 0607ca26 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607ca26u; recomp_jump(c, 0x607ca28u); return;
}

void fn_0607ca28(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607ca28u; recomp_jump(c, 0x607ca2fu); return; }  /* 0607ca28 JE 0x607ca2f */
    c->eip = 0x607ca28u; recomp_jump(c, 0x607ca2au); return;
}

void fn_0607ca2a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[2] + 0xfffffff8u);  /* 0607ca2a LEA ECX,dword ptr [EDX + -0x8] */
    c->eip = 0x607ca2au; recomp_jump(c, 0x607ca2du); return;
}

void fn_0607ca2d(X86 *RECOMP_CTX c) {
    c->eip = 0x607ca2du; recomp_jump(c, 0x607ca31u); return;  /* 0607ca2d JMP 0x607ca31 */
}

void fn_0607ca2f(X86 *RECOMP_CTX c) {
    {   /* 0607ca2f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607ca2fu; recomp_jump(c, 0x607ca31u); return;
}

void fn_0607ca31(X86 *RECOMP_CTX c) {
    {   /* 0607ca31 CALL 0x607c0d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607ca36u);
        recomp_call(c, 0x607c0d0u);
    }
    c->eip = 0x607ca31u; recomp_jump(c, 0x607ca36u); return;
}

void fn_0607ca36(X86 *RECOMP_CTX c) {
    {   /* 0607ca36 CMP dword ptr [EBP + 0xc],0x2 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607ca36u; recomp_jump(c, 0x607ca3au); return;
}

void fn_0607ca3a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0607ca3a MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x607ca3au; recomp_jump(c, 0x607ca3du); return;
}

void fn_0607ca3d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607ca3du; recomp_jump(c, 0x607ca52u); return; }  /* 0607ca3d JE 0x607ca52 */
    c->eip = 0x607ca3du; recomp_jump(c, 0x607ca3fu); return;
}

void fn_0607ca3f(X86 *RECOMP_CTX c) {
    {   /* 0607ca3f PUSH 0x60e0438 */
        uint32_t v_ = 0x60e0438u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607ca3fu; recomp_jump(c, 0x607ca44u); return;
}

void fn_0607ca44(X86 *RECOMP_CTX c) {
    {   /* 0607ca44 CALL 0x609af90 */
        c->r[4] -= 4; wr32(c->r[4], 0x607ca49u);
        recomp_call(c, 0x609af90u);
    }
    c->eip = 0x607ca44u; recomp_jump(c, 0x607ca49u); return;
}

void fn_0607ca49(X86 *RECOMP_CTX c) {
    {   /* 0607ca49 ADD ESP,0x4 */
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
    c->eip = 0x607ca49u; recomp_jump(c, 0x607ca4cu); return;
}

void fn_0607ca4c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0607ca4c MOV ESP,EBP */
    c->eip = 0x607ca4cu; recomp_jump(c, 0x607ca4eu); return;
}

void fn_0607ca4e(X86 *RECOMP_CTX c) {
    {   /* 0607ca4e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x607ca4eu; recomp_jump(c, 0x607ca4fu); return;
}

void fn_0607ca4f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0607ca4f RET 0xc */
}

void fn_0607ca52(X86 *RECOMP_CTX c) {
    {   /* 0607ca52 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607ca52u; recomp_jump(c, 0x607ca53u); return;
}

void fn_0607ca53(X86 *RECOMP_CTX c) {
    {   /* 0607ca53 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607ca53u; recomp_jump(c, 0x607ca54u); return;
}

void fn_0607ca54(X86 *RECOMP_CTX c) {
    {   /* 0607ca54 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607ca54u; recomp_jump(c, 0x607ca55u); return;
}

void fn_0607ca55(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0607ca55 MOV ECX,EAX */
    c->eip = 0x607ca55u; recomp_jump(c, 0x607ca57u); return;
}

void fn_0607ca57(X86 *RECOMP_CTX c) {
    {   /* 0607ca57 CALL 0x6097120 */
        c->r[4] -= 4; wr32(c->r[4], 0x607ca5cu);
        recomp_call(c, 0x6097120u);
    }
    c->eip = 0x607ca57u; recomp_jump(c, 0x607ca5cu); return;
}

void fn_0607ca5c(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0607ca5c MOV EBX,EAX */
    c->eip = 0x607ca5cu; recomp_jump(c, 0x607ca5eu); return;
}

void fn_0607ca5e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x18u));  /* 0607ca5e MOV EAX,dword ptr [EBX + 0x18] */
    c->eip = 0x607ca5eu; recomp_jump(c, 0x607ca61u); return;
}

void fn_0607ca61(X86 *RECOMP_CTX c) {
    {   /* 0607ca61 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x607ca61u; recomp_jump(c, 0x607ca63u); return;
}

void fn_0607ca63(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x607ca63u; recomp_jump(c, 0x607ca7eu); return; }  /* 0607ca63 JE 0x607ca7e */
    c->eip = 0x607ca63u; recomp_jump(c, 0x607ca65u); return;
}

void fn_0607ca65(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0607ca65 MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x607ca65u; recomp_jump(c, 0x607ca68u); return;
}

void fn_0607ca68(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 0607ca68 SHL EAX,0x4 */
    c->eip = 0x607ca68u; recomp_jump(c, 0x607ca6bu); return;
}

void fn_0607ca6b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + c->r[1] + 0xfffffff8u));  /* 0607ca6b MOV EDX,dword ptr [EAX + ECX*0x1 + -0x8] */
    c->eip = 0x607ca6bu; recomp_jump(c, 0x607ca6fu); return;
}

void fn_0607ca6f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] + c->r[1] + 0xfffffff0u);  /* 0607ca6f LEA EAX,dword ptr [EAX + ECX*0x1 + -0x10] */
    c->eip = 0x607ca6fu; recomp_jump(c, 0x607ca73u); return;
}

void fn_0607ca73(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 0607ca73 MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x607ca73u; recomp_jump(c, 0x607ca76u); return;
}

void fn_0607ca76(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0607ca76 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x607ca76u; recomp_jump(c, 0x607ca79u); return;
}

void fn_0607ca79(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0607ca79 MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x607ca79u; recomp_jump(c, 0x607ca7cu); return;
}

void fn_0607ca7c(X86 *RECOMP_CTX c) {
    c->eip = 0x607ca7cu; recomp_jump(c, 0x607ca8au); return;  /* 0607ca7c JMP 0x607ca8a */
}

void fn_0607ca7e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0xcu));  /* 0607ca7e MOV ECX,dword ptr [EBX + 0xc] */
    c->eip = 0x607ca7eu; recomp_jump(c, 0x607ca81u); return;
}

void fn_0607ca81(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x10u));  /* 0607ca81 MOV EDX,dword ptr [EBX + 0x10] */
    c->eip = 0x607ca81u; recomp_jump(c, 0x607ca84u); return;
}

void fn_0607ca84(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0607ca84 MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x607ca84u; recomp_jump(c, 0x607ca87u); return;
}

void fn_0607ca87(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 0607ca87 MOV dword ptr [EBP + 0xc],EDX */
    c->eip = 0x607ca87u; recomp_jump(c, 0x607ca8au); return;
}

void fn_0607ca8a(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 0607ca8a MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x607ca8au; recomp_jump(c, 0x607ca8du); return;
}

void fn_0607ca8d(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0607ca8d MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x607ca8du; recomp_jump(c, 0x607ca90u); return;
}

void fn_0607ca90(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[7]);  /* 0607ca90 MOV ECX,dword ptr [EDI] */
    c->eip = 0x607ca90u; recomp_jump(c, 0x607ca92u); return;
}

void fn_0607ca92(X86 *RECOMP_CTX c) {
    c->r[6] = shl32_f(c, c->r[6], 0x5u);  /* 0607ca92 SHL ESI,0x5 */
    c->eip = 0x607ca92u; recomp_jump(c, 0x607ca95u); return;
}

void fn_0607ca95(X86 *RECOMP_CTX c) {
    {   /* 0607ca95 ADD ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    c->eip = 0x607ca95u; recomp_jump(c, 0x607ca97u); return;
}

void fn_0607ca97(X86 *RECOMP_CTX c) {
    {   /* 0607ca97 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x607ca9cu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x607ca97u; recomp_jump(c, 0x607ca9cu); return;
}

void fn_0607ca9c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 0607ca9c MOV EAX,dword ptr [EDI] */
    c->eip = 0x607ca9cu; recomp_jump(c, 0x607ca9eu); return;
}

void fn_0607ca9e(X86 *RECOMP_CTX c) {
    {   /* 0607ca9e FMUL double ptr [0x60e0430] */
        double v_ = rdf64(0x60e0430u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x607ca9eu; recomp_jump(c, 0x607caa4u); return;
}

void fn_0607caa4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + c->r[6] + 0xffffffe0u);  /* 0607caa4 LEA ECX,dword ptr [EAX + ESI*0x1 + -0x20] */
    c->eip = 0x607caa4u; recomp_jump(c, 0x607caa8u); return;
}

void fn_0607caa8(X86 *RECOMP_CTX c) {
    {   /* 0607caa8 FSUB float ptr [EBP + -0x4] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffffcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x607caa8u; recomp_jump(c, 0x607caabu); return;
}

void fn_0607caab(X86 *RECOMP_CTX c) {
    {   /* 0607caab FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x607caabu; recomp_jump(c, 0x607caaeu); return;
}

void fn_0607caae(X86 *RECOMP_CTX c) {
    {   /* 0607caae CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x607cab3u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x607caaeu; recomp_jump(c, 0x607cab3u); return;
}

void fn_0607cab3(X86 *RECOMP_CTX c) {
    {   /* 0607cab3 FMUL double ptr [0x60e0430] */
        double v_ = rdf64(0x60e0430u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x607cab3u; recomp_jump(c, 0x607cab9u); return;
}

void fn_0607cab9(X86 *RECOMP_CTX c) {
    {   /* 0607cab9 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    c->eip = 0x607cab9u; recomp_jump(c, 0x607cabcu); return;
}

void fn_0607cabc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0607cabc LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x607cabcu; recomp_jump(c, 0x607cabfu); return;
}

void fn_0607cabf(X86 *RECOMP_CTX c) {
    {   /* 0607cabf FSUB float ptr [EBP + 0xc] */
        double v_ = (double)rdf32((c->r[5] + 0xcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x607cabfu; recomp_jump(c, 0x607cac2u); return;
}

void fn_0607cac2(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xcu)));  /* 0607cac2 FLD float ptr [EBP + 0xc] */
    c->eip = 0x607cac2u; recomp_jump(c, 0x607cac5u); return;
}

void fn_0607cac5(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87(c, ST(c, 0) + ST(c, 1)));  /* 0607cac5 FADD ST1 */
    c->eip = 0x607cac5u; recomp_jump(c, 0x607cac7u); return;
}

void fn_0607cac7(X86 *RECOMP_CTX c) {
    {   /* 0607cac7 FSTP float ptr [ESP + 0xc] */
        wrf32((c->r[4] + 0xcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x607cac7u; recomp_jump(c, 0x607cacbu); return;
}

void fn_0607cacb(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0x10u)));  /* 0607cacb FLD float ptr [EBP + 0x10] */
    c->eip = 0x607cacbu; recomp_jump(c, 0x607caceu); return;
}

void fn_0607cace(X86 *RECOMP_CTX c) {
    {   /* 0607cace FADD float ptr [EBP + -0x4] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffffcu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x607caceu; recomp_jump(c, 0x607cad1u); return;
}

void fn_0607cad1(X86 *RECOMP_CTX c) {
    {   /* 0607cad1 FSTP float ptr [ESP + 0x8] */
        wrf32((c->r[4] + 0x8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x607cad1u; recomp_jump(c, 0x607cad5u); return;
}

void fn_0607cad5(X86 *RECOMP_CTX c) {
    {   /* 0607cad5 FMUL float ptr [0x60df338] */
        double v_ = (double)rdf32(0x60df338u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x607cad5u; recomp_jump(c, 0x607cadbu); return;
}

void fn_0607cadb(X86 *RECOMP_CTX c) {
    {   /* 0607cadb FADD float ptr [EBP + 0xc] */
        double v_ = (double)rdf32((c->r[5] + 0xcu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x607cadbu; recomp_jump(c, 0x607cadeu); return;
}

void fn_0607cade(X86 *RECOMP_CTX c) {
    {   /* 0607cade FSTP float ptr [ESP + 0x4] */
        wrf32((c->r[4] + 0x4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x607cadeu; recomp_jump(c, 0x607cae2u); return;
}

void fn_0607cae2(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0x10u)));  /* 0607cae2 FLD float ptr [EBP + 0x10] */
    c->eip = 0x607cae2u; recomp_jump(c, 0x607cae5u); return;
}

void fn_0607cae5(X86 *RECOMP_CTX c) {
    {   /* 0607cae5 FMUL float ptr [0x60df338] */
        double v_ = (double)rdf32(0x60df338u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x607cae5u; recomp_jump(c, 0x607caebu); return;
}

void fn_0607caeb(X86 *RECOMP_CTX c) {
    {   /* 0607caeb FADD float ptr [EBP + -0x4] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffffcu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x607caebu; recomp_jump(c, 0x607caeeu); return;
}

void fn_0607caee(X86 *RECOMP_CTX c) {
    {   /* 0607caee FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x607caeeu; recomp_jump(c, 0x607caf1u); return;
}

void fn_0607caf1(X86 *RECOMP_CTX c) {
    {   /* 0607caf1 CALL 0x60963d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x607caf6u);
        recomp_call(c, 0x60963d0u);
    }
    c->eip = 0x607caf1u; recomp_jump(c, 0x607caf6u); return;
}

void fn_0607caf6(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[3] + 0x18u));  /* 0607caf6 MOV ESI,dword ptr [EBX + 0x18] */
    c->eip = 0x607caf6u; recomp_jump(c, 0x607caf9u); return;
}

void fn_0607caf9(X86 *RECOMP_CTX c) {
    {   /* 0607caf9 ADD EBX,0x14 */
        uint32_t a_ = c->r[3], b_ = 0x14u;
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
    c->eip = 0x607caf9u; recomp_jump(c, 0x607cafcu); return;
}

void fn_0607cafc(X86 *RECOMP_CTX c) {
    {   /* 0607cafc ADD ESI,0x1 */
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
    c->eip = 0x607cafcu; recomp_jump(c, 0x607caffu); return;
}

void fn_0607caff(X86 *RECOMP_CTX c) {
    {   /* 0607caff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607caffu; recomp_jump(c, 0x607cb00u); return;
}

void fn_0607cb00(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0607cb00 MOV ECX,EBX */
    c->eip = 0x607cb00u; recomp_jump(c, 0x607cb02u); return;
}

void fn_0607cb02(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0607cb02 MOV EDI,EAX */
    c->eip = 0x607cb02u; recomp_jump(c, 0x607cb04u); return;
}

void fn_0607cb04(X86 *RECOMP_CTX c) {
    {   /* 0607cb04 CALL 0x6071d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x607cb09u);
        recomp_call(c, 0x6071d90u);
    }
    c->eip = 0x607cb04u; recomp_jump(c, 0x607cb09u); return;
}

void fn_0607cb09(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[3]);  /* 0607cb09 MOV ECX,dword ptr [EBX] */
    c->eip = 0x607cb09u; recomp_jump(c, 0x607cb0bu); return;
}

void fn_0607cb0b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 0607cb0b MOV EAX,dword ptr [EDI] */
    c->eip = 0x607cb0bu; recomp_jump(c, 0x607cb0du); return;
}

void fn_0607cb0d(X86 *RECOMP_CTX c) {
    c->r[6] = shl32_f(c, c->r[6], 0x4u);  /* 0607cb0d SHL ESI,0x4 */
    c->eip = 0x607cb0du; recomp_jump(c, 0x607cb10u); return;
}

void fn_0607cb10(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + c->r[1] + 0xfffffff0u);  /* 0607cb10 LEA EDX,dword ptr [ESI + ECX*0x1 + -0x10] */
    c->eip = 0x607cb10u; recomp_jump(c, 0x607cb14u); return;
}

void fn_0607cb14(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffff8u));  /* 0607cb14 MOV ESI,dword ptr [EBP + -0x8] */
    c->eip = 0x607cb14u; recomp_jump(c, 0x607cb17u); return;
}

void fn_0607cb17(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 0607cb17 MOV dword ptr [EDX],EAX */
    c->eip = 0x607cb17u; recomp_jump(c, 0x607cb19u); return;
}

void fn_0607cb19(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 0607cb19 MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x607cb19u; recomp_jump(c, 0x607cb1cu); return;
}

void fn_0607cb1c(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 0607cb1c MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x607cb1cu; recomp_jump(c, 0x607cb1fu); return;
}

void fn_0607cb1f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 0607cb1f MOV EAX,dword ptr [EDI + 0x8] */
    c->eip = 0x607cb1fu; recomp_jump(c, 0x607cb22u); return;
}

void fn_0607cb22(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 0607cb22 MOV dword ptr [EDX + 0x8],EAX */
    c->eip = 0x607cb22u; recomp_jump(c, 0x607cb25u); return;
}

void fn_0607cb25(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0xcu));  /* 0607cb25 MOV ECX,dword ptr [EDI + 0xc] */
    c->eip = 0x607cb25u; recomp_jump(c, 0x607cb28u); return;
}

void fn_0607cb28(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[1]));  /* 0607cb28 MOV dword ptr [EDX + 0xc],ECX */
    c->eip = 0x607cb28u; recomp_jump(c, 0x607cb2bu); return;
}

void fn_0607cb2b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 0607cb2b LEA EDX,dword ptr [EBP + -0x18] */
    c->eip = 0x607cb2bu; recomp_jump(c, 0x607cb2eu); return;
}

void fn_0607cb2e(X86 *RECOMP_CTX c) {
    {   /* 0607cb2e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607cb2eu; recomp_jump(c, 0x607cb2fu); return;
}

void fn_0607cb2f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0607cb2f MOV ECX,ESI */
    c->eip = 0x607cb2fu; recomp_jump(c, 0x607cb31u); return;
}

void fn_0607cb31(X86 *RECOMP_CTX c) {
    {   /* 0607cb31 CALL 0x6097020 */
        c->r[4] -= 4; wr32(c->r[4], 0x607cb36u);
        recomp_call(c, 0x6097020u);
    }
    c->eip = 0x607cb31u; recomp_jump(c, 0x607cb36u); return;
}

void fn_0607cb36(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0607cb36 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x607cb36u; recomp_jump(c, 0x607cb39u); return;
}

void fn_0607cb39(X86 *RECOMP_CTX c) {
    {   /* 0607cb39 ADD ESI,0x38 */
        uint32_t a_ = c->r[6], b_ = 0x38u;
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
    c->eip = 0x607cb39u; recomp_jump(c, 0x607cb3cu); return;
}

void fn_0607cb3c(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 0607cb3c MOV dword ptr [ESI],EAX */
    c->eip = 0x607cb3cu; recomp_jump(c, 0x607cb3eu); return;
}

void fn_0607cb3e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0607cb3e MOV ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x607cb3eu; recomp_jump(c, 0x607cb41u); return;
}

void fn_0607cb41(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 0607cb41 MOV dword ptr [ESI + 0x4],ECX */
    c->eip = 0x607cb41u; recomp_jump(c, 0x607cb44u); return;
}

void fn_0607cb44(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 0607cb44 MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x607cb44u; recomp_jump(c, 0x607cb47u); return;
}

void fn_0607cb47(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[2]));  /* 0607cb47 MOV dword ptr [ESI + 0x8],EDX */
    c->eip = 0x607cb47u; recomp_jump(c, 0x607cb4au); return;
}

void fn_0607cb4a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0607cb4a MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x607cb4au; recomp_jump(c, 0x607cb4du); return;
}

void fn_0607cb4d(X86 *RECOMP_CTX c) {
    {   /* 0607cb4d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x607cb4du; recomp_jump(c, 0x607cb4eu); return;
}
