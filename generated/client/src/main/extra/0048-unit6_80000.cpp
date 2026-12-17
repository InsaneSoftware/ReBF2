#include "x86.h"
#include "intrinsics.h"
void fn_0606430a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0606430a MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x606430au; recomp_jump(c, 0x606430du); return;
}

void fn_0606430d(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0606430d FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x606430du; recomp_jump(c, 0x6064310u); return;
}

void fn_06064310(X86 *RECOMP_CTX c) {
    {   /* 06064310 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6064310u; recomp_jump(c, 0x6064313u); return;
}

void fn_06064313(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06064313 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6064313u; recomp_jump(c, 0x6064316u); return;
}

void fn_06064316(X86 *RECOMP_CTX c) {
    {   /* 06064316 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064316u; recomp_jump(c, 0x6064317u); return;
}

void fn_06064317(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06064317 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6064317u; recomp_jump(c, 0x606431au); return;
}

void fn_0606431a(X86 *RECOMP_CTX c) {
    {   /* 0606431a CALL dword ptr [EDI + 0x94] */
        uint32_t t_ = rd32((c->r[7] + 0x94u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064320u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606431au; recomp_jump(c, 0x6064320u); return;
}

void fn_06064320(X86 *RECOMP_CTX c) {
    {   /* 06064320 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6064320u; recomp_jump(c, 0x6064321u); return;
}

void fn_06064321(X86 *RECOMP_CTX c) {
    {   /* 06064321 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6064321u; recomp_jump(c, 0x6064322u); return;
}

void fn_06064322(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06064322 MOV ESP,EBP */
    c->eip = 0x6064322u; recomp_jump(c, 0x6064324u); return;
}

void fn_06064324(X86 *RECOMP_CTX c) {
    {   /* 06064324 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6064324u; recomp_jump(c, 0x6064325u); return;
}

void fn_06064325(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06064325 RET 0xc */
}

void fn_06064330(X86 *RECOMP_CTX c) {
    {   /* 06064330 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064330u; recomp_jump(c, 0x6064331u); return;
}

void fn_06064331(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06064331 MOV EBP,ESP */
    c->eip = 0x6064331u; recomp_jump(c, 0x6064333u); return;
}

void fn_06064333(X86 *RECOMP_CTX c) {
    {   /* 06064333 SUB ESP,0x1c */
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
    c->eip = 0x6064333u; recomp_jump(c, 0x6064336u); return;
}

void fn_06064336(X86 *RECOMP_CTX c) {
    {   /* 06064336 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064336u; recomp_jump(c, 0x6064337u); return;
}

void fn_06064337(X86 *RECOMP_CTX c) {
    {   /* 06064337 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064337u; recomp_jump(c, 0x6064338u); return;
}

void fn_06064338(X86 *RECOMP_CTX c) {
    {   /* 06064338 PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064338u; recomp_jump(c, 0x606433du); return;
}

void fn_0606433d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606433d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606433du; recomp_jump(c, 0x6064340u); return;
}

void fn_06064340(X86 *RECOMP_CTX c) {
    {   /* 06064340 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064346u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064340u; recomp_jump(c, 0x6064346u); return;
}

void fn_06064346(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06064346 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6064346u; recomp_jump(c, 0x606434cu); return;
}

void fn_0606434c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606434c MOV EAX,dword ptr [ECX] */
    c->eip = 0x606434cu; recomp_jump(c, 0x606434eu); return;
}

void fn_0606434e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606434e LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606434eu; recomp_jump(c, 0x6064351u); return;
}

void fn_06064351(X86 *RECOMP_CTX c) {
    {   /* 06064351 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064351u; recomp_jump(c, 0x6064352u); return;
}

void fn_06064352(X86 *RECOMP_CTX c) {
    {   /* 06064352 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064355u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064352u; recomp_jump(c, 0x6064355u); return;
}

void fn_06064355(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06064355 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064355u; recomp_jump(c, 0x6064358u); return;
}

void fn_06064358(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06064358 MOV ESI,EAX */
    c->eip = 0x6064358u; recomp_jump(c, 0x606435au); return;
}

void fn_0606435a(X86 *RECOMP_CTX c) {
    {   /* 0606435a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064360u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606435au; recomp_jump(c, 0x6064360u); return;
}

void fn_06064360(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06064360 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6064360u; recomp_jump(c, 0x6064363u); return;
}

void fn_06064363(X86 *RECOMP_CTX c) {
    {   /* 06064363 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064363u; recomp_jump(c, 0x6064365u); return;
}

void fn_06064365(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06064365 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6064365u; recomp_jump(c, 0x6064368u); return;
}

void fn_06064368(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6064368u; recomp_jump(c, 0x606436fu); return; }  /* 06064368 JL 0x606436f */
    c->eip = 0x6064368u; recomp_jump(c, 0x606436au); return;
}

void fn_0606436a(X86 *RECOMP_CTX c) {
    {   /* 0606436a CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606436au; recomp_jump(c, 0x606436du); return;
}

void fn_0606436d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606436du; recomp_jump(c, 0x6064370u); return; }  /* 0606436d JL 0x6064370 */
    c->eip = 0x606436du; recomp_jump(c, 0x606436fu); return;
}

void fn_0606436f(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0606436f INT3 */
}

void fn_06064370(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06064370 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6064370u; recomp_jump(c, 0x6064372u); return;
}

void fn_06064372(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06064372 SHL EAX,0x5 */
    c->eip = 0x6064372u; recomp_jump(c, 0x6064375u); return;
}

void fn_06064375(X86 *RECOMP_CTX c) {
    {   /* 06064375 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6064375u; recomp_jump(c, 0x6064377u); return;
}

void fn_06064377(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06064377 MOV ECX,EAX */
    c->eip = 0x6064377u; recomp_jump(c, 0x6064379u); return;
}

void fn_06064379(X86 *RECOMP_CTX c) {
    {   /* 06064379 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x606437eu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6064379u; recomp_jump(c, 0x606437eu); return;
}

void fn_0606437e(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0606437e FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x606437eu; recomp_jump(c, 0x6064381u); return;
}

void fn_06064381(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 06064381 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x6064381u; recomp_jump(c, 0x6064385u); return;
}

void fn_06064385(X86 *RECOMP_CTX c) {
    {   /* 06064385 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064385u; recomp_jump(c, 0x6064388u); return;
}

void fn_06064388(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06064388 MOV ECX,ESI */
    c->eip = 0x6064388u; recomp_jump(c, 0x606438au); return;
}

void fn_0606438a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0606438a MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x606438au; recomp_jump(c, 0x606438du); return;
}

void fn_0606438d(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0606438d FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x606438du; recomp_jump(c, 0x6064390u); return;
}

void fn_06064390(X86 *RECOMP_CTX c) {
    {   /* 06064390 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6064390u; recomp_jump(c, 0x6064393u); return;
}

void fn_06064393(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06064393 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6064393u; recomp_jump(c, 0x6064396u); return;
}

void fn_06064396(X86 *RECOMP_CTX c) {
    {   /* 06064396 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064396u; recomp_jump(c, 0x6064397u); return;
}

void fn_06064397(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06064397 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6064397u; recomp_jump(c, 0x606439au); return;
}

void fn_0606439a(X86 *RECOMP_CTX c) {
    {   /* 0606439a CALL dword ptr [EDI + 0x9c] */
        uint32_t t_ = rd32((c->r[7] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60643a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606439au; recomp_jump(c, 0x60643a0u); return;
}

void fn_060643a0(X86 *RECOMP_CTX c) {
    {   /* 060643a0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60643a0u; recomp_jump(c, 0x60643a1u); return;
}

void fn_060643a1(X86 *RECOMP_CTX c) {
    {   /* 060643a1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60643a1u; recomp_jump(c, 0x60643a2u); return;
}

void fn_060643a2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060643a2 MOV ESP,EBP */
    c->eip = 0x60643a2u; recomp_jump(c, 0x60643a4u); return;
}

void fn_060643a4(X86 *RECOMP_CTX c) {
    {   /* 060643a4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60643a4u; recomp_jump(c, 0x60643a5u); return;
}

void fn_060643a5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060643a5 RET 0xc */
}

void fn_060643b0(X86 *RECOMP_CTX c) {
    {   /* 060643b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60643b0u; recomp_jump(c, 0x60643b1u); return;
}

void fn_060643b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060643b1 MOV EBP,ESP */
    c->eip = 0x60643b1u; recomp_jump(c, 0x60643b3u); return;
}

void fn_060643b3(X86 *RECOMP_CTX c) {
    {   /* 060643b3 SUB ESP,0x1c */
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
    c->eip = 0x60643b3u; recomp_jump(c, 0x60643b6u); return;
}

void fn_060643b6(X86 *RECOMP_CTX c) {
    {   /* 060643b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60643b6u; recomp_jump(c, 0x60643b7u); return;
}

void fn_060643b7(X86 *RECOMP_CTX c) {
    {   /* 060643b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60643b7u; recomp_jump(c, 0x60643b8u); return;
}

void fn_060643b8(X86 *RECOMP_CTX c) {
    {   /* 060643b8 PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60643b8u; recomp_jump(c, 0x60643bdu); return;
}

void fn_060643bd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060643bd LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60643bdu; recomp_jump(c, 0x60643c0u); return;
}

void fn_060643c0(X86 *RECOMP_CTX c) {
    {   /* 060643c0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60643c6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60643c0u; recomp_jump(c, 0x60643c6u); return;
}

void fn_060643c6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060643c6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60643c6u; recomp_jump(c, 0x60643ccu); return;
}

void fn_060643cc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060643cc MOV EAX,dword ptr [ECX] */
    c->eip = 0x60643ccu; recomp_jump(c, 0x60643ceu); return;
}

void fn_060643ce(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060643ce LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60643ceu; recomp_jump(c, 0x60643d1u); return;
}

void fn_060643d1(X86 *RECOMP_CTX c) {
    {   /* 060643d1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60643d1u; recomp_jump(c, 0x60643d2u); return;
}

void fn_060643d2(X86 *RECOMP_CTX c) {
    {   /* 060643d2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60643d5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60643d2u; recomp_jump(c, 0x60643d5u); return;
}

void fn_060643d5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060643d5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60643d5u; recomp_jump(c, 0x60643d8u); return;
}

void fn_060643d8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060643d8 MOV ESI,EAX */
    c->eip = 0x60643d8u; recomp_jump(c, 0x60643dau); return;
}

void fn_060643da(X86 *RECOMP_CTX c) {
    {   /* 060643da CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60643e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60643dau; recomp_jump(c, 0x60643e0u); return;
}

void fn_060643e0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060643e0 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60643e0u; recomp_jump(c, 0x60643e3u); return;
}

void fn_060643e3(X86 *RECOMP_CTX c) {
    {   /* 060643e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60643e3u; recomp_jump(c, 0x60643e5u); return;
}

void fn_060643e5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060643e5 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60643e5u; recomp_jump(c, 0x60643e8u); return;
}

void fn_060643e8(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60643e8u; recomp_jump(c, 0x60643efu); return; }  /* 060643e8 JL 0x60643ef */
    c->eip = 0x60643e8u; recomp_jump(c, 0x60643eau); return;
}

void fn_060643ea(X86 *RECOMP_CTX c) {
    {   /* 060643ea CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60643eau; recomp_jump(c, 0x60643edu); return;
}

void fn_060643ed(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60643edu; recomp_jump(c, 0x60643f0u); return; }  /* 060643ed JL 0x60643f0 */
    c->eip = 0x60643edu; recomp_jump(c, 0x60643efu); return;
}

void fn_060643ef(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060643ef INT3 */
}

void fn_060643f0(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 060643f0 MOV EDI,dword ptr [ESI] */
    c->eip = 0x60643f0u; recomp_jump(c, 0x60643f2u); return;
}

void fn_060643f2(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060643f2 SHL EAX,0x5 */
    c->eip = 0x60643f2u; recomp_jump(c, 0x60643f5u); return;
}

void fn_060643f5(X86 *RECOMP_CTX c) {
    {   /* 060643f5 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60643f5u; recomp_jump(c, 0x60643f7u); return;
}

void fn_060643f7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060643f7 MOV ECX,EAX */
    c->eip = 0x60643f7u; recomp_jump(c, 0x60643f9u); return;
}

void fn_060643f9(X86 *RECOMP_CTX c) {
    {   /* 060643f9 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60643feu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60643f9u; recomp_jump(c, 0x60643feu); return;
}

void fn_060643fe(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 060643fe FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x60643feu; recomp_jump(c, 0x6064401u); return;
}

void fn_06064401(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 06064401 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x6064401u; recomp_jump(c, 0x6064405u); return;
}

void fn_06064405(X86 *RECOMP_CTX c) {
    {   /* 06064405 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064405u; recomp_jump(c, 0x6064408u); return;
}

void fn_06064408(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06064408 MOV ECX,ESI */
    c->eip = 0x6064408u; recomp_jump(c, 0x606440au); return;
}

void fn_0606440a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0606440a MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x606440au; recomp_jump(c, 0x606440du); return;
}

void fn_0606440d(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0606440d FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x606440du; recomp_jump(c, 0x6064410u); return;
}

void fn_06064410(X86 *RECOMP_CTX c) {
    {   /* 06064410 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6064410u; recomp_jump(c, 0x6064413u); return;
}

void fn_06064413(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06064413 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6064413u; recomp_jump(c, 0x6064416u); return;
}

void fn_06064416(X86 *RECOMP_CTX c) {
    {   /* 06064416 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064416u; recomp_jump(c, 0x6064417u); return;
}

void fn_06064417(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06064417 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6064417u; recomp_jump(c, 0x606441au); return;
}

void fn_0606441a(X86 *RECOMP_CTX c) {
    {   /* 0606441a CALL dword ptr [EDI + 0xa4] */
        uint32_t t_ = rd32((c->r[7] + 0xa4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064420u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606441au; recomp_jump(c, 0x6064420u); return;
}

void fn_06064420(X86 *RECOMP_CTX c) {
    {   /* 06064420 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6064420u; recomp_jump(c, 0x6064421u); return;
}

void fn_06064421(X86 *RECOMP_CTX c) {
    {   /* 06064421 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6064421u; recomp_jump(c, 0x6064422u); return;
}

void fn_06064422(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06064422 MOV ESP,EBP */
    c->eip = 0x6064422u; recomp_jump(c, 0x6064424u); return;
}

void fn_06064424(X86 *RECOMP_CTX c) {
    {   /* 06064424 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6064424u; recomp_jump(c, 0x6064425u); return;
}

void fn_06064425(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06064425 RET 0xc */
}

void fn_06064430(X86 *RECOMP_CTX c) {
    {   /* 06064430 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064430u; recomp_jump(c, 0x6064431u); return;
}

void fn_06064431(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06064431 MOV EBP,ESP */
    c->eip = 0x6064431u; recomp_jump(c, 0x6064433u); return;
}

void fn_06064433(X86 *RECOMP_CTX c) {
    {   /* 06064433 SUB ESP,0x1c */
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
    c->eip = 0x6064433u; recomp_jump(c, 0x6064436u); return;
}

void fn_06064436(X86 *RECOMP_CTX c) {
    {   /* 06064436 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064436u; recomp_jump(c, 0x6064437u); return;
}

void fn_06064437(X86 *RECOMP_CTX c) {
    {   /* 06064437 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064437u; recomp_jump(c, 0x6064438u); return;
}

void fn_06064438(X86 *RECOMP_CTX c) {
    {   /* 06064438 PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064438u; recomp_jump(c, 0x606443du); return;
}

void fn_0606443d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606443d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606443du; recomp_jump(c, 0x6064440u); return;
}

void fn_06064440(X86 *RECOMP_CTX c) {
    {   /* 06064440 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064446u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064440u; recomp_jump(c, 0x6064446u); return;
}

void fn_06064446(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06064446 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6064446u; recomp_jump(c, 0x606444cu); return;
}

void fn_0606444c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606444c MOV EAX,dword ptr [ECX] */
    c->eip = 0x606444cu; recomp_jump(c, 0x606444eu); return;
}

void fn_0606444e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606444e LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606444eu; recomp_jump(c, 0x6064451u); return;
}

void fn_06064451(X86 *RECOMP_CTX c) {
    {   /* 06064451 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064451u; recomp_jump(c, 0x6064452u); return;
}

void fn_06064452(X86 *RECOMP_CTX c) {
    {   /* 06064452 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064455u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064452u; recomp_jump(c, 0x6064455u); return;
}

void fn_06064455(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06064455 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064455u; recomp_jump(c, 0x6064458u); return;
}

void fn_06064458(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06064458 MOV ESI,EAX */
    c->eip = 0x6064458u; recomp_jump(c, 0x606445au); return;
}

void fn_0606445a(X86 *RECOMP_CTX c) {
    {   /* 0606445a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064460u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606445au; recomp_jump(c, 0x6064460u); return;
}

void fn_06064460(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06064460 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6064460u; recomp_jump(c, 0x6064463u); return;
}

void fn_06064463(X86 *RECOMP_CTX c) {
    {   /* 06064463 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064463u; recomp_jump(c, 0x6064465u); return;
}

void fn_06064465(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06064465 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6064465u; recomp_jump(c, 0x6064468u); return;
}

void fn_06064468(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6064468u; recomp_jump(c, 0x606446fu); return; }  /* 06064468 JL 0x606446f */
    c->eip = 0x6064468u; recomp_jump(c, 0x606446au); return;
}

void fn_0606446a(X86 *RECOMP_CTX c) {
    {   /* 0606446a CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606446au; recomp_jump(c, 0x606446du); return;
}

void fn_0606446d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606446du; recomp_jump(c, 0x6064470u); return; }  /* 0606446d JL 0x6064470 */
    c->eip = 0x606446du; recomp_jump(c, 0x606446fu); return;
}

void fn_0606446f(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0606446f INT3 */
}

void fn_06064470(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06064470 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6064470u; recomp_jump(c, 0x6064472u); return;
}

void fn_06064472(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06064472 SHL EAX,0x5 */
    c->eip = 0x6064472u; recomp_jump(c, 0x6064475u); return;
}

void fn_06064475(X86 *RECOMP_CTX c) {
    {   /* 06064475 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6064475u; recomp_jump(c, 0x6064477u); return;
}

void fn_06064477(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06064477 MOV ECX,EAX */
    c->eip = 0x6064477u; recomp_jump(c, 0x6064479u); return;
}

void fn_06064479(X86 *RECOMP_CTX c) {
    {   /* 06064479 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x606447eu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6064479u; recomp_jump(c, 0x606447eu); return;
}

void fn_0606447e(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0606447e FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x606447eu; recomp_jump(c, 0x6064481u); return;
}

void fn_06064481(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 06064481 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x6064481u; recomp_jump(c, 0x6064485u); return;
}

void fn_06064485(X86 *RECOMP_CTX c) {
    {   /* 06064485 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064485u; recomp_jump(c, 0x6064488u); return;
}

void fn_06064488(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06064488 MOV ECX,ESI */
    c->eip = 0x6064488u; recomp_jump(c, 0x606448au); return;
}

void fn_0606448a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0606448a MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x606448au; recomp_jump(c, 0x606448du); return;
}

void fn_0606448d(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0606448d FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x606448du; recomp_jump(c, 0x6064490u); return;
}

void fn_06064490(X86 *RECOMP_CTX c) {
    {   /* 06064490 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6064490u; recomp_jump(c, 0x6064493u); return;
}

void fn_06064493(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06064493 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6064493u; recomp_jump(c, 0x6064496u); return;
}

void fn_06064496(X86 *RECOMP_CTX c) {
    {   /* 06064496 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064496u; recomp_jump(c, 0x6064497u); return;
}

void fn_06064497(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06064497 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6064497u; recomp_jump(c, 0x606449au); return;
}

void fn_0606449a(X86 *RECOMP_CTX c) {
    {   /* 0606449a CALL dword ptr [EDI + 0xac] */
        uint32_t t_ = rd32((c->r[7] + 0xacu));
        c->r[4] -= 4; wr32(c->r[4], 0x60644a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606449au; recomp_jump(c, 0x60644a0u); return;
}

void fn_060644a0(X86 *RECOMP_CTX c) {
    {   /* 060644a0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60644a0u; recomp_jump(c, 0x60644a1u); return;
}

void fn_060644a1(X86 *RECOMP_CTX c) {
    {   /* 060644a1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60644a1u; recomp_jump(c, 0x60644a2u); return;
}

void fn_060644a2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060644a2 MOV ESP,EBP */
    c->eip = 0x60644a2u; recomp_jump(c, 0x60644a4u); return;
}

void fn_060644a4(X86 *RECOMP_CTX c) {
    {   /* 060644a4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60644a4u; recomp_jump(c, 0x60644a5u); return;
}

void fn_060644a5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060644a5 RET 0xc */
}

void fn_060644b0(X86 *RECOMP_CTX c) {
    {   /* 060644b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60644b0u; recomp_jump(c, 0x60644b1u); return;
}

void fn_060644b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060644b1 MOV EBP,ESP */
    c->eip = 0x60644b1u; recomp_jump(c, 0x60644b3u); return;
}

void fn_060644b3(X86 *RECOMP_CTX c) {
    {   /* 060644b3 SUB ESP,0x1c */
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
    c->eip = 0x60644b3u; recomp_jump(c, 0x60644b6u); return;
}

void fn_060644b6(X86 *RECOMP_CTX c) {
    {   /* 060644b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60644b6u; recomp_jump(c, 0x60644b7u); return;
}

void fn_060644b7(X86 *RECOMP_CTX c) {
    {   /* 060644b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60644b7u; recomp_jump(c, 0x60644b8u); return;
}

void fn_060644b8(X86 *RECOMP_CTX c) {
    {   /* 060644b8 PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60644b8u; recomp_jump(c, 0x60644bdu); return;
}

void fn_060644bd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060644bd LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60644bdu; recomp_jump(c, 0x60644c0u); return;
}

void fn_060644c0(X86 *RECOMP_CTX c) {
    {   /* 060644c0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60644c6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60644c0u; recomp_jump(c, 0x60644c6u); return;
}

void fn_060644c6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060644c6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60644c6u; recomp_jump(c, 0x60644ccu); return;
}

void fn_060644cc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060644cc MOV EAX,dword ptr [ECX] */
    c->eip = 0x60644ccu; recomp_jump(c, 0x60644ceu); return;
}

void fn_060644ce(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060644ce LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60644ceu; recomp_jump(c, 0x60644d1u); return;
}

void fn_060644d1(X86 *RECOMP_CTX c) {
    {   /* 060644d1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60644d1u; recomp_jump(c, 0x60644d2u); return;
}

void fn_060644d2(X86 *RECOMP_CTX c) {
    {   /* 060644d2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60644d5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60644d2u; recomp_jump(c, 0x60644d5u); return;
}

void fn_060644d5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060644d5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60644d5u; recomp_jump(c, 0x60644d8u); return;
}

void fn_060644d8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060644d8 MOV ESI,EAX */
    c->eip = 0x60644d8u; recomp_jump(c, 0x60644dau); return;
}

void fn_060644da(X86 *RECOMP_CTX c) {
    {   /* 060644da CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60644e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60644dau; recomp_jump(c, 0x60644e0u); return;
}

void fn_060644e0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060644e0 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60644e0u; recomp_jump(c, 0x60644e3u); return;
}

void fn_060644e3(X86 *RECOMP_CTX c) {
    {   /* 060644e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60644e3u; recomp_jump(c, 0x60644e5u); return;
}

void fn_060644e5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060644e5 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60644e5u; recomp_jump(c, 0x60644e8u); return;
}

void fn_060644e8(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60644e8u; recomp_jump(c, 0x60644efu); return; }  /* 060644e8 JL 0x60644ef */
    c->eip = 0x60644e8u; recomp_jump(c, 0x60644eau); return;
}

void fn_060644ea(X86 *RECOMP_CTX c) {
    {   /* 060644ea CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60644eau; recomp_jump(c, 0x60644edu); return;
}

void fn_060644ed(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60644edu; recomp_jump(c, 0x60644f0u); return; }  /* 060644ed JL 0x60644f0 */
    c->eip = 0x60644edu; recomp_jump(c, 0x60644efu); return;
}

void fn_060644ef(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060644ef INT3 */
}

void fn_060644f0(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 060644f0 MOV EDI,dword ptr [ESI] */
    c->eip = 0x60644f0u; recomp_jump(c, 0x60644f2u); return;
}

void fn_060644f2(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060644f2 SHL EAX,0x5 */
    c->eip = 0x60644f2u; recomp_jump(c, 0x60644f5u); return;
}

void fn_060644f5(X86 *RECOMP_CTX c) {
    {   /* 060644f5 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60644f5u; recomp_jump(c, 0x60644f7u); return;
}

void fn_060644f7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060644f7 MOV ECX,EAX */
    c->eip = 0x60644f7u; recomp_jump(c, 0x60644f9u); return;
}

void fn_060644f9(X86 *RECOMP_CTX c) {
    {   /* 060644f9 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60644feu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60644f9u; recomp_jump(c, 0x60644feu); return;
}

void fn_060644fe(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 060644fe FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x60644feu; recomp_jump(c, 0x6064501u); return;
}

void fn_06064501(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 06064501 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x6064501u; recomp_jump(c, 0x6064505u); return;
}

void fn_06064505(X86 *RECOMP_CTX c) {
    {   /* 06064505 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064505u; recomp_jump(c, 0x6064508u); return;
}

void fn_06064508(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06064508 MOV ECX,ESI */
    c->eip = 0x6064508u; recomp_jump(c, 0x606450au); return;
}

void fn_0606450a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0606450a MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x606450au; recomp_jump(c, 0x606450du); return;
}

void fn_0606450d(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0606450d FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x606450du; recomp_jump(c, 0x6064510u); return;
}

void fn_06064510(X86 *RECOMP_CTX c) {
    {   /* 06064510 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6064510u; recomp_jump(c, 0x6064513u); return;
}

void fn_06064513(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06064513 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6064513u; recomp_jump(c, 0x6064516u); return;
}

void fn_06064516(X86 *RECOMP_CTX c) {
    {   /* 06064516 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064516u; recomp_jump(c, 0x6064517u); return;
}

void fn_06064517(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06064517 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6064517u; recomp_jump(c, 0x606451au); return;
}

void fn_0606451a(X86 *RECOMP_CTX c) {
    {   /* 0606451a CALL dword ptr [EDI + 0xc4] */
        uint32_t t_ = rd32((c->r[7] + 0xc4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064520u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606451au; recomp_jump(c, 0x6064520u); return;
}

void fn_06064520(X86 *RECOMP_CTX c) {
    {   /* 06064520 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6064520u; recomp_jump(c, 0x6064521u); return;
}

void fn_06064521(X86 *RECOMP_CTX c) {
    {   /* 06064521 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6064521u; recomp_jump(c, 0x6064522u); return;
}

void fn_06064522(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06064522 MOV ESP,EBP */
    c->eip = 0x6064522u; recomp_jump(c, 0x6064524u); return;
}

void fn_06064524(X86 *RECOMP_CTX c) {
    {   /* 06064524 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6064524u; recomp_jump(c, 0x6064525u); return;
}

void fn_06064525(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06064525 RET 0xc */
}

void fn_06064530(X86 *RECOMP_CTX c) {
    {   /* 06064530 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064530u; recomp_jump(c, 0x6064531u); return;
}

void fn_06064531(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06064531 MOV EBP,ESP */
    c->eip = 0x6064531u; recomp_jump(c, 0x6064533u); return;
}

void fn_06064533(X86 *RECOMP_CTX c) {
    {   /* 06064533 SUB ESP,0x1c */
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
    c->eip = 0x6064533u; recomp_jump(c, 0x6064536u); return;
}

void fn_06064536(X86 *RECOMP_CTX c) {
    {   /* 06064536 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064536u; recomp_jump(c, 0x6064537u); return;
}

void fn_06064537(X86 *RECOMP_CTX c) {
    {   /* 06064537 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064537u; recomp_jump(c, 0x6064538u); return;
}

void fn_06064538(X86 *RECOMP_CTX c) {
    {   /* 06064538 PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064538u; recomp_jump(c, 0x606453du); return;
}

void fn_0606453d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606453d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606453du; recomp_jump(c, 0x6064540u); return;
}

void fn_06064540(X86 *RECOMP_CTX c) {
    {   /* 06064540 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064546u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064540u; recomp_jump(c, 0x6064546u); return;
}

void fn_06064546(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06064546 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6064546u; recomp_jump(c, 0x606454cu); return;
}

void fn_0606454c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606454c MOV EAX,dword ptr [ECX] */
    c->eip = 0x606454cu; recomp_jump(c, 0x606454eu); return;
}

void fn_0606454e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606454e LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606454eu; recomp_jump(c, 0x6064551u); return;
}

void fn_06064551(X86 *RECOMP_CTX c) {
    {   /* 06064551 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064551u; recomp_jump(c, 0x6064552u); return;
}

void fn_06064552(X86 *RECOMP_CTX c) {
    {   /* 06064552 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064555u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064552u; recomp_jump(c, 0x6064555u); return;
}

void fn_06064555(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06064555 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064555u; recomp_jump(c, 0x6064558u); return;
}

void fn_06064558(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06064558 MOV ESI,EAX */
    c->eip = 0x6064558u; recomp_jump(c, 0x606455au); return;
}

void fn_0606455a(X86 *RECOMP_CTX c) {
    {   /* 0606455a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064560u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606455au; recomp_jump(c, 0x6064560u); return;
}

void fn_06064560(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06064560 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6064560u; recomp_jump(c, 0x6064563u); return;
}

void fn_06064563(X86 *RECOMP_CTX c) {
    {   /* 06064563 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064563u; recomp_jump(c, 0x6064565u); return;
}

void fn_06064565(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06064565 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6064565u; recomp_jump(c, 0x6064568u); return;
}

void fn_06064568(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6064568u; recomp_jump(c, 0x606456fu); return; }  /* 06064568 JL 0x606456f */
    c->eip = 0x6064568u; recomp_jump(c, 0x606456au); return;
}

void fn_0606456a(X86 *RECOMP_CTX c) {
    {   /* 0606456a CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606456au; recomp_jump(c, 0x606456du); return;
}

void fn_0606456d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606456du; recomp_jump(c, 0x6064570u); return; }  /* 0606456d JL 0x6064570 */
    c->eip = 0x606456du; recomp_jump(c, 0x606456fu); return;
}

void fn_0606456f(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0606456f INT3 */
}

void fn_06064570(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06064570 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6064570u; recomp_jump(c, 0x6064572u); return;
}

void fn_06064572(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06064572 SHL EAX,0x5 */
    c->eip = 0x6064572u; recomp_jump(c, 0x6064575u); return;
}

void fn_06064575(X86 *RECOMP_CTX c) {
    {   /* 06064575 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6064575u; recomp_jump(c, 0x6064577u); return;
}

void fn_06064577(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06064577 MOV ECX,EAX */
    c->eip = 0x6064577u; recomp_jump(c, 0x6064579u); return;
}

void fn_06064579(X86 *RECOMP_CTX c) {
    {   /* 06064579 CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606457eu);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x6064579u; recomp_jump(c, 0x606457eu); return;
}

void fn_0606457e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606457e MOV ECX,ESI */
    c->eip = 0x606457eu; recomp_jump(c, 0x6064580u); return;
}

void fn_06064580(X86 *RECOMP_CTX c) {
    {   /* 06064580 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064580u; recomp_jump(c, 0x6064581u); return;
}

void fn_06064581(X86 *RECOMP_CTX c) {
    {   /* 06064581 CALL dword ptr [EDI + 0xd4] */
        uint32_t t_ = rd32((c->r[7] + 0xd4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064587u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064581u; recomp_jump(c, 0x6064587u); return;
}

void fn_06064587(X86 *RECOMP_CTX c) {
    {   /* 06064587 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6064587u; recomp_jump(c, 0x6064588u); return;
}

void fn_06064588(X86 *RECOMP_CTX c) {
    {   /* 06064588 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6064588u; recomp_jump(c, 0x6064589u); return;
}

void fn_06064589(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06064589 MOV ESP,EBP */
    c->eip = 0x6064589u; recomp_jump(c, 0x606458bu); return;
}

void fn_0606458b(X86 *RECOMP_CTX c) {
    {   /* 0606458b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606458bu; recomp_jump(c, 0x606458cu); return;
}

void fn_0606458c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606458c RET 0xc */
}

void fn_06064590(X86 *RECOMP_CTX c) {
    {   /* 06064590 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064590u; recomp_jump(c, 0x6064591u); return;
}

void fn_06064591(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06064591 MOV EBP,ESP */
    c->eip = 0x6064591u; recomp_jump(c, 0x6064593u); return;
}

void fn_06064593(X86 *RECOMP_CTX c) {
    {   /* 06064593 SUB ESP,0x1c */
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
    c->eip = 0x6064593u; recomp_jump(c, 0x6064596u); return;
}

void fn_06064596(X86 *RECOMP_CTX c) {
    {   /* 06064596 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064596u; recomp_jump(c, 0x6064597u); return;
}

void fn_06064597(X86 *RECOMP_CTX c) {
    {   /* 06064597 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064597u; recomp_jump(c, 0x6064598u); return;
}

void fn_06064598(X86 *RECOMP_CTX c) {
    {   /* 06064598 PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064598u; recomp_jump(c, 0x606459du); return;
}

void fn_0606459d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606459d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606459du; recomp_jump(c, 0x60645a0u); return;
}

void fn_060645a0(X86 *RECOMP_CTX c) {
    {   /* 060645a0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60645a6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60645a0u; recomp_jump(c, 0x60645a6u); return;
}

void fn_060645a6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060645a6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60645a6u; recomp_jump(c, 0x60645acu); return;
}

void fn_060645ac(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060645ac MOV EAX,dword ptr [ECX] */
    c->eip = 0x60645acu; recomp_jump(c, 0x60645aeu); return;
}

void fn_060645ae(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060645ae LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60645aeu; recomp_jump(c, 0x60645b1u); return;
}

void fn_060645b1(X86 *RECOMP_CTX c) {
    {   /* 060645b1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60645b1u; recomp_jump(c, 0x60645b2u); return;
}

void fn_060645b2(X86 *RECOMP_CTX c) {
    {   /* 060645b2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60645b5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60645b2u; recomp_jump(c, 0x60645b5u); return;
}

void fn_060645b5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060645b5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60645b5u; recomp_jump(c, 0x60645b8u); return;
}

void fn_060645b8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060645b8 MOV ESI,EAX */
    c->eip = 0x60645b8u; recomp_jump(c, 0x60645bau); return;
}

void fn_060645ba(X86 *RECOMP_CTX c) {
    {   /* 060645ba CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60645c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60645bau; recomp_jump(c, 0x60645c0u); return;
}

void fn_060645c0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060645c0 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60645c0u; recomp_jump(c, 0x60645c3u); return;
}

void fn_060645c3(X86 *RECOMP_CTX c) {
    {   /* 060645c3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60645c3u; recomp_jump(c, 0x60645c5u); return;
}

void fn_060645c5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060645c5 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60645c5u; recomp_jump(c, 0x60645c8u); return;
}

void fn_060645c8(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60645c8u; recomp_jump(c, 0x60645cfu); return; }  /* 060645c8 JL 0x60645cf */
    c->eip = 0x60645c8u; recomp_jump(c, 0x60645cau); return;
}

void fn_060645ca(X86 *RECOMP_CTX c) {
    {   /* 060645ca CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60645cau; recomp_jump(c, 0x60645cdu); return;
}

void fn_060645cd(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60645cdu; recomp_jump(c, 0x60645d0u); return; }  /* 060645cd JL 0x60645d0 */
    c->eip = 0x60645cdu; recomp_jump(c, 0x60645cfu); return;
}

void fn_060645cf(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060645cf INT3 */
}

void fn_060645d0(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 060645d0 MOV EDI,dword ptr [ESI] */
    c->eip = 0x60645d0u; recomp_jump(c, 0x60645d2u); return;
}

void fn_060645d2(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060645d2 SHL EAX,0x5 */
    c->eip = 0x60645d2u; recomp_jump(c, 0x60645d5u); return;
}

void fn_060645d5(X86 *RECOMP_CTX c) {
    {   /* 060645d5 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60645d5u; recomp_jump(c, 0x60645d7u); return;
}

void fn_060645d7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060645d7 MOV ECX,EAX */
    c->eip = 0x60645d7u; recomp_jump(c, 0x60645d9u); return;
}

void fn_060645d9(X86 *RECOMP_CTX c) {
    {   /* 060645d9 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60645deu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60645d9u; recomp_jump(c, 0x60645deu); return;
}

void fn_060645de(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 060645de FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x60645deu; recomp_jump(c, 0x60645e1u); return;
}

void fn_060645e1(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 060645e1 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x60645e1u; recomp_jump(c, 0x60645e5u); return;
}

void fn_060645e5(X86 *RECOMP_CTX c) {
    {   /* 060645e5 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60645e5u; recomp_jump(c, 0x60645e8u); return;
}

void fn_060645e8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060645e8 MOV ECX,ESI */
    c->eip = 0x60645e8u; recomp_jump(c, 0x60645eau); return;
}

void fn_060645ea(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 060645ea MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x60645eau; recomp_jump(c, 0x60645edu); return;
}

void fn_060645ed(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 060645ed FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x60645edu; recomp_jump(c, 0x60645f0u); return;
}

void fn_060645f0(X86 *RECOMP_CTX c) {
    {   /* 060645f0 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x60645f0u; recomp_jump(c, 0x60645f3u); return;
}

void fn_060645f3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 060645f3 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60645f3u; recomp_jump(c, 0x60645f6u); return;
}

void fn_060645f6(X86 *RECOMP_CTX c) {
    {   /* 060645f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60645f6u; recomp_jump(c, 0x60645f7u); return;
}

void fn_060645f7(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 060645f7 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x60645f7u; recomp_jump(c, 0x60645fau); return;
}

void fn_060645fa(X86 *RECOMP_CTX c) {
    {   /* 060645fa CALL dword ptr [EDI + 0xdc] */
        uint32_t t_ = rd32((c->r[7] + 0xdcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6064600u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60645fau; recomp_jump(c, 0x6064600u); return;
}

void fn_06064600(X86 *RECOMP_CTX c) {
    {   /* 06064600 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6064600u; recomp_jump(c, 0x6064601u); return;
}

void fn_06064601(X86 *RECOMP_CTX c) {
    {   /* 06064601 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6064601u; recomp_jump(c, 0x6064602u); return;
}

void fn_06064602(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06064602 MOV ESP,EBP */
    c->eip = 0x6064602u; recomp_jump(c, 0x6064604u); return;
}

void fn_06064604(X86 *RECOMP_CTX c) {
    {   /* 06064604 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6064604u; recomp_jump(c, 0x6064605u); return;
}

void fn_06064605(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06064605 RET 0xc */
}

void fn_06064610(X86 *RECOMP_CTX c) {
    {   /* 06064610 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064610u; recomp_jump(c, 0x6064611u); return;
}

void fn_06064611(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06064611 MOV EBP,ESP */
    c->eip = 0x6064611u; recomp_jump(c, 0x6064613u); return;
}

void fn_06064613(X86 *RECOMP_CTX c) {
    {   /* 06064613 SUB ESP,0x1c */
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
    c->eip = 0x6064613u; recomp_jump(c, 0x6064616u); return;
}

void fn_06064616(X86 *RECOMP_CTX c) {
    {   /* 06064616 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064616u; recomp_jump(c, 0x6064617u); return;
}

void fn_06064617(X86 *RECOMP_CTX c) {
    {   /* 06064617 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064617u; recomp_jump(c, 0x6064618u); return;
}

void fn_06064618(X86 *RECOMP_CTX c) {
    {   /* 06064618 PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064618u; recomp_jump(c, 0x606461du); return;
}

void fn_0606461d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606461d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606461du; recomp_jump(c, 0x6064620u); return;
}

void fn_06064620(X86 *RECOMP_CTX c) {
    {   /* 06064620 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064626u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064620u; recomp_jump(c, 0x6064626u); return;
}

void fn_06064626(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06064626 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6064626u; recomp_jump(c, 0x606462cu); return;
}

void fn_0606462c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606462c MOV EAX,dword ptr [ECX] */
    c->eip = 0x606462cu; recomp_jump(c, 0x606462eu); return;
}

void fn_0606462e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606462e LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606462eu; recomp_jump(c, 0x6064631u); return;
}

void fn_06064631(X86 *RECOMP_CTX c) {
    {   /* 06064631 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064631u; recomp_jump(c, 0x6064632u); return;
}

void fn_06064632(X86 *RECOMP_CTX c) {
    {   /* 06064632 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064635u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064632u; recomp_jump(c, 0x6064635u); return;
}

void fn_06064635(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06064635 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064635u; recomp_jump(c, 0x6064638u); return;
}

void fn_06064638(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06064638 MOV ESI,EAX */
    c->eip = 0x6064638u; recomp_jump(c, 0x606463au); return;
}

void fn_0606463a(X86 *RECOMP_CTX c) {
    {   /* 0606463a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064640u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606463au; recomp_jump(c, 0x6064640u); return;
}

void fn_06064640(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06064640 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6064640u; recomp_jump(c, 0x6064643u); return;
}

void fn_06064643(X86 *RECOMP_CTX c) {
    {   /* 06064643 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064643u; recomp_jump(c, 0x6064645u); return;
}

void fn_06064645(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06064645 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6064645u; recomp_jump(c, 0x6064648u); return;
}

void fn_06064648(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6064648u; recomp_jump(c, 0x606464fu); return; }  /* 06064648 JL 0x606464f */
    c->eip = 0x6064648u; recomp_jump(c, 0x606464au); return;
}

void fn_0606464a(X86 *RECOMP_CTX c) {
    {   /* 0606464a CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606464au; recomp_jump(c, 0x606464du); return;
}

void fn_0606464d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606464du; recomp_jump(c, 0x6064650u); return; }  /* 0606464d JL 0x6064650 */
    c->eip = 0x606464du; recomp_jump(c, 0x606464fu); return;
}

void fn_0606464f(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0606464f INT3 */
}

void fn_06064650(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06064650 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6064650u; recomp_jump(c, 0x6064652u); return;
}

void fn_06064652(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06064652 SHL EAX,0x5 */
    c->eip = 0x6064652u; recomp_jump(c, 0x6064655u); return;
}

void fn_06064655(X86 *RECOMP_CTX c) {
    {   /* 06064655 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6064655u; recomp_jump(c, 0x6064657u); return;
}

void fn_06064657(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06064657 MOV ECX,EAX */
    c->eip = 0x6064657u; recomp_jump(c, 0x6064659u); return;
}

void fn_06064659(X86 *RECOMP_CTX c) {
    {   /* 06064659 CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606465eu);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x6064659u; recomp_jump(c, 0x606465eu); return;
}

void fn_0606465e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606465e MOV ECX,ESI */
    c->eip = 0x606465eu; recomp_jump(c, 0x6064660u); return;
}

void fn_06064660(X86 *RECOMP_CTX c) {
    {   /* 06064660 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064660u; recomp_jump(c, 0x6064661u); return;
}

void fn_06064661(X86 *RECOMP_CTX c) {
    {   /* 06064661 CALL dword ptr [EDI + 0xe4] */
        uint32_t t_ = rd32((c->r[7] + 0xe4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064667u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064661u; recomp_jump(c, 0x6064667u); return;
}

void fn_06064667(X86 *RECOMP_CTX c) {
    {   /* 06064667 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6064667u; recomp_jump(c, 0x6064668u); return;
}

void fn_06064668(X86 *RECOMP_CTX c) {
    {   /* 06064668 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6064668u; recomp_jump(c, 0x6064669u); return;
}

void fn_06064669(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06064669 MOV ESP,EBP */
    c->eip = 0x6064669u; recomp_jump(c, 0x606466bu); return;
}

void fn_0606466b(X86 *RECOMP_CTX c) {
    {   /* 0606466b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606466bu; recomp_jump(c, 0x606466cu); return;
}

void fn_0606466c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606466c RET 0xc */
}

void fn_06064670(X86 *RECOMP_CTX c) {
    {   /* 06064670 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064670u; recomp_jump(c, 0x6064671u); return;
}

void fn_06064671(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06064671 MOV EBP,ESP */
    c->eip = 0x6064671u; recomp_jump(c, 0x6064673u); return;
}

void fn_06064673(X86 *RECOMP_CTX c) {
    {   /* 06064673 SUB ESP,0x1c */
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
    c->eip = 0x6064673u; recomp_jump(c, 0x6064676u); return;
}

void fn_06064676(X86 *RECOMP_CTX c) {
    {   /* 06064676 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064676u; recomp_jump(c, 0x6064677u); return;
}

void fn_06064677(X86 *RECOMP_CTX c) {
    {   /* 06064677 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064677u; recomp_jump(c, 0x6064678u); return;
}

void fn_06064678(X86 *RECOMP_CTX c) {
    {   /* 06064678 PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064678u; recomp_jump(c, 0x606467du); return;
}

void fn_0606467d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606467d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606467du; recomp_jump(c, 0x6064680u); return;
}

void fn_06064680(X86 *RECOMP_CTX c) {
    {   /* 06064680 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064686u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064680u; recomp_jump(c, 0x6064686u); return;
}

void fn_06064686(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06064686 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6064686u; recomp_jump(c, 0x606468cu); return;
}

void fn_0606468c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606468c MOV EAX,dword ptr [ECX] */
    c->eip = 0x606468cu; recomp_jump(c, 0x606468eu); return;
}

void fn_0606468e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606468e LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606468eu; recomp_jump(c, 0x6064691u); return;
}

void fn_06064691(X86 *RECOMP_CTX c) {
    {   /* 06064691 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064691u; recomp_jump(c, 0x6064692u); return;
}

void fn_06064692(X86 *RECOMP_CTX c) {
    {   /* 06064692 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064695u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064692u; recomp_jump(c, 0x6064695u); return;
}

void fn_06064695(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06064695 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064695u; recomp_jump(c, 0x6064698u); return;
}

void fn_06064698(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06064698 MOV ESI,EAX */
    c->eip = 0x6064698u; recomp_jump(c, 0x606469au); return;
}

void fn_0606469a(X86 *RECOMP_CTX c) {
    {   /* 0606469a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60646a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606469au; recomp_jump(c, 0x60646a0u); return;
}

void fn_060646a0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060646a0 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60646a0u; recomp_jump(c, 0x60646a3u); return;
}

void fn_060646a3(X86 *RECOMP_CTX c) {
    {   /* 060646a3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60646a3u; recomp_jump(c, 0x60646a5u); return;
}

void fn_060646a5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060646a5 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60646a5u; recomp_jump(c, 0x60646a8u); return;
}

void fn_060646a8(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60646a8u; recomp_jump(c, 0x60646afu); return; }  /* 060646a8 JL 0x60646af */
    c->eip = 0x60646a8u; recomp_jump(c, 0x60646aau); return;
}

void fn_060646aa(X86 *RECOMP_CTX c) {
    {   /* 060646aa CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60646aau; recomp_jump(c, 0x60646adu); return;
}

void fn_060646ad(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60646adu; recomp_jump(c, 0x60646b0u); return; }  /* 060646ad JL 0x60646b0 */
    c->eip = 0x60646adu; recomp_jump(c, 0x60646afu); return;
}

void fn_060646af(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060646af INT3 */
}

void fn_060646b0(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 060646b0 MOV EDI,dword ptr [ESI] */
    c->eip = 0x60646b0u; recomp_jump(c, 0x60646b2u); return;
}

void fn_060646b2(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060646b2 SHL EAX,0x5 */
    c->eip = 0x60646b2u; recomp_jump(c, 0x60646b5u); return;
}

void fn_060646b5(X86 *RECOMP_CTX c) {
    {   /* 060646b5 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60646b5u; recomp_jump(c, 0x60646b7u); return;
}

void fn_060646b7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060646b7 MOV ECX,EAX */
    c->eip = 0x60646b7u; recomp_jump(c, 0x60646b9u); return;
}

void fn_060646b9(X86 *RECOMP_CTX c) {
    {   /* 060646b9 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60646beu);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x60646b9u; recomp_jump(c, 0x60646beu); return;
}

void fn_060646be(X86 *RECOMP_CTX c) {
    {   /* 060646be SUB ESP,0x1c */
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
    c->eip = 0x60646beu; recomp_jump(c, 0x60646c1u); return;
}

void fn_060646c1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 060646c1 MOV ECX,ESP */
    c->eip = 0x60646c1u; recomp_jump(c, 0x60646c3u); return;
}

void fn_060646c3(X86 *RECOMP_CTX c) {
    {   /* 060646c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60646c3u; recomp_jump(c, 0x60646c4u); return;
}

void fn_060646c4(X86 *RECOMP_CTX c) {
    {   /* 060646c4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60646cau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60646c4u; recomp_jump(c, 0x60646cau); return;
}

void fn_060646ca(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060646ca MOV ECX,ESI */
    c->eip = 0x60646cau; recomp_jump(c, 0x60646ccu); return;
}

void fn_060646cc(X86 *RECOMP_CTX c) {
    {   /* 060646cc CALL dword ptr [EDI + 0xec] */
        uint32_t t_ = rd32((c->r[7] + 0xecu));
        c->r[4] -= 4; wr32(c->r[4], 0x60646d2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60646ccu; recomp_jump(c, 0x60646d2u); return;
}

void fn_060646d2(X86 *RECOMP_CTX c) {
    {   /* 060646d2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60646d2u; recomp_jump(c, 0x60646d3u); return;
}

void fn_060646d3(X86 *RECOMP_CTX c) {
    {   /* 060646d3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60646d3u; recomp_jump(c, 0x60646d4u); return;
}

void fn_060646d4(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060646d4 MOV ESP,EBP */
    c->eip = 0x60646d4u; recomp_jump(c, 0x60646d6u); return;
}

void fn_060646d6(X86 *RECOMP_CTX c) {
    {   /* 060646d6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60646d6u; recomp_jump(c, 0x60646d7u); return;
}

void fn_060646d7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060646d7 RET 0xc */
}

void fn_060646e0(X86 *RECOMP_CTX c) {
    {   /* 060646e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60646e0u; recomp_jump(c, 0x60646e1u); return;
}

void fn_060646e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060646e1 MOV EBP,ESP */
    c->eip = 0x60646e1u; recomp_jump(c, 0x60646e3u); return;
}

void fn_060646e3(X86 *RECOMP_CTX c) {
    {   /* 060646e3 SUB ESP,0x1c */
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
    c->eip = 0x60646e3u; recomp_jump(c, 0x60646e6u); return;
}

void fn_060646e6(X86 *RECOMP_CTX c) {
    {   /* 060646e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60646e6u; recomp_jump(c, 0x60646e7u); return;
}

void fn_060646e7(X86 *RECOMP_CTX c) {
    {   /* 060646e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60646e7u; recomp_jump(c, 0x60646e8u); return;
}

void fn_060646e8(X86 *RECOMP_CTX c) {
    {   /* 060646e8 PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60646e8u; recomp_jump(c, 0x60646edu); return;
}

void fn_060646ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060646ed LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60646edu; recomp_jump(c, 0x60646f0u); return;
}

void fn_060646f0(X86 *RECOMP_CTX c) {
    {   /* 060646f0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60646f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60646f0u; recomp_jump(c, 0x60646f6u); return;
}

void fn_060646f6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060646f6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60646f6u; recomp_jump(c, 0x60646fcu); return;
}

void fn_060646fc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060646fc MOV EAX,dword ptr [ECX] */
    c->eip = 0x60646fcu; recomp_jump(c, 0x60646feu); return;
}

void fn_060646fe(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060646fe LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60646feu; recomp_jump(c, 0x6064701u); return;
}

void fn_06064701(X86 *RECOMP_CTX c) {
    {   /* 06064701 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064701u; recomp_jump(c, 0x6064702u); return;
}

void fn_06064702(X86 *RECOMP_CTX c) {
    {   /* 06064702 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064705u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064702u; recomp_jump(c, 0x6064705u); return;
}

void fn_06064705(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06064705 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064705u; recomp_jump(c, 0x6064708u); return;
}

void fn_06064708(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06064708 MOV ESI,EAX */
    c->eip = 0x6064708u; recomp_jump(c, 0x606470au); return;
}

void fn_0606470a(X86 *RECOMP_CTX c) {
    {   /* 0606470a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064710u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606470au; recomp_jump(c, 0x6064710u); return;
}

void fn_06064710(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06064710 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6064710u; recomp_jump(c, 0x6064713u); return;
}

void fn_06064713(X86 *RECOMP_CTX c) {
    {   /* 06064713 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064713u; recomp_jump(c, 0x6064715u); return;
}

void fn_06064715(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06064715 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6064715u; recomp_jump(c, 0x6064718u); return;
}

void fn_06064718(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6064718u; recomp_jump(c, 0x606471fu); return; }  /* 06064718 JL 0x606471f */
    c->eip = 0x6064718u; recomp_jump(c, 0x606471au); return;
}

void fn_0606471a(X86 *RECOMP_CTX c) {
    {   /* 0606471a CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606471au; recomp_jump(c, 0x606471du); return;
}

void fn_0606471d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606471du; recomp_jump(c, 0x6064720u); return; }  /* 0606471d JL 0x6064720 */
    c->eip = 0x606471du; recomp_jump(c, 0x606471fu); return;
}

void fn_0606471f(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0606471f INT3 */
}

void fn_06064720(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06064720 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6064720u; recomp_jump(c, 0x6064722u); return;
}

void fn_06064722(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06064722 SHL EAX,0x5 */
    c->eip = 0x6064722u; recomp_jump(c, 0x6064725u); return;
}

void fn_06064725(X86 *RECOMP_CTX c) {
    {   /* 06064725 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6064725u; recomp_jump(c, 0x6064727u); return;
}

void fn_06064727(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06064727 MOV ECX,EAX */
    c->eip = 0x6064727u; recomp_jump(c, 0x6064729u); return;
}

void fn_06064729(X86 *RECOMP_CTX c) {
    {   /* 06064729 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x606472eu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6064729u; recomp_jump(c, 0x606472eu); return;
}

void fn_0606472e(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0606472e FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x606472eu; recomp_jump(c, 0x6064731u); return;
}

void fn_06064731(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 06064731 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x6064731u; recomp_jump(c, 0x6064735u); return;
}

void fn_06064735(X86 *RECOMP_CTX c) {
    {   /* 06064735 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064735u; recomp_jump(c, 0x6064738u); return;
}

void fn_06064738(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06064738 MOV ECX,ESI */
    c->eip = 0x6064738u; recomp_jump(c, 0x606473au); return;
}

void fn_0606473a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0606473a MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x606473au; recomp_jump(c, 0x606473du); return;
}

void fn_0606473d(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0606473d FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x606473du; recomp_jump(c, 0x6064740u); return;
}

void fn_06064740(X86 *RECOMP_CTX c) {
    {   /* 06064740 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6064740u; recomp_jump(c, 0x6064743u); return;
}

void fn_06064743(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06064743 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6064743u; recomp_jump(c, 0x6064746u); return;
}

void fn_06064746(X86 *RECOMP_CTX c) {
    {   /* 06064746 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064746u; recomp_jump(c, 0x6064747u); return;
}

void fn_06064747(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06064747 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6064747u; recomp_jump(c, 0x606474au); return;
}

void fn_0606474a(X86 *RECOMP_CTX c) {
    {   /* 0606474a CALL dword ptr [EDI + 0xf4] */
        uint32_t t_ = rd32((c->r[7] + 0xf4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064750u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606474au; recomp_jump(c, 0x6064750u); return;
}

void fn_06064750(X86 *RECOMP_CTX c) {
    {   /* 06064750 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6064750u; recomp_jump(c, 0x6064751u); return;
}

void fn_06064751(X86 *RECOMP_CTX c) {
    {   /* 06064751 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6064751u; recomp_jump(c, 0x6064752u); return;
}

void fn_06064752(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06064752 MOV ESP,EBP */
    c->eip = 0x6064752u; recomp_jump(c, 0x6064754u); return;
}

void fn_06064754(X86 *RECOMP_CTX c) {
    {   /* 06064754 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6064754u; recomp_jump(c, 0x6064755u); return;
}

void fn_06064755(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06064755 RET 0xc */
}

void fn_06064760(X86 *RECOMP_CTX c) {
    {   /* 06064760 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064760u; recomp_jump(c, 0x6064761u); return;
}

void fn_06064761(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06064761 MOV EBP,ESP */
    c->eip = 0x6064761u; recomp_jump(c, 0x6064763u); return;
}

void fn_06064763(X86 *RECOMP_CTX c) {
    {   /* 06064763 SUB ESP,0x1c */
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
    c->eip = 0x6064763u; recomp_jump(c, 0x6064766u); return;
}

void fn_06064766(X86 *RECOMP_CTX c) {
    {   /* 06064766 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064766u; recomp_jump(c, 0x6064767u); return;
}

void fn_06064767(X86 *RECOMP_CTX c) {
    {   /* 06064767 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064767u; recomp_jump(c, 0x6064768u); return;
}

void fn_06064768(X86 *RECOMP_CTX c) {
    {   /* 06064768 PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064768u; recomp_jump(c, 0x606476du); return;
}

void fn_0606476d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606476d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606476du; recomp_jump(c, 0x6064770u); return;
}

void fn_06064770(X86 *RECOMP_CTX c) {
    {   /* 06064770 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064776u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064770u; recomp_jump(c, 0x6064776u); return;
}

void fn_06064776(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06064776 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6064776u; recomp_jump(c, 0x606477cu); return;
}

void fn_0606477c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606477c MOV EAX,dword ptr [ECX] */
    c->eip = 0x606477cu; recomp_jump(c, 0x606477eu); return;
}

void fn_0606477e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606477e LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606477eu; recomp_jump(c, 0x6064781u); return;
}

void fn_06064781(X86 *RECOMP_CTX c) {
    {   /* 06064781 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064781u; recomp_jump(c, 0x6064782u); return;
}

void fn_06064782(X86 *RECOMP_CTX c) {
    {   /* 06064782 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064785u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064782u; recomp_jump(c, 0x6064785u); return;
}

void fn_06064785(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06064785 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064785u; recomp_jump(c, 0x6064788u); return;
}

void fn_06064788(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06064788 MOV ESI,EAX */
    c->eip = 0x6064788u; recomp_jump(c, 0x606478au); return;
}

void fn_0606478a(X86 *RECOMP_CTX c) {
    {   /* 0606478a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064790u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606478au; recomp_jump(c, 0x6064790u); return;
}

void fn_06064790(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06064790 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6064790u; recomp_jump(c, 0x6064793u); return;
}

void fn_06064793(X86 *RECOMP_CTX c) {
    {   /* 06064793 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064793u; recomp_jump(c, 0x6064795u); return;
}

void fn_06064795(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06064795 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6064795u; recomp_jump(c, 0x6064798u); return;
}

void fn_06064798(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6064798u; recomp_jump(c, 0x606479fu); return; }  /* 06064798 JL 0x606479f */
    c->eip = 0x6064798u; recomp_jump(c, 0x606479au); return;
}

void fn_0606479a(X86 *RECOMP_CTX c) {
    {   /* 0606479a CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606479au; recomp_jump(c, 0x606479du); return;
}

void fn_0606479d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606479du; recomp_jump(c, 0x60647a0u); return; }  /* 0606479d JL 0x60647a0 */
    c->eip = 0x606479du; recomp_jump(c, 0x606479fu); return;
}

void fn_0606479f(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0606479f INT3 */
}

void fn_060647a0(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 060647a0 MOV EDI,dword ptr [ESI] */
    c->eip = 0x60647a0u; recomp_jump(c, 0x60647a2u); return;
}

void fn_060647a2(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060647a2 SHL EAX,0x5 */
    c->eip = 0x60647a2u; recomp_jump(c, 0x60647a5u); return;
}

void fn_060647a5(X86 *RECOMP_CTX c) {
    {   /* 060647a5 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60647a5u; recomp_jump(c, 0x60647a7u); return;
}

void fn_060647a7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060647a7 MOV ECX,EAX */
    c->eip = 0x60647a7u; recomp_jump(c, 0x60647a9u); return;
}

void fn_060647a9(X86 *RECOMP_CTX c) {
    {   /* 060647a9 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60647aeu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60647a9u; recomp_jump(c, 0x60647aeu); return;
}

void fn_060647ae(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 060647ae FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x60647aeu; recomp_jump(c, 0x60647b1u); return;
}

void fn_060647b1(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 060647b1 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x60647b1u; recomp_jump(c, 0x60647b5u); return;
}

void fn_060647b5(X86 *RECOMP_CTX c) {
    {   /* 060647b5 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60647b5u; recomp_jump(c, 0x60647b8u); return;
}

void fn_060647b8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060647b8 MOV ECX,ESI */
    c->eip = 0x60647b8u; recomp_jump(c, 0x60647bau); return;
}

void fn_060647ba(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 060647ba MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x60647bau; recomp_jump(c, 0x60647bdu); return;
}

void fn_060647bd(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 060647bd FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x60647bdu; recomp_jump(c, 0x60647c0u); return;
}

void fn_060647c0(X86 *RECOMP_CTX c) {
    {   /* 060647c0 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x60647c0u; recomp_jump(c, 0x60647c3u); return;
}

void fn_060647c3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 060647c3 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60647c3u; recomp_jump(c, 0x60647c6u); return;
}

void fn_060647c6(X86 *RECOMP_CTX c) {
    {   /* 060647c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60647c6u; recomp_jump(c, 0x60647c7u); return;
}

void fn_060647c7(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 060647c7 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x60647c7u; recomp_jump(c, 0x60647cau); return;
}

void fn_060647ca(X86 *RECOMP_CTX c) {
    {   /* 060647ca CALL dword ptr [EDI + 0xfc] */
        uint32_t t_ = rd32((c->r[7] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x60647d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60647cau; recomp_jump(c, 0x60647d0u); return;
}

void fn_060647d0(X86 *RECOMP_CTX c) {
    {   /* 060647d0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60647d0u; recomp_jump(c, 0x60647d1u); return;
}

void fn_060647d1(X86 *RECOMP_CTX c) {
    {   /* 060647d1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60647d1u; recomp_jump(c, 0x60647d2u); return;
}

void fn_060647d2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060647d2 MOV ESP,EBP */
    c->eip = 0x60647d2u; recomp_jump(c, 0x60647d4u); return;
}

void fn_060647d4(X86 *RECOMP_CTX c) {
    {   /* 060647d4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60647d4u; recomp_jump(c, 0x60647d5u); return;
}

void fn_060647d5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060647d5 RET 0xc */
}

void fn_060647e0(X86 *RECOMP_CTX c) {
    {   /* 060647e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60647e0u; recomp_jump(c, 0x60647e1u); return;
}

void fn_060647e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060647e1 MOV EBP,ESP */
    c->eip = 0x60647e1u; recomp_jump(c, 0x60647e3u); return;
}

void fn_060647e3(X86 *RECOMP_CTX c) {
    {   /* 060647e3 SUB ESP,0x1c */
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
    c->eip = 0x60647e3u; recomp_jump(c, 0x60647e6u); return;
}

void fn_060647e6(X86 *RECOMP_CTX c) {
    {   /* 060647e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60647e6u; recomp_jump(c, 0x60647e7u); return;
}

void fn_060647e7(X86 *RECOMP_CTX c) {
    {   /* 060647e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60647e7u; recomp_jump(c, 0x60647e8u); return;
}

void fn_060647e8(X86 *RECOMP_CTX c) {
    {   /* 060647e8 PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60647e8u; recomp_jump(c, 0x60647edu); return;
}

void fn_060647ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060647ed LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60647edu; recomp_jump(c, 0x60647f0u); return;
}

void fn_060647f0(X86 *RECOMP_CTX c) {
    {   /* 060647f0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60647f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60647f0u; recomp_jump(c, 0x60647f6u); return;
}

void fn_060647f6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060647f6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60647f6u; recomp_jump(c, 0x60647fcu); return;
}

void fn_060647fc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060647fc MOV EAX,dword ptr [ECX] */
    c->eip = 0x60647fcu; recomp_jump(c, 0x60647feu); return;
}

void fn_060647fe(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060647fe LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60647feu; recomp_jump(c, 0x6064801u); return;
}

void fn_06064801(X86 *RECOMP_CTX c) {
    {   /* 06064801 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064801u; recomp_jump(c, 0x6064802u); return;
}

void fn_06064802(X86 *RECOMP_CTX c) {
    {   /* 06064802 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064805u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064802u; recomp_jump(c, 0x6064805u); return;
}

void fn_06064805(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06064805 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064805u; recomp_jump(c, 0x6064808u); return;
}

void fn_06064808(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06064808 MOV ESI,EAX */
    c->eip = 0x6064808u; recomp_jump(c, 0x606480au); return;
}

void fn_0606480a(X86 *RECOMP_CTX c) {
    {   /* 0606480a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064810u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606480au; recomp_jump(c, 0x6064810u); return;
}

void fn_06064810(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06064810 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6064810u; recomp_jump(c, 0x6064813u); return;
}

void fn_06064813(X86 *RECOMP_CTX c) {
    {   /* 06064813 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064813u; recomp_jump(c, 0x6064815u); return;
}

void fn_06064815(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06064815 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6064815u; recomp_jump(c, 0x6064818u); return;
}

void fn_06064818(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6064818u; recomp_jump(c, 0x606481fu); return; }  /* 06064818 JL 0x606481f */
    c->eip = 0x6064818u; recomp_jump(c, 0x606481au); return;
}

void fn_0606481a(X86 *RECOMP_CTX c) {
    {   /* 0606481a CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606481au; recomp_jump(c, 0x606481du); return;
}

void fn_0606481d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606481du; recomp_jump(c, 0x6064820u); return; }  /* 0606481d JL 0x6064820 */
    c->eip = 0x606481du; recomp_jump(c, 0x606481fu); return;
}

void fn_0606481f(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0606481f INT3 */
}

void fn_06064820(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06064820 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6064820u; recomp_jump(c, 0x6064822u); return;
}

void fn_06064822(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06064822 SHL EAX,0x5 */
    c->eip = 0x6064822u; recomp_jump(c, 0x6064825u); return;
}

void fn_06064825(X86 *RECOMP_CTX c) {
    {   /* 06064825 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6064825u; recomp_jump(c, 0x6064827u); return;
}

void fn_06064827(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06064827 MOV ECX,EAX */
    c->eip = 0x6064827u; recomp_jump(c, 0x6064829u); return;
}

void fn_06064829(X86 *RECOMP_CTX c) {
    {   /* 06064829 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x606482eu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6064829u; recomp_jump(c, 0x606482eu); return;
}

void fn_0606482e(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0606482e FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x606482eu; recomp_jump(c, 0x6064831u); return;
}

void fn_06064831(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 06064831 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x6064831u; recomp_jump(c, 0x6064835u); return;
}

void fn_06064835(X86 *RECOMP_CTX c) {
    {   /* 06064835 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064835u; recomp_jump(c, 0x6064838u); return;
}

void fn_06064838(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06064838 MOV ECX,ESI */
    c->eip = 0x6064838u; recomp_jump(c, 0x606483au); return;
}

void fn_0606483a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0606483a MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x606483au; recomp_jump(c, 0x606483du); return;
}

void fn_0606483d(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0606483d FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x606483du; recomp_jump(c, 0x6064840u); return;
}

void fn_06064840(X86 *RECOMP_CTX c) {
    {   /* 06064840 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6064840u; recomp_jump(c, 0x6064843u); return;
}

void fn_06064843(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06064843 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6064843u; recomp_jump(c, 0x6064846u); return;
}

void fn_06064846(X86 *RECOMP_CTX c) {
    {   /* 06064846 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064846u; recomp_jump(c, 0x6064847u); return;
}

void fn_06064847(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06064847 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6064847u; recomp_jump(c, 0x606484au); return;
}

void fn_0606484a(X86 *RECOMP_CTX c) {
    {   /* 0606484a CALL dword ptr [EDI + 0x114] */
        uint32_t t_ = rd32((c->r[7] + 0x114u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064850u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606484au; recomp_jump(c, 0x6064850u); return;
}

void fn_06064850(X86 *RECOMP_CTX c) {
    {   /* 06064850 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6064850u; recomp_jump(c, 0x6064851u); return;
}

void fn_06064851(X86 *RECOMP_CTX c) {
    {   /* 06064851 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6064851u; recomp_jump(c, 0x6064852u); return;
}

void fn_06064852(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06064852 MOV ESP,EBP */
    c->eip = 0x6064852u; recomp_jump(c, 0x6064854u); return;
}

void fn_06064854(X86 *RECOMP_CTX c) {
    {   /* 06064854 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6064854u; recomp_jump(c, 0x6064855u); return;
}

void fn_06064855(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06064855 RET 0xc */
}

void fn_06064860(X86 *RECOMP_CTX c) {
    {   /* 06064860 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064860u; recomp_jump(c, 0x6064861u); return;
}

void fn_06064861(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06064861 MOV EBP,ESP */
    c->eip = 0x6064861u; recomp_jump(c, 0x6064863u); return;
}

void fn_06064863(X86 *RECOMP_CTX c) {
    {   /* 06064863 SUB ESP,0x1c */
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
    c->eip = 0x6064863u; recomp_jump(c, 0x6064866u); return;
}

void fn_06064866(X86 *RECOMP_CTX c) {
    {   /* 06064866 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064866u; recomp_jump(c, 0x6064867u); return;
}

void fn_06064867(X86 *RECOMP_CTX c) {
    {   /* 06064867 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064867u; recomp_jump(c, 0x6064868u); return;
}

void fn_06064868(X86 *RECOMP_CTX c) {
    {   /* 06064868 PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064868u; recomp_jump(c, 0x606486du); return;
}

void fn_0606486d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606486d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606486du; recomp_jump(c, 0x6064870u); return;
}

void fn_06064870(X86 *RECOMP_CTX c) {
    {   /* 06064870 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064876u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064870u; recomp_jump(c, 0x6064876u); return;
}

void fn_06064876(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06064876 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6064876u; recomp_jump(c, 0x606487cu); return;
}

void fn_0606487c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606487c MOV EAX,dword ptr [ECX] */
    c->eip = 0x606487cu; recomp_jump(c, 0x606487eu); return;
}

void fn_0606487e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606487e LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606487eu; recomp_jump(c, 0x6064881u); return;
}

void fn_06064881(X86 *RECOMP_CTX c) {
    {   /* 06064881 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064881u; recomp_jump(c, 0x6064882u); return;
}

void fn_06064882(X86 *RECOMP_CTX c) {
    {   /* 06064882 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064885u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064882u; recomp_jump(c, 0x6064885u); return;
}

void fn_06064885(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06064885 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064885u; recomp_jump(c, 0x6064888u); return;
}

void fn_06064888(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06064888 MOV ESI,EAX */
    c->eip = 0x6064888u; recomp_jump(c, 0x606488au); return;
}

void fn_0606488a(X86 *RECOMP_CTX c) {
    {   /* 0606488a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064890u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606488au; recomp_jump(c, 0x6064890u); return;
}

void fn_06064890(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06064890 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6064890u; recomp_jump(c, 0x6064893u); return;
}

void fn_06064893(X86 *RECOMP_CTX c) {
    {   /* 06064893 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064893u; recomp_jump(c, 0x6064895u); return;
}

void fn_06064895(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06064895 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6064895u; recomp_jump(c, 0x6064898u); return;
}

void fn_06064898(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6064898u; recomp_jump(c, 0x606489fu); return; }  /* 06064898 JL 0x606489f */
    c->eip = 0x6064898u; recomp_jump(c, 0x606489au); return;
}

void fn_0606489a(X86 *RECOMP_CTX c) {
    {   /* 0606489a CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606489au; recomp_jump(c, 0x606489du); return;
}

void fn_0606489d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606489du; recomp_jump(c, 0x60648a0u); return; }  /* 0606489d JL 0x60648a0 */
    c->eip = 0x606489du; recomp_jump(c, 0x606489fu); return;
}

void fn_0606489f(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0606489f INT3 */
}

void fn_060648a0(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 060648a0 MOV EDI,dword ptr [ESI] */
    c->eip = 0x60648a0u; recomp_jump(c, 0x60648a2u); return;
}

void fn_060648a2(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060648a2 SHL EAX,0x5 */
    c->eip = 0x60648a2u; recomp_jump(c, 0x60648a5u); return;
}

void fn_060648a5(X86 *RECOMP_CTX c) {
    {   /* 060648a5 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60648a5u; recomp_jump(c, 0x60648a7u); return;
}

void fn_060648a7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060648a7 MOV ECX,EAX */
    c->eip = 0x60648a7u; recomp_jump(c, 0x60648a9u); return;
}

void fn_060648a9(X86 *RECOMP_CTX c) {
    {   /* 060648a9 CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60648aeu);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x60648a9u; recomp_jump(c, 0x60648aeu); return;
}

void fn_060648ae(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060648ae MOV ECX,ESI */
    c->eip = 0x60648aeu; recomp_jump(c, 0x60648b0u); return;
}

void fn_060648b0(X86 *RECOMP_CTX c) {
    {   /* 060648b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60648b0u; recomp_jump(c, 0x60648b1u); return;
}

void fn_060648b1(X86 *RECOMP_CTX c) {
    {   /* 060648b1 CALL dword ptr [EDI + 0x11c] */
        uint32_t t_ = rd32((c->r[7] + 0x11cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60648b7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60648b1u; recomp_jump(c, 0x60648b7u); return;
}

void fn_060648b7(X86 *RECOMP_CTX c) {
    {   /* 060648b7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60648b7u; recomp_jump(c, 0x60648b8u); return;
}

void fn_060648b8(X86 *RECOMP_CTX c) {
    {   /* 060648b8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60648b8u; recomp_jump(c, 0x60648b9u); return;
}

void fn_060648b9(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060648b9 MOV ESP,EBP */
    c->eip = 0x60648b9u; recomp_jump(c, 0x60648bbu); return;
}

void fn_060648bb(X86 *RECOMP_CTX c) {
    {   /* 060648bb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60648bbu; recomp_jump(c, 0x60648bcu); return;
}

void fn_060648bc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060648bc RET 0xc */
}

void fn_060648c0(X86 *RECOMP_CTX c) {
    {   /* 060648c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60648c0u; recomp_jump(c, 0x60648c1u); return;
}

void fn_060648c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060648c1 MOV EBP,ESP */
    c->eip = 0x60648c1u; recomp_jump(c, 0x60648c3u); return;
}

void fn_060648c3(X86 *RECOMP_CTX c) {
    {   /* 060648c3 SUB ESP,0x1c */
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
    c->eip = 0x60648c3u; recomp_jump(c, 0x60648c6u); return;
}

void fn_060648c6(X86 *RECOMP_CTX c) {
    {   /* 060648c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60648c6u; recomp_jump(c, 0x60648c7u); return;
}

void fn_060648c7(X86 *RECOMP_CTX c) {
    {   /* 060648c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60648c7u; recomp_jump(c, 0x60648c8u); return;
}

void fn_060648c8(X86 *RECOMP_CTX c) {
    {   /* 060648c8 PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60648c8u; recomp_jump(c, 0x60648cdu); return;
}

void fn_060648cd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060648cd LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60648cdu; recomp_jump(c, 0x60648d0u); return;
}

void fn_060648d0(X86 *RECOMP_CTX c) {
    {   /* 060648d0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60648d6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60648d0u; recomp_jump(c, 0x60648d6u); return;
}

void fn_060648d6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060648d6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60648d6u; recomp_jump(c, 0x60648dcu); return;
}

void fn_060648dc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060648dc MOV EAX,dword ptr [ECX] */
    c->eip = 0x60648dcu; recomp_jump(c, 0x60648deu); return;
}

void fn_060648de(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060648de LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60648deu; recomp_jump(c, 0x60648e1u); return;
}

void fn_060648e1(X86 *RECOMP_CTX c) {
    {   /* 060648e1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60648e1u; recomp_jump(c, 0x60648e2u); return;
}

void fn_060648e2(X86 *RECOMP_CTX c) {
    {   /* 060648e2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60648e5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60648e2u; recomp_jump(c, 0x60648e5u); return;
}

void fn_060648e5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060648e5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60648e5u; recomp_jump(c, 0x60648e8u); return;
}

void fn_060648e8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060648e8 MOV ESI,EAX */
    c->eip = 0x60648e8u; recomp_jump(c, 0x60648eau); return;
}

void fn_060648ea(X86 *RECOMP_CTX c) {
    {   /* 060648ea CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60648f0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60648eau; recomp_jump(c, 0x60648f0u); return;
}

void fn_060648f0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060648f0 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60648f0u; recomp_jump(c, 0x60648f3u); return;
}

void fn_060648f3(X86 *RECOMP_CTX c) {
    {   /* 060648f3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60648f3u; recomp_jump(c, 0x60648f5u); return;
}

void fn_060648f5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060648f5 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60648f5u; recomp_jump(c, 0x60648f8u); return;
}

void fn_060648f8(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60648f8u; recomp_jump(c, 0x60648ffu); return; }  /* 060648f8 JL 0x60648ff */
    c->eip = 0x60648f8u; recomp_jump(c, 0x60648fau); return;
}

void fn_060648fa(X86 *RECOMP_CTX c) {
    {   /* 060648fa CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60648fau; recomp_jump(c, 0x60648fdu); return;
}

void fn_060648fd(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60648fdu; recomp_jump(c, 0x6064900u); return; }  /* 060648fd JL 0x6064900 */
    c->eip = 0x60648fdu; recomp_jump(c, 0x60648ffu); return;
}

void fn_060648ff(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060648ff INT3 */
}

void fn_06064900(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06064900 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6064900u; recomp_jump(c, 0x6064902u); return;
}

void fn_06064902(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06064902 SHL EAX,0x5 */
    c->eip = 0x6064902u; recomp_jump(c, 0x6064905u); return;
}

void fn_06064905(X86 *RECOMP_CTX c) {
    {   /* 06064905 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6064905u; recomp_jump(c, 0x6064907u); return;
}

void fn_06064907(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06064907 MOV ECX,EAX */
    c->eip = 0x6064907u; recomp_jump(c, 0x6064909u); return;
}

void fn_06064909(X86 *RECOMP_CTX c) {
    {   /* 06064909 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606490eu);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x6064909u; recomp_jump(c, 0x606490eu); return;
}

void fn_0606490e(X86 *RECOMP_CTX c) {
    {   /* 0606490e SUB ESP,0x1c */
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
    c->eip = 0x606490eu; recomp_jump(c, 0x6064911u); return;
}

void fn_06064911(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 06064911 MOV ECX,ESP */
    c->eip = 0x6064911u; recomp_jump(c, 0x6064913u); return;
}

void fn_06064913(X86 *RECOMP_CTX c) {
    {   /* 06064913 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064913u; recomp_jump(c, 0x6064914u); return;
}

void fn_06064914(X86 *RECOMP_CTX c) {
    {   /* 06064914 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606491au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064914u; recomp_jump(c, 0x606491au); return;
}

void fn_0606491a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606491a MOV ECX,ESI */
    c->eip = 0x606491au; recomp_jump(c, 0x606491cu); return;
}

void fn_0606491c(X86 *RECOMP_CTX c) {
    {   /* 0606491c CALL dword ptr [EDI + 0x124] */
        uint32_t t_ = rd32((c->r[7] + 0x124u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064922u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606491cu; recomp_jump(c, 0x6064922u); return;
}

void fn_06064922(X86 *RECOMP_CTX c) {
    {   /* 06064922 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6064922u; recomp_jump(c, 0x6064923u); return;
}

void fn_06064923(X86 *RECOMP_CTX c) {
    {   /* 06064923 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6064923u; recomp_jump(c, 0x6064924u); return;
}

void fn_06064924(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06064924 MOV ESP,EBP */
    c->eip = 0x6064924u; recomp_jump(c, 0x6064926u); return;
}

void fn_06064926(X86 *RECOMP_CTX c) {
    {   /* 06064926 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6064926u; recomp_jump(c, 0x6064927u); return;
}

void fn_06064927(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06064927 RET 0xc */
}

void fn_06064930(X86 *RECOMP_CTX c) {
    {   /* 06064930 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064930u; recomp_jump(c, 0x6064931u); return;
}

void fn_06064931(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06064931 MOV EBP,ESP */
    c->eip = 0x6064931u; recomp_jump(c, 0x6064933u); return;
}

void fn_06064933(X86 *RECOMP_CTX c) {
    {   /* 06064933 SUB ESP,0x1c */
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
    c->eip = 0x6064933u; recomp_jump(c, 0x6064936u); return;
}

void fn_06064936(X86 *RECOMP_CTX c) {
    {   /* 06064936 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064936u; recomp_jump(c, 0x6064937u); return;
}

void fn_06064937(X86 *RECOMP_CTX c) {
    {   /* 06064937 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064937u; recomp_jump(c, 0x6064938u); return;
}

void fn_06064938(X86 *RECOMP_CTX c) {
    {   /* 06064938 PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064938u; recomp_jump(c, 0x606493du); return;
}

void fn_0606493d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606493d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606493du; recomp_jump(c, 0x6064940u); return;
}

void fn_06064940(X86 *RECOMP_CTX c) {
    {   /* 06064940 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064946u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064940u; recomp_jump(c, 0x6064946u); return;
}

void fn_06064946(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06064946 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6064946u; recomp_jump(c, 0x606494cu); return;
}

void fn_0606494c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606494c MOV EAX,dword ptr [ECX] */
    c->eip = 0x606494cu; recomp_jump(c, 0x606494eu); return;
}

void fn_0606494e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606494e LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606494eu; recomp_jump(c, 0x6064951u); return;
}

void fn_06064951(X86 *RECOMP_CTX c) {
    {   /* 06064951 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064951u; recomp_jump(c, 0x6064952u); return;
}

void fn_06064952(X86 *RECOMP_CTX c) {
    {   /* 06064952 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064955u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064952u; recomp_jump(c, 0x6064955u); return;
}

void fn_06064955(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06064955 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064955u; recomp_jump(c, 0x6064958u); return;
}

void fn_06064958(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06064958 MOV ESI,EAX */
    c->eip = 0x6064958u; recomp_jump(c, 0x606495au); return;
}

void fn_0606495a(X86 *RECOMP_CTX c) {
    {   /* 0606495a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064960u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606495au; recomp_jump(c, 0x6064960u); return;
}

void fn_06064960(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06064960 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6064960u; recomp_jump(c, 0x6064963u); return;
}

void fn_06064963(X86 *RECOMP_CTX c) {
    {   /* 06064963 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064963u; recomp_jump(c, 0x6064965u); return;
}

void fn_06064965(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06064965 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6064965u; recomp_jump(c, 0x6064968u); return;
}

void fn_06064968(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6064968u; recomp_jump(c, 0x606496fu); return; }  /* 06064968 JL 0x606496f */
    c->eip = 0x6064968u; recomp_jump(c, 0x606496au); return;
}

void fn_0606496a(X86 *RECOMP_CTX c) {
    {   /* 0606496a CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606496au; recomp_jump(c, 0x606496du); return;
}

void fn_0606496d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606496du; recomp_jump(c, 0x6064970u); return; }  /* 0606496d JL 0x6064970 */
    c->eip = 0x606496du; recomp_jump(c, 0x606496fu); return;
}

void fn_0606496f(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0606496f INT3 */
}

void fn_06064970(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06064970 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6064970u; recomp_jump(c, 0x6064972u); return;
}

void fn_06064972(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06064972 SHL EAX,0x5 */
    c->eip = 0x6064972u; recomp_jump(c, 0x6064975u); return;
}

void fn_06064975(X86 *RECOMP_CTX c) {
    {   /* 06064975 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6064975u; recomp_jump(c, 0x6064977u); return;
}

void fn_06064977(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06064977 MOV ECX,EAX */
    c->eip = 0x6064977u; recomp_jump(c, 0x6064979u); return;
}

void fn_06064979(X86 *RECOMP_CTX c) {
    {   /* 06064979 CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606497eu);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x6064979u; recomp_jump(c, 0x606497eu); return;
}

void fn_0606497e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606497e MOV ECX,ESI */
    c->eip = 0x606497eu; recomp_jump(c, 0x6064980u); return;
}

void fn_06064980(X86 *RECOMP_CTX c) {
    {   /* 06064980 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064980u; recomp_jump(c, 0x6064981u); return;
}

void fn_06064981(X86 *RECOMP_CTX c) {
    {   /* 06064981 CALL dword ptr [EDI + 0x12c] */
        uint32_t t_ = rd32((c->r[7] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6064987u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064981u; recomp_jump(c, 0x6064987u); return;
}

void fn_06064987(X86 *RECOMP_CTX c) {
    {   /* 06064987 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6064987u; recomp_jump(c, 0x6064988u); return;
}

void fn_06064988(X86 *RECOMP_CTX c) {
    {   /* 06064988 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6064988u; recomp_jump(c, 0x6064989u); return;
}

void fn_06064989(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06064989 MOV ESP,EBP */
    c->eip = 0x6064989u; recomp_jump(c, 0x606498bu); return;
}

void fn_0606498b(X86 *RECOMP_CTX c) {
    {   /* 0606498b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606498bu; recomp_jump(c, 0x606498cu); return;
}

void fn_0606498c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606498c RET 0xc */
}

void fn_06064990(X86 *RECOMP_CTX c) {
    {   /* 06064990 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064990u; recomp_jump(c, 0x6064991u); return;
}

void fn_06064991(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06064991 MOV EBP,ESP */
    c->eip = 0x6064991u; recomp_jump(c, 0x6064993u); return;
}

void fn_06064993(X86 *RECOMP_CTX c) {
    {   /* 06064993 SUB ESP,0x1c */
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
    c->eip = 0x6064993u; recomp_jump(c, 0x6064996u); return;
}

void fn_06064996(X86 *RECOMP_CTX c) {
    {   /* 06064996 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064996u; recomp_jump(c, 0x6064997u); return;
}

void fn_06064997(X86 *RECOMP_CTX c) {
    {   /* 06064997 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064997u; recomp_jump(c, 0x6064998u); return;
}

void fn_06064998(X86 *RECOMP_CTX c) {
    {   /* 06064998 PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064998u; recomp_jump(c, 0x606499du); return;
}

void fn_0606499d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606499d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606499du; recomp_jump(c, 0x60649a0u); return;
}

void fn_060649a0(X86 *RECOMP_CTX c) {
    {   /* 060649a0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60649a6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60649a0u; recomp_jump(c, 0x60649a6u); return;
}

void fn_060649a6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060649a6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60649a6u; recomp_jump(c, 0x60649acu); return;
}

void fn_060649ac(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060649ac MOV EAX,dword ptr [ECX] */
    c->eip = 0x60649acu; recomp_jump(c, 0x60649aeu); return;
}

void fn_060649ae(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060649ae LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60649aeu; recomp_jump(c, 0x60649b1u); return;
}

void fn_060649b1(X86 *RECOMP_CTX c) {
    {   /* 060649b1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60649b1u; recomp_jump(c, 0x60649b2u); return;
}

void fn_060649b2(X86 *RECOMP_CTX c) {
    {   /* 060649b2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60649b5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60649b2u; recomp_jump(c, 0x60649b5u); return;
}

void fn_060649b5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060649b5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60649b5u; recomp_jump(c, 0x60649b8u); return;
}

void fn_060649b8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060649b8 MOV ESI,EAX */
    c->eip = 0x60649b8u; recomp_jump(c, 0x60649bau); return;
}

void fn_060649ba(X86 *RECOMP_CTX c) {
    {   /* 060649ba CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60649c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60649bau; recomp_jump(c, 0x60649c0u); return;
}

void fn_060649c0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060649c0 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60649c0u; recomp_jump(c, 0x60649c3u); return;
}

void fn_060649c3(X86 *RECOMP_CTX c) {
    {   /* 060649c3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60649c3u; recomp_jump(c, 0x60649c5u); return;
}

void fn_060649c5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060649c5 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60649c5u; recomp_jump(c, 0x60649c8u); return;
}

void fn_060649c8(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60649c8u; recomp_jump(c, 0x60649cfu); return; }  /* 060649c8 JL 0x60649cf */
    c->eip = 0x60649c8u; recomp_jump(c, 0x60649cau); return;
}

void fn_060649ca(X86 *RECOMP_CTX c) {
    {   /* 060649ca CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60649cau; recomp_jump(c, 0x60649cdu); return;
}

void fn_060649cd(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60649cdu; recomp_jump(c, 0x60649d0u); return; }  /* 060649cd JL 0x60649d0 */
    c->eip = 0x60649cdu; recomp_jump(c, 0x60649cfu); return;
}

void fn_060649cf(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060649cf INT3 */
}

void fn_060649d0(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 060649d0 MOV EDI,dword ptr [ESI] */
    c->eip = 0x60649d0u; recomp_jump(c, 0x60649d2u); return;
}

void fn_060649d2(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060649d2 SHL EAX,0x5 */
    c->eip = 0x60649d2u; recomp_jump(c, 0x60649d5u); return;
}

void fn_060649d5(X86 *RECOMP_CTX c) {
    {   /* 060649d5 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60649d5u; recomp_jump(c, 0x60649d7u); return;
}

void fn_060649d7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060649d7 MOV ECX,EAX */
    c->eip = 0x60649d7u; recomp_jump(c, 0x60649d9u); return;
}

void fn_060649d9(X86 *RECOMP_CTX c) {
    {   /* 060649d9 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60649deu);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x60649d9u; recomp_jump(c, 0x60649deu); return;
}

void fn_060649de(X86 *RECOMP_CTX c) {
    {   /* 060649de SUB ESP,0x1c */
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
    c->eip = 0x60649deu; recomp_jump(c, 0x60649e1u); return;
}

void fn_060649e1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 060649e1 MOV ECX,ESP */
    c->eip = 0x60649e1u; recomp_jump(c, 0x60649e3u); return;
}

void fn_060649e3(X86 *RECOMP_CTX c) {
    {   /* 060649e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60649e3u; recomp_jump(c, 0x60649e4u); return;
}

void fn_060649e4(X86 *RECOMP_CTX c) {
    {   /* 060649e4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60649eau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60649e4u; recomp_jump(c, 0x60649eau); return;
}

void fn_060649ea(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060649ea MOV ECX,ESI */
    c->eip = 0x60649eau; recomp_jump(c, 0x60649ecu); return;
}

void fn_060649ec(X86 *RECOMP_CTX c) {
    {   /* 060649ec CALL dword ptr [EDI + 0x134] */
        uint32_t t_ = rd32((c->r[7] + 0x134u));
        c->r[4] -= 4; wr32(c->r[4], 0x60649f2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60649ecu; recomp_jump(c, 0x60649f2u); return;
}

void fn_060649f2(X86 *RECOMP_CTX c) {
    {   /* 060649f2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60649f2u; recomp_jump(c, 0x60649f3u); return;
}

void fn_060649f3(X86 *RECOMP_CTX c) {
    {   /* 060649f3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60649f3u; recomp_jump(c, 0x60649f4u); return;
}

void fn_060649f4(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060649f4 MOV ESP,EBP */
    c->eip = 0x60649f4u; recomp_jump(c, 0x60649f6u); return;
}

void fn_060649f6(X86 *RECOMP_CTX c) {
    {   /* 060649f6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60649f6u; recomp_jump(c, 0x60649f7u); return;
}

void fn_060649f7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060649f7 RET 0xc */
}

void fn_06064a00(X86 *RECOMP_CTX c) {
    {   /* 06064a00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064a00u; recomp_jump(c, 0x6064a01u); return;
}

void fn_06064a01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06064a01 MOV EBP,ESP */
    c->eip = 0x6064a01u; recomp_jump(c, 0x6064a03u); return;
}

void fn_06064a03(X86 *RECOMP_CTX c) {
    {   /* 06064a03 SUB ESP,0x1c */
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
    c->eip = 0x6064a03u; recomp_jump(c, 0x6064a06u); return;
}

void fn_06064a06(X86 *RECOMP_CTX c) {
    {   /* 06064a06 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064a06u; recomp_jump(c, 0x6064a07u); return;
}

void fn_06064a07(X86 *RECOMP_CTX c) {
    {   /* 06064a07 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064a07u; recomp_jump(c, 0x6064a08u); return;
}

void fn_06064a08(X86 *RECOMP_CTX c) {
    {   /* 06064a08 PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064a08u; recomp_jump(c, 0x6064a0du); return;
}

void fn_06064a0d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06064a0d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064a0du; recomp_jump(c, 0x6064a10u); return;
}

void fn_06064a10(X86 *RECOMP_CTX c) {
    {   /* 06064a10 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064a16u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064a10u; recomp_jump(c, 0x6064a16u); return;
}

void fn_06064a16(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06064a16 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6064a16u; recomp_jump(c, 0x6064a1cu); return;
}

void fn_06064a1c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06064a1c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6064a1cu; recomp_jump(c, 0x6064a1eu); return;
}

void fn_06064a1e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06064a1e LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064a1eu; recomp_jump(c, 0x6064a21u); return;
}

void fn_06064a21(X86 *RECOMP_CTX c) {
    {   /* 06064a21 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064a21u; recomp_jump(c, 0x6064a22u); return;
}

void fn_06064a22(X86 *RECOMP_CTX c) {
    {   /* 06064a22 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064a25u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064a22u; recomp_jump(c, 0x6064a25u); return;
}

void fn_06064a25(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06064a25 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064a25u; recomp_jump(c, 0x6064a28u); return;
}

void fn_06064a28(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06064a28 MOV ESI,EAX */
    c->eip = 0x6064a28u; recomp_jump(c, 0x6064a2au); return;
}

void fn_06064a2a(X86 *RECOMP_CTX c) {
    {   /* 06064a2a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064a30u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064a2au; recomp_jump(c, 0x6064a30u); return;
}

void fn_06064a30(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06064a30 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6064a30u; recomp_jump(c, 0x6064a33u); return;
}

void fn_06064a33(X86 *RECOMP_CTX c) {
    {   /* 06064a33 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064a33u; recomp_jump(c, 0x6064a35u); return;
}

void fn_06064a35(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06064a35 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6064a35u; recomp_jump(c, 0x6064a38u); return;
}

void fn_06064a38(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6064a38u; recomp_jump(c, 0x6064a3fu); return; }  /* 06064a38 JL 0x6064a3f */
    c->eip = 0x6064a38u; recomp_jump(c, 0x6064a3au); return;
}

void fn_06064a3a(X86 *RECOMP_CTX c) {
    {   /* 06064a3a CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064a3au; recomp_jump(c, 0x6064a3du); return;
}

void fn_06064a3d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6064a3du; recomp_jump(c, 0x6064a40u); return; }  /* 06064a3d JL 0x6064a40 */
    c->eip = 0x6064a3du; recomp_jump(c, 0x6064a3fu); return;
}

void fn_06064a3f(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06064a3f INT3 */
}

void fn_06064a40(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06064a40 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6064a40u; recomp_jump(c, 0x6064a42u); return;
}

void fn_06064a42(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06064a42 SHL EAX,0x5 */
    c->eip = 0x6064a42u; recomp_jump(c, 0x6064a45u); return;
}

void fn_06064a45(X86 *RECOMP_CTX c) {
    {   /* 06064a45 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6064a45u; recomp_jump(c, 0x6064a47u); return;
}

void fn_06064a47(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06064a47 MOV ECX,EAX */
    c->eip = 0x6064a47u; recomp_jump(c, 0x6064a49u); return;
}

void fn_06064a49(X86 *RECOMP_CTX c) {
    {   /* 06064a49 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6064a4eu);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x6064a49u; recomp_jump(c, 0x6064a4eu); return;
}

void fn_06064a4e(X86 *RECOMP_CTX c) {
    {   /* 06064a4e SUB ESP,0x1c */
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
    c->eip = 0x6064a4eu; recomp_jump(c, 0x6064a51u); return;
}

void fn_06064a51(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 06064a51 MOV ECX,ESP */
    c->eip = 0x6064a51u; recomp_jump(c, 0x6064a53u); return;
}

void fn_06064a53(X86 *RECOMP_CTX c) {
    {   /* 06064a53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064a53u; recomp_jump(c, 0x6064a54u); return;
}

void fn_06064a54(X86 *RECOMP_CTX c) {
    {   /* 06064a54 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064a5au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064a54u; recomp_jump(c, 0x6064a5au); return;
}

void fn_06064a5a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06064a5a MOV ECX,ESI */
    c->eip = 0x6064a5au; recomp_jump(c, 0x6064a5cu); return;
}

void fn_06064a5c(X86 *RECOMP_CTX c) {
    {   /* 06064a5c CALL dword ptr [EDI + 0x13c] */
        uint32_t t_ = rd32((c->r[7] + 0x13cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6064a62u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064a5cu; recomp_jump(c, 0x6064a62u); return;
}

void fn_06064a62(X86 *RECOMP_CTX c) {
    {   /* 06064a62 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6064a62u; recomp_jump(c, 0x6064a63u); return;
}

void fn_06064a63(X86 *RECOMP_CTX c) {
    {   /* 06064a63 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6064a63u; recomp_jump(c, 0x6064a64u); return;
}

void fn_06064a64(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06064a64 MOV ESP,EBP */
    c->eip = 0x6064a64u; recomp_jump(c, 0x6064a66u); return;
}

void fn_06064a66(X86 *RECOMP_CTX c) {
    {   /* 06064a66 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6064a66u; recomp_jump(c, 0x6064a67u); return;
}

void fn_06064a67(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06064a67 RET 0xc */
}

void fn_06064a70(X86 *RECOMP_CTX c) {
    {   /* 06064a70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064a70u; recomp_jump(c, 0x6064a71u); return;
}

void fn_06064a71(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06064a71 MOV EBP,ESP */
    c->eip = 0x6064a71u; recomp_jump(c, 0x6064a73u); return;
}

void fn_06064a73(X86 *RECOMP_CTX c) {
    {   /* 06064a73 SUB ESP,0x1c */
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
    c->eip = 0x6064a73u; recomp_jump(c, 0x6064a76u); return;
}

void fn_06064a76(X86 *RECOMP_CTX c) {
    {   /* 06064a76 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064a76u; recomp_jump(c, 0x6064a77u); return;
}

void fn_06064a77(X86 *RECOMP_CTX c) {
    {   /* 06064a77 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064a77u; recomp_jump(c, 0x6064a78u); return;
}

void fn_06064a78(X86 *RECOMP_CTX c) {
    {   /* 06064a78 PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064a78u; recomp_jump(c, 0x6064a7du); return;
}

void fn_06064a7d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06064a7d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064a7du; recomp_jump(c, 0x6064a80u); return;
}

void fn_06064a80(X86 *RECOMP_CTX c) {
    {   /* 06064a80 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064a86u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064a80u; recomp_jump(c, 0x6064a86u); return;
}

void fn_06064a86(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06064a86 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6064a86u; recomp_jump(c, 0x6064a8cu); return;
}

void fn_06064a8c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06064a8c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6064a8cu; recomp_jump(c, 0x6064a8eu); return;
}

void fn_06064a8e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06064a8e LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064a8eu; recomp_jump(c, 0x6064a91u); return;
}

void fn_06064a91(X86 *RECOMP_CTX c) {
    {   /* 06064a91 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064a91u; recomp_jump(c, 0x6064a92u); return;
}

void fn_06064a92(X86 *RECOMP_CTX c) {
    {   /* 06064a92 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064a95u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064a92u; recomp_jump(c, 0x6064a95u); return;
}

void fn_06064a95(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06064a95 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064a95u; recomp_jump(c, 0x6064a98u); return;
}

void fn_06064a98(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06064a98 MOV ESI,EAX */
    c->eip = 0x6064a98u; recomp_jump(c, 0x6064a9au); return;
}

void fn_06064a9a(X86 *RECOMP_CTX c) {
    {   /* 06064a9a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064aa0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064a9au; recomp_jump(c, 0x6064aa0u); return;
}

void fn_06064aa0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06064aa0 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6064aa0u; recomp_jump(c, 0x6064aa3u); return;
}

void fn_06064aa3(X86 *RECOMP_CTX c) {
    {   /* 06064aa3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064aa3u; recomp_jump(c, 0x6064aa5u); return;
}

void fn_06064aa5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06064aa5 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6064aa5u; recomp_jump(c, 0x6064aa8u); return;
}

void fn_06064aa8(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6064aa8u; recomp_jump(c, 0x6064aafu); return; }  /* 06064aa8 JL 0x6064aaf */
    c->eip = 0x6064aa8u; recomp_jump(c, 0x6064aaau); return;
}

void fn_06064aaa(X86 *RECOMP_CTX c) {
    {   /* 06064aaa CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064aaau; recomp_jump(c, 0x6064aadu); return;
}

void fn_06064aad(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6064aadu; recomp_jump(c, 0x6064ab0u); return; }  /* 06064aad JL 0x6064ab0 */
    c->eip = 0x6064aadu; recomp_jump(c, 0x6064aafu); return;
}

void fn_06064aaf(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06064aaf INT3 */
}

void fn_06064ab0(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06064ab0 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6064ab0u; recomp_jump(c, 0x6064ab2u); return;
}

void fn_06064ab2(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06064ab2 SHL EAX,0x5 */
    c->eip = 0x6064ab2u; recomp_jump(c, 0x6064ab5u); return;
}

void fn_06064ab5(X86 *RECOMP_CTX c) {
    {   /* 06064ab5 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6064ab5u; recomp_jump(c, 0x6064ab7u); return;
}

void fn_06064ab7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06064ab7 MOV ECX,EAX */
    c->eip = 0x6064ab7u; recomp_jump(c, 0x6064ab9u); return;
}

void fn_06064ab9(X86 *RECOMP_CTX c) {
    {   /* 06064ab9 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6064abeu);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x6064ab9u; recomp_jump(c, 0x6064abeu); return;
}

void fn_06064abe(X86 *RECOMP_CTX c) {
    {   /* 06064abe SUB ESP,0x1c */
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
    c->eip = 0x6064abeu; recomp_jump(c, 0x6064ac1u); return;
}

void fn_06064ac1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 06064ac1 MOV ECX,ESP */
    c->eip = 0x6064ac1u; recomp_jump(c, 0x6064ac3u); return;
}

void fn_06064ac3(X86 *RECOMP_CTX c) {
    {   /* 06064ac3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064ac3u; recomp_jump(c, 0x6064ac4u); return;
}

void fn_06064ac4(X86 *RECOMP_CTX c) {
    {   /* 06064ac4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064acau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064ac4u; recomp_jump(c, 0x6064acau); return;
}

void fn_06064aca(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06064aca MOV ECX,ESI */
    c->eip = 0x6064acau; recomp_jump(c, 0x6064accu); return;
}

void fn_06064acc(X86 *RECOMP_CTX c) {
    {   /* 06064acc CALL dword ptr [EDI + 0x144] */
        uint32_t t_ = rd32((c->r[7] + 0x144u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064ad2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064accu; recomp_jump(c, 0x6064ad2u); return;
}

void fn_06064ad2(X86 *RECOMP_CTX c) {
    {   /* 06064ad2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6064ad2u; recomp_jump(c, 0x6064ad3u); return;
}

void fn_06064ad3(X86 *RECOMP_CTX c) {
    {   /* 06064ad3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6064ad3u; recomp_jump(c, 0x6064ad4u); return;
}

void fn_06064ad4(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06064ad4 MOV ESP,EBP */
    c->eip = 0x6064ad4u; recomp_jump(c, 0x6064ad6u); return;
}

void fn_06064ad6(X86 *RECOMP_CTX c) {
    {   /* 06064ad6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6064ad6u; recomp_jump(c, 0x6064ad7u); return;
}

void fn_06064ad7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06064ad7 RET 0xc */
}

void fn_06064ae0(X86 *RECOMP_CTX c) {
    {   /* 06064ae0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064ae0u; recomp_jump(c, 0x6064ae1u); return;
}

void fn_06064ae1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06064ae1 MOV EBP,ESP */
    c->eip = 0x6064ae1u; recomp_jump(c, 0x6064ae3u); return;
}

void fn_06064ae3(X86 *RECOMP_CTX c) {
    {   /* 06064ae3 SUB ESP,0x1c */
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
    c->eip = 0x6064ae3u; recomp_jump(c, 0x6064ae6u); return;
}

void fn_06064ae6(X86 *RECOMP_CTX c) {
    {   /* 06064ae6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064ae6u; recomp_jump(c, 0x6064ae7u); return;
}

void fn_06064ae7(X86 *RECOMP_CTX c) {
    {   /* 06064ae7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064ae7u; recomp_jump(c, 0x6064ae8u); return;
}

void fn_06064ae8(X86 *RECOMP_CTX c) {
    {   /* 06064ae8 PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064ae8u; recomp_jump(c, 0x6064aedu); return;
}

void fn_06064aed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06064aed LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064aedu; recomp_jump(c, 0x6064af0u); return;
}

void fn_06064af0(X86 *RECOMP_CTX c) {
    {   /* 06064af0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064af6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064af0u; recomp_jump(c, 0x6064af6u); return;
}

void fn_06064af6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06064af6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6064af6u; recomp_jump(c, 0x6064afcu); return;
}

void fn_06064afc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06064afc MOV EAX,dword ptr [ECX] */
    c->eip = 0x6064afcu; recomp_jump(c, 0x6064afeu); return;
}

void fn_06064afe(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06064afe LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064afeu; recomp_jump(c, 0x6064b01u); return;
}

void fn_06064b01(X86 *RECOMP_CTX c) {
    {   /* 06064b01 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064b01u; recomp_jump(c, 0x6064b02u); return;
}

void fn_06064b02(X86 *RECOMP_CTX c) {
    {   /* 06064b02 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064b05u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064b02u; recomp_jump(c, 0x6064b05u); return;
}

void fn_06064b05(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06064b05 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064b05u; recomp_jump(c, 0x6064b08u); return;
}

void fn_06064b08(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06064b08 MOV ESI,EAX */
    c->eip = 0x6064b08u; recomp_jump(c, 0x6064b0au); return;
}

void fn_06064b0a(X86 *RECOMP_CTX c) {
    {   /* 06064b0a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064b10u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064b0au; recomp_jump(c, 0x6064b10u); return;
}

void fn_06064b10(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06064b10 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6064b10u; recomp_jump(c, 0x6064b13u); return;
}

void fn_06064b13(X86 *RECOMP_CTX c) {
    {   /* 06064b13 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064b13u; recomp_jump(c, 0x6064b15u); return;
}

void fn_06064b15(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06064b15 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6064b15u; recomp_jump(c, 0x6064b18u); return;
}

void fn_06064b18(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6064b18u; recomp_jump(c, 0x6064b1fu); return; }  /* 06064b18 JL 0x6064b1f */
    c->eip = 0x6064b18u; recomp_jump(c, 0x6064b1au); return;
}

void fn_06064b1a(X86 *RECOMP_CTX c) {
    {   /* 06064b1a CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064b1au; recomp_jump(c, 0x6064b1du); return;
}

void fn_06064b1d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6064b1du; recomp_jump(c, 0x6064b20u); return; }  /* 06064b1d JL 0x6064b20 */
    c->eip = 0x6064b1du; recomp_jump(c, 0x6064b1fu); return;
}

void fn_06064b1f(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06064b1f INT3 */
}

void fn_06064b20(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06064b20 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6064b20u; recomp_jump(c, 0x6064b22u); return;
}

void fn_06064b22(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06064b22 SHL EAX,0x5 */
    c->eip = 0x6064b22u; recomp_jump(c, 0x6064b25u); return;
}

void fn_06064b25(X86 *RECOMP_CTX c) {
    {   /* 06064b25 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6064b25u; recomp_jump(c, 0x6064b27u); return;
}

void fn_06064b27(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06064b27 MOV ECX,EAX */
    c->eip = 0x6064b27u; recomp_jump(c, 0x6064b29u); return;
}

void fn_06064b29(X86 *RECOMP_CTX c) {
    {   /* 06064b29 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6064b2eu);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x6064b29u; recomp_jump(c, 0x6064b2eu); return;
}

void fn_06064b2e(X86 *RECOMP_CTX c) {
    {   /* 06064b2e SUB ESP,0x1c */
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
    c->eip = 0x6064b2eu; recomp_jump(c, 0x6064b31u); return;
}

void fn_06064b31(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 06064b31 MOV ECX,ESP */
    c->eip = 0x6064b31u; recomp_jump(c, 0x6064b33u); return;
}

void fn_06064b33(X86 *RECOMP_CTX c) {
    {   /* 06064b33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064b33u; recomp_jump(c, 0x6064b34u); return;
}

void fn_06064b34(X86 *RECOMP_CTX c) {
    {   /* 06064b34 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064b3au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064b34u; recomp_jump(c, 0x6064b3au); return;
}

void fn_06064b3a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06064b3a MOV ECX,ESI */
    c->eip = 0x6064b3au; recomp_jump(c, 0x6064b3cu); return;
}

void fn_06064b3c(X86 *RECOMP_CTX c) {
    {   /* 06064b3c CALL dword ptr [EDI + 0x14c] */
        uint32_t t_ = rd32((c->r[7] + 0x14cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6064b42u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064b3cu; recomp_jump(c, 0x6064b42u); return;
}

void fn_06064b42(X86 *RECOMP_CTX c) {
    {   /* 06064b42 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6064b42u; recomp_jump(c, 0x6064b43u); return;
}

void fn_06064b43(X86 *RECOMP_CTX c) {
    {   /* 06064b43 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6064b43u; recomp_jump(c, 0x6064b44u); return;
}

void fn_06064b44(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06064b44 MOV ESP,EBP */
    c->eip = 0x6064b44u; recomp_jump(c, 0x6064b46u); return;
}

void fn_06064b46(X86 *RECOMP_CTX c) {
    {   /* 06064b46 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6064b46u; recomp_jump(c, 0x6064b47u); return;
}

void fn_06064b47(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06064b47 RET 0xc */
}

void fn_06064b50(X86 *RECOMP_CTX c) {
    {   /* 06064b50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064b50u; recomp_jump(c, 0x6064b51u); return;
}

void fn_06064b51(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06064b51 MOV EBP,ESP */
    c->eip = 0x6064b51u; recomp_jump(c, 0x6064b53u); return;
}

void fn_06064b53(X86 *RECOMP_CTX c) {
    {   /* 06064b53 SUB ESP,0x1c */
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
    c->eip = 0x6064b53u; recomp_jump(c, 0x6064b56u); return;
}

void fn_06064b56(X86 *RECOMP_CTX c) {
    {   /* 06064b56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064b56u; recomp_jump(c, 0x6064b57u); return;
}

void fn_06064b57(X86 *RECOMP_CTX c) {
    {   /* 06064b57 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064b57u; recomp_jump(c, 0x6064b58u); return;
}

void fn_06064b58(X86 *RECOMP_CTX c) {
    {   /* 06064b58 PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064b58u; recomp_jump(c, 0x6064b5du); return;
}

void fn_06064b5d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06064b5d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064b5du; recomp_jump(c, 0x6064b60u); return;
}

void fn_06064b60(X86 *RECOMP_CTX c) {
    {   /* 06064b60 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064b66u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064b60u; recomp_jump(c, 0x6064b66u); return;
}

void fn_06064b66(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06064b66 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6064b66u; recomp_jump(c, 0x6064b6cu); return;
}

void fn_06064b6c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06064b6c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6064b6cu; recomp_jump(c, 0x6064b6eu); return;
}

void fn_06064b6e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06064b6e LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064b6eu; recomp_jump(c, 0x6064b71u); return;
}

void fn_06064b71(X86 *RECOMP_CTX c) {
    {   /* 06064b71 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064b71u; recomp_jump(c, 0x6064b72u); return;
}

void fn_06064b72(X86 *RECOMP_CTX c) {
    {   /* 06064b72 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064b75u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064b72u; recomp_jump(c, 0x6064b75u); return;
}

void fn_06064b75(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06064b75 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064b75u; recomp_jump(c, 0x6064b78u); return;
}

void fn_06064b78(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06064b78 MOV ESI,EAX */
    c->eip = 0x6064b78u; recomp_jump(c, 0x6064b7au); return;
}

void fn_06064b7a(X86 *RECOMP_CTX c) {
    {   /* 06064b7a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064b80u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064b7au; recomp_jump(c, 0x6064b80u); return;
}

void fn_06064b80(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06064b80 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6064b80u; recomp_jump(c, 0x6064b83u); return;
}

void fn_06064b83(X86 *RECOMP_CTX c) {
    {   /* 06064b83 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064b83u; recomp_jump(c, 0x6064b85u); return;
}

void fn_06064b85(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06064b85 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6064b85u; recomp_jump(c, 0x6064b88u); return;
}

void fn_06064b88(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6064b88u; recomp_jump(c, 0x6064b8fu); return; }  /* 06064b88 JL 0x6064b8f */
    c->eip = 0x6064b88u; recomp_jump(c, 0x6064b8au); return;
}

void fn_06064b8a(X86 *RECOMP_CTX c) {
    {   /* 06064b8a CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064b8au; recomp_jump(c, 0x6064b8du); return;
}

void fn_06064b8d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6064b8du; recomp_jump(c, 0x6064b90u); return; }  /* 06064b8d JL 0x6064b90 */
    c->eip = 0x6064b8du; recomp_jump(c, 0x6064b8fu); return;
}

void fn_06064b8f(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06064b8f INT3 */
}

void fn_06064b90(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06064b90 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6064b90u; recomp_jump(c, 0x6064b92u); return;
}

void fn_06064b92(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06064b92 SHL EAX,0x5 */
    c->eip = 0x6064b92u; recomp_jump(c, 0x6064b95u); return;
}

void fn_06064b95(X86 *RECOMP_CTX c) {
    {   /* 06064b95 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6064b95u; recomp_jump(c, 0x6064b97u); return;
}

void fn_06064b97(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06064b97 MOV ECX,EAX */
    c->eip = 0x6064b97u; recomp_jump(c, 0x6064b99u); return;
}

void fn_06064b99(X86 *RECOMP_CTX c) {
    {   /* 06064b99 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6064b9eu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6064b99u; recomp_jump(c, 0x6064b9eu); return;
}

void fn_06064b9e(X86 *RECOMP_CTX c) {
    {   /* 06064b9e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064b9eu; recomp_jump(c, 0x6064b9fu); return;
}

void fn_06064b9f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06064b9f MOV ECX,ESI */
    c->eip = 0x6064b9fu; recomp_jump(c, 0x6064ba1u); return;
}

void fn_06064ba1(X86 *RECOMP_CTX c) {
    {   /* 06064ba1 FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6064ba1u; recomp_jump(c, 0x6064ba4u); return;
}

void fn_06064ba4(X86 *RECOMP_CTX c) {
    {   /* 06064ba4 CALL dword ptr [EDI + 0x154] */
        uint32_t t_ = rd32((c->r[7] + 0x154u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064baau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064ba4u; recomp_jump(c, 0x6064baau); return;
}

void fn_06064baa(X86 *RECOMP_CTX c) {
    {   /* 06064baa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6064baau; recomp_jump(c, 0x6064babu); return;
}

void fn_06064bab(X86 *RECOMP_CTX c) {
    {   /* 06064bab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6064babu; recomp_jump(c, 0x6064bacu); return;
}

void fn_06064bac(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06064bac MOV ESP,EBP */
    c->eip = 0x6064bacu; recomp_jump(c, 0x6064baeu); return;
}

void fn_06064bae(X86 *RECOMP_CTX c) {
    {   /* 06064bae POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6064baeu; recomp_jump(c, 0x6064bafu); return;
}

void fn_06064baf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06064baf RET 0xc */
}

void fn_06064bc0(X86 *RECOMP_CTX c) {
    {   /* 06064bc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064bc0u; recomp_jump(c, 0x6064bc1u); return;
}

void fn_06064bc1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06064bc1 MOV EBP,ESP */
    c->eip = 0x6064bc1u; recomp_jump(c, 0x6064bc3u); return;
}

void fn_06064bc3(X86 *RECOMP_CTX c) {
    {   /* 06064bc3 SUB ESP,0x1c */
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
    c->eip = 0x6064bc3u; recomp_jump(c, 0x6064bc6u); return;
}

void fn_06064bc6(X86 *RECOMP_CTX c) {
    {   /* 06064bc6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064bc6u; recomp_jump(c, 0x6064bc7u); return;
}

void fn_06064bc7(X86 *RECOMP_CTX c) {
    {   /* 06064bc7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064bc7u; recomp_jump(c, 0x6064bc8u); return;
}

void fn_06064bc8(X86 *RECOMP_CTX c) {
    {   /* 06064bc8 PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064bc8u; recomp_jump(c, 0x6064bcdu); return;
}

void fn_06064bcd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06064bcd LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064bcdu; recomp_jump(c, 0x6064bd0u); return;
}

void fn_06064bd0(X86 *RECOMP_CTX c) {
    {   /* 06064bd0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064bd6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064bd0u; recomp_jump(c, 0x6064bd6u); return;
}

void fn_06064bd6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06064bd6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6064bd6u; recomp_jump(c, 0x6064bdcu); return;
}

void fn_06064bdc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06064bdc MOV EAX,dword ptr [ECX] */
    c->eip = 0x6064bdcu; recomp_jump(c, 0x6064bdeu); return;
}

void fn_06064bde(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06064bde LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064bdeu; recomp_jump(c, 0x6064be1u); return;
}

void fn_06064be1(X86 *RECOMP_CTX c) {
    {   /* 06064be1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064be1u; recomp_jump(c, 0x6064be2u); return;
}

void fn_06064be2(X86 *RECOMP_CTX c) {
    {   /* 06064be2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064be5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064be2u; recomp_jump(c, 0x6064be5u); return;
}

void fn_06064be5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06064be5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064be5u; recomp_jump(c, 0x6064be8u); return;
}

void fn_06064be8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06064be8 MOV ESI,EAX */
    c->eip = 0x6064be8u; recomp_jump(c, 0x6064beau); return;
}

void fn_06064bea(X86 *RECOMP_CTX c) {
    {   /* 06064bea CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064bf0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064beau; recomp_jump(c, 0x6064bf0u); return;
}

void fn_06064bf0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06064bf0 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6064bf0u; recomp_jump(c, 0x6064bf3u); return;
}

void fn_06064bf3(X86 *RECOMP_CTX c) {
    {   /* 06064bf3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064bf3u; recomp_jump(c, 0x6064bf5u); return;
}

void fn_06064bf5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06064bf5 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6064bf5u; recomp_jump(c, 0x6064bf8u); return;
}

void fn_06064bf8(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6064bf8u; recomp_jump(c, 0x6064bffu); return; }  /* 06064bf8 JL 0x6064bff */
    c->eip = 0x6064bf8u; recomp_jump(c, 0x6064bfau); return;
}

void fn_06064bfa(X86 *RECOMP_CTX c) {
    {   /* 06064bfa CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064bfau; recomp_jump(c, 0x6064bfdu); return;
}

void fn_06064bfd(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6064bfdu; recomp_jump(c, 0x6064c00u); return; }  /* 06064bfd JL 0x6064c00 */
    c->eip = 0x6064bfdu; recomp_jump(c, 0x6064bffu); return;
}

void fn_06064bff(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06064bff INT3 */
}

void fn_06064c00(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06064c00 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6064c00u; recomp_jump(c, 0x6064c02u); return;
}

void fn_06064c02(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06064c02 SHL EAX,0x5 */
    c->eip = 0x6064c02u; recomp_jump(c, 0x6064c05u); return;
}

void fn_06064c05(X86 *RECOMP_CTX c) {
    {   /* 06064c05 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6064c05u; recomp_jump(c, 0x6064c07u); return;
}

void fn_06064c07(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06064c07 MOV ECX,EAX */
    c->eip = 0x6064c07u; recomp_jump(c, 0x6064c09u); return;
}

void fn_06064c09(X86 *RECOMP_CTX c) {
    {   /* 06064c09 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6064c0eu);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x6064c09u; recomp_jump(c, 0x6064c0eu); return;
}

void fn_06064c0e(X86 *RECOMP_CTX c) {
    {   /* 06064c0e SUB ESP,0x1c */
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
    c->eip = 0x6064c0eu; recomp_jump(c, 0x6064c11u); return;
}

void fn_06064c11(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 06064c11 MOV ECX,ESP */
    c->eip = 0x6064c11u; recomp_jump(c, 0x6064c13u); return;
}

void fn_06064c13(X86 *RECOMP_CTX c) {
    {   /* 06064c13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064c13u; recomp_jump(c, 0x6064c14u); return;
}

void fn_06064c14(X86 *RECOMP_CTX c) {
    {   /* 06064c14 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064c1au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064c14u; recomp_jump(c, 0x6064c1au); return;
}

void fn_06064c1a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06064c1a MOV ECX,ESI */
    c->eip = 0x6064c1au; recomp_jump(c, 0x6064c1cu); return;
}

void fn_06064c1c(X86 *RECOMP_CTX c) {
    {   /* 06064c1c CALL dword ptr [EDI + 0x15c] */
        uint32_t t_ = rd32((c->r[7] + 0x15cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6064c22u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064c1cu; recomp_jump(c, 0x6064c22u); return;
}

void fn_06064c22(X86 *RECOMP_CTX c) {
    {   /* 06064c22 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6064c22u; recomp_jump(c, 0x6064c23u); return;
}

void fn_06064c23(X86 *RECOMP_CTX c) {
    {   /* 06064c23 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6064c23u; recomp_jump(c, 0x6064c24u); return;
}

void fn_06064c24(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06064c24 MOV ESP,EBP */
    c->eip = 0x6064c24u; recomp_jump(c, 0x6064c26u); return;
}

void fn_06064c26(X86 *RECOMP_CTX c) {
    {   /* 06064c26 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6064c26u; recomp_jump(c, 0x6064c27u); return;
}

void fn_06064c27(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06064c27 RET 0xc */
}

void fn_06064c30(X86 *RECOMP_CTX c) {
    {   /* 06064c30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064c30u; recomp_jump(c, 0x6064c31u); return;
}

void fn_06064c31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06064c31 MOV EBP,ESP */
    c->eip = 0x6064c31u; recomp_jump(c, 0x6064c33u); return;
}

void fn_06064c33(X86 *RECOMP_CTX c) {
    {   /* 06064c33 SUB ESP,0x1c */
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
    c->eip = 0x6064c33u; recomp_jump(c, 0x6064c36u); return;
}

void fn_06064c36(X86 *RECOMP_CTX c) {
    {   /* 06064c36 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064c36u; recomp_jump(c, 0x6064c37u); return;
}

void fn_06064c37(X86 *RECOMP_CTX c) {
    {   /* 06064c37 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064c37u; recomp_jump(c, 0x6064c38u); return;
}

void fn_06064c38(X86 *RECOMP_CTX c) {
    {   /* 06064c38 PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064c38u; recomp_jump(c, 0x6064c3du); return;
}

void fn_06064c3d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06064c3d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064c3du; recomp_jump(c, 0x6064c40u); return;
}

void fn_06064c40(X86 *RECOMP_CTX c) {
    {   /* 06064c40 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064c46u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064c40u; recomp_jump(c, 0x6064c46u); return;
}

void fn_06064c46(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06064c46 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6064c46u; recomp_jump(c, 0x6064c4cu); return;
}

void fn_06064c4c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06064c4c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6064c4cu; recomp_jump(c, 0x6064c4eu); return;
}

void fn_06064c4e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06064c4e LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064c4eu; recomp_jump(c, 0x6064c51u); return;
}

void fn_06064c51(X86 *RECOMP_CTX c) {
    {   /* 06064c51 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064c51u; recomp_jump(c, 0x6064c52u); return;
}

void fn_06064c52(X86 *RECOMP_CTX c) {
    {   /* 06064c52 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064c55u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064c52u; recomp_jump(c, 0x6064c55u); return;
}

void fn_06064c55(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06064c55 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064c55u; recomp_jump(c, 0x6064c58u); return;
}

void fn_06064c58(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06064c58 MOV ESI,EAX */
    c->eip = 0x6064c58u; recomp_jump(c, 0x6064c5au); return;
}

void fn_06064c5a(X86 *RECOMP_CTX c) {
    {   /* 06064c5a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064c60u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064c5au; recomp_jump(c, 0x6064c60u); return;
}

void fn_06064c60(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06064c60 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6064c60u; recomp_jump(c, 0x6064c63u); return;
}

void fn_06064c63(X86 *RECOMP_CTX c) {
    {   /* 06064c63 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064c63u; recomp_jump(c, 0x6064c65u); return;
}

void fn_06064c65(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06064c65 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6064c65u; recomp_jump(c, 0x6064c68u); return;
}

void fn_06064c68(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6064c68u; recomp_jump(c, 0x6064c6fu); return; }  /* 06064c68 JL 0x6064c6f */
    c->eip = 0x6064c68u; recomp_jump(c, 0x6064c6au); return;
}

void fn_06064c6a(X86 *RECOMP_CTX c) {
    {   /* 06064c6a CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064c6au; recomp_jump(c, 0x6064c6du); return;
}

void fn_06064c6d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6064c6du; recomp_jump(c, 0x6064c70u); return; }  /* 06064c6d JL 0x6064c70 */
    c->eip = 0x6064c6du; recomp_jump(c, 0x6064c6fu); return;
}

void fn_06064c6f(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06064c6f INT3 */
}

void fn_06064c70(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06064c70 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6064c70u; recomp_jump(c, 0x6064c72u); return;
}

void fn_06064c72(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06064c72 SHL EAX,0x5 */
    c->eip = 0x6064c72u; recomp_jump(c, 0x6064c75u); return;
}

void fn_06064c75(X86 *RECOMP_CTX c) {
    {   /* 06064c75 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6064c75u; recomp_jump(c, 0x6064c77u); return;
}

void fn_06064c77(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06064c77 MOV ECX,EAX */
    c->eip = 0x6064c77u; recomp_jump(c, 0x6064c79u); return;
}

void fn_06064c79(X86 *RECOMP_CTX c) {
    {   /* 06064c79 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6064c7eu);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x6064c79u; recomp_jump(c, 0x6064c7eu); return;
}

void fn_06064c7e(X86 *RECOMP_CTX c) {
    {   /* 06064c7e SUB ESP,0x1c */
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
    c->eip = 0x6064c7eu; recomp_jump(c, 0x6064c81u); return;
}

void fn_06064c81(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 06064c81 MOV ECX,ESP */
    c->eip = 0x6064c81u; recomp_jump(c, 0x6064c83u); return;
}

void fn_06064c83(X86 *RECOMP_CTX c) {
    {   /* 06064c83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064c83u; recomp_jump(c, 0x6064c84u); return;
}

void fn_06064c84(X86 *RECOMP_CTX c) {
    {   /* 06064c84 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064c8au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064c84u; recomp_jump(c, 0x6064c8au); return;
}

void fn_06064c8a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06064c8a MOV ECX,ESI */
    c->eip = 0x6064c8au; recomp_jump(c, 0x6064c8cu); return;
}

void fn_06064c8c(X86 *RECOMP_CTX c) {
    {   /* 06064c8c CALL dword ptr [EDI + 0x164] */
        uint32_t t_ = rd32((c->r[7] + 0x164u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064c92u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064c8cu; recomp_jump(c, 0x6064c92u); return;
}

void fn_06064c92(X86 *RECOMP_CTX c) {
    {   /* 06064c92 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6064c92u; recomp_jump(c, 0x6064c93u); return;
}

void fn_06064c93(X86 *RECOMP_CTX c) {
    {   /* 06064c93 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6064c93u; recomp_jump(c, 0x6064c94u); return;
}

void fn_06064c94(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06064c94 MOV ESP,EBP */
    c->eip = 0x6064c94u; recomp_jump(c, 0x6064c96u); return;
}

void fn_06064c96(X86 *RECOMP_CTX c) {
    {   /* 06064c96 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6064c96u; recomp_jump(c, 0x6064c97u); return;
}

void fn_06064c97(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06064c97 RET 0xc */
}

void fn_06064ca0(X86 *RECOMP_CTX c) {
    {   /* 06064ca0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064ca0u; recomp_jump(c, 0x6064ca1u); return;
}

void fn_06064ca1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06064ca1 MOV EBP,ESP */
    c->eip = 0x6064ca1u; recomp_jump(c, 0x6064ca3u); return;
}

void fn_06064ca3(X86 *RECOMP_CTX c) {
    {   /* 06064ca3 SUB ESP,0x1c */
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
    c->eip = 0x6064ca3u; recomp_jump(c, 0x6064ca6u); return;
}

void fn_06064ca6(X86 *RECOMP_CTX c) {
    {   /* 06064ca6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064ca6u; recomp_jump(c, 0x6064ca7u); return;
}

void fn_06064ca7(X86 *RECOMP_CTX c) {
    {   /* 06064ca7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064ca7u; recomp_jump(c, 0x6064ca8u); return;
}

void fn_06064ca8(X86 *RECOMP_CTX c) {
    {   /* 06064ca8 PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064ca8u; recomp_jump(c, 0x6064cadu); return;
}

void fn_06064cad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06064cad LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064cadu; recomp_jump(c, 0x6064cb0u); return;
}

void fn_06064cb0(X86 *RECOMP_CTX c) {
    {   /* 06064cb0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064cb6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064cb0u; recomp_jump(c, 0x6064cb6u); return;
}

void fn_06064cb6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06064cb6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6064cb6u; recomp_jump(c, 0x6064cbcu); return;
}

void fn_06064cbc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06064cbc MOV EAX,dword ptr [ECX] */
    c->eip = 0x6064cbcu; recomp_jump(c, 0x6064cbeu); return;
}

void fn_06064cbe(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06064cbe LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064cbeu; recomp_jump(c, 0x6064cc1u); return;
}

void fn_06064cc1(X86 *RECOMP_CTX c) {
    {   /* 06064cc1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064cc1u; recomp_jump(c, 0x6064cc2u); return;
}

void fn_06064cc2(X86 *RECOMP_CTX c) {
    {   /* 06064cc2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064cc5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064cc2u; recomp_jump(c, 0x6064cc5u); return;
}

void fn_06064cc5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06064cc5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064cc5u; recomp_jump(c, 0x6064cc8u); return;
}

void fn_06064cc8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06064cc8 MOV ESI,EAX */
    c->eip = 0x6064cc8u; recomp_jump(c, 0x6064ccau); return;
}

void fn_06064cca(X86 *RECOMP_CTX c) {
    {   /* 06064cca CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064cd0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064ccau; recomp_jump(c, 0x6064cd0u); return;
}

void fn_06064cd0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06064cd0 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6064cd0u; recomp_jump(c, 0x6064cd3u); return;
}

void fn_06064cd3(X86 *RECOMP_CTX c) {
    {   /* 06064cd3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064cd3u; recomp_jump(c, 0x6064cd5u); return;
}

void fn_06064cd5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06064cd5 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6064cd5u; recomp_jump(c, 0x6064cd8u); return;
}

void fn_06064cd8(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6064cd8u; recomp_jump(c, 0x6064cdfu); return; }  /* 06064cd8 JL 0x6064cdf */
    c->eip = 0x6064cd8u; recomp_jump(c, 0x6064cdau); return;
}

void fn_06064cda(X86 *RECOMP_CTX c) {
    {   /* 06064cda CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064cdau; recomp_jump(c, 0x6064cddu); return;
}

void fn_06064cdd(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6064cddu; recomp_jump(c, 0x6064ce0u); return; }  /* 06064cdd JL 0x6064ce0 */
    c->eip = 0x6064cddu; recomp_jump(c, 0x6064cdfu); return;
}

void fn_06064cdf(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06064cdf INT3 */
}

void fn_06064ce0(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06064ce0 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6064ce0u; recomp_jump(c, 0x6064ce2u); return;
}

void fn_06064ce2(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06064ce2 SHL EAX,0x5 */
    c->eip = 0x6064ce2u; recomp_jump(c, 0x6064ce5u); return;
}

void fn_06064ce5(X86 *RECOMP_CTX c) {
    {   /* 06064ce5 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6064ce5u; recomp_jump(c, 0x6064ce7u); return;
}

void fn_06064ce7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06064ce7 MOV ECX,EAX */
    c->eip = 0x6064ce7u; recomp_jump(c, 0x6064ce9u); return;
}

void fn_06064ce9(X86 *RECOMP_CTX c) {
    {   /* 06064ce9 CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6064ceeu);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x6064ce9u; recomp_jump(c, 0x6064ceeu); return;
}

void fn_06064cee(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06064cee MOV ECX,ESI */
    c->eip = 0x6064ceeu; recomp_jump(c, 0x6064cf0u); return;
}

void fn_06064cf0(X86 *RECOMP_CTX c) {
    {   /* 06064cf0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064cf0u; recomp_jump(c, 0x6064cf1u); return;
}

void fn_06064cf1(X86 *RECOMP_CTX c) {
    {   /* 06064cf1 CALL dword ptr [EDI + 0x184] */
        uint32_t t_ = rd32((c->r[7] + 0x184u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064cf7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064cf1u; recomp_jump(c, 0x6064cf7u); return;
}

void fn_06064cf7(X86 *RECOMP_CTX c) {
    {   /* 06064cf7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6064cf7u; recomp_jump(c, 0x6064cf8u); return;
}

void fn_06064cf8(X86 *RECOMP_CTX c) {
    {   /* 06064cf8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6064cf8u; recomp_jump(c, 0x6064cf9u); return;
}

void fn_06064cf9(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06064cf9 MOV ESP,EBP */
    c->eip = 0x6064cf9u; recomp_jump(c, 0x6064cfbu); return;
}

void fn_06064cfb(X86 *RECOMP_CTX c) {
    {   /* 06064cfb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6064cfbu; recomp_jump(c, 0x6064cfcu); return;
}

void fn_06064cfc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06064cfc RET 0xc */
}

void fn_06064d00(X86 *RECOMP_CTX c) {
    {   /* 06064d00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064d00u; recomp_jump(c, 0x6064d01u); return;
}

void fn_06064d01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06064d01 MOV EBP,ESP */
    c->eip = 0x6064d01u; recomp_jump(c, 0x6064d03u); return;
}

void fn_06064d03(X86 *RECOMP_CTX c) {
    {   /* 06064d03 SUB ESP,0x40 */
        uint32_t a_ = c->r[4], b_ = 0x40u;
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
    c->eip = 0x6064d03u; recomp_jump(c, 0x6064d06u); return;
}

void fn_06064d06(X86 *RECOMP_CTX c) {
    {   /* 06064d06 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064d06u; recomp_jump(c, 0x6064d07u); return;
}

void fn_06064d07(X86 *RECOMP_CTX c) {
    {   /* 06064d07 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064d07u; recomp_jump(c, 0x6064d08u); return;
}

void fn_06064d08(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06064d08 MOV EDI,ECX */
    c->eip = 0x6064d08u; recomp_jump(c, 0x6064d0au); return;
}

void fn_06064d0a(X86 *RECOMP_CTX c) {
    {   /* 06064d0a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064d0au; recomp_jump(c, 0x6064d0fu); return;
}

void fn_06064d0f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06064d0f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6064d0fu; recomp_jump(c, 0x6064d12u); return;
}

void fn_06064d12(X86 *RECOMP_CTX c) {
    {   /* 06064d12 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064d18u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064d12u; recomp_jump(c, 0x6064d18u); return;
}

void fn_06064d18(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06064d18 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6064d18u; recomp_jump(c, 0x6064d1eu); return;
}

void fn_06064d1e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06064d1e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6064d1eu; recomp_jump(c, 0x6064d20u); return;
}

void fn_06064d20(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06064d20 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6064d20u; recomp_jump(c, 0x6064d23u); return;
}

void fn_06064d23(X86 *RECOMP_CTX c) {
    {   /* 06064d23 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064d23u; recomp_jump(c, 0x6064d24u); return;
}

void fn_06064d24(X86 *RECOMP_CTX c) {
    {   /* 06064d24 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064d27u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064d24u; recomp_jump(c, 0x6064d27u); return;
}

void fn_06064d27(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06064d27 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6064d27u; recomp_jump(c, 0x6064d2au); return;
}

void fn_06064d2a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06064d2a MOV ESI,EAX */
    c->eip = 0x6064d2au; recomp_jump(c, 0x6064d2cu); return;
}

void fn_06064d2c(X86 *RECOMP_CTX c) {
    {   /* 06064d2c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064d32u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064d2cu; recomp_jump(c, 0x6064d32u); return;
}

void fn_06064d32(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06064d32 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6064d32u; recomp_jump(c, 0x6064d34u); return;
}

void fn_06064d34(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06064d34 MOV ECX,ESI */
    c->eip = 0x6064d34u; recomp_jump(c, 0x6064d36u); return;
}

void fn_06064d36(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x3u));  /* 06064d36 MOV dword ptr [EBP + -0x40],0x3 */
    c->eip = 0x6064d36u; recomp_jump(c, 0x6064d3du); return;
}

void fn_06064d3d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 06064d3d MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x6064d3du; recomp_jump(c, 0x6064d41u); return;
}

void fn_06064d41(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 06064d41 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x6064d41u; recomp_jump(c, 0x6064d45u); return;
}

void fn_06064d45(X86 *RECOMP_CTX c) {
    {   /* 06064d45 CALL dword ptr [EAX + 0xb0] */
        uint32_t t_ = rd32((c->r[0] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064d4bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064d45u; recomp_jump(c, 0x6064d4bu); return;
}

void fn_06064d4b(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 06064d4b MOVZX ECX,AL */
    c->eip = 0x6064d4bu; recomp_jump(c, 0x6064d4eu); return;
}

void fn_06064d4e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 06064d4e MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x6064d4eu; recomp_jump(c, 0x6064d51u); return;
}

void fn_06064d51(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 06064d51 LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x6064d51u; recomp_jump(c, 0x6064d54u); return;
}

void fn_06064d54(X86 *RECOMP_CTX c) {
    {   /* 06064d54 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064d54u; recomp_jump(c, 0x6064d55u); return;
}

void fn_06064d55(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06064d55 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6064d55u; recomp_jump(c, 0x6064d58u); return;
}

void fn_06064d58(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06064d58 MOV ECX,EDI */
    c->eip = 0x6064d58u; recomp_jump(c, 0x6064d5au); return;
}

void fn_06064d5a(X86 *RECOMP_CTX c) {
    {   /* 06064d5a FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6064d5au; recomp_jump(c, 0x6064d5du); return;
}

void fn_06064d5d(X86 *RECOMP_CTX c) {
    {   /* 06064d5d CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6064d62u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6064d5du; recomp_jump(c, 0x6064d62u); return;
}

void fn_06064d62(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06064d62 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6064d62u; recomp_jump(c, 0x6064d65u); return;
}

void fn_06064d65(X86 *RECOMP_CTX c) {
    {   /* 06064d65 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6064d6au);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6064d65u; recomp_jump(c, 0x6064d6au); return;
}

void fn_06064d6a(X86 *RECOMP_CTX c) {
    {   /* 06064d6a CMP byte ptr [EBP + -0x38],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    c->eip = 0x6064d6au; recomp_jump(c, 0x6064d6eu); return;
}

void fn_06064d6e(X86 *RECOMP_CTX c) {
    {   /* 06064d6e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6064d6eu; recomp_jump(c, 0x6064d6fu); return;
}

void fn_06064d6f(X86 *RECOMP_CTX c) {
    {   /* 06064d6f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6064d6fu; recomp_jump(c, 0x6064d70u); return;
}

void fn_06064d70(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6064d70u; recomp_jump(c, 0x6064d7eu); return; }  /* 06064d70 JNE 0x6064d7e */
    c->eip = 0x6064d70u; recomp_jump(c, 0x6064d72u); return;
}

void fn_06064d72(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 06064d72 MOV EAX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6064d72u; recomp_jump(c, 0x6064d75u); return;
}

void fn_06064d75(X86 *RECOMP_CTX c) {
    {   /* 06064d75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064d75u; recomp_jump(c, 0x6064d76u); return;
}

void fn_06064d76(X86 *RECOMP_CTX c) {
    {   /* 06064d76 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6064d7bu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6064d76u; recomp_jump(c, 0x6064d7bu); return;
}

void fn_06064d7b(X86 *RECOMP_CTX c) {
    {   /* 06064d7b ADD ESP,0x4 */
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
    c->eip = 0x6064d7bu; recomp_jump(c, 0x6064d7eu); return;
}

void fn_06064d7e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06064d7e MOV ESP,EBP */
    c->eip = 0x6064d7eu; recomp_jump(c, 0x6064d80u); return;
}

void fn_06064d80(X86 *RECOMP_CTX c) {
    {   /* 06064d80 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6064d80u; recomp_jump(c, 0x6064d81u); return;
}

void fn_06064d81(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06064d81 RET 0xc */
}

void fn_06064d90(X86 *RECOMP_CTX c) {
    {   /* 06064d90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064d90u; recomp_jump(c, 0x6064d91u); return;
}

void fn_06064d91(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06064d91 MOV EBP,ESP */
    c->eip = 0x6064d91u; recomp_jump(c, 0x6064d93u); return;
}

void fn_06064d93(X86 *RECOMP_CTX c) {
    {   /* 06064d93 SUB ESP,0x40 */
        uint32_t a_ = c->r[4], b_ = 0x40u;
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
    c->eip = 0x6064d93u; recomp_jump(c, 0x6064d96u); return;
}

void fn_06064d96(X86 *RECOMP_CTX c) {
    {   /* 06064d96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064d96u; recomp_jump(c, 0x6064d97u); return;
}

void fn_06064d97(X86 *RECOMP_CTX c) {
    {   /* 06064d97 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064d97u; recomp_jump(c, 0x6064d98u); return;
}

void fn_06064d98(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06064d98 MOV EDI,ECX */
    c->eip = 0x6064d98u; recomp_jump(c, 0x6064d9au); return;
}

void fn_06064d9a(X86 *RECOMP_CTX c) {
    {   /* 06064d9a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064d9au; recomp_jump(c, 0x6064d9fu); return;
}

void fn_06064d9f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06064d9f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6064d9fu; recomp_jump(c, 0x6064da2u); return;
}

void fn_06064da2(X86 *RECOMP_CTX c) {
    {   /* 06064da2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064da8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064da2u; recomp_jump(c, 0x6064da8u); return;
}

void fn_06064da8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06064da8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6064da8u; recomp_jump(c, 0x6064daeu); return;
}

void fn_06064dae(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06064dae MOV EAX,dword ptr [ECX] */
    c->eip = 0x6064daeu; recomp_jump(c, 0x6064db0u); return;
}

void fn_06064db0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06064db0 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6064db0u; recomp_jump(c, 0x6064db3u); return;
}

void fn_06064db3(X86 *RECOMP_CTX c) {
    {   /* 06064db3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064db3u; recomp_jump(c, 0x6064db4u); return;
}

void fn_06064db4(X86 *RECOMP_CTX c) {
    {   /* 06064db4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064db7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064db4u; recomp_jump(c, 0x6064db7u); return;
}

void fn_06064db7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06064db7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6064db7u; recomp_jump(c, 0x6064dbau); return;
}

void fn_06064dba(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06064dba MOV ESI,EAX */
    c->eip = 0x6064dbau; recomp_jump(c, 0x6064dbcu); return;
}

void fn_06064dbc(X86 *RECOMP_CTX c) {
    {   /* 06064dbc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064dc2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064dbcu; recomp_jump(c, 0x6064dc2u); return;
}

void fn_06064dc2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06064dc2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6064dc2u; recomp_jump(c, 0x6064dc4u); return;
}

void fn_06064dc4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06064dc4 MOV ECX,ESI */
    c->eip = 0x6064dc4u; recomp_jump(c, 0x6064dc6u); return;
}

void fn_06064dc6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x3u));  /* 06064dc6 MOV dword ptr [EBP + -0x40],0x3 */
    c->eip = 0x6064dc6u; recomp_jump(c, 0x6064dcdu); return;
}

void fn_06064dcd(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 06064dcd MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x6064dcdu; recomp_jump(c, 0x6064dd1u); return;
}

void fn_06064dd1(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 06064dd1 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x6064dd1u; recomp_jump(c, 0x6064dd5u); return;
}

void fn_06064dd5(X86 *RECOMP_CTX c) {
    {   /* 06064dd5 CALL dword ptr [EAX + 0x168] */
        uint32_t t_ = rd32((c->r[0] + 0x168u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064ddbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064dd5u; recomp_jump(c, 0x6064ddbu); return;
}

void fn_06064ddb(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 06064ddb MOVZX ECX,AL */
    c->eip = 0x6064ddbu; recomp_jump(c, 0x6064ddeu); return;
}

void fn_06064dde(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 06064dde MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x6064ddeu; recomp_jump(c, 0x6064de1u); return;
}

void fn_06064de1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 06064de1 LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x6064de1u; recomp_jump(c, 0x6064de4u); return;
}

void fn_06064de4(X86 *RECOMP_CTX c) {
    {   /* 06064de4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064de4u; recomp_jump(c, 0x6064de5u); return;
}

void fn_06064de5(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06064de5 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6064de5u; recomp_jump(c, 0x6064de8u); return;
}

void fn_06064de8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06064de8 MOV ECX,EDI */
    c->eip = 0x6064de8u; recomp_jump(c, 0x6064deau); return;
}

void fn_06064dea(X86 *RECOMP_CTX c) {
    {   /* 06064dea FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6064deau; recomp_jump(c, 0x6064dedu); return;
}

void fn_06064ded(X86 *RECOMP_CTX c) {
    {   /* 06064ded CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6064df2u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6064dedu; recomp_jump(c, 0x6064df2u); return;
}

void fn_06064df2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06064df2 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6064df2u; recomp_jump(c, 0x6064df5u); return;
}

void fn_06064df5(X86 *RECOMP_CTX c) {
    {   /* 06064df5 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6064dfau);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6064df5u; recomp_jump(c, 0x6064dfau); return;
}

void fn_06064dfa(X86 *RECOMP_CTX c) {
    {   /* 06064dfa CMP byte ptr [EBP + -0x38],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    c->eip = 0x6064dfau; recomp_jump(c, 0x6064dfeu); return;
}

void fn_06064dfe(X86 *RECOMP_CTX c) {
    {   /* 06064dfe POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6064dfeu; recomp_jump(c, 0x6064dffu); return;
}

void fn_06064dff(X86 *RECOMP_CTX c) {
    {   /* 06064dff POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6064dffu; recomp_jump(c, 0x6064e00u); return;
}

void fn_06064e00(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6064e00u; recomp_jump(c, 0x6064e0eu); return; }  /* 06064e00 JNE 0x6064e0e */
    c->eip = 0x6064e00u; recomp_jump(c, 0x6064e02u); return;
}

void fn_06064e02(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 06064e02 MOV EAX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6064e02u; recomp_jump(c, 0x6064e05u); return;
}

void fn_06064e05(X86 *RECOMP_CTX c) {
    {   /* 06064e05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064e05u; recomp_jump(c, 0x6064e06u); return;
}

void fn_06064e06(X86 *RECOMP_CTX c) {
    {   /* 06064e06 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6064e0bu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6064e06u; recomp_jump(c, 0x6064e0bu); return;
}

void fn_06064e0b(X86 *RECOMP_CTX c) {
    {   /* 06064e0b ADD ESP,0x4 */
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
    c->eip = 0x6064e0bu; recomp_jump(c, 0x6064e0eu); return;
}

void fn_06064e0e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06064e0e MOV ESP,EBP */
    c->eip = 0x6064e0eu; recomp_jump(c, 0x6064e10u); return;
}

void fn_06064e10(X86 *RECOMP_CTX c) {
    {   /* 06064e10 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6064e10u; recomp_jump(c, 0x6064e11u); return;
}

void fn_06064e11(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06064e11 RET 0xc */
}

void fn_06064e20(X86 *RECOMP_CTX c) {
    {   /* 06064e20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064e20u; recomp_jump(c, 0x6064e21u); return;
}

void fn_06064e21(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06064e21 MOV EBP,ESP */
    c->eip = 0x6064e21u; recomp_jump(c, 0x6064e23u); return;
}

void fn_06064e23(X86 *RECOMP_CTX c) {
    {   /* 06064e23 SUB ESP,0x40 */
        uint32_t a_ = c->r[4], b_ = 0x40u;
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
    c->eip = 0x6064e23u; recomp_jump(c, 0x6064e26u); return;
}

void fn_06064e26(X86 *RECOMP_CTX c) {
    {   /* 06064e26 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064e26u; recomp_jump(c, 0x6064e27u); return;
}

void fn_06064e27(X86 *RECOMP_CTX c) {
    {   /* 06064e27 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064e27u; recomp_jump(c, 0x6064e28u); return;
}

void fn_06064e28(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06064e28 MOV EDI,ECX */
    c->eip = 0x6064e28u; recomp_jump(c, 0x6064e2au); return;
}

void fn_06064e2a(X86 *RECOMP_CTX c) {
    {   /* 06064e2a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064e2au; recomp_jump(c, 0x6064e2fu); return;
}

void fn_06064e2f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06064e2f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6064e2fu; recomp_jump(c, 0x6064e32u); return;
}

void fn_06064e32(X86 *RECOMP_CTX c) {
    {   /* 06064e32 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064e38u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064e32u; recomp_jump(c, 0x6064e38u); return;
}

void fn_06064e38(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06064e38 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6064e38u; recomp_jump(c, 0x6064e3eu); return;
}

void fn_06064e3e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06064e3e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6064e3eu; recomp_jump(c, 0x6064e40u); return;
}

void fn_06064e40(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06064e40 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6064e40u; recomp_jump(c, 0x6064e43u); return;
}

void fn_06064e43(X86 *RECOMP_CTX c) {
    {   /* 06064e43 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064e43u; recomp_jump(c, 0x6064e44u); return;
}

void fn_06064e44(X86 *RECOMP_CTX c) {
    {   /* 06064e44 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064e47u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064e44u; recomp_jump(c, 0x6064e47u); return;
}

void fn_06064e47(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06064e47 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6064e47u; recomp_jump(c, 0x6064e4au); return;
}

void fn_06064e4a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06064e4a MOV ESI,EAX */
    c->eip = 0x6064e4au; recomp_jump(c, 0x6064e4cu); return;
}

void fn_06064e4c(X86 *RECOMP_CTX c) {
    {   /* 06064e4c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064e52u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064e4cu; recomp_jump(c, 0x6064e52u); return;
}

void fn_06064e52(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06064e52 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6064e52u; recomp_jump(c, 0x6064e54u); return;
}

void fn_06064e54(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06064e54 MOV ECX,ESI */
    c->eip = 0x6064e54u; recomp_jump(c, 0x6064e56u); return;
}

void fn_06064e56(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x2u));  /* 06064e56 MOV dword ptr [EBP + -0x40],0x2 */
    c->eip = 0x6064e56u; recomp_jump(c, 0x6064e5du); return;
}

void fn_06064e5d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 06064e5d MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x6064e5du; recomp_jump(c, 0x6064e61u); return;
}

void fn_06064e61(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 06064e61 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x6064e61u; recomp_jump(c, 0x6064e65u); return;
}

void fn_06064e65(X86 *RECOMP_CTX c) {
    {   /* 06064e65 CALL dword ptr [EAX + 0x170] */
        uint32_t t_ = rd32((c->r[0] + 0x170u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064e6bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064e65u; recomp_jump(c, 0x6064e6bu); return;
}

void fn_06064e6b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 06064e6b MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x6064e6bu; recomp_jump(c, 0x6064e6eu); return;
}

void fn_06064e6e(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06064e6e FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6064e6eu; recomp_jump(c, 0x6064e71u); return;
}

void fn_06064e71(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06064e71 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6064e71u; recomp_jump(c, 0x6064e74u); return;
}

void fn_06064e74(X86 *RECOMP_CTX c) {
    {   /* 06064e74 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064e74u; recomp_jump(c, 0x6064e75u); return;
}

void fn_06064e75(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06064e75 MOV ECX,EDI */
    c->eip = 0x6064e75u; recomp_jump(c, 0x6064e77u); return;
}

void fn_06064e77(X86 *RECOMP_CTX c) {
    {   /* 06064e77 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6064e77u; recomp_jump(c, 0x6064e7au); return;
}

void fn_06064e7a(X86 *RECOMP_CTX c) {
    {   /* 06064e7a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6064e7fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6064e7au; recomp_jump(c, 0x6064e7fu); return;
}

void fn_06064e7f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06064e7f LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6064e7fu; recomp_jump(c, 0x6064e82u); return;
}

void fn_06064e82(X86 *RECOMP_CTX c) {
    {   /* 06064e82 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6064e87u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6064e82u; recomp_jump(c, 0x6064e87u); return;
}

void fn_06064e87(X86 *RECOMP_CTX c) {
    {   /* 06064e87 CMP byte ptr [EBP + -0x38],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    c->eip = 0x6064e87u; recomp_jump(c, 0x6064e8bu); return;
}

void fn_06064e8b(X86 *RECOMP_CTX c) {
    {   /* 06064e8b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6064e8bu; recomp_jump(c, 0x6064e8cu); return;
}

void fn_06064e8c(X86 *RECOMP_CTX c) {
    {   /* 06064e8c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6064e8cu; recomp_jump(c, 0x6064e8du); return;
}

void fn_06064e8d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6064e8du; recomp_jump(c, 0x6064e9bu); return; }  /* 06064e8d JNE 0x6064e9b */
    c->eip = 0x6064e8du; recomp_jump(c, 0x6064e8fu); return;
}

void fn_06064e8f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 06064e8f MOV EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6064e8fu; recomp_jump(c, 0x6064e92u); return;
}

void fn_06064e92(X86 *RECOMP_CTX c) {
    {   /* 06064e92 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064e92u; recomp_jump(c, 0x6064e93u); return;
}

void fn_06064e93(X86 *RECOMP_CTX c) {
    {   /* 06064e93 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6064e98u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6064e93u; recomp_jump(c, 0x6064e98u); return;
}

void fn_06064e98(X86 *RECOMP_CTX c) {
    {   /* 06064e98 ADD ESP,0x4 */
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
    c->eip = 0x6064e98u; recomp_jump(c, 0x6064e9bu); return;
}

void fn_06064e9b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06064e9b MOV ESP,EBP */
    c->eip = 0x6064e9bu; recomp_jump(c, 0x6064e9du); return;
}

void fn_06064e9d(X86 *RECOMP_CTX c) {
    {   /* 06064e9d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6064e9du; recomp_jump(c, 0x6064e9eu); return;
}

void fn_06064e9e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06064e9e RET 0xc */
}

void fn_06064eb0(X86 *RECOMP_CTX c) {
    {   /* 06064eb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064eb0u; recomp_jump(c, 0x6064eb1u); return;
}

void fn_06064eb1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06064eb1 MOV EBP,ESP */
    c->eip = 0x6064eb1u; recomp_jump(c, 0x6064eb3u); return;
}

void fn_06064eb3(X86 *RECOMP_CTX c) {
    {   /* 06064eb3 SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    c->eip = 0x6064eb3u; recomp_jump(c, 0x6064eb6u); return;
}

void fn_06064eb6(X86 *RECOMP_CTX c) {
    {   /* 06064eb6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064eb6u; recomp_jump(c, 0x6064eb7u); return;
}

void fn_06064eb7(X86 *RECOMP_CTX c) {
    {   /* 06064eb7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064eb7u; recomp_jump(c, 0x6064eb8u); return;
}

void fn_06064eb8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06064eb8 MOV EDI,ECX */
    c->eip = 0x6064eb8u; recomp_jump(c, 0x6064ebau); return;
}

void fn_06064eba(X86 *RECOMP_CTX c) {
    {   /* 06064eba PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064ebau; recomp_jump(c, 0x6064ebfu); return;
}

void fn_06064ebf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06064ebf LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064ebfu; recomp_jump(c, 0x6064ec2u); return;
}

void fn_06064ec2(X86 *RECOMP_CTX c) {
    {   /* 06064ec2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064ec8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064ec2u; recomp_jump(c, 0x6064ec8u); return;
}

void fn_06064ec8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06064ec8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6064ec8u; recomp_jump(c, 0x6064eceu); return;
}

void fn_06064ece(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06064ece MOV EAX,dword ptr [ECX] */
    c->eip = 0x6064eceu; recomp_jump(c, 0x6064ed0u); return;
}

void fn_06064ed0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06064ed0 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064ed0u; recomp_jump(c, 0x6064ed3u); return;
}

void fn_06064ed3(X86 *RECOMP_CTX c) {
    {   /* 06064ed3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064ed3u; recomp_jump(c, 0x6064ed4u); return;
}

void fn_06064ed4(X86 *RECOMP_CTX c) {
    {   /* 06064ed4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064ed7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064ed4u; recomp_jump(c, 0x6064ed7u); return;
}

void fn_06064ed7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06064ed7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064ed7u; recomp_jump(c, 0x6064edau); return;
}

void fn_06064eda(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06064eda MOV ESI,EAX */
    c->eip = 0x6064edau; recomp_jump(c, 0x6064edcu); return;
}

void fn_06064edc(X86 *RECOMP_CTX c) {
    {   /* 06064edc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064ee2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064edcu; recomp_jump(c, 0x6064ee2u); return;
}

void fn_06064ee2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06064ee2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6064ee2u; recomp_jump(c, 0x6064ee4u); return;
}

void fn_06064ee4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06064ee4 MOV ECX,ESI */
    c->eip = 0x6064ee4u; recomp_jump(c, 0x6064ee6u); return;
}

void fn_06064ee6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x2u));  /* 06064ee6 MOV dword ptr [EBP + -0x3c],0x2 */
    c->eip = 0x6064ee6u; recomp_jump(c, 0x6064eedu); return;
}

void fn_06064eed(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffccu), (uint8_t)(0x1u));  /* 06064eed MOV byte ptr [EBP + -0x34],0x1 */
    c->eip = 0x6064eedu; recomp_jump(c, 0x6064ef1u); return;
}

void fn_06064ef1(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffcdu), (uint8_t)(0x0u));  /* 06064ef1 MOV byte ptr [EBP + -0x33],0x0 */
    c->eip = 0x6064ef1u; recomp_jump(c, 0x6064ef5u); return;
}

void fn_06064ef5(X86 *RECOMP_CTX c) {
    {   /* 06064ef5 CALL dword ptr [EAX + 0x178] */
        uint32_t t_ = rd32((c->r[0] + 0x178u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064efbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064ef5u; recomp_jump(c, 0x6064efbu); return;
}

void fn_06064efb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06064efb LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6064efbu; recomp_jump(c, 0x6064efeu); return;
}

void fn_06064efe(X86 *RECOMP_CTX c) {
    {   /* 06064efe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064efeu; recomp_jump(c, 0x6064effu); return;
}

void fn_06064eff(X86 *RECOMP_CTX c) {
    {   /* 06064eff FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6064effu; recomp_jump(c, 0x6064f02u); return;
}

void fn_06064f02(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06064f02 MOV ECX,EDI */
    c->eip = 0x6064f02u; recomp_jump(c, 0x6064f04u); return;
}

void fn_06064f04(X86 *RECOMP_CTX c) {
    {   /* 06064f04 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6064f09u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6064f04u; recomp_jump(c, 0x6064f09u); return;
}

void fn_06064f09(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06064f09 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6064f09u; recomp_jump(c, 0x6064f0cu); return;
}

void fn_06064f0c(X86 *RECOMP_CTX c) {
    {   /* 06064f0c CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6064f11u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6064f0cu; recomp_jump(c, 0x6064f11u); return;
}

void fn_06064f11(X86 *RECOMP_CTX c) {
    {   /* 06064f11 CMP byte ptr [EBP + -0x34],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    c->eip = 0x6064f11u; recomp_jump(c, 0x6064f15u); return;
}

void fn_06064f15(X86 *RECOMP_CTX c) {
    {   /* 06064f15 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6064f15u; recomp_jump(c, 0x6064f16u); return;
}

void fn_06064f16(X86 *RECOMP_CTX c) {
    {   /* 06064f16 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6064f16u; recomp_jump(c, 0x6064f17u); return;
}

void fn_06064f17(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6064f17u; recomp_jump(c, 0x6064f25u); return; }  /* 06064f17 JNE 0x6064f25 */
    c->eip = 0x6064f17u; recomp_jump(c, 0x6064f19u); return;
}

void fn_06064f19(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 06064f19 MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6064f19u; recomp_jump(c, 0x6064f1cu); return;
}

void fn_06064f1c(X86 *RECOMP_CTX c) {
    {   /* 06064f1c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064f1cu; recomp_jump(c, 0x6064f1du); return;
}

void fn_06064f1d(X86 *RECOMP_CTX c) {
    {   /* 06064f1d CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6064f22u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6064f1du; recomp_jump(c, 0x6064f22u); return;
}

void fn_06064f22(X86 *RECOMP_CTX c) {
    {   /* 06064f22 ADD ESP,0x4 */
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
    c->eip = 0x6064f22u; recomp_jump(c, 0x6064f25u); return;
}

void fn_06064f25(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06064f25 MOV ESP,EBP */
    c->eip = 0x6064f25u; recomp_jump(c, 0x6064f27u); return;
}

void fn_06064f27(X86 *RECOMP_CTX c) {
    {   /* 06064f27 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6064f27u; recomp_jump(c, 0x6064f28u); return;
}

void fn_06064f28(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06064f28 RET 0xc */
}

void fn_06064f30(X86 *RECOMP_CTX c) {
    {   /* 06064f30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064f30u; recomp_jump(c, 0x6064f31u); return;
}

void fn_06064f31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06064f31 MOV EBP,ESP */
    c->eip = 0x6064f31u; recomp_jump(c, 0x6064f33u); return;
}

void fn_06064f33(X86 *RECOMP_CTX c) {
    {   /* 06064f33 SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    c->eip = 0x6064f33u; recomp_jump(c, 0x6064f36u); return;
}

void fn_06064f36(X86 *RECOMP_CTX c) {
    {   /* 06064f36 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064f36u; recomp_jump(c, 0x6064f37u); return;
}

void fn_06064f37(X86 *RECOMP_CTX c) {
    {   /* 06064f37 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064f37u; recomp_jump(c, 0x6064f38u); return;
}

void fn_06064f38(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06064f38 MOV EDI,ECX */
    c->eip = 0x6064f38u; recomp_jump(c, 0x6064f3au); return;
}

void fn_06064f3a(X86 *RECOMP_CTX c) {
    {   /* 06064f3a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064f3au; recomp_jump(c, 0x6064f3fu); return;
}

void fn_06064f3f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06064f3f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064f3fu; recomp_jump(c, 0x6064f42u); return;
}

void fn_06064f42(X86 *RECOMP_CTX c) {
    {   /* 06064f42 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064f48u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064f42u; recomp_jump(c, 0x6064f48u); return;
}

void fn_06064f48(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06064f48 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6064f48u; recomp_jump(c, 0x6064f4eu); return;
}

void fn_06064f4e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06064f4e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6064f4eu; recomp_jump(c, 0x6064f50u); return;
}

void fn_06064f50(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06064f50 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064f50u; recomp_jump(c, 0x6064f53u); return;
}

void fn_06064f53(X86 *RECOMP_CTX c) {
    {   /* 06064f53 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064f53u; recomp_jump(c, 0x6064f54u); return;
}

void fn_06064f54(X86 *RECOMP_CTX c) {
    {   /* 06064f54 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064f57u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064f54u; recomp_jump(c, 0x6064f57u); return;
}

void fn_06064f57(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06064f57 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6064f57u; recomp_jump(c, 0x6064f5au); return;
}

void fn_06064f5a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06064f5a MOV ESI,EAX */
    c->eip = 0x6064f5au; recomp_jump(c, 0x6064f5cu); return;
}

void fn_06064f5c(X86 *RECOMP_CTX c) {
    {   /* 06064f5c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064f62u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064f5cu; recomp_jump(c, 0x6064f62u); return;
}

void fn_06064f62(X86 *RECOMP_CTX c) {
    {   /* 06064f62 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064f62u; recomp_jump(c, 0x6064f64u); return;
}

void fn_06064f64(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6064f64u; recomp_jump(c, 0x6064fa7u); return; }  /* 06064f64 JE 0x6064fa7 */
    c->eip = 0x6064f64u; recomp_jump(c, 0x6064f66u); return;
}

void fn_06064f66(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06064f66 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6064f66u; recomp_jump(c, 0x6064f68u); return;
}

void fn_06064f68(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06064f68 MOV ECX,ESI */
    c->eip = 0x6064f68u; recomp_jump(c, 0x6064f6au); return;
}

void fn_06064f6a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x2u));  /* 06064f6a MOV dword ptr [EBP + -0x3c],0x2 */
    c->eip = 0x6064f6au; recomp_jump(c, 0x6064f71u); return;
}

void fn_06064f71(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffccu), (uint8_t)(0x1u));  /* 06064f71 MOV byte ptr [EBP + -0x34],0x1 */
    c->eip = 0x6064f71u; recomp_jump(c, 0x6064f75u); return;
}

void fn_06064f75(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffcdu), (uint8_t)(0x0u));  /* 06064f75 MOV byte ptr [EBP + -0x33],0x0 */
    c->eip = 0x6064f75u; recomp_jump(c, 0x6064f79u); return;
}

void fn_06064f79(X86 *RECOMP_CTX c) {
    {   /* 06064f79 CALL dword ptr [EAX + 0x198] */
        uint32_t t_ = rd32((c->r[0] + 0x198u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064f7fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064f79u; recomp_jump(c, 0x6064f7fu); return;
}

void fn_06064f7f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06064f7f LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6064f7fu; recomp_jump(c, 0x6064f82u); return;
}

void fn_06064f82(X86 *RECOMP_CTX c) {
    {   /* 06064f82 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064f82u; recomp_jump(c, 0x6064f83u); return;
}

void fn_06064f83(X86 *RECOMP_CTX c) {
    {   /* 06064f83 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6064f83u; recomp_jump(c, 0x6064f86u); return;
}

void fn_06064f86(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06064f86 MOV ECX,EDI */
    c->eip = 0x6064f86u; recomp_jump(c, 0x6064f88u); return;
}

void fn_06064f88(X86 *RECOMP_CTX c) {
    {   /* 06064f88 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6064f8du);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6064f88u; recomp_jump(c, 0x6064f8du); return;
}

void fn_06064f8d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06064f8d LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6064f8du; recomp_jump(c, 0x6064f90u); return;
}

void fn_06064f90(X86 *RECOMP_CTX c) {
    {   /* 06064f90 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6064f95u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6064f90u; recomp_jump(c, 0x6064f95u); return;
}

void fn_06064f95(X86 *RECOMP_CTX c) {
    {   /* 06064f95 CMP byte ptr [EBP + -0x34],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    c->eip = 0x6064f95u; recomp_jump(c, 0x6064f99u); return;
}

void fn_06064f99(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6064f99u; recomp_jump(c, 0x6064fa7u); return; }  /* 06064f99 JNE 0x6064fa7 */
    c->eip = 0x6064f99u; recomp_jump(c, 0x6064f9bu); return;
}

void fn_06064f9b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 06064f9b MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6064f9bu; recomp_jump(c, 0x6064f9eu); return;
}

void fn_06064f9e(X86 *RECOMP_CTX c) {
    {   /* 06064f9e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064f9eu; recomp_jump(c, 0x6064f9fu); return;
}

void fn_06064f9f(X86 *RECOMP_CTX c) {
    {   /* 06064f9f CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6064fa4u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6064f9fu; recomp_jump(c, 0x6064fa4u); return;
}

void fn_06064fa4(X86 *RECOMP_CTX c) {
    {   /* 06064fa4 ADD ESP,0x4 */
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
    c->eip = 0x6064fa4u; recomp_jump(c, 0x6064fa7u); return;
}

void fn_06064fa7(X86 *RECOMP_CTX c) {
    {   /* 06064fa7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6064fa7u; recomp_jump(c, 0x6064fa8u); return;
}

void fn_06064fa8(X86 *RECOMP_CTX c) {
    {   /* 06064fa8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6064fa8u; recomp_jump(c, 0x6064fa9u); return;
}

void fn_06064fa9(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06064fa9 MOV ESP,EBP */
    c->eip = 0x6064fa9u; recomp_jump(c, 0x6064fabu); return;
}

void fn_06064fab(X86 *RECOMP_CTX c) {
    {   /* 06064fab POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6064fabu; recomp_jump(c, 0x6064facu); return;
}

void fn_06064fac(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06064fac RET 0xc */
}

void fn_06064fb0(X86 *RECOMP_CTX c) {
    {   /* 06064fb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064fb0u; recomp_jump(c, 0x6064fb1u); return;
}

void fn_06064fb1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06064fb1 MOV EBP,ESP */
    c->eip = 0x6064fb1u; recomp_jump(c, 0x6064fb3u); return;
}

void fn_06064fb3(X86 *RECOMP_CTX c) {
    {   /* 06064fb3 SUB ESP,0x24 */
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
    c->eip = 0x6064fb3u; recomp_jump(c, 0x6064fb6u); return;
}

void fn_06064fb6(X86 *RECOMP_CTX c) {
    {   /* 06064fb6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064fb6u; recomp_jump(c, 0x6064fb7u); return;
}

void fn_06064fb7(X86 *RECOMP_CTX c) {
    {   /* 06064fb7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064fb7u; recomp_jump(c, 0x6064fb8u); return;
}

void fn_06064fb8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06064fb8 MOV EDI,ECX */
    c->eip = 0x6064fb8u; recomp_jump(c, 0x6064fbau); return;
}

void fn_06064fba(X86 *RECOMP_CTX c) {
    {   /* 06064fba PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064fbau; recomp_jump(c, 0x6064fbfu); return;
}

void fn_06064fbf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06064fbf LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6064fbfu; recomp_jump(c, 0x6064fc2u); return;
}

void fn_06064fc2(X86 *RECOMP_CTX c) {
    {   /* 06064fc2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064fc8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064fc2u; recomp_jump(c, 0x6064fc8u); return;
}

void fn_06064fc8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06064fc8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6064fc8u; recomp_jump(c, 0x6064fceu); return;
}

void fn_06064fce(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06064fce MOV EAX,dword ptr [ECX] */
    c->eip = 0x6064fceu; recomp_jump(c, 0x6064fd0u); return;
}

void fn_06064fd0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06064fd0 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6064fd0u; recomp_jump(c, 0x6064fd3u); return;
}

void fn_06064fd3(X86 *RECOMP_CTX c) {
    {   /* 06064fd3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064fd3u; recomp_jump(c, 0x6064fd4u); return;
}

void fn_06064fd4(X86 *RECOMP_CTX c) {
    {   /* 06064fd4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064fd7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064fd4u; recomp_jump(c, 0x6064fd7u); return;
}

void fn_06064fd7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06064fd7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6064fd7u; recomp_jump(c, 0x6064fdau); return;
}

void fn_06064fda(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06064fda MOV ESI,EAX */
    c->eip = 0x6064fdau; recomp_jump(c, 0x6064fdcu); return;
}

void fn_06064fdc(X86 *RECOMP_CTX c) {
    {   /* 06064fdc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6064fe2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064fdcu; recomp_jump(c, 0x6064fe2u); return;
}

void fn_06064fe2(X86 *RECOMP_CTX c) {
    {   /* 06064fe2 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6064fe2u; recomp_jump(c, 0x6064fe4u); return;
}

void fn_06064fe4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6064fe4u; recomp_jump(c, 0x606502du); return; }  /* 06064fe4 JE 0x606502d */
    c->eip = 0x6064fe4u; recomp_jump(c, 0x6064fe6u); return;
}

void fn_06064fe6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06064fe6 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6064fe6u; recomp_jump(c, 0x6064fe8u); return;
}

void fn_06064fe8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06064fe8 MOV ECX,ESI */
    c->eip = 0x6064fe8u; recomp_jump(c, 0x6064feau); return;
}

void fn_06064fea(X86 *RECOMP_CTX c) {
    {   /* 06064fea CALL dword ptr [EAX + 0x1a0] */
        uint32_t t_ = rd32((c->r[0] + 0x1a0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6064ff0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6064feau; recomp_jump(c, 0x6064ff0u); return;
}

void fn_06064ff0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 06064ff0 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x6064ff0u; recomp_jump(c, 0x6064ff3u); return;
}

void fn_06064ff3(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06064ff3 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6064ff3u; recomp_jump(c, 0x6064ff6u); return;
}

void fn_06064ff6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06064ff6 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6064ff6u; recomp_jump(c, 0x6064ff9u); return;
}

void fn_06064ff9(X86 *RECOMP_CTX c) {
    {   /* 06064ff9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6064ff9u; recomp_jump(c, 0x6064ffau); return;
}

void fn_06064ffa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06064ffa MOV ECX,EDI */
    c->eip = 0x6064ffau; recomp_jump(c, 0x6064ffcu); return;
}

void fn_06064ffc(X86 *RECOMP_CTX c) {
    {   /* 06064ffc FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6064ffcu; recomp_jump(c, 0x6064fffu); return;
}

void fn_06064fff(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x2u));  /* 06064fff MOV dword ptr [EBP + -0x24],0x2 */
    c->eip = 0x6064fffu; recomp_jump(c, 0x6065006u); return;
}

void fn_06065006(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 06065006 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x6065006u; recomp_jump(c, 0x606500au); return;
}

void fn_0606500a(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 0606500a MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x606500au; recomp_jump(c, 0x606500eu); return;
}

void fn_0606500e(X86 *RECOMP_CTX c) {
    {   /* 0606500e CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065013u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606500eu; recomp_jump(c, 0x6065013u); return;
}

void fn_06065013(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06065013 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6065013u; recomp_jump(c, 0x6065016u); return;
}

void fn_06065016(X86 *RECOMP_CTX c) {
    {   /* 06065016 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606501bu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6065016u; recomp_jump(c, 0x606501bu); return;
}

void fn_0606501b(X86 *RECOMP_CTX c) {
    {   /* 0606501b CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x606501bu; recomp_jump(c, 0x606501fu); return;
}

void fn_0606501f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606501fu; recomp_jump(c, 0x606502du); return; }  /* 0606501f JNE 0x606502d */
    c->eip = 0x606501fu; recomp_jump(c, 0x6065021u); return;
}

void fn_06065021(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 06065021 MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x6065021u; recomp_jump(c, 0x6065024u); return;
}

void fn_06065024(X86 *RECOMP_CTX c) {
    {   /* 06065024 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065024u; recomp_jump(c, 0x6065025u); return;
}

void fn_06065025(X86 *RECOMP_CTX c) {
    {   /* 06065025 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606502au);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6065025u; recomp_jump(c, 0x606502au); return;
}

void fn_0606502a(X86 *RECOMP_CTX c) {
    {   /* 0606502a ADD ESP,0x4 */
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
    c->eip = 0x606502au; recomp_jump(c, 0x606502du); return;
}

void fn_0606502d(X86 *RECOMP_CTX c) {
    {   /* 0606502d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606502du; recomp_jump(c, 0x606502eu); return;
}

void fn_0606502e(X86 *RECOMP_CTX c) {
    {   /* 0606502e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606502eu; recomp_jump(c, 0x606502fu); return;
}

void fn_0606502f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606502f MOV ESP,EBP */
    c->eip = 0x606502fu; recomp_jump(c, 0x6065031u); return;
}

void fn_06065031(X86 *RECOMP_CTX c) {
    {   /* 06065031 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6065031u; recomp_jump(c, 0x6065032u); return;
}

void fn_06065032(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06065032 RET 0xc */
}

void fn_06065040(X86 *RECOMP_CTX c) {
    {   /* 06065040 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065040u; recomp_jump(c, 0x6065041u); return;
}

void fn_06065041(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06065041 MOV EBP,ESP */
    c->eip = 0x6065041u; recomp_jump(c, 0x6065043u); return;
}

void fn_06065043(X86 *RECOMP_CTX c) {
    {   /* 06065043 SUB ESP,0x20 */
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
    c->eip = 0x6065043u; recomp_jump(c, 0x6065046u); return;
}

void fn_06065046(X86 *RECOMP_CTX c) {
    {   /* 06065046 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065046u; recomp_jump(c, 0x6065047u); return;
}

void fn_06065047(X86 *RECOMP_CTX c) {
    {   /* 06065047 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065047u; recomp_jump(c, 0x6065048u); return;
}

void fn_06065048(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06065048 MOV EDI,ECX */
    c->eip = 0x6065048u; recomp_jump(c, 0x606504au); return;
}

void fn_0606504a(X86 *RECOMP_CTX c) {
    {   /* 0606504a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606504au; recomp_jump(c, 0x606504fu); return;
}

void fn_0606504f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606504f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606504fu; recomp_jump(c, 0x6065052u); return;
}

void fn_06065052(X86 *RECOMP_CTX c) {
    {   /* 06065052 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065058u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065052u; recomp_jump(c, 0x6065058u); return;
}

void fn_06065058(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06065058 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6065058u; recomp_jump(c, 0x606505eu); return;
}

void fn_0606505e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606505e MOV EAX,dword ptr [ECX] */
    c->eip = 0x606505eu; recomp_jump(c, 0x6065060u); return;
}

void fn_06065060(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06065060 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6065060u; recomp_jump(c, 0x6065063u); return;
}

void fn_06065063(X86 *RECOMP_CTX c) {
    {   /* 06065063 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065063u; recomp_jump(c, 0x6065064u); return;
}

void fn_06065064(X86 *RECOMP_CTX c) {
    {   /* 06065064 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065067u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065064u; recomp_jump(c, 0x6065067u); return;
}

void fn_06065067(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06065067 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6065067u; recomp_jump(c, 0x606506au); return;
}

void fn_0606506a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606506a MOV ESI,EAX */
    c->eip = 0x606506au; recomp_jump(c, 0x606506cu); return;
}

void fn_0606506c(X86 *RECOMP_CTX c) {
    {   /* 0606506c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065072u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606506cu; recomp_jump(c, 0x6065072u); return;
}

void fn_06065072(X86 *RECOMP_CTX c) {
    {   /* 06065072 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6065072u; recomp_jump(c, 0x6065074u); return;
}

void fn_06065074(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6065074u; recomp_jump(c, 0x60650b7u); return; }  /* 06065074 JE 0x60650b7 */
    c->eip = 0x6065074u; recomp_jump(c, 0x6065076u); return;
}

void fn_06065076(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06065076 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6065076u; recomp_jump(c, 0x6065078u); return;
}

void fn_06065078(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06065078 MOV ECX,ESI */
    c->eip = 0x6065078u; recomp_jump(c, 0x606507au); return;
}

void fn_0606507a(X86 *RECOMP_CTX c) {
    {   /* 0606507a CALL dword ptr [EAX + 0x1a8] */
        uint32_t t_ = rd32((c->r[0] + 0x1a8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065080u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606507au; recomp_jump(c, 0x6065080u); return;
}

void fn_06065080(X86 *RECOMP_CTX c) {
    {   /* 06065080 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6065080u; recomp_jump(c, 0x6065083u); return;
}

void fn_06065083(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065083 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065083u; recomp_jump(c, 0x6065086u); return;
}

void fn_06065086(X86 *RECOMP_CTX c) {
    {   /* 06065086 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065086u; recomp_jump(c, 0x6065087u); return;
}

void fn_06065087(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06065087 MOV ECX,EDI */
    c->eip = 0x6065087u; recomp_jump(c, 0x6065089u); return;
}

void fn_06065089(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 06065089 MOV dword ptr [EBP + -0x20],0x2 */
    c->eip = 0x6065089u; recomp_jump(c, 0x6065090u); return;
}

void fn_06065090(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 06065090 MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x6065090u; recomp_jump(c, 0x6065094u); return;
}

void fn_06065094(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 06065094 MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x6065094u; recomp_jump(c, 0x6065098u); return;
}

void fn_06065098(X86 *RECOMP_CTX c) {
    {   /* 06065098 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606509du);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6065098u; recomp_jump(c, 0x606509du); return;
}

void fn_0606509d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606509d LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606509du; recomp_jump(c, 0x60650a0u); return;
}

void fn_060650a0(X86 *RECOMP_CTX c) {
    {   /* 060650a0 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60650a5u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60650a0u; recomp_jump(c, 0x60650a5u); return;
}

void fn_060650a5(X86 *RECOMP_CTX c) {
    {   /* 060650a5 CMP byte ptr [EBP + -0x18],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    c->eip = 0x60650a5u; recomp_jump(c, 0x60650a9u); return;
}

void fn_060650a9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60650a9u; recomp_jump(c, 0x60650b7u); return; }  /* 060650a9 JNE 0x60650b7 */
    c->eip = 0x60650a9u; recomp_jump(c, 0x60650abu); return;
}

void fn_060650ab(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 060650ab MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x60650abu; recomp_jump(c, 0x60650aeu); return;
}

void fn_060650ae(X86 *RECOMP_CTX c) {
    {   /* 060650ae PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60650aeu; recomp_jump(c, 0x60650afu); return;
}

void fn_060650af(X86 *RECOMP_CTX c) {
    {   /* 060650af CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60650b4u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60650afu; recomp_jump(c, 0x60650b4u); return;
}

void fn_060650b4(X86 *RECOMP_CTX c) {
    {   /* 060650b4 ADD ESP,0x4 */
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
    c->eip = 0x60650b4u; recomp_jump(c, 0x60650b7u); return;
}

void fn_060650b7(X86 *RECOMP_CTX c) {
    {   /* 060650b7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60650b7u; recomp_jump(c, 0x60650b8u); return;
}

void fn_060650b8(X86 *RECOMP_CTX c) {
    {   /* 060650b8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60650b8u; recomp_jump(c, 0x60650b9u); return;
}

void fn_060650b9(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060650b9 MOV ESP,EBP */
    c->eip = 0x60650b9u; recomp_jump(c, 0x60650bbu); return;
}

void fn_060650bb(X86 *RECOMP_CTX c) {
    {   /* 060650bb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60650bbu; recomp_jump(c, 0x60650bcu); return;
}

void fn_060650bc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060650bc RET 0xc */
}

void fn_060650c0(X86 *RECOMP_CTX c) {
    {   /* 060650c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60650c0u; recomp_jump(c, 0x60650c1u); return;
}

void fn_060650c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060650c1 MOV EBP,ESP */
    c->eip = 0x60650c1u; recomp_jump(c, 0x60650c3u); return;
}

void fn_060650c3(X86 *RECOMP_CTX c) {
    {   /* 060650c3 SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    c->eip = 0x60650c3u; recomp_jump(c, 0x60650c6u); return;
}

void fn_060650c6(X86 *RECOMP_CTX c) {
    {   /* 060650c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60650c6u; recomp_jump(c, 0x60650c7u); return;
}

void fn_060650c7(X86 *RECOMP_CTX c) {
    {   /* 060650c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60650c7u; recomp_jump(c, 0x60650c8u); return;
}

void fn_060650c8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060650c8 MOV EDI,ECX */
    c->eip = 0x60650c8u; recomp_jump(c, 0x60650cau); return;
}

void fn_060650ca(X86 *RECOMP_CTX c) {
    {   /* 060650ca PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60650cau; recomp_jump(c, 0x60650cfu); return;
}

void fn_060650cf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060650cf LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60650cfu; recomp_jump(c, 0x60650d2u); return;
}

void fn_060650d2(X86 *RECOMP_CTX c) {
    {   /* 060650d2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60650d8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60650d2u; recomp_jump(c, 0x60650d8u); return;
}

void fn_060650d8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060650d8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60650d8u; recomp_jump(c, 0x60650deu); return;
}

void fn_060650de(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060650de MOV EAX,dword ptr [ECX] */
    c->eip = 0x60650deu; recomp_jump(c, 0x60650e0u); return;
}

void fn_060650e0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060650e0 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60650e0u; recomp_jump(c, 0x60650e3u); return;
}

void fn_060650e3(X86 *RECOMP_CTX c) {
    {   /* 060650e3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60650e3u; recomp_jump(c, 0x60650e4u); return;
}

void fn_060650e4(X86 *RECOMP_CTX c) {
    {   /* 060650e4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60650e7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60650e4u; recomp_jump(c, 0x60650e7u); return;
}

void fn_060650e7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060650e7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60650e7u; recomp_jump(c, 0x60650eau); return;
}

void fn_060650ea(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060650ea MOV ESI,EAX */
    c->eip = 0x60650eau; recomp_jump(c, 0x60650ecu); return;
}

void fn_060650ec(X86 *RECOMP_CTX c) {
    {   /* 060650ec CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60650f2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60650ecu; recomp_jump(c, 0x60650f2u); return;
}

void fn_060650f2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060650f2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60650f2u; recomp_jump(c, 0x60650f4u); return;
}

void fn_060650f4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060650f4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60650f4u; recomp_jump(c, 0x60650f7u); return;
}

void fn_060650f7(X86 *RECOMP_CTX c) {
    {   /* 060650f7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60650f7u; recomp_jump(c, 0x60650f8u); return;
}

void fn_060650f8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060650f8 MOV ECX,ESI */
    c->eip = 0x60650f8u; recomp_jump(c, 0x60650fau); return;
}

void fn_060650fa(X86 *RECOMP_CTX c) {
    {   /* 060650fa CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x60650fdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60650fau; recomp_jump(c, 0x60650fdu); return;
}

void fn_060650fd(X86 *RECOMP_CTX c) {
    {   /* 060650fd CMP dword ptr [EAX + 0x18],0x10 */
        uint32_t ad_ = (c->r[0] + 0x18u);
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
    c->eip = 0x60650fdu; recomp_jump(c, 0x6065101u); return;
}

void fn_06065101(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x6065101u; recomp_jump(c, 0x6065108u); return; }  /* 06065101 JB 0x6065108 */
    c->eip = 0x6065101u; recomp_jump(c, 0x6065103u); return;
}

void fn_06065103(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06065103 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6065103u; recomp_jump(c, 0x6065106u); return;
}

void fn_06065106(X86 *RECOMP_CTX c) {
    c->eip = 0x6065106u; recomp_jump(c, 0x606510bu); return;  /* 06065106 JMP 0x606510b */
}

void fn_06065108(X86 *RECOMP_CTX c) {
    {   /* 06065108 ADD EAX,0x4 */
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
    c->eip = 0x6065108u; recomp_jump(c, 0x606510bu); return;
}

void fn_0606510b(X86 *RECOMP_CTX c) {
    {   /* 0606510b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606510bu; recomp_jump(c, 0x606510cu); return;
}

void fn_0606510c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0606510c LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x606510cu; recomp_jump(c, 0x606510fu); return;
}

void fn_0606510f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 0606510f MOV dword ptr [EBP + -0x3c],0x1 */
    c->eip = 0x606510fu; recomp_jump(c, 0x6065116u); return;
}

void fn_06065116(X86 *RECOMP_CTX c) {
    {   /* 06065116 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x606511bu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x6065116u; recomp_jump(c, 0x606511bu); return;
}

void fn_0606511b(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0606511b FLD double ptr [0x60d79c8] */
    c->eip = 0x606511bu; recomp_jump(c, 0x6065121u); return;
}

void fn_06065121(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 06065121 LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6065121u; recomp_jump(c, 0x6065124u); return;
}

void fn_06065124(X86 *RECOMP_CTX c) {
    {   /* 06065124 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6065124u; recomp_jump(c, 0x6065127u); return;
}

void fn_06065127(X86 *RECOMP_CTX c) {
    {   /* 06065127 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065127u; recomp_jump(c, 0x6065128u); return;
}

void fn_06065128(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06065128 MOV ECX,EDI */
    c->eip = 0x6065128u; recomp_jump(c, 0x606512au); return;
}

void fn_0606512a(X86 *RECOMP_CTX c) {
    {   /* 0606512a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606512fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606512au; recomp_jump(c, 0x606512fu); return;
}

void fn_0606512f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0606512f LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x606512fu; recomp_jump(c, 0x6065132u); return;
}

void fn_06065132(X86 *RECOMP_CTX c) {
    {   /* 06065132 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065137u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6065132u; recomp_jump(c, 0x6065137u); return;
}

void fn_06065137(X86 *RECOMP_CTX c) {
    {   /* 06065137 CMP byte ptr [EBP + -0x34],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    c->eip = 0x6065137u; recomp_jump(c, 0x606513bu); return;
}

void fn_0606513b(X86 *RECOMP_CTX c) {
    {   /* 0606513b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606513bu; recomp_jump(c, 0x606513cu); return;
}

void fn_0606513c(X86 *RECOMP_CTX c) {
    {   /* 0606513c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606513cu; recomp_jump(c, 0x606513du); return;
}

void fn_0606513d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606513du; recomp_jump(c, 0x606514bu); return; }  /* 0606513d JNE 0x606514b */
    c->eip = 0x606513du; recomp_jump(c, 0x606513fu); return;
}

void fn_0606513f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0606513f MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x606513fu; recomp_jump(c, 0x6065142u); return;
}

void fn_06065142(X86 *RECOMP_CTX c) {
    {   /* 06065142 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065142u; recomp_jump(c, 0x6065143u); return;
}

void fn_06065143(X86 *RECOMP_CTX c) {
    {   /* 06065143 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065148u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6065143u; recomp_jump(c, 0x6065148u); return;
}

void fn_06065148(X86 *RECOMP_CTX c) {
    {   /* 06065148 ADD ESP,0x4 */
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
    c->eip = 0x6065148u; recomp_jump(c, 0x606514bu); return;
}

void fn_0606514b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606514b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606514bu; recomp_jump(c, 0x606514eu); return;
}

void fn_0606514e(X86 *RECOMP_CTX c) {
    {   /* 0606514e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065154u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606514eu; recomp_jump(c, 0x6065154u); return;
}

void fn_06065154(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06065154 MOV ESP,EBP */
    c->eip = 0x6065154u; recomp_jump(c, 0x6065156u); return;
}

void fn_06065156(X86 *RECOMP_CTX c) {
    {   /* 06065156 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6065156u; recomp_jump(c, 0x6065157u); return;
}

void fn_06065157(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06065157 RET 0xc */
}

void fn_06065160(X86 *RECOMP_CTX c) {
    {   /* 06065160 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065160u; recomp_jump(c, 0x6065161u); return;
}

void fn_06065161(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06065161 MOV EBP,ESP */
    c->eip = 0x6065161u; recomp_jump(c, 0x6065163u); return;
}

void fn_06065163(X86 *RECOMP_CTX c) {
    {   /* 06065163 SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    c->eip = 0x6065163u; recomp_jump(c, 0x6065166u); return;
}

void fn_06065166(X86 *RECOMP_CTX c) {
    {   /* 06065166 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065166u; recomp_jump(c, 0x6065167u); return;
}

void fn_06065167(X86 *RECOMP_CTX c) {
    {   /* 06065167 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065167u; recomp_jump(c, 0x6065168u); return;
}

void fn_06065168(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06065168 MOV EDI,ECX */
    c->eip = 0x6065168u; recomp_jump(c, 0x606516au); return;
}

void fn_0606516a(X86 *RECOMP_CTX c) {
    {   /* 0606516a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606516au; recomp_jump(c, 0x606516fu); return;
}

void fn_0606516f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606516f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606516fu; recomp_jump(c, 0x6065172u); return;
}

void fn_06065172(X86 *RECOMP_CTX c) {
    {   /* 06065172 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065178u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065172u; recomp_jump(c, 0x6065178u); return;
}

void fn_06065178(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06065178 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6065178u; recomp_jump(c, 0x606517eu); return;
}

void fn_0606517e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606517e MOV EAX,dword ptr [ECX] */
    c->eip = 0x606517eu; recomp_jump(c, 0x6065180u); return;
}

void fn_06065180(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06065180 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6065180u; recomp_jump(c, 0x6065183u); return;
}

void fn_06065183(X86 *RECOMP_CTX c) {
    {   /* 06065183 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065183u; recomp_jump(c, 0x6065184u); return;
}

void fn_06065184(X86 *RECOMP_CTX c) {
    {   /* 06065184 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065187u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065184u; recomp_jump(c, 0x6065187u); return;
}

void fn_06065187(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06065187 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6065187u; recomp_jump(c, 0x606518au); return;
}

void fn_0606518a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606518a MOV ESI,EAX */
    c->eip = 0x606518au; recomp_jump(c, 0x606518cu); return;
}

void fn_0606518c(X86 *RECOMP_CTX c) {
    {   /* 0606518c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065192u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606518cu; recomp_jump(c, 0x6065192u); return;
}

void fn_06065192(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06065192 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6065192u; recomp_jump(c, 0x6065194u); return;
}

void fn_06065194(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06065194 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6065194u; recomp_jump(c, 0x6065197u); return;
}

void fn_06065197(X86 *RECOMP_CTX c) {
    {   /* 06065197 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065197u; recomp_jump(c, 0x6065198u); return;
}

void fn_06065198(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06065198 MOV ECX,ESI */
    c->eip = 0x6065198u; recomp_jump(c, 0x606519au); return;
}

void fn_0606519a(X86 *RECOMP_CTX c) {
    {   /* 0606519a CALL dword ptr [EAX + 0x28] */
        uint32_t t_ = rd32((c->r[0] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], 0x606519du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606519au; recomp_jump(c, 0x606519du); return;
}

void fn_0606519d(X86 *RECOMP_CTX c) {
    {   /* 0606519d CMP dword ptr [EAX + 0x18],0x10 */
        uint32_t ad_ = (c->r[0] + 0x18u);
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
    c->eip = 0x606519du; recomp_jump(c, 0x60651a1u); return;
}

void fn_060651a1(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x60651a1u; recomp_jump(c, 0x60651a8u); return; }  /* 060651a1 JB 0x60651a8 */
    c->eip = 0x60651a1u; recomp_jump(c, 0x60651a3u); return;
}

void fn_060651a3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 060651a3 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x60651a3u; recomp_jump(c, 0x60651a6u); return;
}

void fn_060651a6(X86 *RECOMP_CTX c) {
    c->eip = 0x60651a6u; recomp_jump(c, 0x60651abu); return;  /* 060651a6 JMP 0x60651ab */
}

void fn_060651a8(X86 *RECOMP_CTX c) {
    {   /* 060651a8 ADD EAX,0x4 */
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
    c->eip = 0x60651a8u; recomp_jump(c, 0x60651abu); return;
}

void fn_060651ab(X86 *RECOMP_CTX c) {
    {   /* 060651ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60651abu; recomp_jump(c, 0x60651acu); return;
}

void fn_060651ac(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060651ac LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60651acu; recomp_jump(c, 0x60651afu); return;
}

void fn_060651af(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 060651af MOV dword ptr [EBP + -0x3c],0x1 */
    c->eip = 0x60651afu; recomp_jump(c, 0x60651b6u); return;
}

void fn_060651b6(X86 *RECOMP_CTX c) {
    {   /* 060651b6 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60651bbu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60651b6u; recomp_jump(c, 0x60651bbu); return;
}

void fn_060651bb(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 060651bb FLD double ptr [0x60d79c8] */
    c->eip = 0x60651bbu; recomp_jump(c, 0x60651c1u); return;
}

void fn_060651c1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 060651c1 LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x60651c1u; recomp_jump(c, 0x60651c4u); return;
}

void fn_060651c4(X86 *RECOMP_CTX c) {
    {   /* 060651c4 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60651c4u; recomp_jump(c, 0x60651c7u); return;
}

void fn_060651c7(X86 *RECOMP_CTX c) {
    {   /* 060651c7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60651c7u; recomp_jump(c, 0x60651c8u); return;
}

void fn_060651c8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060651c8 MOV ECX,EDI */
    c->eip = 0x60651c8u; recomp_jump(c, 0x60651cau); return;
}

void fn_060651ca(X86 *RECOMP_CTX c) {
    {   /* 060651ca CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60651cfu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60651cau; recomp_jump(c, 0x60651cfu); return;
}

void fn_060651cf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 060651cf LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x60651cfu; recomp_jump(c, 0x60651d2u); return;
}

void fn_060651d2(X86 *RECOMP_CTX c) {
    {   /* 060651d2 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60651d7u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60651d2u; recomp_jump(c, 0x60651d7u); return;
}

void fn_060651d7(X86 *RECOMP_CTX c) {
    {   /* 060651d7 CMP byte ptr [EBP + -0x34],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    c->eip = 0x60651d7u; recomp_jump(c, 0x60651dbu); return;
}

void fn_060651db(X86 *RECOMP_CTX c) {
    {   /* 060651db POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60651dbu; recomp_jump(c, 0x60651dcu); return;
}

void fn_060651dc(X86 *RECOMP_CTX c) {
    {   /* 060651dc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60651dcu; recomp_jump(c, 0x60651ddu); return;
}

void fn_060651dd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60651ddu; recomp_jump(c, 0x60651ebu); return; }  /* 060651dd JNE 0x60651eb */
    c->eip = 0x60651ddu; recomp_jump(c, 0x60651dfu); return;
}

void fn_060651df(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 060651df MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x60651dfu; recomp_jump(c, 0x60651e2u); return;
}

void fn_060651e2(X86 *RECOMP_CTX c) {
    {   /* 060651e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60651e2u; recomp_jump(c, 0x60651e3u); return;
}

void fn_060651e3(X86 *RECOMP_CTX c) {
    {   /* 060651e3 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60651e8u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60651e3u; recomp_jump(c, 0x60651e8u); return;
}

void fn_060651e8(X86 *RECOMP_CTX c) {
    {   /* 060651e8 ADD ESP,0x4 */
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
    c->eip = 0x60651e8u; recomp_jump(c, 0x60651ebu); return;
}

void fn_060651eb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060651eb LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60651ebu; recomp_jump(c, 0x60651eeu); return;
}

void fn_060651ee(X86 *RECOMP_CTX c) {
    {   /* 060651ee CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60651f4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60651eeu; recomp_jump(c, 0x60651f4u); return;
}

void fn_060651f4(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060651f4 MOV ESP,EBP */
    c->eip = 0x60651f4u; recomp_jump(c, 0x60651f6u); return;
}

void fn_060651f6(X86 *RECOMP_CTX c) {
    {   /* 060651f6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60651f6u; recomp_jump(c, 0x60651f7u); return;
}

void fn_060651f7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060651f7 RET 0xc */
}

void fn_06065200(X86 *RECOMP_CTX c) {
    {   /* 06065200 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065200u; recomp_jump(c, 0x6065201u); return;
}

void fn_06065201(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06065201 MOV EBP,ESP */
    c->eip = 0x6065201u; recomp_jump(c, 0x6065203u); return;
}

void fn_06065203(X86 *RECOMP_CTX c) {
    {   /* 06065203 SUB ESP,0x24 */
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
    c->eip = 0x6065203u; recomp_jump(c, 0x6065206u); return;
}

void fn_06065206(X86 *RECOMP_CTX c) {
    {   /* 06065206 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065206u; recomp_jump(c, 0x6065207u); return;
}

void fn_06065207(X86 *RECOMP_CTX c) {
    {   /* 06065207 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065207u; recomp_jump(c, 0x6065208u); return;
}

void fn_06065208(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06065208 MOV EDI,ECX */
    c->eip = 0x6065208u; recomp_jump(c, 0x606520au); return;
}

void fn_0606520a(X86 *RECOMP_CTX c) {
    {   /* 0606520a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606520au; recomp_jump(c, 0x606520fu); return;
}

void fn_0606520f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606520f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606520fu; recomp_jump(c, 0x6065212u); return;
}

void fn_06065212(X86 *RECOMP_CTX c) {
    {   /* 06065212 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065218u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065212u; recomp_jump(c, 0x6065218u); return;
}

void fn_06065218(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06065218 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6065218u; recomp_jump(c, 0x606521eu); return;
}

void fn_0606521e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606521e MOV EAX,dword ptr [ECX] */
    c->eip = 0x606521eu; recomp_jump(c, 0x6065220u); return;
}

void fn_06065220(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06065220 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065220u; recomp_jump(c, 0x6065223u); return;
}

void fn_06065223(X86 *RECOMP_CTX c) {
    {   /* 06065223 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065223u; recomp_jump(c, 0x6065224u); return;
}

void fn_06065224(X86 *RECOMP_CTX c) {
    {   /* 06065224 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065227u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065224u; recomp_jump(c, 0x6065227u); return;
}

void fn_06065227(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065227 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065227u; recomp_jump(c, 0x606522au); return;
}

void fn_0606522a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606522a MOV ESI,EAX */
    c->eip = 0x606522au; recomp_jump(c, 0x606522cu); return;
}

void fn_0606522c(X86 *RECOMP_CTX c) {
    {   /* 0606522c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065232u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606522cu; recomp_jump(c, 0x6065232u); return;
}

void fn_06065232(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06065232 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6065232u; recomp_jump(c, 0x6065234u); return;
}

void fn_06065234(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06065234 MOV ECX,ESI */
    c->eip = 0x6065234u; recomp_jump(c, 0x6065236u); return;
}

void fn_06065236(X86 *RECOMP_CTX c) {
    {   /* 06065236 CALL dword ptr [EAX + 0x38] */
        uint32_t t_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065239u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065236u; recomp_jump(c, 0x6065239u); return;
}

void fn_06065239(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 06065239 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x6065239u; recomp_jump(c, 0x606523cu); return;
}

void fn_0606523c(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0606523c FILD dword ptr [EBP + -0x4] */
    c->eip = 0x606523cu; recomp_jump(c, 0x606523fu); return;
}

void fn_0606523f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0606523f LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x606523fu; recomp_jump(c, 0x6065242u); return;
}

void fn_06065242(X86 *RECOMP_CTX c) {
    {   /* 06065242 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065242u; recomp_jump(c, 0x6065243u); return;
}

void fn_06065243(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06065243 MOV ECX,EDI */
    c->eip = 0x6065243u; recomp_jump(c, 0x6065245u); return;
}

void fn_06065245(X86 *RECOMP_CTX c) {
    {   /* 06065245 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6065245u; recomp_jump(c, 0x6065248u); return;
}

void fn_06065248(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x2u));  /* 06065248 MOV dword ptr [EBP + -0x24],0x2 */
    c->eip = 0x6065248u; recomp_jump(c, 0x606524fu); return;
}

void fn_0606524f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 0606524f MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x606524fu; recomp_jump(c, 0x6065253u); return;
}

void fn_06065253(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 06065253 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x6065253u; recomp_jump(c, 0x6065257u); return;
}

void fn_06065257(X86 *RECOMP_CTX c) {
    {   /* 06065257 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606525cu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6065257u; recomp_jump(c, 0x606525cu); return;
}

void fn_0606525c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0606525c LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x606525cu; recomp_jump(c, 0x606525fu); return;
}

void fn_0606525f(X86 *RECOMP_CTX c) {
    {   /* 0606525f CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065264u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606525fu; recomp_jump(c, 0x6065264u); return;
}

void fn_06065264(X86 *RECOMP_CTX c) {
    {   /* 06065264 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x6065264u; recomp_jump(c, 0x6065268u); return;
}

void fn_06065268(X86 *RECOMP_CTX c) {
    {   /* 06065268 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6065268u; recomp_jump(c, 0x6065269u); return;
}

void fn_06065269(X86 *RECOMP_CTX c) {
    {   /* 06065269 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6065269u; recomp_jump(c, 0x606526au); return;
}

void fn_0606526a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606526au; recomp_jump(c, 0x6065278u); return; }  /* 0606526a JNE 0x6065278 */
    c->eip = 0x606526au; recomp_jump(c, 0x606526cu); return;
}

void fn_0606526c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 0606526c MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x606526cu; recomp_jump(c, 0x606526fu); return;
}

void fn_0606526f(X86 *RECOMP_CTX c) {
    {   /* 0606526f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606526fu; recomp_jump(c, 0x6065270u); return;
}

void fn_06065270(X86 *RECOMP_CTX c) {
    {   /* 06065270 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065275u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6065270u; recomp_jump(c, 0x6065275u); return;
}

void fn_06065275(X86 *RECOMP_CTX c) {
    {   /* 06065275 ADD ESP,0x4 */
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
    c->eip = 0x6065275u; recomp_jump(c, 0x6065278u); return;
}

void fn_06065278(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06065278 MOV ESP,EBP */
    c->eip = 0x6065278u; recomp_jump(c, 0x606527au); return;
}

void fn_0606527a(X86 *RECOMP_CTX c) {
    {   /* 0606527a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606527au; recomp_jump(c, 0x606527bu); return;
}

void fn_0606527b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606527b RET 0xc */
}

void fn_06065280(X86 *RECOMP_CTX c) {
    {   /* 06065280 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065280u; recomp_jump(c, 0x6065281u); return;
}

void fn_06065281(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06065281 MOV EBP,ESP */
    c->eip = 0x6065281u; recomp_jump(c, 0x6065283u); return;
}

void fn_06065283(X86 *RECOMP_CTX c) {
    {   /* 06065283 SUB ESP,0x24 */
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
    c->eip = 0x6065283u; recomp_jump(c, 0x6065286u); return;
}

void fn_06065286(X86 *RECOMP_CTX c) {
    {   /* 06065286 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065286u; recomp_jump(c, 0x6065287u); return;
}

void fn_06065287(X86 *RECOMP_CTX c) {
    {   /* 06065287 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065287u; recomp_jump(c, 0x6065288u); return;
}

void fn_06065288(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06065288 MOV EDI,ECX */
    c->eip = 0x6065288u; recomp_jump(c, 0x606528au); return;
}

void fn_0606528a(X86 *RECOMP_CTX c) {
    {   /* 0606528a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606528au; recomp_jump(c, 0x606528fu); return;
}

void fn_0606528f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606528f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606528fu; recomp_jump(c, 0x6065292u); return;
}

void fn_06065292(X86 *RECOMP_CTX c) {
    {   /* 06065292 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065298u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065292u; recomp_jump(c, 0x6065298u); return;
}

void fn_06065298(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06065298 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6065298u; recomp_jump(c, 0x606529eu); return;
}

void fn_0606529e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606529e MOV EAX,dword ptr [ECX] */
    c->eip = 0x606529eu; recomp_jump(c, 0x60652a0u); return;
}

void fn_060652a0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 060652a0 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x60652a0u; recomp_jump(c, 0x60652a3u); return;
}

void fn_060652a3(X86 *RECOMP_CTX c) {
    {   /* 060652a3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60652a3u; recomp_jump(c, 0x60652a4u); return;
}

void fn_060652a4(X86 *RECOMP_CTX c) {
    {   /* 060652a4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60652a7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60652a4u; recomp_jump(c, 0x60652a7u); return;
}

void fn_060652a7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060652a7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60652a7u; recomp_jump(c, 0x60652aau); return;
}

void fn_060652aa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060652aa MOV ESI,EAX */
    c->eip = 0x60652aau; recomp_jump(c, 0x60652acu); return;
}

void fn_060652ac(X86 *RECOMP_CTX c) {
    {   /* 060652ac CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60652b2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60652acu; recomp_jump(c, 0x60652b2u); return;
}

void fn_060652b2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060652b2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60652b2u; recomp_jump(c, 0x60652b4u); return;
}

void fn_060652b4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060652b4 MOV ECX,ESI */
    c->eip = 0x60652b4u; recomp_jump(c, 0x60652b6u); return;
}

void fn_060652b6(X86 *RECOMP_CTX c) {
    {   /* 060652b6 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x60652b9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60652b6u; recomp_jump(c, 0x60652b9u); return;
}

void fn_060652b9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 060652b9 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x60652b9u; recomp_jump(c, 0x60652bcu); return;
}

void fn_060652bc(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 060652bc FILD dword ptr [EBP + -0x4] */
    c->eip = 0x60652bcu; recomp_jump(c, 0x60652bfu); return;
}

void fn_060652bf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 060652bf LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x60652bfu; recomp_jump(c, 0x60652c2u); return;
}

void fn_060652c2(X86 *RECOMP_CTX c) {
    {   /* 060652c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60652c2u; recomp_jump(c, 0x60652c3u); return;
}

void fn_060652c3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060652c3 MOV ECX,EDI */
    c->eip = 0x60652c3u; recomp_jump(c, 0x60652c5u); return;
}

void fn_060652c5(X86 *RECOMP_CTX c) {
    {   /* 060652c5 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60652c5u; recomp_jump(c, 0x60652c8u); return;
}

void fn_060652c8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x2u));  /* 060652c8 MOV dword ptr [EBP + -0x24],0x2 */
    c->eip = 0x60652c8u; recomp_jump(c, 0x60652cfu); return;
}

void fn_060652cf(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 060652cf MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x60652cfu; recomp_jump(c, 0x60652d3u); return;
}

void fn_060652d3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 060652d3 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x60652d3u; recomp_jump(c, 0x60652d7u); return;
}

void fn_060652d7(X86 *RECOMP_CTX c) {
    {   /* 060652d7 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60652dcu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60652d7u; recomp_jump(c, 0x60652dcu); return;
}

void fn_060652dc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 060652dc LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x60652dcu; recomp_jump(c, 0x60652dfu); return;
}

void fn_060652df(X86 *RECOMP_CTX c) {
    {   /* 060652df CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60652e4u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60652dfu; recomp_jump(c, 0x60652e4u); return;
}

void fn_060652e4(X86 *RECOMP_CTX c) {
    {   /* 060652e4 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x60652e4u; recomp_jump(c, 0x60652e8u); return;
}

void fn_060652e8(X86 *RECOMP_CTX c) {
    {   /* 060652e8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60652e8u; recomp_jump(c, 0x60652e9u); return;
}

void fn_060652e9(X86 *RECOMP_CTX c) {
    {   /* 060652e9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60652e9u; recomp_jump(c, 0x60652eau); return;
}

void fn_060652ea(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60652eau; recomp_jump(c, 0x60652f8u); return; }  /* 060652ea JNE 0x60652f8 */
    c->eip = 0x60652eau; recomp_jump(c, 0x60652ecu); return;
}

void fn_060652ec(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 060652ec MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x60652ecu; recomp_jump(c, 0x60652efu); return;
}

void fn_060652ef(X86 *RECOMP_CTX c) {
    {   /* 060652ef PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60652efu; recomp_jump(c, 0x60652f0u); return;
}

void fn_060652f0(X86 *RECOMP_CTX c) {
    {   /* 060652f0 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60652f5u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60652f0u; recomp_jump(c, 0x60652f5u); return;
}

void fn_060652f5(X86 *RECOMP_CTX c) {
    {   /* 060652f5 ADD ESP,0x4 */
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
    c->eip = 0x60652f5u; recomp_jump(c, 0x60652f8u); return;
}

void fn_060652f8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060652f8 MOV ESP,EBP */
    c->eip = 0x60652f8u; recomp_jump(c, 0x60652fau); return;
}

void fn_060652fa(X86 *RECOMP_CTX c) {
    {   /* 060652fa POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60652fau; recomp_jump(c, 0x60652fbu); return;
}

void fn_060652fb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060652fb RET 0xc */
}

void fn_06065300(X86 *RECOMP_CTX c) {
    {   /* 06065300 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065300u; recomp_jump(c, 0x6065301u); return;
}

void fn_06065301(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06065301 MOV EBP,ESP */
    c->eip = 0x6065301u; recomp_jump(c, 0x6065303u); return;
}

void fn_06065303(X86 *RECOMP_CTX c) {
    {   /* 06065303 SUB ESP,0x24 */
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
    c->eip = 0x6065303u; recomp_jump(c, 0x6065306u); return;
}

void fn_06065306(X86 *RECOMP_CTX c) {
    {   /* 06065306 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065306u; recomp_jump(c, 0x6065307u); return;
}

void fn_06065307(X86 *RECOMP_CTX c) {
    {   /* 06065307 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065307u; recomp_jump(c, 0x6065308u); return;
}

void fn_06065308(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06065308 MOV EDI,ECX */
    c->eip = 0x6065308u; recomp_jump(c, 0x606530au); return;
}

void fn_0606530a(X86 *RECOMP_CTX c) {
    {   /* 0606530a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606530au; recomp_jump(c, 0x606530fu); return;
}

void fn_0606530f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606530f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606530fu; recomp_jump(c, 0x6065312u); return;
}

void fn_06065312(X86 *RECOMP_CTX c) {
    {   /* 06065312 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065318u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065312u; recomp_jump(c, 0x6065318u); return;
}

void fn_06065318(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06065318 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6065318u; recomp_jump(c, 0x606531eu); return;
}

void fn_0606531e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606531e MOV EAX,dword ptr [ECX] */
    c->eip = 0x606531eu; recomp_jump(c, 0x6065320u); return;
}

void fn_06065320(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06065320 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065320u; recomp_jump(c, 0x6065323u); return;
}

void fn_06065323(X86 *RECOMP_CTX c) {
    {   /* 06065323 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065323u; recomp_jump(c, 0x6065324u); return;
}

void fn_06065324(X86 *RECOMP_CTX c) {
    {   /* 06065324 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065327u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065324u; recomp_jump(c, 0x6065327u); return;
}

void fn_06065327(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065327 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065327u; recomp_jump(c, 0x606532au); return;
}

void fn_0606532a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606532a MOV ESI,EAX */
    c->eip = 0x606532au; recomp_jump(c, 0x606532cu); return;
}

void fn_0606532c(X86 *RECOMP_CTX c) {
    {   /* 0606532c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065332u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606532cu; recomp_jump(c, 0x6065332u); return;
}

void fn_06065332(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06065332 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6065332u; recomp_jump(c, 0x6065334u); return;
}

void fn_06065334(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06065334 MOV ECX,ESI */
    c->eip = 0x6065334u; recomp_jump(c, 0x6065336u); return;
}

void fn_06065336(X86 *RECOMP_CTX c) {
    {   /* 06065336 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065339u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065336u; recomp_jump(c, 0x6065339u); return;
}

void fn_06065339(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 06065339 MOVZX ECX,AL */
    c->eip = 0x6065339u; recomp_jump(c, 0x606533cu); return;
}

void fn_0606533c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0606533c MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x606533cu; recomp_jump(c, 0x606533fu); return;
}

void fn_0606533f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 0606533f LEA EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x606533fu; recomp_jump(c, 0x6065342u); return;
}

void fn_06065342(X86 *RECOMP_CTX c) {
    {   /* 06065342 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065342u; recomp_jump(c, 0x6065343u); return;
}

void fn_06065343(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06065343 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6065343u; recomp_jump(c, 0x6065346u); return;
}

void fn_06065346(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06065346 MOV ECX,EDI */
    c->eip = 0x6065346u; recomp_jump(c, 0x6065348u); return;
}

void fn_06065348(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 06065348 MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x6065348u; recomp_jump(c, 0x606534fu); return;
}

void fn_0606534f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 0606534f MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x606534fu; recomp_jump(c, 0x6065353u); return;
}

void fn_06065353(X86 *RECOMP_CTX c) {
    {   /* 06065353 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6065353u; recomp_jump(c, 0x6065356u); return;
}

void fn_06065356(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 06065356 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x6065356u; recomp_jump(c, 0x606535au); return;
}

void fn_0606535a(X86 *RECOMP_CTX c) {
    {   /* 0606535a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606535fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606535au; recomp_jump(c, 0x606535fu); return;
}

void fn_0606535f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0606535f LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x606535fu; recomp_jump(c, 0x6065362u); return;
}

void fn_06065362(X86 *RECOMP_CTX c) {
    {   /* 06065362 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065367u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6065362u; recomp_jump(c, 0x6065367u); return;
}

void fn_06065367(X86 *RECOMP_CTX c) {
    {   /* 06065367 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x6065367u; recomp_jump(c, 0x606536bu); return;
}

void fn_0606536b(X86 *RECOMP_CTX c) {
    {   /* 0606536b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606536bu; recomp_jump(c, 0x606536cu); return;
}

void fn_0606536c(X86 *RECOMP_CTX c) {
    {   /* 0606536c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606536cu; recomp_jump(c, 0x606536du); return;
}

void fn_0606536d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606536du; recomp_jump(c, 0x606537bu); return; }  /* 0606536d JNE 0x606537b */
    c->eip = 0x606536du; recomp_jump(c, 0x606536fu); return;
}

void fn_0606536f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0606536f MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x606536fu; recomp_jump(c, 0x6065372u); return;
}

void fn_06065372(X86 *RECOMP_CTX c) {
    {   /* 06065372 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065372u; recomp_jump(c, 0x6065373u); return;
}

void fn_06065373(X86 *RECOMP_CTX c) {
    {   /* 06065373 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065378u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6065373u; recomp_jump(c, 0x6065378u); return;
}

void fn_06065378(X86 *RECOMP_CTX c) {
    {   /* 06065378 ADD ESP,0x4 */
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
    c->eip = 0x6065378u; recomp_jump(c, 0x606537bu); return;
}

void fn_0606537b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606537b MOV ESP,EBP */
    c->eip = 0x606537bu; recomp_jump(c, 0x606537du); return;
}

void fn_0606537d(X86 *RECOMP_CTX c) {
    {   /* 0606537d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606537du; recomp_jump(c, 0x606537eu); return;
}

void fn_0606537e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606537e RET 0xc */
}

void fn_06065390(X86 *RECOMP_CTX c) {
    {   /* 06065390 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065390u; recomp_jump(c, 0x6065391u); return;
}

void fn_06065391(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06065391 MOV EBP,ESP */
    c->eip = 0x6065391u; recomp_jump(c, 0x6065393u); return;
}

void fn_06065393(X86 *RECOMP_CTX c) {
    {   /* 06065393 SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    c->eip = 0x6065393u; recomp_jump(c, 0x6065396u); return;
}

void fn_06065396(X86 *RECOMP_CTX c) {
    {   /* 06065396 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065396u; recomp_jump(c, 0x6065397u); return;
}

void fn_06065397(X86 *RECOMP_CTX c) {
    {   /* 06065397 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065397u; recomp_jump(c, 0x6065398u); return;
}

void fn_06065398(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06065398 MOV EDI,ECX */
    c->eip = 0x6065398u; recomp_jump(c, 0x606539au); return;
}

void fn_0606539a(X86 *RECOMP_CTX c) {
    {   /* 0606539a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606539au; recomp_jump(c, 0x606539fu); return;
}

void fn_0606539f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606539f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606539fu; recomp_jump(c, 0x60653a2u); return;
}

void fn_060653a2(X86 *RECOMP_CTX c) {
    {   /* 060653a2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60653a8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60653a2u; recomp_jump(c, 0x60653a8u); return;
}

void fn_060653a8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060653a8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60653a8u; recomp_jump(c, 0x60653aeu); return;
}

void fn_060653ae(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060653ae MOV EAX,dword ptr [ECX] */
    c->eip = 0x60653aeu; recomp_jump(c, 0x60653b0u); return;
}

void fn_060653b0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060653b0 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60653b0u; recomp_jump(c, 0x60653b3u); return;
}

void fn_060653b3(X86 *RECOMP_CTX c) {
    {   /* 060653b3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60653b3u; recomp_jump(c, 0x60653b4u); return;
}

void fn_060653b4(X86 *RECOMP_CTX c) {
    {   /* 060653b4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60653b7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60653b4u; recomp_jump(c, 0x60653b7u); return;
}

void fn_060653b7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060653b7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60653b7u; recomp_jump(c, 0x60653bau); return;
}

void fn_060653ba(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060653ba MOV ESI,EAX */
    c->eip = 0x60653bau; recomp_jump(c, 0x60653bcu); return;
}

void fn_060653bc(X86 *RECOMP_CTX c) {
    {   /* 060653bc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60653c2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60653bcu; recomp_jump(c, 0x60653c2u); return;
}

void fn_060653c2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060653c2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60653c2u; recomp_jump(c, 0x60653c4u); return;
}

void fn_060653c4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060653c4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60653c4u; recomp_jump(c, 0x60653c7u); return;
}

void fn_060653c7(X86 *RECOMP_CTX c) {
    {   /* 060653c7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60653c7u; recomp_jump(c, 0x60653c8u); return;
}

void fn_060653c8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060653c8 MOV ECX,ESI */
    c->eip = 0x60653c8u; recomp_jump(c, 0x60653cau); return;
}

void fn_060653ca(X86 *RECOMP_CTX c) {
    {   /* 060653ca CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60653cdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60653cau; recomp_jump(c, 0x60653cdu); return;
}

void fn_060653cd(X86 *RECOMP_CTX c) {
    {   /* 060653cd CMP dword ptr [EAX + 0x18],0x10 */
        uint32_t ad_ = (c->r[0] + 0x18u);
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
    c->eip = 0x60653cdu; recomp_jump(c, 0x60653d1u); return;
}

void fn_060653d1(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x60653d1u; recomp_jump(c, 0x60653d8u); return; }  /* 060653d1 JB 0x60653d8 */
    c->eip = 0x60653d1u; recomp_jump(c, 0x60653d3u); return;
}

void fn_060653d3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 060653d3 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x60653d3u; recomp_jump(c, 0x60653d6u); return;
}

void fn_060653d6(X86 *RECOMP_CTX c) {
    c->eip = 0x60653d6u; recomp_jump(c, 0x60653dbu); return;  /* 060653d6 JMP 0x60653db */
}

void fn_060653d8(X86 *RECOMP_CTX c) {
    {   /* 060653d8 ADD EAX,0x4 */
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
    c->eip = 0x60653d8u; recomp_jump(c, 0x60653dbu); return;
}

void fn_060653db(X86 *RECOMP_CTX c) {
    {   /* 060653db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60653dbu; recomp_jump(c, 0x60653dcu); return;
}

void fn_060653dc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060653dc LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60653dcu; recomp_jump(c, 0x60653dfu); return;
}

void fn_060653df(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 060653df MOV dword ptr [EBP + -0x3c],0x1 */
    c->eip = 0x60653dfu; recomp_jump(c, 0x60653e6u); return;
}

void fn_060653e6(X86 *RECOMP_CTX c) {
    {   /* 060653e6 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60653ebu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60653e6u; recomp_jump(c, 0x60653ebu); return;
}

void fn_060653eb(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 060653eb FLD double ptr [0x60d79c8] */
    c->eip = 0x60653ebu; recomp_jump(c, 0x60653f1u); return;
}

void fn_060653f1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 060653f1 LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x60653f1u; recomp_jump(c, 0x60653f4u); return;
}

void fn_060653f4(X86 *RECOMP_CTX c) {
    {   /* 060653f4 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60653f4u; recomp_jump(c, 0x60653f7u); return;
}

void fn_060653f7(X86 *RECOMP_CTX c) {
    {   /* 060653f7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60653f7u; recomp_jump(c, 0x60653f8u); return;
}

void fn_060653f8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060653f8 MOV ECX,EDI */
    c->eip = 0x60653f8u; recomp_jump(c, 0x60653fau); return;
}

void fn_060653fa(X86 *RECOMP_CTX c) {
    {   /* 060653fa CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60653ffu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60653fau; recomp_jump(c, 0x60653ffu); return;
}

void fn_060653ff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 060653ff LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x60653ffu; recomp_jump(c, 0x6065402u); return;
}

void fn_06065402(X86 *RECOMP_CTX c) {
    {   /* 06065402 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065407u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6065402u; recomp_jump(c, 0x6065407u); return;
}

void fn_06065407(X86 *RECOMP_CTX c) {
    {   /* 06065407 CMP byte ptr [EBP + -0x34],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    c->eip = 0x6065407u; recomp_jump(c, 0x606540bu); return;
}

void fn_0606540b(X86 *RECOMP_CTX c) {
    {   /* 0606540b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606540bu; recomp_jump(c, 0x606540cu); return;
}

void fn_0606540c(X86 *RECOMP_CTX c) {
    {   /* 0606540c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606540cu; recomp_jump(c, 0x606540du); return;
}

void fn_0606540d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606540du; recomp_jump(c, 0x606541bu); return; }  /* 0606540d JNE 0x606541b */
    c->eip = 0x606540du; recomp_jump(c, 0x606540fu); return;
}

void fn_0606540f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0606540f MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x606540fu; recomp_jump(c, 0x6065412u); return;
}

void fn_06065412(X86 *RECOMP_CTX c) {
    {   /* 06065412 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065412u; recomp_jump(c, 0x6065413u); return;
}

void fn_06065413(X86 *RECOMP_CTX c) {
    {   /* 06065413 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065418u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6065413u; recomp_jump(c, 0x6065418u); return;
}

void fn_06065418(X86 *RECOMP_CTX c) {
    {   /* 06065418 ADD ESP,0x4 */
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
    c->eip = 0x6065418u; recomp_jump(c, 0x606541bu); return;
}

void fn_0606541b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606541b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606541bu; recomp_jump(c, 0x606541eu); return;
}

void fn_0606541e(X86 *RECOMP_CTX c) {
    {   /* 0606541e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065424u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606541eu; recomp_jump(c, 0x6065424u); return;
}

void fn_06065424(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06065424 MOV ESP,EBP */
    c->eip = 0x6065424u; recomp_jump(c, 0x6065426u); return;
}

void fn_06065426(X86 *RECOMP_CTX c) {
    {   /* 06065426 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6065426u; recomp_jump(c, 0x6065427u); return;
}

void fn_06065427(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06065427 RET 0xc */
}

void fn_06065430(X86 *RECOMP_CTX c) {
    {   /* 06065430 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065430u; recomp_jump(c, 0x6065431u); return;
}

void fn_06065431(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06065431 MOV EBP,ESP */
    c->eip = 0x6065431u; recomp_jump(c, 0x6065433u); return;
}

void fn_06065433(X86 *RECOMP_CTX c) {
    {   /* 06065433 SUB ESP,0x24 */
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
    c->eip = 0x6065433u; recomp_jump(c, 0x6065436u); return;
}

void fn_06065436(X86 *RECOMP_CTX c) {
    {   /* 06065436 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065436u; recomp_jump(c, 0x6065437u); return;
}

void fn_06065437(X86 *RECOMP_CTX c) {
    {   /* 06065437 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065437u; recomp_jump(c, 0x6065438u); return;
}

void fn_06065438(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06065438 MOV EDI,ECX */
    c->eip = 0x6065438u; recomp_jump(c, 0x606543au); return;
}

void fn_0606543a(X86 *RECOMP_CTX c) {
    {   /* 0606543a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606543au; recomp_jump(c, 0x606543fu); return;
}

void fn_0606543f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606543f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606543fu; recomp_jump(c, 0x6065442u); return;
}

void fn_06065442(X86 *RECOMP_CTX c) {
    {   /* 06065442 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065448u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065442u; recomp_jump(c, 0x6065448u); return;
}

void fn_06065448(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06065448 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6065448u; recomp_jump(c, 0x606544eu); return;
}

void fn_0606544e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606544e MOV EAX,dword ptr [ECX] */
    c->eip = 0x606544eu; recomp_jump(c, 0x6065450u); return;
}

void fn_06065450(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06065450 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065450u; recomp_jump(c, 0x6065453u); return;
}

void fn_06065453(X86 *RECOMP_CTX c) {
    {   /* 06065453 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065453u; recomp_jump(c, 0x6065454u); return;
}

void fn_06065454(X86 *RECOMP_CTX c) {
    {   /* 06065454 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065457u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065454u; recomp_jump(c, 0x6065457u); return;
}

void fn_06065457(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065457 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065457u; recomp_jump(c, 0x606545au); return;
}

void fn_0606545a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606545a MOV ESI,EAX */
    c->eip = 0x606545au; recomp_jump(c, 0x606545cu); return;
}

void fn_0606545c(X86 *RECOMP_CTX c) {
    {   /* 0606545c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065462u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606545cu; recomp_jump(c, 0x6065462u); return;
}

void fn_06065462(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06065462 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6065462u; recomp_jump(c, 0x6065464u); return;
}

void fn_06065464(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06065464 MOV ECX,ESI */
    c->eip = 0x6065464u; recomp_jump(c, 0x6065466u); return;
}

void fn_06065466(X86 *RECOMP_CTX c) {
    {   /* 06065466 CALL dword ptr [EAX + 0x50] */
        uint32_t t_ = rd32((c->r[0] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065469u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065466u; recomp_jump(c, 0x6065469u); return;
}

void fn_06065469(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 06065469 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x6065469u; recomp_jump(c, 0x606546cu); return;
}

void fn_0606546c(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0606546c FILD dword ptr [EBP + -0x4] */
    c->eip = 0x606546cu; recomp_jump(c, 0x606546fu); return;
}

void fn_0606546f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0606546f LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x606546fu; recomp_jump(c, 0x6065472u); return;
}

void fn_06065472(X86 *RECOMP_CTX c) {
    {   /* 06065472 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065472u; recomp_jump(c, 0x6065473u); return;
}

void fn_06065473(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06065473 MOV ECX,EDI */
    c->eip = 0x6065473u; recomp_jump(c, 0x6065475u); return;
}

void fn_06065475(X86 *RECOMP_CTX c) {
    {   /* 06065475 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6065475u; recomp_jump(c, 0x6065478u); return;
}

void fn_06065478(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x2u));  /* 06065478 MOV dword ptr [EBP + -0x24],0x2 */
    c->eip = 0x6065478u; recomp_jump(c, 0x606547fu); return;
}

void fn_0606547f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 0606547f MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x606547fu; recomp_jump(c, 0x6065483u); return;
}

void fn_06065483(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 06065483 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x6065483u; recomp_jump(c, 0x6065487u); return;
}

void fn_06065487(X86 *RECOMP_CTX c) {
    {   /* 06065487 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606548cu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6065487u; recomp_jump(c, 0x606548cu); return;
}

void fn_0606548c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0606548c LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x606548cu; recomp_jump(c, 0x606548fu); return;
}

void fn_0606548f(X86 *RECOMP_CTX c) {
    {   /* 0606548f CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065494u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606548fu; recomp_jump(c, 0x6065494u); return;
}

void fn_06065494(X86 *RECOMP_CTX c) {
    {   /* 06065494 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x6065494u; recomp_jump(c, 0x6065498u); return;
}

void fn_06065498(X86 *RECOMP_CTX c) {
    {   /* 06065498 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6065498u; recomp_jump(c, 0x6065499u); return;
}

void fn_06065499(X86 *RECOMP_CTX c) {
    {   /* 06065499 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6065499u; recomp_jump(c, 0x606549au); return;
}

void fn_0606549a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606549au; recomp_jump(c, 0x60654a8u); return; }  /* 0606549a JNE 0x60654a8 */
    c->eip = 0x606549au; recomp_jump(c, 0x606549cu); return;
}

void fn_0606549c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 0606549c MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x606549cu; recomp_jump(c, 0x606549fu); return;
}

void fn_0606549f(X86 *RECOMP_CTX c) {
    {   /* 0606549f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606549fu; recomp_jump(c, 0x60654a0u); return;
}

void fn_060654a0(X86 *RECOMP_CTX c) {
    {   /* 060654a0 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60654a5u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60654a0u; recomp_jump(c, 0x60654a5u); return;
}

void fn_060654a5(X86 *RECOMP_CTX c) {
    {   /* 060654a5 ADD ESP,0x4 */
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
    c->eip = 0x60654a5u; recomp_jump(c, 0x60654a8u); return;
}

void fn_060654a8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060654a8 MOV ESP,EBP */
    c->eip = 0x60654a8u; recomp_jump(c, 0x60654aau); return;
}

void fn_060654aa(X86 *RECOMP_CTX c) {
    {   /* 060654aa POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60654aau; recomp_jump(c, 0x60654abu); return;
}

void fn_060654ab(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060654ab RET 0xc */
}

void fn_060654b0(X86 *RECOMP_CTX c) {
    {   /* 060654b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60654b0u; recomp_jump(c, 0x60654b1u); return;
}

void fn_060654b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060654b1 MOV EBP,ESP */
    c->eip = 0x60654b1u; recomp_jump(c, 0x60654b3u); return;
}

void fn_060654b3(X86 *RECOMP_CTX c) {
    {   /* 060654b3 SUB ESP,0x24 */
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
    c->eip = 0x60654b3u; recomp_jump(c, 0x60654b6u); return;
}

void fn_060654b6(X86 *RECOMP_CTX c) {
    {   /* 060654b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60654b6u; recomp_jump(c, 0x60654b7u); return;
}

void fn_060654b7(X86 *RECOMP_CTX c) {
    {   /* 060654b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60654b7u; recomp_jump(c, 0x60654b8u); return;
}

void fn_060654b8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060654b8 MOV EDI,ECX */
    c->eip = 0x60654b8u; recomp_jump(c, 0x60654bau); return;
}

void fn_060654ba(X86 *RECOMP_CTX c) {
    {   /* 060654ba PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60654bau; recomp_jump(c, 0x60654bfu); return;
}

void fn_060654bf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060654bf LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60654bfu; recomp_jump(c, 0x60654c2u); return;
}

void fn_060654c2(X86 *RECOMP_CTX c) {
    {   /* 060654c2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60654c8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60654c2u; recomp_jump(c, 0x60654c8u); return;
}

void fn_060654c8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060654c8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60654c8u; recomp_jump(c, 0x60654ceu); return;
}

void fn_060654ce(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060654ce MOV EAX,dword ptr [ECX] */
    c->eip = 0x60654ceu; recomp_jump(c, 0x60654d0u); return;
}

void fn_060654d0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 060654d0 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x60654d0u; recomp_jump(c, 0x60654d3u); return;
}

void fn_060654d3(X86 *RECOMP_CTX c) {
    {   /* 060654d3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60654d3u; recomp_jump(c, 0x60654d4u); return;
}

void fn_060654d4(X86 *RECOMP_CTX c) {
    {   /* 060654d4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60654d7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60654d4u; recomp_jump(c, 0x60654d7u); return;
}

void fn_060654d7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060654d7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60654d7u; recomp_jump(c, 0x60654dau); return;
}

void fn_060654da(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060654da MOV ESI,EAX */
    c->eip = 0x60654dau; recomp_jump(c, 0x60654dcu); return;
}

void fn_060654dc(X86 *RECOMP_CTX c) {
    {   /* 060654dc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60654e2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60654dcu; recomp_jump(c, 0x60654e2u); return;
}

void fn_060654e2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060654e2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60654e2u; recomp_jump(c, 0x60654e4u); return;
}

void fn_060654e4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060654e4 MOV ECX,ESI */
    c->eip = 0x60654e4u; recomp_jump(c, 0x60654e6u); return;
}

void fn_060654e6(X86 *RECOMP_CTX c) {
    {   /* 060654e6 CALL dword ptr [EAX + 0x58] */
        uint32_t t_ = rd32((c->r[0] + 0x58u));
        c->r[4] -= 4; wr32(c->r[4], 0x60654e9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60654e6u; recomp_jump(c, 0x60654e9u); return;
}

void fn_060654e9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 060654e9 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x60654e9u; recomp_jump(c, 0x60654ecu); return;
}

void fn_060654ec(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 060654ec FILD dword ptr [EBP + -0x4] */
    c->eip = 0x60654ecu; recomp_jump(c, 0x60654efu); return;
}

void fn_060654ef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 060654ef LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x60654efu; recomp_jump(c, 0x60654f2u); return;
}

void fn_060654f2(X86 *RECOMP_CTX c) {
    {   /* 060654f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60654f2u; recomp_jump(c, 0x60654f3u); return;
}

void fn_060654f3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060654f3 MOV ECX,EDI */
    c->eip = 0x60654f3u; recomp_jump(c, 0x60654f5u); return;
}

void fn_060654f5(X86 *RECOMP_CTX c) {
    {   /* 060654f5 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60654f5u; recomp_jump(c, 0x60654f8u); return;
}

void fn_060654f8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x2u));  /* 060654f8 MOV dword ptr [EBP + -0x24],0x2 */
    c->eip = 0x60654f8u; recomp_jump(c, 0x60654ffu); return;
}

void fn_060654ff(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 060654ff MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x60654ffu; recomp_jump(c, 0x6065503u); return;
}

void fn_06065503(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 06065503 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x6065503u; recomp_jump(c, 0x6065507u); return;
}

void fn_06065507(X86 *RECOMP_CTX c) {
    {   /* 06065507 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606550cu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6065507u; recomp_jump(c, 0x606550cu); return;
}

void fn_0606550c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0606550c LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x606550cu; recomp_jump(c, 0x606550fu); return;
}

void fn_0606550f(X86 *RECOMP_CTX c) {
    {   /* 0606550f CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065514u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606550fu; recomp_jump(c, 0x6065514u); return;
}

void fn_06065514(X86 *RECOMP_CTX c) {
    {   /* 06065514 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x6065514u; recomp_jump(c, 0x6065518u); return;
}

void fn_06065518(X86 *RECOMP_CTX c) {
    {   /* 06065518 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6065518u; recomp_jump(c, 0x6065519u); return;
}

void fn_06065519(X86 *RECOMP_CTX c) {
    {   /* 06065519 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6065519u; recomp_jump(c, 0x606551au); return;
}

void fn_0606551a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606551au; recomp_jump(c, 0x6065528u); return; }  /* 0606551a JNE 0x6065528 */
    c->eip = 0x606551au; recomp_jump(c, 0x606551cu); return;
}

void fn_0606551c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 0606551c MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x606551cu; recomp_jump(c, 0x606551fu); return;
}

void fn_0606551f(X86 *RECOMP_CTX c) {
    {   /* 0606551f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606551fu; recomp_jump(c, 0x6065520u); return;
}

void fn_06065520(X86 *RECOMP_CTX c) {
    {   /* 06065520 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065525u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6065520u; recomp_jump(c, 0x6065525u); return;
}

void fn_06065525(X86 *RECOMP_CTX c) {
    {   /* 06065525 ADD ESP,0x4 */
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
    c->eip = 0x6065525u; recomp_jump(c, 0x6065528u); return;
}

void fn_06065528(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06065528 MOV ESP,EBP */
    c->eip = 0x6065528u; recomp_jump(c, 0x606552au); return;
}

void fn_0606552a(X86 *RECOMP_CTX c) {
    {   /* 0606552a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606552au; recomp_jump(c, 0x606552bu); return;
}

void fn_0606552b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606552b RET 0xc */
}

void fn_06065530(X86 *RECOMP_CTX c) {
    {   /* 06065530 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065530u; recomp_jump(c, 0x6065531u); return;
}

void fn_06065531(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06065531 MOV EBP,ESP */
    c->eip = 0x6065531u; recomp_jump(c, 0x6065533u); return;
}

void fn_06065533(X86 *RECOMP_CTX c) {
    {   /* 06065533 SUB ESP,0x20 */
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
    c->eip = 0x6065533u; recomp_jump(c, 0x6065536u); return;
}

void fn_06065536(X86 *RECOMP_CTX c) {
    {   /* 06065536 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065536u; recomp_jump(c, 0x6065537u); return;
}

void fn_06065537(X86 *RECOMP_CTX c) {
    {   /* 06065537 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065537u; recomp_jump(c, 0x6065538u); return;
}

void fn_06065538(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06065538 MOV EDI,ECX */
    c->eip = 0x6065538u; recomp_jump(c, 0x606553au); return;
}

void fn_0606553a(X86 *RECOMP_CTX c) {
    {   /* 0606553a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606553au; recomp_jump(c, 0x606553fu); return;
}

void fn_0606553f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606553f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606553fu; recomp_jump(c, 0x6065542u); return;
}

void fn_06065542(X86 *RECOMP_CTX c) {
    {   /* 06065542 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065548u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065542u; recomp_jump(c, 0x6065548u); return;
}

void fn_06065548(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06065548 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6065548u; recomp_jump(c, 0x606554eu); return;
}

void fn_0606554e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606554e MOV EAX,dword ptr [ECX] */
    c->eip = 0x606554eu; recomp_jump(c, 0x6065550u); return;
}

void fn_06065550(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06065550 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6065550u; recomp_jump(c, 0x6065553u); return;
}

void fn_06065553(X86 *RECOMP_CTX c) {
    {   /* 06065553 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065553u; recomp_jump(c, 0x6065554u); return;
}

void fn_06065554(X86 *RECOMP_CTX c) {
    {   /* 06065554 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065557u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065554u; recomp_jump(c, 0x6065557u); return;
}

void fn_06065557(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06065557 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6065557u; recomp_jump(c, 0x606555au); return;
}

void fn_0606555a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606555a MOV ESI,EAX */
    c->eip = 0x606555au; recomp_jump(c, 0x606555cu); return;
}

void fn_0606555c(X86 *RECOMP_CTX c) {
    {   /* 0606555c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065562u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606555cu; recomp_jump(c, 0x6065562u); return;
}

void fn_06065562(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06065562 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6065562u; recomp_jump(c, 0x6065564u); return;
}

void fn_06065564(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06065564 MOV ECX,ESI */
    c->eip = 0x6065564u; recomp_jump(c, 0x6065566u); return;
}

void fn_06065566(X86 *RECOMP_CTX c) {
    {   /* 06065566 CALL dword ptr [EAX + 0x60] */
        uint32_t t_ = rd32((c->r[0] + 0x60u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065569u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065566u; recomp_jump(c, 0x6065569u); return;
}

void fn_06065569(X86 *RECOMP_CTX c) {
    {   /* 06065569 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6065569u; recomp_jump(c, 0x606556cu); return;
}

void fn_0606556c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606556c LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606556cu; recomp_jump(c, 0x606556fu); return;
}

void fn_0606556f(X86 *RECOMP_CTX c) {
    {   /* 0606556f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606556fu; recomp_jump(c, 0x6065570u); return;
}

void fn_06065570(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06065570 MOV ECX,EDI */
    c->eip = 0x6065570u; recomp_jump(c, 0x6065572u); return;
}

void fn_06065572(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 06065572 MOV dword ptr [EBP + -0x20],0x2 */
    c->eip = 0x6065572u; recomp_jump(c, 0x6065579u); return;
}

void fn_06065579(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 06065579 MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x6065579u; recomp_jump(c, 0x606557du); return;
}

void fn_0606557d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 0606557d MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x606557du; recomp_jump(c, 0x6065581u); return;
}

void fn_06065581(X86 *RECOMP_CTX c) {
    {   /* 06065581 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065586u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6065581u; recomp_jump(c, 0x6065586u); return;
}

void fn_06065586(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065586 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065586u; recomp_jump(c, 0x6065589u); return;
}

void fn_06065589(X86 *RECOMP_CTX c) {
    {   /* 06065589 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606558eu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6065589u; recomp_jump(c, 0x606558eu); return;
}

void fn_0606558e(X86 *RECOMP_CTX c) {
    {   /* 0606558e CMP byte ptr [EBP + -0x18],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    c->eip = 0x606558eu; recomp_jump(c, 0x6065592u); return;
}

void fn_06065592(X86 *RECOMP_CTX c) {
    {   /* 06065592 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6065592u; recomp_jump(c, 0x6065593u); return;
}

void fn_06065593(X86 *RECOMP_CTX c) {
    {   /* 06065593 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6065593u; recomp_jump(c, 0x6065594u); return;
}

void fn_06065594(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6065594u; recomp_jump(c, 0x60655a2u); return; }  /* 06065594 JNE 0x60655a2 */
    c->eip = 0x6065594u; recomp_jump(c, 0x6065596u); return;
}

void fn_06065596(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 06065596 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x6065596u; recomp_jump(c, 0x6065599u); return;
}

void fn_06065599(X86 *RECOMP_CTX c) {
    {   /* 06065599 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065599u; recomp_jump(c, 0x606559au); return;
}

void fn_0606559a(X86 *RECOMP_CTX c) {
    {   /* 0606559a CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606559fu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606559au; recomp_jump(c, 0x606559fu); return;
}

void fn_0606559f(X86 *RECOMP_CTX c) {
    {   /* 0606559f ADD ESP,0x4 */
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
    c->eip = 0x606559fu; recomp_jump(c, 0x60655a2u); return;
}

void fn_060655a2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060655a2 MOV ESP,EBP */
    c->eip = 0x60655a2u; recomp_jump(c, 0x60655a4u); return;
}

void fn_060655a4(X86 *RECOMP_CTX c) {
    {   /* 060655a4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60655a4u; recomp_jump(c, 0x60655a5u); return;
}

void fn_060655a5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060655a5 RET 0xc */
}

void fn_060655b0(X86 *RECOMP_CTX c) {
    {   /* 060655b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60655b0u; recomp_jump(c, 0x60655b1u); return;
}

void fn_060655b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060655b1 MOV EBP,ESP */
    c->eip = 0x60655b1u; recomp_jump(c, 0x60655b3u); return;
}

void fn_060655b3(X86 *RECOMP_CTX c) {
    {   /* 060655b3 SUB ESP,0x20 */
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
    c->eip = 0x60655b3u; recomp_jump(c, 0x60655b6u); return;
}

void fn_060655b6(X86 *RECOMP_CTX c) {
    {   /* 060655b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60655b6u; recomp_jump(c, 0x60655b7u); return;
}

void fn_060655b7(X86 *RECOMP_CTX c) {
    {   /* 060655b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60655b7u; recomp_jump(c, 0x60655b8u); return;
}

void fn_060655b8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060655b8 MOV EDI,ECX */
    c->eip = 0x60655b8u; recomp_jump(c, 0x60655bau); return;
}

void fn_060655ba(X86 *RECOMP_CTX c) {
    {   /* 060655ba PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60655bau; recomp_jump(c, 0x60655bfu); return;
}

void fn_060655bf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060655bf LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60655bfu; recomp_jump(c, 0x60655c2u); return;
}

void fn_060655c2(X86 *RECOMP_CTX c) {
    {   /* 060655c2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60655c8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60655c2u; recomp_jump(c, 0x60655c8u); return;
}

void fn_060655c8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060655c8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60655c8u; recomp_jump(c, 0x60655ceu); return;
}

void fn_060655ce(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060655ce MOV EAX,dword ptr [ECX] */
    c->eip = 0x60655ceu; recomp_jump(c, 0x60655d0u); return;
}

void fn_060655d0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060655d0 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60655d0u; recomp_jump(c, 0x60655d3u); return;
}

void fn_060655d3(X86 *RECOMP_CTX c) {
    {   /* 060655d3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60655d3u; recomp_jump(c, 0x60655d4u); return;
}

void fn_060655d4(X86 *RECOMP_CTX c) {
    {   /* 060655d4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60655d7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60655d4u; recomp_jump(c, 0x60655d7u); return;
}

void fn_060655d7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060655d7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60655d7u; recomp_jump(c, 0x60655dau); return;
}

void fn_060655da(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060655da MOV ESI,EAX */
    c->eip = 0x60655dau; recomp_jump(c, 0x60655dcu); return;
}

void fn_060655dc(X86 *RECOMP_CTX c) {
    {   /* 060655dc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60655e2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60655dcu; recomp_jump(c, 0x60655e2u); return;
}

void fn_060655e2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060655e2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60655e2u; recomp_jump(c, 0x60655e4u); return;
}

void fn_060655e4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060655e4 MOV ECX,ESI */
    c->eip = 0x60655e4u; recomp_jump(c, 0x60655e6u); return;
}

void fn_060655e6(X86 *RECOMP_CTX c) {
    {   /* 060655e6 CALL dword ptr [EAX + 0x68] */
        uint32_t t_ = rd32((c->r[0] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], 0x60655e9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60655e6u; recomp_jump(c, 0x60655e9u); return;
}

void fn_060655e9(X86 *RECOMP_CTX c) {
    {   /* 060655e9 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60655e9u; recomp_jump(c, 0x60655ecu); return;
}

void fn_060655ec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060655ec LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60655ecu; recomp_jump(c, 0x60655efu); return;
}

void fn_060655ef(X86 *RECOMP_CTX c) {
    {   /* 060655ef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60655efu; recomp_jump(c, 0x60655f0u); return;
}

void fn_060655f0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060655f0 MOV ECX,EDI */
    c->eip = 0x60655f0u; recomp_jump(c, 0x60655f2u); return;
}

void fn_060655f2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 060655f2 MOV dword ptr [EBP + -0x20],0x2 */
    c->eip = 0x60655f2u; recomp_jump(c, 0x60655f9u); return;
}

void fn_060655f9(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 060655f9 MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x60655f9u; recomp_jump(c, 0x60655fdu); return;
}

void fn_060655fd(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 060655fd MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x60655fdu; recomp_jump(c, 0x6065601u); return;
}

void fn_06065601(X86 *RECOMP_CTX c) {
    {   /* 06065601 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065606u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6065601u; recomp_jump(c, 0x6065606u); return;
}

void fn_06065606(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065606 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065606u; recomp_jump(c, 0x6065609u); return;
}

void fn_06065609(X86 *RECOMP_CTX c) {
    {   /* 06065609 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606560eu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6065609u; recomp_jump(c, 0x606560eu); return;
}

void fn_0606560e(X86 *RECOMP_CTX c) {
    {   /* 0606560e CMP byte ptr [EBP + -0x18],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    c->eip = 0x606560eu; recomp_jump(c, 0x6065612u); return;
}

void fn_06065612(X86 *RECOMP_CTX c) {
    {   /* 06065612 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6065612u; recomp_jump(c, 0x6065613u); return;
}

void fn_06065613(X86 *RECOMP_CTX c) {
    {   /* 06065613 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6065613u; recomp_jump(c, 0x6065614u); return;
}

void fn_06065614(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6065614u; recomp_jump(c, 0x6065622u); return; }  /* 06065614 JNE 0x6065622 */
    c->eip = 0x6065614u; recomp_jump(c, 0x6065616u); return;
}

void fn_06065616(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 06065616 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x6065616u; recomp_jump(c, 0x6065619u); return;
}

void fn_06065619(X86 *RECOMP_CTX c) {
    {   /* 06065619 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065619u; recomp_jump(c, 0x606561au); return;
}

void fn_0606561a(X86 *RECOMP_CTX c) {
    {   /* 0606561a CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606561fu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606561au; recomp_jump(c, 0x606561fu); return;
}

void fn_0606561f(X86 *RECOMP_CTX c) {
    {   /* 0606561f ADD ESP,0x4 */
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
    c->eip = 0x606561fu; recomp_jump(c, 0x6065622u); return;
}

void fn_06065622(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06065622 MOV ESP,EBP */
    c->eip = 0x6065622u; recomp_jump(c, 0x6065624u); return;
}

void fn_06065624(X86 *RECOMP_CTX c) {
    {   /* 06065624 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6065624u; recomp_jump(c, 0x6065625u); return;
}

void fn_06065625(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06065625 RET 0xc */
}

void fn_06065630(X86 *RECOMP_CTX c) {
    {   /* 06065630 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065630u; recomp_jump(c, 0x6065631u); return;
}

void fn_06065631(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06065631 MOV EBP,ESP */
    c->eip = 0x6065631u; recomp_jump(c, 0x6065633u); return;
}

void fn_06065633(X86 *RECOMP_CTX c) {
    {   /* 06065633 SUB ESP,0x24 */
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
    c->eip = 0x6065633u; recomp_jump(c, 0x6065636u); return;
}

void fn_06065636(X86 *RECOMP_CTX c) {
    {   /* 06065636 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065636u; recomp_jump(c, 0x6065637u); return;
}

void fn_06065637(X86 *RECOMP_CTX c) {
    {   /* 06065637 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065637u; recomp_jump(c, 0x6065638u); return;
}

void fn_06065638(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06065638 MOV EDI,ECX */
    c->eip = 0x6065638u; recomp_jump(c, 0x606563au); return;
}

void fn_0606563a(X86 *RECOMP_CTX c) {
    {   /* 0606563a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606563au; recomp_jump(c, 0x606563fu); return;
}

void fn_0606563f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606563f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606563fu; recomp_jump(c, 0x6065642u); return;
}

void fn_06065642(X86 *RECOMP_CTX c) {
    {   /* 06065642 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065648u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065642u; recomp_jump(c, 0x6065648u); return;
}

void fn_06065648(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06065648 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6065648u; recomp_jump(c, 0x606564eu); return;
}

void fn_0606564e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606564e MOV EAX,dword ptr [ECX] */
    c->eip = 0x606564eu; recomp_jump(c, 0x6065650u); return;
}

void fn_06065650(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06065650 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065650u; recomp_jump(c, 0x6065653u); return;
}

void fn_06065653(X86 *RECOMP_CTX c) {
    {   /* 06065653 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065653u; recomp_jump(c, 0x6065654u); return;
}

void fn_06065654(X86 *RECOMP_CTX c) {
    {   /* 06065654 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065657u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065654u; recomp_jump(c, 0x6065657u); return;
}

void fn_06065657(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065657 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065657u; recomp_jump(c, 0x606565au); return;
}

void fn_0606565a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606565a MOV ESI,EAX */
    c->eip = 0x606565au; recomp_jump(c, 0x606565cu); return;
}

void fn_0606565c(X86 *RECOMP_CTX c) {
    {   /* 0606565c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065662u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606565cu; recomp_jump(c, 0x6065662u); return;
}

void fn_06065662(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06065662 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6065662u; recomp_jump(c, 0x6065664u); return;
}

void fn_06065664(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06065664 MOV ECX,ESI */
    c->eip = 0x6065664u; recomp_jump(c, 0x6065666u); return;
}

void fn_06065666(X86 *RECOMP_CTX c) {
    {   /* 06065666 CALL dword ptr [EAX + 0x70] */
        uint32_t t_ = rd32((c->r[0] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065669u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065666u; recomp_jump(c, 0x6065669u); return;
}

void fn_06065669(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 06065669 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x6065669u; recomp_jump(c, 0x606566cu); return;
}

void fn_0606566c(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0606566c FILD dword ptr [EBP + -0x4] */
    c->eip = 0x606566cu; recomp_jump(c, 0x606566fu); return;
}

void fn_0606566f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0606566f LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x606566fu; recomp_jump(c, 0x6065672u); return;
}

void fn_06065672(X86 *RECOMP_CTX c) {
    {   /* 06065672 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065672u; recomp_jump(c, 0x6065673u); return;
}

void fn_06065673(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06065673 MOV ECX,EDI */
    c->eip = 0x6065673u; recomp_jump(c, 0x6065675u); return;
}

void fn_06065675(X86 *RECOMP_CTX c) {
    {   /* 06065675 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6065675u; recomp_jump(c, 0x6065678u); return;
}

void fn_06065678(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x2u));  /* 06065678 MOV dword ptr [EBP + -0x24],0x2 */
    c->eip = 0x6065678u; recomp_jump(c, 0x606567fu); return;
}

void fn_0606567f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 0606567f MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x606567fu; recomp_jump(c, 0x6065683u); return;
}

void fn_06065683(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 06065683 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x6065683u; recomp_jump(c, 0x6065687u); return;
}

void fn_06065687(X86 *RECOMP_CTX c) {
    {   /* 06065687 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606568cu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6065687u; recomp_jump(c, 0x606568cu); return;
}

void fn_0606568c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0606568c LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x606568cu; recomp_jump(c, 0x606568fu); return;
}

void fn_0606568f(X86 *RECOMP_CTX c) {
    {   /* 0606568f CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065694u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606568fu; recomp_jump(c, 0x6065694u); return;
}

void fn_06065694(X86 *RECOMP_CTX c) {
    {   /* 06065694 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x6065694u; recomp_jump(c, 0x6065698u); return;
}

void fn_06065698(X86 *RECOMP_CTX c) {
    {   /* 06065698 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6065698u; recomp_jump(c, 0x6065699u); return;
}

void fn_06065699(X86 *RECOMP_CTX c) {
    {   /* 06065699 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6065699u; recomp_jump(c, 0x606569au); return;
}

void fn_0606569a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606569au; recomp_jump(c, 0x60656a8u); return; }  /* 0606569a JNE 0x60656a8 */
    c->eip = 0x606569au; recomp_jump(c, 0x606569cu); return;
}

void fn_0606569c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 0606569c MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x606569cu; recomp_jump(c, 0x606569fu); return;
}

void fn_0606569f(X86 *RECOMP_CTX c) {
    {   /* 0606569f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606569fu; recomp_jump(c, 0x60656a0u); return;
}

void fn_060656a0(X86 *RECOMP_CTX c) {
    {   /* 060656a0 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60656a5u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60656a0u; recomp_jump(c, 0x60656a5u); return;
}

void fn_060656a5(X86 *RECOMP_CTX c) {
    {   /* 060656a5 ADD ESP,0x4 */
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
    c->eip = 0x60656a5u; recomp_jump(c, 0x60656a8u); return;
}

void fn_060656a8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060656a8 MOV ESP,EBP */
    c->eip = 0x60656a8u; recomp_jump(c, 0x60656aau); return;
}

void fn_060656aa(X86 *RECOMP_CTX c) {
    {   /* 060656aa POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60656aau; recomp_jump(c, 0x60656abu); return;
}

void fn_060656ab(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060656ab RET 0xc */
}

void fn_060656b0(X86 *RECOMP_CTX c) {
    {   /* 060656b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60656b0u; recomp_jump(c, 0x60656b1u); return;
}

void fn_060656b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060656b1 MOV EBP,ESP */
    c->eip = 0x60656b1u; recomp_jump(c, 0x60656b3u); return;
}

void fn_060656b3(X86 *RECOMP_CTX c) {
    {   /* 060656b3 SUB ESP,0x40 */
        uint32_t a_ = c->r[4], b_ = 0x40u;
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
    c->eip = 0x60656b3u; recomp_jump(c, 0x60656b6u); return;
}

void fn_060656b6(X86 *RECOMP_CTX c) {
    {   /* 060656b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60656b6u; recomp_jump(c, 0x60656b7u); return;
}

void fn_060656b7(X86 *RECOMP_CTX c) {
    {   /* 060656b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60656b7u; recomp_jump(c, 0x60656b8u); return;
}

void fn_060656b8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060656b8 MOV EDI,ECX */
    c->eip = 0x60656b8u; recomp_jump(c, 0x60656bau); return;
}

void fn_060656ba(X86 *RECOMP_CTX c) {
    {   /* 060656ba PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60656bau; recomp_jump(c, 0x60656bfu); return;
}

void fn_060656bf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060656bf LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60656bfu; recomp_jump(c, 0x60656c2u); return;
}

void fn_060656c2(X86 *RECOMP_CTX c) {
    {   /* 060656c2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60656c8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60656c2u; recomp_jump(c, 0x60656c8u); return;
}

void fn_060656c8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060656c8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60656c8u; recomp_jump(c, 0x60656ceu); return;
}

void fn_060656ce(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060656ce MOV EAX,dword ptr [ECX] */
    c->eip = 0x60656ceu; recomp_jump(c, 0x60656d0u); return;
}

void fn_060656d0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 060656d0 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x60656d0u; recomp_jump(c, 0x60656d3u); return;
}

void fn_060656d3(X86 *RECOMP_CTX c) {
    {   /* 060656d3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60656d3u; recomp_jump(c, 0x60656d4u); return;
}

void fn_060656d4(X86 *RECOMP_CTX c) {
    {   /* 060656d4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60656d7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60656d4u; recomp_jump(c, 0x60656d7u); return;
}

void fn_060656d7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060656d7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60656d7u; recomp_jump(c, 0x60656dau); return;
}

void fn_060656da(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060656da MOV ESI,EAX */
    c->eip = 0x60656dau; recomp_jump(c, 0x60656dcu); return;
}

void fn_060656dc(X86 *RECOMP_CTX c) {
    {   /* 060656dc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60656e2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60656dcu; recomp_jump(c, 0x60656e2u); return;
}

void fn_060656e2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060656e2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60656e2u; recomp_jump(c, 0x60656e4u); return;
}

void fn_060656e4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060656e4 MOV ECX,ESI */
    c->eip = 0x60656e4u; recomp_jump(c, 0x60656e6u); return;
}

void fn_060656e6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x3u));  /* 060656e6 MOV dword ptr [EBP + -0x40],0x3 */
    c->eip = 0x60656e6u; recomp_jump(c, 0x60656edu); return;
}

void fn_060656ed(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 060656ed MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x60656edu; recomp_jump(c, 0x60656f1u); return;
}

void fn_060656f1(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 060656f1 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x60656f1u; recomp_jump(c, 0x60656f5u); return;
}

void fn_060656f5(X86 *RECOMP_CTX c) {
    {   /* 060656f5 CALL dword ptr [EAX + 0x1b0] */
        uint32_t t_ = rd32((c->r[0] + 0x1b0u));
        c->r[4] -= 4; wr32(c->r[4], 0x60656fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60656f5u; recomp_jump(c, 0x60656fbu); return;
}

void fn_060656fb(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 060656fb MOVZX ECX,AL */
    c->eip = 0x60656fbu; recomp_jump(c, 0x60656feu); return;
}

void fn_060656fe(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 060656fe MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x60656feu; recomp_jump(c, 0x6065701u); return;
}

void fn_06065701(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 06065701 LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x6065701u; recomp_jump(c, 0x6065704u); return;
}

void fn_06065704(X86 *RECOMP_CTX c) {
    {   /* 06065704 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065704u; recomp_jump(c, 0x6065705u); return;
}

void fn_06065705(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06065705 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6065705u; recomp_jump(c, 0x6065708u); return;
}

void fn_06065708(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06065708 MOV ECX,EDI */
    c->eip = 0x6065708u; recomp_jump(c, 0x606570au); return;
}

void fn_0606570a(X86 *RECOMP_CTX c) {
    {   /* 0606570a FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606570au; recomp_jump(c, 0x606570du); return;
}

void fn_0606570d(X86 *RECOMP_CTX c) {
    {   /* 0606570d CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065712u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606570du; recomp_jump(c, 0x6065712u); return;
}

void fn_06065712(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06065712 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6065712u; recomp_jump(c, 0x6065715u); return;
}

void fn_06065715(X86 *RECOMP_CTX c) {
    {   /* 06065715 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606571au);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6065715u; recomp_jump(c, 0x606571au); return;
}

void fn_0606571a(X86 *RECOMP_CTX c) {
    {   /* 0606571a CMP byte ptr [EBP + -0x38],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    c->eip = 0x606571au; recomp_jump(c, 0x606571eu); return;
}

void fn_0606571e(X86 *RECOMP_CTX c) {
    {   /* 0606571e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606571eu; recomp_jump(c, 0x606571fu); return;
}

void fn_0606571f(X86 *RECOMP_CTX c) {
    {   /* 0606571f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606571fu; recomp_jump(c, 0x6065720u); return;
}

void fn_06065720(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6065720u; recomp_jump(c, 0x606572eu); return; }  /* 06065720 JNE 0x606572e */
    c->eip = 0x6065720u; recomp_jump(c, 0x6065722u); return;
}

void fn_06065722(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 06065722 MOV EAX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6065722u; recomp_jump(c, 0x6065725u); return;
}

void fn_06065725(X86 *RECOMP_CTX c) {
    {   /* 06065725 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065725u; recomp_jump(c, 0x6065726u); return;
}

void fn_06065726(X86 *RECOMP_CTX c) {
    {   /* 06065726 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606572bu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6065726u; recomp_jump(c, 0x606572bu); return;
}

void fn_0606572b(X86 *RECOMP_CTX c) {
    {   /* 0606572b ADD ESP,0x4 */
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
    c->eip = 0x606572bu; recomp_jump(c, 0x606572eu); return;
}

void fn_0606572e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606572e MOV ESP,EBP */
    c->eip = 0x606572eu; recomp_jump(c, 0x6065730u); return;
}

void fn_06065730(X86 *RECOMP_CTX c) {
    {   /* 06065730 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6065730u; recomp_jump(c, 0x6065731u); return;
}

void fn_06065731(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06065731 RET 0xc */
}

void fn_06065740(X86 *RECOMP_CTX c) {
    {   /* 06065740 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065740u; recomp_jump(c, 0x6065741u); return;
}

void fn_06065741(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06065741 MOV EBP,ESP */
    c->eip = 0x6065741u; recomp_jump(c, 0x6065743u); return;
}

void fn_06065743(X86 *RECOMP_CTX c) {
    {   /* 06065743 SUB ESP,0x24 */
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
    c->eip = 0x6065743u; recomp_jump(c, 0x6065746u); return;
}

void fn_06065746(X86 *RECOMP_CTX c) {
    {   /* 06065746 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065746u; recomp_jump(c, 0x6065747u); return;
}

void fn_06065747(X86 *RECOMP_CTX c) {
    {   /* 06065747 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065747u; recomp_jump(c, 0x6065748u); return;
}

void fn_06065748(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06065748 MOV EDI,ECX */
    c->eip = 0x6065748u; recomp_jump(c, 0x606574au); return;
}

void fn_0606574a(X86 *RECOMP_CTX c) {
    {   /* 0606574a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606574au; recomp_jump(c, 0x606574fu); return;
}

void fn_0606574f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606574f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606574fu; recomp_jump(c, 0x6065752u); return;
}

void fn_06065752(X86 *RECOMP_CTX c) {
    {   /* 06065752 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065758u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065752u; recomp_jump(c, 0x6065758u); return;
}

void fn_06065758(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06065758 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6065758u; recomp_jump(c, 0x606575eu); return;
}

void fn_0606575e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606575e MOV EAX,dword ptr [ECX] */
    c->eip = 0x606575eu; recomp_jump(c, 0x6065760u); return;
}

void fn_06065760(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06065760 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065760u; recomp_jump(c, 0x6065763u); return;
}

void fn_06065763(X86 *RECOMP_CTX c) {
    {   /* 06065763 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065763u; recomp_jump(c, 0x6065764u); return;
}

void fn_06065764(X86 *RECOMP_CTX c) {
    {   /* 06065764 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065767u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065764u; recomp_jump(c, 0x6065767u); return;
}

void fn_06065767(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065767 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065767u; recomp_jump(c, 0x606576au); return;
}

void fn_0606576a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606576a MOV ESI,EAX */
    c->eip = 0x606576au; recomp_jump(c, 0x606576cu); return;
}

void fn_0606576c(X86 *RECOMP_CTX c) {
    {   /* 0606576c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065772u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606576cu; recomp_jump(c, 0x6065772u); return;
}

void fn_06065772(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06065772 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6065772u; recomp_jump(c, 0x6065774u); return;
}

void fn_06065774(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06065774 MOV ECX,ESI */
    c->eip = 0x6065774u; recomp_jump(c, 0x6065776u); return;
}

void fn_06065776(X86 *RECOMP_CTX c) {
    {   /* 06065776 CALL dword ptr [EAX + 0x78] */
        uint32_t t_ = rd32((c->r[0] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065779u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065776u; recomp_jump(c, 0x6065779u); return;
}

void fn_06065779(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 06065779 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x6065779u; recomp_jump(c, 0x606577cu); return;
}

void fn_0606577c(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0606577c FILD dword ptr [EBP + -0x4] */
    c->eip = 0x606577cu; recomp_jump(c, 0x606577fu); return;
}

void fn_0606577f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0606577f LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x606577fu; recomp_jump(c, 0x6065782u); return;
}

void fn_06065782(X86 *RECOMP_CTX c) {
    {   /* 06065782 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065782u; recomp_jump(c, 0x6065783u); return;
}

void fn_06065783(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06065783 MOV ECX,EDI */
    c->eip = 0x6065783u; recomp_jump(c, 0x6065785u); return;
}

void fn_06065785(X86 *RECOMP_CTX c) {
    {   /* 06065785 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6065785u; recomp_jump(c, 0x6065788u); return;
}

void fn_06065788(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x2u));  /* 06065788 MOV dword ptr [EBP + -0x24],0x2 */
    c->eip = 0x6065788u; recomp_jump(c, 0x606578fu); return;
}

void fn_0606578f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 0606578f MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x606578fu; recomp_jump(c, 0x6065793u); return;
}

void fn_06065793(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 06065793 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x6065793u; recomp_jump(c, 0x6065797u); return;
}

void fn_06065797(X86 *RECOMP_CTX c) {
    {   /* 06065797 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606579cu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6065797u; recomp_jump(c, 0x606579cu); return;
}

void fn_0606579c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0606579c LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x606579cu; recomp_jump(c, 0x606579fu); return;
}

void fn_0606579f(X86 *RECOMP_CTX c) {
    {   /* 0606579f CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60657a4u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606579fu; recomp_jump(c, 0x60657a4u); return;
}

void fn_060657a4(X86 *RECOMP_CTX c) {
    {   /* 060657a4 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x60657a4u; recomp_jump(c, 0x60657a8u); return;
}

void fn_060657a8(X86 *RECOMP_CTX c) {
    {   /* 060657a8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60657a8u; recomp_jump(c, 0x60657a9u); return;
}

void fn_060657a9(X86 *RECOMP_CTX c) {
    {   /* 060657a9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60657a9u; recomp_jump(c, 0x60657aau); return;
}

void fn_060657aa(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60657aau; recomp_jump(c, 0x60657b8u); return; }  /* 060657aa JNE 0x60657b8 */
    c->eip = 0x60657aau; recomp_jump(c, 0x60657acu); return;
}

void fn_060657ac(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 060657ac MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x60657acu; recomp_jump(c, 0x60657afu); return;
}

void fn_060657af(X86 *RECOMP_CTX c) {
    {   /* 060657af PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60657afu; recomp_jump(c, 0x60657b0u); return;
}

void fn_060657b0(X86 *RECOMP_CTX c) {
    {   /* 060657b0 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60657b5u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60657b0u; recomp_jump(c, 0x60657b5u); return;
}

void fn_060657b5(X86 *RECOMP_CTX c) {
    {   /* 060657b5 ADD ESP,0x4 */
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
    c->eip = 0x60657b5u; recomp_jump(c, 0x60657b8u); return;
}

void fn_060657b8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060657b8 MOV ESP,EBP */
    c->eip = 0x60657b8u; recomp_jump(c, 0x60657bau); return;
}

void fn_060657ba(X86 *RECOMP_CTX c) {
    {   /* 060657ba POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60657bau; recomp_jump(c, 0x60657bbu); return;
}

void fn_060657bb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060657bb RET 0xc */
}

void fn_060657c0(X86 *RECOMP_CTX c) {
    {   /* 060657c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60657c0u; recomp_jump(c, 0x60657c1u); return;
}

void fn_060657c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060657c1 MOV EBP,ESP */
    c->eip = 0x60657c1u; recomp_jump(c, 0x60657c3u); return;
}

void fn_060657c3(X86 *RECOMP_CTX c) {
    {   /* 060657c3 SUB ESP,0x24 */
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
    c->eip = 0x60657c3u; recomp_jump(c, 0x60657c6u); return;
}

void fn_060657c6(X86 *RECOMP_CTX c) {
    {   /* 060657c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60657c6u; recomp_jump(c, 0x60657c7u); return;
}

void fn_060657c7(X86 *RECOMP_CTX c) {
    {   /* 060657c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60657c7u; recomp_jump(c, 0x60657c8u); return;
}

void fn_060657c8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060657c8 MOV EDI,ECX */
    c->eip = 0x60657c8u; recomp_jump(c, 0x60657cau); return;
}

void fn_060657ca(X86 *RECOMP_CTX c) {
    {   /* 060657ca PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60657cau; recomp_jump(c, 0x60657cfu); return;
}

void fn_060657cf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060657cf LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60657cfu; recomp_jump(c, 0x60657d2u); return;
}

void fn_060657d2(X86 *RECOMP_CTX c) {
    {   /* 060657d2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60657d8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60657d2u; recomp_jump(c, 0x60657d8u); return;
}

void fn_060657d8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060657d8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60657d8u; recomp_jump(c, 0x60657deu); return;
}

void fn_060657de(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060657de MOV EAX,dword ptr [ECX] */
    c->eip = 0x60657deu; recomp_jump(c, 0x60657e0u); return;
}

void fn_060657e0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 060657e0 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x60657e0u; recomp_jump(c, 0x60657e3u); return;
}

void fn_060657e3(X86 *RECOMP_CTX c) {
    {   /* 060657e3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60657e3u; recomp_jump(c, 0x60657e4u); return;
}

void fn_060657e4(X86 *RECOMP_CTX c) {
    {   /* 060657e4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60657e7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60657e4u; recomp_jump(c, 0x60657e7u); return;
}

void fn_060657e7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060657e7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60657e7u; recomp_jump(c, 0x60657eau); return;
}

void fn_060657ea(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060657ea MOV ESI,EAX */
    c->eip = 0x60657eau; recomp_jump(c, 0x60657ecu); return;
}

void fn_060657ec(X86 *RECOMP_CTX c) {
    {   /* 060657ec CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60657f2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60657ecu; recomp_jump(c, 0x60657f2u); return;
}

void fn_060657f2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060657f2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60657f2u; recomp_jump(c, 0x60657f4u); return;
}

void fn_060657f4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060657f4 MOV ECX,ESI */
    c->eip = 0x60657f4u; recomp_jump(c, 0x60657f6u); return;
}

void fn_060657f6(X86 *RECOMP_CTX c) {
    {   /* 060657f6 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x60657fcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60657f6u; recomp_jump(c, 0x60657fcu); return;
}

void fn_060657fc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 060657fc MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x60657fcu; recomp_jump(c, 0x60657ffu); return;
}

void fn_060657ff(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 060657ff FILD dword ptr [EBP + -0x4] */
    c->eip = 0x60657ffu; recomp_jump(c, 0x6065802u); return;
}

void fn_06065802(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06065802 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6065802u; recomp_jump(c, 0x6065805u); return;
}

void fn_06065805(X86 *RECOMP_CTX c) {
    {   /* 06065805 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065805u; recomp_jump(c, 0x6065806u); return;
}

void fn_06065806(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06065806 MOV ECX,EDI */
    c->eip = 0x6065806u; recomp_jump(c, 0x6065808u); return;
}

void fn_06065808(X86 *RECOMP_CTX c) {
    {   /* 06065808 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6065808u; recomp_jump(c, 0x606580bu); return;
}

void fn_0606580b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x2u));  /* 0606580b MOV dword ptr [EBP + -0x24],0x2 */
    c->eip = 0x606580bu; recomp_jump(c, 0x6065812u); return;
}

void fn_06065812(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 06065812 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x6065812u; recomp_jump(c, 0x6065816u); return;
}

void fn_06065816(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 06065816 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x6065816u; recomp_jump(c, 0x606581au); return;
}

void fn_0606581a(X86 *RECOMP_CTX c) {
    {   /* 0606581a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606581fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606581au; recomp_jump(c, 0x606581fu); return;
}

void fn_0606581f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0606581f LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x606581fu; recomp_jump(c, 0x6065822u); return;
}

void fn_06065822(X86 *RECOMP_CTX c) {
    {   /* 06065822 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065827u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6065822u; recomp_jump(c, 0x6065827u); return;
}

void fn_06065827(X86 *RECOMP_CTX c) {
    {   /* 06065827 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x6065827u; recomp_jump(c, 0x606582bu); return;
}

void fn_0606582b(X86 *RECOMP_CTX c) {
    {   /* 0606582b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606582bu; recomp_jump(c, 0x606582cu); return;
}

void fn_0606582c(X86 *RECOMP_CTX c) {
    {   /* 0606582c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606582cu; recomp_jump(c, 0x606582du); return;
}

void fn_0606582d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606582du; recomp_jump(c, 0x606583bu); return; }  /* 0606582d JNE 0x606583b */
    c->eip = 0x606582du; recomp_jump(c, 0x606582fu); return;
}

void fn_0606582f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 0606582f MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x606582fu; recomp_jump(c, 0x6065832u); return;
}

void fn_06065832(X86 *RECOMP_CTX c) {
    {   /* 06065832 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065832u; recomp_jump(c, 0x6065833u); return;
}

void fn_06065833(X86 *RECOMP_CTX c) {
    {   /* 06065833 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065838u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6065833u; recomp_jump(c, 0x6065838u); return;
}

void fn_06065838(X86 *RECOMP_CTX c) {
    {   /* 06065838 ADD ESP,0x4 */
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
    c->eip = 0x6065838u; recomp_jump(c, 0x606583bu); return;
}

void fn_0606583b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606583b MOV ESP,EBP */
    c->eip = 0x606583bu; recomp_jump(c, 0x606583du); return;
}

void fn_0606583d(X86 *RECOMP_CTX c) {
    {   /* 0606583d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606583du; recomp_jump(c, 0x606583eu); return;
}

void fn_0606583e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606583e RET 0xc */
}

void fn_06065850(X86 *RECOMP_CTX c) {
    {   /* 06065850 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065850u; recomp_jump(c, 0x6065851u); return;
}

void fn_06065851(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06065851 MOV EBP,ESP */
    c->eip = 0x6065851u; recomp_jump(c, 0x6065853u); return;
}

void fn_06065853(X86 *RECOMP_CTX c) {
    {   /* 06065853 SUB ESP,0x24 */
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
    c->eip = 0x6065853u; recomp_jump(c, 0x6065856u); return;
}

void fn_06065856(X86 *RECOMP_CTX c) {
    {   /* 06065856 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065856u; recomp_jump(c, 0x6065857u); return;
}

void fn_06065857(X86 *RECOMP_CTX c) {
    {   /* 06065857 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065857u; recomp_jump(c, 0x6065858u); return;
}

void fn_06065858(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06065858 MOV EDI,ECX */
    c->eip = 0x6065858u; recomp_jump(c, 0x606585au); return;
}

void fn_0606585a(X86 *RECOMP_CTX c) {
    {   /* 0606585a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606585au; recomp_jump(c, 0x606585fu); return;
}

void fn_0606585f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606585f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606585fu; recomp_jump(c, 0x6065862u); return;
}

void fn_06065862(X86 *RECOMP_CTX c) {
    {   /* 06065862 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065868u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065862u; recomp_jump(c, 0x6065868u); return;
}

void fn_06065868(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06065868 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6065868u; recomp_jump(c, 0x606586eu); return;
}

void fn_0606586e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606586e MOV EAX,dword ptr [ECX] */
    c->eip = 0x606586eu; recomp_jump(c, 0x6065870u); return;
}

void fn_06065870(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06065870 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065870u; recomp_jump(c, 0x6065873u); return;
}

void fn_06065873(X86 *RECOMP_CTX c) {
    {   /* 06065873 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065873u; recomp_jump(c, 0x6065874u); return;
}

void fn_06065874(X86 *RECOMP_CTX c) {
    {   /* 06065874 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065877u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065874u; recomp_jump(c, 0x6065877u); return;
}

void fn_06065877(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065877 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065877u; recomp_jump(c, 0x606587au); return;
}

void fn_0606587a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606587a MOV ESI,EAX */
    c->eip = 0x606587au; recomp_jump(c, 0x606587cu); return;
}

void fn_0606587c(X86 *RECOMP_CTX c) {
    {   /* 0606587c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065882u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606587cu; recomp_jump(c, 0x6065882u); return;
}

void fn_06065882(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06065882 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6065882u; recomp_jump(c, 0x6065884u); return;
}

void fn_06065884(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06065884 MOV ECX,ESI */
    c->eip = 0x6065884u; recomp_jump(c, 0x6065886u); return;
}

void fn_06065886(X86 *RECOMP_CTX c) {
    {   /* 06065886 CALL dword ptr [EAX + 0x88] */
        uint32_t t_ = rd32((c->r[0] + 0x88u));
        c->r[4] -= 4; wr32(c->r[4], 0x606588cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065886u; recomp_jump(c, 0x606588cu); return;
}

void fn_0606588c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0606588c MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x606588cu; recomp_jump(c, 0x606588fu); return;
}

void fn_0606588f(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0606588f FILD dword ptr [EBP + -0x4] */
    c->eip = 0x606588fu; recomp_jump(c, 0x6065892u); return;
}

void fn_06065892(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06065892 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6065892u; recomp_jump(c, 0x6065895u); return;
}

void fn_06065895(X86 *RECOMP_CTX c) {
    {   /* 06065895 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065895u; recomp_jump(c, 0x6065896u); return;
}

void fn_06065896(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06065896 MOV ECX,EDI */
    c->eip = 0x6065896u; recomp_jump(c, 0x6065898u); return;
}

void fn_06065898(X86 *RECOMP_CTX c) {
    {   /* 06065898 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6065898u; recomp_jump(c, 0x606589bu); return;
}

void fn_0606589b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x2u));  /* 0606589b MOV dword ptr [EBP + -0x24],0x2 */
    c->eip = 0x606589bu; recomp_jump(c, 0x60658a2u); return;
}

void fn_060658a2(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 060658a2 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x60658a2u; recomp_jump(c, 0x60658a6u); return;
}

void fn_060658a6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 060658a6 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x60658a6u; recomp_jump(c, 0x60658aau); return;
}

void fn_060658aa(X86 *RECOMP_CTX c) {
    {   /* 060658aa CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60658afu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60658aau; recomp_jump(c, 0x60658afu); return;
}

void fn_060658af(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 060658af LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x60658afu; recomp_jump(c, 0x60658b2u); return;
}

void fn_060658b2(X86 *RECOMP_CTX c) {
    {   /* 060658b2 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60658b7u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60658b2u; recomp_jump(c, 0x60658b7u); return;
}

void fn_060658b7(X86 *RECOMP_CTX c) {
    {   /* 060658b7 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x60658b7u; recomp_jump(c, 0x60658bbu); return;
}

void fn_060658bb(X86 *RECOMP_CTX c) {
    {   /* 060658bb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60658bbu; recomp_jump(c, 0x60658bcu); return;
}

void fn_060658bc(X86 *RECOMP_CTX c) {
    {   /* 060658bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60658bcu; recomp_jump(c, 0x60658bdu); return;
}

void fn_060658bd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60658bdu; recomp_jump(c, 0x60658cbu); return; }  /* 060658bd JNE 0x60658cb */
    c->eip = 0x60658bdu; recomp_jump(c, 0x60658bfu); return;
}

void fn_060658bf(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 060658bf MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x60658bfu; recomp_jump(c, 0x60658c2u); return;
}

void fn_060658c2(X86 *RECOMP_CTX c) {
    {   /* 060658c2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60658c2u; recomp_jump(c, 0x60658c3u); return;
}

void fn_060658c3(X86 *RECOMP_CTX c) {
    {   /* 060658c3 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60658c8u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60658c3u; recomp_jump(c, 0x60658c8u); return;
}

void fn_060658c8(X86 *RECOMP_CTX c) {
    {   /* 060658c8 ADD ESP,0x4 */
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
    c->eip = 0x60658c8u; recomp_jump(c, 0x60658cbu); return;
}

void fn_060658cb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060658cb MOV ESP,EBP */
    c->eip = 0x60658cbu; recomp_jump(c, 0x60658cdu); return;
}

void fn_060658cd(X86 *RECOMP_CTX c) {
    {   /* 060658cd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60658cdu; recomp_jump(c, 0x60658ceu); return;
}

void fn_060658ce(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060658ce RET 0xc */
}

void fn_060658e0(X86 *RECOMP_CTX c) {
    {   /* 060658e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60658e0u; recomp_jump(c, 0x60658e1u); return;
}

void fn_060658e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060658e1 MOV EBP,ESP */
    c->eip = 0x60658e1u; recomp_jump(c, 0x60658e3u); return;
}

void fn_060658e3(X86 *RECOMP_CTX c) {
    {   /* 060658e3 SUB ESP,0x24 */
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
    c->eip = 0x60658e3u; recomp_jump(c, 0x60658e6u); return;
}

void fn_060658e6(X86 *RECOMP_CTX c) {
    {   /* 060658e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60658e6u; recomp_jump(c, 0x60658e7u); return;
}

void fn_060658e7(X86 *RECOMP_CTX c) {
    {   /* 060658e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60658e7u; recomp_jump(c, 0x60658e8u); return;
}

void fn_060658e8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060658e8 MOV EDI,ECX */
    c->eip = 0x60658e8u; recomp_jump(c, 0x60658eau); return;
}

void fn_060658ea(X86 *RECOMP_CTX c) {
    {   /* 060658ea PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60658eau; recomp_jump(c, 0x60658efu); return;
}

void fn_060658ef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060658ef LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60658efu; recomp_jump(c, 0x60658f2u); return;
}

void fn_060658f2(X86 *RECOMP_CTX c) {
    {   /* 060658f2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60658f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60658f2u; recomp_jump(c, 0x60658f8u); return;
}

void fn_060658f8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060658f8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60658f8u; recomp_jump(c, 0x60658feu); return;
}

void fn_060658fe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060658fe MOV EAX,dword ptr [ECX] */
    c->eip = 0x60658feu; recomp_jump(c, 0x6065900u); return;
}

void fn_06065900(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06065900 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065900u; recomp_jump(c, 0x6065903u); return;
}

void fn_06065903(X86 *RECOMP_CTX c) {
    {   /* 06065903 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065903u; recomp_jump(c, 0x6065904u); return;
}

void fn_06065904(X86 *RECOMP_CTX c) {
    {   /* 06065904 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065907u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065904u; recomp_jump(c, 0x6065907u); return;
}

void fn_06065907(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065907 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065907u; recomp_jump(c, 0x606590au); return;
}

void fn_0606590a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606590a MOV ESI,EAX */
    c->eip = 0x606590au; recomp_jump(c, 0x606590cu); return;
}

void fn_0606590c(X86 *RECOMP_CTX c) {
    {   /* 0606590c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065912u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606590cu; recomp_jump(c, 0x6065912u); return;
}

void fn_06065912(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06065912 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6065912u; recomp_jump(c, 0x6065914u); return;
}

void fn_06065914(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06065914 MOV ECX,ESI */
    c->eip = 0x6065914u; recomp_jump(c, 0x6065916u); return;
}

void fn_06065916(X86 *RECOMP_CTX c) {
    {   /* 06065916 CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x606591cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065916u; recomp_jump(c, 0x606591cu); return;
}

void fn_0606591c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0606591c MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x606591cu; recomp_jump(c, 0x606591fu); return;
}

void fn_0606591f(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0606591f FILD dword ptr [EBP + -0x4] */
    c->eip = 0x606591fu; recomp_jump(c, 0x6065922u); return;
}

void fn_06065922(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06065922 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6065922u; recomp_jump(c, 0x6065925u); return;
}

void fn_06065925(X86 *RECOMP_CTX c) {
    {   /* 06065925 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065925u; recomp_jump(c, 0x6065926u); return;
}

void fn_06065926(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06065926 MOV ECX,EDI */
    c->eip = 0x6065926u; recomp_jump(c, 0x6065928u); return;
}

void fn_06065928(X86 *RECOMP_CTX c) {
    {   /* 06065928 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6065928u; recomp_jump(c, 0x606592bu); return;
}

void fn_0606592b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x2u));  /* 0606592b MOV dword ptr [EBP + -0x24],0x2 */
    c->eip = 0x606592bu; recomp_jump(c, 0x6065932u); return;
}

void fn_06065932(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 06065932 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x6065932u; recomp_jump(c, 0x6065936u); return;
}

void fn_06065936(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 06065936 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x6065936u; recomp_jump(c, 0x606593au); return;
}

void fn_0606593a(X86 *RECOMP_CTX c) {
    {   /* 0606593a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606593fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606593au; recomp_jump(c, 0x606593fu); return;
}

void fn_0606593f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0606593f LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x606593fu; recomp_jump(c, 0x6065942u); return;
}

void fn_06065942(X86 *RECOMP_CTX c) {
    {   /* 06065942 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065947u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6065942u; recomp_jump(c, 0x6065947u); return;
}

void fn_06065947(X86 *RECOMP_CTX c) {
    {   /* 06065947 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x6065947u; recomp_jump(c, 0x606594bu); return;
}

void fn_0606594b(X86 *RECOMP_CTX c) {
    {   /* 0606594b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606594bu; recomp_jump(c, 0x606594cu); return;
}

void fn_0606594c(X86 *RECOMP_CTX c) {
    {   /* 0606594c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606594cu; recomp_jump(c, 0x606594du); return;
}

void fn_0606594d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606594du; recomp_jump(c, 0x606595bu); return; }  /* 0606594d JNE 0x606595b */
    c->eip = 0x606594du; recomp_jump(c, 0x606594fu); return;
}

void fn_0606594f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 0606594f MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x606594fu; recomp_jump(c, 0x6065952u); return;
}

void fn_06065952(X86 *RECOMP_CTX c) {
    {   /* 06065952 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065952u; recomp_jump(c, 0x6065953u); return;
}

void fn_06065953(X86 *RECOMP_CTX c) {
    {   /* 06065953 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065958u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6065953u; recomp_jump(c, 0x6065958u); return;
}

void fn_06065958(X86 *RECOMP_CTX c) {
    {   /* 06065958 ADD ESP,0x4 */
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
    c->eip = 0x6065958u; recomp_jump(c, 0x606595bu); return;
}

void fn_0606595b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606595b MOV ESP,EBP */
    c->eip = 0x606595bu; recomp_jump(c, 0x606595du); return;
}

void fn_0606595d(X86 *RECOMP_CTX c) {
    {   /* 0606595d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606595du; recomp_jump(c, 0x606595eu); return;
}

void fn_0606595e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606595e RET 0xc */
}

void fn_06065970(X86 *RECOMP_CTX c) {
    {   /* 06065970 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065970u; recomp_jump(c, 0x6065971u); return;
}

void fn_06065971(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06065971 MOV EBP,ESP */
    c->eip = 0x6065971u; recomp_jump(c, 0x6065973u); return;
}

void fn_06065973(X86 *RECOMP_CTX c) {
    {   /* 06065973 SUB ESP,0x24 */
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
    c->eip = 0x6065973u; recomp_jump(c, 0x6065976u); return;
}

void fn_06065976(X86 *RECOMP_CTX c) {
    {   /* 06065976 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065976u; recomp_jump(c, 0x6065977u); return;
}

void fn_06065977(X86 *RECOMP_CTX c) {
    {   /* 06065977 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065977u; recomp_jump(c, 0x6065978u); return;
}

void fn_06065978(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06065978 MOV EDI,ECX */
    c->eip = 0x6065978u; recomp_jump(c, 0x606597au); return;
}

void fn_0606597a(X86 *RECOMP_CTX c) {
    {   /* 0606597a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606597au; recomp_jump(c, 0x606597fu); return;
}

void fn_0606597f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606597f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606597fu; recomp_jump(c, 0x6065982u); return;
}

void fn_06065982(X86 *RECOMP_CTX c) {
    {   /* 06065982 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065988u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065982u; recomp_jump(c, 0x6065988u); return;
}

void fn_06065988(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06065988 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6065988u; recomp_jump(c, 0x606598eu); return;
}

void fn_0606598e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606598e MOV EAX,dword ptr [ECX] */
    c->eip = 0x606598eu; recomp_jump(c, 0x6065990u); return;
}

void fn_06065990(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06065990 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065990u; recomp_jump(c, 0x6065993u); return;
}

void fn_06065993(X86 *RECOMP_CTX c) {
    {   /* 06065993 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065993u; recomp_jump(c, 0x6065994u); return;
}

void fn_06065994(X86 *RECOMP_CTX c) {
    {   /* 06065994 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065997u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065994u; recomp_jump(c, 0x6065997u); return;
}

void fn_06065997(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065997 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065997u; recomp_jump(c, 0x606599au); return;
}

void fn_0606599a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606599a MOV ESI,EAX */
    c->eip = 0x606599au; recomp_jump(c, 0x606599cu); return;
}

void fn_0606599c(X86 *RECOMP_CTX c) {
    {   /* 0606599c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60659a2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606599cu; recomp_jump(c, 0x60659a2u); return;
}

void fn_060659a2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060659a2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60659a2u; recomp_jump(c, 0x60659a4u); return;
}

void fn_060659a4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060659a4 MOV ECX,ESI */
    c->eip = 0x60659a4u; recomp_jump(c, 0x60659a6u); return;
}

void fn_060659a6(X86 *RECOMP_CTX c) {
    {   /* 060659a6 CALL dword ptr [EAX + 0x98] */
        uint32_t t_ = rd32((c->r[0] + 0x98u));
        c->r[4] -= 4; wr32(c->r[4], 0x60659acu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60659a6u; recomp_jump(c, 0x60659acu); return;
}

void fn_060659ac(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 060659ac MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x60659acu; recomp_jump(c, 0x60659afu); return;
}

void fn_060659af(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 060659af FILD dword ptr [EBP + -0x4] */
    c->eip = 0x60659afu; recomp_jump(c, 0x60659b2u); return;
}

void fn_060659b2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 060659b2 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x60659b2u; recomp_jump(c, 0x60659b5u); return;
}

void fn_060659b5(X86 *RECOMP_CTX c) {
    {   /* 060659b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60659b5u; recomp_jump(c, 0x60659b6u); return;
}

void fn_060659b6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060659b6 MOV ECX,EDI */
    c->eip = 0x60659b6u; recomp_jump(c, 0x60659b8u); return;
}

void fn_060659b8(X86 *RECOMP_CTX c) {
    {   /* 060659b8 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60659b8u; recomp_jump(c, 0x60659bbu); return;
}

void fn_060659bb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x2u));  /* 060659bb MOV dword ptr [EBP + -0x24],0x2 */
    c->eip = 0x60659bbu; recomp_jump(c, 0x60659c2u); return;
}

void fn_060659c2(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 060659c2 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x60659c2u; recomp_jump(c, 0x60659c6u); return;
}

void fn_060659c6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 060659c6 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x60659c6u; recomp_jump(c, 0x60659cau); return;
}

void fn_060659ca(X86 *RECOMP_CTX c) {
    {   /* 060659ca CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60659cfu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60659cau; recomp_jump(c, 0x60659cfu); return;
}

void fn_060659cf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 060659cf LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x60659cfu; recomp_jump(c, 0x60659d2u); return;
}

void fn_060659d2(X86 *RECOMP_CTX c) {
    {   /* 060659d2 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60659d7u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60659d2u; recomp_jump(c, 0x60659d7u); return;
}

void fn_060659d7(X86 *RECOMP_CTX c) {
    {   /* 060659d7 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x60659d7u; recomp_jump(c, 0x60659dbu); return;
}

void fn_060659db(X86 *RECOMP_CTX c) {
    {   /* 060659db POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60659dbu; recomp_jump(c, 0x60659dcu); return;
}

void fn_060659dc(X86 *RECOMP_CTX c) {
    {   /* 060659dc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60659dcu; recomp_jump(c, 0x60659ddu); return;
}

void fn_060659dd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60659ddu; recomp_jump(c, 0x60659ebu); return; }  /* 060659dd JNE 0x60659eb */
    c->eip = 0x60659ddu; recomp_jump(c, 0x60659dfu); return;
}

void fn_060659df(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 060659df MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x60659dfu; recomp_jump(c, 0x60659e2u); return;
}

void fn_060659e2(X86 *RECOMP_CTX c) {
    {   /* 060659e2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60659e2u; recomp_jump(c, 0x60659e3u); return;
}

void fn_060659e3(X86 *RECOMP_CTX c) {
    {   /* 060659e3 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60659e8u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60659e3u; recomp_jump(c, 0x60659e8u); return;
}

void fn_060659e8(X86 *RECOMP_CTX c) {
    {   /* 060659e8 ADD ESP,0x4 */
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
    c->eip = 0x60659e8u; recomp_jump(c, 0x60659ebu); return;
}

void fn_060659eb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060659eb MOV ESP,EBP */
    c->eip = 0x60659ebu; recomp_jump(c, 0x60659edu); return;
}

void fn_060659ed(X86 *RECOMP_CTX c) {
    {   /* 060659ed POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60659edu; recomp_jump(c, 0x60659eeu); return;
}

void fn_060659ee(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060659ee RET 0xc */
}

void fn_06065a00(X86 *RECOMP_CTX c) {
    {   /* 06065a00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065a00u; recomp_jump(c, 0x6065a01u); return;
}

void fn_06065a01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06065a01 MOV EBP,ESP */
    c->eip = 0x6065a01u; recomp_jump(c, 0x6065a03u); return;
}

void fn_06065a03(X86 *RECOMP_CTX c) {
    {   /* 06065a03 SUB ESP,0x24 */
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
    c->eip = 0x6065a03u; recomp_jump(c, 0x6065a06u); return;
}

void fn_06065a06(X86 *RECOMP_CTX c) {
    {   /* 06065a06 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065a06u; recomp_jump(c, 0x6065a07u); return;
}

void fn_06065a07(X86 *RECOMP_CTX c) {
    {   /* 06065a07 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065a07u; recomp_jump(c, 0x6065a08u); return;
}

void fn_06065a08(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06065a08 MOV EDI,ECX */
    c->eip = 0x6065a08u; recomp_jump(c, 0x6065a0au); return;
}

void fn_06065a0a(X86 *RECOMP_CTX c) {
    {   /* 06065a0a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065a0au; recomp_jump(c, 0x6065a0fu); return;
}

void fn_06065a0f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065a0f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065a0fu; recomp_jump(c, 0x6065a12u); return;
}

void fn_06065a12(X86 *RECOMP_CTX c) {
    {   /* 06065a12 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065a18u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065a12u; recomp_jump(c, 0x6065a18u); return;
}

void fn_06065a18(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06065a18 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6065a18u; recomp_jump(c, 0x6065a1eu); return;
}

void fn_06065a1e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06065a1e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6065a1eu; recomp_jump(c, 0x6065a20u); return;
}

void fn_06065a20(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06065a20 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065a20u; recomp_jump(c, 0x6065a23u); return;
}

void fn_06065a23(X86 *RECOMP_CTX c) {
    {   /* 06065a23 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065a23u; recomp_jump(c, 0x6065a24u); return;
}

void fn_06065a24(X86 *RECOMP_CTX c) {
    {   /* 06065a24 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065a27u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065a24u; recomp_jump(c, 0x6065a27u); return;
}

void fn_06065a27(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065a27 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065a27u; recomp_jump(c, 0x6065a2au); return;
}

void fn_06065a2a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06065a2a MOV ESI,EAX */
    c->eip = 0x6065a2au; recomp_jump(c, 0x6065a2cu); return;
}

void fn_06065a2c(X86 *RECOMP_CTX c) {
    {   /* 06065a2c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065a32u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065a2cu; recomp_jump(c, 0x6065a32u); return;
}

void fn_06065a32(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06065a32 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6065a32u; recomp_jump(c, 0x6065a34u); return;
}

void fn_06065a34(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06065a34 MOV ECX,ESI */
    c->eip = 0x6065a34u; recomp_jump(c, 0x6065a36u); return;
}

void fn_06065a36(X86 *RECOMP_CTX c) {
    {   /* 06065a36 CALL dword ptr [EAX + 0xa0] */
        uint32_t t_ = rd32((c->r[0] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065a3cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065a36u; recomp_jump(c, 0x6065a3cu); return;
}

void fn_06065a3c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 06065a3c MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x6065a3cu; recomp_jump(c, 0x6065a3fu); return;
}

void fn_06065a3f(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06065a3f FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6065a3fu; recomp_jump(c, 0x6065a42u); return;
}

void fn_06065a42(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06065a42 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6065a42u; recomp_jump(c, 0x6065a45u); return;
}

void fn_06065a45(X86 *RECOMP_CTX c) {
    {   /* 06065a45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065a45u; recomp_jump(c, 0x6065a46u); return;
}

void fn_06065a46(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06065a46 MOV ECX,EDI */
    c->eip = 0x6065a46u; recomp_jump(c, 0x6065a48u); return;
}

void fn_06065a48(X86 *RECOMP_CTX c) {
    {   /* 06065a48 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6065a48u; recomp_jump(c, 0x6065a4bu); return;
}

void fn_06065a4b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x2u));  /* 06065a4b MOV dword ptr [EBP + -0x24],0x2 */
    c->eip = 0x6065a4bu; recomp_jump(c, 0x6065a52u); return;
}

void fn_06065a52(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 06065a52 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x6065a52u; recomp_jump(c, 0x6065a56u); return;
}

void fn_06065a56(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 06065a56 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x6065a56u; recomp_jump(c, 0x6065a5au); return;
}

void fn_06065a5a(X86 *RECOMP_CTX c) {
    {   /* 06065a5a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065a5fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6065a5au; recomp_jump(c, 0x6065a5fu); return;
}

void fn_06065a5f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06065a5f LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6065a5fu; recomp_jump(c, 0x6065a62u); return;
}

void fn_06065a62(X86 *RECOMP_CTX c) {
    {   /* 06065a62 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065a67u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6065a62u; recomp_jump(c, 0x6065a67u); return;
}

void fn_06065a67(X86 *RECOMP_CTX c) {
    {   /* 06065a67 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x6065a67u; recomp_jump(c, 0x6065a6bu); return;
}

void fn_06065a6b(X86 *RECOMP_CTX c) {
    {   /* 06065a6b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6065a6bu; recomp_jump(c, 0x6065a6cu); return;
}

void fn_06065a6c(X86 *RECOMP_CTX c) {
    {   /* 06065a6c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6065a6cu; recomp_jump(c, 0x6065a6du); return;
}

void fn_06065a6d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6065a6du; recomp_jump(c, 0x6065a7bu); return; }  /* 06065a6d JNE 0x6065a7b */
    c->eip = 0x6065a6du; recomp_jump(c, 0x6065a6fu); return;
}

void fn_06065a6f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 06065a6f MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x6065a6fu; recomp_jump(c, 0x6065a72u); return;
}

void fn_06065a72(X86 *RECOMP_CTX c) {
    {   /* 06065a72 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065a72u; recomp_jump(c, 0x6065a73u); return;
}

void fn_06065a73(X86 *RECOMP_CTX c) {
    {   /* 06065a73 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065a78u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6065a73u; recomp_jump(c, 0x6065a78u); return;
}

void fn_06065a78(X86 *RECOMP_CTX c) {
    {   /* 06065a78 ADD ESP,0x4 */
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
    c->eip = 0x6065a78u; recomp_jump(c, 0x6065a7bu); return;
}

void fn_06065a7b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06065a7b MOV ESP,EBP */
    c->eip = 0x6065a7bu; recomp_jump(c, 0x6065a7du); return;
}

void fn_06065a7d(X86 *RECOMP_CTX c) {
    {   /* 06065a7d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6065a7du; recomp_jump(c, 0x6065a7eu); return;
}

void fn_06065a7e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06065a7e RET 0xc */
}

void fn_06065a90(X86 *RECOMP_CTX c) {
    {   /* 06065a90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065a90u; recomp_jump(c, 0x6065a91u); return;
}

void fn_06065a91(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06065a91 MOV EBP,ESP */
    c->eip = 0x6065a91u; recomp_jump(c, 0x6065a93u); return;
}

void fn_06065a93(X86 *RECOMP_CTX c) {
    {   /* 06065a93 SUB ESP,0x24 */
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
    c->eip = 0x6065a93u; recomp_jump(c, 0x6065a96u); return;
}

void fn_06065a96(X86 *RECOMP_CTX c) {
    {   /* 06065a96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065a96u; recomp_jump(c, 0x6065a97u); return;
}

void fn_06065a97(X86 *RECOMP_CTX c) {
    {   /* 06065a97 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065a97u; recomp_jump(c, 0x6065a98u); return;
}

void fn_06065a98(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06065a98 MOV EDI,ECX */
    c->eip = 0x6065a98u; recomp_jump(c, 0x6065a9au); return;
}

void fn_06065a9a(X86 *RECOMP_CTX c) {
    {   /* 06065a9a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065a9au; recomp_jump(c, 0x6065a9fu); return;
}

void fn_06065a9f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065a9f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065a9fu; recomp_jump(c, 0x6065aa2u); return;
}

void fn_06065aa2(X86 *RECOMP_CTX c) {
    {   /* 06065aa2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065aa8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065aa2u; recomp_jump(c, 0x6065aa8u); return;
}

void fn_06065aa8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06065aa8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6065aa8u; recomp_jump(c, 0x6065aaeu); return;
}

void fn_06065aae(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06065aae MOV EAX,dword ptr [ECX] */
    c->eip = 0x6065aaeu; recomp_jump(c, 0x6065ab0u); return;
}

void fn_06065ab0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06065ab0 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065ab0u; recomp_jump(c, 0x6065ab3u); return;
}

void fn_06065ab3(X86 *RECOMP_CTX c) {
    {   /* 06065ab3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065ab3u; recomp_jump(c, 0x6065ab4u); return;
}

void fn_06065ab4(X86 *RECOMP_CTX c) {
    {   /* 06065ab4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065ab7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065ab4u; recomp_jump(c, 0x6065ab7u); return;
}

void fn_06065ab7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065ab7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065ab7u; recomp_jump(c, 0x6065abau); return;
}

void fn_06065aba(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06065aba MOV ESI,EAX */
    c->eip = 0x6065abau; recomp_jump(c, 0x6065abcu); return;
}

void fn_06065abc(X86 *RECOMP_CTX c) {
    {   /* 06065abc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065ac2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065abcu; recomp_jump(c, 0x6065ac2u); return;
}

void fn_06065ac2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06065ac2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6065ac2u; recomp_jump(c, 0x6065ac4u); return;
}

void fn_06065ac4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06065ac4 MOV ECX,ESI */
    c->eip = 0x6065ac4u; recomp_jump(c, 0x6065ac6u); return;
}

void fn_06065ac6(X86 *RECOMP_CTX c) {
    {   /* 06065ac6 CALL dword ptr [EAX + 0xa8] */
        uint32_t t_ = rd32((c->r[0] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065accu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065ac6u; recomp_jump(c, 0x6065accu); return;
}

void fn_06065acc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 06065acc MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x6065accu; recomp_jump(c, 0x6065acfu); return;
}

void fn_06065acf(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06065acf FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6065acfu; recomp_jump(c, 0x6065ad2u); return;
}

void fn_06065ad2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06065ad2 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6065ad2u; recomp_jump(c, 0x6065ad5u); return;
}

void fn_06065ad5(X86 *RECOMP_CTX c) {
    {   /* 06065ad5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065ad5u; recomp_jump(c, 0x6065ad6u); return;
}

void fn_06065ad6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06065ad6 MOV ECX,EDI */
    c->eip = 0x6065ad6u; recomp_jump(c, 0x6065ad8u); return;
}

void fn_06065ad8(X86 *RECOMP_CTX c) {
    {   /* 06065ad8 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6065ad8u; recomp_jump(c, 0x6065adbu); return;
}

void fn_06065adb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x2u));  /* 06065adb MOV dword ptr [EBP + -0x24],0x2 */
    c->eip = 0x6065adbu; recomp_jump(c, 0x6065ae2u); return;
}

void fn_06065ae2(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 06065ae2 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x6065ae2u; recomp_jump(c, 0x6065ae6u); return;
}

void fn_06065ae6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 06065ae6 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x6065ae6u; recomp_jump(c, 0x6065aeau); return;
}

void fn_06065aea(X86 *RECOMP_CTX c) {
    {   /* 06065aea CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065aefu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6065aeau; recomp_jump(c, 0x6065aefu); return;
}

void fn_06065aef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06065aef LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6065aefu; recomp_jump(c, 0x6065af2u); return;
}

void fn_06065af2(X86 *RECOMP_CTX c) {
    {   /* 06065af2 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065af7u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6065af2u; recomp_jump(c, 0x6065af7u); return;
}

void fn_06065af7(X86 *RECOMP_CTX c) {
    {   /* 06065af7 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x6065af7u; recomp_jump(c, 0x6065afbu); return;
}

void fn_06065afb(X86 *RECOMP_CTX c) {
    {   /* 06065afb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6065afbu; recomp_jump(c, 0x6065afcu); return;
}

void fn_06065afc(X86 *RECOMP_CTX c) {
    {   /* 06065afc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6065afcu; recomp_jump(c, 0x6065afdu); return;
}

void fn_06065afd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6065afdu; recomp_jump(c, 0x6065b0bu); return; }  /* 06065afd JNE 0x6065b0b */
    c->eip = 0x6065afdu; recomp_jump(c, 0x6065affu); return;
}

void fn_06065aff(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 06065aff MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x6065affu; recomp_jump(c, 0x6065b02u); return;
}

void fn_06065b02(X86 *RECOMP_CTX c) {
    {   /* 06065b02 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065b02u; recomp_jump(c, 0x6065b03u); return;
}

void fn_06065b03(X86 *RECOMP_CTX c) {
    {   /* 06065b03 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065b08u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6065b03u; recomp_jump(c, 0x6065b08u); return;
}

void fn_06065b08(X86 *RECOMP_CTX c) {
    {   /* 06065b08 ADD ESP,0x4 */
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
    c->eip = 0x6065b08u; recomp_jump(c, 0x6065b0bu); return;
}

void fn_06065b0b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06065b0b MOV ESP,EBP */
    c->eip = 0x6065b0bu; recomp_jump(c, 0x6065b0du); return;
}

void fn_06065b0d(X86 *RECOMP_CTX c) {
    {   /* 06065b0d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6065b0du; recomp_jump(c, 0x6065b0eu); return;
}

void fn_06065b0e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06065b0e RET 0xc */
}

void fn_06065b20(X86 *RECOMP_CTX c) {
    {   /* 06065b20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065b20u; recomp_jump(c, 0x6065b21u); return;
}

void fn_06065b21(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06065b21 MOV EBP,ESP */
    c->eip = 0x6065b21u; recomp_jump(c, 0x6065b23u); return;
}

void fn_06065b23(X86 *RECOMP_CTX c) {
    {   /* 06065b23 SUB ESP,0x24 */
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
    c->eip = 0x6065b23u; recomp_jump(c, 0x6065b26u); return;
}

void fn_06065b26(X86 *RECOMP_CTX c) {
    {   /* 06065b26 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065b26u; recomp_jump(c, 0x6065b27u); return;
}

void fn_06065b27(X86 *RECOMP_CTX c) {
    {   /* 06065b27 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065b27u; recomp_jump(c, 0x6065b28u); return;
}

void fn_06065b28(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06065b28 MOV EDI,ECX */
    c->eip = 0x6065b28u; recomp_jump(c, 0x6065b2au); return;
}

void fn_06065b2a(X86 *RECOMP_CTX c) {
    {   /* 06065b2a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065b2au; recomp_jump(c, 0x6065b2fu); return;
}

void fn_06065b2f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065b2f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065b2fu; recomp_jump(c, 0x6065b32u); return;
}

void fn_06065b32(X86 *RECOMP_CTX c) {
    {   /* 06065b32 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065b38u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065b32u; recomp_jump(c, 0x6065b38u); return;
}

void fn_06065b38(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06065b38 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6065b38u; recomp_jump(c, 0x6065b3eu); return;
}

void fn_06065b3e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06065b3e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6065b3eu; recomp_jump(c, 0x6065b40u); return;
}

void fn_06065b40(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06065b40 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065b40u; recomp_jump(c, 0x6065b43u); return;
}

void fn_06065b43(X86 *RECOMP_CTX c) {
    {   /* 06065b43 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065b43u; recomp_jump(c, 0x6065b44u); return;
}

void fn_06065b44(X86 *RECOMP_CTX c) {
    {   /* 06065b44 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065b47u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065b44u; recomp_jump(c, 0x6065b47u); return;
}

void fn_06065b47(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065b47 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065b47u; recomp_jump(c, 0x6065b4au); return;
}

void fn_06065b4a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06065b4a MOV ESI,EAX */
    c->eip = 0x6065b4au; recomp_jump(c, 0x6065b4cu); return;
}

void fn_06065b4c(X86 *RECOMP_CTX c) {
    {   /* 06065b4c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065b52u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065b4cu; recomp_jump(c, 0x6065b52u); return;
}

void fn_06065b52(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06065b52 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6065b52u; recomp_jump(c, 0x6065b54u); return;
}

void fn_06065b54(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06065b54 MOV ECX,ESI */
    c->eip = 0x6065b54u; recomp_jump(c, 0x6065b56u); return;
}

void fn_06065b56(X86 *RECOMP_CTX c) {
    {   /* 06065b56 CALL dword ptr [EAX + 0xb0] */
        uint32_t t_ = rd32((c->r[0] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065b5cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065b56u; recomp_jump(c, 0x6065b5cu); return;
}

void fn_06065b5c(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 06065b5c MOVZX ECX,AL */
    c->eip = 0x6065b5cu; recomp_jump(c, 0x6065b5fu); return;
}

void fn_06065b5f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 06065b5f MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x6065b5fu; recomp_jump(c, 0x6065b62u); return;
}

void fn_06065b62(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 06065b62 LEA EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x6065b62u; recomp_jump(c, 0x6065b65u); return;
}

void fn_06065b65(X86 *RECOMP_CTX c) {
    {   /* 06065b65 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065b65u; recomp_jump(c, 0x6065b66u); return;
}

void fn_06065b66(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06065b66 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6065b66u; recomp_jump(c, 0x6065b69u); return;
}

void fn_06065b69(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06065b69 MOV ECX,EDI */
    c->eip = 0x6065b69u; recomp_jump(c, 0x6065b6bu); return;
}

void fn_06065b6b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 06065b6b MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x6065b6bu; recomp_jump(c, 0x6065b72u); return;
}

void fn_06065b72(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 06065b72 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x6065b72u; recomp_jump(c, 0x6065b76u); return;
}

void fn_06065b76(X86 *RECOMP_CTX c) {
    {   /* 06065b76 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6065b76u; recomp_jump(c, 0x6065b79u); return;
}

void fn_06065b79(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 06065b79 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x6065b79u; recomp_jump(c, 0x6065b7du); return;
}

void fn_06065b7d(X86 *RECOMP_CTX c) {
    {   /* 06065b7d CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065b82u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6065b7du; recomp_jump(c, 0x6065b82u); return;
}

void fn_06065b82(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06065b82 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6065b82u; recomp_jump(c, 0x6065b85u); return;
}

void fn_06065b85(X86 *RECOMP_CTX c) {
    {   /* 06065b85 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065b8au);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6065b85u; recomp_jump(c, 0x6065b8au); return;
}

void fn_06065b8a(X86 *RECOMP_CTX c) {
    {   /* 06065b8a CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x6065b8au; recomp_jump(c, 0x6065b8eu); return;
}

void fn_06065b8e(X86 *RECOMP_CTX c) {
    {   /* 06065b8e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6065b8eu; recomp_jump(c, 0x6065b8fu); return;
}

void fn_06065b8f(X86 *RECOMP_CTX c) {
    {   /* 06065b8f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6065b8fu; recomp_jump(c, 0x6065b90u); return;
}

void fn_06065b90(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6065b90u; recomp_jump(c, 0x6065b9eu); return; }  /* 06065b90 JNE 0x6065b9e */
    c->eip = 0x6065b90u; recomp_jump(c, 0x6065b92u); return;
}

void fn_06065b92(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 06065b92 MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x6065b92u; recomp_jump(c, 0x6065b95u); return;
}

void fn_06065b95(X86 *RECOMP_CTX c) {
    {   /* 06065b95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065b95u; recomp_jump(c, 0x6065b96u); return;
}

void fn_06065b96(X86 *RECOMP_CTX c) {
    {   /* 06065b96 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065b9bu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6065b96u; recomp_jump(c, 0x6065b9bu); return;
}

void fn_06065b9b(X86 *RECOMP_CTX c) {
    {   /* 06065b9b ADD ESP,0x4 */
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
    c->eip = 0x6065b9bu; recomp_jump(c, 0x6065b9eu); return;
}

void fn_06065b9e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06065b9e MOV ESP,EBP */
    c->eip = 0x6065b9eu; recomp_jump(c, 0x6065ba0u); return;
}

void fn_06065ba0(X86 *RECOMP_CTX c) {
    {   /* 06065ba0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6065ba0u; recomp_jump(c, 0x6065ba1u); return;
}

void fn_06065ba1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06065ba1 RET 0xc */
}

void fn_06065bb0(X86 *RECOMP_CTX c) {
    {   /* 06065bb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065bb0u; recomp_jump(c, 0x6065bb1u); return;
}

void fn_06065bb1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06065bb1 MOV EBP,ESP */
    c->eip = 0x6065bb1u; recomp_jump(c, 0x6065bb3u); return;
}

void fn_06065bb3(X86 *RECOMP_CTX c) {
    {   /* 06065bb3 SUB ESP,0x24 */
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
    c->eip = 0x6065bb3u; recomp_jump(c, 0x6065bb6u); return;
}

void fn_06065bb6(X86 *RECOMP_CTX c) {
    {   /* 06065bb6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065bb6u; recomp_jump(c, 0x6065bb7u); return;
}

void fn_06065bb7(X86 *RECOMP_CTX c) {
    {   /* 06065bb7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065bb7u; recomp_jump(c, 0x6065bb8u); return;
}

void fn_06065bb8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06065bb8 MOV EDI,ECX */
    c->eip = 0x6065bb8u; recomp_jump(c, 0x6065bbau); return;
}

void fn_06065bba(X86 *RECOMP_CTX c) {
    {   /* 06065bba PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065bbau; recomp_jump(c, 0x6065bbfu); return;
}

void fn_06065bbf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065bbf LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065bbfu; recomp_jump(c, 0x6065bc2u); return;
}

void fn_06065bc2(X86 *RECOMP_CTX c) {
    {   /* 06065bc2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065bc8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065bc2u; recomp_jump(c, 0x6065bc8u); return;
}

void fn_06065bc8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06065bc8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6065bc8u; recomp_jump(c, 0x6065bceu); return;
}

void fn_06065bce(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06065bce MOV EAX,dword ptr [ECX] */
    c->eip = 0x6065bceu; recomp_jump(c, 0x6065bd0u); return;
}

void fn_06065bd0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06065bd0 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065bd0u; recomp_jump(c, 0x6065bd3u); return;
}

void fn_06065bd3(X86 *RECOMP_CTX c) {
    {   /* 06065bd3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065bd3u; recomp_jump(c, 0x6065bd4u); return;
}

void fn_06065bd4(X86 *RECOMP_CTX c) {
    {   /* 06065bd4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065bd7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065bd4u; recomp_jump(c, 0x6065bd7u); return;
}

void fn_06065bd7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065bd7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065bd7u; recomp_jump(c, 0x6065bdau); return;
}

void fn_06065bda(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06065bda MOV ESI,EAX */
    c->eip = 0x6065bdau; recomp_jump(c, 0x6065bdcu); return;
}

void fn_06065bdc(X86 *RECOMP_CTX c) {
    {   /* 06065bdc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065be2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065bdcu; recomp_jump(c, 0x6065be2u); return;
}

void fn_06065be2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06065be2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6065be2u; recomp_jump(c, 0x6065be4u); return;
}

void fn_06065be4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06065be4 MOV ECX,ESI */
    c->eip = 0x6065be4u; recomp_jump(c, 0x6065be6u); return;
}

void fn_06065be6(X86 *RECOMP_CTX c) {
    {   /* 06065be6 CALL dword ptr [EAX + 0xb8] */
        uint32_t t_ = rd32((c->r[0] + 0xb8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065becu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065be6u; recomp_jump(c, 0x6065becu); return;
}

void fn_06065bec(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 06065bec MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x6065becu; recomp_jump(c, 0x6065befu); return;
}

void fn_06065bef(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06065bef FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6065befu; recomp_jump(c, 0x6065bf2u); return;
}

void fn_06065bf2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06065bf2 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6065bf2u; recomp_jump(c, 0x6065bf5u); return;
}

void fn_06065bf5(X86 *RECOMP_CTX c) {
    {   /* 06065bf5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065bf5u; recomp_jump(c, 0x6065bf6u); return;
}

void fn_06065bf6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06065bf6 MOV ECX,EDI */
    c->eip = 0x6065bf6u; recomp_jump(c, 0x6065bf8u); return;
}

void fn_06065bf8(X86 *RECOMP_CTX c) {
    {   /* 06065bf8 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6065bf8u; recomp_jump(c, 0x6065bfbu); return;
}

void fn_06065bfb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x2u));  /* 06065bfb MOV dword ptr [EBP + -0x24],0x2 */
    c->eip = 0x6065bfbu; recomp_jump(c, 0x6065c02u); return;
}

void fn_06065c02(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 06065c02 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x6065c02u; recomp_jump(c, 0x6065c06u); return;
}

void fn_06065c06(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 06065c06 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x6065c06u; recomp_jump(c, 0x6065c0au); return;
}

void fn_06065c0a(X86 *RECOMP_CTX c) {
    {   /* 06065c0a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065c0fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6065c0au; recomp_jump(c, 0x6065c0fu); return;
}

void fn_06065c0f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06065c0f LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6065c0fu; recomp_jump(c, 0x6065c12u); return;
}

void fn_06065c12(X86 *RECOMP_CTX c) {
    {   /* 06065c12 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065c17u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6065c12u; recomp_jump(c, 0x6065c17u); return;
}

void fn_06065c17(X86 *RECOMP_CTX c) {
    {   /* 06065c17 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x6065c17u; recomp_jump(c, 0x6065c1bu); return;
}

void fn_06065c1b(X86 *RECOMP_CTX c) {
    {   /* 06065c1b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6065c1bu; recomp_jump(c, 0x6065c1cu); return;
}

void fn_06065c1c(X86 *RECOMP_CTX c) {
    {   /* 06065c1c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6065c1cu; recomp_jump(c, 0x6065c1du); return;
}

void fn_06065c1d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6065c1du; recomp_jump(c, 0x6065c2bu); return; }  /* 06065c1d JNE 0x6065c2b */
    c->eip = 0x6065c1du; recomp_jump(c, 0x6065c1fu); return;
}

void fn_06065c1f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 06065c1f MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x6065c1fu; recomp_jump(c, 0x6065c22u); return;
}

void fn_06065c22(X86 *RECOMP_CTX c) {
    {   /* 06065c22 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065c22u; recomp_jump(c, 0x6065c23u); return;
}

void fn_06065c23(X86 *RECOMP_CTX c) {
    {   /* 06065c23 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065c28u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6065c23u; recomp_jump(c, 0x6065c28u); return;
}

void fn_06065c28(X86 *RECOMP_CTX c) {
    {   /* 06065c28 ADD ESP,0x4 */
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
    c->eip = 0x6065c28u; recomp_jump(c, 0x6065c2bu); return;
}

void fn_06065c2b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06065c2b MOV ESP,EBP */
    c->eip = 0x6065c2bu; recomp_jump(c, 0x6065c2du); return;
}

void fn_06065c2d(X86 *RECOMP_CTX c) {
    {   /* 06065c2d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6065c2du; recomp_jump(c, 0x6065c2eu); return;
}

void fn_06065c2e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06065c2e RET 0xc */
}

void fn_06065c40(X86 *RECOMP_CTX c) {
    {   /* 06065c40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065c40u; recomp_jump(c, 0x6065c41u); return;
}

void fn_06065c41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06065c41 MOV EBP,ESP */
    c->eip = 0x6065c41u; recomp_jump(c, 0x6065c43u); return;
}

void fn_06065c43(X86 *RECOMP_CTX c) {
    {   /* 06065c43 SUB ESP,0x24 */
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
    c->eip = 0x6065c43u; recomp_jump(c, 0x6065c46u); return;
}

void fn_06065c46(X86 *RECOMP_CTX c) {
    {   /* 06065c46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065c46u; recomp_jump(c, 0x6065c47u); return;
}

void fn_06065c47(X86 *RECOMP_CTX c) {
    {   /* 06065c47 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065c47u; recomp_jump(c, 0x6065c48u); return;
}

void fn_06065c48(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06065c48 MOV EDI,ECX */
    c->eip = 0x6065c48u; recomp_jump(c, 0x6065c4au); return;
}

void fn_06065c4a(X86 *RECOMP_CTX c) {
    {   /* 06065c4a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065c4au; recomp_jump(c, 0x6065c4fu); return;
}

void fn_06065c4f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065c4f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065c4fu; recomp_jump(c, 0x6065c52u); return;
}

void fn_06065c52(X86 *RECOMP_CTX c) {
    {   /* 06065c52 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065c58u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065c52u; recomp_jump(c, 0x6065c58u); return;
}

void fn_06065c58(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06065c58 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6065c58u; recomp_jump(c, 0x6065c5eu); return;
}

void fn_06065c5e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06065c5e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6065c5eu; recomp_jump(c, 0x6065c60u); return;
}

void fn_06065c60(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06065c60 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065c60u; recomp_jump(c, 0x6065c63u); return;
}

void fn_06065c63(X86 *RECOMP_CTX c) {
    {   /* 06065c63 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065c63u; recomp_jump(c, 0x6065c64u); return;
}

void fn_06065c64(X86 *RECOMP_CTX c) {
    {   /* 06065c64 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065c67u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065c64u; recomp_jump(c, 0x6065c67u); return;
}

void fn_06065c67(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065c67 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065c67u; recomp_jump(c, 0x6065c6au); return;
}

void fn_06065c6a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06065c6a MOV ESI,EAX */
    c->eip = 0x6065c6au; recomp_jump(c, 0x6065c6cu); return;
}

void fn_06065c6c(X86 *RECOMP_CTX c) {
    {   /* 06065c6c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065c72u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065c6cu; recomp_jump(c, 0x6065c72u); return;
}

void fn_06065c72(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06065c72 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6065c72u; recomp_jump(c, 0x6065c74u); return;
}

void fn_06065c74(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06065c74 MOV ECX,ESI */
    c->eip = 0x6065c74u; recomp_jump(c, 0x6065c76u); return;
}

void fn_06065c76(X86 *RECOMP_CTX c) {
    {   /* 06065c76 CALL dword ptr [EAX + 0xc0] */
        uint32_t t_ = rd32((c->r[0] + 0xc0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065c7cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065c76u; recomp_jump(c, 0x6065c7cu); return;
}

void fn_06065c7c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 06065c7c MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x6065c7cu; recomp_jump(c, 0x6065c7fu); return;
}

void fn_06065c7f(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06065c7f FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6065c7fu; recomp_jump(c, 0x6065c82u); return;
}

void fn_06065c82(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06065c82 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6065c82u; recomp_jump(c, 0x6065c85u); return;
}

void fn_06065c85(X86 *RECOMP_CTX c) {
    {   /* 06065c85 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065c85u; recomp_jump(c, 0x6065c86u); return;
}

void fn_06065c86(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06065c86 MOV ECX,EDI */
    c->eip = 0x6065c86u; recomp_jump(c, 0x6065c88u); return;
}

void fn_06065c88(X86 *RECOMP_CTX c) {
    {   /* 06065c88 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6065c88u; recomp_jump(c, 0x6065c8bu); return;
}

void fn_06065c8b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x2u));  /* 06065c8b MOV dword ptr [EBP + -0x24],0x2 */
    c->eip = 0x6065c8bu; recomp_jump(c, 0x6065c92u); return;
}

void fn_06065c92(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 06065c92 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x6065c92u; recomp_jump(c, 0x6065c96u); return;
}

void fn_06065c96(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 06065c96 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x6065c96u; recomp_jump(c, 0x6065c9au); return;
}

void fn_06065c9a(X86 *RECOMP_CTX c) {
    {   /* 06065c9a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065c9fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6065c9au; recomp_jump(c, 0x6065c9fu); return;
}

void fn_06065c9f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06065c9f LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6065c9fu; recomp_jump(c, 0x6065ca2u); return;
}

void fn_06065ca2(X86 *RECOMP_CTX c) {
    {   /* 06065ca2 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065ca7u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6065ca2u; recomp_jump(c, 0x6065ca7u); return;
}

void fn_06065ca7(X86 *RECOMP_CTX c) {
    {   /* 06065ca7 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x6065ca7u; recomp_jump(c, 0x6065cabu); return;
}

void fn_06065cab(X86 *RECOMP_CTX c) {
    {   /* 06065cab POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6065cabu; recomp_jump(c, 0x6065cacu); return;
}

void fn_06065cac(X86 *RECOMP_CTX c) {
    {   /* 06065cac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6065cacu; recomp_jump(c, 0x6065cadu); return;
}

void fn_06065cad(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6065cadu; recomp_jump(c, 0x6065cbbu); return; }  /* 06065cad JNE 0x6065cbb */
    c->eip = 0x6065cadu; recomp_jump(c, 0x6065cafu); return;
}

void fn_06065caf(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 06065caf MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x6065cafu; recomp_jump(c, 0x6065cb2u); return;
}

void fn_06065cb2(X86 *RECOMP_CTX c) {
    {   /* 06065cb2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065cb2u; recomp_jump(c, 0x6065cb3u); return;
}

void fn_06065cb3(X86 *RECOMP_CTX c) {
    {   /* 06065cb3 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065cb8u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6065cb3u; recomp_jump(c, 0x6065cb8u); return;
}

void fn_06065cb8(X86 *RECOMP_CTX c) {
    {   /* 06065cb8 ADD ESP,0x4 */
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
    c->eip = 0x6065cb8u; recomp_jump(c, 0x6065cbbu); return;
}

void fn_06065cbb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06065cbb MOV ESP,EBP */
    c->eip = 0x6065cbbu; recomp_jump(c, 0x6065cbdu); return;
}

void fn_06065cbd(X86 *RECOMP_CTX c) {
    {   /* 06065cbd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6065cbdu; recomp_jump(c, 0x6065cbeu); return;
}

void fn_06065cbe(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06065cbe RET 0xc */
}

void fn_06065cd0(X86 *RECOMP_CTX c) {
    {   /* 06065cd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065cd0u; recomp_jump(c, 0x6065cd1u); return;
}

void fn_06065cd1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06065cd1 MOV EBP,ESP */
    c->eip = 0x6065cd1u; recomp_jump(c, 0x6065cd3u); return;
}

void fn_06065cd3(X86 *RECOMP_CTX c) {
    {   /* 06065cd3 SUB ESP,0x24 */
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
    c->eip = 0x6065cd3u; recomp_jump(c, 0x6065cd6u); return;
}

void fn_06065cd6(X86 *RECOMP_CTX c) {
    {   /* 06065cd6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065cd6u; recomp_jump(c, 0x6065cd7u); return;
}

void fn_06065cd7(X86 *RECOMP_CTX c) {
    {   /* 06065cd7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065cd7u; recomp_jump(c, 0x6065cd8u); return;
}

void fn_06065cd8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06065cd8 MOV EDI,ECX */
    c->eip = 0x6065cd8u; recomp_jump(c, 0x6065cdau); return;
}

void fn_06065cda(X86 *RECOMP_CTX c) {
    {   /* 06065cda PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065cdau; recomp_jump(c, 0x6065cdfu); return;
}

void fn_06065cdf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065cdf LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065cdfu; recomp_jump(c, 0x6065ce2u); return;
}

void fn_06065ce2(X86 *RECOMP_CTX c) {
    {   /* 06065ce2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065ce8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065ce2u; recomp_jump(c, 0x6065ce8u); return;
}

void fn_06065ce8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06065ce8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6065ce8u; recomp_jump(c, 0x6065ceeu); return;
}

void fn_06065cee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06065cee MOV EAX,dword ptr [ECX] */
    c->eip = 0x6065ceeu; recomp_jump(c, 0x6065cf0u); return;
}

void fn_06065cf0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06065cf0 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065cf0u; recomp_jump(c, 0x6065cf3u); return;
}

void fn_06065cf3(X86 *RECOMP_CTX c) {
    {   /* 06065cf3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065cf3u; recomp_jump(c, 0x6065cf4u); return;
}

void fn_06065cf4(X86 *RECOMP_CTX c) {
    {   /* 06065cf4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065cf7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065cf4u; recomp_jump(c, 0x6065cf7u); return;
}

void fn_06065cf7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065cf7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065cf7u; recomp_jump(c, 0x6065cfau); return;
}

void fn_06065cfa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06065cfa MOV ESI,EAX */
    c->eip = 0x6065cfau; recomp_jump(c, 0x6065cfcu); return;
}

void fn_06065cfc(X86 *RECOMP_CTX c) {
    {   /* 06065cfc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065d02u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065cfcu; recomp_jump(c, 0x6065d02u); return;
}

void fn_06065d02(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06065d02 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6065d02u; recomp_jump(c, 0x6065d04u); return;
}

void fn_06065d04(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06065d04 MOV ECX,ESI */
    c->eip = 0x6065d04u; recomp_jump(c, 0x6065d06u); return;
}

void fn_06065d06(X86 *RECOMP_CTX c) {
    {   /* 06065d06 CALL dword ptr [EAX + 0xd0] */
        uint32_t t_ = rd32((c->r[0] + 0xd0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065d0cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065d06u; recomp_jump(c, 0x6065d0cu); return;
}

void fn_06065d0c(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 06065d0c MOVZX ECX,AL */
    c->eip = 0x6065d0cu; recomp_jump(c, 0x6065d0fu); return;
}

void fn_06065d0f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 06065d0f MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x6065d0fu; recomp_jump(c, 0x6065d12u); return;
}

void fn_06065d12(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 06065d12 LEA EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x6065d12u; recomp_jump(c, 0x6065d15u); return;
}

void fn_06065d15(X86 *RECOMP_CTX c) {
    {   /* 06065d15 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065d15u; recomp_jump(c, 0x6065d16u); return;
}

void fn_06065d16(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06065d16 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6065d16u; recomp_jump(c, 0x6065d19u); return;
}

void fn_06065d19(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06065d19 MOV ECX,EDI */
    c->eip = 0x6065d19u; recomp_jump(c, 0x6065d1bu); return;
}

void fn_06065d1b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 06065d1b MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x6065d1bu; recomp_jump(c, 0x6065d22u); return;
}

void fn_06065d22(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 06065d22 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x6065d22u; recomp_jump(c, 0x6065d26u); return;
}

void fn_06065d26(X86 *RECOMP_CTX c) {
    {   /* 06065d26 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6065d26u; recomp_jump(c, 0x6065d29u); return;
}

void fn_06065d29(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 06065d29 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x6065d29u; recomp_jump(c, 0x6065d2du); return;
}

void fn_06065d2d(X86 *RECOMP_CTX c) {
    {   /* 06065d2d CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065d32u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6065d2du; recomp_jump(c, 0x6065d32u); return;
}

void fn_06065d32(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06065d32 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6065d32u; recomp_jump(c, 0x6065d35u); return;
}

void fn_06065d35(X86 *RECOMP_CTX c) {
    {   /* 06065d35 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065d3au);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6065d35u; recomp_jump(c, 0x6065d3au); return;
}

void fn_06065d3a(X86 *RECOMP_CTX c) {
    {   /* 06065d3a CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x6065d3au; recomp_jump(c, 0x6065d3eu); return;
}

void fn_06065d3e(X86 *RECOMP_CTX c) {
    {   /* 06065d3e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6065d3eu; recomp_jump(c, 0x6065d3fu); return;
}

void fn_06065d3f(X86 *RECOMP_CTX c) {
    {   /* 06065d3f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6065d3fu; recomp_jump(c, 0x6065d40u); return;
}

void fn_06065d40(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6065d40u; recomp_jump(c, 0x6065d4eu); return; }  /* 06065d40 JNE 0x6065d4e */
    c->eip = 0x6065d40u; recomp_jump(c, 0x6065d42u); return;
}

void fn_06065d42(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 06065d42 MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x6065d42u; recomp_jump(c, 0x6065d45u); return;
}

void fn_06065d45(X86 *RECOMP_CTX c) {
    {   /* 06065d45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065d45u; recomp_jump(c, 0x6065d46u); return;
}

void fn_06065d46(X86 *RECOMP_CTX c) {
    {   /* 06065d46 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065d4bu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6065d46u; recomp_jump(c, 0x6065d4bu); return;
}

void fn_06065d4b(X86 *RECOMP_CTX c) {
    {   /* 06065d4b ADD ESP,0x4 */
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
    c->eip = 0x6065d4bu; recomp_jump(c, 0x6065d4eu); return;
}

void fn_06065d4e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06065d4e MOV ESP,EBP */
    c->eip = 0x6065d4eu; recomp_jump(c, 0x6065d50u); return;
}

void fn_06065d50(X86 *RECOMP_CTX c) {
    {   /* 06065d50 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6065d50u; recomp_jump(c, 0x6065d51u); return;
}

void fn_06065d51(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06065d51 RET 0xc */
}

void fn_06065d60(X86 *RECOMP_CTX c) {
    {   /* 06065d60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065d60u; recomp_jump(c, 0x6065d61u); return;
}

void fn_06065d61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06065d61 MOV EBP,ESP */
    c->eip = 0x6065d61u; recomp_jump(c, 0x6065d63u); return;
}

void fn_06065d63(X86 *RECOMP_CTX c) {
    {   /* 06065d63 SUB ESP,0x24 */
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
    c->eip = 0x6065d63u; recomp_jump(c, 0x6065d66u); return;
}

void fn_06065d66(X86 *RECOMP_CTX c) {
    {   /* 06065d66 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065d66u; recomp_jump(c, 0x6065d67u); return;
}

void fn_06065d67(X86 *RECOMP_CTX c) {
    {   /* 06065d67 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065d67u; recomp_jump(c, 0x6065d68u); return;
}

void fn_06065d68(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06065d68 MOV EDI,ECX */
    c->eip = 0x6065d68u; recomp_jump(c, 0x6065d6au); return;
}

void fn_06065d6a(X86 *RECOMP_CTX c) {
    {   /* 06065d6a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065d6au; recomp_jump(c, 0x6065d6fu); return;
}

void fn_06065d6f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065d6f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065d6fu; recomp_jump(c, 0x6065d72u); return;
}

void fn_06065d72(X86 *RECOMP_CTX c) {
    {   /* 06065d72 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065d78u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065d72u; recomp_jump(c, 0x6065d78u); return;
}

void fn_06065d78(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06065d78 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6065d78u; recomp_jump(c, 0x6065d7eu); return;
}

void fn_06065d7e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06065d7e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6065d7eu; recomp_jump(c, 0x6065d80u); return;
}

void fn_06065d80(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06065d80 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065d80u; recomp_jump(c, 0x6065d83u); return;
}

void fn_06065d83(X86 *RECOMP_CTX c) {
    {   /* 06065d83 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065d83u; recomp_jump(c, 0x6065d84u); return;
}

void fn_06065d84(X86 *RECOMP_CTX c) {
    {   /* 06065d84 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065d87u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065d84u; recomp_jump(c, 0x6065d87u); return;
}

void fn_06065d87(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065d87 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065d87u; recomp_jump(c, 0x6065d8au); return;
}

void fn_06065d8a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06065d8a MOV ESI,EAX */
    c->eip = 0x6065d8au; recomp_jump(c, 0x6065d8cu); return;
}

void fn_06065d8c(X86 *RECOMP_CTX c) {
    {   /* 06065d8c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065d92u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065d8cu; recomp_jump(c, 0x6065d92u); return;
}

void fn_06065d92(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06065d92 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6065d92u; recomp_jump(c, 0x6065d94u); return;
}

void fn_06065d94(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06065d94 MOV ECX,ESI */
    c->eip = 0x6065d94u; recomp_jump(c, 0x6065d96u); return;
}

void fn_06065d96(X86 *RECOMP_CTX c) {
    {   /* 06065d96 CALL dword ptr [EAX + 0xd8] */
        uint32_t t_ = rd32((c->r[0] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065d9cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065d96u; recomp_jump(c, 0x6065d9cu); return;
}

void fn_06065d9c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 06065d9c MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x6065d9cu; recomp_jump(c, 0x6065d9fu); return;
}

void fn_06065d9f(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06065d9f FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6065d9fu; recomp_jump(c, 0x6065da2u); return;
}

void fn_06065da2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06065da2 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6065da2u; recomp_jump(c, 0x6065da5u); return;
}

void fn_06065da5(X86 *RECOMP_CTX c) {
    {   /* 06065da5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065da5u; recomp_jump(c, 0x6065da6u); return;
}

void fn_06065da6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06065da6 MOV ECX,EDI */
    c->eip = 0x6065da6u; recomp_jump(c, 0x6065da8u); return;
}

void fn_06065da8(X86 *RECOMP_CTX c) {
    {   /* 06065da8 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6065da8u; recomp_jump(c, 0x6065dabu); return;
}

void fn_06065dab(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x2u));  /* 06065dab MOV dword ptr [EBP + -0x24],0x2 */
    c->eip = 0x6065dabu; recomp_jump(c, 0x6065db2u); return;
}

void fn_06065db2(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 06065db2 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x6065db2u; recomp_jump(c, 0x6065db6u); return;
}

void fn_06065db6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 06065db6 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x6065db6u; recomp_jump(c, 0x6065dbau); return;
}

void fn_06065dba(X86 *RECOMP_CTX c) {
    {   /* 06065dba CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065dbfu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6065dbau; recomp_jump(c, 0x6065dbfu); return;
}

void fn_06065dbf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06065dbf LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6065dbfu; recomp_jump(c, 0x6065dc2u); return;
}

void fn_06065dc2(X86 *RECOMP_CTX c) {
    {   /* 06065dc2 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065dc7u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6065dc2u; recomp_jump(c, 0x6065dc7u); return;
}

void fn_06065dc7(X86 *RECOMP_CTX c) {
    {   /* 06065dc7 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x6065dc7u; recomp_jump(c, 0x6065dcbu); return;
}

void fn_06065dcb(X86 *RECOMP_CTX c) {
    {   /* 06065dcb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6065dcbu; recomp_jump(c, 0x6065dccu); return;
}

void fn_06065dcc(X86 *RECOMP_CTX c) {
    {   /* 06065dcc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6065dccu; recomp_jump(c, 0x6065dcdu); return;
}

void fn_06065dcd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6065dcdu; recomp_jump(c, 0x6065ddbu); return; }  /* 06065dcd JNE 0x6065ddb */
    c->eip = 0x6065dcdu; recomp_jump(c, 0x6065dcfu); return;
}

void fn_06065dcf(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 06065dcf MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x6065dcfu; recomp_jump(c, 0x6065dd2u); return;
}

void fn_06065dd2(X86 *RECOMP_CTX c) {
    {   /* 06065dd2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065dd2u; recomp_jump(c, 0x6065dd3u); return;
}

void fn_06065dd3(X86 *RECOMP_CTX c) {
    {   /* 06065dd3 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065dd8u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6065dd3u; recomp_jump(c, 0x6065dd8u); return;
}

void fn_06065dd8(X86 *RECOMP_CTX c) {
    {   /* 06065dd8 ADD ESP,0x4 */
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
    c->eip = 0x6065dd8u; recomp_jump(c, 0x6065ddbu); return;
}

void fn_06065ddb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06065ddb MOV ESP,EBP */
    c->eip = 0x6065ddbu; recomp_jump(c, 0x6065dddu); return;
}

void fn_06065ddd(X86 *RECOMP_CTX c) {
    {   /* 06065ddd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6065dddu; recomp_jump(c, 0x6065ddeu); return;
}

void fn_06065dde(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06065dde RET 0xc */
}

void fn_06065df0(X86 *RECOMP_CTX c) {
    {   /* 06065df0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065df0u; recomp_jump(c, 0x6065df1u); return;
}

void fn_06065df1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06065df1 MOV EBP,ESP */
    c->eip = 0x6065df1u; recomp_jump(c, 0x6065df3u); return;
}

void fn_06065df3(X86 *RECOMP_CTX c) {
    {   /* 06065df3 SUB ESP,0x24 */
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
    c->eip = 0x6065df3u; recomp_jump(c, 0x6065df6u); return;
}

void fn_06065df6(X86 *RECOMP_CTX c) {
    {   /* 06065df6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065df6u; recomp_jump(c, 0x6065df7u); return;
}

void fn_06065df7(X86 *RECOMP_CTX c) {
    {   /* 06065df7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065df7u; recomp_jump(c, 0x6065df8u); return;
}

void fn_06065df8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06065df8 MOV EDI,ECX */
    c->eip = 0x6065df8u; recomp_jump(c, 0x6065dfau); return;
}

void fn_06065dfa(X86 *RECOMP_CTX c) {
    {   /* 06065dfa PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065dfau; recomp_jump(c, 0x6065dffu); return;
}

void fn_06065dff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065dff LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065dffu; recomp_jump(c, 0x6065e02u); return;
}

void fn_06065e02(X86 *RECOMP_CTX c) {
    {   /* 06065e02 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065e08u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065e02u; recomp_jump(c, 0x6065e08u); return;
}

void fn_06065e08(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06065e08 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6065e08u; recomp_jump(c, 0x6065e0eu); return;
}

void fn_06065e0e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06065e0e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6065e0eu; recomp_jump(c, 0x6065e10u); return;
}

void fn_06065e10(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06065e10 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065e10u; recomp_jump(c, 0x6065e13u); return;
}

void fn_06065e13(X86 *RECOMP_CTX c) {
    {   /* 06065e13 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065e13u; recomp_jump(c, 0x6065e14u); return;
}

void fn_06065e14(X86 *RECOMP_CTX c) {
    {   /* 06065e14 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065e17u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065e14u; recomp_jump(c, 0x6065e17u); return;
}

void fn_06065e17(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065e17 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065e17u; recomp_jump(c, 0x6065e1au); return;
}

void fn_06065e1a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06065e1a MOV ESI,EAX */
    c->eip = 0x6065e1au; recomp_jump(c, 0x6065e1cu); return;
}

void fn_06065e1c(X86 *RECOMP_CTX c) {
    {   /* 06065e1c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065e22u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065e1cu; recomp_jump(c, 0x6065e22u); return;
}

void fn_06065e22(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06065e22 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6065e22u; recomp_jump(c, 0x6065e24u); return;
}

void fn_06065e24(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06065e24 MOV ECX,ESI */
    c->eip = 0x6065e24u; recomp_jump(c, 0x6065e26u); return;
}

void fn_06065e26(X86 *RECOMP_CTX c) {
    {   /* 06065e26 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065e2cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065e26u; recomp_jump(c, 0x6065e2cu); return;
}

void fn_06065e2c(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 06065e2c MOVZX ECX,AL */
    c->eip = 0x6065e2cu; recomp_jump(c, 0x6065e2fu); return;
}

void fn_06065e2f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 06065e2f MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x6065e2fu; recomp_jump(c, 0x6065e32u); return;
}

void fn_06065e32(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 06065e32 LEA EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x6065e32u; recomp_jump(c, 0x6065e35u); return;
}

void fn_06065e35(X86 *RECOMP_CTX c) {
    {   /* 06065e35 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065e35u; recomp_jump(c, 0x6065e36u); return;
}

void fn_06065e36(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06065e36 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6065e36u; recomp_jump(c, 0x6065e39u); return;
}

void fn_06065e39(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06065e39 MOV ECX,EDI */
    c->eip = 0x6065e39u; recomp_jump(c, 0x6065e3bu); return;
}

void fn_06065e3b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 06065e3b MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x6065e3bu; recomp_jump(c, 0x6065e42u); return;
}

void fn_06065e42(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 06065e42 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x6065e42u; recomp_jump(c, 0x6065e46u); return;
}

void fn_06065e46(X86 *RECOMP_CTX c) {
    {   /* 06065e46 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6065e46u; recomp_jump(c, 0x6065e49u); return;
}

void fn_06065e49(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 06065e49 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x6065e49u; recomp_jump(c, 0x6065e4du); return;
}

void fn_06065e4d(X86 *RECOMP_CTX c) {
    {   /* 06065e4d CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065e52u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6065e4du; recomp_jump(c, 0x6065e52u); return;
}

void fn_06065e52(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06065e52 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6065e52u; recomp_jump(c, 0x6065e55u); return;
}

void fn_06065e55(X86 *RECOMP_CTX c) {
    {   /* 06065e55 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065e5au);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6065e55u; recomp_jump(c, 0x6065e5au); return;
}

void fn_06065e5a(X86 *RECOMP_CTX c) {
    {   /* 06065e5a CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x6065e5au; recomp_jump(c, 0x6065e5eu); return;
}

void fn_06065e5e(X86 *RECOMP_CTX c) {
    {   /* 06065e5e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6065e5eu; recomp_jump(c, 0x6065e5fu); return;
}

void fn_06065e5f(X86 *RECOMP_CTX c) {
    {   /* 06065e5f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6065e5fu; recomp_jump(c, 0x6065e60u); return;
}

void fn_06065e60(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6065e60u; recomp_jump(c, 0x6065e6eu); return; }  /* 06065e60 JNE 0x6065e6e */
    c->eip = 0x6065e60u; recomp_jump(c, 0x6065e62u); return;
}

void fn_06065e62(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 06065e62 MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x6065e62u; recomp_jump(c, 0x6065e65u); return;
}

void fn_06065e65(X86 *RECOMP_CTX c) {
    {   /* 06065e65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065e65u; recomp_jump(c, 0x6065e66u); return;
}

void fn_06065e66(X86 *RECOMP_CTX c) {
    {   /* 06065e66 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065e6bu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6065e66u; recomp_jump(c, 0x6065e6bu); return;
}

void fn_06065e6b(X86 *RECOMP_CTX c) {
    {   /* 06065e6b ADD ESP,0x4 */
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
    c->eip = 0x6065e6bu; recomp_jump(c, 0x6065e6eu); return;
}

void fn_06065e6e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06065e6e MOV ESP,EBP */
    c->eip = 0x6065e6eu; recomp_jump(c, 0x6065e70u); return;
}

void fn_06065e70(X86 *RECOMP_CTX c) {
    {   /* 06065e70 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6065e70u; recomp_jump(c, 0x6065e71u); return;
}

void fn_06065e71(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06065e71 RET 0xc */
}

void fn_06065e80(X86 *RECOMP_CTX c) {
    {   /* 06065e80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065e80u; recomp_jump(c, 0x6065e81u); return;
}

void fn_06065e81(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06065e81 MOV EBP,ESP */
    c->eip = 0x6065e81u; recomp_jump(c, 0x6065e83u); return;
}

void fn_06065e83(X86 *RECOMP_CTX c) {
    {   /* 06065e83 SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    c->eip = 0x6065e83u; recomp_jump(c, 0x6065e86u); return;
}

void fn_06065e86(X86 *RECOMP_CTX c) {
    {   /* 06065e86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065e86u; recomp_jump(c, 0x6065e87u); return;
}

void fn_06065e87(X86 *RECOMP_CTX c) {
    {   /* 06065e87 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065e87u; recomp_jump(c, 0x6065e88u); return;
}

void fn_06065e88(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06065e88 MOV EDI,ECX */
    c->eip = 0x6065e88u; recomp_jump(c, 0x6065e8au); return;
}

void fn_06065e8a(X86 *RECOMP_CTX c) {
    {   /* 06065e8a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065e8au; recomp_jump(c, 0x6065e8fu); return;
}

void fn_06065e8f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06065e8f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6065e8fu; recomp_jump(c, 0x6065e92u); return;
}

void fn_06065e92(X86 *RECOMP_CTX c) {
    {   /* 06065e92 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065e98u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065e92u; recomp_jump(c, 0x6065e98u); return;
}

void fn_06065e98(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06065e98 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6065e98u; recomp_jump(c, 0x6065e9eu); return;
}

void fn_06065e9e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06065e9e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6065e9eu; recomp_jump(c, 0x6065ea0u); return;
}

void fn_06065ea0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06065ea0 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6065ea0u; recomp_jump(c, 0x6065ea3u); return;
}

void fn_06065ea3(X86 *RECOMP_CTX c) {
    {   /* 06065ea3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065ea3u; recomp_jump(c, 0x6065ea4u); return;
}

void fn_06065ea4(X86 *RECOMP_CTX c) {
    {   /* 06065ea4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065ea7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065ea4u; recomp_jump(c, 0x6065ea7u); return;
}

void fn_06065ea7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06065ea7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6065ea7u; recomp_jump(c, 0x6065eaau); return;
}

void fn_06065eaa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06065eaa MOV ESI,EAX */
    c->eip = 0x6065eaau; recomp_jump(c, 0x6065eacu); return;
}

void fn_06065eac(X86 *RECOMP_CTX c) {
    {   /* 06065eac CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065eb2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065eacu; recomp_jump(c, 0x6065eb2u); return;
}

void fn_06065eb2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06065eb2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6065eb2u; recomp_jump(c, 0x6065eb4u); return;
}

void fn_06065eb4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06065eb4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6065eb4u; recomp_jump(c, 0x6065eb7u); return;
}

void fn_06065eb7(X86 *RECOMP_CTX c) {
    {   /* 06065eb7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065eb7u; recomp_jump(c, 0x6065eb8u); return;
}

void fn_06065eb8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06065eb8 MOV ECX,ESI */
    c->eip = 0x6065eb8u; recomp_jump(c, 0x6065ebau); return;
}

void fn_06065eba(X86 *RECOMP_CTX c) {
    {   /* 06065eba CALL dword ptr [EAX + 0xe8] */
        uint32_t t_ = rd32((c->r[0] + 0xe8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065ec0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065ebau; recomp_jump(c, 0x6065ec0u); return;
}

void fn_06065ec0(X86 *RECOMP_CTX c) {
    {   /* 06065ec0 CMP dword ptr [EAX + 0x18],0x10 */
        uint32_t ad_ = (c->r[0] + 0x18u);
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
    c->eip = 0x6065ec0u; recomp_jump(c, 0x6065ec4u); return;
}

void fn_06065ec4(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x6065ec4u; recomp_jump(c, 0x6065ecbu); return; }  /* 06065ec4 JB 0x6065ecb */
    c->eip = 0x6065ec4u; recomp_jump(c, 0x6065ec6u); return;
}

void fn_06065ec6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06065ec6 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6065ec6u; recomp_jump(c, 0x6065ec9u); return;
}

void fn_06065ec9(X86 *RECOMP_CTX c) {
    c->eip = 0x6065ec9u; recomp_jump(c, 0x6065eceu); return;  /* 06065ec9 JMP 0x6065ece */
}

void fn_06065ecb(X86 *RECOMP_CTX c) {
    {   /* 06065ecb ADD EAX,0x4 */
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
    c->eip = 0x6065ecbu; recomp_jump(c, 0x6065eceu); return;
}

void fn_06065ece(X86 *RECOMP_CTX c) {
    {   /* 06065ece PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065eceu; recomp_jump(c, 0x6065ecfu); return;
}

void fn_06065ecf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06065ecf LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6065ecfu; recomp_jump(c, 0x6065ed2u); return;
}

void fn_06065ed2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 06065ed2 MOV dword ptr [EBP + -0x3c],0x1 */
    c->eip = 0x6065ed2u; recomp_jump(c, 0x6065ed9u); return;
}

void fn_06065ed9(X86 *RECOMP_CTX c) {
    {   /* 06065ed9 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065edeu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x6065ed9u; recomp_jump(c, 0x6065edeu); return;
}

void fn_06065ede(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 06065ede FLD double ptr [0x60d79c8] */
    c->eip = 0x6065edeu; recomp_jump(c, 0x6065ee4u); return;
}

void fn_06065ee4(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 06065ee4 LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6065ee4u; recomp_jump(c, 0x6065ee7u); return;
}

void fn_06065ee7(X86 *RECOMP_CTX c) {
    {   /* 06065ee7 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6065ee7u; recomp_jump(c, 0x6065eeau); return;
}

void fn_06065eea(X86 *RECOMP_CTX c) {
    {   /* 06065eea PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065eeau; recomp_jump(c, 0x6065eebu); return;
}

void fn_06065eeb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06065eeb MOV ECX,EDI */
    c->eip = 0x6065eebu; recomp_jump(c, 0x6065eedu); return;
}

void fn_06065eed(X86 *RECOMP_CTX c) {
    {   /* 06065eed CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065ef2u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6065eedu; recomp_jump(c, 0x6065ef2u); return;
}

void fn_06065ef2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06065ef2 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6065ef2u; recomp_jump(c, 0x6065ef5u); return;
}

void fn_06065ef5(X86 *RECOMP_CTX c) {
    {   /* 06065ef5 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065efau);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6065ef5u; recomp_jump(c, 0x6065efau); return;
}

void fn_06065efa(X86 *RECOMP_CTX c) {
    {   /* 06065efa CMP byte ptr [EBP + -0x34],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    c->eip = 0x6065efau; recomp_jump(c, 0x6065efeu); return;
}

void fn_06065efe(X86 *RECOMP_CTX c) {
    {   /* 06065efe POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6065efeu; recomp_jump(c, 0x6065effu); return;
}

void fn_06065eff(X86 *RECOMP_CTX c) {
    {   /* 06065eff POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6065effu; recomp_jump(c, 0x6065f00u); return;
}

void fn_06065f00(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6065f00u; recomp_jump(c, 0x6065f0eu); return; }  /* 06065f00 JNE 0x6065f0e */
    c->eip = 0x6065f00u; recomp_jump(c, 0x6065f02u); return;
}

void fn_06065f02(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 06065f02 MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x6065f02u; recomp_jump(c, 0x6065f05u); return;
}

void fn_06065f05(X86 *RECOMP_CTX c) {
    {   /* 06065f05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065f05u; recomp_jump(c, 0x6065f06u); return;
}

void fn_06065f06(X86 *RECOMP_CTX c) {
    {   /* 06065f06 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065f0bu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6065f06u; recomp_jump(c, 0x6065f0bu); return;
}

void fn_06065f0b(X86 *RECOMP_CTX c) {
    {   /* 06065f0b ADD ESP,0x4 */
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
    c->eip = 0x6065f0bu; recomp_jump(c, 0x6065f0eu); return;
}

void fn_06065f0e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06065f0e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6065f0eu; recomp_jump(c, 0x6065f11u); return;
}

void fn_06065f11(X86 *RECOMP_CTX c) {
    {   /* 06065f11 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065f17u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065f11u; recomp_jump(c, 0x6065f17u); return;
}

void fn_06065f17(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06065f17 MOV ESP,EBP */
    c->eip = 0x6065f17u; recomp_jump(c, 0x6065f19u); return;
}

void fn_06065f19(X86 *RECOMP_CTX c) {
    {   /* 06065f19 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6065f19u; recomp_jump(c, 0x6065f1au); return;
}

void fn_06065f1a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06065f1a RET 0xc */
}

void fn_06065f20(X86 *RECOMP_CTX c) {
    {   /* 06065f20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065f20u; recomp_jump(c, 0x6065f21u); return;
}

void fn_06065f21(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06065f21 MOV EBP,ESP */
    c->eip = 0x6065f21u; recomp_jump(c, 0x6065f23u); return;
}

void fn_06065f23(X86 *RECOMP_CTX c) {
    {   /* 06065f23 SUB ESP,0x24 */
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
    c->eip = 0x6065f23u; recomp_jump(c, 0x6065f26u); return;
}

void fn_06065f26(X86 *RECOMP_CTX c) {
    {   /* 06065f26 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065f26u; recomp_jump(c, 0x6065f27u); return;
}

void fn_06065f27(X86 *RECOMP_CTX c) {
    {   /* 06065f27 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065f27u; recomp_jump(c, 0x6065f28u); return;
}

void fn_06065f28(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06065f28 MOV EDI,ECX */
    c->eip = 0x6065f28u; recomp_jump(c, 0x6065f2au); return;
}

void fn_06065f2a(X86 *RECOMP_CTX c) {
    {   /* 06065f2a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065f2au; recomp_jump(c, 0x6065f2fu); return;
}

void fn_06065f2f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065f2f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065f2fu; recomp_jump(c, 0x6065f32u); return;
}

void fn_06065f32(X86 *RECOMP_CTX c) {
    {   /* 06065f32 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065f38u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065f32u; recomp_jump(c, 0x6065f38u); return;
}

void fn_06065f38(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06065f38 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6065f38u; recomp_jump(c, 0x6065f3eu); return;
}

void fn_06065f3e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06065f3e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6065f3eu; recomp_jump(c, 0x6065f40u); return;
}

void fn_06065f40(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06065f40 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065f40u; recomp_jump(c, 0x6065f43u); return;
}

void fn_06065f43(X86 *RECOMP_CTX c) {
    {   /* 06065f43 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065f43u; recomp_jump(c, 0x6065f44u); return;
}

void fn_06065f44(X86 *RECOMP_CTX c) {
    {   /* 06065f44 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065f47u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065f44u; recomp_jump(c, 0x6065f47u); return;
}

void fn_06065f47(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065f47 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065f47u; recomp_jump(c, 0x6065f4au); return;
}

void fn_06065f4a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06065f4a MOV ESI,EAX */
    c->eip = 0x6065f4au; recomp_jump(c, 0x6065f4cu); return;
}

void fn_06065f4c(X86 *RECOMP_CTX c) {
    {   /* 06065f4c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065f52u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065f4cu; recomp_jump(c, 0x6065f52u); return;
}

void fn_06065f52(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06065f52 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6065f52u; recomp_jump(c, 0x6065f54u); return;
}

void fn_06065f54(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06065f54 MOV ECX,ESI */
    c->eip = 0x6065f54u; recomp_jump(c, 0x6065f56u); return;
}

void fn_06065f56(X86 *RECOMP_CTX c) {
    {   /* 06065f56 CALL dword ptr [EAX + 0xf0] */
        uint32_t t_ = rd32((c->r[0] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065f5cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065f56u; recomp_jump(c, 0x6065f5cu); return;
}

void fn_06065f5c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 06065f5c MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x6065f5cu; recomp_jump(c, 0x6065f5fu); return;
}

void fn_06065f5f(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06065f5f FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6065f5fu; recomp_jump(c, 0x6065f62u); return;
}

void fn_06065f62(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06065f62 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6065f62u; recomp_jump(c, 0x6065f65u); return;
}

void fn_06065f65(X86 *RECOMP_CTX c) {
    {   /* 06065f65 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065f65u; recomp_jump(c, 0x6065f66u); return;
}

void fn_06065f66(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06065f66 MOV ECX,EDI */
    c->eip = 0x6065f66u; recomp_jump(c, 0x6065f68u); return;
}

void fn_06065f68(X86 *RECOMP_CTX c) {
    {   /* 06065f68 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6065f68u; recomp_jump(c, 0x6065f6bu); return;
}

void fn_06065f6b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x2u));  /* 06065f6b MOV dword ptr [EBP + -0x24],0x2 */
    c->eip = 0x6065f6bu; recomp_jump(c, 0x6065f72u); return;
}

void fn_06065f72(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 06065f72 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x6065f72u; recomp_jump(c, 0x6065f76u); return;
}

void fn_06065f76(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 06065f76 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x6065f76u; recomp_jump(c, 0x6065f7au); return;
}

void fn_06065f7a(X86 *RECOMP_CTX c) {
    {   /* 06065f7a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065f7fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6065f7au; recomp_jump(c, 0x6065f7fu); return;
}

void fn_06065f7f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06065f7f LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6065f7fu; recomp_jump(c, 0x6065f82u); return;
}

void fn_06065f82(X86 *RECOMP_CTX c) {
    {   /* 06065f82 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065f87u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6065f82u; recomp_jump(c, 0x6065f87u); return;
}

void fn_06065f87(X86 *RECOMP_CTX c) {
    {   /* 06065f87 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x6065f87u; recomp_jump(c, 0x6065f8bu); return;
}

void fn_06065f8b(X86 *RECOMP_CTX c) {
    {   /* 06065f8b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6065f8bu; recomp_jump(c, 0x6065f8cu); return;
}

void fn_06065f8c(X86 *RECOMP_CTX c) {
    {   /* 06065f8c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6065f8cu; recomp_jump(c, 0x6065f8du); return;
}

void fn_06065f8d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6065f8du; recomp_jump(c, 0x6065f9bu); return; }  /* 06065f8d JNE 0x6065f9b */
    c->eip = 0x6065f8du; recomp_jump(c, 0x6065f8fu); return;
}

void fn_06065f8f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 06065f8f MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x6065f8fu; recomp_jump(c, 0x6065f92u); return;
}

void fn_06065f92(X86 *RECOMP_CTX c) {
    {   /* 06065f92 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065f92u; recomp_jump(c, 0x6065f93u); return;
}

void fn_06065f93(X86 *RECOMP_CTX c) {
    {   /* 06065f93 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6065f98u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6065f93u; recomp_jump(c, 0x6065f98u); return;
}

void fn_06065f98(X86 *RECOMP_CTX c) {
    {   /* 06065f98 ADD ESP,0x4 */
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
    c->eip = 0x6065f98u; recomp_jump(c, 0x6065f9bu); return;
}

void fn_06065f9b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06065f9b MOV ESP,EBP */
    c->eip = 0x6065f9bu; recomp_jump(c, 0x6065f9du); return;
}

void fn_06065f9d(X86 *RECOMP_CTX c) {
    {   /* 06065f9d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6065f9du; recomp_jump(c, 0x6065f9eu); return;
}

void fn_06065f9e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06065f9e RET 0xc */
}

void fn_06065fb0(X86 *RECOMP_CTX c) {
    {   /* 06065fb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065fb0u; recomp_jump(c, 0x6065fb1u); return;
}

void fn_06065fb1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06065fb1 MOV EBP,ESP */
    c->eip = 0x6065fb1u; recomp_jump(c, 0x6065fb3u); return;
}

void fn_06065fb3(X86 *RECOMP_CTX c) {
    {   /* 06065fb3 SUB ESP,0x24 */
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
    c->eip = 0x6065fb3u; recomp_jump(c, 0x6065fb6u); return;
}

void fn_06065fb6(X86 *RECOMP_CTX c) {
    {   /* 06065fb6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065fb6u; recomp_jump(c, 0x6065fb7u); return;
}

void fn_06065fb7(X86 *RECOMP_CTX c) {
    {   /* 06065fb7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065fb7u; recomp_jump(c, 0x6065fb8u); return;
}

void fn_06065fb8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06065fb8 MOV EDI,ECX */
    c->eip = 0x6065fb8u; recomp_jump(c, 0x6065fbau); return;
}

void fn_06065fba(X86 *RECOMP_CTX c) {
    {   /* 06065fba PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065fbau; recomp_jump(c, 0x6065fbfu); return;
}

void fn_06065fbf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065fbf LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065fbfu; recomp_jump(c, 0x6065fc2u); return;
}

void fn_06065fc2(X86 *RECOMP_CTX c) {
    {   /* 06065fc2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065fc8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065fc2u; recomp_jump(c, 0x6065fc8u); return;
}

void fn_06065fc8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06065fc8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6065fc8u; recomp_jump(c, 0x6065fceu); return;
}

void fn_06065fce(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06065fce MOV EAX,dword ptr [ECX] */
    c->eip = 0x6065fceu; recomp_jump(c, 0x6065fd0u); return;
}

void fn_06065fd0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06065fd0 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065fd0u; recomp_jump(c, 0x6065fd3u); return;
}

void fn_06065fd3(X86 *RECOMP_CTX c) {
    {   /* 06065fd3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065fd3u; recomp_jump(c, 0x6065fd4u); return;
}

void fn_06065fd4(X86 *RECOMP_CTX c) {
    {   /* 06065fd4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065fd7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065fd4u; recomp_jump(c, 0x6065fd7u); return;
}

void fn_06065fd7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06065fd7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6065fd7u; recomp_jump(c, 0x6065fdau); return;
}

void fn_06065fda(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06065fda MOV ESI,EAX */
    c->eip = 0x6065fdau; recomp_jump(c, 0x6065fdcu); return;
}

void fn_06065fdc(X86 *RECOMP_CTX c) {
    {   /* 06065fdc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6065fe2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065fdcu; recomp_jump(c, 0x6065fe2u); return;
}

void fn_06065fe2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06065fe2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6065fe2u; recomp_jump(c, 0x6065fe4u); return;
}

void fn_06065fe4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06065fe4 MOV ECX,ESI */
    c->eip = 0x6065fe4u; recomp_jump(c, 0x6065fe6u); return;
}

void fn_06065fe6(X86 *RECOMP_CTX c) {
    {   /* 06065fe6 CALL dword ptr [EAX + 0xf8] */
        uint32_t t_ = rd32((c->r[0] + 0xf8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6065fecu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6065fe6u; recomp_jump(c, 0x6065fecu); return;
}

void fn_06065fec(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 06065fec MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x6065fecu; recomp_jump(c, 0x6065fefu); return;
}

void fn_06065fef(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06065fef FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6065fefu; recomp_jump(c, 0x6065ff2u); return;
}

void fn_06065ff2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06065ff2 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6065ff2u; recomp_jump(c, 0x6065ff5u); return;
}

void fn_06065ff5(X86 *RECOMP_CTX c) {
    {   /* 06065ff5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6065ff5u; recomp_jump(c, 0x6065ff6u); return;
}

void fn_06065ff6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06065ff6 MOV ECX,EDI */
    c->eip = 0x6065ff6u; recomp_jump(c, 0x6065ff8u); return;
}

void fn_06065ff8(X86 *RECOMP_CTX c) {
    {   /* 06065ff8 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6065ff8u; recomp_jump(c, 0x6065ffbu); return;
}

void fn_06065ffb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x2u));  /* 06065ffb MOV dword ptr [EBP + -0x24],0x2 */
    c->eip = 0x6065ffbu; recomp_jump(c, 0x6066002u); return;
}

void fn_06066002(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 06066002 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x6066002u; recomp_jump(c, 0x6066006u); return;
}

void fn_06066006(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 06066006 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x6066006u; recomp_jump(c, 0x606600au); return;
}

void fn_0606600a(X86 *RECOMP_CTX c) {
    {   /* 0606600a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606600fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606600au; recomp_jump(c, 0x606600fu); return;
}

void fn_0606600f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0606600f LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x606600fu; recomp_jump(c, 0x6066012u); return;
}

void fn_06066012(X86 *RECOMP_CTX c) {
    {   /* 06066012 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6066017u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6066012u; recomp_jump(c, 0x6066017u); return;
}

void fn_06066017(X86 *RECOMP_CTX c) {
    {   /* 06066017 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x6066017u; recomp_jump(c, 0x606601bu); return;
}

void fn_0606601b(X86 *RECOMP_CTX c) {
    {   /* 0606601b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606601bu; recomp_jump(c, 0x606601cu); return;
}

void fn_0606601c(X86 *RECOMP_CTX c) {
    {   /* 0606601c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606601cu; recomp_jump(c, 0x606601du); return;
}

void fn_0606601d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606601du; recomp_jump(c, 0x606602bu); return; }  /* 0606601d JNE 0x606602b */
    c->eip = 0x606601du; recomp_jump(c, 0x606601fu); return;
}

void fn_0606601f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 0606601f MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x606601fu; recomp_jump(c, 0x6066022u); return;
}

void fn_06066022(X86 *RECOMP_CTX c) {
    {   /* 06066022 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066022u; recomp_jump(c, 0x6066023u); return;
}

void fn_06066023(X86 *RECOMP_CTX c) {
    {   /* 06066023 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6066028u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6066023u; recomp_jump(c, 0x6066028u); return;
}

void fn_06066028(X86 *RECOMP_CTX c) {
    {   /* 06066028 ADD ESP,0x4 */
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
    c->eip = 0x6066028u; recomp_jump(c, 0x606602bu); return;
}

void fn_0606602b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606602b MOV ESP,EBP */
    c->eip = 0x606602bu; recomp_jump(c, 0x606602du); return;
}

void fn_0606602d(X86 *RECOMP_CTX c) {
    {   /* 0606602d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606602du; recomp_jump(c, 0x606602eu); return;
}

void fn_0606602e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606602e RET 0xc */
}

void fn_06066040(X86 *RECOMP_CTX c) {
    {   /* 06066040 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066040u; recomp_jump(c, 0x6066041u); return;
}

void fn_06066041(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06066041 MOV EBP,ESP */
    c->eip = 0x6066041u; recomp_jump(c, 0x6066043u); return;
}

void fn_06066043(X86 *RECOMP_CTX c) {
    {   /* 06066043 SUB ESP,0x24 */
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
    c->eip = 0x6066043u; recomp_jump(c, 0x6066046u); return;
}

void fn_06066046(X86 *RECOMP_CTX c) {
    {   /* 06066046 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066046u; recomp_jump(c, 0x6066047u); return;
}

void fn_06066047(X86 *RECOMP_CTX c) {
    {   /* 06066047 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066047u; recomp_jump(c, 0x6066048u); return;
}

void fn_06066048(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06066048 MOV EDI,ECX */
    c->eip = 0x6066048u; recomp_jump(c, 0x606604au); return;
}

void fn_0606604a(X86 *RECOMP_CTX c) {
    {   /* 0606604a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606604au; recomp_jump(c, 0x606604fu); return;
}

void fn_0606604f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606604f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606604fu; recomp_jump(c, 0x6066052u); return;
}

void fn_06066052(X86 *RECOMP_CTX c) {
    {   /* 06066052 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6066058u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6066052u; recomp_jump(c, 0x6066058u); return;
}

void fn_06066058(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06066058 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6066058u; recomp_jump(c, 0x606605eu); return;
}

void fn_0606605e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606605e MOV EAX,dword ptr [ECX] */
    c->eip = 0x606605eu; recomp_jump(c, 0x6066060u); return;
}

void fn_06066060(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06066060 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6066060u; recomp_jump(c, 0x6066063u); return;
}

void fn_06066063(X86 *RECOMP_CTX c) {
    {   /* 06066063 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066063u; recomp_jump(c, 0x6066064u); return;
}

void fn_06066064(X86 *RECOMP_CTX c) {
    {   /* 06066064 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6066067u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6066064u; recomp_jump(c, 0x6066067u); return;
}

void fn_06066067(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06066067 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6066067u; recomp_jump(c, 0x606606au); return;
}

void fn_0606606a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606606a MOV ESI,EAX */
    c->eip = 0x606606au; recomp_jump(c, 0x606606cu); return;
}

void fn_0606606c(X86 *RECOMP_CTX c) {
    {   /* 0606606c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6066072u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606606cu; recomp_jump(c, 0x6066072u); return;
}

void fn_06066072(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06066072 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6066072u; recomp_jump(c, 0x6066074u); return;
}

void fn_06066074(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06066074 MOV ECX,ESI */
    c->eip = 0x6066074u; recomp_jump(c, 0x6066076u); return;
}

void fn_06066076(X86 *RECOMP_CTX c) {
    {   /* 06066076 CALL dword ptr [EAX + 0x110] */
        uint32_t t_ = rd32((c->r[0] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x606607cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6066076u; recomp_jump(c, 0x606607cu); return;
}

void fn_0606607c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0606607c MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x606607cu; recomp_jump(c, 0x606607fu); return;
}

void fn_0606607f(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0606607f FILD dword ptr [EBP + -0x4] */
    c->eip = 0x606607fu; recomp_jump(c, 0x6066082u); return;
}

void fn_06066082(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06066082 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6066082u; recomp_jump(c, 0x6066085u); return;
}

void fn_06066085(X86 *RECOMP_CTX c) {
    {   /* 06066085 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066085u; recomp_jump(c, 0x6066086u); return;
}

void fn_06066086(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06066086 MOV ECX,EDI */
    c->eip = 0x6066086u; recomp_jump(c, 0x6066088u); return;
}

void fn_06066088(X86 *RECOMP_CTX c) {
    {   /* 06066088 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6066088u; recomp_jump(c, 0x606608bu); return;
}

void fn_0606608b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x2u));  /* 0606608b MOV dword ptr [EBP + -0x24],0x2 */
    c->eip = 0x606608bu; recomp_jump(c, 0x6066092u); return;
}

void fn_06066092(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 06066092 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x6066092u; recomp_jump(c, 0x6066096u); return;
}

void fn_06066096(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 06066096 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x6066096u; recomp_jump(c, 0x606609au); return;
}

void fn_0606609a(X86 *RECOMP_CTX c) {
    {   /* 0606609a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606609fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606609au; recomp_jump(c, 0x606609fu); return;
}

void fn_0606609f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0606609f LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x606609fu; recomp_jump(c, 0x60660a2u); return;
}

void fn_060660a2(X86 *RECOMP_CTX c) {
    {   /* 060660a2 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60660a7u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60660a2u; recomp_jump(c, 0x60660a7u); return;
}

void fn_060660a7(X86 *RECOMP_CTX c) {
    {   /* 060660a7 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x60660a7u; recomp_jump(c, 0x60660abu); return;
}

void fn_060660ab(X86 *RECOMP_CTX c) {
    {   /* 060660ab POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60660abu; recomp_jump(c, 0x60660acu); return;
}

void fn_060660ac(X86 *RECOMP_CTX c) {
    {   /* 060660ac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60660acu; recomp_jump(c, 0x60660adu); return;
}

void fn_060660ad(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60660adu; recomp_jump(c, 0x60660bbu); return; }  /* 060660ad JNE 0x60660bb */
    c->eip = 0x60660adu; recomp_jump(c, 0x60660afu); return;
}

void fn_060660af(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 060660af MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x60660afu; recomp_jump(c, 0x60660b2u); return;
}

void fn_060660b2(X86 *RECOMP_CTX c) {
    {   /* 060660b2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60660b2u; recomp_jump(c, 0x60660b3u); return;
}

void fn_060660b3(X86 *RECOMP_CTX c) {
    {   /* 060660b3 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60660b8u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60660b3u; recomp_jump(c, 0x60660b8u); return;
}

void fn_060660b8(X86 *RECOMP_CTX c) {
    {   /* 060660b8 ADD ESP,0x4 */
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
    c->eip = 0x60660b8u; recomp_jump(c, 0x60660bbu); return;
}

void fn_060660bb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060660bb MOV ESP,EBP */
    c->eip = 0x60660bbu; recomp_jump(c, 0x60660bdu); return;
}

void fn_060660bd(X86 *RECOMP_CTX c) {
    {   /* 060660bd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60660bdu; recomp_jump(c, 0x60660beu); return;
}

void fn_060660be(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060660be RET 0xc */
}

void fn_060660d0(X86 *RECOMP_CTX c) {
    {   /* 060660d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60660d0u; recomp_jump(c, 0x60660d1u); return;
}

void fn_060660d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060660d1 MOV EBP,ESP */
    c->eip = 0x60660d1u; recomp_jump(c, 0x60660d3u); return;
}

void fn_060660d3(X86 *RECOMP_CTX c) {
    {   /* 060660d3 SUB ESP,0x24 */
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
    c->eip = 0x60660d3u; recomp_jump(c, 0x60660d6u); return;
}

void fn_060660d6(X86 *RECOMP_CTX c) {
    {   /* 060660d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60660d6u; recomp_jump(c, 0x60660d7u); return;
}

void fn_060660d7(X86 *RECOMP_CTX c) {
    {   /* 060660d7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60660d7u; recomp_jump(c, 0x60660d8u); return;
}

void fn_060660d8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060660d8 MOV EDI,ECX */
    c->eip = 0x60660d8u; recomp_jump(c, 0x60660dau); return;
}

void fn_060660da(X86 *RECOMP_CTX c) {
    {   /* 060660da PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60660dau; recomp_jump(c, 0x60660dfu); return;
}

void fn_060660df(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060660df LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60660dfu; recomp_jump(c, 0x60660e2u); return;
}

void fn_060660e2(X86 *RECOMP_CTX c) {
    {   /* 060660e2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60660e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60660e2u; recomp_jump(c, 0x60660e8u); return;
}

void fn_060660e8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060660e8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60660e8u; recomp_jump(c, 0x60660eeu); return;
}

void fn_060660ee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060660ee MOV EAX,dword ptr [ECX] */
    c->eip = 0x60660eeu; recomp_jump(c, 0x60660f0u); return;
}

void fn_060660f0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 060660f0 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x60660f0u; recomp_jump(c, 0x60660f3u); return;
}

void fn_060660f3(X86 *RECOMP_CTX c) {
    {   /* 060660f3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60660f3u; recomp_jump(c, 0x60660f4u); return;
}

void fn_060660f4(X86 *RECOMP_CTX c) {
    {   /* 060660f4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60660f7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60660f4u; recomp_jump(c, 0x60660f7u); return;
}

void fn_060660f7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060660f7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60660f7u; recomp_jump(c, 0x60660fau); return;
}

void fn_060660fa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060660fa MOV ESI,EAX */
    c->eip = 0x60660fau; recomp_jump(c, 0x60660fcu); return;
}

void fn_060660fc(X86 *RECOMP_CTX c) {
    {   /* 060660fc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6066102u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60660fcu; recomp_jump(c, 0x6066102u); return;
}

void fn_06066102(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06066102 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6066102u; recomp_jump(c, 0x6066104u); return;
}

void fn_06066104(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06066104 MOV ECX,ESI */
    c->eip = 0x6066104u; recomp_jump(c, 0x6066106u); return;
}

void fn_06066106(X86 *RECOMP_CTX c) {
    {   /* 06066106 CALL dword ptr [EAX + 0x118] */
        uint32_t t_ = rd32((c->r[0] + 0x118u));
        c->r[4] -= 4; wr32(c->r[4], 0x606610cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6066106u; recomp_jump(c, 0x606610cu); return;
}

void fn_0606610c(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 0606610c MOVZX ECX,AL */
    c->eip = 0x606610cu; recomp_jump(c, 0x606610fu); return;
}

void fn_0606610f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0606610f MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x606610fu; recomp_jump(c, 0x6066112u); return;
}

void fn_06066112(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 06066112 LEA EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x6066112u; recomp_jump(c, 0x6066115u); return;
}

void fn_06066115(X86 *RECOMP_CTX c) {
    {   /* 06066115 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066115u; recomp_jump(c, 0x6066116u); return;
}

void fn_06066116(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06066116 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6066116u; recomp_jump(c, 0x6066119u); return;
}

void fn_06066119(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06066119 MOV ECX,EDI */
    c->eip = 0x6066119u; recomp_jump(c, 0x606611bu); return;
}

void fn_0606611b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 0606611b MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x606611bu; recomp_jump(c, 0x6066122u); return;
}

void fn_06066122(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 06066122 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x6066122u; recomp_jump(c, 0x6066126u); return;
}

void fn_06066126(X86 *RECOMP_CTX c) {
    {   /* 06066126 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6066126u; recomp_jump(c, 0x6066129u); return;
}

void fn_06066129(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 06066129 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x6066129u; recomp_jump(c, 0x606612du); return;
}

void fn_0606612d(X86 *RECOMP_CTX c) {
    {   /* 0606612d CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6066132u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606612du; recomp_jump(c, 0x6066132u); return;
}

void fn_06066132(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06066132 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6066132u; recomp_jump(c, 0x6066135u); return;
}

void fn_06066135(X86 *RECOMP_CTX c) {
    {   /* 06066135 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606613au);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6066135u; recomp_jump(c, 0x606613au); return;
}

void fn_0606613a(X86 *RECOMP_CTX c) {
    {   /* 0606613a CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x606613au; recomp_jump(c, 0x606613eu); return;
}

void fn_0606613e(X86 *RECOMP_CTX c) {
    {   /* 0606613e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606613eu; recomp_jump(c, 0x606613fu); return;
}

void fn_0606613f(X86 *RECOMP_CTX c) {
    {   /* 0606613f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606613fu; recomp_jump(c, 0x6066140u); return;
}

void fn_06066140(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6066140u; recomp_jump(c, 0x606614eu); return; }  /* 06066140 JNE 0x606614e */
    c->eip = 0x6066140u; recomp_jump(c, 0x6066142u); return;
}

void fn_06066142(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 06066142 MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x6066142u; recomp_jump(c, 0x6066145u); return;
}

void fn_06066145(X86 *RECOMP_CTX c) {
    {   /* 06066145 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066145u; recomp_jump(c, 0x6066146u); return;
}

void fn_06066146(X86 *RECOMP_CTX c) {
    {   /* 06066146 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606614bu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6066146u; recomp_jump(c, 0x606614bu); return;
}

void fn_0606614b(X86 *RECOMP_CTX c) {
    {   /* 0606614b ADD ESP,0x4 */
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
    c->eip = 0x606614bu; recomp_jump(c, 0x606614eu); return;
}

void fn_0606614e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606614e MOV ESP,EBP */
    c->eip = 0x606614eu; recomp_jump(c, 0x6066150u); return;
}

void fn_06066150(X86 *RECOMP_CTX c) {
    {   /* 06066150 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6066150u; recomp_jump(c, 0x6066151u); return;
}

void fn_06066151(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06066151 RET 0xc */
}

void fn_06066160(X86 *RECOMP_CTX c) {
    {   /* 06066160 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066160u; recomp_jump(c, 0x6066161u); return;
}

void fn_06066161(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06066161 MOV EBP,ESP */
    c->eip = 0x6066161u; recomp_jump(c, 0x6066163u); return;
}

void fn_06066163(X86 *RECOMP_CTX c) {
    {   /* 06066163 SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    c->eip = 0x6066163u; recomp_jump(c, 0x6066166u); return;
}

void fn_06066166(X86 *RECOMP_CTX c) {
    {   /* 06066166 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066166u; recomp_jump(c, 0x6066167u); return;
}

void fn_06066167(X86 *RECOMP_CTX c) {
    {   /* 06066167 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066167u; recomp_jump(c, 0x6066168u); return;
}

void fn_06066168(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06066168 MOV EDI,ECX */
    c->eip = 0x6066168u; recomp_jump(c, 0x606616au); return;
}

void fn_0606616a(X86 *RECOMP_CTX c) {
    {   /* 0606616a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606616au; recomp_jump(c, 0x606616fu); return;
}

void fn_0606616f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606616f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606616fu; recomp_jump(c, 0x6066172u); return;
}

void fn_06066172(X86 *RECOMP_CTX c) {
    {   /* 06066172 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6066178u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6066172u; recomp_jump(c, 0x6066178u); return;
}

void fn_06066178(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06066178 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6066178u; recomp_jump(c, 0x606617eu); return;
}

void fn_0606617e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606617e MOV EAX,dword ptr [ECX] */
    c->eip = 0x606617eu; recomp_jump(c, 0x6066180u); return;
}

void fn_06066180(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06066180 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6066180u; recomp_jump(c, 0x6066183u); return;
}

void fn_06066183(X86 *RECOMP_CTX c) {
    {   /* 06066183 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066183u; recomp_jump(c, 0x6066184u); return;
}

void fn_06066184(X86 *RECOMP_CTX c) {
    {   /* 06066184 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6066187u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6066184u; recomp_jump(c, 0x6066187u); return;
}

void fn_06066187(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06066187 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6066187u; recomp_jump(c, 0x606618au); return;
}

void fn_0606618a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606618a MOV ESI,EAX */
    c->eip = 0x606618au; recomp_jump(c, 0x606618cu); return;
}

void fn_0606618c(X86 *RECOMP_CTX c) {
    {   /* 0606618c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6066192u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606618cu; recomp_jump(c, 0x6066192u); return;
}

void fn_06066192(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06066192 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6066192u; recomp_jump(c, 0x6066194u); return;
}

void fn_06066194(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06066194 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6066194u; recomp_jump(c, 0x6066197u); return;
}

void fn_06066197(X86 *RECOMP_CTX c) {
    {   /* 06066197 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066197u; recomp_jump(c, 0x6066198u); return;
}

void fn_06066198(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06066198 MOV ECX,ESI */
    c->eip = 0x6066198u; recomp_jump(c, 0x606619au); return;
}

void fn_0606619a(X86 *RECOMP_CTX c) {
    {   /* 0606619a CALL dword ptr [EAX + 0x120] */
        uint32_t t_ = rd32((c->r[0] + 0x120u));
        c->r[4] -= 4; wr32(c->r[4], 0x60661a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606619au; recomp_jump(c, 0x60661a0u); return;
}

void fn_060661a0(X86 *RECOMP_CTX c) {
    {   /* 060661a0 CMP dword ptr [EAX + 0x18],0x10 */
        uint32_t ad_ = (c->r[0] + 0x18u);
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
    c->eip = 0x60661a0u; recomp_jump(c, 0x60661a4u); return;
}

void fn_060661a4(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x60661a4u; recomp_jump(c, 0x60661abu); return; }  /* 060661a4 JB 0x60661ab */
    c->eip = 0x60661a4u; recomp_jump(c, 0x60661a6u); return;
}

void fn_060661a6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 060661a6 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x60661a6u; recomp_jump(c, 0x60661a9u); return;
}

void fn_060661a9(X86 *RECOMP_CTX c) {
    c->eip = 0x60661a9u; recomp_jump(c, 0x60661aeu); return;  /* 060661a9 JMP 0x60661ae */
}

void fn_060661ab(X86 *RECOMP_CTX c) {
    {   /* 060661ab ADD EAX,0x4 */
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
    c->eip = 0x60661abu; recomp_jump(c, 0x60661aeu); return;
}

void fn_060661ae(X86 *RECOMP_CTX c) {
    {   /* 060661ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60661aeu; recomp_jump(c, 0x60661afu); return;
}

void fn_060661af(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060661af LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60661afu; recomp_jump(c, 0x60661b2u); return;
}

void fn_060661b2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 060661b2 MOV dword ptr [EBP + -0x3c],0x1 */
    c->eip = 0x60661b2u; recomp_jump(c, 0x60661b9u); return;
}

void fn_060661b9(X86 *RECOMP_CTX c) {
    {   /* 060661b9 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60661beu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60661b9u; recomp_jump(c, 0x60661beu); return;
}

void fn_060661be(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 060661be FLD double ptr [0x60d79c8] */
    c->eip = 0x60661beu; recomp_jump(c, 0x60661c4u); return;
}

void fn_060661c4(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 060661c4 LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x60661c4u; recomp_jump(c, 0x60661c7u); return;
}

void fn_060661c7(X86 *RECOMP_CTX c) {
    {   /* 060661c7 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60661c7u; recomp_jump(c, 0x60661cau); return;
}

void fn_060661ca(X86 *RECOMP_CTX c) {
    {   /* 060661ca PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60661cau; recomp_jump(c, 0x60661cbu); return;
}

void fn_060661cb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060661cb MOV ECX,EDI */
    c->eip = 0x60661cbu; recomp_jump(c, 0x60661cdu); return;
}

void fn_060661cd(X86 *RECOMP_CTX c) {
    {   /* 060661cd CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60661d2u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60661cdu; recomp_jump(c, 0x60661d2u); return;
}

void fn_060661d2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 060661d2 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x60661d2u; recomp_jump(c, 0x60661d5u); return;
}

void fn_060661d5(X86 *RECOMP_CTX c) {
    {   /* 060661d5 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60661dau);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60661d5u; recomp_jump(c, 0x60661dau); return;
}

void fn_060661da(X86 *RECOMP_CTX c) {
    {   /* 060661da CMP byte ptr [EBP + -0x34],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    c->eip = 0x60661dau; recomp_jump(c, 0x60661deu); return;
}

void fn_060661de(X86 *RECOMP_CTX c) {
    {   /* 060661de POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60661deu; recomp_jump(c, 0x60661dfu); return;
}

void fn_060661df(X86 *RECOMP_CTX c) {
    {   /* 060661df POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60661dfu; recomp_jump(c, 0x60661e0u); return;
}

void fn_060661e0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60661e0u; recomp_jump(c, 0x60661eeu); return; }  /* 060661e0 JNE 0x60661ee */
    c->eip = 0x60661e0u; recomp_jump(c, 0x60661e2u); return;
}

void fn_060661e2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 060661e2 MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x60661e2u; recomp_jump(c, 0x60661e5u); return;
}

void fn_060661e5(X86 *RECOMP_CTX c) {
    {   /* 060661e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60661e5u; recomp_jump(c, 0x60661e6u); return;
}

void fn_060661e6(X86 *RECOMP_CTX c) {
    {   /* 060661e6 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60661ebu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60661e6u; recomp_jump(c, 0x60661ebu); return;
}

void fn_060661eb(X86 *RECOMP_CTX c) {
    {   /* 060661eb ADD ESP,0x4 */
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
    c->eip = 0x60661ebu; recomp_jump(c, 0x60661eeu); return;
}

void fn_060661ee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060661ee LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60661eeu; recomp_jump(c, 0x60661f1u); return;
}

void fn_060661f1(X86 *RECOMP_CTX c) {
    {   /* 060661f1 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60661f7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60661f1u; recomp_jump(c, 0x60661f7u); return;
}

void fn_060661f7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060661f7 MOV ESP,EBP */
    c->eip = 0x60661f7u; recomp_jump(c, 0x60661f9u); return;
}

void fn_060661f9(X86 *RECOMP_CTX c) {
    {   /* 060661f9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60661f9u; recomp_jump(c, 0x60661fau); return;
}

void fn_060661fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060661fa RET 0xc */
}

void fn_06066200(X86 *RECOMP_CTX c) {
    {   /* 06066200 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066200u; recomp_jump(c, 0x6066201u); return;
}

void fn_06066201(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06066201 MOV EBP,ESP */
    c->eip = 0x6066201u; recomp_jump(c, 0x6066203u); return;
}

void fn_06066203(X86 *RECOMP_CTX c) {
    {   /* 06066203 SUB ESP,0x24 */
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
    c->eip = 0x6066203u; recomp_jump(c, 0x6066206u); return;
}

void fn_06066206(X86 *RECOMP_CTX c) {
    {   /* 06066206 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066206u; recomp_jump(c, 0x6066207u); return;
}

void fn_06066207(X86 *RECOMP_CTX c) {
    {   /* 06066207 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066207u; recomp_jump(c, 0x6066208u); return;
}

void fn_06066208(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06066208 MOV EDI,ECX */
    c->eip = 0x6066208u; recomp_jump(c, 0x606620au); return;
}

void fn_0606620a(X86 *RECOMP_CTX c) {
    {   /* 0606620a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606620au; recomp_jump(c, 0x606620fu); return;
}

void fn_0606620f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606620f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606620fu; recomp_jump(c, 0x6066212u); return;
}

void fn_06066212(X86 *RECOMP_CTX c) {
    {   /* 06066212 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6066218u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6066212u; recomp_jump(c, 0x6066218u); return;
}

void fn_06066218(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06066218 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6066218u; recomp_jump(c, 0x606621eu); return;
}

void fn_0606621e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606621e MOV EAX,dword ptr [ECX] */
    c->eip = 0x606621eu; recomp_jump(c, 0x6066220u); return;
}

void fn_06066220(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06066220 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6066220u; recomp_jump(c, 0x6066223u); return;
}

void fn_06066223(X86 *RECOMP_CTX c) {
    {   /* 06066223 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066223u; recomp_jump(c, 0x6066224u); return;
}

void fn_06066224(X86 *RECOMP_CTX c) {
    {   /* 06066224 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6066227u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6066224u; recomp_jump(c, 0x6066227u); return;
}

void fn_06066227(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06066227 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6066227u; recomp_jump(c, 0x606622au); return;
}

void fn_0606622a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606622a MOV ESI,EAX */
    c->eip = 0x606622au; recomp_jump(c, 0x606622cu); return;
}

void fn_0606622c(X86 *RECOMP_CTX c) {
    {   /* 0606622c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6066232u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606622cu; recomp_jump(c, 0x6066232u); return;
}

void fn_06066232(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06066232 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6066232u; recomp_jump(c, 0x6066234u); return;
}

void fn_06066234(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06066234 MOV ECX,ESI */
    c->eip = 0x6066234u; recomp_jump(c, 0x6066236u); return;
}

void fn_06066236(X86 *RECOMP_CTX c) {
    {   /* 06066236 CALL dword ptr [EAX + 0x128] */
        uint32_t t_ = rd32((c->r[0] + 0x128u));
        c->r[4] -= 4; wr32(c->r[4], 0x606623cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6066236u; recomp_jump(c, 0x606623cu); return;
}

void fn_0606623c(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 0606623c MOVZX ECX,AL */
    c->eip = 0x606623cu; recomp_jump(c, 0x606623fu); return;
}

void fn_0606623f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0606623f MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x606623fu; recomp_jump(c, 0x6066242u); return;
}

void fn_06066242(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 06066242 LEA EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x6066242u; recomp_jump(c, 0x6066245u); return;
}

void fn_06066245(X86 *RECOMP_CTX c) {
    {   /* 06066245 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066245u; recomp_jump(c, 0x6066246u); return;
}

void fn_06066246(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06066246 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6066246u; recomp_jump(c, 0x6066249u); return;
}

void fn_06066249(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06066249 MOV ECX,EDI */
    c->eip = 0x6066249u; recomp_jump(c, 0x606624bu); return;
}

void fn_0606624b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 0606624b MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x606624bu; recomp_jump(c, 0x6066252u); return;
}

void fn_06066252(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 06066252 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x6066252u; recomp_jump(c, 0x6066256u); return;
}

void fn_06066256(X86 *RECOMP_CTX c) {
    {   /* 06066256 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6066256u; recomp_jump(c, 0x6066259u); return;
}

void fn_06066259(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 06066259 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x6066259u; recomp_jump(c, 0x606625du); return;
}

void fn_0606625d(X86 *RECOMP_CTX c) {
    {   /* 0606625d CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6066262u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606625du; recomp_jump(c, 0x6066262u); return;
}

void fn_06066262(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06066262 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6066262u; recomp_jump(c, 0x6066265u); return;
}

void fn_06066265(X86 *RECOMP_CTX c) {
    {   /* 06066265 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606626au);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6066265u; recomp_jump(c, 0x606626au); return;
}

void fn_0606626a(X86 *RECOMP_CTX c) {
    {   /* 0606626a CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x606626au; recomp_jump(c, 0x606626eu); return;
}

void fn_0606626e(X86 *RECOMP_CTX c) {
    {   /* 0606626e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606626eu; recomp_jump(c, 0x606626fu); return;
}

void fn_0606626f(X86 *RECOMP_CTX c) {
    {   /* 0606626f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606626fu; recomp_jump(c, 0x6066270u); return;
}

void fn_06066270(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6066270u; recomp_jump(c, 0x606627eu); return; }  /* 06066270 JNE 0x606627e */
    c->eip = 0x6066270u; recomp_jump(c, 0x6066272u); return;
}

void fn_06066272(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 06066272 MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x6066272u; recomp_jump(c, 0x6066275u); return;
}

void fn_06066275(X86 *RECOMP_CTX c) {
    {   /* 06066275 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066275u; recomp_jump(c, 0x6066276u); return;
}

void fn_06066276(X86 *RECOMP_CTX c) {
    {   /* 06066276 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606627bu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6066276u; recomp_jump(c, 0x606627bu); return;
}

void fn_0606627b(X86 *RECOMP_CTX c) {
    {   /* 0606627b ADD ESP,0x4 */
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
    c->eip = 0x606627bu; recomp_jump(c, 0x606627eu); return;
}

void fn_0606627e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606627e MOV ESP,EBP */
    c->eip = 0x606627eu; recomp_jump(c, 0x6066280u); return;
}

void fn_06066280(X86 *RECOMP_CTX c) {
    {   /* 06066280 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6066280u; recomp_jump(c, 0x6066281u); return;
}

void fn_06066281(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06066281 RET 0xc */
}

void fn_06066290(X86 *RECOMP_CTX c) {
    {   /* 06066290 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066290u; recomp_jump(c, 0x6066291u); return;
}

void fn_06066291(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06066291 MOV EBP,ESP */
    c->eip = 0x6066291u; recomp_jump(c, 0x6066293u); return;
}

void fn_06066293(X86 *RECOMP_CTX c) {
    {   /* 06066293 SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    c->eip = 0x6066293u; recomp_jump(c, 0x6066296u); return;
}

void fn_06066296(X86 *RECOMP_CTX c) {
    {   /* 06066296 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066296u; recomp_jump(c, 0x6066297u); return;
}

void fn_06066297(X86 *RECOMP_CTX c) {
    {   /* 06066297 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066297u; recomp_jump(c, 0x6066298u); return;
}

void fn_06066298(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06066298 MOV EDI,ECX */
    c->eip = 0x6066298u; recomp_jump(c, 0x606629au); return;
}

void fn_0606629a(X86 *RECOMP_CTX c) {
    {   /* 0606629a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606629au; recomp_jump(c, 0x606629fu); return;
}

void fn_0606629f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606629f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606629fu; recomp_jump(c, 0x60662a2u); return;
}

void fn_060662a2(X86 *RECOMP_CTX c) {
    {   /* 060662a2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60662a8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60662a2u; recomp_jump(c, 0x60662a8u); return;
}

void fn_060662a8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060662a8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60662a8u; recomp_jump(c, 0x60662aeu); return;
}

void fn_060662ae(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060662ae MOV EAX,dword ptr [ECX] */
    c->eip = 0x60662aeu; recomp_jump(c, 0x60662b0u); return;
}

void fn_060662b0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060662b0 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60662b0u; recomp_jump(c, 0x60662b3u); return;
}

void fn_060662b3(X86 *RECOMP_CTX c) {
    {   /* 060662b3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60662b3u; recomp_jump(c, 0x60662b4u); return;
}

void fn_060662b4(X86 *RECOMP_CTX c) {
    {   /* 060662b4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60662b7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60662b4u; recomp_jump(c, 0x60662b7u); return;
}

void fn_060662b7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060662b7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60662b7u; recomp_jump(c, 0x60662bau); return;
}

void fn_060662ba(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060662ba MOV ESI,EAX */
    c->eip = 0x60662bau; recomp_jump(c, 0x60662bcu); return;
}

void fn_060662bc(X86 *RECOMP_CTX c) {
    {   /* 060662bc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60662c2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60662bcu; recomp_jump(c, 0x60662c2u); return;
}

void fn_060662c2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060662c2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60662c2u; recomp_jump(c, 0x60662c4u); return;
}

void fn_060662c4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060662c4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60662c4u; recomp_jump(c, 0x60662c7u); return;
}

void fn_060662c7(X86 *RECOMP_CTX c) {
    {   /* 060662c7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60662c7u; recomp_jump(c, 0x60662c8u); return;
}

void fn_060662c8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060662c8 MOV ECX,ESI */
    c->eip = 0x60662c8u; recomp_jump(c, 0x60662cau); return;
}

void fn_060662ca(X86 *RECOMP_CTX c) {
    {   /* 060662ca CALL dword ptr [EAX + 0x130] */
        uint32_t t_ = rd32((c->r[0] + 0x130u));
        c->r[4] -= 4; wr32(c->r[4], 0x60662d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60662cau; recomp_jump(c, 0x60662d0u); return;
}

void fn_060662d0(X86 *RECOMP_CTX c) {
    {   /* 060662d0 CMP dword ptr [EAX + 0x18],0x10 */
        uint32_t ad_ = (c->r[0] + 0x18u);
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
    c->eip = 0x60662d0u; recomp_jump(c, 0x60662d4u); return;
}

void fn_060662d4(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x60662d4u; recomp_jump(c, 0x60662dbu); return; }  /* 060662d4 JB 0x60662db */
    c->eip = 0x60662d4u; recomp_jump(c, 0x60662d6u); return;
}

void fn_060662d6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 060662d6 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x60662d6u; recomp_jump(c, 0x60662d9u); return;
}

void fn_060662d9(X86 *RECOMP_CTX c) {
    c->eip = 0x60662d9u; recomp_jump(c, 0x60662deu); return;  /* 060662d9 JMP 0x60662de */
}

void fn_060662db(X86 *RECOMP_CTX c) {
    {   /* 060662db ADD EAX,0x4 */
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
    c->eip = 0x60662dbu; recomp_jump(c, 0x60662deu); return;
}

void fn_060662de(X86 *RECOMP_CTX c) {
    {   /* 060662de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60662deu; recomp_jump(c, 0x60662dfu); return;
}

void fn_060662df(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060662df LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60662dfu; recomp_jump(c, 0x60662e2u); return;
}

void fn_060662e2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 060662e2 MOV dword ptr [EBP + -0x3c],0x1 */
    c->eip = 0x60662e2u; recomp_jump(c, 0x60662e9u); return;
}

void fn_060662e9(X86 *RECOMP_CTX c) {
    {   /* 060662e9 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60662eeu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60662e9u; recomp_jump(c, 0x60662eeu); return;
}

void fn_060662ee(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 060662ee FLD double ptr [0x60d79c8] */
    c->eip = 0x60662eeu; recomp_jump(c, 0x60662f4u); return;
}

void fn_060662f4(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 060662f4 LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x60662f4u; recomp_jump(c, 0x60662f7u); return;
}

void fn_060662f7(X86 *RECOMP_CTX c) {
    {   /* 060662f7 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60662f7u; recomp_jump(c, 0x60662fau); return;
}

void fn_060662fa(X86 *RECOMP_CTX c) {
    {   /* 060662fa PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60662fau; recomp_jump(c, 0x60662fbu); return;
}

void fn_060662fb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060662fb MOV ECX,EDI */
    c->eip = 0x60662fbu; recomp_jump(c, 0x60662fdu); return;
}

void fn_060662fd(X86 *RECOMP_CTX c) {
    {   /* 060662fd CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6066302u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60662fdu; recomp_jump(c, 0x6066302u); return;
}

void fn_06066302(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06066302 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6066302u; recomp_jump(c, 0x6066305u); return;
}

void fn_06066305(X86 *RECOMP_CTX c) {
    {   /* 06066305 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606630au);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6066305u; recomp_jump(c, 0x606630au); return;
}

void fn_0606630a(X86 *RECOMP_CTX c) {
    {   /* 0606630a CMP byte ptr [EBP + -0x34],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    c->eip = 0x606630au; recomp_jump(c, 0x606630eu); return;
}

void fn_0606630e(X86 *RECOMP_CTX c) {
    {   /* 0606630e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606630eu; recomp_jump(c, 0x606630fu); return;
}

void fn_0606630f(X86 *RECOMP_CTX c) {
    {   /* 0606630f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606630fu; recomp_jump(c, 0x6066310u); return;
}

void fn_06066310(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6066310u; recomp_jump(c, 0x606631eu); return; }  /* 06066310 JNE 0x606631e */
    c->eip = 0x6066310u; recomp_jump(c, 0x6066312u); return;
}

void fn_06066312(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 06066312 MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x6066312u; recomp_jump(c, 0x6066315u); return;
}

void fn_06066315(X86 *RECOMP_CTX c) {
    {   /* 06066315 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066315u; recomp_jump(c, 0x6066316u); return;
}

void fn_06066316(X86 *RECOMP_CTX c) {
    {   /* 06066316 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606631bu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6066316u; recomp_jump(c, 0x606631bu); return;
}

void fn_0606631b(X86 *RECOMP_CTX c) {
    {   /* 0606631b ADD ESP,0x4 */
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
    c->eip = 0x606631bu; recomp_jump(c, 0x606631eu); return;
}

void fn_0606631e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606631e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606631eu; recomp_jump(c, 0x6066321u); return;
}

void fn_06066321(X86 *RECOMP_CTX c) {
    {   /* 06066321 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6066327u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6066321u; recomp_jump(c, 0x6066327u); return;
}

void fn_06066327(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06066327 MOV ESP,EBP */
    c->eip = 0x6066327u; recomp_jump(c, 0x6066329u); return;
}

void fn_06066329(X86 *RECOMP_CTX c) {
    {   /* 06066329 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6066329u; recomp_jump(c, 0x606632au); return;
}

void fn_0606632a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606632a RET 0xc */
}

void fn_06066330(X86 *RECOMP_CTX c) {
    {   /* 06066330 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066330u; recomp_jump(c, 0x6066331u); return;
}

void fn_06066331(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06066331 MOV EBP,ESP */
    c->eip = 0x6066331u; recomp_jump(c, 0x6066333u); return;
}

void fn_06066333(X86 *RECOMP_CTX c) {
    {   /* 06066333 SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    c->eip = 0x6066333u; recomp_jump(c, 0x6066336u); return;
}

void fn_06066336(X86 *RECOMP_CTX c) {
    {   /* 06066336 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066336u; recomp_jump(c, 0x6066337u); return;
}

void fn_06066337(X86 *RECOMP_CTX c) {
    {   /* 06066337 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066337u; recomp_jump(c, 0x6066338u); return;
}

void fn_06066338(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06066338 MOV EDI,ECX */
    c->eip = 0x6066338u; recomp_jump(c, 0x606633au); return;
}

void fn_0606633a(X86 *RECOMP_CTX c) {
    {   /* 0606633a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606633au; recomp_jump(c, 0x606633fu); return;
}

void fn_0606633f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606633f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606633fu; recomp_jump(c, 0x6066342u); return;
}

void fn_06066342(X86 *RECOMP_CTX c) {
    {   /* 06066342 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6066348u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6066342u; recomp_jump(c, 0x6066348u); return;
}

void fn_06066348(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06066348 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6066348u; recomp_jump(c, 0x606634eu); return;
}

void fn_0606634e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606634e MOV EAX,dword ptr [ECX] */
    c->eip = 0x606634eu; recomp_jump(c, 0x6066350u); return;
}

void fn_06066350(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06066350 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6066350u; recomp_jump(c, 0x6066353u); return;
}

void fn_06066353(X86 *RECOMP_CTX c) {
    {   /* 06066353 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066353u; recomp_jump(c, 0x6066354u); return;
}

void fn_06066354(X86 *RECOMP_CTX c) {
    {   /* 06066354 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6066357u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6066354u; recomp_jump(c, 0x6066357u); return;
}

void fn_06066357(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06066357 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6066357u; recomp_jump(c, 0x606635au); return;
}

void fn_0606635a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606635a MOV ESI,EAX */
    c->eip = 0x606635au; recomp_jump(c, 0x606635cu); return;
}

void fn_0606635c(X86 *RECOMP_CTX c) {
    {   /* 0606635c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6066362u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606635cu; recomp_jump(c, 0x6066362u); return;
}

void fn_06066362(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06066362 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6066362u; recomp_jump(c, 0x6066364u); return;
}

void fn_06066364(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06066364 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6066364u; recomp_jump(c, 0x6066367u); return;
}

void fn_06066367(X86 *RECOMP_CTX c) {
    {   /* 06066367 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066367u; recomp_jump(c, 0x6066368u); return;
}

void fn_06066368(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06066368 MOV ECX,ESI */
    c->eip = 0x6066368u; recomp_jump(c, 0x606636au); return;
}

void fn_0606636a(X86 *RECOMP_CTX c) {
    {   /* 0606636a CALL dword ptr [EAX + 0x138] */
        uint32_t t_ = rd32((c->r[0] + 0x138u));
        c->r[4] -= 4; wr32(c->r[4], 0x6066370u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606636au; recomp_jump(c, 0x6066370u); return;
}

void fn_06066370(X86 *RECOMP_CTX c) {
    {   /* 06066370 CMP dword ptr [EAX + 0x18],0x10 */
        uint32_t ad_ = (c->r[0] + 0x18u);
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
    c->eip = 0x6066370u; recomp_jump(c, 0x6066374u); return;
}

void fn_06066374(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x6066374u; recomp_jump(c, 0x606637bu); return; }  /* 06066374 JB 0x606637b */
    c->eip = 0x6066374u; recomp_jump(c, 0x6066376u); return;
}

void fn_06066376(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06066376 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6066376u; recomp_jump(c, 0x6066379u); return;
}

void fn_06066379(X86 *RECOMP_CTX c) {
    c->eip = 0x6066379u; recomp_jump(c, 0x606637eu); return;  /* 06066379 JMP 0x606637e */
}

void fn_0606637b(X86 *RECOMP_CTX c) {
    {   /* 0606637b ADD EAX,0x4 */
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
    c->eip = 0x606637bu; recomp_jump(c, 0x606637eu); return;
}

void fn_0606637e(X86 *RECOMP_CTX c) {
    {   /* 0606637e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606637eu; recomp_jump(c, 0x606637fu); return;
}

void fn_0606637f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0606637f LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x606637fu; recomp_jump(c, 0x6066382u); return;
}

void fn_06066382(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 06066382 MOV dword ptr [EBP + -0x3c],0x1 */
    c->eip = 0x6066382u; recomp_jump(c, 0x6066389u); return;
}

void fn_06066389(X86 *RECOMP_CTX c) {
    {   /* 06066389 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x606638eu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x6066389u; recomp_jump(c, 0x606638eu); return;
}

void fn_0606638e(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0606638e FLD double ptr [0x60d79c8] */
    c->eip = 0x606638eu; recomp_jump(c, 0x6066394u); return;
}

void fn_06066394(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 06066394 LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6066394u; recomp_jump(c, 0x6066397u); return;
}

void fn_06066397(X86 *RECOMP_CTX c) {
    {   /* 06066397 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6066397u; recomp_jump(c, 0x606639au); return;
}

void fn_0606639a(X86 *RECOMP_CTX c) {
    {   /* 0606639a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606639au; recomp_jump(c, 0x606639bu); return;
}

void fn_0606639b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606639b MOV ECX,EDI */
    c->eip = 0x606639bu; recomp_jump(c, 0x606639du); return;
}

void fn_0606639d(X86 *RECOMP_CTX c) {
    {   /* 0606639d CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60663a2u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606639du; recomp_jump(c, 0x60663a2u); return;
}

void fn_060663a2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 060663a2 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x60663a2u; recomp_jump(c, 0x60663a5u); return;
}

void fn_060663a5(X86 *RECOMP_CTX c) {
    {   /* 060663a5 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60663aau);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60663a5u; recomp_jump(c, 0x60663aau); return;
}

void fn_060663aa(X86 *RECOMP_CTX c) {
    {   /* 060663aa CMP byte ptr [EBP + -0x34],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    c->eip = 0x60663aau; recomp_jump(c, 0x60663aeu); return;
}

void fn_060663ae(X86 *RECOMP_CTX c) {
    {   /* 060663ae POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60663aeu; recomp_jump(c, 0x60663afu); return;
}

void fn_060663af(X86 *RECOMP_CTX c) {
    {   /* 060663af POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60663afu; recomp_jump(c, 0x60663b0u); return;
}

void fn_060663b0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60663b0u; recomp_jump(c, 0x60663beu); return; }  /* 060663b0 JNE 0x60663be */
    c->eip = 0x60663b0u; recomp_jump(c, 0x60663b2u); return;
}

void fn_060663b2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 060663b2 MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x60663b2u; recomp_jump(c, 0x60663b5u); return;
}

void fn_060663b5(X86 *RECOMP_CTX c) {
    {   /* 060663b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60663b5u; recomp_jump(c, 0x60663b6u); return;
}

void fn_060663b6(X86 *RECOMP_CTX c) {
    {   /* 060663b6 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60663bbu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60663b6u; recomp_jump(c, 0x60663bbu); return;
}

void fn_060663bb(X86 *RECOMP_CTX c) {
    {   /* 060663bb ADD ESP,0x4 */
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
    c->eip = 0x60663bbu; recomp_jump(c, 0x60663beu); return;
}

void fn_060663be(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060663be LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60663beu; recomp_jump(c, 0x60663c1u); return;
}

void fn_060663c1(X86 *RECOMP_CTX c) {
    {   /* 060663c1 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60663c7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60663c1u; recomp_jump(c, 0x60663c7u); return;
}

void fn_060663c7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060663c7 MOV ESP,EBP */
    c->eip = 0x60663c7u; recomp_jump(c, 0x60663c9u); return;
}

void fn_060663c9(X86 *RECOMP_CTX c) {
    {   /* 060663c9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60663c9u; recomp_jump(c, 0x60663cau); return;
}

void fn_060663ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060663ca RET 0xc */
}

void fn_060663d0(X86 *RECOMP_CTX c) {
    {   /* 060663d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60663d0u; recomp_jump(c, 0x60663d1u); return;
}

void fn_060663d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060663d1 MOV EBP,ESP */
    c->eip = 0x60663d1u; recomp_jump(c, 0x60663d3u); return;
}

void fn_060663d3(X86 *RECOMP_CTX c) {
    {   /* 060663d3 SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    c->eip = 0x60663d3u; recomp_jump(c, 0x60663d6u); return;
}

void fn_060663d6(X86 *RECOMP_CTX c) {
    {   /* 060663d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60663d6u; recomp_jump(c, 0x60663d7u); return;
}

void fn_060663d7(X86 *RECOMP_CTX c) {
    {   /* 060663d7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60663d7u; recomp_jump(c, 0x60663d8u); return;
}

void fn_060663d8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060663d8 MOV EDI,ECX */
    c->eip = 0x60663d8u; recomp_jump(c, 0x60663dau); return;
}

void fn_060663da(X86 *RECOMP_CTX c) {
    {   /* 060663da PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60663dau; recomp_jump(c, 0x60663dfu); return;
}

void fn_060663df(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060663df LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60663dfu; recomp_jump(c, 0x60663e2u); return;
}

void fn_060663e2(X86 *RECOMP_CTX c) {
    {   /* 060663e2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60663e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60663e2u; recomp_jump(c, 0x60663e8u); return;
}

void fn_060663e8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060663e8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60663e8u; recomp_jump(c, 0x60663eeu); return;
}

void fn_060663ee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060663ee MOV EAX,dword ptr [ECX] */
    c->eip = 0x60663eeu; recomp_jump(c, 0x60663f0u); return;
}

void fn_060663f0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060663f0 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60663f0u; recomp_jump(c, 0x60663f3u); return;
}

void fn_060663f3(X86 *RECOMP_CTX c) {
    {   /* 060663f3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60663f3u; recomp_jump(c, 0x60663f4u); return;
}

void fn_060663f4(X86 *RECOMP_CTX c) {
    {   /* 060663f4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60663f7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60663f4u; recomp_jump(c, 0x60663f7u); return;
}

void fn_060663f7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060663f7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60663f7u; recomp_jump(c, 0x60663fau); return;
}

void fn_060663fa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060663fa MOV ESI,EAX */
    c->eip = 0x60663fau; recomp_jump(c, 0x60663fcu); return;
}

void fn_060663fc(X86 *RECOMP_CTX c) {
    {   /* 060663fc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6066402u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60663fcu; recomp_jump(c, 0x6066402u); return;
}

void fn_06066402(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06066402 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6066402u; recomp_jump(c, 0x6066404u); return;
}

void fn_06066404(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06066404 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6066404u; recomp_jump(c, 0x6066407u); return;
}

void fn_06066407(X86 *RECOMP_CTX c) {
    {   /* 06066407 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066407u; recomp_jump(c, 0x6066408u); return;
}

void fn_06066408(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06066408 MOV ECX,ESI */
    c->eip = 0x6066408u; recomp_jump(c, 0x606640au); return;
}

void fn_0606640a(X86 *RECOMP_CTX c) {
    {   /* 0606640a CALL dword ptr [EAX + 0x140] */
        uint32_t t_ = rd32((c->r[0] + 0x140u));
        c->r[4] -= 4; wr32(c->r[4], 0x6066410u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606640au; recomp_jump(c, 0x6066410u); return;
}

void fn_06066410(X86 *RECOMP_CTX c) {
    {   /* 06066410 CMP dword ptr [EAX + 0x18],0x10 */
        uint32_t ad_ = (c->r[0] + 0x18u);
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
    c->eip = 0x6066410u; recomp_jump(c, 0x6066414u); return;
}

void fn_06066414(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x6066414u; recomp_jump(c, 0x606641bu); return; }  /* 06066414 JB 0x606641b */
    c->eip = 0x6066414u; recomp_jump(c, 0x6066416u); return;
}

void fn_06066416(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06066416 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6066416u; recomp_jump(c, 0x6066419u); return;
}

void fn_06066419(X86 *RECOMP_CTX c) {
    c->eip = 0x6066419u; recomp_jump(c, 0x606641eu); return;  /* 06066419 JMP 0x606641e */
}

void fn_0606641b(X86 *RECOMP_CTX c) {
    {   /* 0606641b ADD EAX,0x4 */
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
    c->eip = 0x606641bu; recomp_jump(c, 0x606641eu); return;
}

void fn_0606641e(X86 *RECOMP_CTX c) {
    {   /* 0606641e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606641eu; recomp_jump(c, 0x606641fu); return;
}

void fn_0606641f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0606641f LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x606641fu; recomp_jump(c, 0x6066422u); return;
}

void fn_06066422(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 06066422 MOV dword ptr [EBP + -0x3c],0x1 */
    c->eip = 0x6066422u; recomp_jump(c, 0x6066429u); return;
}

void fn_06066429(X86 *RECOMP_CTX c) {
    {   /* 06066429 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x606642eu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x6066429u; recomp_jump(c, 0x606642eu); return;
}

void fn_0606642e(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0606642e FLD double ptr [0x60d79c8] */
    c->eip = 0x606642eu; recomp_jump(c, 0x6066434u); return;
}

void fn_06066434(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 06066434 LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6066434u; recomp_jump(c, 0x6066437u); return;
}

void fn_06066437(X86 *RECOMP_CTX c) {
    {   /* 06066437 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6066437u; recomp_jump(c, 0x606643au); return;
}

void fn_0606643a(X86 *RECOMP_CTX c) {
    {   /* 0606643a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606643au; recomp_jump(c, 0x606643bu); return;
}

void fn_0606643b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606643b MOV ECX,EDI */
    c->eip = 0x606643bu; recomp_jump(c, 0x606643du); return;
}

void fn_0606643d(X86 *RECOMP_CTX c) {
    {   /* 0606643d CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6066442u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606643du; recomp_jump(c, 0x6066442u); return;
}

void fn_06066442(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06066442 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6066442u; recomp_jump(c, 0x6066445u); return;
}

void fn_06066445(X86 *RECOMP_CTX c) {
    {   /* 06066445 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606644au);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6066445u; recomp_jump(c, 0x606644au); return;
}

void fn_0606644a(X86 *RECOMP_CTX c) {
    {   /* 0606644a CMP byte ptr [EBP + -0x34],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    c->eip = 0x606644au; recomp_jump(c, 0x606644eu); return;
}

void fn_0606644e(X86 *RECOMP_CTX c) {
    {   /* 0606644e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606644eu; recomp_jump(c, 0x606644fu); return;
}

void fn_0606644f(X86 *RECOMP_CTX c) {
    {   /* 0606644f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606644fu; recomp_jump(c, 0x6066450u); return;
}

void fn_06066450(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6066450u; recomp_jump(c, 0x606645eu); return; }  /* 06066450 JNE 0x606645e */
    c->eip = 0x6066450u; recomp_jump(c, 0x6066452u); return;
}

void fn_06066452(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 06066452 MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x6066452u; recomp_jump(c, 0x6066455u); return;
}

void fn_06066455(X86 *RECOMP_CTX c) {
    {   /* 06066455 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066455u; recomp_jump(c, 0x6066456u); return;
}

void fn_06066456(X86 *RECOMP_CTX c) {
    {   /* 06066456 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606645bu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6066456u; recomp_jump(c, 0x606645bu); return;
}

void fn_0606645b(X86 *RECOMP_CTX c) {
    {   /* 0606645b ADD ESP,0x4 */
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
    c->eip = 0x606645bu; recomp_jump(c, 0x606645eu); return;
}

void fn_0606645e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606645e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606645eu; recomp_jump(c, 0x6066461u); return;
}

void fn_06066461(X86 *RECOMP_CTX c) {
    {   /* 06066461 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6066467u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6066461u; recomp_jump(c, 0x6066467u); return;
}

void fn_06066467(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06066467 MOV ESP,EBP */
    c->eip = 0x6066467u; recomp_jump(c, 0x6066469u); return;
}

void fn_06066469(X86 *RECOMP_CTX c) {
    {   /* 06066469 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6066469u; recomp_jump(c, 0x606646au); return;
}

void fn_0606646a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606646a RET 0xc */
}

void fn_06066470(X86 *RECOMP_CTX c) {
    {   /* 06066470 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066470u; recomp_jump(c, 0x6066471u); return;
}

void fn_06066471(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06066471 MOV EBP,ESP */
    c->eip = 0x6066471u; recomp_jump(c, 0x6066473u); return;
}

void fn_06066473(X86 *RECOMP_CTX c) {
    {   /* 06066473 SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    c->eip = 0x6066473u; recomp_jump(c, 0x6066476u); return;
}

void fn_06066476(X86 *RECOMP_CTX c) {
    {   /* 06066476 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066476u; recomp_jump(c, 0x6066477u); return;
}

void fn_06066477(X86 *RECOMP_CTX c) {
    {   /* 06066477 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066477u; recomp_jump(c, 0x6066478u); return;
}

void fn_06066478(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06066478 MOV EDI,ECX */
    c->eip = 0x6066478u; recomp_jump(c, 0x606647au); return;
}

void fn_0606647a(X86 *RECOMP_CTX c) {
    {   /* 0606647a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606647au; recomp_jump(c, 0x606647fu); return;
}

void fn_0606647f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606647f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606647fu; recomp_jump(c, 0x6066482u); return;
}

void fn_06066482(X86 *RECOMP_CTX c) {
    {   /* 06066482 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6066488u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6066482u; recomp_jump(c, 0x6066488u); return;
}

void fn_06066488(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06066488 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6066488u; recomp_jump(c, 0x606648eu); return;
}

void fn_0606648e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606648e MOV EAX,dword ptr [ECX] */
    c->eip = 0x606648eu; recomp_jump(c, 0x6066490u); return;
}

void fn_06066490(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06066490 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6066490u; recomp_jump(c, 0x6066493u); return;
}

void fn_06066493(X86 *RECOMP_CTX c) {
    {   /* 06066493 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066493u; recomp_jump(c, 0x6066494u); return;
}

void fn_06066494(X86 *RECOMP_CTX c) {
    {   /* 06066494 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6066497u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6066494u; recomp_jump(c, 0x6066497u); return;
}

void fn_06066497(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06066497 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6066497u; recomp_jump(c, 0x606649au); return;
}

void fn_0606649a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606649a MOV ESI,EAX */
    c->eip = 0x606649au; recomp_jump(c, 0x606649cu); return;
}

void fn_0606649c(X86 *RECOMP_CTX c) {
    {   /* 0606649c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60664a2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606649cu; recomp_jump(c, 0x60664a2u); return;
}

void fn_060664a2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060664a2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60664a2u; recomp_jump(c, 0x60664a4u); return;
}

void fn_060664a4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060664a4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60664a4u; recomp_jump(c, 0x60664a7u); return;
}

void fn_060664a7(X86 *RECOMP_CTX c) {
    {   /* 060664a7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60664a7u; recomp_jump(c, 0x60664a8u); return;
}

void fn_060664a8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060664a8 MOV ECX,ESI */
    c->eip = 0x60664a8u; recomp_jump(c, 0x60664aau); return;
}

void fn_060664aa(X86 *RECOMP_CTX c) {
    {   /* 060664aa CALL dword ptr [EAX + 0x148] */
        uint32_t t_ = rd32((c->r[0] + 0x148u));
        c->r[4] -= 4; wr32(c->r[4], 0x60664b0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60664aau; recomp_jump(c, 0x60664b0u); return;
}

void fn_060664b0(X86 *RECOMP_CTX c) {
    {   /* 060664b0 CMP dword ptr [EAX + 0x18],0x10 */
        uint32_t ad_ = (c->r[0] + 0x18u);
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
    c->eip = 0x60664b0u; recomp_jump(c, 0x60664b4u); return;
}

void fn_060664b4(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x60664b4u; recomp_jump(c, 0x60664bbu); return; }  /* 060664b4 JB 0x60664bb */
    c->eip = 0x60664b4u; recomp_jump(c, 0x60664b6u); return;
}

void fn_060664b6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 060664b6 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x60664b6u; recomp_jump(c, 0x60664b9u); return;
}

void fn_060664b9(X86 *RECOMP_CTX c) {
    c->eip = 0x60664b9u; recomp_jump(c, 0x60664beu); return;  /* 060664b9 JMP 0x60664be */
}

void fn_060664bb(X86 *RECOMP_CTX c) {
    {   /* 060664bb ADD EAX,0x4 */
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
    c->eip = 0x60664bbu; recomp_jump(c, 0x60664beu); return;
}

void fn_060664be(X86 *RECOMP_CTX c) {
    {   /* 060664be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60664beu; recomp_jump(c, 0x60664bfu); return;
}

void fn_060664bf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060664bf LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60664bfu; recomp_jump(c, 0x60664c2u); return;
}

void fn_060664c2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 060664c2 MOV dword ptr [EBP + -0x3c],0x1 */
    c->eip = 0x60664c2u; recomp_jump(c, 0x60664c9u); return;
}

void fn_060664c9(X86 *RECOMP_CTX c) {
    {   /* 060664c9 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60664ceu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60664c9u; recomp_jump(c, 0x60664ceu); return;
}

void fn_060664ce(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 060664ce FLD double ptr [0x60d79c8] */
    c->eip = 0x60664ceu; recomp_jump(c, 0x60664d4u); return;
}

void fn_060664d4(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 060664d4 LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x60664d4u; recomp_jump(c, 0x60664d7u); return;
}

void fn_060664d7(X86 *RECOMP_CTX c) {
    {   /* 060664d7 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60664d7u; recomp_jump(c, 0x60664dau); return;
}

void fn_060664da(X86 *RECOMP_CTX c) {
    {   /* 060664da PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60664dau; recomp_jump(c, 0x60664dbu); return;
}

void fn_060664db(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060664db MOV ECX,EDI */
    c->eip = 0x60664dbu; recomp_jump(c, 0x60664ddu); return;
}

void fn_060664dd(X86 *RECOMP_CTX c) {
    {   /* 060664dd CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60664e2u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60664ddu; recomp_jump(c, 0x60664e2u); return;
}

void fn_060664e2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 060664e2 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x60664e2u; recomp_jump(c, 0x60664e5u); return;
}

void fn_060664e5(X86 *RECOMP_CTX c) {
    {   /* 060664e5 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60664eau);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60664e5u; recomp_jump(c, 0x60664eau); return;
}

void fn_060664ea(X86 *RECOMP_CTX c) {
    {   /* 060664ea CMP byte ptr [EBP + -0x34],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    c->eip = 0x60664eau; recomp_jump(c, 0x60664eeu); return;
}

void fn_060664ee(X86 *RECOMP_CTX c) {
    {   /* 060664ee POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60664eeu; recomp_jump(c, 0x60664efu); return;
}

void fn_060664ef(X86 *RECOMP_CTX c) {
    {   /* 060664ef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60664efu; recomp_jump(c, 0x60664f0u); return;
}

void fn_060664f0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60664f0u; recomp_jump(c, 0x60664feu); return; }  /* 060664f0 JNE 0x60664fe */
    c->eip = 0x60664f0u; recomp_jump(c, 0x60664f2u); return;
}

void fn_060664f2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 060664f2 MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x60664f2u; recomp_jump(c, 0x60664f5u); return;
}

void fn_060664f5(X86 *RECOMP_CTX c) {
    {   /* 060664f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60664f5u; recomp_jump(c, 0x60664f6u); return;
}

void fn_060664f6(X86 *RECOMP_CTX c) {
    {   /* 060664f6 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60664fbu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60664f6u; recomp_jump(c, 0x60664fbu); return;
}

void fn_060664fb(X86 *RECOMP_CTX c) {
    {   /* 060664fb ADD ESP,0x4 */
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
    c->eip = 0x60664fbu; recomp_jump(c, 0x60664feu); return;
}

void fn_060664fe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060664fe LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60664feu; recomp_jump(c, 0x6066501u); return;
}

void fn_06066501(X86 *RECOMP_CTX c) {
    {   /* 06066501 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6066507u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6066501u; recomp_jump(c, 0x6066507u); return;
}

void fn_06066507(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06066507 MOV ESP,EBP */
    c->eip = 0x6066507u; recomp_jump(c, 0x6066509u); return;
}

void fn_06066509(X86 *RECOMP_CTX c) {
    {   /* 06066509 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6066509u; recomp_jump(c, 0x606650au); return;
}

void fn_0606650a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606650a RET 0xc */
}

void fn_06066510(X86 *RECOMP_CTX c) {
    {   /* 06066510 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066510u; recomp_jump(c, 0x6066511u); return;
}

void fn_06066511(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06066511 MOV EBP,ESP */
    c->eip = 0x6066511u; recomp_jump(c, 0x6066513u); return;
}

void fn_06066513(X86 *RECOMP_CTX c) {
    {   /* 06066513 SUB ESP,0x20 */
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
    c->eip = 0x6066513u; recomp_jump(c, 0x6066516u); return;
}

void fn_06066516(X86 *RECOMP_CTX c) {
    {   /* 06066516 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066516u; recomp_jump(c, 0x6066517u); return;
}

void fn_06066517(X86 *RECOMP_CTX c) {
    {   /* 06066517 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066517u; recomp_jump(c, 0x6066518u); return;
}

void fn_06066518(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06066518 MOV EDI,ECX */
    c->eip = 0x6066518u; recomp_jump(c, 0x606651au); return;
}

void fn_0606651a(X86 *RECOMP_CTX c) {
    {   /* 0606651a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606651au; recomp_jump(c, 0x606651fu); return;
}

void fn_0606651f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606651f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606651fu; recomp_jump(c, 0x6066522u); return;
}

void fn_06066522(X86 *RECOMP_CTX c) {
    {   /* 06066522 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6066528u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6066522u; recomp_jump(c, 0x6066528u); return;
}

void fn_06066528(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06066528 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6066528u; recomp_jump(c, 0x606652eu); return;
}

void fn_0606652e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606652e MOV EAX,dword ptr [ECX] */
    c->eip = 0x606652eu; recomp_jump(c, 0x6066530u); return;
}

void fn_06066530(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06066530 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6066530u; recomp_jump(c, 0x6066533u); return;
}

void fn_06066533(X86 *RECOMP_CTX c) {
    {   /* 06066533 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066533u; recomp_jump(c, 0x6066534u); return;
}

void fn_06066534(X86 *RECOMP_CTX c) {
    {   /* 06066534 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6066537u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6066534u; recomp_jump(c, 0x6066537u); return;
}

void fn_06066537(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06066537 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6066537u; recomp_jump(c, 0x606653au); return;
}

void fn_0606653a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606653a MOV ESI,EAX */
    c->eip = 0x606653au; recomp_jump(c, 0x606653cu); return;
}

void fn_0606653c(X86 *RECOMP_CTX c) {
    {   /* 0606653c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6066542u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606653cu; recomp_jump(c, 0x6066542u); return;
}

void fn_06066542(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06066542 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6066542u; recomp_jump(c, 0x6066544u); return;
}

void fn_06066544(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06066544 MOV ECX,ESI */
    c->eip = 0x6066544u; recomp_jump(c, 0x6066546u); return;
}

void fn_06066546(X86 *RECOMP_CTX c) {
    {   /* 06066546 CALL dword ptr [EAX + 0x150] */
        uint32_t t_ = rd32((c->r[0] + 0x150u));
        c->r[4] -= 4; wr32(c->r[4], 0x606654cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6066546u; recomp_jump(c, 0x606654cu); return;
}

void fn_0606654c(X86 *RECOMP_CTX c) {
    {   /* 0606654c FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606654cu; recomp_jump(c, 0x606654fu); return;
}

void fn_0606654f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606654f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606654fu; recomp_jump(c, 0x6066552u); return;
}

void fn_06066552(X86 *RECOMP_CTX c) {
    {   /* 06066552 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066552u; recomp_jump(c, 0x6066553u); return;
}

void fn_06066553(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06066553 MOV ECX,EDI */
    c->eip = 0x6066553u; recomp_jump(c, 0x6066555u); return;
}

void fn_06066555(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 06066555 MOV dword ptr [EBP + -0x20],0x2 */
    c->eip = 0x6066555u; recomp_jump(c, 0x606655cu); return;
}

void fn_0606655c(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 0606655c MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x606655cu; recomp_jump(c, 0x6066560u); return;
}

void fn_06066560(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 06066560 MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x6066560u; recomp_jump(c, 0x6066564u); return;
}

void fn_06066564(X86 *RECOMP_CTX c) {
    {   /* 06066564 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6066569u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6066564u; recomp_jump(c, 0x6066569u); return;
}

void fn_06066569(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06066569 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6066569u; recomp_jump(c, 0x606656cu); return;
}

void fn_0606656c(X86 *RECOMP_CTX c) {
    {   /* 0606656c CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6066571u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606656cu; recomp_jump(c, 0x6066571u); return;
}

void fn_06066571(X86 *RECOMP_CTX c) {
    {   /* 06066571 CMP byte ptr [EBP + -0x18],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    c->eip = 0x6066571u; recomp_jump(c, 0x6066575u); return;
}

void fn_06066575(X86 *RECOMP_CTX c) {
    {   /* 06066575 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6066575u; recomp_jump(c, 0x6066576u); return;
}

void fn_06066576(X86 *RECOMP_CTX c) {
    {   /* 06066576 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6066576u; recomp_jump(c, 0x6066577u); return;
}

void fn_06066577(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6066577u; recomp_jump(c, 0x6066585u); return; }  /* 06066577 JNE 0x6066585 */
    c->eip = 0x6066577u; recomp_jump(c, 0x6066579u); return;
}

void fn_06066579(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 06066579 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x6066579u; recomp_jump(c, 0x606657cu); return;
}

void fn_0606657c(X86 *RECOMP_CTX c) {
    {   /* 0606657c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606657cu; recomp_jump(c, 0x606657du); return;
}

void fn_0606657d(X86 *RECOMP_CTX c) {
    {   /* 0606657d CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6066582u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606657du; recomp_jump(c, 0x6066582u); return;
}

void fn_06066582(X86 *RECOMP_CTX c) {
    {   /* 06066582 ADD ESP,0x4 */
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
    c->eip = 0x6066582u; recomp_jump(c, 0x6066585u); return;
}

void fn_06066585(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06066585 MOV ESP,EBP */
    c->eip = 0x6066585u; recomp_jump(c, 0x6066587u); return;
}

void fn_06066587(X86 *RECOMP_CTX c) {
    {   /* 06066587 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6066587u; recomp_jump(c, 0x6066588u); return;
}

void fn_06066588(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06066588 RET 0xc */
}

void fn_06066590(X86 *RECOMP_CTX c) {
    {   /* 06066590 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066590u; recomp_jump(c, 0x6066591u); return;
}

void fn_06066591(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06066591 MOV EBP,ESP */
    c->eip = 0x6066591u; recomp_jump(c, 0x6066593u); return;
}

void fn_06066593(X86 *RECOMP_CTX c) {
    {   /* 06066593 SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    c->eip = 0x6066593u; recomp_jump(c, 0x6066596u); return;
}

void fn_06066596(X86 *RECOMP_CTX c) {
    {   /* 06066596 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066596u; recomp_jump(c, 0x6066597u); return;
}

void fn_06066597(X86 *RECOMP_CTX c) {
    {   /* 06066597 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066597u; recomp_jump(c, 0x6066598u); return;
}

void fn_06066598(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06066598 MOV EDI,ECX */
    c->eip = 0x6066598u; recomp_jump(c, 0x606659au); return;
}

void fn_0606659a(X86 *RECOMP_CTX c) {
    {   /* 0606659a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606659au; recomp_jump(c, 0x606659fu); return;
}

void fn_0606659f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606659f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606659fu; recomp_jump(c, 0x60665a2u); return;
}

void fn_060665a2(X86 *RECOMP_CTX c) {
    {   /* 060665a2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60665a8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60665a2u; recomp_jump(c, 0x60665a8u); return;
}

void fn_060665a8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060665a8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60665a8u; recomp_jump(c, 0x60665aeu); return;
}

void fn_060665ae(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060665ae MOV EAX,dword ptr [ECX] */
    c->eip = 0x60665aeu; recomp_jump(c, 0x60665b0u); return;
}

void fn_060665b0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060665b0 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60665b0u; recomp_jump(c, 0x60665b3u); return;
}

void fn_060665b3(X86 *RECOMP_CTX c) {
    {   /* 060665b3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60665b3u; recomp_jump(c, 0x60665b4u); return;
}

void fn_060665b4(X86 *RECOMP_CTX c) {
    {   /* 060665b4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60665b7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60665b4u; recomp_jump(c, 0x60665b7u); return;
}

void fn_060665b7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060665b7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60665b7u; recomp_jump(c, 0x60665bau); return;
}

void fn_060665ba(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060665ba MOV ESI,EAX */
    c->eip = 0x60665bau; recomp_jump(c, 0x60665bcu); return;
}

void fn_060665bc(X86 *RECOMP_CTX c) {
    {   /* 060665bc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60665c2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60665bcu; recomp_jump(c, 0x60665c2u); return;
}

void fn_060665c2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060665c2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60665c2u; recomp_jump(c, 0x60665c4u); return;
}

void fn_060665c4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060665c4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60665c4u; recomp_jump(c, 0x60665c7u); return;
}

void fn_060665c7(X86 *RECOMP_CTX c) {
    {   /* 060665c7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60665c7u; recomp_jump(c, 0x60665c8u); return;
}

void fn_060665c8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060665c8 MOV ECX,ESI */
    c->eip = 0x60665c8u; recomp_jump(c, 0x60665cau); return;
}

void fn_060665ca(X86 *RECOMP_CTX c) {
    {   /* 060665ca CALL dword ptr [EAX + 0x158] */
        uint32_t t_ = rd32((c->r[0] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], 0x60665d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60665cau; recomp_jump(c, 0x60665d0u); return;
}

void fn_060665d0(X86 *RECOMP_CTX c) {
    {   /* 060665d0 CMP dword ptr [EAX + 0x18],0x10 */
        uint32_t ad_ = (c->r[0] + 0x18u);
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
    c->eip = 0x60665d0u; recomp_jump(c, 0x60665d4u); return;
}

void fn_060665d4(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x60665d4u; recomp_jump(c, 0x60665dbu); return; }  /* 060665d4 JB 0x60665db */
    c->eip = 0x60665d4u; recomp_jump(c, 0x60665d6u); return;
}

void fn_060665d6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 060665d6 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x60665d6u; recomp_jump(c, 0x60665d9u); return;
}

void fn_060665d9(X86 *RECOMP_CTX c) {
    c->eip = 0x60665d9u; recomp_jump(c, 0x60665deu); return;  /* 060665d9 JMP 0x60665de */
}

void fn_060665db(X86 *RECOMP_CTX c) {
    {   /* 060665db ADD EAX,0x4 */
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
    c->eip = 0x60665dbu; recomp_jump(c, 0x60665deu); return;
}

void fn_060665de(X86 *RECOMP_CTX c) {
    {   /* 060665de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60665deu; recomp_jump(c, 0x60665dfu); return;
}

void fn_060665df(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060665df LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60665dfu; recomp_jump(c, 0x60665e2u); return;
}

void fn_060665e2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 060665e2 MOV dword ptr [EBP + -0x3c],0x1 */
    c->eip = 0x60665e2u; recomp_jump(c, 0x60665e9u); return;
}

void fn_060665e9(X86 *RECOMP_CTX c) {
    {   /* 060665e9 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60665eeu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60665e9u; recomp_jump(c, 0x60665eeu); return;
}

void fn_060665ee(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 060665ee FLD double ptr [0x60d79c8] */
    c->eip = 0x60665eeu; recomp_jump(c, 0x60665f4u); return;
}

void fn_060665f4(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 060665f4 LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x60665f4u; recomp_jump(c, 0x60665f7u); return;
}

void fn_060665f7(X86 *RECOMP_CTX c) {
    {   /* 060665f7 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60665f7u; recomp_jump(c, 0x60665fau); return;
}

void fn_060665fa(X86 *RECOMP_CTX c) {
    {   /* 060665fa PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60665fau; recomp_jump(c, 0x60665fbu); return;
}

void fn_060665fb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060665fb MOV ECX,EDI */
    c->eip = 0x60665fbu; recomp_jump(c, 0x60665fdu); return;
}

void fn_060665fd(X86 *RECOMP_CTX c) {
    {   /* 060665fd CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6066602u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60665fdu; recomp_jump(c, 0x6066602u); return;
}

void fn_06066602(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06066602 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6066602u; recomp_jump(c, 0x6066605u); return;
}

void fn_06066605(X86 *RECOMP_CTX c) {
    {   /* 06066605 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606660au);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6066605u; recomp_jump(c, 0x606660au); return;
}

void fn_0606660a(X86 *RECOMP_CTX c) {
    {   /* 0606660a CMP byte ptr [EBP + -0x34],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    c->eip = 0x606660au; recomp_jump(c, 0x606660eu); return;
}

void fn_0606660e(X86 *RECOMP_CTX c) {
    {   /* 0606660e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606660eu; recomp_jump(c, 0x606660fu); return;
}

void fn_0606660f(X86 *RECOMP_CTX c) {
    {   /* 0606660f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606660fu; recomp_jump(c, 0x6066610u); return;
}

void fn_06066610(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6066610u; recomp_jump(c, 0x606661eu); return; }  /* 06066610 JNE 0x606661e */
    c->eip = 0x6066610u; recomp_jump(c, 0x6066612u); return;
}

void fn_06066612(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 06066612 MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x6066612u; recomp_jump(c, 0x6066615u); return;
}

void fn_06066615(X86 *RECOMP_CTX c) {
    {   /* 06066615 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066615u; recomp_jump(c, 0x6066616u); return;
}

void fn_06066616(X86 *RECOMP_CTX c) {
    {   /* 06066616 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606661bu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6066616u; recomp_jump(c, 0x606661bu); return;
}

void fn_0606661b(X86 *RECOMP_CTX c) {
    {   /* 0606661b ADD ESP,0x4 */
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
    c->eip = 0x606661bu; recomp_jump(c, 0x606661eu); return;
}

void fn_0606661e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606661e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606661eu; recomp_jump(c, 0x6066621u); return;
}

void fn_06066621(X86 *RECOMP_CTX c) {
    {   /* 06066621 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6066627u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6066621u; recomp_jump(c, 0x6066627u); return;
}

void fn_06066627(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06066627 MOV ESP,EBP */
    c->eip = 0x6066627u; recomp_jump(c, 0x6066629u); return;
}

void fn_06066629(X86 *RECOMP_CTX c) {
    {   /* 06066629 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6066629u; recomp_jump(c, 0x606662au); return;
}

void fn_0606662a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606662a RET 0xc */
}

void fn_06066630(X86 *RECOMP_CTX c) {
    {   /* 06066630 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066630u; recomp_jump(c, 0x6066631u); return;
}

void fn_06066631(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06066631 MOV EBP,ESP */
    c->eip = 0x6066631u; recomp_jump(c, 0x6066633u); return;
}

void fn_06066633(X86 *RECOMP_CTX c) {
    {   /* 06066633 SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    c->eip = 0x6066633u; recomp_jump(c, 0x6066636u); return;
}

void fn_06066636(X86 *RECOMP_CTX c) {
    {   /* 06066636 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066636u; recomp_jump(c, 0x6066637u); return;
}

void fn_06066637(X86 *RECOMP_CTX c) {
    {   /* 06066637 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066637u; recomp_jump(c, 0x6066638u); return;
}

void fn_06066638(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06066638 MOV EDI,ECX */
    c->eip = 0x6066638u; recomp_jump(c, 0x606663au); return;
}

void fn_0606663a(X86 *RECOMP_CTX c) {
    {   /* 0606663a PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606663au; recomp_jump(c, 0x606663fu); return;
}

void fn_0606663f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606663f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606663fu; recomp_jump(c, 0x6066642u); return;
}

void fn_06066642(X86 *RECOMP_CTX c) {
    {   /* 06066642 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6066648u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6066642u; recomp_jump(c, 0x6066648u); return;
}

void fn_06066648(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06066648 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6066648u; recomp_jump(c, 0x606664eu); return;
}

void fn_0606664e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606664e MOV EAX,dword ptr [ECX] */
    c->eip = 0x606664eu; recomp_jump(c, 0x6066650u); return;
}

void fn_06066650(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06066650 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6066650u; recomp_jump(c, 0x6066653u); return;
}

void fn_06066653(X86 *RECOMP_CTX c) {
    {   /* 06066653 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066653u; recomp_jump(c, 0x6066654u); return;
}

void fn_06066654(X86 *RECOMP_CTX c) {
    {   /* 06066654 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6066657u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6066654u; recomp_jump(c, 0x6066657u); return;
}

void fn_06066657(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06066657 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6066657u; recomp_jump(c, 0x606665au); return;
}

void fn_0606665a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606665a MOV ESI,EAX */
    c->eip = 0x606665au; recomp_jump(c, 0x606665cu); return;
}

void fn_0606665c(X86 *RECOMP_CTX c) {
    {   /* 0606665c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6066662u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606665cu; recomp_jump(c, 0x6066662u); return;
}

void fn_06066662(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06066662 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6066662u; recomp_jump(c, 0x6066664u); return;
}

void fn_06066664(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06066664 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6066664u; recomp_jump(c, 0x6066667u); return;
}

void fn_06066667(X86 *RECOMP_CTX c) {
    {   /* 06066667 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066667u; recomp_jump(c, 0x6066668u); return;
}

void fn_06066668(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06066668 MOV ECX,ESI */
    c->eip = 0x6066668u; recomp_jump(c, 0x606666au); return;
}

void fn_0606666a(X86 *RECOMP_CTX c) {
    {   /* 0606666a CALL dword ptr [EAX + 0x160] */
        uint32_t t_ = rd32((c->r[0] + 0x160u));
        c->r[4] -= 4; wr32(c->r[4], 0x6066670u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606666au; recomp_jump(c, 0x6066670u); return;
}

void fn_06066670(X86 *RECOMP_CTX c) {
    {   /* 06066670 CMP dword ptr [EAX + 0x18],0x10 */
        uint32_t ad_ = (c->r[0] + 0x18u);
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
    c->eip = 0x6066670u; recomp_jump(c, 0x6066674u); return;
}

void fn_06066674(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x6066674u; recomp_jump(c, 0x606667bu); return; }  /* 06066674 JB 0x606667b */
    c->eip = 0x6066674u; recomp_jump(c, 0x6066676u); return;
}

void fn_06066676(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06066676 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6066676u; recomp_jump(c, 0x6066679u); return;
}

void fn_06066679(X86 *RECOMP_CTX c) {
    c->eip = 0x6066679u; recomp_jump(c, 0x606667eu); return;  /* 06066679 JMP 0x606667e */
}

void fn_0606667b(X86 *RECOMP_CTX c) {
    {   /* 0606667b ADD EAX,0x4 */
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
    c->eip = 0x606667bu; recomp_jump(c, 0x606667eu); return;
}

void fn_0606667e(X86 *RECOMP_CTX c) {
    {   /* 0606667e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606667eu; recomp_jump(c, 0x606667fu); return;
}

void fn_0606667f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0606667f LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x606667fu; recomp_jump(c, 0x6066682u); return;
}

void fn_06066682(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 06066682 MOV dword ptr [EBP + -0x3c],0x1 */
    c->eip = 0x6066682u; recomp_jump(c, 0x6066689u); return;
}

void fn_06066689(X86 *RECOMP_CTX c) {
    {   /* 06066689 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x606668eu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x6066689u; recomp_jump(c, 0x606668eu); return;
}

void fn_0606668e(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0606668e FLD double ptr [0x60d79c8] */
    c->eip = 0x606668eu; recomp_jump(c, 0x6066694u); return;
}

void fn_06066694(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 06066694 LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6066694u; recomp_jump(c, 0x6066697u); return;
}

void fn_06066697(X86 *RECOMP_CTX c) {
    {   /* 06066697 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6066697u; recomp_jump(c, 0x606669au); return;
}

void fn_0606669a(X86 *RECOMP_CTX c) {
    {   /* 0606669a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606669au; recomp_jump(c, 0x606669bu); return;
}

void fn_0606669b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606669b MOV ECX,EDI */
    c->eip = 0x606669bu; recomp_jump(c, 0x606669du); return;
}

void fn_0606669d(X86 *RECOMP_CTX c) {
    {   /* 0606669d CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60666a2u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606669du; recomp_jump(c, 0x60666a2u); return;
}

void fn_060666a2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 060666a2 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x60666a2u; recomp_jump(c, 0x60666a5u); return;
}

void fn_060666a5(X86 *RECOMP_CTX c) {
    {   /* 060666a5 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60666aau);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60666a5u; recomp_jump(c, 0x60666aau); return;
}

void fn_060666aa(X86 *RECOMP_CTX c) {
    {   /* 060666aa CMP byte ptr [EBP + -0x34],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    c->eip = 0x60666aau; recomp_jump(c, 0x60666aeu); return;
}

void fn_060666ae(X86 *RECOMP_CTX c) {
    {   /* 060666ae POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60666aeu; recomp_jump(c, 0x60666afu); return;
}

void fn_060666af(X86 *RECOMP_CTX c) {
    {   /* 060666af POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60666afu; recomp_jump(c, 0x60666b0u); return;
}

void fn_060666b0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60666b0u; recomp_jump(c, 0x60666beu); return; }  /* 060666b0 JNE 0x60666be */
    c->eip = 0x60666b0u; recomp_jump(c, 0x60666b2u); return;
}

void fn_060666b2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 060666b2 MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x60666b2u; recomp_jump(c, 0x60666b5u); return;
}

void fn_060666b5(X86 *RECOMP_CTX c) {
    {   /* 060666b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60666b5u; recomp_jump(c, 0x60666b6u); return;
}

void fn_060666b6(X86 *RECOMP_CTX c) {
    {   /* 060666b6 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60666bbu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60666b6u; recomp_jump(c, 0x60666bbu); return;
}

void fn_060666bb(X86 *RECOMP_CTX c) {
    {   /* 060666bb ADD ESP,0x4 */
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
    c->eip = 0x60666bbu; recomp_jump(c, 0x60666beu); return;
}

void fn_060666be(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060666be LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60666beu; recomp_jump(c, 0x60666c1u); return;
}

void fn_060666c1(X86 *RECOMP_CTX c) {
    {   /* 060666c1 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60666c7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60666c1u; recomp_jump(c, 0x60666c7u); return;
}

void fn_060666c7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060666c7 MOV ESP,EBP */
    c->eip = 0x60666c7u; recomp_jump(c, 0x60666c9u); return;
}

void fn_060666c9(X86 *RECOMP_CTX c) {
    {   /* 060666c9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60666c9u; recomp_jump(c, 0x60666cau); return;
}

void fn_060666ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060666ca RET 0xc */
}

void fn_060666d0(X86 *RECOMP_CTX c) {
    {   /* 060666d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60666d0u; recomp_jump(c, 0x60666d1u); return;
}

void fn_060666d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060666d1 MOV EBP,ESP */
    c->eip = 0x60666d1u; recomp_jump(c, 0x60666d3u); return;
}

void fn_060666d3(X86 *RECOMP_CTX c) {
    {   /* 060666d3 SUB ESP,0x24 */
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
    c->eip = 0x60666d3u; recomp_jump(c, 0x60666d6u); return;
}

void fn_060666d6(X86 *RECOMP_CTX c) {
    {   /* 060666d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60666d6u; recomp_jump(c, 0x60666d7u); return;
}

void fn_060666d7(X86 *RECOMP_CTX c) {
    {   /* 060666d7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60666d7u; recomp_jump(c, 0x60666d8u); return;
}

void fn_060666d8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060666d8 MOV EDI,ECX */
    c->eip = 0x60666d8u; recomp_jump(c, 0x60666dau); return;
}

void fn_060666da(X86 *RECOMP_CTX c) {
    {   /* 060666da PUSH 0x60d904c */
        uint32_t v_ = 0x60d904cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60666dau; recomp_jump(c, 0x60666dfu); return;
}

void fn_060666df(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060666df LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60666dfu; recomp_jump(c, 0x60666e2u); return;
}

void fn_060666e2(X86 *RECOMP_CTX c) {
    {   /* 060666e2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60666e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60666e2u; recomp_jump(c, 0x60666e8u); return;
}

void fn_060666e8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060666e8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60666e8u; recomp_jump(c, 0x60666eeu); return;
}

void fn_060666ee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060666ee MOV EAX,dword ptr [ECX] */
    c->eip = 0x60666eeu; recomp_jump(c, 0x60666f0u); return;
}

void fn_060666f0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 060666f0 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x60666f0u; recomp_jump(c, 0x60666f3u); return;
}

void fn_060666f3(X86 *RECOMP_CTX c) {
    {   /* 060666f3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60666f3u; recomp_jump(c, 0x60666f4u); return;
}

void fn_060666f4(X86 *RECOMP_CTX c) {
    {   /* 060666f4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60666f7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60666f4u; recomp_jump(c, 0x60666f7u); return;
}

void fn_060666f7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060666f7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60666f7u; recomp_jump(c, 0x60666fau); return;
}

void fn_060666fa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060666fa MOV ESI,EAX */
    c->eip = 0x60666fau; recomp_jump(c, 0x60666fcu); return;
}

void fn_060666fc(X86 *RECOMP_CTX c) {
    {   /* 060666fc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6066702u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60666fcu; recomp_jump(c, 0x6066702u); return;
}

void fn_06066702(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06066702 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6066702u; recomp_jump(c, 0x6066704u); return;
}

void fn_06066704(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06066704 MOV ECX,ESI */
    c->eip = 0x6066704u; recomp_jump(c, 0x6066706u); return;
}

void fn_06066706(X86 *RECOMP_CTX c) {
    {   /* 06066706 CALL dword ptr [EAX + 0x180] */
        uint32_t t_ = rd32((c->r[0] + 0x180u));
        c->r[4] -= 4; wr32(c->r[4], 0x606670cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6066706u; recomp_jump(c, 0x606670cu); return;
}

void fn_0606670c(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 0606670c MOVZX ECX,AL */
    c->eip = 0x606670cu; recomp_jump(c, 0x606670fu); return;
}

void fn_0606670f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0606670f MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x606670fu; recomp_jump(c, 0x6066712u); return;
}

void fn_06066712(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 06066712 LEA EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x6066712u; recomp_jump(c, 0x6066715u); return;
}

void fn_06066715(X86 *RECOMP_CTX c) {
    {   /* 06066715 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066715u; recomp_jump(c, 0x6066716u); return;
}

void fn_06066716(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06066716 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6066716u; recomp_jump(c, 0x6066719u); return;
}

void fn_06066719(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06066719 MOV ECX,EDI */
    c->eip = 0x6066719u; recomp_jump(c, 0x606671bu); return;
}

void fn_0606671b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 0606671b MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x606671bu; recomp_jump(c, 0x6066722u); return;
}

void fn_06066722(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 06066722 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x6066722u; recomp_jump(c, 0x6066726u); return;
}

void fn_06066726(X86 *RECOMP_CTX c) {
    {   /* 06066726 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6066726u; recomp_jump(c, 0x6066729u); return;
}

void fn_06066729(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 06066729 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x6066729u; recomp_jump(c, 0x606672du); return;
}

void fn_0606672d(X86 *RECOMP_CTX c) {
    {   /* 0606672d CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6066732u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606672du; recomp_jump(c, 0x6066732u); return;
}

void fn_06066732(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06066732 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6066732u; recomp_jump(c, 0x6066735u); return;
}

void fn_06066735(X86 *RECOMP_CTX c) {
    {   /* 06066735 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606673au);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6066735u; recomp_jump(c, 0x606673au); return;
}

void fn_0606673a(X86 *RECOMP_CTX c) {
    {   /* 0606673a CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x606673au; recomp_jump(c, 0x606673eu); return;
}

void fn_0606673e(X86 *RECOMP_CTX c) {
    {   /* 0606673e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606673eu; recomp_jump(c, 0x606673fu); return;
}

void fn_0606673f(X86 *RECOMP_CTX c) {
    {   /* 0606673f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606673fu; recomp_jump(c, 0x6066740u); return;
}

void fn_06066740(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6066740u; recomp_jump(c, 0x606674eu); return; }  /* 06066740 JNE 0x606674e */
    c->eip = 0x6066740u; recomp_jump(c, 0x6066742u); return;
}

void fn_06066742(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 06066742 MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x6066742u; recomp_jump(c, 0x6066745u); return;
}

void fn_06066745(X86 *RECOMP_CTX c) {
    {   /* 06066745 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6066745u; recomp_jump(c, 0x6066746u); return;
}

void fn_06066746(X86 *RECOMP_CTX c) {
    {   /* 06066746 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606674bu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6066746u; recomp_jump(c, 0x606674bu); return;
}

void fn_0606674b(X86 *RECOMP_CTX c) {
    {   /* 0606674b ADD ESP,0x4 */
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
    c->eip = 0x606674bu; recomp_jump(c, 0x606674eu); return;
}

void fn_0606674e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606674e MOV ESP,EBP */
    c->eip = 0x606674eu; recomp_jump(c, 0x6066750u); return;
}

void fn_06066750(X86 *RECOMP_CTX c) {
    {   /* 06066750 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6066750u; recomp_jump(c, 0x6066751u); return;
}

void fn_06066751(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06066751 RET 0xc */
}

void fn_06068a10(X86 *RECOMP_CTX c) {
    {   /* 06068a10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6068a10u; recomp_jump(c, 0x6068a11u); return;
}

void fn_06068a11(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06068a11 MOV EBP,ESP */
    c->eip = 0x6068a11u; recomp_jump(c, 0x6068a13u); return;
}

void fn_06068a13(X86 *RECOMP_CTX c) {
    {   /* 06068a13 SUB ESP,0x1c */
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
    c->eip = 0x6068a13u; recomp_jump(c, 0x6068a16u); return;
}

void fn_06068a16(X86 *RECOMP_CTX c) {
    {   /* 06068a16 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6068a16u; recomp_jump(c, 0x6068a17u); return;
}

void fn_06068a17(X86 *RECOMP_CTX c) {
    {   /* 06068a17 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6068a17u; recomp_jump(c, 0x6068a18u); return;
}

void fn_06068a18(X86 *RECOMP_CTX c) {
    {   /* 06068a18 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6068a18u; recomp_jump(c, 0x6068a19u); return;
}

void fn_06068a19(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(0x60f2f20u);  /* 06068a19 MOV EDI,dword ptr [0x60f2f20] */
    c->eip = 0x6068a19u; recomp_jump(c, 0x6068a1fu); return;
}

void fn_06068a1f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 06068a1f MOV EAX,dword ptr [EDI] */
    c->eip = 0x6068a1fu; recomp_jump(c, 0x6068a21u); return;
}

void fn_06068a21(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06068a21 MOV ECX,EDI */
    c->eip = 0x6068a21u; recomp_jump(c, 0x6068a23u); return;
}

void fn_06068a23(X86 *RECOMP_CTX c) {
    {   /* 06068a23 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6068a26u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6068a23u; recomp_jump(c, 0x6068a26u); return;
}

void fn_06068a26(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 06068a26 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x6068a26u; recomp_jump(c, 0x6068a29u); return;
}

void fn_06068a29(X86 *RECOMP_CTX c) {
    {   /* 06068a29 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6068a29u; recomp_jump(c, 0x6068a2bu); return;
}

void fn_06068a2b(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 06068a2b MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x6068a2bu; recomp_jump(c, 0x6068a2eu); return;
}

void fn_06068a2e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6068a2eu; recomp_jump(c, 0x6068a35u); return; }  /* 06068a2e JL 0x6068a35 */
    c->eip = 0x6068a2eu; recomp_jump(c, 0x6068a30u); return;
}

void fn_06068a30(X86 *RECOMP_CTX c) {
    {   /* 06068a30 CMP ESI,dword ptr [EBX + 0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[3] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6068a30u; recomp_jump(c, 0x6068a33u); return;
}

void fn_06068a33(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6068a33u; recomp_jump(c, 0x6068a36u); return; }  /* 06068a33 JL 0x6068a36 */
    c->eip = 0x6068a33u; recomp_jump(c, 0x6068a35u); return;
}

void fn_06068a35(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06068a35 INT3 */
}

void fn_06068a36(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06068a36 MOV ECX,ESI */
    c->eip = 0x6068a36u; recomp_jump(c, 0x6068a38u); return;
}

void fn_06068a38(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 06068a38 SHL ECX,0x5 */
    c->eip = 0x6068a38u; recomp_jump(c, 0x6068a3bu); return;
}

void fn_06068a3b(X86 *RECOMP_CTX c) {
    {   /* 06068a3b ADD ECX,dword ptr [EBX] */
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
    c->eip = 0x6068a3bu; recomp_jump(c, 0x6068a3du); return;
}

void fn_06068a3d(X86 *RECOMP_CTX c) {
    {   /* 06068a3d CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6068a42u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x6068a3du; recomp_jump(c, 0x6068a42u); return;
}

void fn_06068a42(X86 *RECOMP_CTX c) {
    {   /* 06068a42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6068a42u; recomp_jump(c, 0x6068a43u); return;
}

void fn_06068a43(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06068a43 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6068a43u; recomp_jump(c, 0x6068a46u); return;
}

void fn_06068a46(X86 *RECOMP_CTX c) {
    {   /* 06068a46 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6068a4cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6068a46u; recomp_jump(c, 0x6068a4cu); return;
}

void fn_06068a4c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xffffffffu);  /* 06068a4c LEA EAX,dword ptr [ESI + -0x1] */
    c->eip = 0x6068a4cu; recomp_jump(c, 0x6068a4fu); return;
}

void fn_06068a4f(X86 *RECOMP_CTX c) {
    {   /* 06068a4f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6068a4fu; recomp_jump(c, 0x6068a51u); return;
}

void fn_06068a51(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6068a51u; recomp_jump(c, 0x6068a58u); return; }  /* 06068a51 JL 0x6068a58 */
    c->eip = 0x6068a51u; recomp_jump(c, 0x6068a53u); return;
}

void fn_06068a53(X86 *RECOMP_CTX c) {
    {   /* 06068a53 CMP EAX,dword ptr [EBX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6068a53u; recomp_jump(c, 0x6068a56u); return;
}

void fn_06068a56(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6068a56u; recomp_jump(c, 0x6068a59u); return; }  /* 06068a56 JL 0x6068a59 */
    c->eip = 0x6068a56u; recomp_jump(c, 0x6068a58u); return;
}

void fn_06068a58(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06068a58 INT3 */
}

void fn_06068a59(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06068a59 SHL EAX,0x5 */
    c->eip = 0x6068a59u; recomp_jump(c, 0x6068a5cu); return;
}

void fn_06068a5c(X86 *RECOMP_CTX c) {
    {   /* 06068a5c ADD EAX,dword ptr [EBX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[3]);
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
    c->eip = 0x6068a5cu; recomp_jump(c, 0x6068a5eu); return;
}

void fn_06068a5e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06068a5e MOV ECX,EAX */
    c->eip = 0x6068a5eu; recomp_jump(c, 0x6068a60u); return;
}

void fn_06068a60(X86 *RECOMP_CTX c) {
    {   /* 06068a60 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6068a65u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6068a60u; recomp_jump(c, 0x6068a65u); return;
}

void fn_06068a65(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 06068a65 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x6068a65u; recomp_jump(c, 0x6068a68u); return;
}

void fn_06068a68(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 06068a68 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x6068a68u; recomp_jump(c, 0x6068a6cu); return;
}

void fn_06068a6c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06068a6c MOV EDX,dword ptr [EDI] */
    c->eip = 0x6068a6cu; recomp_jump(c, 0x6068a6eu); return;
}

void fn_06068a6e(X86 *RECOMP_CTX c) {
    {   /* 06068a6e OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6068a6eu; recomp_jump(c, 0x6068a71u); return;
}

void fn_06068a71(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06068a71 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6068a71u; recomp_jump(c, 0x6068a74u); return;
}

void fn_06068a74(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 06068a74 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x6068a74u; recomp_jump(c, 0x6068a77u); return;
}

void fn_06068a77(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 06068a77 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x6068a77u; recomp_jump(c, 0x6068a7au); return;
}

void fn_06068a7a(X86 *RECOMP_CTX c) {
    {   /* 06068a7a FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6068a7au; recomp_jump(c, 0x6068a7du); return;
}

void fn_06068a7d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06068a7d MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6068a7du; recomp_jump(c, 0x6068a80u); return;
}

void fn_06068a80(X86 *RECOMP_CTX c) {
    {   /* 06068a80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6068a80u; recomp_jump(c, 0x6068a81u); return;
}

void fn_06068a81(X86 *RECOMP_CTX c) {
    {   /* 06068a81 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6068a81u; recomp_jump(c, 0x6068a82u); return;
}

void fn_06068a82(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06068a82 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6068a82u; recomp_jump(c, 0x6068a85u); return;
}

void fn_06068a85(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06068a85 MOV ECX,EDI */
    c->eip = 0x6068a85u; recomp_jump(c, 0x6068a87u); return;
}

void fn_06068a87(X86 *RECOMP_CTX c) {
    {   /* 06068a87 CALL dword ptr [EDX + 0x70] */
        uint32_t t_ = rd32((c->r[2] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], 0x6068a8au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6068a87u; recomp_jump(c, 0x6068a8au); return;
}

void fn_06068a8a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06068a8a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6068a8au; recomp_jump(c, 0x6068a8du); return;
}

void fn_06068a8d(X86 *RECOMP_CTX c) {
    {   /* 06068a8d CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6068a93u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6068a8du; recomp_jump(c, 0x6068a93u); return;
}

void fn_06068a93(X86 *RECOMP_CTX c) {
    {   /* 06068a93 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6068a93u; recomp_jump(c, 0x6068a94u); return;
}

void fn_06068a94(X86 *RECOMP_CTX c) {
    {   /* 06068a94 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6068a94u; recomp_jump(c, 0x6068a95u); return;
}

void fn_06068a95(X86 *RECOMP_CTX c) {
    {   /* 06068a95 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6068a95u; recomp_jump(c, 0x6068a96u); return;
}

void fn_06068a96(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06068a96 MOV ESP,EBP */
    c->eip = 0x6068a96u; recomp_jump(c, 0x6068a98u); return;
}

void fn_06068a98(X86 *RECOMP_CTX c) {
    {   /* 06068a98 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6068a98u; recomp_jump(c, 0x6068a99u); return;
}

void fn_06068a99(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06068a99 RET 0xc */
}

void fn_06068bf0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06068bf0 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6068bf0u; recomp_jump(c, 0x6068bf6u); return;
}

void fn_06068bf6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06068bf6 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6068bf6u; recomp_jump(c, 0x6068bf8u); return;
}

void fn_06068bf8(X86 *RECOMP_CTX c) {
    {   /* 06068bf8 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6068bfbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6068bf8u; recomp_jump(c, 0x6068bfbu); return;
}

void fn_06068bfb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06068bfb RET 0xc */
}

void fn_06068c00(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06068c00 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6068c00u; recomp_jump(c, 0x6068c06u); return;
}

void fn_06068c06(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06068c06 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6068c06u; recomp_jump(c, 0x6068c08u); return;
}

void fn_06068c08(X86 *RECOMP_CTX c) {
    {   /* 06068c08 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6068c0bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6068c08u; recomp_jump(c, 0x6068c0bu); return;
}

void fn_06068c0b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06068c0b RET 0xc */
}

void fn_06068c10(X86 *RECOMP_CTX c) {
    {   /* 06068c10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6068c10u; recomp_jump(c, 0x6068c11u); return;
}

void fn_06068c11(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06068c11 MOV EBP,ESP */
    c->eip = 0x6068c11u; recomp_jump(c, 0x6068c13u); return;
}

void fn_06068c13(X86 *RECOMP_CTX c) {
    {   /* 06068c13 SUB ESP,0x14 */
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
    c->eip = 0x6068c13u; recomp_jump(c, 0x6068c16u); return;
}

void fn_06068c16(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06068c16 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6068c16u; recomp_jump(c, 0x6068c1cu); return;
}

void fn_06068c1c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06068c1c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6068c1cu; recomp_jump(c, 0x6068c1eu); return;
}

void fn_06068c1e(X86 *RECOMP_CTX c) {
    {   /* 06068c1e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6068c1eu; recomp_jump(c, 0x6068c1fu); return;
}

void fn_06068c1f(X86 *RECOMP_CTX c) {
    {   /* 06068c1f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6068c1fu; recomp_jump(c, 0x6068c20u); return;
}

void fn_06068c20(X86 *RECOMP_CTX c) {
    {   /* 06068c20 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6068c23u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6068c20u; recomp_jump(c, 0x6068c23u); return;
}

void fn_06068c23(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06068c23 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6068c23u; recomp_jump(c, 0x6068c26u); return;
}

void fn_06068c26(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06068c26 MOV EDI,EAX */
    c->eip = 0x6068c26u; recomp_jump(c, 0x6068c28u); return;
}

void fn_06068c28(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06068c28 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6068c28u; recomp_jump(c, 0x6068c2bu); return;
}

void fn_06068c2b(X86 *RECOMP_CTX c) {
    {   /* 06068c2b XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6068c2bu; recomp_jump(c, 0x6068c2du); return;
}

void fn_06068c2d(X86 *RECOMP_CTX c) {
    {   /* 06068c2d CMP EAX,ESI */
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
    c->eip = 0x6068c2du; recomp_jump(c, 0x6068c2fu); return;
}

void fn_06068c2f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 06068c2f MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x6068c2fu; recomp_jump(c, 0x6068c32u); return;
}

void fn_06068c32(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6068c32u; recomp_jump(c, 0x6068c39u); return; }  /* 06068c32 JL 0x6068c39 */
    c->eip = 0x6068c32u; recomp_jump(c, 0x6068c34u); return;
}

void fn_06068c34(X86 *RECOMP_CTX c) {
    {   /* 06068c34 CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6068c34u; recomp_jump(c, 0x6068c37u); return;
}

void fn_06068c37(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6068c37u; recomp_jump(c, 0x6068c3au); return; }  /* 06068c37 JL 0x6068c3a */
    c->eip = 0x6068c37u; recomp_jump(c, 0x6068c39u); return;
}

void fn_06068c39(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06068c39 INT3 */
}

void fn_06068c3a(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06068c3a SHL EAX,0x5 */
    c->eip = 0x6068c3au; recomp_jump(c, 0x6068c3du); return;
}

void fn_06068c3d(X86 *RECOMP_CTX c) {
    {   /* 06068c3d ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6068c3du; recomp_jump(c, 0x6068c3fu); return;
}

void fn_06068c3f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06068c3f MOV ECX,EAX */
    c->eip = 0x6068c3fu; recomp_jump(c, 0x6068c41u); return;
}

void fn_06068c41(X86 *RECOMP_CTX c) {
    {   /* 06068c41 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6068c46u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6068c41u; recomp_jump(c, 0x6068c46u); return;
}

void fn_06068c46(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 06068c46 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x6068c46u; recomp_jump(c, 0x6068c49u); return;
}

void fn_06068c49(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 06068c49 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x6068c49u; recomp_jump(c, 0x6068c4du); return;
}

void fn_06068c4d(X86 *RECOMP_CTX c) {
    {   /* 06068c4d OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6068c4du; recomp_jump(c, 0x6068c50u); return;
}

void fn_06068c50(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 06068c50 MOV dword ptr [EBP + -0x10],ESI */
    c->eip = 0x6068c50u; recomp_jump(c, 0x6068c53u); return;
}

void fn_06068c53(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[6]));  /* 06068c53 MOV dword ptr [EBP + -0xc],ESI */
    c->eip = 0x6068c53u; recomp_jump(c, 0x6068c56u); return;
}

void fn_06068c56(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[6]));  /* 06068c56 MOV dword ptr [EBP + -0x8],ESI */
    c->eip = 0x6068c56u; recomp_jump(c, 0x6068c59u); return;
}

void fn_06068c59(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06068c59 MOV EDX,dword ptr [EDI] */
    c->eip = 0x6068c59u; recomp_jump(c, 0x6068c5bu); return;
}

void fn_06068c5b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06068c5b MOV ECX,EDI */
    c->eip = 0x6068c5bu; recomp_jump(c, 0x6068c5du); return;
}

void fn_06068c5d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 06068c5d MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x6068c5du; recomp_jump(c, 0x6068c60u); return;
}

void fn_06068c60(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 06068c60 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x6068c60u; recomp_jump(c, 0x6068c63u); return;
}

void fn_06068c63(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 06068c63 LEA EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x6068c63u; recomp_jump(c, 0x6068c66u); return;
}

void fn_06068c66(X86 *RECOMP_CTX c) {
    {   /* 06068c66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6068c66u; recomp_jump(c, 0x6068c67u); return;
}

void fn_06068c67(X86 *RECOMP_CTX c) {
    {   /* 06068c67 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6068c67u; recomp_jump(c, 0x6068c6au); return;
}

void fn_06068c6a(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06068c6a FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6068c6au; recomp_jump(c, 0x6068c6du); return;
}

void fn_06068c6d(X86 *RECOMP_CTX c) {
    {   /* 06068c6d CALL dword ptr [EDX + 0xec] */
        uint32_t t_ = rd32((c->r[2] + 0xecu));
        c->r[4] -= 4; wr32(c->r[4], 0x6068c73u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6068c6du; recomp_jump(c, 0x6068c73u); return;
}

void fn_06068c73(X86 *RECOMP_CTX c) {
    {   /* 06068c73 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6068c73u; recomp_jump(c, 0x6068c75u); return;
}

void fn_06068c75(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 06068c75 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x6068c75u; recomp_jump(c, 0x6068c78u); return;
}

void fn_06068c78(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6068c78u; recomp_jump(c, 0x6068ca2u); return; }  /* 06068c78 JNE 0x6068ca2 */
    c->eip = 0x6068c78u; recomp_jump(c, 0x6068c7au); return;
}

void fn_06068c7a(X86 *RECOMP_CTX c) {
    {   /* 06068c7a CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6068c7au; recomp_jump(c, 0x6068c7cu); return;
}

void fn_06068c7c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6068c7cu; recomp_jump(c, 0x6068d1cu); return; }  /* 06068c7c JE 0x6068d1c */
    c->eip = 0x6068c7cu; recomp_jump(c, 0x6068c82u); return;
}

void fn_06068c82(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 06068c82 MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x6068c82u; recomp_jump(c, 0x6068c85u); return;
}

void fn_06068c85(X86 *RECOMP_CTX c) {
    {   /* 06068c85 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6068c85u; recomp_jump(c, 0x6068c86u); return;
}

void fn_06068c86(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 06068c86 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x6068c86u; recomp_jump(c, 0x6068c89u); return;
}

void fn_06068c89(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 06068c89 LEA EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x6068c89u; recomp_jump(c, 0x6068c8cu); return;
}

void fn_06068c8c(X86 *RECOMP_CTX c) {
    {   /* 06068c8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6068c8cu; recomp_jump(c, 0x6068c8du); return;
}

void fn_06068c8d(X86 *RECOMP_CTX c) {
    {   /* 06068c8d CALL 0x601c1e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6068c92u);
        recomp_call(c, 0x601c1e0u);
    }
    c->eip = 0x6068c8du; recomp_jump(c, 0x6068c92u); return;
}

void fn_06068c92(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 06068c92 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x6068c92u; recomp_jump(c, 0x6068c95u); return;
}

void fn_06068c95(X86 *RECOMP_CTX c) {
    {   /* 06068c95 CALL 0x6003190 */
        c->r[4] -= 4; wr32(c->r[4], 0x6068c9au);
        recomp_call(c, 0x6003190u);
    }
    c->eip = 0x6068c95u; recomp_jump(c, 0x6068c9au); return;
}

void fn_06068c9a(X86 *RECOMP_CTX c) {
    {   /* 06068c9a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6068c9au; recomp_jump(c, 0x6068c9bu); return;
}

void fn_06068c9b(X86 *RECOMP_CTX c) {
    {   /* 06068c9b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6068c9bu; recomp_jump(c, 0x6068c9cu); return;
}

void fn_06068c9c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06068c9c MOV ESP,EBP */
    c->eip = 0x6068c9cu; recomp_jump(c, 0x6068c9eu); return;
}

void fn_06068c9e(X86 *RECOMP_CTX c) {
    {   /* 06068c9e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6068c9eu; recomp_jump(c, 0x6068c9fu); return;
}

void fn_06068c9f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06068c9f RET 0xc */
}

void fn_06068ca2(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff4u));  /* 06068ca2 MOV EDI,dword ptr [EBP + -0xc] */
    c->eip = 0x6068ca2u; recomp_jump(c, 0x6068ca5u); return;
}

void fn_06068ca5(X86 *RECOMP_CTX c) {
    {   /* 06068ca5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6068ca5u; recomp_jump(c, 0x6068ca6u); return;
}

void fn_06068ca6(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 06068ca6 MOV EBX,ECX */
    c->eip = 0x6068ca6u; recomp_jump(c, 0x6068ca8u); return;
}

void fn_06068ca8(X86 *RECOMP_CTX c) {
    {   /* 06068ca8 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6068ca8u; recomp_jump(c, 0x6068caau); return;
}

void fn_06068caa(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6068caau; recomp_jump(c, 0x6068d1bu); return; }  /* 06068caa JE 0x6068d1b */
    c->eip = 0x6068caau; recomp_jump(c, 0x6068cacu); return;
}

void fn_06068cac(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[7];  /* 06068cac MOV EDX,EDI */
    c->eip = 0x6068cacu; recomp_jump(c, 0x6068caeu); return;
}

void fn_06068cae(X86 *RECOMP_CTX c) {
    {   /* 06068cae SUB EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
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
    c->eip = 0x6068caeu; recomp_jump(c, 0x6068cb0u); return;
}

void fn_06068cb0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x2e8ba2e9u;  /* 06068cb0 MOV EAX,0x2e8ba2e9 */
    c->eip = 0x6068cb0u; recomp_jump(c, 0x6068cb5u); return;
}

void fn_06068cb5(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[2]));  /* 06068cb5 IMUL EDX */
    c->eip = 0x6068cb5u; recomp_jump(c, 0x6068cb7u); return;
}

void fn_06068cb7(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x4u);  /* 06068cb7 SAR EDX,0x4 */
    c->eip = 0x6068cb7u; recomp_jump(c, 0x6068cbau); return;
}

void fn_06068cba(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 06068cba MOV EAX,EDX */
    c->eip = 0x6068cbau; recomp_jump(c, 0x6068cbcu); return;
}

void fn_06068cbc(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 06068cbc SHR EAX,0x1f */
    c->eip = 0x6068cbcu; recomp_jump(c, 0x6068cbfu); return;
}

void fn_06068cbf(X86 *RECOMP_CTX c) {
    {   /* 06068cbf ADD EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    c->eip = 0x6068cbfu; recomp_jump(c, 0x6068cc1u); return;
}

void fn_06068cc1(X86 *RECOMP_CTX c) {
    {   /* 06068cc1 CMP ESI,EAX */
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
    c->eip = 0x6068cc1u; recomp_jump(c, 0x6068cc3u); return;
}

void fn_06068cc3(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x6068cc3u; recomp_jump(c, 0x6068ce4u); return; }  /* 06068cc3 JAE 0x6068ce4 */
    c->eip = 0x6068cc3u; recomp_jump(c, 0x6068cc5u); return;
}

void fn_06068cc5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 06068cc5 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x6068cc5u; recomp_jump(c, 0x6068cc8u); return;
}

void fn_06068cc8(X86 *RECOMP_CTX c) {
    {   /* 06068cc8 CMP dword ptr [EBX],EDX */
        uint32_t ad_ = c->r[3];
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
    c->eip = 0x6068cc8u; recomp_jump(c, 0x6068ccau); return;
}

void fn_06068cca(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6068ccau; recomp_jump(c, 0x6068cd4u); return; }  /* 06068cca JE 0x6068cd4 */
    c->eip = 0x6068ccau; recomp_jump(c, 0x6068cccu); return;
}

void fn_06068ccc(X86 *RECOMP_CTX c) {
    {   /* 06068ccc ADD ESI,0x1 */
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
    c->eip = 0x6068cccu; recomp_jump(c, 0x6068ccfu); return;
}

void fn_06068ccf(X86 *RECOMP_CTX c) {
    {   /* 06068ccf ADD EBX,0x58 */
        uint32_t a_ = c->r[3], b_ = 0x58u;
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
    c->eip = 0x6068ccfu; recomp_jump(c, 0x6068cd2u); return;
}

void fn_06068cd2(X86 *RECOMP_CTX c) {
    c->eip = 0x6068cd2u; recomp_jump(c, 0x6068ca8u); return;  /* 06068cd2 JMP 0x6068ca8 */
}

void fn_06068cd4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + c->r[6] * 2u);  /* 06068cd4 LEA EAX,dword ptr [ESI + ESI*0x2] */
    c->eip = 0x6068cd4u; recomp_jump(c, 0x6068cd7u); return;
}

void fn_06068cd7(X86 *RECOMP_CTX c) {
    {   /* 06068cd7 ADD EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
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
    c->eip = 0x6068cd7u; recomp_jump(c, 0x6068cd9u); return;
}

void fn_06068cd9(X86 *RECOMP_CTX c) {
    {   /* 06068cd9 ADD EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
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
    c->eip = 0x6068cd9u; recomp_jump(c, 0x6068cdbu); return;
}

void fn_06068cdb(X86 *RECOMP_CTX c) {
    {   /* 06068cdb SUB EAX,ESI */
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
    c->eip = 0x6068cdbu; recomp_jump(c, 0x6068cddu); return;
}

void fn_06068cdd(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[1] + c->r[0] * 8u);  /* 06068cdd LEA EAX,dword ptr [ECX + EAX*0x8] */
    c->eip = 0x6068cddu; recomp_jump(c, 0x6068ce0u); return;
}

void fn_06068ce0(X86 *RECOMP_CTX c) {
    {   /* 06068ce0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6068ce0u; recomp_jump(c, 0x6068ce2u); return;
}

void fn_06068ce2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6068ce2u; recomp_jump(c, 0x6068cf0u); return; }  /* 06068ce2 JNE 0x6068cf0 */
    c->eip = 0x6068ce2u; recomp_jump(c, 0x6068ce4u); return;
}

void fn_06068ce4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 06068ce4 MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x6068ce4u; recomp_jump(c, 0x6068ce7u); return;
}

void fn_06068ce7(X86 *RECOMP_CTX c) {
    {   /* 06068ce7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6068ce7u; recomp_jump(c, 0x6068ce8u); return;
}

void fn_06068ce8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 06068ce8 LEA EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x6068ce8u; recomp_jump(c, 0x6068cebu); return;
}

void fn_06068ceb(X86 *RECOMP_CTX c) {
    {   /* 06068ceb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6068cebu; recomp_jump(c, 0x6068cecu); return;
}

void fn_06068cec(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[7];  /* 06068cec MOV EDX,EDI */
    c->eip = 0x6068cecu; recomp_jump(c, 0x6068ceeu); return;
}

void fn_06068cee(X86 *RECOMP_CTX c) {
    c->eip = 0x6068ceeu; recomp_jump(c, 0x6068d0eu); return;  /* 06068cee JMP 0x6068d0e */
}

void fn_06068cf0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06068cf0 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6068cf0u; recomp_jump(c, 0x6068cf3u); return;
}

void fn_06068cf3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06068cf3 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6068cf3u; recomp_jump(c, 0x6068cf5u); return;
}

void fn_06068cf5(X86 *RECOMP_CTX c) {
    {   /* 06068cf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6068cf5u; recomp_jump(c, 0x6068cf6u); return;
}

void fn_06068cf6(X86 *RECOMP_CTX c) {
    {   /* 06068cf6 CALL dword ptr [EDX + 0xe8] */
        uint32_t t_ = rd32((c->r[2] + 0xe8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6068cfcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6068cf6u; recomp_jump(c, 0x6068cfcu); return;
}

void fn_06068cfc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 06068cfc MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x6068cfcu; recomp_jump(c, 0x6068cffu); return;
}

void fn_06068cff(X86 *RECOMP_CTX c) {
    {   /* 06068cff TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6068cffu; recomp_jump(c, 0x6068d01u); return;
}

void fn_06068d01(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6068d01u; recomp_jump(c, 0x6068d1bu); return; }  /* 06068d01 JE 0x6068d1b */
    c->eip = 0x6068d01u; recomp_jump(c, 0x6068d03u); return;
}

void fn_06068d03(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06068d03 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6068d03u; recomp_jump(c, 0x6068d06u); return;
}

void fn_06068d06(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffecu);  /* 06068d06 LEA EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x6068d06u; recomp_jump(c, 0x6068d09u); return;
}

void fn_06068d09(X86 *RECOMP_CTX c) {
    {   /* 06068d09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6068d09u; recomp_jump(c, 0x6068d0au); return;
}

void fn_06068d0a(X86 *RECOMP_CTX c) {
    {   /* 06068d0a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6068d0au; recomp_jump(c, 0x6068d0bu); return;
}

void fn_06068d0b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 06068d0b MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x6068d0bu; recomp_jump(c, 0x6068d0eu); return;
}

void fn_06068d0e(X86 *RECOMP_CTX c) {
    {   /* 06068d0e CALL 0x601c1e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6068d13u);
        recomp_call(c, 0x601c1e0u);
    }
    c->eip = 0x6068d0eu; recomp_jump(c, 0x6068d13u); return;
}

void fn_06068d13(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 06068d13 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x6068d13u; recomp_jump(c, 0x6068d16u); return;
}

void fn_06068d16(X86 *RECOMP_CTX c) {
    {   /* 06068d16 CALL 0x6003190 */
        c->r[4] -= 4; wr32(c->r[4], 0x6068d1bu);
        recomp_call(c, 0x6003190u);
    }
    c->eip = 0x6068d16u; recomp_jump(c, 0x6068d1bu); return;
}

void fn_06068d1b(X86 *RECOMP_CTX c) {
    {   /* 06068d1b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6068d1bu; recomp_jump(c, 0x6068d1cu); return;
}

void fn_06068d1c(X86 *RECOMP_CTX c) {
    {   /* 06068d1c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6068d1cu; recomp_jump(c, 0x6068d1du); return;
}

void fn_06068d1d(X86 *RECOMP_CTX c) {
    {   /* 06068d1d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6068d1du; recomp_jump(c, 0x6068d1eu); return;
}

void fn_06068d1e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06068d1e MOV ESP,EBP */
    c->eip = 0x6068d1eu; recomp_jump(c, 0x6068d20u); return;
}

void fn_06068d20(X86 *RECOMP_CTX c) {
    {   /* 06068d20 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6068d20u; recomp_jump(c, 0x6068d21u); return;
}

void fn_06068d21(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06068d21 RET 0xc */
}

void fn_06068f70(X86 *RECOMP_CTX c) {
    {   /* 06068f70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6068f70u; recomp_jump(c, 0x6068f71u); return;
}

void fn_06068f71(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06068f71 MOV EBP,ESP */
    c->eip = 0x6068f71u; recomp_jump(c, 0x6068f73u); return;
}

void fn_06068f73(X86 *RECOMP_CTX c) {
    {   /* 06068f73 SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    c->eip = 0x6068f73u; recomp_jump(c, 0x6068f76u); return;
}

void fn_06068f76(X86 *RECOMP_CTX c) {
    {   /* 06068f76 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6068f76u; recomp_jump(c, 0x6068f77u); return;
}

void fn_06068f77(X86 *RECOMP_CTX c) {
    {   /* 06068f77 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6068f77u; recomp_jump(c, 0x6068f78u); return;
}

void fn_06068f78(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06068f78 MOV EDI,ECX */
    c->eip = 0x6068f78u; recomp_jump(c, 0x6068f7au); return;
}

void fn_06068f7a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06068f7a MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6068f7au; recomp_jump(c, 0x6068f80u); return;
}

void fn_06068f80(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06068f80 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6068f80u; recomp_jump(c, 0x6068f82u); return;
}

void fn_06068f82(X86 *RECOMP_CTX c) {
    {   /* 06068f82 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6068f85u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6068f82u; recomp_jump(c, 0x6068f85u); return;
}

void fn_06068f85(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06068f85 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6068f85u; recomp_jump(c, 0x6068f88u); return;
}

void fn_06068f88(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06068f88 MOV ESI,EAX */
    c->eip = 0x6068f88u; recomp_jump(c, 0x6068f8au); return;
}

void fn_06068f8a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06068f8a MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6068f8au; recomp_jump(c, 0x6068f8du); return;
}

void fn_06068f8d(X86 *RECOMP_CTX c) {
    {   /* 06068f8d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6068f8du; recomp_jump(c, 0x6068f8fu); return;
}

void fn_06068f8f(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6068f8fu; recomp_jump(c, 0x6068f96u); return; }  /* 06068f8f JL 0x6068f96 */
    c->eip = 0x6068f8fu; recomp_jump(c, 0x6068f91u); return;
}

void fn_06068f91(X86 *RECOMP_CTX c) {
    {   /* 06068f91 CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6068f91u; recomp_jump(c, 0x6068f94u); return;
}

void fn_06068f94(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6068f94u; recomp_jump(c, 0x6068f97u); return; }  /* 06068f94 JL 0x6068f97 */
    c->eip = 0x6068f94u; recomp_jump(c, 0x6068f96u); return;
}

void fn_06068f96(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06068f96 INT3 */
}

void fn_06068f97(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06068f97 SHL EAX,0x5 */
    c->eip = 0x6068f97u; recomp_jump(c, 0x6068f9au); return;
}

void fn_06068f9a(X86 *RECOMP_CTX c) {
    {   /* 06068f9a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6068f9au; recomp_jump(c, 0x6068f9cu); return;
}

void fn_06068f9c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06068f9c MOV ECX,EAX */
    c->eip = 0x6068f9cu; recomp_jump(c, 0x6068f9eu); return;
}

void fn_06068f9e(X86 *RECOMP_CTX c) {
    {   /* 06068f9e CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6068fa3u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x6068f9eu; recomp_jump(c, 0x6068fa3u); return;
}

void fn_06068fa3(X86 *RECOMP_CTX c) {
    {   /* 06068fa3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6068fa3u; recomp_jump(c, 0x6068fa4u); return;
}

void fn_06068fa4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06068fa4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6068fa4u; recomp_jump(c, 0x6068fa7u); return;
}

void fn_06068fa7(X86 *RECOMP_CTX c) {
    {   /* 06068fa7 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6068fadu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6068fa7u; recomp_jump(c, 0x6068fadu); return;
}

void fn_06068fad(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06068fad MOV EDX,dword ptr [ESI] */
    c->eip = 0x6068fadu; recomp_jump(c, 0x6068fafu); return;
}

void fn_06068faf(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 06068faf LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6068fafu; recomp_jump(c, 0x6068fb2u); return;
}

void fn_06068fb2(X86 *RECOMP_CTX c) {
    {   /* 06068fb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6068fb2u; recomp_jump(c, 0x6068fb3u); return;
}

void fn_06068fb3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06068fb3 MOV ECX,ESI */
    c->eip = 0x6068fb3u; recomp_jump(c, 0x6068fb5u); return;
}

void fn_06068fb5(X86 *RECOMP_CTX c) {
    {   /* 06068fb5 CALL dword ptr [EDX + 0x188] */
        uint32_t t_ = rd32((c->r[2] + 0x188u));
        c->r[4] -= 4; wr32(c->r[4], 0x6068fbbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6068fb5u; recomp_jump(c, 0x6068fbbu); return;
}

void fn_06068fbb(X86 *RECOMP_CTX c) {
    {   /* 06068fbb TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6068fbbu; recomp_jump(c, 0x6068fbdu); return;
}

void fn_06068fbd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6068fbdu; recomp_jump(c, 0x6068ffbu); return; }  /* 06068fbd JNE 0x6068ffb */
    c->eip = 0x6068fbdu; recomp_jump(c, 0x6068fbfu); return;
}

void fn_06068fbf(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d8868u));  /* 06068fbf FLD double ptr [0x60d8868] */
    c->eip = 0x6068fbfu; recomp_jump(c, 0x6068fc5u); return;
}

void fn_06068fc5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06068fc5 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6068fc5u; recomp_jump(c, 0x6068fc8u); return;
}

void fn_06068fc8(X86 *RECOMP_CTX c) {
    {   /* 06068fc8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6068fc8u; recomp_jump(c, 0x6068fc9u); return;
}

void fn_06068fc9(X86 *RECOMP_CTX c) {
    {   /* 06068fc9 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6068fc9u; recomp_jump(c, 0x6068fccu); return;
}

void fn_06068fcc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06068fcc MOV ECX,EDI */
    c->eip = 0x6068fccu; recomp_jump(c, 0x6068fceu); return;
}

void fn_06068fce(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x2u));  /* 06068fce MOV dword ptr [EBP + -0x3c],0x2 */
    c->eip = 0x6068fceu; recomp_jump(c, 0x6068fd5u); return;
}

void fn_06068fd5(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffccu), (uint8_t)(0x1u));  /* 06068fd5 MOV byte ptr [EBP + -0x34],0x1 */
    c->eip = 0x6068fd5u; recomp_jump(c, 0x6068fd9u); return;
}

void fn_06068fd9(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffcdu), (uint8_t)((uint8_t)c->r[0]));  /* 06068fd9 MOV byte ptr [EBP + -0x33],AL */
    c->eip = 0x6068fd9u; recomp_jump(c, 0x6068fdcu); return;
}

void fn_06068fdc(X86 *RECOMP_CTX c) {
    {   /* 06068fdc CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6068fe1u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6068fdcu; recomp_jump(c, 0x6068fe1u); return;
}

void fn_06068fe1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06068fe1 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6068fe1u; recomp_jump(c, 0x6068fe4u); return;
}

void fn_06068fe4(X86 *RECOMP_CTX c) {
    {   /* 06068fe4 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6068fe9u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6068fe4u; recomp_jump(c, 0x6068fe9u); return;
}

void fn_06068fe9(X86 *RECOMP_CTX c) {
    {   /* 06068fe9 CMP byte ptr [EBP + -0x34],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    c->eip = 0x6068fe9u; recomp_jump(c, 0x6068fedu); return;
}

void fn_06068fed(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6068fedu; recomp_jump(c, 0x6068ffbu); return; }  /* 06068fed JNE 0x6068ffb */
    c->eip = 0x6068fedu; recomp_jump(c, 0x6068fefu); return;
}

void fn_06068fef(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 06068fef MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6068fefu; recomp_jump(c, 0x6068ff2u); return;
}

void fn_06068ff2(X86 *RECOMP_CTX c) {
    {   /* 06068ff2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6068ff2u; recomp_jump(c, 0x6068ff3u); return;
}

void fn_06068ff3(X86 *RECOMP_CTX c) {
    {   /* 06068ff3 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6068ff8u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6068ff3u; recomp_jump(c, 0x6068ff8u); return;
}

void fn_06068ff8(X86 *RECOMP_CTX c) {
    {   /* 06068ff8 ADD ESP,0x4 */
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
    c->eip = 0x6068ff8u; recomp_jump(c, 0x6068ffbu); return;
}

void fn_06068ffb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06068ffb LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6068ffbu; recomp_jump(c, 0x6068ffeu); return;
}

void fn_06068ffe(X86 *RECOMP_CTX c) {
    {   /* 06068ffe CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6069004u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6068ffeu; recomp_jump(c, 0x6069004u); return;
}

void fn_06069004(X86 *RECOMP_CTX c) {
    {   /* 06069004 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6069004u; recomp_jump(c, 0x6069005u); return;
}

void fn_06069005(X86 *RECOMP_CTX c) {
    {   /* 06069005 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6069005u; recomp_jump(c, 0x6069006u); return;
}

void fn_06069006(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06069006 MOV ESP,EBP */
    c->eip = 0x6069006u; recomp_jump(c, 0x6069008u); return;
}

void fn_06069008(X86 *RECOMP_CTX c) {
    {   /* 06069008 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6069008u; recomp_jump(c, 0x6069009u); return;
}

void fn_06069009(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06069009 RET 0xc */
}

void fn_06069010(X86 *RECOMP_CTX c) {
    {   /* 06069010 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069010u; recomp_jump(c, 0x6069011u); return;
}

void fn_06069011(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06069011 MOV EBP,ESP */
    c->eip = 0x6069011u; recomp_jump(c, 0x6069013u); return;
}

void fn_06069013(X86 *RECOMP_CTX c) {
    {   /* 06069013 SUB ESP,0x44 */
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
    c->eip = 0x6069013u; recomp_jump(c, 0x6069016u); return;
}

void fn_06069016(X86 *RECOMP_CTX c) {
    {   /* 06069016 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069016u; recomp_jump(c, 0x6069017u); return;
}

void fn_06069017(X86 *RECOMP_CTX c) {
    {   /* 06069017 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069017u; recomp_jump(c, 0x6069018u); return;
}

void fn_06069018(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x60f2f20u);  /* 06069018 MOV ESI,dword ptr [0x60f2f20] */
    c->eip = 0x6069018u; recomp_jump(c, 0x606901eu); return;
}

void fn_0606901e(X86 *RECOMP_CTX c) {
    {   /* 0606901e TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606901eu; recomp_jump(c, 0x6069020u); return;
}

void fn_06069020(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 06069020 MOV EBX,ECX */
    c->eip = 0x6069020u; recomp_jump(c, 0x6069022u); return;
}

void fn_06069022(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 06069022 MOV dword ptr [EBP + -0x8],EBX */
    c->eip = 0x6069022u; recomp_jump(c, 0x6069025u); return;
}

void fn_06069025(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069025u; recomp_jump(c, 0x606925bu); return; }  /* 06069025 JE 0x606925b */
    c->eip = 0x6069025u; recomp_jump(c, 0x606902bu); return;
}

void fn_0606902b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606902b MOV EAX,dword ptr [ESI] */
    c->eip = 0x606902bu; recomp_jump(c, 0x606902du); return;
}

void fn_0606902d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606902d MOV ECX,ESI */
    c->eip = 0x606902du; recomp_jump(c, 0x606902fu); return;
}

void fn_0606902f(X86 *RECOMP_CTX c) {
    {   /* 0606902f CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069035u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606902fu; recomp_jump(c, 0x6069035u); return;
}

void fn_06069035(X86 *RECOMP_CTX c) {
    {   /* 06069035 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069035u; recomp_jump(c, 0x6069037u); return;
}

void fn_06069037(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069037u; recomp_jump(c, 0x606925bu); return; }  /* 06069037 JE 0x606925b */
    c->eip = 0x6069037u; recomp_jump(c, 0x606903du); return;
}

void fn_0606903d(X86 *RECOMP_CTX c) {
    {   /* 0606903d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606903du; recomp_jump(c, 0x606903eu); return;
}

void fn_0606903e(X86 *RECOMP_CTX c) {
    {   /* 0606903e PUSH 0x60d7d54 */
        uint32_t v_ = 0x60d7d54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606903eu; recomp_jump(c, 0x6069043u); return;
}

void fn_06069043(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06069043 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6069043u; recomp_jump(c, 0x6069046u); return;
}

void fn_06069046(X86 *RECOMP_CTX c) {
    {   /* 06069046 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606904cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069046u; recomp_jump(c, 0x606904cu); return;
}

void fn_0606904c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606904c MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606904cu; recomp_jump(c, 0x6069052u); return;
}

void fn_06069052(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06069052 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6069052u; recomp_jump(c, 0x6069054u); return;
}

void fn_06069054(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 06069054 LEA EAX,dword ptr [EBP + -0x40] */
    c->eip = 0x6069054u; recomp_jump(c, 0x6069057u); return;
}

void fn_06069057(X86 *RECOMP_CTX c) {
    {   /* 06069057 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069057u; recomp_jump(c, 0x6069058u); return;
}

void fn_06069058(X86 *RECOMP_CTX c) {
    {   /* 06069058 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606905bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069058u; recomp_jump(c, 0x606905bu); return;
}

void fn_0606905b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0606905b LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x606905bu; recomp_jump(c, 0x606905eu); return;
}

void fn_0606905e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0606905e MOV EDI,EAX */
    c->eip = 0x606905eu; recomp_jump(c, 0x6069060u); return;
}

void fn_06069060(X86 *RECOMP_CTX c) {
    {   /* 06069060 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6069066u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069060u; recomp_jump(c, 0x6069066u); return;
}

void fn_06069066(X86 *RECOMP_CTX c) {
    {   /* 06069066 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069066u; recomp_jump(c, 0x6069068u); return;
}

void fn_06069068(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6069068u; recomp_jump(c, 0x60690b0u); return; }  /* 06069068 JNE 0x60690b0 */
    c->eip = 0x6069068u; recomp_jump(c, 0x606906au); return;
}

void fn_0606906a(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0606906a FLD double ptr [0x60d79c8] */
    c->eip = 0x606906au; recomp_jump(c, 0x6069070u); return;
}

void fn_06069070(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 06069070 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x6069070u; recomp_jump(c, 0x6069073u); return;
}

void fn_06069073(X86 *RECOMP_CTX c) {
    {   /* 06069073 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069073u; recomp_jump(c, 0x6069074u); return;
}

void fn_06069074(X86 *RECOMP_CTX c) {
    {   /* 06069074 FSTP double ptr [EBP + -0x2c] */
        wrf64((c->r[5] + 0xffffffd4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6069074u; recomp_jump(c, 0x6069077u); return;
}

void fn_06069077(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06069077 MOV ECX,EBX */
    c->eip = 0x6069077u; recomp_jump(c, 0x6069079u); return;
}

void fn_06069079(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(0x3u));  /* 06069079 MOV dword ptr [EBP + -0x44],0x3 */
    c->eip = 0x6069079u; recomp_jump(c, 0x6069080u); return;
}

void fn_06069080(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc4u), (uint8_t)(0x1u));  /* 06069080 MOV byte ptr [EBP + -0x3c],0x1 */
    c->eip = 0x6069080u; recomp_jump(c, 0x6069084u); return;
}

void fn_06069084(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc5u), (uint8_t)(0x0u));  /* 06069084 MOV byte ptr [EBP + -0x3b],0x0 */
    c->eip = 0x6069084u; recomp_jump(c, 0x6069088u); return;
}

void fn_06069088(X86 *RECOMP_CTX c) {
    {   /* 06069088 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606908du);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6069088u; recomp_jump(c, 0x606908du); return;
}

void fn_0606908d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0606908d LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x606908du; recomp_jump(c, 0x6069090u); return;
}

void fn_06069090(X86 *RECOMP_CTX c) {
    {   /* 06069090 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069095u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6069090u; recomp_jump(c, 0x6069095u); return;
}

void fn_06069095(X86 *RECOMP_CTX c) {
    {   /* 06069095 CMP byte ptr [EBP + -0x3c],0xff */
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
    c->eip = 0x6069095u; recomp_jump(c, 0x6069099u); return;
}

void fn_06069099(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6069099u; recomp_jump(c, 0x60690a7u); return; }  /* 06069099 JNE 0x60690a7 */
    c->eip = 0x6069099u; recomp_jump(c, 0x606909bu); return;
}

void fn_0606909b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd0u));  /* 0606909b MOV EDX,dword ptr [EBP + -0x30] */
    c->eip = 0x606909bu; recomp_jump(c, 0x606909eu); return;
}

void fn_0606909e(X86 *RECOMP_CTX c) {
    {   /* 0606909e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606909eu; recomp_jump(c, 0x606909fu); return;
}

void fn_0606909f(X86 *RECOMP_CTX c) {
    {   /* 0606909f CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60690a4u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606909fu; recomp_jump(c, 0x60690a4u); return;
}

void fn_060690a4(X86 *RECOMP_CTX c) {
    {   /* 060690a4 ADD ESP,0x4 */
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
    c->eip = 0x60690a4u; recomp_jump(c, 0x60690a7u); return;
}

void fn_060690a7(X86 *RECOMP_CTX c) {
    {   /* 060690a7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60690a7u; recomp_jump(c, 0x60690a8u); return;
}

void fn_060690a8(X86 *RECOMP_CTX c) {
    {   /* 060690a8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60690a8u; recomp_jump(c, 0x60690a9u); return;
}

void fn_060690a9(X86 *RECOMP_CTX c) {
    {   /* 060690a9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60690a9u; recomp_jump(c, 0x60690aau); return;
}

void fn_060690aa(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060690aa MOV ESP,EBP */
    c->eip = 0x60690aau; recomp_jump(c, 0x60690acu); return;
}

void fn_060690ac(X86 *RECOMP_CTX c) {
    {   /* 060690ac POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60690acu; recomp_jump(c, 0x60690adu); return;
}

void fn_060690ad(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060690ad RET 0xc */
}

void fn_060690b0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 060690b0 MOV EAX,dword ptr [EDI] */
    c->eip = 0x60690b0u; recomp_jump(c, 0x60690b2u); return;
}

void fn_060690b2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 060690b2 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x60690b2u; recomp_jump(c, 0x60690b5u); return;
}

void fn_060690b5(X86 *RECOMP_CTX c) {
    {   /* 060690b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60690b5u; recomp_jump(c, 0x60690b6u); return;
}

void fn_060690b6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060690b6 MOV ECX,EDI */
    c->eip = 0x60690b6u; recomp_jump(c, 0x60690b8u); return;
}

void fn_060690b8(X86 *RECOMP_CTX c) {
    {   /* 060690b8 CALL dword ptr [EAX + 0x7c] */
        uint32_t t_ = rd32((c->r[0] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60690bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60690b8u; recomp_jump(c, 0x60690bbu); return;
}

void fn_060690bb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060690bb MOV EDX,dword ptr [ESI] */
    c->eip = 0x60690bbu; recomp_jump(c, 0x60690bdu); return;
}

void fn_060690bd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060690bd MOV ECX,ESI */
    c->eip = 0x60690bdu; recomp_jump(c, 0x60690bfu); return;
}

void fn_060690bf(X86 *RECOMP_CTX c) {
    {   /* 060690bf CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60690c5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60690bfu; recomp_jump(c, 0x60690c5u); return;
}

void fn_060690c5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060690c5 MOV EDX,dword ptr [EAX] */
    c->eip = 0x60690c5u; recomp_jump(c, 0x60690c7u); return;
}

void fn_060690c7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060690c7 MOV ECX,EAX */
    c->eip = 0x60690c7u; recomp_jump(c, 0x60690c9u); return;
}

void fn_060690c9(X86 *RECOMP_CTX c) {
    {   /* 060690c9 CALL dword ptr [EDX + 0x38] */
        uint32_t t_ = rd32((c->r[2] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x60690ccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60690c9u; recomp_jump(c, 0x60690ccu); return;
}

void fn_060690cc(X86 *RECOMP_CTX c) {
    {   /* 060690cc TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60690ccu; recomp_jump(c, 0x60690ceu); return;
}

void fn_060690ce(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60690ceu; recomp_jump(c, 0x606912au); return; }  /* 060690ce JNE 0x606912a */
    c->eip = 0x60690ceu; recomp_jump(c, 0x60690d0u); return;
}

void fn_060690d0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060690d0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60690d0u; recomp_jump(c, 0x60690d2u); return;
}

void fn_060690d2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060690d2 MOV ECX,ESI */
    c->eip = 0x60690d2u; recomp_jump(c, 0x60690d4u); return;
}

void fn_060690d4(X86 *RECOMP_CTX c) {
    {   /* 060690d4 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60690dau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60690d4u; recomp_jump(c, 0x60690dau); return;
}

void fn_060690da(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060690da MOV EDX,dword ptr [EAX] */
    c->eip = 0x60690dau; recomp_jump(c, 0x60690dcu); return;
}

void fn_060690dc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060690dc MOV ECX,EAX */
    c->eip = 0x60690dcu; recomp_jump(c, 0x60690deu); return;
}

void fn_060690de(X86 *RECOMP_CTX c) {
    {   /* 060690de CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x60690e1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60690deu; recomp_jump(c, 0x60690e1u); return;
}

void fn_060690e1(X86 *RECOMP_CTX c) {
    {   /* 060690e1 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60690e1u; recomp_jump(c, 0x60690e3u); return;
}

void fn_060690e3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60690e3u; recomp_jump(c, 0x606912au); return; }  /* 060690e3 JNE 0x606912a */
    c->eip = 0x60690e3u; recomp_jump(c, 0x60690e5u); return;
}

void fn_060690e5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060690e5 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60690e5u; recomp_jump(c, 0x60690e7u); return;
}

void fn_060690e7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060690e7 MOV ECX,ESI */
    c->eip = 0x60690e7u; recomp_jump(c, 0x60690e9u); return;
}

void fn_060690e9(X86 *RECOMP_CTX c) {
    {   /* 060690e9 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60690efu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60690e9u; recomp_jump(c, 0x60690efu); return;
}

void fn_060690ef(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060690ef MOV EDX,dword ptr [EAX] */
    c->eip = 0x60690efu; recomp_jump(c, 0x60690f1u); return;
}

void fn_060690f1(X86 *RECOMP_CTX c) {
    {   /* 060690f1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60690f1u; recomp_jump(c, 0x60690f3u); return;
}

void fn_060690f3(X86 *RECOMP_CTX c) {
    {   /* 060690f3 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60690f3u; recomp_jump(c, 0x60690f5u); return;
}

void fn_060690f5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060690f5 MOV ECX,EAX */
    c->eip = 0x60690f5u; recomp_jump(c, 0x60690f7u); return;
}

void fn_060690f7(X86 *RECOMP_CTX c) {
    {   /* 060690f7 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x60690fau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60690f7u; recomp_jump(c, 0x60690fau); return;
}

void fn_060690fa(X86 *RECOMP_CTX c) {
    {   /* 060690fa TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60690fau; recomp_jump(c, 0x60690fcu); return;
}

void fn_060690fc(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60690fcu; recomp_jump(c, 0x6069171u); return; }  /* 060690fc JNE 0x6069171 */
    c->eip = 0x60690fcu; recomp_jump(c, 0x60690feu); return;
}

void fn_060690fe(X86 *RECOMP_CTX c) {
    {   /* 060690fe PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60690feu; recomp_jump(c, 0x6069100u); return;
}

void fn_06069100(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 06069100 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x6069100u; recomp_jump(c, 0x6069103u); return;
}

void fn_06069103(X86 *RECOMP_CTX c) {
    {   /* 06069103 CALL 0x60090f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069108u);
        recomp_call(c, 0x60090f0u);
    }
    c->eip = 0x6069103u; recomp_jump(c, 0x6069108u); return;
}

void fn_06069108(X86 *RECOMP_CTX c) {
    {   /* 06069108 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069108u; recomp_jump(c, 0x6069109u); return;
}

void fn_06069109(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06069109 MOV ECX,EBX */
    c->eip = 0x6069109u; recomp_jump(c, 0x606910bu); return;
}

void fn_0606910b(X86 *RECOMP_CTX c) {
    {   /* 0606910b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069110u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606910bu; recomp_jump(c, 0x6069110u); return;
}

void fn_06069110(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 06069110 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x6069110u; recomp_jump(c, 0x6069113u); return;
}

void fn_06069113(X86 *RECOMP_CTX c) {
    {   /* 06069113 CALL 0x60074c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069118u);
        recomp_call(c, 0x60074c0u);
    }
    c->eip = 0x6069113u; recomp_jump(c, 0x6069118u); return;
}

void fn_06069118(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06069118 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6069118u; recomp_jump(c, 0x606911bu); return;
}

void fn_0606911b(X86 *RECOMP_CTX c) {
    {   /* 0606911b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6069121u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606911bu; recomp_jump(c, 0x6069121u); return;
}

void fn_06069121(X86 *RECOMP_CTX c) {
    {   /* 06069121 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6069121u; recomp_jump(c, 0x6069122u); return;
}

void fn_06069122(X86 *RECOMP_CTX c) {
    {   /* 06069122 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6069122u; recomp_jump(c, 0x6069123u); return;
}

void fn_06069123(X86 *RECOMP_CTX c) {
    {   /* 06069123 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6069123u; recomp_jump(c, 0x6069124u); return;
}

void fn_06069124(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06069124 MOV ESP,EBP */
    c->eip = 0x6069124u; recomp_jump(c, 0x6069126u); return;
}

void fn_06069126(X86 *RECOMP_CTX c) {
    {   /* 06069126 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6069126u; recomp_jump(c, 0x6069127u); return;
}

void fn_06069127(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06069127 RET 0xc */
}

void fn_0606912a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606912a MOV EAX,dword ptr [ESI] */
    c->eip = 0x606912au; recomp_jump(c, 0x606912cu); return;
}

void fn_0606912c(X86 *RECOMP_CTX c) {
    {   /* 0606912c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606912cu; recomp_jump(c, 0x606912eu); return;
}

void fn_0606912e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606912e MOV ECX,ESI */
    c->eip = 0x606912eu; recomp_jump(c, 0x6069130u); return;
}

void fn_06069130(X86 *RECOMP_CTX c) {
    {   /* 06069130 CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x6069136u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069130u; recomp_jump(c, 0x6069136u); return;
}

void fn_06069136(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06069136 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6069136u; recomp_jump(c, 0x6069139u); return;
}

void fn_06069139(X86 *RECOMP_CTX c) {
    {   /* 06069139 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069139u; recomp_jump(c, 0x606913au); return;
}

void fn_0606913a(X86 *RECOMP_CTX c) {
    {   /* 0606913a PUSH 0x60f8b50 */
        uint32_t v_ = 0x60f8b50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606913au; recomp_jump(c, 0x606913fu); return;
}

void fn_0606913f(X86 *RECOMP_CTX c) {
    wr8(0x60f8b4cu, (uint8_t)(0x1u));  /* 0606913f MOV byte ptr [0x60f8b4c],0x1 */
    c->eip = 0x606913fu; recomp_jump(c, 0x6069146u); return;
}

void fn_06069146(X86 *RECOMP_CTX c) {
    {   /* 06069146 CALL dword ptr [0x60d71f4] */
        uint32_t t_ = rd32(0x60d71f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x606914cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069146u; recomp_jump(c, 0x606914cu); return;
}

void fn_0606914c(X86 *RECOMP_CTX c) {
    {   /* 0606914c ADD ESP,0x8 */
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
    c->eip = 0x606914cu; recomp_jump(c, 0x606914fu); return;
}

void fn_0606914f(X86 *RECOMP_CTX c) {
    {   /* 0606914f TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606914fu; recomp_jump(c, 0x6069151u); return;
}

void fn_06069151(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069151u; recomp_jump(c, 0x6069171u); return; }  /* 06069151 JE 0x6069171 */
    c->eip = 0x6069151u; recomp_jump(c, 0x6069153u); return;
}

void fn_06069153(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d7e10u));  /* 06069153 FLD double ptr [0x60d7e10] */
    c->eip = 0x6069153u; recomp_jump(c, 0x6069159u); return;
}

void fn_06069159(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffbcu);  /* 06069159 LEA EDX,dword ptr [EBP + -0x44] */
    c->eip = 0x6069159u; recomp_jump(c, 0x606915cu); return;
}

void fn_0606915c(X86 *RECOMP_CTX c) {
    {   /* 0606915c FSTP double ptr [EBP + -0x2c] */
        wrf64((c->r[5] + 0xffffffd4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606915cu; recomp_jump(c, 0x606915fu); return;
}

void fn_0606915f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(0x3u));  /* 0606915f MOV dword ptr [EBP + -0x44],0x3 */
    c->eip = 0x606915fu; recomp_jump(c, 0x6069166u); return;
}

void fn_06069166(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc4u), (uint8_t)(0x1u));  /* 06069166 MOV byte ptr [EBP + -0x3c],0x1 */
    c->eip = 0x6069166u; recomp_jump(c, 0x606916au); return;
}

void fn_0606916a(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc5u), (uint8_t)(0x0u));  /* 0606916a MOV byte ptr [EBP + -0x3b],0x0 */
    c->eip = 0x606916au; recomp_jump(c, 0x606916eu); return;
}

void fn_0606916e(X86 *RECOMP_CTX c) {
    {   /* 0606916e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606916eu; recomp_jump(c, 0x606916fu); return;
}

void fn_0606916f(X86 *RECOMP_CTX c) {
    c->eip = 0x606916fu; recomp_jump(c, 0x6069109u); return;  /* 0606916f JMP 0x6069109 */
}

void fn_06069171(X86 *RECOMP_CTX c) {
    {   /* 06069171 PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069171u; recomp_jump(c, 0x6069176u); return;
}

void fn_06069176(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06069176 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6069176u; recomp_jump(c, 0x6069179u); return;
}

void fn_06069179(X86 *RECOMP_CTX c) {
    {   /* 06069179 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606917fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069179u; recomp_jump(c, 0x606917fu); return;
}

void fn_0606917f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606917f MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606917fu; recomp_jump(c, 0x6069185u); return;
}

void fn_06069185(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06069185 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6069185u; recomp_jump(c, 0x6069187u); return;
}

void fn_06069187(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 06069187 LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x6069187u; recomp_jump(c, 0x606918au); return;
}

void fn_0606918a(X86 *RECOMP_CTX c) {
    {   /* 0606918a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606918au; recomp_jump(c, 0x606918bu); return;
}

void fn_0606918b(X86 *RECOMP_CTX c) {
    {   /* 0606918b CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606918eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606918bu; recomp_jump(c, 0x606918eu); return;
}

void fn_0606918e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0606918e LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x606918eu; recomp_jump(c, 0x6069191u); return;
}

void fn_06069191(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06069191 MOV EDI,EAX */
    c->eip = 0x6069191u; recomp_jump(c, 0x6069193u); return;
}

void fn_06069193(X86 *RECOMP_CTX c) {
    {   /* 06069193 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6069199u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069193u; recomp_jump(c, 0x6069199u); return;
}

void fn_06069199(X86 *RECOMP_CTX c) {
    {   /* 06069199 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069199u; recomp_jump(c, 0x606919bu); return;
}

void fn_0606919b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606919bu; recomp_jump(c, 0x60690feu); return; }  /* 0606919b JE 0x60690fe */
    c->eip = 0x606919bu; recomp_jump(c, 0x60691a1u); return;
}

void fn_060691a1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 060691a1 LEA EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x60691a1u; recomp_jump(c, 0x60691a4u); return;
}

void fn_060691a4(X86 *RECOMP_CTX c) {
    {   /* 060691a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60691a4u; recomp_jump(c, 0x60691a5u); return;
}

void fn_060691a5(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8b50u;  /* 060691a5 MOV ECX,0x60f8b50 */
    c->eip = 0x60691a5u; recomp_jump(c, 0x60691aau); return;
}

void fn_060691aa(X86 *RECOMP_CTX c) {
    {   /* 060691aa CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x60691b0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60691aau; recomp_jump(c, 0x60691b0u); return;
}

void fn_060691b0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060691b0 MOV EDX,dword ptr [ESI] */
    c->eip = 0x60691b0u; recomp_jump(c, 0x60691b2u); return;
}

void fn_060691b2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060691b2 MOV ECX,ESI */
    c->eip = 0x60691b2u; recomp_jump(c, 0x60691b4u); return;
}

void fn_060691b4(X86 *RECOMP_CTX c) {
    {   /* 060691b4 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60691bau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60691b4u; recomp_jump(c, 0x60691bau); return;
}

void fn_060691ba(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(c->r[0]);  /* 060691ba MOV EBX,dword ptr [EAX] */
    c->eip = 0x60691bau; recomp_jump(c, 0x60691bcu); return;
}

void fn_060691bc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 060691bc MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x60691bcu; recomp_jump(c, 0x60691bfu); return;
}

void fn_060691bf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 060691bf MOV EAX,dword ptr [EDI] */
    c->eip = 0x60691bfu; recomp_jump(c, 0x60691c1u); return;
}

void fn_060691c1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060691c1 MOV ECX,EDI */
    c->eip = 0x60691c1u; recomp_jump(c, 0x60691c3u); return;
}

void fn_060691c3(X86 *RECOMP_CTX c) {
    {   /* 060691c3 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x60691c6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60691c3u; recomp_jump(c, 0x60691c6u); return;
}

void fn_060691c6(X86 *RECOMP_CTX c) {
    {   /* 060691c6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60691c6u; recomp_jump(c, 0x60691c7u); return;
}

void fn_060691c7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 060691c7 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x60691c7u; recomp_jump(c, 0x60691cau); return;
}

void fn_060691ca(X86 *RECOMP_CTX c) {
    {   /* 060691ca FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60691cau; recomp_jump(c, 0x60691cdu); return;
}

void fn_060691cd(X86 *RECOMP_CTX c) {
    {   /* 060691cd CALL dword ptr [EBX + 0x1c] */
        uint32_t t_ = rd32((c->r[3] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60691d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60691cdu; recomp_jump(c, 0x60691d0u); return;
}

void fn_060691d0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060691d0 MOV EDX,dword ptr [ESI] */
    c->eip = 0x60691d0u; recomp_jump(c, 0x60691d2u); return;
}

void fn_060691d2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060691d2 MOV ECX,ESI */
    c->eip = 0x60691d2u; recomp_jump(c, 0x60691d4u); return;
}

void fn_060691d4(X86 *RECOMP_CTX c) {
    {   /* 060691d4 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60691dau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60691d4u; recomp_jump(c, 0x60691dau); return;
}

void fn_060691da(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(c->r[0]);  /* 060691da MOV EBX,dword ptr [EAX] */
    c->eip = 0x60691dau; recomp_jump(c, 0x60691dcu); return;
}

void fn_060691dc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 060691dc MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x60691dcu; recomp_jump(c, 0x60691dfu); return;
}

void fn_060691df(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 060691df MOV EAX,dword ptr [EDI] */
    c->eip = 0x60691dfu; recomp_jump(c, 0x60691e1u); return;
}

void fn_060691e1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060691e1 MOV ECX,EDI */
    c->eip = 0x60691e1u; recomp_jump(c, 0x60691e3u); return;
}

void fn_060691e3(X86 *RECOMP_CTX c) {
    {   /* 060691e3 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60691e6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60691e3u; recomp_jump(c, 0x60691e6u); return;
}

void fn_060691e6(X86 *RECOMP_CTX c) {
    {   /* 060691e6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60691e6u; recomp_jump(c, 0x60691e7u); return;
}

void fn_060691e7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 060691e7 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x60691e7u; recomp_jump(c, 0x60691eau); return;
}

void fn_060691ea(X86 *RECOMP_CTX c) {
    {   /* 060691ea FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60691eau; recomp_jump(c, 0x60691edu); return;
}

void fn_060691ed(X86 *RECOMP_CTX c) {
    {   /* 060691ed CALL dword ptr [EBX + 0x20] */
        uint32_t t_ = rd32((c->r[3] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x60691f0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60691edu; recomp_jump(c, 0x60691f0u); return;
}

void fn_060691f0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060691f0 MOV EDX,dword ptr [ESI] */
    c->eip = 0x60691f0u; recomp_jump(c, 0x60691f2u); return;
}

void fn_060691f2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060691f2 MOV ECX,ESI */
    c->eip = 0x60691f2u; recomp_jump(c, 0x60691f4u); return;
}

void fn_060691f4(X86 *RECOMP_CTX c) {
    {   /* 060691f4 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60691fau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60691f4u; recomp_jump(c, 0x60691fau); return;
}

void fn_060691fa(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(c->r[0]);  /* 060691fa MOV EBX,dword ptr [EAX] */
    c->eip = 0x60691fau; recomp_jump(c, 0x60691fcu); return;
}

void fn_060691fc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 060691fc MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x60691fcu; recomp_jump(c, 0x60691ffu); return;
}

void fn_060691ff(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 060691ff MOV EAX,dword ptr [EDI] */
    c->eip = 0x60691ffu; recomp_jump(c, 0x6069201u); return;
}

void fn_06069201(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06069201 MOV ECX,EDI */
    c->eip = 0x6069201u; recomp_jump(c, 0x6069203u); return;
}

void fn_06069203(X86 *RECOMP_CTX c) {
    {   /* 06069203 CALL dword ptr [EAX + 0x58] */
        uint32_t t_ = rd32((c->r[0] + 0x58u));
        c->r[4] -= 4; wr32(c->r[4], 0x6069206u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069203u; recomp_jump(c, 0x6069206u); return;
}

void fn_06069206(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06069206 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6069206u; recomp_jump(c, 0x6069209u); return;
}

void fn_06069209(X86 *RECOMP_CTX c) {
    {   /* 06069209 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069209u; recomp_jump(c, 0x606920au); return;
}

void fn_0606920a(X86 *RECOMP_CTX c) {
    {   /* 0606920a CALL dword ptr [EBX + 0xcc] */
        uint32_t t_ = rd32((c->r[3] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069210u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606920au; recomp_jump(c, 0x6069210u); return;
}

void fn_06069210(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06069210 MOV EDX,dword ptr [EDI] */
    c->eip = 0x6069210u; recomp_jump(c, 0x6069212u); return;
}

void fn_06069212(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06069212 MOV ECX,EDI */
    c->eip = 0x6069212u; recomp_jump(c, 0x6069214u); return;
}

void fn_06069214(X86 *RECOMP_CTX c) {
    {   /* 06069214 CALL dword ptr [EDX + 0x50] */
        uint32_t t_ = rd32((c->r[2] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x6069217u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069214u; recomp_jump(c, 0x6069217u); return;
}

void fn_06069217(X86 *RECOMP_CTX c) {
    {   /* 06069217 FSTP float ptr [0x60ec92c] */
        wrf32(0x60ec92cu, fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6069217u; recomp_jump(c, 0x606921du); return;
}

void fn_0606921d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606921d MOV EAX,dword ptr [ESI] */
    c->eip = 0x606921du; recomp_jump(c, 0x606921fu); return;
}

void fn_0606921f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606921f MOV ECX,ESI */
    c->eip = 0x606921fu; recomp_jump(c, 0x6069221u); return;
}

void fn_06069221(X86 *RECOMP_CTX c) {
    {   /* 06069221 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069227u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069221u; recomp_jump(c, 0x6069227u); return;
}

void fn_06069227(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60ec92cu);  /* 06069227 MOV ECX,dword ptr [0x60ec92c] */
    c->eip = 0x6069227u; recomp_jump(c, 0x606922du); return;
}

void fn_0606922d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0606922d MOV EDX,dword ptr [EAX] */
    c->eip = 0x606922du; recomp_jump(c, 0x606922fu); return;
}

void fn_0606922f(X86 *RECOMP_CTX c) {
    {   /* 0606922f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606922fu; recomp_jump(c, 0x6069230u); return;
}

void fn_06069230(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06069230 MOV ECX,EAX */
    c->eip = 0x6069230u; recomp_jump(c, 0x6069232u); return;
}

void fn_06069232(X86 *RECOMP_CTX c) {
    {   /* 06069232 CALL dword ptr [EDX + 0x14] */
        uint32_t t_ = rd32((c->r[2] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x6069235u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069232u; recomp_jump(c, 0x6069235u); return;
}

void fn_06069235(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06069235 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6069235u; recomp_jump(c, 0x6069237u); return;
}

void fn_06069237(X86 *RECOMP_CTX c) {
    {   /* 06069237 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069237u; recomp_jump(c, 0x6069239u); return;
}

void fn_06069239(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06069239 MOV ECX,ESI */
    c->eip = 0x6069239u; recomp_jump(c, 0x606923bu); return;
}

void fn_0606923b(X86 *RECOMP_CTX c) {
    {   /* 0606923b CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x6069241u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606923bu; recomp_jump(c, 0x6069241u); return;
}

void fn_06069241(X86 *RECOMP_CTX c) {
    {   /* 06069241 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069241u; recomp_jump(c, 0x6069243u); return;
}

void fn_06069243(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 06069243 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x6069243u; recomp_jump(c, 0x6069246u); return;
}

void fn_06069246(X86 *RECOMP_CTX c) {
    wr8(0x60f8b4cu, (uint8_t)(0x1u));  /* 06069246 MOV byte ptr [0x60f8b4c],0x1 */
    c->eip = 0x6069246u; recomp_jump(c, 0x606924du); return;
}

void fn_0606924d(X86 *RECOMP_CTX c) {
    {   /* 0606924d CALL 0x60090f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069252u);
        recomp_call(c, 0x60090f0u);
    }
    c->eip = 0x606924du; recomp_jump(c, 0x6069252u); return;
}

void fn_06069252(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 06069252 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x6069252u; recomp_jump(c, 0x6069255u); return;
}

void fn_06069255(X86 *RECOMP_CTX c) {
    {   /* 06069255 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069255u; recomp_jump(c, 0x6069256u); return;
}

void fn_06069256(X86 *RECOMP_CTX c) {
    c->eip = 0x6069256u; recomp_jump(c, 0x606910bu); return;  /* 06069256 JMP 0x606910b */
}

void fn_0606925b(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0606925b FLD double ptr [0x60d79c8] */
    c->eip = 0x606925bu; recomp_jump(c, 0x6069261u); return;
}

void fn_06069261(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 06069261 LEA EAX,dword ptr [EBP + -0x44] */
    c->eip = 0x6069261u; recomp_jump(c, 0x6069264u); return;
}

void fn_06069264(X86 *RECOMP_CTX c) {
    {   /* 06069264 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069264u; recomp_jump(c, 0x6069265u); return;
}

void fn_06069265(X86 *RECOMP_CTX c) {
    {   /* 06069265 FSTP double ptr [EBP + -0x2c] */
        wrf64((c->r[5] + 0xffffffd4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6069265u; recomp_jump(c, 0x6069268u); return;
}

void fn_06069268(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06069268 MOV ECX,EBX */
    c->eip = 0x6069268u; recomp_jump(c, 0x606926au); return;
}

void fn_0606926a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(0x3u));  /* 0606926a MOV dword ptr [EBP + -0x44],0x3 */
    c->eip = 0x606926au; recomp_jump(c, 0x6069271u); return;
}

void fn_06069271(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc4u), (uint8_t)(0x1u));  /* 06069271 MOV byte ptr [EBP + -0x3c],0x1 */
    c->eip = 0x6069271u; recomp_jump(c, 0x6069275u); return;
}

void fn_06069275(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc5u), (uint8_t)(0x0u));  /* 06069275 MOV byte ptr [EBP + -0x3b],0x0 */
    c->eip = 0x6069275u; recomp_jump(c, 0x6069279u); return;
}

void fn_06069279(X86 *RECOMP_CTX c) {
    {   /* 06069279 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606927eu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6069279u; recomp_jump(c, 0x606927eu); return;
}

void fn_0606927e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0606927e LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x606927eu; recomp_jump(c, 0x6069281u); return;
}

void fn_06069281(X86 *RECOMP_CTX c) {
    {   /* 06069281 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069286u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6069281u; recomp_jump(c, 0x6069286u); return;
}

void fn_06069286(X86 *RECOMP_CTX c) {
    {   /* 06069286 CMP byte ptr [EBP + -0x3c],0xff */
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
    c->eip = 0x6069286u; recomp_jump(c, 0x606928au); return;
}

void fn_0606928a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606928au; recomp_jump(c, 0x60690a8u); return; }  /* 0606928a JNE 0x60690a8 */
    c->eip = 0x606928au; recomp_jump(c, 0x6069290u); return;
}

void fn_06069290(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 06069290 MOV ECX,dword ptr [EBP + -0x30] */
    c->eip = 0x6069290u; recomp_jump(c, 0x6069293u); return;
}

void fn_06069293(X86 *RECOMP_CTX c) {
    {   /* 06069293 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069293u; recomp_jump(c, 0x6069294u); return;
}

void fn_06069294(X86 *RECOMP_CTX c) {
    {   /* 06069294 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069299u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6069294u; recomp_jump(c, 0x6069299u); return;
}

void fn_06069299(X86 *RECOMP_CTX c) {
    {   /* 06069299 ADD ESP,0x4 */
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
    c->eip = 0x6069299u; recomp_jump(c, 0x606929cu); return;
}

void fn_0606929c(X86 *RECOMP_CTX c) {
    {   /* 0606929c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606929cu; recomp_jump(c, 0x606929du); return;
}

void fn_0606929d(X86 *RECOMP_CTX c) {
    {   /* 0606929d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x606929du; recomp_jump(c, 0x606929eu); return;
}

void fn_0606929e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606929e MOV ESP,EBP */
    c->eip = 0x606929eu; recomp_jump(c, 0x60692a0u); return;
}

void fn_060692a0(X86 *RECOMP_CTX c) {
    {   /* 060692a0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60692a0u; recomp_jump(c, 0x60692a1u); return;
}

void fn_060692a1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060692a1 RET 0xc */
}

void fn_060692b0(X86 *RECOMP_CTX c) {
    {   /* 060692b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60692b0u; recomp_jump(c, 0x60692b1u); return;
}

void fn_060692b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060692b1 MOV EBP,ESP */
    c->eip = 0x60692b1u; recomp_jump(c, 0x60692b3u); return;
}

void fn_060692b3(X86 *RECOMP_CTX c) {
    {   /* 060692b3 SUB ESP,0x20 */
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
    c->eip = 0x60692b3u; recomp_jump(c, 0x60692b6u); return;
}

void fn_060692b6(X86 *RECOMP_CTX c) {
    {   /* 060692b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60692b6u; recomp_jump(c, 0x60692b7u); return;
}

void fn_060692b7(X86 *RECOMP_CTX c) {
    {   /* 060692b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60692b7u; recomp_jump(c, 0x60692b8u); return;
}

void fn_060692b8(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x60f2f20u);  /* 060692b8 MOV ESI,dword ptr [0x60f2f20] */
    c->eip = 0x60692b8u; recomp_jump(c, 0x60692beu); return;
}

void fn_060692be(X86 *RECOMP_CTX c) {
    {   /* 060692be PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60692beu; recomp_jump(c, 0x60692bfu); return;
}

void fn_060692bf(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 060692bf MOV EBX,ECX */
    c->eip = 0x60692bfu; recomp_jump(c, 0x60692c1u); return;
}

void fn_060692c1(X86 *RECOMP_CTX c) {
    {   /* 060692c1 PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60692c1u; recomp_jump(c, 0x60692c6u); return;
}

void fn_060692c6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060692c6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60692c6u; recomp_jump(c, 0x60692c9u); return;
}

void fn_060692c9(X86 *RECOMP_CTX c) {
    {   /* 060692c9 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60692cfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60692c9u; recomp_jump(c, 0x60692cfu); return;
}

void fn_060692cf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060692cf MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60692cfu; recomp_jump(c, 0x60692d5u); return;
}

void fn_060692d5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060692d5 MOV EAX,dword ptr [ECX] */
    c->eip = 0x60692d5u; recomp_jump(c, 0x60692d7u); return;
}

void fn_060692d7(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060692d7 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60692d7u; recomp_jump(c, 0x60692dau); return;
}

void fn_060692da(X86 *RECOMP_CTX c) {
    {   /* 060692da PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60692dau; recomp_jump(c, 0x60692dbu); return;
}

void fn_060692db(X86 *RECOMP_CTX c) {
    {   /* 060692db CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60692deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60692dbu; recomp_jump(c, 0x60692deu); return;
}

void fn_060692de(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060692de LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60692deu; recomp_jump(c, 0x60692e1u); return;
}

void fn_060692e1(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 060692e1 MOV EDI,EAX */
    c->eip = 0x60692e1u; recomp_jump(c, 0x60692e3u); return;
}

void fn_060692e3(X86 *RECOMP_CTX c) {
    {   /* 060692e3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60692e9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60692e3u; recomp_jump(c, 0x60692e9u); return;
}

void fn_060692e9(X86 *RECOMP_CTX c) {
    {   /* 060692e9 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60692e9u; recomp_jump(c, 0x60692ebu); return;
}

void fn_060692eb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60692ebu; recomp_jump(c, 0x60693a9u); return; }  /* 060692eb JE 0x60693a9 */
    c->eip = 0x60692ebu; recomp_jump(c, 0x60692f1u); return;
}

void fn_060692f1(X86 *RECOMP_CTX c) {
    {   /* 060692f1 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60692f1u; recomp_jump(c, 0x60692f3u); return;
}

void fn_060692f3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60692f3u; recomp_jump(c, 0x60693a9u); return; }  /* 060692f3 JE 0x60693a9 */
    c->eip = 0x60692f3u; recomp_jump(c, 0x60692f9u); return;
}

void fn_060692f9(X86 *RECOMP_CTX c) {
    {   /* 060692f9 CMP byte ptr [0x60f8b4c],0x0 */
        uint32_t ad_ = 0x60f8b4cu;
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
    c->eip = 0x60692f9u; recomp_jump(c, 0x6069300u); return;
}

void fn_06069300(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069300u; recomp_jump(c, 0x60693a9u); return; }  /* 06069300 JE 0x60693a9 */
    c->eip = 0x6069300u; recomp_jump(c, 0x6069306u); return;
}

void fn_06069306(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06069306 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6069306u; recomp_jump(c, 0x6069308u); return;
}

void fn_06069308(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06069308 MOV ECX,ESI */
    c->eip = 0x6069308u; recomp_jump(c, 0x606930au); return;
}

void fn_0606930a(X86 *RECOMP_CTX c) {
    {   /* 0606930a CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069310u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606930au; recomp_jump(c, 0x6069310u); return;
}

void fn_06069310(X86 *RECOMP_CTX c) {
    {   /* 06069310 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069310u; recomp_jump(c, 0x6069312u); return;
}

void fn_06069312(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069312u; recomp_jump(c, 0x60693a9u); return; }  /* 06069312 JE 0x60693a9 */
    c->eip = 0x6069312u; recomp_jump(c, 0x6069318u); return;
}

void fn_06069318(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06069318 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6069318u; recomp_jump(c, 0x606931bu); return;
}

void fn_0606931b(X86 *RECOMP_CTX c) {
    {   /* 0606931b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606931bu; recomp_jump(c, 0x606931du); return;
}

void fn_0606931d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0606931d MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x606931du; recomp_jump(c, 0x6069320u); return;
}

void fn_06069320(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6069320u; recomp_jump(c, 0x6069327u); return; }  /* 06069320 JL 0x6069327 */
    c->eip = 0x6069320u; recomp_jump(c, 0x6069322u); return;
}

void fn_06069322(X86 *RECOMP_CTX c) {
    {   /* 06069322 CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069322u; recomp_jump(c, 0x6069325u); return;
}

void fn_06069325(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6069325u; recomp_jump(c, 0x6069328u); return; }  /* 06069325 JL 0x6069328 */
    c->eip = 0x6069325u; recomp_jump(c, 0x6069327u); return;
}

void fn_06069327(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06069327 INT3 */
}

void fn_06069328(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06069328 SHL EAX,0x5 */
    c->eip = 0x6069328u; recomp_jump(c, 0x606932bu); return;
}

void fn_0606932b(X86 *RECOMP_CTX c) {
    {   /* 0606932b ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x606932bu; recomp_jump(c, 0x606932du); return;
}

void fn_0606932d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606932d MOV ECX,EAX */
    c->eip = 0x606932du; recomp_jump(c, 0x606932fu); return;
}

void fn_0606932f(X86 *RECOMP_CTX c) {
    {   /* 0606932f CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069334u);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x606932fu; recomp_jump(c, 0x6069334u); return;
}

void fn_06069334(X86 *RECOMP_CTX c) {
    {   /* 06069334 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069334u; recomp_jump(c, 0x6069336u); return;
}

void fn_06069336(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06069336 MOV ECX,EDI */
    c->eip = 0x6069336u; recomp_jump(c, 0x6069338u); return;
}

void fn_06069338(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069338u; recomp_jump(c, 0x606934fu); return; }  /* 06069338 JE 0x606934f */
    c->eip = 0x6069338u; recomp_jump(c, 0x606933au); return;
}

void fn_0606933a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0606933a MOV EDX,dword ptr [EDI] */
    c->eip = 0x606933au; recomp_jump(c, 0x606933cu); return;
}

void fn_0606933c(X86 *RECOMP_CTX c) {
    {   /* 0606933c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606933cu; recomp_jump(c, 0x606933eu); return;
}

void fn_0606933e(X86 *RECOMP_CTX c) {
    {   /* 0606933e CALL dword ptr [EDX + 0x3c] */
        uint32_t t_ = rd32((c->r[2] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069341u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606933eu; recomp_jump(c, 0x6069341u); return;
}

void fn_06069341(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06069341 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6069341u; recomp_jump(c, 0x6069343u); return;
}

void fn_06069343(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06069343 MOV ECX,ESI */
    c->eip = 0x6069343u; recomp_jump(c, 0x6069345u); return;
}

void fn_06069345(X86 *RECOMP_CTX c) {
    {   /* 06069345 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x606934bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069345u; recomp_jump(c, 0x606934bu); return;
}

void fn_0606934b(X86 *RECOMP_CTX c) {
    {   /* 0606934b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606934bu; recomp_jump(c, 0x606934du); return;
}

void fn_0606934d(X86 *RECOMP_CTX c) {
    c->eip = 0x606934du; recomp_jump(c, 0x6069362u); return;  /* 0606934d JMP 0x6069362 */
}

void fn_0606934f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 0606934f MOV EAX,dword ptr [EDI] */
    c->eip = 0x606934fu; recomp_jump(c, 0x6069351u); return;
}

void fn_06069351(X86 *RECOMP_CTX c) {
    {   /* 06069351 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069351u; recomp_jump(c, 0x6069353u); return;
}

void fn_06069353(X86 *RECOMP_CTX c) {
    {   /* 06069353 CALL dword ptr [EAX + 0x3c] */
        uint32_t t_ = rd32((c->r[0] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069356u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069353u; recomp_jump(c, 0x6069356u); return;
}

void fn_06069356(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06069356 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6069356u; recomp_jump(c, 0x6069358u); return;
}

void fn_06069358(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06069358 MOV ECX,ESI */
    c->eip = 0x6069358u; recomp_jump(c, 0x606935au); return;
}

void fn_0606935a(X86 *RECOMP_CTX c) {
    {   /* 0606935a CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069360u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606935au; recomp_jump(c, 0x6069360u); return;
}

void fn_06069360(X86 *RECOMP_CTX c) {
    {   /* 06069360 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069360u; recomp_jump(c, 0x6069362u); return;
}

void fn_06069362(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06069362 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6069362u; recomp_jump(c, 0x6069364u); return;
}

void fn_06069364(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06069364 MOV ECX,EAX */
    c->eip = 0x6069364u; recomp_jump(c, 0x6069366u); return;
}

void fn_06069366(X86 *RECOMP_CTX c) {
    {   /* 06069366 CALL dword ptr [EDX + 0x98] */
        uint32_t t_ = rd32((c->r[2] + 0x98u));
        c->r[4] -= 4; wr32(c->r[4], 0x606936cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069366u; recomp_jump(c, 0x606936cu); return;
}

void fn_0606936c(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d7e10u));  /* 0606936c FLD double ptr [0x60d7e10] */
    c->eip = 0x606936cu; recomp_jump(c, 0x6069372u); return;
}

void fn_06069372(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 06069372 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x6069372u; recomp_jump(c, 0x6069375u); return;
}

void fn_06069375(X86 *RECOMP_CTX c) {
    {   /* 06069375 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6069375u; recomp_jump(c, 0x6069378u); return;
}

void fn_06069378(X86 *RECOMP_CTX c) {
    {   /* 06069378 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069378u; recomp_jump(c, 0x6069379u); return;
}

void fn_06069379(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06069379 MOV ECX,EBX */
    c->eip = 0x6069379u; recomp_jump(c, 0x606937bu); return;
}

void fn_0606937b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x3u));  /* 0606937b MOV dword ptr [EBP + -0x20],0x3 */
    c->eip = 0x606937bu; recomp_jump(c, 0x6069382u); return;
}

void fn_06069382(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 06069382 MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x6069382u; recomp_jump(c, 0x6069386u); return;
}

void fn_06069386(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 06069386 MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x6069386u; recomp_jump(c, 0x606938au); return;
}

void fn_0606938a(X86 *RECOMP_CTX c) {
    {   /* 0606938a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606938fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606938au; recomp_jump(c, 0x606938fu); return;
}

void fn_0606938f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606938f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606938fu; recomp_jump(c, 0x6069392u); return;
}

void fn_06069392(X86 *RECOMP_CTX c) {
    {   /* 06069392 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069397u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6069392u; recomp_jump(c, 0x6069397u); return;
}

void fn_06069397(X86 *RECOMP_CTX c) {
    {   /* 06069397 CMP byte ptr [EBP + -0x18],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    c->eip = 0x6069397u; recomp_jump(c, 0x606939bu); return;
}

void fn_0606939b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606939bu; recomp_jump(c, 0x60693a9u); return; }  /* 0606939b JNE 0x60693a9 */
    c->eip = 0x606939bu; recomp_jump(c, 0x606939du); return;
}

void fn_0606939d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0606939d MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x606939du; recomp_jump(c, 0x60693a0u); return;
}

void fn_060693a0(X86 *RECOMP_CTX c) {
    {   /* 060693a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60693a0u; recomp_jump(c, 0x60693a1u); return;
}

void fn_060693a1(X86 *RECOMP_CTX c) {
    {   /* 060693a1 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60693a6u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60693a1u; recomp_jump(c, 0x60693a6u); return;
}

void fn_060693a6(X86 *RECOMP_CTX c) {
    {   /* 060693a6 ADD ESP,0x4 */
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
    c->eip = 0x60693a6u; recomp_jump(c, 0x60693a9u); return;
}

void fn_060693a9(X86 *RECOMP_CTX c) {
    {   /* 060693a9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60693a9u; recomp_jump(c, 0x60693aau); return;
}

void fn_060693aa(X86 *RECOMP_CTX c) {
    {   /* 060693aa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60693aau; recomp_jump(c, 0x60693abu); return;
}

void fn_060693ab(X86 *RECOMP_CTX c) {
    {   /* 060693ab POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60693abu; recomp_jump(c, 0x60693acu); return;
}

void fn_060693ac(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060693ac MOV ESP,EBP */
    c->eip = 0x60693acu; recomp_jump(c, 0x60693aeu); return;
}

void fn_060693ae(X86 *RECOMP_CTX c) {
    {   /* 060693ae POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60693aeu; recomp_jump(c, 0x60693afu); return;
}

void fn_060693af(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060693af RET 0xc */
}

void fn_060693c0(X86 *RECOMP_CTX c) {
    {   /* 060693c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60693c0u; recomp_jump(c, 0x60693c1u); return;
}

void fn_060693c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060693c1 MOV EBP,ESP */
    c->eip = 0x60693c1u; recomp_jump(c, 0x60693c3u); return;
}

void fn_060693c3(X86 *RECOMP_CTX c) {
    {   /* 060693c3 SUB ESP,0x24 */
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
    c->eip = 0x60693c3u; recomp_jump(c, 0x60693c6u); return;
}

void fn_060693c6(X86 *RECOMP_CTX c) {
    {   /* 060693c6 CMP byte ptr [0x60f8b4c],0x0 */
        uint32_t ad_ = 0x60f8b4cu;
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
    c->eip = 0x60693c6u; recomp_jump(c, 0x60693cdu); return;
}

void fn_060693cd(X86 *RECOMP_CTX c) {
    {   /* 060693cd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60693cdu; recomp_jump(c, 0x60693ceu); return;
}

void fn_060693ce(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060693ce MOV EDI,ECX */
    c->eip = 0x60693ceu; recomp_jump(c, 0x60693d0u); return;
}

void fn_060693d0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60693d0u; recomp_jump(c, 0x6069418u); return; }  /* 060693d0 JNE 0x6069418 */
    c->eip = 0x60693d0u; recomp_jump(c, 0x60693d2u); return;
}

void fn_060693d2(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 060693d2 FLD double ptr [0x60d79c8] */
    c->eip = 0x60693d2u; recomp_jump(c, 0x60693d8u); return;
}

void fn_060693d8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 060693d8 LEA EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x60693d8u; recomp_jump(c, 0x60693dbu); return;
}

void fn_060693db(X86 *RECOMP_CTX c) {
    {   /* 060693db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60693dbu; recomp_jump(c, 0x60693dcu); return;
}

void fn_060693dc(X86 *RECOMP_CTX c) {
    {   /* 060693dc FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60693dcu; recomp_jump(c, 0x60693dfu); return;
}

void fn_060693df(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 060693df MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x60693dfu; recomp_jump(c, 0x60693e6u); return;
}

void fn_060693e6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 060693e6 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x60693e6u; recomp_jump(c, 0x60693eau); return;
}

void fn_060693ea(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 060693ea MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x60693eau; recomp_jump(c, 0x60693eeu); return;
}

void fn_060693ee(X86 *RECOMP_CTX c) {
    {   /* 060693ee CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60693f3u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60693eeu; recomp_jump(c, 0x60693f3u); return;
}

void fn_060693f3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 060693f3 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x60693f3u; recomp_jump(c, 0x60693f6u); return;
}

void fn_060693f6(X86 *RECOMP_CTX c) {
    {   /* 060693f6 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60693fbu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60693f6u; recomp_jump(c, 0x60693fbu); return;
}

void fn_060693fb(X86 *RECOMP_CTX c) {
    {   /* 060693fb CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x60693fbu; recomp_jump(c, 0x60693ffu); return;
}

void fn_060693ff(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60693ffu; recomp_jump(c, 0x60694d2u); return; }  /* 060693ff JNE 0x60694d2 */
    c->eip = 0x60693ffu; recomp_jump(c, 0x6069405u); return;
}

void fn_06069405(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 06069405 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x6069405u; recomp_jump(c, 0x6069408u); return;
}

void fn_06069408(X86 *RECOMP_CTX c) {
    {   /* 06069408 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069408u; recomp_jump(c, 0x6069409u); return;
}

void fn_06069409(X86 *RECOMP_CTX c) {
    {   /* 06069409 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606940eu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6069409u; recomp_jump(c, 0x606940eu); return;
}

void fn_0606940e(X86 *RECOMP_CTX c) {
    {   /* 0606940e ADD ESP,0x4 */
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
    c->eip = 0x606940eu; recomp_jump(c, 0x6069411u); return;
}

void fn_06069411(X86 *RECOMP_CTX c) {
    {   /* 06069411 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6069411u; recomp_jump(c, 0x6069412u); return;
}

void fn_06069412(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06069412 MOV ESP,EBP */
    c->eip = 0x6069412u; recomp_jump(c, 0x6069414u); return;
}

void fn_06069414(X86 *RECOMP_CTX c) {
    {   /* 06069414 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6069414u; recomp_jump(c, 0x6069415u); return;
}

void fn_06069415(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06069415 RET 0xc */
}

void fn_06069418(X86 *RECOMP_CTX c) {
    {   /* 06069418 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069418u; recomp_jump(c, 0x6069419u); return;
}

void fn_06069419(X86 *RECOMP_CTX c) {
    {   /* 06069419 PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069419u; recomp_jump(c, 0x606941eu); return;
}

void fn_0606941e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606941e LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606941eu; recomp_jump(c, 0x6069421u); return;
}

void fn_06069421(X86 *RECOMP_CTX c) {
    {   /* 06069421 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6069427u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069421u; recomp_jump(c, 0x6069427u); return;
}

void fn_06069427(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06069427 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6069427u; recomp_jump(c, 0x606942du); return;
}

void fn_0606942d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0606942d MOV EDX,dword ptr [ECX] */
    c->eip = 0x606942du; recomp_jump(c, 0x606942fu); return;
}

void fn_0606942f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0606942f LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x606942fu; recomp_jump(c, 0x6069432u); return;
}

void fn_06069432(X86 *RECOMP_CTX c) {
    {   /* 06069432 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069432u; recomp_jump(c, 0x6069433u); return;
}

void fn_06069433(X86 *RECOMP_CTX c) {
    {   /* 06069433 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6069436u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069433u; recomp_jump(c, 0x6069436u); return;
}

void fn_06069436(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06069436 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6069436u; recomp_jump(c, 0x6069439u); return;
}

void fn_06069439(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06069439 MOV ESI,EAX */
    c->eip = 0x6069439u; recomp_jump(c, 0x606943bu); return;
}

void fn_0606943b(X86 *RECOMP_CTX c) {
    {   /* 0606943b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6069441u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606943bu; recomp_jump(c, 0x6069441u); return;
}

void fn_06069441(X86 *RECOMP_CTX c) {
    {   /* 06069441 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069441u; recomp_jump(c, 0x6069443u); return;
}

void fn_06069443(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6069443u; recomp_jump(c, 0x606948au); return; }  /* 06069443 JNE 0x606948a */
    c->eip = 0x6069443u; recomp_jump(c, 0x6069445u); return;
}

void fn_06069445(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 06069445 FLD double ptr [0x60d79c8] */
    c->eip = 0x6069445u; recomp_jump(c, 0x606944bu); return;
}

void fn_0606944b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0606944b LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x606944bu; recomp_jump(c, 0x606944eu); return;
}

void fn_0606944e(X86 *RECOMP_CTX c) {
    {   /* 0606944e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606944eu; recomp_jump(c, 0x606944fu); return;
}

void fn_0606944f(X86 *RECOMP_CTX c) {
    {   /* 0606944f FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606944fu; recomp_jump(c, 0x6069452u); return;
}

void fn_06069452(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06069452 MOV ECX,EDI */
    c->eip = 0x6069452u; recomp_jump(c, 0x6069454u); return;
}

void fn_06069454(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 06069454 MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x6069454u; recomp_jump(c, 0x606945bu); return;
}

void fn_0606945b(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 0606945b MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x606945bu; recomp_jump(c, 0x606945fu); return;
}

void fn_0606945f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 0606945f MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x606945fu; recomp_jump(c, 0x6069463u); return;
}

void fn_06069463(X86 *RECOMP_CTX c) {
    {   /* 06069463 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069468u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6069463u; recomp_jump(c, 0x6069468u); return;
}

void fn_06069468(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06069468 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6069468u; recomp_jump(c, 0x606946bu); return;
}

void fn_0606946b(X86 *RECOMP_CTX c) {
    {   /* 0606946b CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069470u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606946bu; recomp_jump(c, 0x6069470u); return;
}

void fn_06069470(X86 *RECOMP_CTX c) {
    {   /* 06069470 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x6069470u; recomp_jump(c, 0x6069474u); return;
}

void fn_06069474(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6069474u; recomp_jump(c, 0x60694d1u); return; }  /* 06069474 JNE 0x60694d1 */
    c->eip = 0x6069474u; recomp_jump(c, 0x6069476u); return;
}

void fn_06069476(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 06069476 MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x6069476u; recomp_jump(c, 0x6069479u); return;
}

void fn_06069479(X86 *RECOMP_CTX c) {
    {   /* 06069479 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069479u; recomp_jump(c, 0x606947au); return;
}

void fn_0606947a(X86 *RECOMP_CTX c) {
    {   /* 0606947a CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606947fu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606947au; recomp_jump(c, 0x606947fu); return;
}

void fn_0606947f(X86 *RECOMP_CTX c) {
    {   /* 0606947f ADD ESP,0x4 */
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
    c->eip = 0x606947fu; recomp_jump(c, 0x6069482u); return;
}

void fn_06069482(X86 *RECOMP_CTX c) {
    {   /* 06069482 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6069482u; recomp_jump(c, 0x6069483u); return;
}

void fn_06069483(X86 *RECOMP_CTX c) {
    {   /* 06069483 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6069483u; recomp_jump(c, 0x6069484u); return;
}

void fn_06069484(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06069484 MOV ESP,EBP */
    c->eip = 0x6069484u; recomp_jump(c, 0x6069486u); return;
}

void fn_06069486(X86 *RECOMP_CTX c) {
    {   /* 06069486 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6069486u; recomp_jump(c, 0x6069487u); return;
}

void fn_06069487(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06069487 RET 0xc */
}

void fn_0606948a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606948a MOV EAX,dword ptr [ESI] */
    c->eip = 0x606948au; recomp_jump(c, 0x606948cu); return;
}

void fn_0606948c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606948c MOV ECX,ESI */
    c->eip = 0x606948cu; recomp_jump(c, 0x606948eu); return;
}

void fn_0606948e(X86 *RECOMP_CTX c) {
    {   /* 0606948e CALL dword ptr [EAX + 0x38] */
        uint32_t t_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x6069491u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606948eu; recomp_jump(c, 0x6069491u); return;
}

void fn_06069491(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 06069491 MOVZX ECX,AL */
    c->eip = 0x6069491u; recomp_jump(c, 0x6069494u); return;
}

void fn_06069494(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 06069494 MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x6069494u; recomp_jump(c, 0x6069497u); return;
}

void fn_06069497(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 06069497 LEA EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x6069497u; recomp_jump(c, 0x606949au); return;
}

void fn_0606949a(X86 *RECOMP_CTX c) {
    {   /* 0606949a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606949au; recomp_jump(c, 0x606949bu); return;
}

void fn_0606949b(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0606949b FILD dword ptr [EBP + -0x4] */
    c->eip = 0x606949bu; recomp_jump(c, 0x606949eu); return;
}

void fn_0606949e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606949e MOV ECX,EDI */
    c->eip = 0x606949eu; recomp_jump(c, 0x60694a0u); return;
}

void fn_060694a0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 060694a0 MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x60694a0u; recomp_jump(c, 0x60694a7u); return;
}

void fn_060694a7(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 060694a7 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x60694a7u; recomp_jump(c, 0x60694abu); return;
}

void fn_060694ab(X86 *RECOMP_CTX c) {
    {   /* 060694ab FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60694abu; recomp_jump(c, 0x60694aeu); return;
}

void fn_060694ae(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 060694ae MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x60694aeu; recomp_jump(c, 0x60694b2u); return;
}

void fn_060694b2(X86 *RECOMP_CTX c) {
    {   /* 060694b2 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60694b7u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60694b2u; recomp_jump(c, 0x60694b7u); return;
}

void fn_060694b7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 060694b7 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x60694b7u; recomp_jump(c, 0x60694bau); return;
}

void fn_060694ba(X86 *RECOMP_CTX c) {
    {   /* 060694ba CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60694bfu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60694bau; recomp_jump(c, 0x60694bfu); return;
}

void fn_060694bf(X86 *RECOMP_CTX c) {
    {   /* 060694bf CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x60694bfu; recomp_jump(c, 0x60694c3u); return;
}

void fn_060694c3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60694c3u; recomp_jump(c, 0x60694d1u); return; }  /* 060694c3 JNE 0x60694d1 */
    c->eip = 0x60694c3u; recomp_jump(c, 0x60694c5u); return;
}

void fn_060694c5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 060694c5 MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x60694c5u; recomp_jump(c, 0x60694c8u); return;
}

void fn_060694c8(X86 *RECOMP_CTX c) {
    {   /* 060694c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60694c8u; recomp_jump(c, 0x60694c9u); return;
}

void fn_060694c9(X86 *RECOMP_CTX c) {
    {   /* 060694c9 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60694ceu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60694c9u; recomp_jump(c, 0x60694ceu); return;
}

void fn_060694ce(X86 *RECOMP_CTX c) {
    {   /* 060694ce ADD ESP,0x4 */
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
    c->eip = 0x60694ceu; recomp_jump(c, 0x60694d1u); return;
}

void fn_060694d1(X86 *RECOMP_CTX c) {
    {   /* 060694d1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60694d1u; recomp_jump(c, 0x60694d2u); return;
}

void fn_060694d2(X86 *RECOMP_CTX c) {
    {   /* 060694d2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60694d2u; recomp_jump(c, 0x60694d3u); return;
}

void fn_060694d3(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060694d3 MOV ESP,EBP */
    c->eip = 0x60694d3u; recomp_jump(c, 0x60694d5u); return;
}

void fn_060694d5(X86 *RECOMP_CTX c) {
    {   /* 060694d5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60694d5u; recomp_jump(c, 0x60694d6u); return;
}

void fn_060694d6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060694d6 RET 0xc */
}

void fn_060694e0(X86 *RECOMP_CTX c) {
    {   /* 060694e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60694e0u; recomp_jump(c, 0x60694e1u); return;
}

void fn_060694e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060694e1 MOV EBP,ESP */
    c->eip = 0x60694e1u; recomp_jump(c, 0x60694e3u); return;
}

void fn_060694e3(X86 *RECOMP_CTX c) {
    {   /* 060694e3 SUB ESP,0x20 */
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
    c->eip = 0x60694e3u; recomp_jump(c, 0x60694e6u); return;
}

void fn_060694e6(X86 *RECOMP_CTX c) {
    {   /* 060694e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60694e6u; recomp_jump(c, 0x60694e7u); return;
}

void fn_060694e7(X86 *RECOMP_CTX c) {
    {   /* 060694e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60694e7u; recomp_jump(c, 0x60694e8u); return;
}

void fn_060694e8(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x60f2f20u);  /* 060694e8 MOV ESI,dword ptr [0x60f2f20] */
    c->eip = 0x60694e8u; recomp_jump(c, 0x60694eeu); return;
}

void fn_060694ee(X86 *RECOMP_CTX c) {
    {   /* 060694ee TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60694eeu; recomp_jump(c, 0x60694f0u); return;
}

void fn_060694f0(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 060694f0 MOV EBX,ECX */
    c->eip = 0x60694f0u; recomp_jump(c, 0x60694f2u); return;
}

void fn_060694f2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60694f2u; recomp_jump(c, 0x606960du); return; }  /* 060694f2 JE 0x606960d */
    c->eip = 0x60694f2u; recomp_jump(c, 0x60694f8u); return;
}

void fn_060694f8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060694f8 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60694f8u; recomp_jump(c, 0x60694fau); return;
}

void fn_060694fa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060694fa MOV ECX,ESI */
    c->eip = 0x60694fau; recomp_jump(c, 0x60694fcu); return;
}

void fn_060694fc(X86 *RECOMP_CTX c) {
    {   /* 060694fc CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069502u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60694fcu; recomp_jump(c, 0x6069502u); return;
}

void fn_06069502(X86 *RECOMP_CTX c) {
    {   /* 06069502 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069502u; recomp_jump(c, 0x6069504u); return;
}

void fn_06069504(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069504u; recomp_jump(c, 0x606960du); return; }  /* 06069504 JE 0x606960d */
    c->eip = 0x6069504u; recomp_jump(c, 0x606950au); return;
}

void fn_0606950a(X86 *RECOMP_CTX c) {
    {   /* 0606950a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606950au; recomp_jump(c, 0x606950bu); return;
}

void fn_0606950b(X86 *RECOMP_CTX c) {
    {   /* 0606950b PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606950bu; recomp_jump(c, 0x6069510u); return;
}

void fn_06069510(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06069510 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6069510u; recomp_jump(c, 0x6069513u); return;
}

void fn_06069513(X86 *RECOMP_CTX c) {
    {   /* 06069513 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6069519u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069513u; recomp_jump(c, 0x6069519u); return;
}

void fn_06069519(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06069519 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6069519u; recomp_jump(c, 0x606951fu); return;
}

void fn_0606951f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0606951f MOV EDX,dword ptr [ECX] */
    c->eip = 0x606951fu; recomp_jump(c, 0x6069521u); return;
}

void fn_06069521(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 06069521 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6069521u; recomp_jump(c, 0x6069524u); return;
}

void fn_06069524(X86 *RECOMP_CTX c) {
    {   /* 06069524 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069524u; recomp_jump(c, 0x6069525u); return;
}

void fn_06069525(X86 *RECOMP_CTX c) {
    {   /* 06069525 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6069528u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069525u; recomp_jump(c, 0x6069528u); return;
}

void fn_06069528(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06069528 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6069528u; recomp_jump(c, 0x606952bu); return;
}

void fn_0606952b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0606952b MOV EDI,EAX */
    c->eip = 0x606952bu; recomp_jump(c, 0x606952du); return;
}

void fn_0606952d(X86 *RECOMP_CTX c) {
    {   /* 0606952d CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6069533u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606952du; recomp_jump(c, 0x6069533u); return;
}

void fn_06069533(X86 *RECOMP_CTX c) {
    {   /* 06069533 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069533u; recomp_jump(c, 0x6069535u); return;
}

void fn_06069535(X86 *RECOMP_CTX c) {
    {   /* 06069535 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6069535u; recomp_jump(c, 0x6069536u); return;
}

void fn_06069536(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6069536u; recomp_jump(c, 0x6069581u); return; }  /* 06069536 JNE 0x6069581 */
    c->eip = 0x6069536u; recomp_jump(c, 0x6069538u); return;
}

void fn_06069538(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 06069538 FLD double ptr [0x60d79c8] */
    c->eip = 0x6069538u; recomp_jump(c, 0x606953eu); return;
}

void fn_0606953e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606953e LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606953eu; recomp_jump(c, 0x6069541u); return;
}

void fn_06069541(X86 *RECOMP_CTX c) {
    {   /* 06069541 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069541u; recomp_jump(c, 0x6069542u); return;
}

void fn_06069542(X86 *RECOMP_CTX c) {
    {   /* 06069542 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6069542u; recomp_jump(c, 0x6069545u); return;
}

void fn_06069545(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06069545 MOV ECX,EBX */
    c->eip = 0x6069545u; recomp_jump(c, 0x6069547u); return;
}

void fn_06069547(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x3u));  /* 06069547 MOV dword ptr [EBP + -0x20],0x3 */
    c->eip = 0x6069547u; recomp_jump(c, 0x606954eu); return;
}

void fn_0606954e(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 0606954e MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x606954eu; recomp_jump(c, 0x6069552u); return;
}

void fn_06069552(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 06069552 MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x6069552u; recomp_jump(c, 0x6069556u); return;
}

void fn_06069556(X86 *RECOMP_CTX c) {
    {   /* 06069556 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606955bu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6069556u; recomp_jump(c, 0x606955bu); return;
}

void fn_0606955b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606955b LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606955bu; recomp_jump(c, 0x606955eu); return;
}

void fn_0606955e(X86 *RECOMP_CTX c) {
    {   /* 0606955e CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069563u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606955eu; recomp_jump(c, 0x6069563u); return;
}

void fn_06069563(X86 *RECOMP_CTX c) {
    {   /* 06069563 CMP byte ptr [EBP + -0x18],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    c->eip = 0x6069563u; recomp_jump(c, 0x6069567u); return;
}

void fn_06069567(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6069567u; recomp_jump(c, 0x606960du); return; }  /* 06069567 JNE 0x606960d */
    c->eip = 0x6069567u; recomp_jump(c, 0x606956du); return;
}

void fn_0606956d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 0606956d MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x606956du; recomp_jump(c, 0x6069570u); return;
}

void fn_06069570(X86 *RECOMP_CTX c) {
    {   /* 06069570 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069570u; recomp_jump(c, 0x6069571u); return;
}

void fn_06069571(X86 *RECOMP_CTX c) {
    {   /* 06069571 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069576u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6069571u; recomp_jump(c, 0x6069576u); return;
}

void fn_06069576(X86 *RECOMP_CTX c) {
    {   /* 06069576 ADD ESP,0x4 */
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
    c->eip = 0x6069576u; recomp_jump(c, 0x6069579u); return;
}

void fn_06069579(X86 *RECOMP_CTX c) {
    {   /* 06069579 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6069579u; recomp_jump(c, 0x606957au); return;
}

void fn_0606957a(X86 *RECOMP_CTX c) {
    {   /* 0606957a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x606957au; recomp_jump(c, 0x606957bu); return;
}

void fn_0606957b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606957b MOV ESP,EBP */
    c->eip = 0x606957bu; recomp_jump(c, 0x606957du); return;
}

void fn_0606957d(X86 *RECOMP_CTX c) {
    {   /* 0606957d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606957du; recomp_jump(c, 0x606957eu); return;
}

void fn_0606957e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606957e RET 0xc */
}

void fn_06069581(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06069581 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6069581u; recomp_jump(c, 0x6069583u); return;
}

void fn_06069583(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06069583 MOV ECX,ESI */
    c->eip = 0x6069583u; recomp_jump(c, 0x6069585u); return;
}

void fn_06069585(X86 *RECOMP_CTX c) {
    {   /* 06069585 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x606958bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069585u; recomp_jump(c, 0x606958bu); return;
}

void fn_0606958b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0606958b MOV EDX,dword ptr [EAX] */
    c->eip = 0x606958bu; recomp_jump(c, 0x606958du); return;
}

void fn_0606958d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606958d MOV ECX,EAX */
    c->eip = 0x606958du; recomp_jump(c, 0x606958fu); return;
}

void fn_0606958f(X86 *RECOMP_CTX c) {
    {   /* 0606958f CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x6069592u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606958fu; recomp_jump(c, 0x6069592u); return;
}

void fn_06069592(X86 *RECOMP_CTX c) {
    {   /* 06069592 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069592u; recomp_jump(c, 0x6069594u); return;
}

void fn_06069594(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6069594u; recomp_jump(c, 0x60695cdu); return; }  /* 06069594 JNE 0x60695cd */
    c->eip = 0x6069594u; recomp_jump(c, 0x6069596u); return;
}

void fn_06069596(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06069596 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6069596u; recomp_jump(c, 0x6069598u); return;
}

void fn_06069598(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06069598 MOV ECX,ESI */
    c->eip = 0x6069598u; recomp_jump(c, 0x606959au); return;
}

void fn_0606959a(X86 *RECOMP_CTX c) {
    {   /* 0606959a CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60695a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606959au; recomp_jump(c, 0x60695a0u); return;
}

void fn_060695a0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060695a0 MOV EDX,dword ptr [EAX] */
    c->eip = 0x60695a0u; recomp_jump(c, 0x60695a2u); return;
}

void fn_060695a2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060695a2 MOV ECX,EAX */
    c->eip = 0x60695a2u; recomp_jump(c, 0x60695a4u); return;
}

void fn_060695a4(X86 *RECOMP_CTX c) {
    {   /* 060695a4 CALL dword ptr [EDX + 0x38] */
        uint32_t t_ = rd32((c->r[2] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x60695a7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60695a4u; recomp_jump(c, 0x60695a7u); return;
}

void fn_060695a7(X86 *RECOMP_CTX c) {
    {   /* 060695a7 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60695a7u; recomp_jump(c, 0x60695a9u); return;
}

void fn_060695a9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60695a9u; recomp_jump(c, 0x60695cdu); return; }  /* 060695a9 JNE 0x60695cd */
    c->eip = 0x60695a9u; recomp_jump(c, 0x60695abu); return;
}

void fn_060695ab(X86 *RECOMP_CTX c) {
    {   /* 060695ab PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60695abu; recomp_jump(c, 0x60695adu); return;
}

void fn_060695ad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060695ad LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60695adu; recomp_jump(c, 0x60695b0u); return;
}

void fn_060695b0(X86 *RECOMP_CTX c) {
    {   /* 060695b0 CALL 0x60090f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60695b5u);
        recomp_call(c, 0x60090f0u);
    }
    c->eip = 0x60695b0u; recomp_jump(c, 0x60695b5u); return;
}

void fn_060695b5(X86 *RECOMP_CTX c) {
    {   /* 060695b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60695b5u; recomp_jump(c, 0x60695b6u); return;
}

void fn_060695b6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060695b6 MOV ECX,EBX */
    c->eip = 0x60695b6u; recomp_jump(c, 0x60695b8u); return;
}

void fn_060695b8(X86 *RECOMP_CTX c) {
    {   /* 060695b8 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60695bdu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60695b8u; recomp_jump(c, 0x60695bdu); return;
}

void fn_060695bd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060695bd LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60695bdu; recomp_jump(c, 0x60695c0u); return;
}

void fn_060695c0(X86 *RECOMP_CTX c) {
    {   /* 060695c0 CALL 0x60074c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60695c5u);
        recomp_call(c, 0x60074c0u);
    }
    c->eip = 0x60695c0u; recomp_jump(c, 0x60695c5u); return;
}

void fn_060695c5(X86 *RECOMP_CTX c) {
    {   /* 060695c5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60695c5u; recomp_jump(c, 0x60695c6u); return;
}

void fn_060695c6(X86 *RECOMP_CTX c) {
    {   /* 060695c6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60695c6u; recomp_jump(c, 0x60695c7u); return;
}

void fn_060695c7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060695c7 MOV ESP,EBP */
    c->eip = 0x60695c7u; recomp_jump(c, 0x60695c9u); return;
}

void fn_060695c9(X86 *RECOMP_CTX c) {
    {   /* 060695c9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60695c9u; recomp_jump(c, 0x60695cau); return;
}

void fn_060695ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060695ca RET 0xc */
}

void fn_060695cd(X86 *RECOMP_CTX c) {
    wr8(0x60f8b4du, (uint8_t)(0x1u));  /* 060695cd MOV byte ptr [0x60f8b4d],0x1 */
    c->eip = 0x60695cdu; recomp_jump(c, 0x60695d4u); return;
}

void fn_060695d4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060695d4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60695d4u; recomp_jump(c, 0x60695d6u); return;
}

void fn_060695d6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060695d6 MOV ECX,ESI */
    c->eip = 0x60695d6u; recomp_jump(c, 0x60695d8u); return;
}

void fn_060695d8(X86 *RECOMP_CTX c) {
    {   /* 060695d8 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60695dbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60695d8u; recomp_jump(c, 0x60695dbu); return;
}

void fn_060695db(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060695db MOV EDX,dword ptr [EAX] */
    c->eip = 0x60695dbu; recomp_jump(c, 0x60695ddu); return;
}

void fn_060695dd(X86 *RECOMP_CTX c) {
    {   /* 060695dd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60695ddu; recomp_jump(c, 0x60695dfu); return;
}

void fn_060695df(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060695df MOV ECX,EAX */
    c->eip = 0x60695dfu; recomp_jump(c, 0x60695e1u); return;
}

void fn_060695e1(X86 *RECOMP_CTX c) {
    {   /* 060695e1 CALL dword ptr [EDX + 0x18c] */
        uint32_t t_ = rd32((c->r[2] + 0x18cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60695e7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60695e1u; recomp_jump(c, 0x60695e7u); return;
}

void fn_060695e7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060695e7 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60695e7u; recomp_jump(c, 0x60695e9u); return;
}

void fn_060695e9(X86 *RECOMP_CTX c) {
    {   /* 060695e9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60695e9u; recomp_jump(c, 0x60695ebu); return;
}

void fn_060695eb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060695eb MOV ECX,ESI */
    c->eip = 0x60695ebu; recomp_jump(c, 0x60695edu); return;
}

void fn_060695ed(X86 *RECOMP_CTX c) {
    {   /* 060695ed CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60695f3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60695edu; recomp_jump(c, 0x60695f3u); return;
}

void fn_060695f3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060695f3 MOV ECX,EAX */
    c->eip = 0x60695f3u; recomp_jump(c, 0x60695f5u); return;
}

void fn_060695f5(X86 *RECOMP_CTX c) {
    {   /* 060695f5 CALL 0x60bc8b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60695fau);
        recomp_call(c, 0x60bc8b0u);
    }
    c->eip = 0x60695f5u; recomp_jump(c, 0x60695fau); return;
}

void fn_060695fa(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060695fa MOV EDX,dword ptr [ESI] */
    c->eip = 0x60695fau; recomp_jump(c, 0x60695fcu); return;
}

void fn_060695fc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060695fc MOV ECX,ESI */
    c->eip = 0x60695fcu; recomp_jump(c, 0x60695feu); return;
}

void fn_060695fe(X86 *RECOMP_CTX c) {
    {   /* 060695fe CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069604u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60695feu; recomp_jump(c, 0x6069604u); return;
}

void fn_06069604(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06069604 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6069604u; recomp_jump(c, 0x6069606u); return;
}

void fn_06069606(X86 *RECOMP_CTX c) {
    {   /* 06069606 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069606u; recomp_jump(c, 0x6069608u); return;
}

void fn_06069608(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06069608 MOV ECX,EAX */
    c->eip = 0x6069608u; recomp_jump(c, 0x606960au); return;
}

void fn_0606960a(X86 *RECOMP_CTX c) {
    {   /* 0606960a CALL dword ptr [EDX + 0x14] */
        uint32_t t_ = rd32((c->r[2] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x606960du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606960au; recomp_jump(c, 0x606960du); return;
}

void fn_0606960d(X86 *RECOMP_CTX c) {
    {   /* 0606960d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606960du; recomp_jump(c, 0x606960eu); return;
}

void fn_0606960e(X86 *RECOMP_CTX c) {
    {   /* 0606960e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x606960eu; recomp_jump(c, 0x606960fu); return;
}

void fn_0606960f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606960f MOV ESP,EBP */
    c->eip = 0x606960fu; recomp_jump(c, 0x6069611u); return;
}

void fn_06069611(X86 *RECOMP_CTX c) {
    {   /* 06069611 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6069611u; recomp_jump(c, 0x6069612u); return;
}

void fn_06069612(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06069612 RET 0xc */
}

void fn_06069620(X86 *RECOMP_CTX c) {
    {   /* 06069620 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069620u; recomp_jump(c, 0x6069621u); return;
}

void fn_06069621(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06069621 MOV EBP,ESP */
    c->eip = 0x6069621u; recomp_jump(c, 0x6069623u); return;
}

void fn_06069623(X86 *RECOMP_CTX c) {
    {   /* 06069623 SUB ESP,0x24 */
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
    c->eip = 0x6069623u; recomp_jump(c, 0x6069626u); return;
}

void fn_06069626(X86 *RECOMP_CTX c) {
    {   /* 06069626 CMP byte ptr [0x60f8b4d],0x0 */
        uint32_t ad_ = 0x60f8b4du;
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
    c->eip = 0x6069626u; recomp_jump(c, 0x606962du); return;
}

void fn_0606962d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0606962d MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x606962du; recomp_jump(c, 0x6069630u); return;
}

void fn_06069630(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069630u; recomp_jump(c, 0x6069748u); return; }  /* 06069630 JE 0x6069748 */
    c->eip = 0x6069630u; recomp_jump(c, 0x6069636u); return;
}

void fn_06069636(X86 *RECOMP_CTX c) {
    {   /* 06069636 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069636u; recomp_jump(c, 0x6069637u); return;
}

void fn_06069637(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x60f2f20u);  /* 06069637 MOV ESI,dword ptr [0x60f2f20] */
    c->eip = 0x6069637u; recomp_jump(c, 0x606963du); return;
}

void fn_0606963d(X86 *RECOMP_CTX c) {
    {   /* 0606963d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606963du; recomp_jump(c, 0x606963fu); return;
}

void fn_0606963f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606963fu; recomp_jump(c, 0x6069747u); return; }  /* 0606963f JE 0x6069747 */
    c->eip = 0x606963fu; recomp_jump(c, 0x6069645u); return;
}

void fn_06069645(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06069645 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6069645u; recomp_jump(c, 0x6069647u); return;
}

void fn_06069647(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06069647 MOV ECX,ESI */
    c->eip = 0x6069647u; recomp_jump(c, 0x6069649u); return;
}

void fn_06069649(X86 *RECOMP_CTX c) {
    {   /* 06069649 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x606964cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069649u; recomp_jump(c, 0x606964cu); return;
}

void fn_0606964c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0606964c MOV EDX,dword ptr [EAX] */
    c->eip = 0x606964cu; recomp_jump(c, 0x606964eu); return;
}

void fn_0606964e(X86 *RECOMP_CTX c) {
    {   /* 0606964e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606964eu; recomp_jump(c, 0x6069650u); return;
}

void fn_06069650(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06069650 MOV ECX,EAX */
    c->eip = 0x6069650u; recomp_jump(c, 0x6069652u); return;
}

void fn_06069652(X86 *RECOMP_CTX c) {
    {   /* 06069652 CALL dword ptr [EDX + 0x18c] */
        uint32_t t_ = rd32((c->r[2] + 0x18cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069658u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069652u; recomp_jump(c, 0x6069658u); return;
}

void fn_06069658(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06069658 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6069658u; recomp_jump(c, 0x606965au); return;
}

void fn_0606965a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606965a MOV ECX,ESI */
    c->eip = 0x606965au; recomp_jump(c, 0x606965cu); return;
}

void fn_0606965c(X86 *RECOMP_CTX c) {
    {   /* 0606965c CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069662u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606965cu; recomp_jump(c, 0x6069662u); return;
}

void fn_06069662(X86 *RECOMP_CTX c) {
    {   /* 06069662 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069662u; recomp_jump(c, 0x6069664u); return;
}

void fn_06069664(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069664u; recomp_jump(c, 0x6069747u); return; }  /* 06069664 JE 0x6069747 */
    c->eip = 0x6069664u; recomp_jump(c, 0x606966au); return;
}

void fn_0606966a(X86 *RECOMP_CTX c) {
    {   /* 0606966a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606966au; recomp_jump(c, 0x606966bu); return;
}

void fn_0606966b(X86 *RECOMP_CTX c) {
    {   /* 0606966b PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606966bu; recomp_jump(c, 0x6069670u); return;
}

void fn_06069670(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06069670 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6069670u; recomp_jump(c, 0x6069673u); return;
}

void fn_06069673(X86 *RECOMP_CTX c) {
    {   /* 06069673 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6069679u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069673u; recomp_jump(c, 0x6069679u); return;
}

void fn_06069679(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06069679 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6069679u; recomp_jump(c, 0x606967fu); return;
}

void fn_0606967f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0606967f MOV EDX,dword ptr [ECX] */
    c->eip = 0x606967fu; recomp_jump(c, 0x6069681u); return;
}

void fn_06069681(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 06069681 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x6069681u; recomp_jump(c, 0x6069684u); return;
}

void fn_06069684(X86 *RECOMP_CTX c) {
    {   /* 06069684 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069684u; recomp_jump(c, 0x6069685u); return;
}

void fn_06069685(X86 *RECOMP_CTX c) {
    {   /* 06069685 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6069688u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069685u; recomp_jump(c, 0x6069688u); return;
}

void fn_06069688(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06069688 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6069688u; recomp_jump(c, 0x606968bu); return;
}

void fn_0606968b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0606968b MOV EDI,EAX */
    c->eip = 0x606968bu; recomp_jump(c, 0x606968du); return;
}

void fn_0606968d(X86 *RECOMP_CTX c) {
    {   /* 0606968d CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6069693u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606968du; recomp_jump(c, 0x6069693u); return;
}

void fn_06069693(X86 *RECOMP_CTX c) {
    {   /* 06069693 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069693u; recomp_jump(c, 0x6069695u); return;
}

void fn_06069695(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6069695u; recomp_jump(c, 0x60696ddu); return; }  /* 06069695 JNE 0x60696dd */
    c->eip = 0x6069695u; recomp_jump(c, 0x6069697u); return;
}

void fn_06069697(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 06069697 FLD double ptr [0x60d79c8] */
    c->eip = 0x6069697u; recomp_jump(c, 0x606969du); return;
}

void fn_0606969d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0606969d LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x606969du; recomp_jump(c, 0x60696a0u); return;
}

void fn_060696a0(X86 *RECOMP_CTX c) {
    {   /* 060696a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60696a0u; recomp_jump(c, 0x60696a1u); return;
}

void fn_060696a1(X86 *RECOMP_CTX c) {
    {   /* 060696a1 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60696a1u; recomp_jump(c, 0x60696a4u); return;
}

void fn_060696a4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 060696a4 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x60696a4u; recomp_jump(c, 0x60696a7u); return;
}

void fn_060696a7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 060696a7 MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x60696a7u; recomp_jump(c, 0x60696aeu); return;
}

void fn_060696ae(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 060696ae MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x60696aeu; recomp_jump(c, 0x60696b2u); return;
}

void fn_060696b2(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 060696b2 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x60696b2u; recomp_jump(c, 0x60696b6u); return;
}

void fn_060696b6(X86 *RECOMP_CTX c) {
    {   /* 060696b6 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60696bbu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60696b6u; recomp_jump(c, 0x60696bbu); return;
}

void fn_060696bb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 060696bb LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x60696bbu; recomp_jump(c, 0x60696beu); return;
}

void fn_060696be(X86 *RECOMP_CTX c) {
    {   /* 060696be CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60696c3u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60696beu; recomp_jump(c, 0x60696c3u); return;
}

void fn_060696c3(X86 *RECOMP_CTX c) {
    {   /* 060696c3 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x60696c3u; recomp_jump(c, 0x60696c7u); return;
}

void fn_060696c7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60696c7u; recomp_jump(c, 0x6069746u); return; }  /* 060696c7 JNE 0x6069746 */
    c->eip = 0x60696c7u; recomp_jump(c, 0x60696c9u); return;
}

void fn_060696c9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 060696c9 MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x60696c9u; recomp_jump(c, 0x60696ccu); return;
}

void fn_060696cc(X86 *RECOMP_CTX c) {
    {   /* 060696cc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60696ccu; recomp_jump(c, 0x60696cdu); return;
}

void fn_060696cd(X86 *RECOMP_CTX c) {
    {   /* 060696cd CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60696d2u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60696cdu; recomp_jump(c, 0x60696d2u); return;
}

void fn_060696d2(X86 *RECOMP_CTX c) {
    {   /* 060696d2 ADD ESP,0x4 */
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
    c->eip = 0x60696d2u; recomp_jump(c, 0x60696d5u); return;
}

void fn_060696d5(X86 *RECOMP_CTX c) {
    {   /* 060696d5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60696d5u; recomp_jump(c, 0x60696d6u); return;
}

void fn_060696d6(X86 *RECOMP_CTX c) {
    {   /* 060696d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60696d6u; recomp_jump(c, 0x60696d7u); return;
}

void fn_060696d7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060696d7 MOV ESP,EBP */
    c->eip = 0x60696d7u; recomp_jump(c, 0x60696d9u); return;
}

void fn_060696d9(X86 *RECOMP_CTX c) {
    {   /* 060696d9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60696d9u; recomp_jump(c, 0x60696dau); return;
}

void fn_060696da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060696da RET 0xc */
}

void fn_060696dd(X86 *RECOMP_CTX c) {
    wr8(0x60f8b4du, (uint8_t)(0x0u));  /* 060696dd MOV byte ptr [0x60f8b4d],0x0 */
    c->eip = 0x60696ddu; recomp_jump(c, 0x60696e4u); return;
}

void fn_060696e4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060696e4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60696e4u; recomp_jump(c, 0x60696e6u); return;
}

void fn_060696e6(X86 *RECOMP_CTX c) {
    {   /* 060696e6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60696e6u; recomp_jump(c, 0x60696e8u); return;
}

void fn_060696e8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060696e8 MOV ECX,ESI */
    c->eip = 0x60696e8u; recomp_jump(c, 0x60696eau); return;
}

void fn_060696ea(X86 *RECOMP_CTX c) {
    {   /* 060696ea CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60696f0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60696eau; recomp_jump(c, 0x60696f0u); return;
}

void fn_060696f0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060696f0 MOV ECX,EAX */
    c->eip = 0x60696f0u; recomp_jump(c, 0x60696f2u); return;
}

void fn_060696f2(X86 *RECOMP_CTX c) {
    {   /* 060696f2 CALL 0x60bc8b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60696f7u);
        recomp_call(c, 0x60bc8b0u);
    }
    c->eip = 0x60696f2u; recomp_jump(c, 0x60696f7u); return;
}

void fn_060696f7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060696f7 MOV EDX,dword ptr [ESI] */
    c->eip = 0x60696f7u; recomp_jump(c, 0x60696f9u); return;
}

void fn_060696f9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060696f9 MOV ECX,ESI */
    c->eip = 0x60696f9u; recomp_jump(c, 0x60696fbu); return;
}

void fn_060696fb(X86 *RECOMP_CTX c) {
    {   /* 060696fb CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069701u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60696fbu; recomp_jump(c, 0x6069701u); return;
}

void fn_06069701(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06069701 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6069701u; recomp_jump(c, 0x6069703u); return;
}

void fn_06069703(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06069703 MOV ECX,EAX */
    c->eip = 0x6069703u; recomp_jump(c, 0x6069705u); return;
}

void fn_06069705(X86 *RECOMP_CTX c) {
    {   /* 06069705 CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x6069708u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069705u; recomp_jump(c, 0x6069708u); return;
}

void fn_06069708(X86 *RECOMP_CTX c) {
    {   /* 06069708 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069708u; recomp_jump(c, 0x606970au); return;
}

void fn_0606970a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606970au; recomp_jump(c, 0x6069721u); return; }  /* 0606970a JNE 0x6069721 */
    c->eip = 0x606970au; recomp_jump(c, 0x606970cu); return;
}

void fn_0606970c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606970c MOV EAX,dword ptr [ESI] */
    c->eip = 0x606970cu; recomp_jump(c, 0x606970eu); return;
}

void fn_0606970e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606970e MOV ECX,ESI */
    c->eip = 0x606970eu; recomp_jump(c, 0x6069710u); return;
}

void fn_06069710(X86 *RECOMP_CTX c) {
    {   /* 06069710 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069716u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069710u; recomp_jump(c, 0x6069716u); return;
}

void fn_06069716(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06069716 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6069716u; recomp_jump(c, 0x6069718u); return;
}

void fn_06069718(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06069718 MOV ECX,EAX */
    c->eip = 0x6069718u; recomp_jump(c, 0x606971au); return;
}

void fn_0606971a(X86 *RECOMP_CTX c) {
    {   /* 0606971a CALL dword ptr [EDX + 0x38] */
        uint32_t t_ = rd32((c->r[2] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x606971du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606971au; recomp_jump(c, 0x606971du); return;
}

void fn_0606971d(X86 *RECOMP_CTX c) {
    {   /* 0606971d TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606971du; recomp_jump(c, 0x606971fu); return;
}

void fn_0606971f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606971fu; recomp_jump(c, 0x6069746u); return; }  /* 0606971f JE 0x6069746 */
    c->eip = 0x606971fu; recomp_jump(c, 0x6069721u); return;
}

void fn_06069721(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06069721 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6069721u; recomp_jump(c, 0x6069723u); return;
}

void fn_06069723(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06069723 MOV ECX,ESI */
    c->eip = 0x6069723u; recomp_jump(c, 0x6069725u); return;
}

void fn_06069725(X86 *RECOMP_CTX c) {
    {   /* 06069725 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x606972bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069725u; recomp_jump(c, 0x606972bu); return;
}

void fn_0606972b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60ec92cu);  /* 0606972b MOV ECX,dword ptr [0x60ec92c] */
    c->eip = 0x606972bu; recomp_jump(c, 0x6069731u); return;
}

void fn_06069731(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06069731 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6069731u; recomp_jump(c, 0x6069733u); return;
}

void fn_06069733(X86 *RECOMP_CTX c) {
    {   /* 06069733 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069733u; recomp_jump(c, 0x6069734u); return;
}

void fn_06069734(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06069734 MOV ECX,EAX */
    c->eip = 0x6069734u; recomp_jump(c, 0x6069736u); return;
}

void fn_06069736(X86 *RECOMP_CTX c) {
    {   /* 06069736 CALL dword ptr [EDX + 0x14] */
        uint32_t t_ = rd32((c->r[2] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x6069739u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069736u; recomp_jump(c, 0x6069739u); return;
}

void fn_06069739(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60ec92cu);  /* 06069739 MOV EAX,dword ptr [0x60ec92c] */
    c->eip = 0x6069739u; recomp_jump(c, 0x606973eu); return;
}

void fn_0606973e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0606973e MOV EDX,dword ptr [EDI] */
    c->eip = 0x606973eu; recomp_jump(c, 0x6069740u); return;
}

void fn_06069740(X86 *RECOMP_CTX c) {
    {   /* 06069740 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069740u; recomp_jump(c, 0x6069741u); return;
}

void fn_06069741(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06069741 MOV ECX,EDI */
    c->eip = 0x6069741u; recomp_jump(c, 0x6069743u); return;
}

void fn_06069743(X86 *RECOMP_CTX c) {
    {   /* 06069743 CALL dword ptr [EDX + 0x54] */
        uint32_t t_ = rd32((c->r[2] + 0x54u));
        c->r[4] -= 4; wr32(c->r[4], 0x6069746u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069743u; recomp_jump(c, 0x6069746u); return;
}

void fn_06069746(X86 *RECOMP_CTX c) {
    {   /* 06069746 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6069746u; recomp_jump(c, 0x6069747u); return;
}

void fn_06069747(X86 *RECOMP_CTX c) {
    {   /* 06069747 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6069747u; recomp_jump(c, 0x6069748u); return;
}

void fn_06069748(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06069748 MOV ESP,EBP */
    c->eip = 0x6069748u; recomp_jump(c, 0x606974au); return;
}

void fn_0606974a(X86 *RECOMP_CTX c) {
    {   /* 0606974a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606974au; recomp_jump(c, 0x606974bu); return;
}

void fn_0606974b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606974b RET 0xc */
}

void fn_06069750(X86 *RECOMP_CTX c) {
    {   /* 06069750 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069750u; recomp_jump(c, 0x6069751u); return;
}

void fn_06069751(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06069751 MOV EBP,ESP */
    c->eip = 0x6069751u; recomp_jump(c, 0x6069753u); return;
}

void fn_06069753(X86 *RECOMP_CTX c) {
    {   /* 06069753 SUB ESP,0x20 */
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
    c->eip = 0x6069753u; recomp_jump(c, 0x6069756u); return;
}

void fn_06069756(X86 *RECOMP_CTX c) {
    {   /* 06069756 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069756u; recomp_jump(c, 0x6069757u); return;
}

void fn_06069757(X86 *RECOMP_CTX c) {
    {   /* 06069757 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069757u; recomp_jump(c, 0x6069758u); return;
}

void fn_06069758(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x60f2f20u);  /* 06069758 MOV ESI,dword ptr [0x60f2f20] */
    c->eip = 0x6069758u; recomp_jump(c, 0x606975eu); return;
}

void fn_0606975e(X86 *RECOMP_CTX c) {
    {   /* 0606975e TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606975eu; recomp_jump(c, 0x6069760u); return;
}

void fn_06069760(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 06069760 MOV EBX,ECX */
    c->eip = 0x6069760u; recomp_jump(c, 0x6069762u); return;
}

void fn_06069762(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069762u; recomp_jump(c, 0x6069833u); return; }  /* 06069762 JE 0x6069833 */
    c->eip = 0x6069762u; recomp_jump(c, 0x6069768u); return;
}

void fn_06069768(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06069768 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6069768u; recomp_jump(c, 0x606976au); return;
}

void fn_0606976a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606976a MOV ECX,ESI */
    c->eip = 0x606976au; recomp_jump(c, 0x606976cu); return;
}

void fn_0606976c(X86 *RECOMP_CTX c) {
    {   /* 0606976c CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069772u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606976cu; recomp_jump(c, 0x6069772u); return;
}

void fn_06069772(X86 *RECOMP_CTX c) {
    {   /* 06069772 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069772u; recomp_jump(c, 0x6069774u); return;
}

void fn_06069774(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069774u; recomp_jump(c, 0x6069833u); return; }  /* 06069774 JE 0x6069833 */
    c->eip = 0x6069774u; recomp_jump(c, 0x606977au); return;
}

void fn_0606977a(X86 *RECOMP_CTX c) {
    {   /* 0606977a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606977au; recomp_jump(c, 0x606977bu); return;
}

void fn_0606977b(X86 *RECOMP_CTX c) {
    {   /* 0606977b PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606977bu; recomp_jump(c, 0x6069780u); return;
}

void fn_06069780(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06069780 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6069780u; recomp_jump(c, 0x6069783u); return;
}

void fn_06069783(X86 *RECOMP_CTX c) {
    {   /* 06069783 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6069789u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069783u; recomp_jump(c, 0x6069789u); return;
}

void fn_06069789(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06069789 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6069789u; recomp_jump(c, 0x606978fu); return;
}

void fn_0606978f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0606978f MOV EDX,dword ptr [ECX] */
    c->eip = 0x606978fu; recomp_jump(c, 0x6069791u); return;
}

void fn_06069791(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 06069791 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6069791u; recomp_jump(c, 0x6069794u); return;
}

void fn_06069794(X86 *RECOMP_CTX c) {
    {   /* 06069794 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069794u; recomp_jump(c, 0x6069795u); return;
}

void fn_06069795(X86 *RECOMP_CTX c) {
    {   /* 06069795 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6069798u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069795u; recomp_jump(c, 0x6069798u); return;
}

void fn_06069798(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06069798 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6069798u; recomp_jump(c, 0x606979bu); return;
}

void fn_0606979b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0606979b MOV EDI,EAX */
    c->eip = 0x606979bu; recomp_jump(c, 0x606979du); return;
}

void fn_0606979d(X86 *RECOMP_CTX c) {
    {   /* 0606979d CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60697a3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606979du; recomp_jump(c, 0x60697a3u); return;
}

void fn_060697a3(X86 *RECOMP_CTX c) {
    {   /* 060697a3 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60697a3u; recomp_jump(c, 0x60697a5u); return;
}

void fn_060697a5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60697a5u; recomp_jump(c, 0x60697edu); return; }  /* 060697a5 JNE 0x60697ed */
    c->eip = 0x60697a5u; recomp_jump(c, 0x60697a7u); return;
}

void fn_060697a7(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 060697a7 FLD double ptr [0x60d79c8] */
    c->eip = 0x60697a7u; recomp_jump(c, 0x60697adu); return;
}

void fn_060697ad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060697ad LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60697adu; recomp_jump(c, 0x60697b0u); return;
}

void fn_060697b0(X86 *RECOMP_CTX c) {
    {   /* 060697b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60697b0u; recomp_jump(c, 0x60697b1u); return;
}

void fn_060697b1(X86 *RECOMP_CTX c) {
    {   /* 060697b1 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60697b1u; recomp_jump(c, 0x60697b4u); return;
}

void fn_060697b4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060697b4 MOV ECX,EBX */
    c->eip = 0x60697b4u; recomp_jump(c, 0x60697b6u); return;
}

void fn_060697b6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x3u));  /* 060697b6 MOV dword ptr [EBP + -0x20],0x3 */
    c->eip = 0x60697b6u; recomp_jump(c, 0x60697bdu); return;
}

void fn_060697bd(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 060697bd MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x60697bdu; recomp_jump(c, 0x60697c1u); return;
}

void fn_060697c1(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 060697c1 MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x60697c1u; recomp_jump(c, 0x60697c5u); return;
}

void fn_060697c5(X86 *RECOMP_CTX c) {
    {   /* 060697c5 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60697cau);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60697c5u; recomp_jump(c, 0x60697cau); return;
}

void fn_060697ca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060697ca LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60697cau; recomp_jump(c, 0x60697cdu); return;
}

void fn_060697cd(X86 *RECOMP_CTX c) {
    {   /* 060697cd CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60697d2u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60697cdu; recomp_jump(c, 0x60697d2u); return;
}

void fn_060697d2(X86 *RECOMP_CTX c) {
    {   /* 060697d2 CMP byte ptr [EBP + -0x18],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    c->eip = 0x60697d2u; recomp_jump(c, 0x60697d6u); return;
}

void fn_060697d6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60697d6u; recomp_jump(c, 0x6069832u); return; }  /* 060697d6 JNE 0x6069832 */
    c->eip = 0x60697d6u; recomp_jump(c, 0x60697d8u); return;
}

void fn_060697d8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 060697d8 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x60697d8u; recomp_jump(c, 0x60697dbu); return;
}

void fn_060697db(X86 *RECOMP_CTX c) {
    {   /* 060697db PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60697dbu; recomp_jump(c, 0x60697dcu); return;
}

void fn_060697dc(X86 *RECOMP_CTX c) {
    {   /* 060697dc CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60697e1u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60697dcu; recomp_jump(c, 0x60697e1u); return;
}

void fn_060697e1(X86 *RECOMP_CTX c) {
    {   /* 060697e1 ADD ESP,0x4 */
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
    c->eip = 0x60697e1u; recomp_jump(c, 0x60697e4u); return;
}

void fn_060697e4(X86 *RECOMP_CTX c) {
    {   /* 060697e4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60697e4u; recomp_jump(c, 0x60697e5u); return;
}

void fn_060697e5(X86 *RECOMP_CTX c) {
    {   /* 060697e5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60697e5u; recomp_jump(c, 0x60697e6u); return;
}

void fn_060697e6(X86 *RECOMP_CTX c) {
    {   /* 060697e6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60697e6u; recomp_jump(c, 0x60697e7u); return;
}

void fn_060697e7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060697e7 MOV ESP,EBP */
    c->eip = 0x60697e7u; recomp_jump(c, 0x60697e9u); return;
}

void fn_060697e9(X86 *RECOMP_CTX c) {
    {   /* 060697e9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60697e9u; recomp_jump(c, 0x60697eau); return;
}

void fn_060697ea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060697ea RET 0xc */
}

void fn_060697ed(X86 *RECOMP_CTX c) {
    {   /* 060697ed CMP byte ptr [0x60f8b4c],0x0 */
        uint32_t ad_ = 0x60f8b4cu;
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
    c->eip = 0x60697edu; recomp_jump(c, 0x60697f4u); return;
}

void fn_060697f4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60697f4u; recomp_jump(c, 0x6069832u); return; }  /* 060697f4 JE 0x6069832 */
    c->eip = 0x60697f4u; recomp_jump(c, 0x60697f6u); return;
}

void fn_060697f6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060697f6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60697f6u; recomp_jump(c, 0x60697f9u); return;
}

void fn_060697f9(X86 *RECOMP_CTX c) {
    {   /* 060697f9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60697f9u; recomp_jump(c, 0x60697fbu); return;
}

void fn_060697fb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060697fb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60697fbu; recomp_jump(c, 0x60697feu); return;
}

void fn_060697fe(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60697feu; recomp_jump(c, 0x6069805u); return; }  /* 060697fe JL 0x6069805 */
    c->eip = 0x60697feu; recomp_jump(c, 0x6069800u); return;
}

void fn_06069800(X86 *RECOMP_CTX c) {
    {   /* 06069800 CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069800u; recomp_jump(c, 0x6069803u); return;
}

void fn_06069803(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6069803u; recomp_jump(c, 0x6069806u); return; }  /* 06069803 JL 0x6069806 */
    c->eip = 0x6069803u; recomp_jump(c, 0x6069805u); return;
}

void fn_06069805(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06069805 INT3 */
}

void fn_06069806(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06069806 SHL EAX,0x5 */
    c->eip = 0x6069806u; recomp_jump(c, 0x6069809u); return;
}

void fn_06069809(X86 *RECOMP_CTX c) {
    {   /* 06069809 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6069809u; recomp_jump(c, 0x606980bu); return;
}

void fn_0606980b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606980b MOV ECX,EAX */
    c->eip = 0x606980bu; recomp_jump(c, 0x606980du); return;
}

void fn_0606980d(X86 *RECOMP_CTX c) {
    {   /* 0606980d CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069812u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x606980du; recomp_jump(c, 0x6069812u); return;
}

void fn_06069812(X86 *RECOMP_CTX c) {
    {   /* 06069812 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6069812u; recomp_jump(c, 0x6069815u); return;
}

void fn_06069815(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06069815 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6069815u; recomp_jump(c, 0x6069817u); return;
}

void fn_06069817(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06069817 MOV ECX,ESI */
    c->eip = 0x6069817u; recomp_jump(c, 0x6069819u); return;
}

void fn_06069819(X86 *RECOMP_CTX c) {
    {   /* 06069819 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x606981fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069819u; recomp_jump(c, 0x606981fu); return;
}

void fn_0606981f(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 0606981f MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x606981fu; recomp_jump(c, 0x6069822u); return;
}

void fn_06069822(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06069822 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6069822u; recomp_jump(c, 0x6069824u); return;
}

void fn_06069824(X86 *RECOMP_CTX c) {
    {   /* 06069824 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069824u; recomp_jump(c, 0x6069825u); return;
}

void fn_06069825(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06069825 MOV ECX,EAX */
    c->eip = 0x6069825u; recomp_jump(c, 0x6069827u); return;
}

void fn_06069827(X86 *RECOMP_CTX c) {
    {   /* 06069827 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x606982au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069827u; recomp_jump(c, 0x606982au); return;
}

void fn_0606982a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 0606982a MOV EAX,dword ptr [EDI] */
    c->eip = 0x606982au; recomp_jump(c, 0x606982cu); return;
}

void fn_0606982c(X86 *RECOMP_CTX c) {
    {   /* 0606982c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606982cu; recomp_jump(c, 0x606982du); return;
}

void fn_0606982d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606982d MOV ECX,EDI */
    c->eip = 0x606982du; recomp_jump(c, 0x606982fu); return;
}

void fn_0606982f(X86 *RECOMP_CTX c) {
    {   /* 0606982f CALL dword ptr [EAX + 0x4c] */
        uint32_t t_ = rd32((c->r[0] + 0x4cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069832u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606982fu; recomp_jump(c, 0x6069832u); return;
}

void fn_06069832(X86 *RECOMP_CTX c) {
    {   /* 06069832 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6069832u; recomp_jump(c, 0x6069833u); return;
}

void fn_06069833(X86 *RECOMP_CTX c) {
    {   /* 06069833 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6069833u; recomp_jump(c, 0x6069834u); return;
}

void fn_06069834(X86 *RECOMP_CTX c) {
    {   /* 06069834 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6069834u; recomp_jump(c, 0x6069835u); return;
}

void fn_06069835(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06069835 MOV ESP,EBP */
    c->eip = 0x6069835u; recomp_jump(c, 0x6069837u); return;
}

void fn_06069837(X86 *RECOMP_CTX c) {
    {   /* 06069837 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6069837u; recomp_jump(c, 0x6069838u); return;
}

void fn_06069838(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06069838 RET 0xc */
}

void fn_06069840(X86 *RECOMP_CTX c) {
    {   /* 06069840 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069840u; recomp_jump(c, 0x6069841u); return;
}

void fn_06069841(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06069841 MOV EBP,ESP */
    c->eip = 0x6069841u; recomp_jump(c, 0x6069843u); return;
}

void fn_06069843(X86 *RECOMP_CTX c) {
    {   /* 06069843 SUB ESP,0x20 */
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
    c->eip = 0x6069843u; recomp_jump(c, 0x6069846u); return;
}

void fn_06069846(X86 *RECOMP_CTX c) {
    {   /* 06069846 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069846u; recomp_jump(c, 0x6069847u); return;
}

void fn_06069847(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x60f2f20u);  /* 06069847 MOV ESI,dword ptr [0x60f2f20] */
    c->eip = 0x6069847u; recomp_jump(c, 0x606984du); return;
}

void fn_0606984d(X86 *RECOMP_CTX c) {
    {   /* 0606984d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606984du; recomp_jump(c, 0x606984fu); return;
}

void fn_0606984f(X86 *RECOMP_CTX c) {
    {   /* 0606984f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606984fu; recomp_jump(c, 0x6069850u); return;
}

void fn_06069850(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06069850 MOV EDI,ECX */
    c->eip = 0x6069850u; recomp_jump(c, 0x6069852u); return;
}

void fn_06069852(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069852u; recomp_jump(c, 0x60698b3u); return; }  /* 06069852 JE 0x60698b3 */
    c->eip = 0x6069852u; recomp_jump(c, 0x6069854u); return;
}

void fn_06069854(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06069854 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6069854u; recomp_jump(c, 0x6069856u); return;
}

void fn_06069856(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06069856 MOV ECX,ESI */
    c->eip = 0x6069856u; recomp_jump(c, 0x6069858u); return;
}

void fn_06069858(X86 *RECOMP_CTX c) {
    {   /* 06069858 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x606985eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069858u; recomp_jump(c, 0x606985eu); return;
}

void fn_0606985e(X86 *RECOMP_CTX c) {
    {   /* 0606985e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606985eu; recomp_jump(c, 0x6069860u); return;
}

void fn_06069860(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069860u; recomp_jump(c, 0x60698b3u); return; }  /* 06069860 JE 0x60698b3 */
    c->eip = 0x6069860u; recomp_jump(c, 0x6069862u); return;
}

void fn_06069862(X86 *RECOMP_CTX c) {
    {   /* 06069862 CMP byte ptr [0x60f8b4c],0x0 */
        uint32_t ad_ = 0x60f8b4cu;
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
    c->eip = 0x6069862u; recomp_jump(c, 0x6069869u); return;
}

void fn_06069869(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069869u; recomp_jump(c, 0x60698b3u); return; }  /* 06069869 JE 0x60698b3 */
    c->eip = 0x6069869u; recomp_jump(c, 0x606986bu); return;
}

void fn_0606986b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0606986b MOV EDX,dword ptr [ESI] */
    c->eip = 0x606986bu; recomp_jump(c, 0x606986du); return;
}

void fn_0606986d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606986d MOV ECX,ESI */
    c->eip = 0x606986du; recomp_jump(c, 0x606986fu); return;
}

void fn_0606986f(X86 *RECOMP_CTX c) {
    {   /* 0606986f CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069875u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606986fu; recomp_jump(c, 0x6069875u); return;
}

void fn_06069875(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06069875 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6069875u; recomp_jump(c, 0x6069877u); return;
}

void fn_06069877(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06069877 MOV ECX,EAX */
    c->eip = 0x6069877u; recomp_jump(c, 0x6069879u); return;
}

void fn_06069879(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 06069879 MOV dword ptr [EBP + -0x20],0x2 */
    c->eip = 0x6069879u; recomp_jump(c, 0x6069880u); return;
}

void fn_06069880(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 06069880 MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x6069880u; recomp_jump(c, 0x6069884u); return;
}

void fn_06069884(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 06069884 MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x6069884u; recomp_jump(c, 0x6069888u); return;
}

void fn_06069888(X86 *RECOMP_CTX c) {
    {   /* 06069888 CALL dword ptr [EDX + 0x24] */
        uint32_t t_ = rd32((c->r[2] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x606988bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069888u; recomp_jump(c, 0x606988bu); return;
}

void fn_0606988b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0606988b LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x606988bu; recomp_jump(c, 0x606988eu); return;
}

void fn_0606988e(X86 *RECOMP_CTX c) {
    {   /* 0606988e FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606988eu; recomp_jump(c, 0x6069891u); return;
}

void fn_06069891(X86 *RECOMP_CTX c) {
    {   /* 06069891 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069891u; recomp_jump(c, 0x6069892u); return;
}

void fn_06069892(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06069892 MOV ECX,EDI */
    c->eip = 0x6069892u; recomp_jump(c, 0x6069894u); return;
}

void fn_06069894(X86 *RECOMP_CTX c) {
    {   /* 06069894 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069899u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6069894u; recomp_jump(c, 0x6069899u); return;
}

void fn_06069899(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06069899 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6069899u; recomp_jump(c, 0x606989cu); return;
}

void fn_0606989c(X86 *RECOMP_CTX c) {
    {   /* 0606989c CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60698a1u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606989cu; recomp_jump(c, 0x60698a1u); return;
}

void fn_060698a1(X86 *RECOMP_CTX c) {
    {   /* 060698a1 CMP byte ptr [EBP + -0x18],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    c->eip = 0x60698a1u; recomp_jump(c, 0x60698a5u); return;
}

void fn_060698a5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60698a5u; recomp_jump(c, 0x60698b3u); return; }  /* 060698a5 JNE 0x60698b3 */
    c->eip = 0x60698a5u; recomp_jump(c, 0x60698a7u); return;
}

void fn_060698a7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 060698a7 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60698a7u; recomp_jump(c, 0x60698aau); return;
}

void fn_060698aa(X86 *RECOMP_CTX c) {
    {   /* 060698aa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60698aau; recomp_jump(c, 0x60698abu); return;
}

void fn_060698ab(X86 *RECOMP_CTX c) {
    {   /* 060698ab CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60698b0u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60698abu; recomp_jump(c, 0x60698b0u); return;
}

void fn_060698b0(X86 *RECOMP_CTX c) {
    {   /* 060698b0 ADD ESP,0x4 */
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
    c->eip = 0x60698b0u; recomp_jump(c, 0x60698b3u); return;
}

void fn_060698b3(X86 *RECOMP_CTX c) {
    {   /* 060698b3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60698b3u; recomp_jump(c, 0x60698b4u); return;
}

void fn_060698b4(X86 *RECOMP_CTX c) {
    {   /* 060698b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60698b4u; recomp_jump(c, 0x60698b5u); return;
}

void fn_060698b5(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060698b5 MOV ESP,EBP */
    c->eip = 0x60698b5u; recomp_jump(c, 0x60698b7u); return;
}

void fn_060698b7(X86 *RECOMP_CTX c) {
    {   /* 060698b7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60698b7u; recomp_jump(c, 0x60698b8u); return;
}

void fn_060698b8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060698b8 RET 0xc */
}

void fn_060698c0(X86 *RECOMP_CTX c) {
    {   /* 060698c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60698c0u; recomp_jump(c, 0x60698c1u); return;
}

void fn_060698c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060698c1 MOV EBP,ESP */
    c->eip = 0x60698c1u; recomp_jump(c, 0x60698c3u); return;
}

void fn_060698c3(X86 *RECOMP_CTX c) {
    {   /* 060698c3 SUB ESP,0x20 */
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
    c->eip = 0x60698c3u; recomp_jump(c, 0x60698c6u); return;
}

void fn_060698c6(X86 *RECOMP_CTX c) {
    {   /* 060698c6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60698c6u; recomp_jump(c, 0x60698c7u); return;
}

void fn_060698c7(X86 *RECOMP_CTX c) {
    {   /* 060698c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60698c7u; recomp_jump(c, 0x60698c8u); return;
}

void fn_060698c8(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x60f2f20u);  /* 060698c8 MOV ESI,dword ptr [0x60f2f20] */
    c->eip = 0x60698c8u; recomp_jump(c, 0x60698ceu); return;
}

void fn_060698ce(X86 *RECOMP_CTX c) {
    {   /* 060698ce TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60698ceu; recomp_jump(c, 0x60698d0u); return;
}

void fn_060698d0(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 060698d0 MOV EBX,ECX */
    c->eip = 0x60698d0u; recomp_jump(c, 0x60698d2u); return;
}

void fn_060698d2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60698d2u; recomp_jump(c, 0x60699a3u); return; }  /* 060698d2 JE 0x60699a3 */
    c->eip = 0x60698d2u; recomp_jump(c, 0x60698d8u); return;
}

void fn_060698d8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060698d8 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60698d8u; recomp_jump(c, 0x60698dau); return;
}

void fn_060698da(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060698da MOV ECX,ESI */
    c->eip = 0x60698dau; recomp_jump(c, 0x60698dcu); return;
}

void fn_060698dc(X86 *RECOMP_CTX c) {
    {   /* 060698dc CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60698e2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60698dcu; recomp_jump(c, 0x60698e2u); return;
}

void fn_060698e2(X86 *RECOMP_CTX c) {
    {   /* 060698e2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60698e2u; recomp_jump(c, 0x60698e4u); return;
}

void fn_060698e4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60698e4u; recomp_jump(c, 0x60699a3u); return; }  /* 060698e4 JE 0x60699a3 */
    c->eip = 0x60698e4u; recomp_jump(c, 0x60698eau); return;
}

void fn_060698ea(X86 *RECOMP_CTX c) {
    {   /* 060698ea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60698eau; recomp_jump(c, 0x60698ebu); return;
}

void fn_060698eb(X86 *RECOMP_CTX c) {
    {   /* 060698eb PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60698ebu; recomp_jump(c, 0x60698f0u); return;
}

void fn_060698f0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060698f0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60698f0u; recomp_jump(c, 0x60698f3u); return;
}

void fn_060698f3(X86 *RECOMP_CTX c) {
    {   /* 060698f3 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60698f9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60698f3u; recomp_jump(c, 0x60698f9u); return;
}

void fn_060698f9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060698f9 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60698f9u; recomp_jump(c, 0x60698ffu); return;
}

void fn_060698ff(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060698ff MOV EDX,dword ptr [ECX] */
    c->eip = 0x60698ffu; recomp_jump(c, 0x6069901u); return;
}

void fn_06069901(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 06069901 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6069901u; recomp_jump(c, 0x6069904u); return;
}

void fn_06069904(X86 *RECOMP_CTX c) {
    {   /* 06069904 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069904u; recomp_jump(c, 0x6069905u); return;
}

void fn_06069905(X86 *RECOMP_CTX c) {
    {   /* 06069905 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6069908u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069905u; recomp_jump(c, 0x6069908u); return;
}

void fn_06069908(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06069908 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6069908u; recomp_jump(c, 0x606990bu); return;
}

void fn_0606990b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0606990b MOV EDI,EAX */
    c->eip = 0x606990bu; recomp_jump(c, 0x606990du); return;
}

void fn_0606990d(X86 *RECOMP_CTX c) {
    {   /* 0606990d CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6069913u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606990du; recomp_jump(c, 0x6069913u); return;
}

void fn_06069913(X86 *RECOMP_CTX c) {
    {   /* 06069913 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069913u; recomp_jump(c, 0x6069915u); return;
}

void fn_06069915(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6069915u; recomp_jump(c, 0x606995du); return; }  /* 06069915 JNE 0x606995d */
    c->eip = 0x6069915u; recomp_jump(c, 0x6069917u); return;
}

void fn_06069917(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 06069917 FLD double ptr [0x60d79c8] */
    c->eip = 0x6069917u; recomp_jump(c, 0x606991du); return;
}

void fn_0606991d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606991d LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606991du; recomp_jump(c, 0x6069920u); return;
}

void fn_06069920(X86 *RECOMP_CTX c) {
    {   /* 06069920 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069920u; recomp_jump(c, 0x6069921u); return;
}

void fn_06069921(X86 *RECOMP_CTX c) {
    {   /* 06069921 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6069921u; recomp_jump(c, 0x6069924u); return;
}
