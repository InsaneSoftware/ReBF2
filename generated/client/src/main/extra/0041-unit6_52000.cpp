#include "x86.h"
#include "intrinsics.h"
void fn_060403cb(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060403cb MOV ESI,EAX */
    c->eip = 0x60403cbu; recomp_jump(c, 0x60403cdu); return;
}

void fn_060403cd(X86 *RECOMP_CTX c) {
    {   /* 060403cd CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60403d3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60403cdu; recomp_jump(c, 0x60403d3u); return;
}

void fn_060403d3(X86 *RECOMP_CTX c) {
    {   /* 060403d3 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60403d3u; recomp_jump(c, 0x60403d8u); return;
}

void fn_060403d8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060403d8 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60403d8u; recomp_jump(c, 0x60403dbu); return;
}

void fn_060403db(X86 *RECOMP_CTX c) {
    {   /* 060403db CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60403e1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60403dbu; recomp_jump(c, 0x60403e1u); return;
}

void fn_060403e1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060403e1 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60403e1u; recomp_jump(c, 0x60403e7u); return;
}

void fn_060403e7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060403e7 MOV EDX,dword ptr [ECX] */
    c->eip = 0x60403e7u; recomp_jump(c, 0x60403e9u); return;
}

void fn_060403e9(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 060403e9 LEA EAX,dword ptr [EBP + -0x50] */
    c->eip = 0x60403e9u; recomp_jump(c, 0x60403ecu); return;
}

void fn_060403ec(X86 *RECOMP_CTX c) {
    {   /* 060403ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60403ecu; recomp_jump(c, 0x60403edu); return;
}

void fn_060403ed(X86 *RECOMP_CTX c) {
    {   /* 060403ed CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60403f0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60403edu; recomp_jump(c, 0x60403f0u); return;
}

void fn_060403f0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060403f0 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60403f0u; recomp_jump(c, 0x60403f3u); return;
}

void fn_060403f3(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060403f3 MOV EBX,EAX */
    c->eip = 0x60403f3u; recomp_jump(c, 0x60403f5u); return;
}

void fn_060403f5(X86 *RECOMP_CTX c) {
    {   /* 060403f5 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60403fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60403f5u; recomp_jump(c, 0x60403fbu); return;
}

void fn_060403fb(X86 *RECOMP_CTX c) {
    {   /* 060403fb PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60403fbu; recomp_jump(c, 0x6040400u); return;
}

void fn_06040400(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06040400 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6040400u; recomp_jump(c, 0x6040403u); return;
}

void fn_06040403(X86 *RECOMP_CTX c) {
    {   /* 06040403 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040409u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040403u; recomp_jump(c, 0x6040409u); return;
}

void fn_06040409(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06040409 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6040409u; recomp_jump(c, 0x604040fu); return;
}

void fn_0604040f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0604040f MOV EDX,dword ptr [ECX] */
    c->eip = 0x604040fu; recomp_jump(c, 0x6040411u); return;
}

void fn_06040411(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 06040411 LEA EAX,dword ptr [EBP + -0x34] */
    c->eip = 0x6040411u; recomp_jump(c, 0x6040414u); return;
}

void fn_06040414(X86 *RECOMP_CTX c) {
    {   /* 06040414 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040414u; recomp_jump(c, 0x6040415u); return;
}

void fn_06040415(X86 *RECOMP_CTX c) {
    {   /* 06040415 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040418u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040415u; recomp_jump(c, 0x6040418u); return;
}

void fn_06040418(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06040418 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6040418u; recomp_jump(c, 0x604041bu); return;
}

void fn_0604041b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0604041b MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x604041bu; recomp_jump(c, 0x604041eu); return;
}

void fn_0604041e(X86 *RECOMP_CTX c) {
    {   /* 0604041e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040424u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604041eu; recomp_jump(c, 0x6040424u); return;
}

void fn_06040424(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06040424 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6040424u; recomp_jump(c, 0x6040426u); return;
}

void fn_06040426(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06040426 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6040426u; recomp_jump(c, 0x6040429u); return;
}

void fn_06040429(X86 *RECOMP_CTX c) {
    {   /* 06040429 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040429u; recomp_jump(c, 0x604042au); return;
}

void fn_0604042a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604042a MOV ECX,ESI */
    c->eip = 0x604042au; recomp_jump(c, 0x604042cu); return;
}

void fn_0604042c(X86 *RECOMP_CTX c) {
    {   /* 0604042c CALL dword ptr [EDX + 0xcc] */
        uint32_t t_ = rd32((c->r[2] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], 0x6040432u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604042cu; recomp_jump(c, 0x6040432u); return;
}

void fn_06040432(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06040432 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6040432u; recomp_jump(c, 0x6040434u); return;
}

void fn_06040434(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040434 MOV ESI,EAX */
    c->eip = 0x6040434u; recomp_jump(c, 0x6040436u); return;
}

void fn_06040436(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 06040436 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6040436u; recomp_jump(c, 0x6040439u); return;
}

void fn_06040439(X86 *RECOMP_CTX c) {
    {   /* 06040439 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040439u; recomp_jump(c, 0x604043au); return;
}

void fn_0604043a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604043a MOV ECX,EBX */
    c->eip = 0x604043au; recomp_jump(c, 0x604043cu); return;
}

void fn_0604043c(X86 *RECOMP_CTX c) {
    {   /* 0604043c CALL dword ptr [EDX + 0xcc] */
        uint32_t t_ = rd32((c->r[2] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], 0x6040442u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604043cu; recomp_jump(c, 0x6040442u); return;
}

void fn_06040442(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06040442 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6040442u; recomp_jump(c, 0x6040445u); return;
}

void fn_06040445(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 06040445 MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x6040445u; recomp_jump(c, 0x6040448u); return;
}

void fn_06040448(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06040448 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6040448u; recomp_jump(c, 0x604044au); return;
}

void fn_0604044a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0604044a MOV EDX,dword ptr [ECX] */
    c->eip = 0x604044au; recomp_jump(c, 0x604044cu); return;
}

void fn_0604044c(X86 *RECOMP_CTX c) {
    {   /* 0604044c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604044cu; recomp_jump(c, 0x604044du); return;
}

void fn_0604044d(X86 *RECOMP_CTX c) {
    {   /* 0604044d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604044du; recomp_jump(c, 0x604044eu); return;
}

void fn_0604044e(X86 *RECOMP_CTX c) {
    {   /* 0604044e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604044eu; recomp_jump(c, 0x604044fu); return;
}

void fn_0604044f(X86 *RECOMP_CTX c) {
    {   /* 0604044f CALL dword ptr [EDX + 0xb8] */
        uint32_t t_ = rd32((c->r[2] + 0xb8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040455u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604044fu; recomp_jump(c, 0x6040455u); return;
}

void fn_06040455(X86 *RECOMP_CTX c) {
    {   /* 06040455 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6040455u; recomp_jump(c, 0x6040456u); return;
}

void fn_06040456(X86 *RECOMP_CTX c) {
    {   /* 06040456 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6040456u; recomp_jump(c, 0x6040457u); return;
}

void fn_06040457(X86 *RECOMP_CTX c) {
    {   /* 06040457 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6040457u; recomp_jump(c, 0x6040458u); return;
}

void fn_06040458(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06040458 MOV ESP,EBP */
    c->eip = 0x6040458u; recomp_jump(c, 0x604045au); return;
}

void fn_0604045a(X86 *RECOMP_CTX c) {
    {   /* 0604045a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604045au; recomp_jump(c, 0x604045bu); return;
}

void fn_0604045b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604045b RET 0xc */
}

void fn_06040460(X86 *RECOMP_CTX c) {
    {   /* 06040460 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040460u; recomp_jump(c, 0x6040461u); return;
}

void fn_06040461(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06040461 MOV EBP,ESP */
    c->eip = 0x6040461u; recomp_jump(c, 0x6040463u); return;
}

void fn_06040463(X86 *RECOMP_CTX c) {
    {   /* 06040463 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x6040463u; recomp_jump(c, 0x6040466u); return;
}

void fn_06040466(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06040466 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6040466u; recomp_jump(c, 0x6040469u); return;
}

void fn_06040469(X86 *RECOMP_CTX c) {
    {   /* 06040469 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6040469u; recomp_jump(c, 0x604046bu); return;
}

void fn_0604046b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604046b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604046bu; recomp_jump(c, 0x604046eu); return;
}

void fn_0604046e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604046eu; recomp_jump(c, 0x6040475u); return; }  /* 0604046e JL 0x6040475 */
    c->eip = 0x604046eu; recomp_jump(c, 0x6040470u); return;
}

void fn_06040470(X86 *RECOMP_CTX c) {
    {   /* 06040470 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6040470u; recomp_jump(c, 0x6040473u); return;
}

void fn_06040473(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6040473u; recomp_jump(c, 0x6040476u); return; }  /* 06040473 JL 0x6040476 */
    c->eip = 0x6040473u; recomp_jump(c, 0x6040475u); return;
}

void fn_06040475(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06040475 INT3 */
}

void fn_06040476(X86 *RECOMP_CTX c) {
    {   /* 06040476 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040476u; recomp_jump(c, 0x6040477u); return;
}

void fn_06040477(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06040477 SHL EAX,0x5 */
    c->eip = 0x6040477u; recomp_jump(c, 0x604047au); return;
}

void fn_0604047a(X86 *RECOMP_CTX c) {
    {   /* 0604047a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604047au; recomp_jump(c, 0x604047cu); return;
}

void fn_0604047c(X86 *RECOMP_CTX c) {
    {   /* 0604047c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604047cu; recomp_jump(c, 0x604047du); return;
}

void fn_0604047d(X86 *RECOMP_CTX c) {
    {   /* 0604047d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604047du; recomp_jump(c, 0x604047eu); return;
}

void fn_0604047e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604047e MOV ECX,EAX */
    c->eip = 0x604047eu; recomp_jump(c, 0x6040480u); return;
}

void fn_06040480(X86 *RECOMP_CTX c) {
    {   /* 06040480 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6040485u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6040480u; recomp_jump(c, 0x6040485u); return;
}

void fn_06040485(X86 *RECOMP_CTX c) {
    {   /* 06040485 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6040485u; recomp_jump(c, 0x6040488u); return;
}

void fn_06040488(X86 *RECOMP_CTX c) {
    {   /* 06040488 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040488u; recomp_jump(c, 0x604048du); return;
}

void fn_0604048d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0604048d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x604048du; recomp_jump(c, 0x6040490u); return;
}

void fn_06040490(X86 *RECOMP_CTX c) {
    {   /* 06040490 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040496u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040490u; recomp_jump(c, 0x6040496u); return;
}

void fn_06040496(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06040496 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6040496u; recomp_jump(c, 0x604049cu); return;
}

void fn_0604049c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604049c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604049cu; recomp_jump(c, 0x604049eu); return;
}

void fn_0604049e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0604049e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x604049eu; recomp_jump(c, 0x60404a1u); return;
}

void fn_060404a1(X86 *RECOMP_CTX c) {
    {   /* 060404a1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60404a1u; recomp_jump(c, 0x60404a2u); return;
}

void fn_060404a2(X86 *RECOMP_CTX c) {
    {   /* 060404a2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60404a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60404a2u; recomp_jump(c, 0x60404a5u); return;
}

void fn_060404a5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060404a5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60404a5u; recomp_jump(c, 0x60404a8u); return;
}

void fn_060404a8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060404a8 MOV ESI,EAX */
    c->eip = 0x60404a8u; recomp_jump(c, 0x60404aau); return;
}

void fn_060404aa(X86 *RECOMP_CTX c) {
    {   /* 060404aa CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60404b0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60404aau; recomp_jump(c, 0x60404b0u); return;
}

void fn_060404b0(X86 *RECOMP_CTX c) {
    {   /* 060404b0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60404b0u; recomp_jump(c, 0x60404b5u); return;
}

void fn_060404b5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060404b5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60404b5u; recomp_jump(c, 0x60404b8u); return;
}

void fn_060404b8(X86 *RECOMP_CTX c) {
    {   /* 060404b8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60404beu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60404b8u; recomp_jump(c, 0x60404beu); return;
}

void fn_060404be(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060404be MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60404beu; recomp_jump(c, 0x60404c4u); return;
}

void fn_060404c4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060404c4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x60404c4u; recomp_jump(c, 0x60404c6u); return;
}

void fn_060404c6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 060404c6 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x60404c6u; recomp_jump(c, 0x60404c9u); return;
}

void fn_060404c9(X86 *RECOMP_CTX c) {
    {   /* 060404c9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60404c9u; recomp_jump(c, 0x60404cau); return;
}

void fn_060404ca(X86 *RECOMP_CTX c) {
    {   /* 060404ca CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60404cdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60404cau; recomp_jump(c, 0x60404cdu); return;
}

void fn_060404cd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060404cd LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60404cdu; recomp_jump(c, 0x60404d0u); return;
}

void fn_060404d0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 060404d0 MOV EDI,EAX */
    c->eip = 0x60404d0u; recomp_jump(c, 0x60404d2u); return;
}

void fn_060404d2(X86 *RECOMP_CTX c) {
    {   /* 060404d2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60404d8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60404d2u; recomp_jump(c, 0x60404d8u); return;
}

void fn_060404d8(X86 *RECOMP_CTX c) {
    {   /* 060404d8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60404d8u; recomp_jump(c, 0x60404ddu); return;
}

void fn_060404dd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 060404dd LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60404ddu; recomp_jump(c, 0x60404e0u); return;
}

void fn_060404e0(X86 *RECOMP_CTX c) {
    {   /* 060404e0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60404e6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60404e0u; recomp_jump(c, 0x60404e6u); return;
}

void fn_060404e6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060404e6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60404e6u; recomp_jump(c, 0x60404ecu); return;
}

void fn_060404ec(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060404ec MOV EAX,dword ptr [ECX] */
    c->eip = 0x60404ecu; recomp_jump(c, 0x60404eeu); return;
}

void fn_060404ee(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 060404ee LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60404eeu; recomp_jump(c, 0x60404f1u); return;
}

void fn_060404f1(X86 *RECOMP_CTX c) {
    {   /* 060404f1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60404f1u; recomp_jump(c, 0x60404f2u); return;
}

void fn_060404f2(X86 *RECOMP_CTX c) {
    {   /* 060404f2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60404f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60404f2u; recomp_jump(c, 0x60404f5u); return;
}

void fn_060404f5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 060404f5 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60404f5u; recomp_jump(c, 0x60404f8u); return;
}

void fn_060404f8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060404f8 MOV EBX,EAX */
    c->eip = 0x60404f8u; recomp_jump(c, 0x60404fau); return;
}

void fn_060404fa(X86 *RECOMP_CTX c) {
    {   /* 060404fa CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040500u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60404fau; recomp_jump(c, 0x6040500u); return;
}

void fn_06040500(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06040500 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6040500u; recomp_jump(c, 0x6040502u); return;
}

void fn_06040502(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06040502 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6040502u; recomp_jump(c, 0x6040505u); return;
}

void fn_06040505(X86 *RECOMP_CTX c) {
    {   /* 06040505 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040505u; recomp_jump(c, 0x6040506u); return;
}

void fn_06040506(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040506 MOV ECX,ESI */
    c->eip = 0x6040506u; recomp_jump(c, 0x6040508u); return;
}

void fn_06040508(X86 *RECOMP_CTX c) {
    {   /* 06040508 CALL dword ptr [EAX + 0x104] */
        uint32_t t_ = rd32((c->r[0] + 0x104u));
        c->r[4] -= 4; wr32(c->r[4], 0x604050eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040508u; recomp_jump(c, 0x604050eu); return;
}

void fn_0604050e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0604050e MOV EDX,dword ptr [EDI] */
    c->eip = 0x604050eu; recomp_jump(c, 0x6040510u); return;
}

void fn_06040510(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040510 MOV ESI,EAX */
    c->eip = 0x6040510u; recomp_jump(c, 0x6040512u); return;
}

void fn_06040512(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06040512 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6040512u; recomp_jump(c, 0x6040515u); return;
}

void fn_06040515(X86 *RECOMP_CTX c) {
    {   /* 06040515 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040515u; recomp_jump(c, 0x6040516u); return;
}

void fn_06040516(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06040516 MOV ECX,EDI */
    c->eip = 0x6040516u; recomp_jump(c, 0x6040518u); return;
}

void fn_06040518(X86 *RECOMP_CTX c) {
    {   /* 06040518 CALL dword ptr [EDX + 0x104] */
        uint32_t t_ = rd32((c->r[2] + 0x104u));
        c->r[4] -= 4; wr32(c->r[4], 0x604051eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040518u; recomp_jump(c, 0x604051eu); return;
}

void fn_0604051e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0604051e MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x604051eu; recomp_jump(c, 0x6040521u); return;
}

void fn_06040521(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06040521 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6040521u; recomp_jump(c, 0x6040524u); return;
}

void fn_06040524(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06040524 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6040524u; recomp_jump(c, 0x6040527u); return;
}

void fn_06040527(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06040527 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6040527u; recomp_jump(c, 0x6040529u); return;
}

void fn_06040529(X86 *RECOMP_CTX c) {
    {   /* 06040529 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040529u; recomp_jump(c, 0x604052au); return;
}

void fn_0604052a(X86 *RECOMP_CTX c) {
    {   /* 0604052a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604052au; recomp_jump(c, 0x604052bu); return;
}

void fn_0604052b(X86 *RECOMP_CTX c) {
    {   /* 0604052b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604052bu; recomp_jump(c, 0x604052cu); return;
}

void fn_0604052c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604052c MOV ECX,EBX */
    c->eip = 0x604052cu; recomp_jump(c, 0x604052eu); return;
}

void fn_0604052e(X86 *RECOMP_CTX c) {
    {   /* 0604052e CALL dword ptr [EDX + 0x108] */
        uint32_t t_ = rd32((c->r[2] + 0x108u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040534u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604052eu; recomp_jump(c, 0x6040534u); return;
}

void fn_06040534(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 06040534 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x6040534u; recomp_jump(c, 0x604053au); return;
}

void fn_0604053a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0604053a MOV EDX,dword ptr [ECX] */
    c->eip = 0x604053au; recomp_jump(c, 0x604053cu); return;
}

void fn_0604053c(X86 *RECOMP_CTX c) {
    {   /* 0604053c CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x604053fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604053cu; recomp_jump(c, 0x604053fu); return;
}

void fn_0604053f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604053f MOV ESI,EAX */
    c->eip = 0x604053fu; recomp_jump(c, 0x6040541u); return;
}

void fn_06040541(X86 *RECOMP_CTX c) {
    {   /* 06040541 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6040541u; recomp_jump(c, 0x6040543u); return;
}

void fn_06040543(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6040543u; recomp_jump(c, 0x60405c0u); return; }  /* 06040543 JE 0x60405c0 */
    c->eip = 0x6040543u; recomp_jump(c, 0x6040545u); return;
}

void fn_06040545(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06040545 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6040545u; recomp_jump(c, 0x6040547u); return;
}

void fn_06040547(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040547 MOV ECX,ESI */
    c->eip = 0x6040547u; recomp_jump(c, 0x6040549u); return;
}

void fn_06040549(X86 *RECOMP_CTX c) {
    {   /* 06040549 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x604054cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040549u; recomp_jump(c, 0x604054cu); return;
}

void fn_0604054c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604054c MOV EDX,dword ptr [ESI] */
    c->eip = 0x604054cu; recomp_jump(c, 0x604054eu); return;
}

void fn_0604054e(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0604054e MOV EBX,EAX */
    c->eip = 0x604054eu; recomp_jump(c, 0x6040550u); return;
}

void fn_06040550(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 06040550 MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x6040550u; recomp_jump(c, 0x6040553u); return;
}

void fn_06040553(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 06040553 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x6040553u; recomp_jump(c, 0x6040556u); return;
}

void fn_06040556(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040556 MOV ECX,ESI */
    c->eip = 0x6040556u; recomp_jump(c, 0x6040558u); return;
}

void fn_06040558(X86 *RECOMP_CTX c) {
    {   /* 06040558 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x604055eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040558u; recomp_jump(c, 0x604055eu); return;
}

void fn_0604055e(X86 *RECOMP_CTX c) {
    {   /* 0604055e CMP EBX,EAX */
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
    c->eip = 0x604055eu; recomp_jump(c, 0x6040560u); return;
}

void fn_06040560(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6040560u; recomp_jump(c, 0x60405c0u); return; }  /* 06040560 JE 0x60405c0 */
    c->eip = 0x6040560u; recomp_jump(c, 0x6040562u); return;
}

void fn_06040562(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06040562 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6040562u; recomp_jump(c, 0x6040565u); return;
}

void fn_06040565(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 06040565 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x6040565u; recomp_jump(c, 0x604056bu); return;
}

void fn_0604056b(X86 *RECOMP_CTX c) {
    {   /* 0604056b ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x604056bu; recomp_jump(c, 0x6040571u); return;
}

void fn_06040571(X86 *RECOMP_CTX c) {
    {   /* 06040571 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040574u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040571u; recomp_jump(c, 0x6040574u); return;
}

void fn_06040574(X86 *RECOMP_CTX c) {
    {   /* 06040574 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6040574u; recomp_jump(c, 0x6040576u); return;
}

void fn_06040576(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6040576u; recomp_jump(c, 0x60405c0u); return; }  /* 06040576 JNE 0x60405c0 */
    c->eip = 0x6040576u; recomp_jump(c, 0x6040578u); return;
}

void fn_06040578(X86 *RECOMP_CTX c) {
    {   /* 06040578 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x604057du);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6040578u; recomp_jump(c, 0x604057du); return;
}

void fn_0604057d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604057d MOV ESI,EAX */
    c->eip = 0x604057du; recomp_jump(c, 0x604057fu); return;
}

void fn_0604057f(X86 *RECOMP_CTX c) {
    {   /* 0604057f CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6040584u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x604057fu; recomp_jump(c, 0x6040584u); return;
}

void fn_06040584(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06040584 MOV EBX,EAX */
    c->eip = 0x6040584u; recomp_jump(c, 0x6040586u); return;
}

void fn_06040586(X86 *RECOMP_CTX c) {
    {   /* 06040586 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x604058bu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6040586u; recomp_jump(c, 0x604058bu); return;
}

void fn_0604058b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604058b MOV EDX,dword ptr [ESI] */
    c->eip = 0x604058bu; recomp_jump(c, 0x604058du); return;
}

void fn_0604058d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0604058d MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x604058du; recomp_jump(c, 0x6040590u); return;
}

void fn_06040590(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06040590 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6040590u; recomp_jump(c, 0x6040593u); return;
}

void fn_06040593(X86 *RECOMP_CTX c) {
    {   /* 06040593 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040593u; recomp_jump(c, 0x6040594u); return;
}

void fn_06040594(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040594 MOV ECX,ESI */
    c->eip = 0x6040594u; recomp_jump(c, 0x6040596u); return;
}

void fn_06040596(X86 *RECOMP_CTX c) {
    {   /* 06040596 CALL dword ptr [EDX + 0x104] */
        uint32_t t_ = rd32((c->r[2] + 0x104u));
        c->r[4] -= 4; wr32(c->r[4], 0x604059cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040596u; recomp_jump(c, 0x604059cu); return;
}

void fn_0604059c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0604059c MOV EDX,dword ptr [EBX] */
    c->eip = 0x604059cu; recomp_jump(c, 0x604059eu); return;
}

void fn_0604059e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604059e MOV ESI,EAX */
    c->eip = 0x604059eu; recomp_jump(c, 0x60405a0u); return;
}

void fn_060405a0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 060405a0 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x60405a0u; recomp_jump(c, 0x60405a3u); return;
}

void fn_060405a3(X86 *RECOMP_CTX c) {
    {   /* 060405a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60405a3u; recomp_jump(c, 0x60405a4u); return;
}

void fn_060405a4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060405a4 MOV ECX,EBX */
    c->eip = 0x60405a4u; recomp_jump(c, 0x60405a6u); return;
}

void fn_060405a6(X86 *RECOMP_CTX c) {
    {   /* 060405a6 CALL dword ptr [EDX + 0x104] */
        uint32_t t_ = rd32((c->r[2] + 0x104u));
        c->r[4] -= 4; wr32(c->r[4], 0x60405acu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60405a6u; recomp_jump(c, 0x60405acu); return;
}

void fn_060405ac(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 060405ac MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x60405acu; recomp_jump(c, 0x60405afu); return;
}

void fn_060405af(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 060405af MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x60405afu; recomp_jump(c, 0x60405b2u); return;
}

void fn_060405b2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060405b2 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60405b2u; recomp_jump(c, 0x60405b5u); return;
}

void fn_060405b5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060405b5 MOV EDX,dword ptr [ECX] */
    c->eip = 0x60405b5u; recomp_jump(c, 0x60405b7u); return;
}

void fn_060405b7(X86 *RECOMP_CTX c) {
    {   /* 060405b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60405b7u; recomp_jump(c, 0x60405b8u); return;
}

void fn_060405b8(X86 *RECOMP_CTX c) {
    {   /* 060405b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60405b8u; recomp_jump(c, 0x60405b9u); return;
}

void fn_060405b9(X86 *RECOMP_CTX c) {
    {   /* 060405b9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60405b9u; recomp_jump(c, 0x60405bau); return;
}

void fn_060405ba(X86 *RECOMP_CTX c) {
    {   /* 060405ba CALL dword ptr [EDX + 0xa8] */
        uint32_t t_ = rd32((c->r[2] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], 0x60405c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60405bau; recomp_jump(c, 0x60405c0u); return;
}

void fn_060405c0(X86 *RECOMP_CTX c) {
    {   /* 060405c0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60405c0u; recomp_jump(c, 0x60405c1u); return;
}

void fn_060405c1(X86 *RECOMP_CTX c) {
    {   /* 060405c1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60405c1u; recomp_jump(c, 0x60405c2u); return;
}

void fn_060405c2(X86 *RECOMP_CTX c) {
    {   /* 060405c2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60405c2u; recomp_jump(c, 0x60405c3u); return;
}

void fn_060405c3(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060405c3 MOV ESP,EBP */
    c->eip = 0x60405c3u; recomp_jump(c, 0x60405c5u); return;
}

void fn_060405c5(X86 *RECOMP_CTX c) {
    {   /* 060405c5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60405c5u; recomp_jump(c, 0x60405c6u); return;
}

void fn_060405c6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060405c6 RET 0xc */
}

void fn_060405d0(X86 *RECOMP_CTX c) {
    {   /* 060405d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60405d0u; recomp_jump(c, 0x60405d1u); return;
}

void fn_060405d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060405d1 MOV EBP,ESP */
    c->eip = 0x60405d1u; recomp_jump(c, 0x60405d3u); return;
}

void fn_060405d3(X86 *RECOMP_CTX c) {
    {   /* 060405d3 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x60405d3u; recomp_jump(c, 0x60405d6u); return;
}

void fn_060405d6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060405d6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60405d6u; recomp_jump(c, 0x60405d9u); return;
}

void fn_060405d9(X86 *RECOMP_CTX c) {
    {   /* 060405d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60405d9u; recomp_jump(c, 0x60405dbu); return;
}

void fn_060405db(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060405db MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60405dbu; recomp_jump(c, 0x60405deu); return;
}

void fn_060405de(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60405deu; recomp_jump(c, 0x60405e5u); return; }  /* 060405de JL 0x60405e5 */
    c->eip = 0x60405deu; recomp_jump(c, 0x60405e0u); return;
}

void fn_060405e0(X86 *RECOMP_CTX c) {
    {   /* 060405e0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60405e0u; recomp_jump(c, 0x60405e3u); return;
}

void fn_060405e3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60405e3u; recomp_jump(c, 0x60405e6u); return; }  /* 060405e3 JL 0x60405e6 */
    c->eip = 0x60405e3u; recomp_jump(c, 0x60405e5u); return;
}

void fn_060405e5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060405e5 INT3 */
}

void fn_060405e6(X86 *RECOMP_CTX c) {
    {   /* 060405e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60405e6u; recomp_jump(c, 0x60405e7u); return;
}

void fn_060405e7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060405e7 SHL EAX,0x5 */
    c->eip = 0x60405e7u; recomp_jump(c, 0x60405eau); return;
}

void fn_060405ea(X86 *RECOMP_CTX c) {
    {   /* 060405ea ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60405eau; recomp_jump(c, 0x60405ecu); return;
}

void fn_060405ec(X86 *RECOMP_CTX c) {
    {   /* 060405ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60405ecu; recomp_jump(c, 0x60405edu); return;
}

void fn_060405ed(X86 *RECOMP_CTX c) {
    {   /* 060405ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60405edu; recomp_jump(c, 0x60405eeu); return;
}

void fn_060405ee(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060405ee MOV ECX,EAX */
    c->eip = 0x60405eeu; recomp_jump(c, 0x60405f0u); return;
}

void fn_060405f0(X86 *RECOMP_CTX c) {
    {   /* 060405f0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60405f5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60405f0u; recomp_jump(c, 0x60405f5u); return;
}

void fn_060405f5(X86 *RECOMP_CTX c) {
    {   /* 060405f5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60405f5u; recomp_jump(c, 0x60405f8u); return;
}

void fn_060405f8(X86 *RECOMP_CTX c) {
    {   /* 060405f8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60405f8u; recomp_jump(c, 0x60405fdu); return;
}

void fn_060405fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060405fd LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60405fdu; recomp_jump(c, 0x6040600u); return;
}

void fn_06040600(X86 *RECOMP_CTX c) {
    {   /* 06040600 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040606u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040600u; recomp_jump(c, 0x6040606u); return;
}

void fn_06040606(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06040606 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6040606u; recomp_jump(c, 0x604060cu); return;
}

void fn_0604060c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604060c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604060cu; recomp_jump(c, 0x604060eu); return;
}

void fn_0604060e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0604060e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x604060eu; recomp_jump(c, 0x6040611u); return;
}

void fn_06040611(X86 *RECOMP_CTX c) {
    {   /* 06040611 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040611u; recomp_jump(c, 0x6040612u); return;
}

void fn_06040612(X86 *RECOMP_CTX c) {
    {   /* 06040612 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040615u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040612u; recomp_jump(c, 0x6040615u); return;
}

void fn_06040615(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06040615 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6040615u; recomp_jump(c, 0x6040618u); return;
}

void fn_06040618(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040618 MOV ESI,EAX */
    c->eip = 0x6040618u; recomp_jump(c, 0x604061au); return;
}

void fn_0604061a(X86 *RECOMP_CTX c) {
    {   /* 0604061a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040620u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604061au; recomp_jump(c, 0x6040620u); return;
}

void fn_06040620(X86 *RECOMP_CTX c) {
    {   /* 06040620 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040620u; recomp_jump(c, 0x6040625u); return;
}

void fn_06040625(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06040625 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6040625u; recomp_jump(c, 0x6040628u); return;
}

void fn_06040628(X86 *RECOMP_CTX c) {
    {   /* 06040628 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604062eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040628u; recomp_jump(c, 0x604062eu); return;
}

void fn_0604062e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0604062e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x604062eu; recomp_jump(c, 0x6040634u); return;
}

void fn_06040634(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06040634 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6040634u; recomp_jump(c, 0x6040636u); return;
}

void fn_06040636(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06040636 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6040636u; recomp_jump(c, 0x6040639u); return;
}

void fn_06040639(X86 *RECOMP_CTX c) {
    {   /* 06040639 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040639u; recomp_jump(c, 0x604063au); return;
}

void fn_0604063a(X86 *RECOMP_CTX c) {
    {   /* 0604063a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x604063du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604063au; recomp_jump(c, 0x604063du); return;
}

void fn_0604063d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0604063d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x604063du; recomp_jump(c, 0x6040640u); return;
}

void fn_06040640(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06040640 MOV EDI,EAX */
    c->eip = 0x6040640u; recomp_jump(c, 0x6040642u); return;
}

void fn_06040642(X86 *RECOMP_CTX c) {
    {   /* 06040642 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040648u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040642u; recomp_jump(c, 0x6040648u); return;
}

void fn_06040648(X86 *RECOMP_CTX c) {
    {   /* 06040648 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040648u; recomp_jump(c, 0x604064du); return;
}

void fn_0604064d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0604064d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604064du; recomp_jump(c, 0x6040650u); return;
}

void fn_06040650(X86 *RECOMP_CTX c) {
    {   /* 06040650 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040656u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040650u; recomp_jump(c, 0x6040656u); return;
}

void fn_06040656(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06040656 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6040656u; recomp_jump(c, 0x604065cu); return;
}

void fn_0604065c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604065c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604065cu; recomp_jump(c, 0x604065eu); return;
}

void fn_0604065e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0604065e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604065eu; recomp_jump(c, 0x6040661u); return;
}

void fn_06040661(X86 *RECOMP_CTX c) {
    {   /* 06040661 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040661u; recomp_jump(c, 0x6040662u); return;
}

void fn_06040662(X86 *RECOMP_CTX c) {
    {   /* 06040662 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040665u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040662u; recomp_jump(c, 0x6040665u); return;
}

void fn_06040665(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06040665 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6040665u; recomp_jump(c, 0x6040668u); return;
}

void fn_06040668(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06040668 MOV EBX,EAX */
    c->eip = 0x6040668u; recomp_jump(c, 0x604066au); return;
}

void fn_0604066a(X86 *RECOMP_CTX c) {
    {   /* 0604066a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040670u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604066au; recomp_jump(c, 0x6040670u); return;
}

void fn_06040670(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06040670 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6040670u; recomp_jump(c, 0x6040672u); return;
}

void fn_06040672(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06040672 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6040672u; recomp_jump(c, 0x6040675u); return;
}

void fn_06040675(X86 *RECOMP_CTX c) {
    {   /* 06040675 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040675u; recomp_jump(c, 0x6040676u); return;
}

void fn_06040676(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040676 MOV ECX,ESI */
    c->eip = 0x6040676u; recomp_jump(c, 0x6040678u); return;
}

void fn_06040678(X86 *RECOMP_CTX c) {
    {   /* 06040678 CALL dword ptr [EAX + 0x10c] */
        uint32_t t_ = rd32((c->r[0] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604067eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040678u; recomp_jump(c, 0x604067eu); return;
}

void fn_0604067e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0604067e MOV EDX,dword ptr [EDI] */
    c->eip = 0x604067eu; recomp_jump(c, 0x6040680u); return;
}

void fn_06040680(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040680 MOV ESI,EAX */
    c->eip = 0x6040680u; recomp_jump(c, 0x6040682u); return;
}

void fn_06040682(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06040682 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6040682u; recomp_jump(c, 0x6040685u); return;
}

void fn_06040685(X86 *RECOMP_CTX c) {
    {   /* 06040685 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040685u; recomp_jump(c, 0x6040686u); return;
}

void fn_06040686(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06040686 MOV ECX,EDI */
    c->eip = 0x6040686u; recomp_jump(c, 0x6040688u); return;
}

void fn_06040688(X86 *RECOMP_CTX c) {
    {   /* 06040688 CALL dword ptr [EDX + 0x10c] */
        uint32_t t_ = rd32((c->r[2] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604068eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040688u; recomp_jump(c, 0x604068eu); return;
}

void fn_0604068e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0604068e MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x604068eu; recomp_jump(c, 0x6040691u); return;
}

void fn_06040691(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06040691 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6040691u; recomp_jump(c, 0x6040694u); return;
}

void fn_06040694(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06040694 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6040694u; recomp_jump(c, 0x6040697u); return;
}

void fn_06040697(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06040697 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6040697u; recomp_jump(c, 0x6040699u); return;
}

void fn_06040699(X86 *RECOMP_CTX c) {
    {   /* 06040699 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040699u; recomp_jump(c, 0x604069au); return;
}

void fn_0604069a(X86 *RECOMP_CTX c) {
    {   /* 0604069a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604069au; recomp_jump(c, 0x604069bu); return;
}

void fn_0604069b(X86 *RECOMP_CTX c) {
    {   /* 0604069b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604069bu; recomp_jump(c, 0x604069cu); return;
}

void fn_0604069c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604069c MOV ECX,EBX */
    c->eip = 0x604069cu; recomp_jump(c, 0x604069eu); return;
}

void fn_0604069e(X86 *RECOMP_CTX c) {
    {   /* 0604069e CALL dword ptr [EDX + 0x110] */
        uint32_t t_ = rd32((c->r[2] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x60406a4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604069eu; recomp_jump(c, 0x60406a4u); return;
}

void fn_060406a4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 060406a4 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x60406a4u; recomp_jump(c, 0x60406aau); return;
}

void fn_060406aa(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060406aa MOV EDX,dword ptr [ECX] */
    c->eip = 0x60406aau; recomp_jump(c, 0x60406acu); return;
}

void fn_060406ac(X86 *RECOMP_CTX c) {
    {   /* 060406ac CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x60406afu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60406acu; recomp_jump(c, 0x60406afu); return;
}

void fn_060406af(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060406af MOV ESI,EAX */
    c->eip = 0x60406afu; recomp_jump(c, 0x60406b1u); return;
}

void fn_060406b1(X86 *RECOMP_CTX c) {
    {   /* 060406b1 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60406b1u; recomp_jump(c, 0x60406b3u); return;
}

void fn_060406b3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60406b3u; recomp_jump(c, 0x6040730u); return; }  /* 060406b3 JE 0x6040730 */
    c->eip = 0x60406b3u; recomp_jump(c, 0x60406b5u); return;
}

void fn_060406b5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060406b5 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60406b5u; recomp_jump(c, 0x60406b7u); return;
}

void fn_060406b7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060406b7 MOV ECX,ESI */
    c->eip = 0x60406b7u; recomp_jump(c, 0x60406b9u); return;
}

void fn_060406b9(X86 *RECOMP_CTX c) {
    {   /* 060406b9 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x60406bcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60406b9u; recomp_jump(c, 0x60406bcu); return;
}

void fn_060406bc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060406bc MOV EDX,dword ptr [ESI] */
    c->eip = 0x60406bcu; recomp_jump(c, 0x60406beu); return;
}

void fn_060406be(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060406be MOV EBX,EAX */
    c->eip = 0x60406beu; recomp_jump(c, 0x60406c0u); return;
}

void fn_060406c0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 060406c0 MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x60406c0u; recomp_jump(c, 0x60406c3u); return;
}

void fn_060406c3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 060406c3 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x60406c3u; recomp_jump(c, 0x60406c6u); return;
}

void fn_060406c6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060406c6 MOV ECX,ESI */
    c->eip = 0x60406c6u; recomp_jump(c, 0x60406c8u); return;
}

void fn_060406c8(X86 *RECOMP_CTX c) {
    {   /* 060406c8 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x60406ceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60406c8u; recomp_jump(c, 0x60406ceu); return;
}

void fn_060406ce(X86 *RECOMP_CTX c) {
    {   /* 060406ce CMP EBX,EAX */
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
    c->eip = 0x60406ceu; recomp_jump(c, 0x60406d0u); return;
}

void fn_060406d0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60406d0u; recomp_jump(c, 0x6040730u); return; }  /* 060406d0 JE 0x6040730 */
    c->eip = 0x60406d0u; recomp_jump(c, 0x60406d2u); return;
}

void fn_060406d2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060406d2 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60406d2u; recomp_jump(c, 0x60406d5u); return;
}

void fn_060406d5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 060406d5 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x60406d5u; recomp_jump(c, 0x60406dbu); return;
}

void fn_060406db(X86 *RECOMP_CTX c) {
    {   /* 060406db ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x60406dbu; recomp_jump(c, 0x60406e1u); return;
}

void fn_060406e1(X86 *RECOMP_CTX c) {
    {   /* 060406e1 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x60406e4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60406e1u; recomp_jump(c, 0x60406e4u); return;
}

void fn_060406e4(X86 *RECOMP_CTX c) {
    {   /* 060406e4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60406e4u; recomp_jump(c, 0x60406e6u); return;
}

void fn_060406e6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60406e6u; recomp_jump(c, 0x6040730u); return; }  /* 060406e6 JNE 0x6040730 */
    c->eip = 0x60406e6u; recomp_jump(c, 0x60406e8u); return;
}

void fn_060406e8(X86 *RECOMP_CTX c) {
    {   /* 060406e8 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x60406edu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x60406e8u; recomp_jump(c, 0x60406edu); return;
}

void fn_060406ed(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060406ed MOV ESI,EAX */
    c->eip = 0x60406edu; recomp_jump(c, 0x60406efu); return;
}

void fn_060406ef(X86 *RECOMP_CTX c) {
    {   /* 060406ef CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x60406f4u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x60406efu; recomp_jump(c, 0x60406f4u); return;
}

void fn_060406f4(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060406f4 MOV EBX,EAX */
    c->eip = 0x60406f4u; recomp_jump(c, 0x60406f6u); return;
}

void fn_060406f6(X86 *RECOMP_CTX c) {
    {   /* 060406f6 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x60406fbu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x60406f6u; recomp_jump(c, 0x60406fbu); return;
}

void fn_060406fb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060406fb MOV EDX,dword ptr [ESI] */
    c->eip = 0x60406fbu; recomp_jump(c, 0x60406fdu); return;
}

void fn_060406fd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 060406fd MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x60406fdu; recomp_jump(c, 0x6040700u); return;
}

void fn_06040700(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06040700 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6040700u; recomp_jump(c, 0x6040703u); return;
}

void fn_06040703(X86 *RECOMP_CTX c) {
    {   /* 06040703 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040703u; recomp_jump(c, 0x6040704u); return;
}

void fn_06040704(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040704 MOV ECX,ESI */
    c->eip = 0x6040704u; recomp_jump(c, 0x6040706u); return;
}

void fn_06040706(X86 *RECOMP_CTX c) {
    {   /* 06040706 CALL dword ptr [EDX + 0x10c] */
        uint32_t t_ = rd32((c->r[2] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604070cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040706u; recomp_jump(c, 0x604070cu); return;
}

void fn_0604070c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0604070c MOV EDX,dword ptr [EBX] */
    c->eip = 0x604070cu; recomp_jump(c, 0x604070eu); return;
}

void fn_0604070e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604070e MOV ESI,EAX */
    c->eip = 0x604070eu; recomp_jump(c, 0x6040710u); return;
}

void fn_06040710(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 06040710 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6040710u; recomp_jump(c, 0x6040713u); return;
}

void fn_06040713(X86 *RECOMP_CTX c) {
    {   /* 06040713 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040713u; recomp_jump(c, 0x6040714u); return;
}

void fn_06040714(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06040714 MOV ECX,EBX */
    c->eip = 0x6040714u; recomp_jump(c, 0x6040716u); return;
}

void fn_06040716(X86 *RECOMP_CTX c) {
    {   /* 06040716 CALL dword ptr [EDX + 0x10c] */
        uint32_t t_ = rd32((c->r[2] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604071cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040716u; recomp_jump(c, 0x604071cu); return;
}

void fn_0604071c(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0604071c MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x604071cu; recomp_jump(c, 0x604071fu); return;
}

void fn_0604071f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0604071f MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x604071fu; recomp_jump(c, 0x6040722u); return;
}

void fn_06040722(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06040722 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6040722u; recomp_jump(c, 0x6040725u); return;
}

void fn_06040725(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06040725 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6040725u; recomp_jump(c, 0x6040727u); return;
}

void fn_06040727(X86 *RECOMP_CTX c) {
    {   /* 06040727 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040727u; recomp_jump(c, 0x6040728u); return;
}

void fn_06040728(X86 *RECOMP_CTX c) {
    {   /* 06040728 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040728u; recomp_jump(c, 0x6040729u); return;
}

void fn_06040729(X86 *RECOMP_CTX c) {
    {   /* 06040729 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040729u; recomp_jump(c, 0x604072au); return;
}

void fn_0604072a(X86 *RECOMP_CTX c) {
    {   /* 0604072a CALL dword ptr [EDX + 0xb0] */
        uint32_t t_ = rd32((c->r[2] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040730u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604072au; recomp_jump(c, 0x6040730u); return;
}

void fn_06040730(X86 *RECOMP_CTX c) {
    {   /* 06040730 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6040730u; recomp_jump(c, 0x6040731u); return;
}

void fn_06040731(X86 *RECOMP_CTX c) {
    {   /* 06040731 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6040731u; recomp_jump(c, 0x6040732u); return;
}

void fn_06040732(X86 *RECOMP_CTX c) {
    {   /* 06040732 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6040732u; recomp_jump(c, 0x6040733u); return;
}

void fn_06040733(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06040733 MOV ESP,EBP */
    c->eip = 0x6040733u; recomp_jump(c, 0x6040735u); return;
}

void fn_06040735(X86 *RECOMP_CTX c) {
    {   /* 06040735 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6040735u; recomp_jump(c, 0x6040736u); return;
}

void fn_06040736(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06040736 RET 0xc */
}

void fn_06040740(X86 *RECOMP_CTX c) {
    {   /* 06040740 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040740u; recomp_jump(c, 0x6040741u); return;
}

void fn_06040741(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06040741 MOV EBP,ESP */
    c->eip = 0x6040741u; recomp_jump(c, 0x6040743u); return;
}

void fn_06040743(X86 *RECOMP_CTX c) {
    {   /* 06040743 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x6040743u; recomp_jump(c, 0x6040746u); return;
}

void fn_06040746(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06040746 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6040746u; recomp_jump(c, 0x6040749u); return;
}

void fn_06040749(X86 *RECOMP_CTX c) {
    {   /* 06040749 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6040749u; recomp_jump(c, 0x604074bu); return;
}

void fn_0604074b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604074b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604074bu; recomp_jump(c, 0x604074eu); return;
}

void fn_0604074e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604074eu; recomp_jump(c, 0x6040755u); return; }  /* 0604074e JL 0x6040755 */
    c->eip = 0x604074eu; recomp_jump(c, 0x6040750u); return;
}

void fn_06040750(X86 *RECOMP_CTX c) {
    {   /* 06040750 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6040750u; recomp_jump(c, 0x6040753u); return;
}

void fn_06040753(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6040753u; recomp_jump(c, 0x6040756u); return; }  /* 06040753 JL 0x6040756 */
    c->eip = 0x6040753u; recomp_jump(c, 0x6040755u); return;
}

void fn_06040755(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06040755 INT3 */
}

void fn_06040756(X86 *RECOMP_CTX c) {
    {   /* 06040756 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040756u; recomp_jump(c, 0x6040757u); return;
}

void fn_06040757(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06040757 SHL EAX,0x5 */
    c->eip = 0x6040757u; recomp_jump(c, 0x604075au); return;
}

void fn_0604075a(X86 *RECOMP_CTX c) {
    {   /* 0604075a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604075au; recomp_jump(c, 0x604075cu); return;
}

void fn_0604075c(X86 *RECOMP_CTX c) {
    {   /* 0604075c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604075cu; recomp_jump(c, 0x604075du); return;
}

void fn_0604075d(X86 *RECOMP_CTX c) {
    {   /* 0604075d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604075du; recomp_jump(c, 0x604075eu); return;
}

void fn_0604075e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604075e MOV ECX,EAX */
    c->eip = 0x604075eu; recomp_jump(c, 0x6040760u); return;
}

void fn_06040760(X86 *RECOMP_CTX c) {
    {   /* 06040760 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6040765u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6040760u; recomp_jump(c, 0x6040765u); return;
}

void fn_06040765(X86 *RECOMP_CTX c) {
    {   /* 06040765 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6040765u; recomp_jump(c, 0x6040768u); return;
}

void fn_06040768(X86 *RECOMP_CTX c) {
    {   /* 06040768 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040768u; recomp_jump(c, 0x604076du); return;
}

void fn_0604076d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0604076d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x604076du; recomp_jump(c, 0x6040770u); return;
}

void fn_06040770(X86 *RECOMP_CTX c) {
    {   /* 06040770 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040776u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040770u; recomp_jump(c, 0x6040776u); return;
}

void fn_06040776(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06040776 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6040776u; recomp_jump(c, 0x604077cu); return;
}

void fn_0604077c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604077c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604077cu; recomp_jump(c, 0x604077eu); return;
}

void fn_0604077e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0604077e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x604077eu; recomp_jump(c, 0x6040781u); return;
}

void fn_06040781(X86 *RECOMP_CTX c) {
    {   /* 06040781 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040781u; recomp_jump(c, 0x6040782u); return;
}

void fn_06040782(X86 *RECOMP_CTX c) {
    {   /* 06040782 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040785u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040782u; recomp_jump(c, 0x6040785u); return;
}

void fn_06040785(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06040785 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6040785u; recomp_jump(c, 0x6040788u); return;
}

void fn_06040788(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040788 MOV ESI,EAX */
    c->eip = 0x6040788u; recomp_jump(c, 0x604078au); return;
}

void fn_0604078a(X86 *RECOMP_CTX c) {
    {   /* 0604078a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040790u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604078au; recomp_jump(c, 0x6040790u); return;
}

void fn_06040790(X86 *RECOMP_CTX c) {
    {   /* 06040790 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040790u; recomp_jump(c, 0x6040795u); return;
}

void fn_06040795(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06040795 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6040795u; recomp_jump(c, 0x6040798u); return;
}

void fn_06040798(X86 *RECOMP_CTX c) {
    {   /* 06040798 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604079eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040798u; recomp_jump(c, 0x604079eu); return;
}

void fn_0604079e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0604079e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x604079eu; recomp_jump(c, 0x60407a4u); return;
}

void fn_060407a4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060407a4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x60407a4u; recomp_jump(c, 0x60407a6u); return;
}

void fn_060407a6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 060407a6 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x60407a6u; recomp_jump(c, 0x60407a9u); return;
}

void fn_060407a9(X86 *RECOMP_CTX c) {
    {   /* 060407a9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60407a9u; recomp_jump(c, 0x60407aau); return;
}

void fn_060407aa(X86 *RECOMP_CTX c) {
    {   /* 060407aa CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60407adu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60407aau; recomp_jump(c, 0x60407adu); return;
}

void fn_060407ad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060407ad LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60407adu; recomp_jump(c, 0x60407b0u); return;
}

void fn_060407b0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 060407b0 MOV EDI,EAX */
    c->eip = 0x60407b0u; recomp_jump(c, 0x60407b2u); return;
}

void fn_060407b2(X86 *RECOMP_CTX c) {
    {   /* 060407b2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60407b8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60407b2u; recomp_jump(c, 0x60407b8u); return;
}

void fn_060407b8(X86 *RECOMP_CTX c) {
    {   /* 060407b8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60407b8u; recomp_jump(c, 0x60407bdu); return;
}

void fn_060407bd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 060407bd LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60407bdu; recomp_jump(c, 0x60407c0u); return;
}

void fn_060407c0(X86 *RECOMP_CTX c) {
    {   /* 060407c0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60407c6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60407c0u; recomp_jump(c, 0x60407c6u); return;
}

void fn_060407c6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060407c6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60407c6u; recomp_jump(c, 0x60407ccu); return;
}

void fn_060407cc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060407cc MOV EAX,dword ptr [ECX] */
    c->eip = 0x60407ccu; recomp_jump(c, 0x60407ceu); return;
}

void fn_060407ce(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 060407ce LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60407ceu; recomp_jump(c, 0x60407d1u); return;
}

void fn_060407d1(X86 *RECOMP_CTX c) {
    {   /* 060407d1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60407d1u; recomp_jump(c, 0x60407d2u); return;
}

void fn_060407d2(X86 *RECOMP_CTX c) {
    {   /* 060407d2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60407d5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60407d2u; recomp_jump(c, 0x60407d5u); return;
}

void fn_060407d5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 060407d5 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60407d5u; recomp_jump(c, 0x60407d8u); return;
}

void fn_060407d8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060407d8 MOV EBX,EAX */
    c->eip = 0x60407d8u; recomp_jump(c, 0x60407dau); return;
}

void fn_060407da(X86 *RECOMP_CTX c) {
    {   /* 060407da CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60407e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60407dau; recomp_jump(c, 0x60407e0u); return;
}

void fn_060407e0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060407e0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60407e0u; recomp_jump(c, 0x60407e2u); return;
}

void fn_060407e2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 060407e2 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60407e2u; recomp_jump(c, 0x60407e5u); return;
}

void fn_060407e5(X86 *RECOMP_CTX c) {
    {   /* 060407e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60407e5u; recomp_jump(c, 0x60407e6u); return;
}

void fn_060407e6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060407e6 MOV ECX,ESI */
    c->eip = 0x60407e6u; recomp_jump(c, 0x60407e8u); return;
}

void fn_060407e8(X86 *RECOMP_CTX c) {
    {   /* 060407e8 CALL dword ptr [EAX + 0x114] */
        uint32_t t_ = rd32((c->r[0] + 0x114u));
        c->r[4] -= 4; wr32(c->r[4], 0x60407eeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60407e8u; recomp_jump(c, 0x60407eeu); return;
}

void fn_060407ee(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 060407ee MOV EDX,dword ptr [EDI] */
    c->eip = 0x60407eeu; recomp_jump(c, 0x60407f0u); return;
}

void fn_060407f0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060407f0 MOV ESI,EAX */
    c->eip = 0x60407f0u; recomp_jump(c, 0x60407f2u); return;
}

void fn_060407f2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 060407f2 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60407f2u; recomp_jump(c, 0x60407f5u); return;
}

void fn_060407f5(X86 *RECOMP_CTX c) {
    {   /* 060407f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60407f5u; recomp_jump(c, 0x60407f6u); return;
}

void fn_060407f6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060407f6 MOV ECX,EDI */
    c->eip = 0x60407f6u; recomp_jump(c, 0x60407f8u); return;
}

void fn_060407f8(X86 *RECOMP_CTX c) {
    {   /* 060407f8 CALL dword ptr [EDX + 0x114] */
        uint32_t t_ = rd32((c->r[2] + 0x114u));
        c->r[4] -= 4; wr32(c->r[4], 0x60407feu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60407f8u; recomp_jump(c, 0x60407feu); return;
}

void fn_060407fe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 060407fe MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x60407feu; recomp_jump(c, 0x6040801u); return;
}

void fn_06040801(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06040801 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6040801u; recomp_jump(c, 0x6040804u); return;
}

void fn_06040804(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06040804 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6040804u; recomp_jump(c, 0x6040807u); return;
}

void fn_06040807(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06040807 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6040807u; recomp_jump(c, 0x6040809u); return;
}

void fn_06040809(X86 *RECOMP_CTX c) {
    {   /* 06040809 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040809u; recomp_jump(c, 0x604080au); return;
}

void fn_0604080a(X86 *RECOMP_CTX c) {
    {   /* 0604080a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604080au; recomp_jump(c, 0x604080bu); return;
}

void fn_0604080b(X86 *RECOMP_CTX c) {
    {   /* 0604080b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604080bu; recomp_jump(c, 0x604080cu); return;
}

void fn_0604080c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604080c MOV ECX,EBX */
    c->eip = 0x604080cu; recomp_jump(c, 0x604080eu); return;
}

void fn_0604080e(X86 *RECOMP_CTX c) {
    {   /* 0604080e CALL dword ptr [EDX + 0x118] */
        uint32_t t_ = rd32((c->r[2] + 0x118u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040814u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604080eu; recomp_jump(c, 0x6040814u); return;
}

void fn_06040814(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 06040814 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x6040814u; recomp_jump(c, 0x604081au); return;
}

void fn_0604081a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0604081a MOV EDX,dword ptr [ECX] */
    c->eip = 0x604081au; recomp_jump(c, 0x604081cu); return;
}

void fn_0604081c(X86 *RECOMP_CTX c) {
    {   /* 0604081c CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x604081fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604081cu; recomp_jump(c, 0x604081fu); return;
}

void fn_0604081f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604081f MOV ESI,EAX */
    c->eip = 0x604081fu; recomp_jump(c, 0x6040821u); return;
}

void fn_06040821(X86 *RECOMP_CTX c) {
    {   /* 06040821 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6040821u; recomp_jump(c, 0x6040823u); return;
}

void fn_06040823(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6040823u; recomp_jump(c, 0x60408a0u); return; }  /* 06040823 JE 0x60408a0 */
    c->eip = 0x6040823u; recomp_jump(c, 0x6040825u); return;
}

void fn_06040825(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06040825 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6040825u; recomp_jump(c, 0x6040827u); return;
}

void fn_06040827(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040827 MOV ECX,ESI */
    c->eip = 0x6040827u; recomp_jump(c, 0x6040829u); return;
}

void fn_06040829(X86 *RECOMP_CTX c) {
    {   /* 06040829 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x604082cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040829u; recomp_jump(c, 0x604082cu); return;
}

void fn_0604082c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604082c MOV EDX,dword ptr [ESI] */
    c->eip = 0x604082cu; recomp_jump(c, 0x604082eu); return;
}

void fn_0604082e(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0604082e MOV EBX,EAX */
    c->eip = 0x604082eu; recomp_jump(c, 0x6040830u); return;
}

void fn_06040830(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 06040830 MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x6040830u; recomp_jump(c, 0x6040833u); return;
}

void fn_06040833(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 06040833 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x6040833u; recomp_jump(c, 0x6040836u); return;
}

void fn_06040836(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040836 MOV ECX,ESI */
    c->eip = 0x6040836u; recomp_jump(c, 0x6040838u); return;
}

void fn_06040838(X86 *RECOMP_CTX c) {
    {   /* 06040838 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x604083eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040838u; recomp_jump(c, 0x604083eu); return;
}

void fn_0604083e(X86 *RECOMP_CTX c) {
    {   /* 0604083e CMP EBX,EAX */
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
    c->eip = 0x604083eu; recomp_jump(c, 0x6040840u); return;
}

void fn_06040840(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6040840u; recomp_jump(c, 0x60408a0u); return; }  /* 06040840 JE 0x60408a0 */
    c->eip = 0x6040840u; recomp_jump(c, 0x6040842u); return;
}

void fn_06040842(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06040842 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6040842u; recomp_jump(c, 0x6040845u); return;
}

void fn_06040845(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 06040845 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x6040845u; recomp_jump(c, 0x604084bu); return;
}

void fn_0604084b(X86 *RECOMP_CTX c) {
    {   /* 0604084b ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x604084bu; recomp_jump(c, 0x6040851u); return;
}

void fn_06040851(X86 *RECOMP_CTX c) {
    {   /* 06040851 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040854u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040851u; recomp_jump(c, 0x6040854u); return;
}

void fn_06040854(X86 *RECOMP_CTX c) {
    {   /* 06040854 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6040854u; recomp_jump(c, 0x6040856u); return;
}

void fn_06040856(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6040856u; recomp_jump(c, 0x60408a0u); return; }  /* 06040856 JNE 0x60408a0 */
    c->eip = 0x6040856u; recomp_jump(c, 0x6040858u); return;
}

void fn_06040858(X86 *RECOMP_CTX c) {
    {   /* 06040858 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x604085du);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6040858u; recomp_jump(c, 0x604085du); return;
}

void fn_0604085d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604085d MOV ESI,EAX */
    c->eip = 0x604085du; recomp_jump(c, 0x604085fu); return;
}

void fn_0604085f(X86 *RECOMP_CTX c) {
    {   /* 0604085f CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6040864u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x604085fu; recomp_jump(c, 0x6040864u); return;
}

void fn_06040864(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06040864 MOV EBX,EAX */
    c->eip = 0x6040864u; recomp_jump(c, 0x6040866u); return;
}

void fn_06040866(X86 *RECOMP_CTX c) {
    {   /* 06040866 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x604086bu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6040866u; recomp_jump(c, 0x604086bu); return;
}

void fn_0604086b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604086b MOV EDX,dword ptr [ESI] */
    c->eip = 0x604086bu; recomp_jump(c, 0x604086du); return;
}

void fn_0604086d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0604086d MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x604086du; recomp_jump(c, 0x6040870u); return;
}

void fn_06040870(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06040870 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6040870u; recomp_jump(c, 0x6040873u); return;
}

void fn_06040873(X86 *RECOMP_CTX c) {
    {   /* 06040873 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040873u; recomp_jump(c, 0x6040874u); return;
}

void fn_06040874(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040874 MOV ECX,ESI */
    c->eip = 0x6040874u; recomp_jump(c, 0x6040876u); return;
}

void fn_06040876(X86 *RECOMP_CTX c) {
    {   /* 06040876 CALL dword ptr [EDX + 0x114] */
        uint32_t t_ = rd32((c->r[2] + 0x114u));
        c->r[4] -= 4; wr32(c->r[4], 0x604087cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040876u; recomp_jump(c, 0x604087cu); return;
}

void fn_0604087c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0604087c MOV EDX,dword ptr [EBX] */
    c->eip = 0x604087cu; recomp_jump(c, 0x604087eu); return;
}

void fn_0604087e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604087e MOV ESI,EAX */
    c->eip = 0x604087eu; recomp_jump(c, 0x6040880u); return;
}

void fn_06040880(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 06040880 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6040880u; recomp_jump(c, 0x6040883u); return;
}

void fn_06040883(X86 *RECOMP_CTX c) {
    {   /* 06040883 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040883u; recomp_jump(c, 0x6040884u); return;
}

void fn_06040884(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06040884 MOV ECX,EBX */
    c->eip = 0x6040884u; recomp_jump(c, 0x6040886u); return;
}

void fn_06040886(X86 *RECOMP_CTX c) {
    {   /* 06040886 CALL dword ptr [EDX + 0x114] */
        uint32_t t_ = rd32((c->r[2] + 0x114u));
        c->r[4] -= 4; wr32(c->r[4], 0x604088cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040886u; recomp_jump(c, 0x604088cu); return;
}

void fn_0604088c(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0604088c MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x604088cu; recomp_jump(c, 0x604088fu); return;
}

void fn_0604088f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0604088f MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x604088fu; recomp_jump(c, 0x6040892u); return;
}

void fn_06040892(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06040892 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6040892u; recomp_jump(c, 0x6040895u); return;
}

void fn_06040895(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06040895 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6040895u; recomp_jump(c, 0x6040897u); return;
}

void fn_06040897(X86 *RECOMP_CTX c) {
    {   /* 06040897 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040897u; recomp_jump(c, 0x6040898u); return;
}

void fn_06040898(X86 *RECOMP_CTX c) {
    {   /* 06040898 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040898u; recomp_jump(c, 0x6040899u); return;
}

void fn_06040899(X86 *RECOMP_CTX c) {
    {   /* 06040899 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040899u; recomp_jump(c, 0x604089au); return;
}

void fn_0604089a(X86 *RECOMP_CTX c) {
    {   /* 0604089a CALL dword ptr [EDX + 0xb8] */
        uint32_t t_ = rd32((c->r[2] + 0xb8u));
        c->r[4] -= 4; wr32(c->r[4], 0x60408a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604089au; recomp_jump(c, 0x60408a0u); return;
}

void fn_060408a0(X86 *RECOMP_CTX c) {
    {   /* 060408a0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60408a0u; recomp_jump(c, 0x60408a1u); return;
}

void fn_060408a1(X86 *RECOMP_CTX c) {
    {   /* 060408a1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60408a1u; recomp_jump(c, 0x60408a2u); return;
}

void fn_060408a2(X86 *RECOMP_CTX c) {
    {   /* 060408a2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60408a2u; recomp_jump(c, 0x60408a3u); return;
}

void fn_060408a3(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060408a3 MOV ESP,EBP */
    c->eip = 0x60408a3u; recomp_jump(c, 0x60408a5u); return;
}

void fn_060408a5(X86 *RECOMP_CTX c) {
    {   /* 060408a5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60408a5u; recomp_jump(c, 0x60408a6u); return;
}

void fn_060408a6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060408a6 RET 0xc */
}

void fn_060408b0(X86 *RECOMP_CTX c) {
    {   /* 060408b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60408b0u; recomp_jump(c, 0x60408b1u); return;
}

void fn_060408b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060408b1 MOV EBP,ESP */
    c->eip = 0x60408b1u; recomp_jump(c, 0x60408b3u); return;
}

void fn_060408b3(X86 *RECOMP_CTX c) {
    {   /* 060408b3 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x60408b3u; recomp_jump(c, 0x60408b6u); return;
}

void fn_060408b6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060408b6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60408b6u; recomp_jump(c, 0x60408b9u); return;
}

void fn_060408b9(X86 *RECOMP_CTX c) {
    {   /* 060408b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60408b9u; recomp_jump(c, 0x60408bbu); return;
}

void fn_060408bb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060408bb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60408bbu; recomp_jump(c, 0x60408beu); return;
}

void fn_060408be(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60408beu; recomp_jump(c, 0x60408c5u); return; }  /* 060408be JL 0x60408c5 */
    c->eip = 0x60408beu; recomp_jump(c, 0x60408c0u); return;
}

void fn_060408c0(X86 *RECOMP_CTX c) {
    {   /* 060408c0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60408c0u; recomp_jump(c, 0x60408c3u); return;
}

void fn_060408c3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60408c3u; recomp_jump(c, 0x60408c6u); return; }  /* 060408c3 JL 0x60408c6 */
    c->eip = 0x60408c3u; recomp_jump(c, 0x60408c5u); return;
}

void fn_060408c5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060408c5 INT3 */
}

void fn_060408c6(X86 *RECOMP_CTX c) {
    {   /* 060408c6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60408c6u; recomp_jump(c, 0x60408c7u); return;
}

void fn_060408c7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060408c7 SHL EAX,0x5 */
    c->eip = 0x60408c7u; recomp_jump(c, 0x60408cau); return;
}

void fn_060408ca(X86 *RECOMP_CTX c) {
    {   /* 060408ca ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60408cau; recomp_jump(c, 0x60408ccu); return;
}

void fn_060408cc(X86 *RECOMP_CTX c) {
    {   /* 060408cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60408ccu; recomp_jump(c, 0x60408cdu); return;
}

void fn_060408cd(X86 *RECOMP_CTX c) {
    {   /* 060408cd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60408cdu; recomp_jump(c, 0x60408ceu); return;
}

void fn_060408ce(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060408ce MOV ECX,EAX */
    c->eip = 0x60408ceu; recomp_jump(c, 0x60408d0u); return;
}

void fn_060408d0(X86 *RECOMP_CTX c) {
    {   /* 060408d0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60408d5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60408d0u; recomp_jump(c, 0x60408d5u); return;
}

void fn_060408d5(X86 *RECOMP_CTX c) {
    {   /* 060408d5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60408d5u; recomp_jump(c, 0x60408d8u); return;
}

void fn_060408d8(X86 *RECOMP_CTX c) {
    {   /* 060408d8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60408d8u; recomp_jump(c, 0x60408ddu); return;
}

void fn_060408dd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060408dd LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60408ddu; recomp_jump(c, 0x60408e0u); return;
}

void fn_060408e0(X86 *RECOMP_CTX c) {
    {   /* 060408e0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60408e6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60408e0u; recomp_jump(c, 0x60408e6u); return;
}

void fn_060408e6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060408e6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60408e6u; recomp_jump(c, 0x60408ecu); return;
}

void fn_060408ec(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060408ec MOV EAX,dword ptr [ECX] */
    c->eip = 0x60408ecu; recomp_jump(c, 0x60408eeu); return;
}

void fn_060408ee(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 060408ee LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x60408eeu; recomp_jump(c, 0x60408f1u); return;
}

void fn_060408f1(X86 *RECOMP_CTX c) {
    {   /* 060408f1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60408f1u; recomp_jump(c, 0x60408f2u); return;
}

void fn_060408f2(X86 *RECOMP_CTX c) {
    {   /* 060408f2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60408f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60408f2u; recomp_jump(c, 0x60408f5u); return;
}

void fn_060408f5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060408f5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60408f5u; recomp_jump(c, 0x60408f8u); return;
}

void fn_060408f8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060408f8 MOV ESI,EAX */
    c->eip = 0x60408f8u; recomp_jump(c, 0x60408fau); return;
}

void fn_060408fa(X86 *RECOMP_CTX c) {
    {   /* 060408fa CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040900u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60408fau; recomp_jump(c, 0x6040900u); return;
}

void fn_06040900(X86 *RECOMP_CTX c) {
    {   /* 06040900 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040900u; recomp_jump(c, 0x6040905u); return;
}

void fn_06040905(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06040905 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6040905u; recomp_jump(c, 0x6040908u); return;
}

void fn_06040908(X86 *RECOMP_CTX c) {
    {   /* 06040908 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604090eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040908u; recomp_jump(c, 0x604090eu); return;
}

void fn_0604090e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0604090e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x604090eu; recomp_jump(c, 0x6040914u); return;
}

void fn_06040914(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06040914 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6040914u; recomp_jump(c, 0x6040916u); return;
}

void fn_06040916(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06040916 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6040916u; recomp_jump(c, 0x6040919u); return;
}

void fn_06040919(X86 *RECOMP_CTX c) {
    {   /* 06040919 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040919u; recomp_jump(c, 0x604091au); return;
}

void fn_0604091a(X86 *RECOMP_CTX c) {
    {   /* 0604091a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x604091du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604091au; recomp_jump(c, 0x604091du); return;
}

void fn_0604091d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0604091d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x604091du; recomp_jump(c, 0x6040920u); return;
}

void fn_06040920(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06040920 MOV EDI,EAX */
    c->eip = 0x6040920u; recomp_jump(c, 0x6040922u); return;
}

void fn_06040922(X86 *RECOMP_CTX c) {
    {   /* 06040922 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040928u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040922u; recomp_jump(c, 0x6040928u); return;
}

void fn_06040928(X86 *RECOMP_CTX c) {
    {   /* 06040928 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040928u; recomp_jump(c, 0x604092du); return;
}

void fn_0604092d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0604092d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604092du; recomp_jump(c, 0x6040930u); return;
}

void fn_06040930(X86 *RECOMP_CTX c) {
    {   /* 06040930 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040936u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040930u; recomp_jump(c, 0x6040936u); return;
}

void fn_06040936(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06040936 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6040936u; recomp_jump(c, 0x604093cu); return;
}

void fn_0604093c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604093c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604093cu; recomp_jump(c, 0x604093eu); return;
}

void fn_0604093e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0604093e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604093eu; recomp_jump(c, 0x6040941u); return;
}

void fn_06040941(X86 *RECOMP_CTX c) {
    {   /* 06040941 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040941u; recomp_jump(c, 0x6040942u); return;
}

void fn_06040942(X86 *RECOMP_CTX c) {
    {   /* 06040942 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040945u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040942u; recomp_jump(c, 0x6040945u); return;
}

void fn_06040945(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06040945 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6040945u; recomp_jump(c, 0x6040948u); return;
}

void fn_06040948(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06040948 MOV EBX,EAX */
    c->eip = 0x6040948u; recomp_jump(c, 0x604094au); return;
}

void fn_0604094a(X86 *RECOMP_CTX c) {
    {   /* 0604094a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040950u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604094au; recomp_jump(c, 0x6040950u); return;
}

void fn_06040950(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06040950 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6040950u; recomp_jump(c, 0x6040952u); return;
}

void fn_06040952(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06040952 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6040952u; recomp_jump(c, 0x6040955u); return;
}

void fn_06040955(X86 *RECOMP_CTX c) {
    {   /* 06040955 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040955u; recomp_jump(c, 0x6040956u); return;
}

void fn_06040956(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040956 MOV ECX,ESI */
    c->eip = 0x6040956u; recomp_jump(c, 0x6040958u); return;
}

void fn_06040958(X86 *RECOMP_CTX c) {
    {   /* 06040958 CALL dword ptr [EAX + 0x104] */
        uint32_t t_ = rd32((c->r[0] + 0x104u));
        c->r[4] -= 4; wr32(c->r[4], 0x604095eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040958u; recomp_jump(c, 0x604095eu); return;
}

void fn_0604095e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0604095e MOV EDX,dword ptr [EDI] */
    c->eip = 0x604095eu; recomp_jump(c, 0x6040960u); return;
}

void fn_06040960(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040960 MOV ESI,EAX */
    c->eip = 0x6040960u; recomp_jump(c, 0x6040962u); return;
}

void fn_06040962(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06040962 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6040962u; recomp_jump(c, 0x6040965u); return;
}

void fn_06040965(X86 *RECOMP_CTX c) {
    {   /* 06040965 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040965u; recomp_jump(c, 0x6040966u); return;
}

void fn_06040966(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06040966 MOV ECX,EDI */
    c->eip = 0x6040966u; recomp_jump(c, 0x6040968u); return;
}

void fn_06040968(X86 *RECOMP_CTX c) {
    {   /* 06040968 CALL dword ptr [EDX + 0x104] */
        uint32_t t_ = rd32((c->r[2] + 0x104u));
        c->r[4] -= 4; wr32(c->r[4], 0x604096eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040968u; recomp_jump(c, 0x604096eu); return;
}

void fn_0604096e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0604096e MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x604096eu; recomp_jump(c, 0x6040971u); return;
}

void fn_06040971(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06040971 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6040971u; recomp_jump(c, 0x6040974u); return;
}

void fn_06040974(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06040974 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6040974u; recomp_jump(c, 0x6040976u); return;
}

void fn_06040976(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06040976 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6040976u; recomp_jump(c, 0x6040978u); return;
}

void fn_06040978(X86 *RECOMP_CTX c) {
    {   /* 06040978 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040978u; recomp_jump(c, 0x6040979u); return;
}

void fn_06040979(X86 *RECOMP_CTX c) {
    {   /* 06040979 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040979u; recomp_jump(c, 0x604097au); return;
}

void fn_0604097a(X86 *RECOMP_CTX c) {
    {   /* 0604097a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604097au; recomp_jump(c, 0x604097bu); return;
}

void fn_0604097b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604097b MOV ECX,EBX */
    c->eip = 0x604097bu; recomp_jump(c, 0x604097du); return;
}

void fn_0604097d(X86 *RECOMP_CTX c) {
    {   /* 0604097d CALL dword ptr [EDX + 0x108] */
        uint32_t t_ = rd32((c->r[2] + 0x108u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040983u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604097du; recomp_jump(c, 0x6040983u); return;
}

void fn_06040983(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 06040983 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x6040983u; recomp_jump(c, 0x6040989u); return;
}

void fn_06040989(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06040989 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6040989u; recomp_jump(c, 0x604098bu); return;
}

void fn_0604098b(X86 *RECOMP_CTX c) {
    {   /* 0604098b CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x604098eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604098bu; recomp_jump(c, 0x604098eu); return;
}

void fn_0604098e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604098e MOV ESI,EAX */
    c->eip = 0x604098eu; recomp_jump(c, 0x6040990u); return;
}

void fn_06040990(X86 *RECOMP_CTX c) {
    {   /* 06040990 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6040990u; recomp_jump(c, 0x6040992u); return;
}

void fn_06040992(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6040992u; recomp_jump(c, 0x6040a0eu); return; }  /* 06040992 JE 0x6040a0e */
    c->eip = 0x6040992u; recomp_jump(c, 0x6040994u); return;
}

void fn_06040994(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06040994 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6040994u; recomp_jump(c, 0x6040996u); return;
}

void fn_06040996(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040996 MOV ECX,ESI */
    c->eip = 0x6040996u; recomp_jump(c, 0x6040998u); return;
}

void fn_06040998(X86 *RECOMP_CTX c) {
    {   /* 06040998 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x604099bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040998u; recomp_jump(c, 0x604099bu); return;
}

void fn_0604099b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604099b MOV EDX,dword ptr [ESI] */
    c->eip = 0x604099bu; recomp_jump(c, 0x604099du); return;
}

void fn_0604099d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0604099d MOV EBX,EAX */
    c->eip = 0x604099du; recomp_jump(c, 0x604099fu); return;
}

void fn_0604099f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0604099f MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x604099fu; recomp_jump(c, 0x60409a2u); return;
}

void fn_060409a2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 060409a2 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x60409a2u; recomp_jump(c, 0x60409a5u); return;
}

void fn_060409a5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060409a5 MOV ECX,ESI */
    c->eip = 0x60409a5u; recomp_jump(c, 0x60409a7u); return;
}

void fn_060409a7(X86 *RECOMP_CTX c) {
    {   /* 060409a7 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x60409adu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60409a7u; recomp_jump(c, 0x60409adu); return;
}

void fn_060409ad(X86 *RECOMP_CTX c) {
    {   /* 060409ad CMP EBX,EAX */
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
    c->eip = 0x60409adu; recomp_jump(c, 0x60409afu); return;
}

void fn_060409af(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60409afu; recomp_jump(c, 0x6040a0eu); return; }  /* 060409af JE 0x6040a0e */
    c->eip = 0x60409afu; recomp_jump(c, 0x60409b1u); return;
}

void fn_060409b1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060409b1 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60409b1u; recomp_jump(c, 0x60409b4u); return;
}

void fn_060409b4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 060409b4 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x60409b4u; recomp_jump(c, 0x60409bau); return;
}

void fn_060409ba(X86 *RECOMP_CTX c) {
    {   /* 060409ba ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x60409bau; recomp_jump(c, 0x60409c0u); return;
}

void fn_060409c0(X86 *RECOMP_CTX c) {
    {   /* 060409c0 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x60409c3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60409c0u; recomp_jump(c, 0x60409c3u); return;
}

void fn_060409c3(X86 *RECOMP_CTX c) {
    {   /* 060409c3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60409c3u; recomp_jump(c, 0x60409c5u); return;
}

void fn_060409c5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60409c5u; recomp_jump(c, 0x6040a0eu); return; }  /* 060409c5 JNE 0x6040a0e */
    c->eip = 0x60409c5u; recomp_jump(c, 0x60409c7u); return;
}

void fn_060409c7(X86 *RECOMP_CTX c) {
    {   /* 060409c7 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x60409ccu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x60409c7u; recomp_jump(c, 0x60409ccu); return;
}

void fn_060409cc(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060409cc MOV ESI,EAX */
    c->eip = 0x60409ccu; recomp_jump(c, 0x60409ceu); return;
}

void fn_060409ce(X86 *RECOMP_CTX c) {
    {   /* 060409ce CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x60409d3u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x60409ceu; recomp_jump(c, 0x60409d3u); return;
}

void fn_060409d3(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060409d3 MOV EBX,EAX */
    c->eip = 0x60409d3u; recomp_jump(c, 0x60409d5u); return;
}

void fn_060409d5(X86 *RECOMP_CTX c) {
    {   /* 060409d5 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x60409dau);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x60409d5u; recomp_jump(c, 0x60409dau); return;
}

void fn_060409da(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060409da MOV EDX,dword ptr [ESI] */
    c->eip = 0x60409dau; recomp_jump(c, 0x60409dcu); return;
}

void fn_060409dc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 060409dc MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x60409dcu; recomp_jump(c, 0x60409dfu); return;
}

void fn_060409df(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 060409df LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60409dfu; recomp_jump(c, 0x60409e2u); return;
}

void fn_060409e2(X86 *RECOMP_CTX c) {
    {   /* 060409e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60409e2u; recomp_jump(c, 0x60409e3u); return;
}

void fn_060409e3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060409e3 MOV ECX,ESI */
    c->eip = 0x60409e3u; recomp_jump(c, 0x60409e5u); return;
}

void fn_060409e5(X86 *RECOMP_CTX c) {
    {   /* 060409e5 CALL dword ptr [EDX + 0x104] */
        uint32_t t_ = rd32((c->r[2] + 0x104u));
        c->r[4] -= 4; wr32(c->r[4], 0x60409ebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60409e5u; recomp_jump(c, 0x60409ebu); return;
}

void fn_060409eb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 060409eb MOV EDX,dword ptr [EBX] */
    c->eip = 0x60409ebu; recomp_jump(c, 0x60409edu); return;
}

void fn_060409ed(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060409ed MOV ESI,EAX */
    c->eip = 0x60409edu; recomp_jump(c, 0x60409efu); return;
}

void fn_060409ef(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 060409ef LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x60409efu; recomp_jump(c, 0x60409f2u); return;
}

void fn_060409f2(X86 *RECOMP_CTX c) {
    {   /* 060409f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60409f2u; recomp_jump(c, 0x60409f3u); return;
}

void fn_060409f3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060409f3 MOV ECX,EBX */
    c->eip = 0x60409f3u; recomp_jump(c, 0x60409f5u); return;
}

void fn_060409f5(X86 *RECOMP_CTX c) {
    {   /* 060409f5 CALL dword ptr [EDX + 0x104] */
        uint32_t t_ = rd32((c->r[2] + 0x104u));
        c->r[4] -= 4; wr32(c->r[4], 0x60409fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60409f5u; recomp_jump(c, 0x60409fbu); return;
}

void fn_060409fb(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 060409fb MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x60409fbu; recomp_jump(c, 0x60409feu); return;
}

void fn_060409fe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060409fe MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60409feu; recomp_jump(c, 0x6040a01u); return;
}

void fn_06040a01(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06040a01 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6040a01u; recomp_jump(c, 0x6040a03u); return;
}

void fn_06040a03(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06040a03 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6040a03u; recomp_jump(c, 0x6040a05u); return;
}

void fn_06040a05(X86 *RECOMP_CTX c) {
    {   /* 06040a05 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040a05u; recomp_jump(c, 0x6040a06u); return;
}

void fn_06040a06(X86 *RECOMP_CTX c) {
    {   /* 06040a06 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040a06u; recomp_jump(c, 0x6040a07u); return;
}

void fn_06040a07(X86 *RECOMP_CTX c) {
    {   /* 06040a07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040a07u; recomp_jump(c, 0x6040a08u); return;
}

void fn_06040a08(X86 *RECOMP_CTX c) {
    {   /* 06040a08 CALL dword ptr [EDX + 0xa8] */
        uint32_t t_ = rd32((c->r[2] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040a0eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040a08u; recomp_jump(c, 0x6040a0eu); return;
}

void fn_06040a0e(X86 *RECOMP_CTX c) {
    {   /* 06040a0e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6040a0eu; recomp_jump(c, 0x6040a0fu); return;
}

void fn_06040a0f(X86 *RECOMP_CTX c) {
    {   /* 06040a0f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6040a0fu; recomp_jump(c, 0x6040a10u); return;
}

void fn_06040a10(X86 *RECOMP_CTX c) {
    {   /* 06040a10 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6040a10u; recomp_jump(c, 0x6040a11u); return;
}

void fn_06040a11(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06040a11 MOV ESP,EBP */
    c->eip = 0x6040a11u; recomp_jump(c, 0x6040a13u); return;
}

void fn_06040a13(X86 *RECOMP_CTX c) {
    {   /* 06040a13 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6040a13u; recomp_jump(c, 0x6040a14u); return;
}

void fn_06040a14(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06040a14 RET 0xc */
}

void fn_06040a20(X86 *RECOMP_CTX c) {
    {   /* 06040a20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040a20u; recomp_jump(c, 0x6040a21u); return;
}

void fn_06040a21(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06040a21 MOV EBP,ESP */
    c->eip = 0x6040a21u; recomp_jump(c, 0x6040a23u); return;
}

void fn_06040a23(X86 *RECOMP_CTX c) {
    {   /* 06040a23 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x6040a23u; recomp_jump(c, 0x6040a26u); return;
}

void fn_06040a26(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06040a26 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6040a26u; recomp_jump(c, 0x6040a29u); return;
}

void fn_06040a29(X86 *RECOMP_CTX c) {
    {   /* 06040a29 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6040a29u; recomp_jump(c, 0x6040a2bu); return;
}

void fn_06040a2b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06040a2b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6040a2bu; recomp_jump(c, 0x6040a2eu); return;
}

void fn_06040a2e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6040a2eu; recomp_jump(c, 0x6040a35u); return; }  /* 06040a2e JL 0x6040a35 */
    c->eip = 0x6040a2eu; recomp_jump(c, 0x6040a30u); return;
}

void fn_06040a30(X86 *RECOMP_CTX c) {
    {   /* 06040a30 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6040a30u; recomp_jump(c, 0x6040a33u); return;
}

void fn_06040a33(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6040a33u; recomp_jump(c, 0x6040a36u); return; }  /* 06040a33 JL 0x6040a36 */
    c->eip = 0x6040a33u; recomp_jump(c, 0x6040a35u); return;
}

void fn_06040a35(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06040a35 INT3 */
}

void fn_06040a36(X86 *RECOMP_CTX c) {
    {   /* 06040a36 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040a36u; recomp_jump(c, 0x6040a37u); return;
}

void fn_06040a37(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06040a37 SHL EAX,0x5 */
    c->eip = 0x6040a37u; recomp_jump(c, 0x6040a3au); return;
}

void fn_06040a3a(X86 *RECOMP_CTX c) {
    {   /* 06040a3a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6040a3au; recomp_jump(c, 0x6040a3cu); return;
}

void fn_06040a3c(X86 *RECOMP_CTX c) {
    {   /* 06040a3c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040a3cu; recomp_jump(c, 0x6040a3du); return;
}

void fn_06040a3d(X86 *RECOMP_CTX c) {
    {   /* 06040a3d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040a3du; recomp_jump(c, 0x6040a3eu); return;
}

void fn_06040a3e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06040a3e MOV ECX,EAX */
    c->eip = 0x6040a3eu; recomp_jump(c, 0x6040a40u); return;
}

void fn_06040a40(X86 *RECOMP_CTX c) {
    {   /* 06040a40 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6040a45u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6040a40u; recomp_jump(c, 0x6040a45u); return;
}

void fn_06040a45(X86 *RECOMP_CTX c) {
    {   /* 06040a45 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6040a45u; recomp_jump(c, 0x6040a48u); return;
}

void fn_06040a48(X86 *RECOMP_CTX c) {
    {   /* 06040a48 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040a48u; recomp_jump(c, 0x6040a4du); return;
}

void fn_06040a4d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06040a4d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6040a4du; recomp_jump(c, 0x6040a50u); return;
}

void fn_06040a50(X86 *RECOMP_CTX c) {
    {   /* 06040a50 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040a56u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040a50u; recomp_jump(c, 0x6040a56u); return;
}

void fn_06040a56(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06040a56 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6040a56u; recomp_jump(c, 0x6040a5cu); return;
}

void fn_06040a5c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06040a5c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6040a5cu; recomp_jump(c, 0x6040a5eu); return;
}

void fn_06040a5e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 06040a5e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x6040a5eu; recomp_jump(c, 0x6040a61u); return;
}

void fn_06040a61(X86 *RECOMP_CTX c) {
    {   /* 06040a61 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040a61u; recomp_jump(c, 0x6040a62u); return;
}

void fn_06040a62(X86 *RECOMP_CTX c) {
    {   /* 06040a62 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040a65u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040a62u; recomp_jump(c, 0x6040a65u); return;
}

void fn_06040a65(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06040a65 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6040a65u; recomp_jump(c, 0x6040a68u); return;
}

void fn_06040a68(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040a68 MOV ESI,EAX */
    c->eip = 0x6040a68u; recomp_jump(c, 0x6040a6au); return;
}

void fn_06040a6a(X86 *RECOMP_CTX c) {
    {   /* 06040a6a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040a70u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040a6au; recomp_jump(c, 0x6040a70u); return;
}

void fn_06040a70(X86 *RECOMP_CTX c) {
    {   /* 06040a70 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040a70u; recomp_jump(c, 0x6040a75u); return;
}

void fn_06040a75(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06040a75 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6040a75u; recomp_jump(c, 0x6040a78u); return;
}

void fn_06040a78(X86 *RECOMP_CTX c) {
    {   /* 06040a78 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040a7eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040a78u; recomp_jump(c, 0x6040a7eu); return;
}

void fn_06040a7e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06040a7e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6040a7eu; recomp_jump(c, 0x6040a84u); return;
}

void fn_06040a84(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06040a84 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6040a84u; recomp_jump(c, 0x6040a86u); return;
}

void fn_06040a86(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06040a86 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6040a86u; recomp_jump(c, 0x6040a89u); return;
}

void fn_06040a89(X86 *RECOMP_CTX c) {
    {   /* 06040a89 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040a89u; recomp_jump(c, 0x6040a8au); return;
}

void fn_06040a8a(X86 *RECOMP_CTX c) {
    {   /* 06040a8a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040a8du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040a8au; recomp_jump(c, 0x6040a8du); return;
}

void fn_06040a8d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06040a8d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6040a8du; recomp_jump(c, 0x6040a90u); return;
}

void fn_06040a90(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06040a90 MOV EDI,EAX */
    c->eip = 0x6040a90u; recomp_jump(c, 0x6040a92u); return;
}

void fn_06040a92(X86 *RECOMP_CTX c) {
    {   /* 06040a92 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040a98u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040a92u; recomp_jump(c, 0x6040a98u); return;
}

void fn_06040a98(X86 *RECOMP_CTX c) {
    {   /* 06040a98 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040a98u; recomp_jump(c, 0x6040a9du); return;
}

void fn_06040a9d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06040a9d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6040a9du; recomp_jump(c, 0x6040aa0u); return;
}

void fn_06040aa0(X86 *RECOMP_CTX c) {
    {   /* 06040aa0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040aa6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040aa0u; recomp_jump(c, 0x6040aa6u); return;
}

void fn_06040aa6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06040aa6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6040aa6u; recomp_jump(c, 0x6040aacu); return;
}

void fn_06040aac(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06040aac MOV EAX,dword ptr [ECX] */
    c->eip = 0x6040aacu; recomp_jump(c, 0x6040aaeu); return;
}

void fn_06040aae(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 06040aae LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6040aaeu; recomp_jump(c, 0x6040ab1u); return;
}

void fn_06040ab1(X86 *RECOMP_CTX c) {
    {   /* 06040ab1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040ab1u; recomp_jump(c, 0x6040ab2u); return;
}

void fn_06040ab2(X86 *RECOMP_CTX c) {
    {   /* 06040ab2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040ab5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040ab2u; recomp_jump(c, 0x6040ab5u); return;
}

void fn_06040ab5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06040ab5 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6040ab5u; recomp_jump(c, 0x6040ab8u); return;
}

void fn_06040ab8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06040ab8 MOV EBX,EAX */
    c->eip = 0x6040ab8u; recomp_jump(c, 0x6040abau); return;
}

void fn_06040aba(X86 *RECOMP_CTX c) {
    {   /* 06040aba CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040ac0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040abau; recomp_jump(c, 0x6040ac0u); return;
}

void fn_06040ac0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06040ac0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6040ac0u; recomp_jump(c, 0x6040ac2u); return;
}

void fn_06040ac2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06040ac2 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6040ac2u; recomp_jump(c, 0x6040ac5u); return;
}

void fn_06040ac5(X86 *RECOMP_CTX c) {
    {   /* 06040ac5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040ac5u; recomp_jump(c, 0x6040ac6u); return;
}

void fn_06040ac6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040ac6 MOV ECX,ESI */
    c->eip = 0x6040ac6u; recomp_jump(c, 0x6040ac8u); return;
}

void fn_06040ac8(X86 *RECOMP_CTX c) {
    {   /* 06040ac8 CALL dword ptr [EAX + 0x10c] */
        uint32_t t_ = rd32((c->r[0] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6040aceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040ac8u; recomp_jump(c, 0x6040aceu); return;
}

void fn_06040ace(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06040ace MOV EDX,dword ptr [EDI] */
    c->eip = 0x6040aceu; recomp_jump(c, 0x6040ad0u); return;
}

void fn_06040ad0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040ad0 MOV ESI,EAX */
    c->eip = 0x6040ad0u; recomp_jump(c, 0x6040ad2u); return;
}

void fn_06040ad2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06040ad2 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6040ad2u; recomp_jump(c, 0x6040ad5u); return;
}

void fn_06040ad5(X86 *RECOMP_CTX c) {
    {   /* 06040ad5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040ad5u; recomp_jump(c, 0x6040ad6u); return;
}

void fn_06040ad6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06040ad6 MOV ECX,EDI */
    c->eip = 0x6040ad6u; recomp_jump(c, 0x6040ad8u); return;
}

void fn_06040ad8(X86 *RECOMP_CTX c) {
    {   /* 06040ad8 CALL dword ptr [EDX + 0x10c] */
        uint32_t t_ = rd32((c->r[2] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6040adeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040ad8u; recomp_jump(c, 0x6040adeu); return;
}

void fn_06040ade(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 06040ade MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x6040adeu; recomp_jump(c, 0x6040ae1u); return;
}

void fn_06040ae1(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06040ae1 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6040ae1u; recomp_jump(c, 0x6040ae4u); return;
}

void fn_06040ae4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06040ae4 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6040ae4u; recomp_jump(c, 0x6040ae6u); return;
}

void fn_06040ae6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06040ae6 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6040ae6u; recomp_jump(c, 0x6040ae8u); return;
}

void fn_06040ae8(X86 *RECOMP_CTX c) {
    {   /* 06040ae8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040ae8u; recomp_jump(c, 0x6040ae9u); return;
}

void fn_06040ae9(X86 *RECOMP_CTX c) {
    {   /* 06040ae9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040ae9u; recomp_jump(c, 0x6040aeau); return;
}

void fn_06040aea(X86 *RECOMP_CTX c) {
    {   /* 06040aea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040aeau; recomp_jump(c, 0x6040aebu); return;
}

void fn_06040aeb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06040aeb MOV ECX,EBX */
    c->eip = 0x6040aebu; recomp_jump(c, 0x6040aedu); return;
}

void fn_06040aed(X86 *RECOMP_CTX c) {
    {   /* 06040aed CALL dword ptr [EDX + 0x110] */
        uint32_t t_ = rd32((c->r[2] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040af3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040aedu; recomp_jump(c, 0x6040af3u); return;
}

void fn_06040af3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 06040af3 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x6040af3u; recomp_jump(c, 0x6040af9u); return;
}

void fn_06040af9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06040af9 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6040af9u; recomp_jump(c, 0x6040afbu); return;
}

void fn_06040afb(X86 *RECOMP_CTX c) {
    {   /* 06040afb CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040afeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040afbu; recomp_jump(c, 0x6040afeu); return;
}

void fn_06040afe(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040afe MOV ESI,EAX */
    c->eip = 0x6040afeu; recomp_jump(c, 0x6040b00u); return;
}

void fn_06040b00(X86 *RECOMP_CTX c) {
    {   /* 06040b00 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6040b00u; recomp_jump(c, 0x6040b02u); return;
}

void fn_06040b02(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6040b02u; recomp_jump(c, 0x6040b7eu); return; }  /* 06040b02 JE 0x6040b7e */
    c->eip = 0x6040b02u; recomp_jump(c, 0x6040b04u); return;
}

void fn_06040b04(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06040b04 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6040b04u; recomp_jump(c, 0x6040b06u); return;
}

void fn_06040b06(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040b06 MOV ECX,ESI */
    c->eip = 0x6040b06u; recomp_jump(c, 0x6040b08u); return;
}

void fn_06040b08(X86 *RECOMP_CTX c) {
    {   /* 06040b08 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040b0bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040b08u; recomp_jump(c, 0x6040b0bu); return;
}

void fn_06040b0b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06040b0b MOV EDX,dword ptr [ESI] */
    c->eip = 0x6040b0bu; recomp_jump(c, 0x6040b0du); return;
}

void fn_06040b0d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06040b0d MOV EBX,EAX */
    c->eip = 0x6040b0du; recomp_jump(c, 0x6040b0fu); return;
}

void fn_06040b0f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 06040b0f MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x6040b0fu; recomp_jump(c, 0x6040b12u); return;
}

void fn_06040b12(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 06040b12 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x6040b12u; recomp_jump(c, 0x6040b15u); return;
}

void fn_06040b15(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040b15 MOV ECX,ESI */
    c->eip = 0x6040b15u; recomp_jump(c, 0x6040b17u); return;
}

void fn_06040b17(X86 *RECOMP_CTX c) {
    {   /* 06040b17 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040b1du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040b17u; recomp_jump(c, 0x6040b1du); return;
}

void fn_06040b1d(X86 *RECOMP_CTX c) {
    {   /* 06040b1d CMP EBX,EAX */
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
    c->eip = 0x6040b1du; recomp_jump(c, 0x6040b1fu); return;
}

void fn_06040b1f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6040b1fu; recomp_jump(c, 0x6040b7eu); return; }  /* 06040b1f JE 0x6040b7e */
    c->eip = 0x6040b1fu; recomp_jump(c, 0x6040b21u); return;
}

void fn_06040b21(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06040b21 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6040b21u; recomp_jump(c, 0x6040b24u); return;
}

void fn_06040b24(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 06040b24 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x6040b24u; recomp_jump(c, 0x6040b2au); return;
}

void fn_06040b2a(X86 *RECOMP_CTX c) {
    {   /* 06040b2a ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x6040b2au; recomp_jump(c, 0x6040b30u); return;
}

void fn_06040b30(X86 *RECOMP_CTX c) {
    {   /* 06040b30 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040b33u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040b30u; recomp_jump(c, 0x6040b33u); return;
}

void fn_06040b33(X86 *RECOMP_CTX c) {
    {   /* 06040b33 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6040b33u; recomp_jump(c, 0x6040b35u); return;
}

void fn_06040b35(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6040b35u; recomp_jump(c, 0x6040b7eu); return; }  /* 06040b35 JNE 0x6040b7e */
    c->eip = 0x6040b35u; recomp_jump(c, 0x6040b37u); return;
}

void fn_06040b37(X86 *RECOMP_CTX c) {
    {   /* 06040b37 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6040b3cu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6040b37u; recomp_jump(c, 0x6040b3cu); return;
}

void fn_06040b3c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040b3c MOV ESI,EAX */
    c->eip = 0x6040b3cu; recomp_jump(c, 0x6040b3eu); return;
}

void fn_06040b3e(X86 *RECOMP_CTX c) {
    {   /* 06040b3e CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6040b43u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6040b3eu; recomp_jump(c, 0x6040b43u); return;
}

void fn_06040b43(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06040b43 MOV EBX,EAX */
    c->eip = 0x6040b43u; recomp_jump(c, 0x6040b45u); return;
}

void fn_06040b45(X86 *RECOMP_CTX c) {
    {   /* 06040b45 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6040b4au);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6040b45u; recomp_jump(c, 0x6040b4au); return;
}

void fn_06040b4a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06040b4a MOV EDX,dword ptr [ESI] */
    c->eip = 0x6040b4au; recomp_jump(c, 0x6040b4cu); return;
}

void fn_06040b4c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 06040b4c MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x6040b4cu; recomp_jump(c, 0x6040b4fu); return;
}

void fn_06040b4f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06040b4f LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6040b4fu; recomp_jump(c, 0x6040b52u); return;
}

void fn_06040b52(X86 *RECOMP_CTX c) {
    {   /* 06040b52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040b52u; recomp_jump(c, 0x6040b53u); return;
}

void fn_06040b53(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040b53 MOV ECX,ESI */
    c->eip = 0x6040b53u; recomp_jump(c, 0x6040b55u); return;
}

void fn_06040b55(X86 *RECOMP_CTX c) {
    {   /* 06040b55 CALL dword ptr [EDX + 0x10c] */
        uint32_t t_ = rd32((c->r[2] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6040b5bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040b55u; recomp_jump(c, 0x6040b5bu); return;
}

void fn_06040b5b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06040b5b MOV EDX,dword ptr [EBX] */
    c->eip = 0x6040b5bu; recomp_jump(c, 0x6040b5du); return;
}

void fn_06040b5d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040b5d MOV ESI,EAX */
    c->eip = 0x6040b5du; recomp_jump(c, 0x6040b5fu); return;
}

void fn_06040b5f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 06040b5f LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6040b5fu; recomp_jump(c, 0x6040b62u); return;
}

void fn_06040b62(X86 *RECOMP_CTX c) {
    {   /* 06040b62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040b62u; recomp_jump(c, 0x6040b63u); return;
}

void fn_06040b63(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06040b63 MOV ECX,EBX */
    c->eip = 0x6040b63u; recomp_jump(c, 0x6040b65u); return;
}

void fn_06040b65(X86 *RECOMP_CTX c) {
    {   /* 06040b65 CALL dword ptr [EDX + 0x10c] */
        uint32_t t_ = rd32((c->r[2] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6040b6bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040b65u; recomp_jump(c, 0x6040b6bu); return;
}

void fn_06040b6b(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 06040b6b MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x6040b6bu; recomp_jump(c, 0x6040b6eu); return;
}

void fn_06040b6e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06040b6e MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6040b6eu; recomp_jump(c, 0x6040b71u); return;
}

void fn_06040b71(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06040b71 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6040b71u; recomp_jump(c, 0x6040b73u); return;
}

void fn_06040b73(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06040b73 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6040b73u; recomp_jump(c, 0x6040b75u); return;
}

void fn_06040b75(X86 *RECOMP_CTX c) {
    {   /* 06040b75 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040b75u; recomp_jump(c, 0x6040b76u); return;
}

void fn_06040b76(X86 *RECOMP_CTX c) {
    {   /* 06040b76 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040b76u; recomp_jump(c, 0x6040b77u); return;
}

void fn_06040b77(X86 *RECOMP_CTX c) {
    {   /* 06040b77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040b77u; recomp_jump(c, 0x6040b78u); return;
}

void fn_06040b78(X86 *RECOMP_CTX c) {
    {   /* 06040b78 CALL dword ptr [EDX + 0xb0] */
        uint32_t t_ = rd32((c->r[2] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040b7eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040b78u; recomp_jump(c, 0x6040b7eu); return;
}

void fn_06040b7e(X86 *RECOMP_CTX c) {
    {   /* 06040b7e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6040b7eu; recomp_jump(c, 0x6040b7fu); return;
}

void fn_06040b7f(X86 *RECOMP_CTX c) {
    {   /* 06040b7f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6040b7fu; recomp_jump(c, 0x6040b80u); return;
}

void fn_06040b80(X86 *RECOMP_CTX c) {
    {   /* 06040b80 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6040b80u; recomp_jump(c, 0x6040b81u); return;
}

void fn_06040b81(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06040b81 MOV ESP,EBP */
    c->eip = 0x6040b81u; recomp_jump(c, 0x6040b83u); return;
}

void fn_06040b83(X86 *RECOMP_CTX c) {
    {   /* 06040b83 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6040b83u; recomp_jump(c, 0x6040b84u); return;
}

void fn_06040b84(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06040b84 RET 0xc */
}

void fn_06040b90(X86 *RECOMP_CTX c) {
    {   /* 06040b90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040b90u; recomp_jump(c, 0x6040b91u); return;
}

void fn_06040b91(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06040b91 MOV EBP,ESP */
    c->eip = 0x6040b91u; recomp_jump(c, 0x6040b93u); return;
}

void fn_06040b93(X86 *RECOMP_CTX c) {
    {   /* 06040b93 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x6040b93u; recomp_jump(c, 0x6040b96u); return;
}

void fn_06040b96(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06040b96 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6040b96u; recomp_jump(c, 0x6040b99u); return;
}

void fn_06040b99(X86 *RECOMP_CTX c) {
    {   /* 06040b99 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6040b99u; recomp_jump(c, 0x6040b9bu); return;
}

void fn_06040b9b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06040b9b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6040b9bu; recomp_jump(c, 0x6040b9eu); return;
}

void fn_06040b9e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6040b9eu; recomp_jump(c, 0x6040ba5u); return; }  /* 06040b9e JL 0x6040ba5 */
    c->eip = 0x6040b9eu; recomp_jump(c, 0x6040ba0u); return;
}

void fn_06040ba0(X86 *RECOMP_CTX c) {
    {   /* 06040ba0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6040ba0u; recomp_jump(c, 0x6040ba3u); return;
}

void fn_06040ba3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6040ba3u; recomp_jump(c, 0x6040ba6u); return; }  /* 06040ba3 JL 0x6040ba6 */
    c->eip = 0x6040ba3u; recomp_jump(c, 0x6040ba5u); return;
}

void fn_06040ba5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06040ba5 INT3 */
}

void fn_06040ba6(X86 *RECOMP_CTX c) {
    {   /* 06040ba6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040ba6u; recomp_jump(c, 0x6040ba7u); return;
}

void fn_06040ba7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06040ba7 SHL EAX,0x5 */
    c->eip = 0x6040ba7u; recomp_jump(c, 0x6040baau); return;
}

void fn_06040baa(X86 *RECOMP_CTX c) {
    {   /* 06040baa ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6040baau; recomp_jump(c, 0x6040bacu); return;
}

void fn_06040bac(X86 *RECOMP_CTX c) {
    {   /* 06040bac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040bacu; recomp_jump(c, 0x6040badu); return;
}

void fn_06040bad(X86 *RECOMP_CTX c) {
    {   /* 06040bad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040badu; recomp_jump(c, 0x6040baeu); return;
}

void fn_06040bae(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06040bae MOV ECX,EAX */
    c->eip = 0x6040baeu; recomp_jump(c, 0x6040bb0u); return;
}

void fn_06040bb0(X86 *RECOMP_CTX c) {
    {   /* 06040bb0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6040bb5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6040bb0u; recomp_jump(c, 0x6040bb5u); return;
}

void fn_06040bb5(X86 *RECOMP_CTX c) {
    {   /* 06040bb5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6040bb5u; recomp_jump(c, 0x6040bb8u); return;
}

void fn_06040bb8(X86 *RECOMP_CTX c) {
    {   /* 06040bb8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040bb8u; recomp_jump(c, 0x6040bbdu); return;
}

void fn_06040bbd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06040bbd LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6040bbdu; recomp_jump(c, 0x6040bc0u); return;
}

void fn_06040bc0(X86 *RECOMP_CTX c) {
    {   /* 06040bc0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040bc6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040bc0u; recomp_jump(c, 0x6040bc6u); return;
}

void fn_06040bc6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06040bc6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6040bc6u; recomp_jump(c, 0x6040bccu); return;
}

void fn_06040bcc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06040bcc MOV EAX,dword ptr [ECX] */
    c->eip = 0x6040bccu; recomp_jump(c, 0x6040bceu); return;
}

void fn_06040bce(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 06040bce LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x6040bceu; recomp_jump(c, 0x6040bd1u); return;
}

void fn_06040bd1(X86 *RECOMP_CTX c) {
    {   /* 06040bd1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040bd1u; recomp_jump(c, 0x6040bd2u); return;
}

void fn_06040bd2(X86 *RECOMP_CTX c) {
    {   /* 06040bd2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040bd5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040bd2u; recomp_jump(c, 0x6040bd5u); return;
}

void fn_06040bd5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06040bd5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6040bd5u; recomp_jump(c, 0x6040bd8u); return;
}

void fn_06040bd8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040bd8 MOV ESI,EAX */
    c->eip = 0x6040bd8u; recomp_jump(c, 0x6040bdau); return;
}

void fn_06040bda(X86 *RECOMP_CTX c) {
    {   /* 06040bda CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040be0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040bdau; recomp_jump(c, 0x6040be0u); return;
}

void fn_06040be0(X86 *RECOMP_CTX c) {
    {   /* 06040be0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040be0u; recomp_jump(c, 0x6040be5u); return;
}

void fn_06040be5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06040be5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6040be5u; recomp_jump(c, 0x6040be8u); return;
}

void fn_06040be8(X86 *RECOMP_CTX c) {
    {   /* 06040be8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040beeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040be8u; recomp_jump(c, 0x6040beeu); return;
}

void fn_06040bee(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06040bee MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6040beeu; recomp_jump(c, 0x6040bf4u); return;
}

void fn_06040bf4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06040bf4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6040bf4u; recomp_jump(c, 0x6040bf6u); return;
}

void fn_06040bf6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06040bf6 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6040bf6u; recomp_jump(c, 0x6040bf9u); return;
}

void fn_06040bf9(X86 *RECOMP_CTX c) {
    {   /* 06040bf9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040bf9u; recomp_jump(c, 0x6040bfau); return;
}

void fn_06040bfa(X86 *RECOMP_CTX c) {
    {   /* 06040bfa CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040bfdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040bfau; recomp_jump(c, 0x6040bfdu); return;
}

void fn_06040bfd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06040bfd LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6040bfdu; recomp_jump(c, 0x6040c00u); return;
}

void fn_06040c00(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06040c00 MOV EDI,EAX */
    c->eip = 0x6040c00u; recomp_jump(c, 0x6040c02u); return;
}

void fn_06040c02(X86 *RECOMP_CTX c) {
    {   /* 06040c02 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040c08u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040c02u; recomp_jump(c, 0x6040c08u); return;
}

void fn_06040c08(X86 *RECOMP_CTX c) {
    {   /* 06040c08 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040c08u; recomp_jump(c, 0x6040c0du); return;
}

void fn_06040c0d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06040c0d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6040c0du; recomp_jump(c, 0x6040c10u); return;
}

void fn_06040c10(X86 *RECOMP_CTX c) {
    {   /* 06040c10 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040c16u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040c10u; recomp_jump(c, 0x6040c16u); return;
}

void fn_06040c16(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06040c16 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6040c16u; recomp_jump(c, 0x6040c1cu); return;
}

void fn_06040c1c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06040c1c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6040c1cu; recomp_jump(c, 0x6040c1eu); return;
}

void fn_06040c1e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 06040c1e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6040c1eu; recomp_jump(c, 0x6040c21u); return;
}

void fn_06040c21(X86 *RECOMP_CTX c) {
    {   /* 06040c21 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040c21u; recomp_jump(c, 0x6040c22u); return;
}

void fn_06040c22(X86 *RECOMP_CTX c) {
    {   /* 06040c22 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040c25u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040c22u; recomp_jump(c, 0x6040c25u); return;
}

void fn_06040c25(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06040c25 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6040c25u; recomp_jump(c, 0x6040c28u); return;
}

void fn_06040c28(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06040c28 MOV EBX,EAX */
    c->eip = 0x6040c28u; recomp_jump(c, 0x6040c2au); return;
}

void fn_06040c2a(X86 *RECOMP_CTX c) {
    {   /* 06040c2a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040c30u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040c2au; recomp_jump(c, 0x6040c30u); return;
}

void fn_06040c30(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06040c30 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6040c30u; recomp_jump(c, 0x6040c32u); return;
}

void fn_06040c32(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06040c32 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6040c32u; recomp_jump(c, 0x6040c35u); return;
}

void fn_06040c35(X86 *RECOMP_CTX c) {
    {   /* 06040c35 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040c35u; recomp_jump(c, 0x6040c36u); return;
}

void fn_06040c36(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040c36 MOV ECX,ESI */
    c->eip = 0x6040c36u; recomp_jump(c, 0x6040c38u); return;
}

void fn_06040c38(X86 *RECOMP_CTX c) {
    {   /* 06040c38 CALL dword ptr [EAX + 0x114] */
        uint32_t t_ = rd32((c->r[0] + 0x114u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040c3eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040c38u; recomp_jump(c, 0x6040c3eu); return;
}

void fn_06040c3e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06040c3e MOV EDX,dword ptr [EDI] */
    c->eip = 0x6040c3eu; recomp_jump(c, 0x6040c40u); return;
}

void fn_06040c40(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040c40 MOV ESI,EAX */
    c->eip = 0x6040c40u; recomp_jump(c, 0x6040c42u); return;
}

void fn_06040c42(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06040c42 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6040c42u; recomp_jump(c, 0x6040c45u); return;
}

void fn_06040c45(X86 *RECOMP_CTX c) {
    {   /* 06040c45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040c45u; recomp_jump(c, 0x6040c46u); return;
}

void fn_06040c46(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06040c46 MOV ECX,EDI */
    c->eip = 0x6040c46u; recomp_jump(c, 0x6040c48u); return;
}

void fn_06040c48(X86 *RECOMP_CTX c) {
    {   /* 06040c48 CALL dword ptr [EDX + 0x114] */
        uint32_t t_ = rd32((c->r[2] + 0x114u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040c4eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040c48u; recomp_jump(c, 0x6040c4eu); return;
}

void fn_06040c4e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 06040c4e MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x6040c4eu; recomp_jump(c, 0x6040c51u); return;
}

void fn_06040c51(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06040c51 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6040c51u; recomp_jump(c, 0x6040c54u); return;
}

void fn_06040c54(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06040c54 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6040c54u; recomp_jump(c, 0x6040c56u); return;
}

void fn_06040c56(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06040c56 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6040c56u; recomp_jump(c, 0x6040c58u); return;
}

void fn_06040c58(X86 *RECOMP_CTX c) {
    {   /* 06040c58 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040c58u; recomp_jump(c, 0x6040c59u); return;
}

void fn_06040c59(X86 *RECOMP_CTX c) {
    {   /* 06040c59 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040c59u; recomp_jump(c, 0x6040c5au); return;
}

void fn_06040c5a(X86 *RECOMP_CTX c) {
    {   /* 06040c5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040c5au; recomp_jump(c, 0x6040c5bu); return;
}

void fn_06040c5b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06040c5b MOV ECX,EBX */
    c->eip = 0x6040c5bu; recomp_jump(c, 0x6040c5du); return;
}

void fn_06040c5d(X86 *RECOMP_CTX c) {
    {   /* 06040c5d CALL dword ptr [EDX + 0x118] */
        uint32_t t_ = rd32((c->r[2] + 0x118u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040c63u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040c5du; recomp_jump(c, 0x6040c63u); return;
}

void fn_06040c63(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 06040c63 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x6040c63u; recomp_jump(c, 0x6040c69u); return;
}

void fn_06040c69(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06040c69 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6040c69u; recomp_jump(c, 0x6040c6bu); return;
}

void fn_06040c6b(X86 *RECOMP_CTX c) {
    {   /* 06040c6b CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040c6eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040c6bu; recomp_jump(c, 0x6040c6eu); return;
}

void fn_06040c6e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040c6e MOV ESI,EAX */
    c->eip = 0x6040c6eu; recomp_jump(c, 0x6040c70u); return;
}

void fn_06040c70(X86 *RECOMP_CTX c) {
    {   /* 06040c70 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6040c70u; recomp_jump(c, 0x6040c72u); return;
}

void fn_06040c72(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6040c72u; recomp_jump(c, 0x6040ceeu); return; }  /* 06040c72 JE 0x6040cee */
    c->eip = 0x6040c72u; recomp_jump(c, 0x6040c74u); return;
}

void fn_06040c74(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06040c74 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6040c74u; recomp_jump(c, 0x6040c76u); return;
}

void fn_06040c76(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040c76 MOV ECX,ESI */
    c->eip = 0x6040c76u; recomp_jump(c, 0x6040c78u); return;
}

void fn_06040c78(X86 *RECOMP_CTX c) {
    {   /* 06040c78 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040c7bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040c78u; recomp_jump(c, 0x6040c7bu); return;
}

void fn_06040c7b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06040c7b MOV EDX,dword ptr [ESI] */
    c->eip = 0x6040c7bu; recomp_jump(c, 0x6040c7du); return;
}

void fn_06040c7d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06040c7d MOV EBX,EAX */
    c->eip = 0x6040c7du; recomp_jump(c, 0x6040c7fu); return;
}

void fn_06040c7f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 06040c7f MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x6040c7fu; recomp_jump(c, 0x6040c82u); return;
}

void fn_06040c82(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 06040c82 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x6040c82u; recomp_jump(c, 0x6040c85u); return;
}

void fn_06040c85(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040c85 MOV ECX,ESI */
    c->eip = 0x6040c85u; recomp_jump(c, 0x6040c87u); return;
}

void fn_06040c87(X86 *RECOMP_CTX c) {
    {   /* 06040c87 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040c8du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040c87u; recomp_jump(c, 0x6040c8du); return;
}

void fn_06040c8d(X86 *RECOMP_CTX c) {
    {   /* 06040c8d CMP EBX,EAX */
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
    c->eip = 0x6040c8du; recomp_jump(c, 0x6040c8fu); return;
}

void fn_06040c8f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6040c8fu; recomp_jump(c, 0x6040ceeu); return; }  /* 06040c8f JE 0x6040cee */
    c->eip = 0x6040c8fu; recomp_jump(c, 0x6040c91u); return;
}

void fn_06040c91(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06040c91 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6040c91u; recomp_jump(c, 0x6040c94u); return;
}

void fn_06040c94(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 06040c94 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x6040c94u; recomp_jump(c, 0x6040c9au); return;
}

void fn_06040c9a(X86 *RECOMP_CTX c) {
    {   /* 06040c9a ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x6040c9au; recomp_jump(c, 0x6040ca0u); return;
}

void fn_06040ca0(X86 *RECOMP_CTX c) {
    {   /* 06040ca0 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040ca3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040ca0u; recomp_jump(c, 0x6040ca3u); return;
}

void fn_06040ca3(X86 *RECOMP_CTX c) {
    {   /* 06040ca3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6040ca3u; recomp_jump(c, 0x6040ca5u); return;
}

void fn_06040ca5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6040ca5u; recomp_jump(c, 0x6040ceeu); return; }  /* 06040ca5 JNE 0x6040cee */
    c->eip = 0x6040ca5u; recomp_jump(c, 0x6040ca7u); return;
}

void fn_06040ca7(X86 *RECOMP_CTX c) {
    {   /* 06040ca7 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6040cacu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6040ca7u; recomp_jump(c, 0x6040cacu); return;
}

void fn_06040cac(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040cac MOV ESI,EAX */
    c->eip = 0x6040cacu; recomp_jump(c, 0x6040caeu); return;
}

void fn_06040cae(X86 *RECOMP_CTX c) {
    {   /* 06040cae CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6040cb3u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6040caeu; recomp_jump(c, 0x6040cb3u); return;
}

void fn_06040cb3(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06040cb3 MOV EBX,EAX */
    c->eip = 0x6040cb3u; recomp_jump(c, 0x6040cb5u); return;
}

void fn_06040cb5(X86 *RECOMP_CTX c) {
    {   /* 06040cb5 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6040cbau);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6040cb5u; recomp_jump(c, 0x6040cbau); return;
}

void fn_06040cba(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06040cba MOV EDX,dword ptr [ESI] */
    c->eip = 0x6040cbau; recomp_jump(c, 0x6040cbcu); return;
}

void fn_06040cbc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 06040cbc MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x6040cbcu; recomp_jump(c, 0x6040cbfu); return;
}

void fn_06040cbf(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06040cbf LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6040cbfu; recomp_jump(c, 0x6040cc2u); return;
}

void fn_06040cc2(X86 *RECOMP_CTX c) {
    {   /* 06040cc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040cc2u; recomp_jump(c, 0x6040cc3u); return;
}

void fn_06040cc3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040cc3 MOV ECX,ESI */
    c->eip = 0x6040cc3u; recomp_jump(c, 0x6040cc5u); return;
}

void fn_06040cc5(X86 *RECOMP_CTX c) {
    {   /* 06040cc5 CALL dword ptr [EDX + 0x114] */
        uint32_t t_ = rd32((c->r[2] + 0x114u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040ccbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040cc5u; recomp_jump(c, 0x6040ccbu); return;
}

void fn_06040ccb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06040ccb MOV EDX,dword ptr [EBX] */
    c->eip = 0x6040ccbu; recomp_jump(c, 0x6040ccdu); return;
}

void fn_06040ccd(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040ccd MOV ESI,EAX */
    c->eip = 0x6040ccdu; recomp_jump(c, 0x6040ccfu); return;
}

void fn_06040ccf(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 06040ccf LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6040ccfu; recomp_jump(c, 0x6040cd2u); return;
}

void fn_06040cd2(X86 *RECOMP_CTX c) {
    {   /* 06040cd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040cd2u; recomp_jump(c, 0x6040cd3u); return;
}

void fn_06040cd3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06040cd3 MOV ECX,EBX */
    c->eip = 0x6040cd3u; recomp_jump(c, 0x6040cd5u); return;
}

void fn_06040cd5(X86 *RECOMP_CTX c) {
    {   /* 06040cd5 CALL dword ptr [EDX + 0x114] */
        uint32_t t_ = rd32((c->r[2] + 0x114u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040cdbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040cd5u; recomp_jump(c, 0x6040cdbu); return;
}

void fn_06040cdb(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 06040cdb MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x6040cdbu; recomp_jump(c, 0x6040cdeu); return;
}

void fn_06040cde(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06040cde MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6040cdeu; recomp_jump(c, 0x6040ce1u); return;
}

void fn_06040ce1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06040ce1 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6040ce1u; recomp_jump(c, 0x6040ce3u); return;
}

void fn_06040ce3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06040ce3 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6040ce3u; recomp_jump(c, 0x6040ce5u); return;
}

void fn_06040ce5(X86 *RECOMP_CTX c) {
    {   /* 06040ce5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040ce5u; recomp_jump(c, 0x6040ce6u); return;
}

void fn_06040ce6(X86 *RECOMP_CTX c) {
    {   /* 06040ce6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040ce6u; recomp_jump(c, 0x6040ce7u); return;
}

void fn_06040ce7(X86 *RECOMP_CTX c) {
    {   /* 06040ce7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040ce7u; recomp_jump(c, 0x6040ce8u); return;
}

void fn_06040ce8(X86 *RECOMP_CTX c) {
    {   /* 06040ce8 CALL dword ptr [EDX + 0xb8] */
        uint32_t t_ = rd32((c->r[2] + 0xb8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040ceeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040ce8u; recomp_jump(c, 0x6040ceeu); return;
}

void fn_06040cee(X86 *RECOMP_CTX c) {
    {   /* 06040cee POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6040ceeu; recomp_jump(c, 0x6040cefu); return;
}

void fn_06040cef(X86 *RECOMP_CTX c) {
    {   /* 06040cef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6040cefu; recomp_jump(c, 0x6040cf0u); return;
}

void fn_06040cf0(X86 *RECOMP_CTX c) {
    {   /* 06040cf0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6040cf0u; recomp_jump(c, 0x6040cf1u); return;
}

void fn_06040cf1(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06040cf1 MOV ESP,EBP */
    c->eip = 0x6040cf1u; recomp_jump(c, 0x6040cf3u); return;
}

void fn_06040cf3(X86 *RECOMP_CTX c) {
    {   /* 06040cf3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6040cf3u; recomp_jump(c, 0x6040cf4u); return;
}

void fn_06040cf4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06040cf4 RET 0xc */
}

void fn_06040d00(X86 *RECOMP_CTX c) {
    {   /* 06040d00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040d00u; recomp_jump(c, 0x6040d01u); return;
}

void fn_06040d01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06040d01 MOV EBP,ESP */
    c->eip = 0x6040d01u; recomp_jump(c, 0x6040d03u); return;
}

void fn_06040d03(X86 *RECOMP_CTX c) {
    {   /* 06040d03 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x6040d03u; recomp_jump(c, 0x6040d06u); return;
}

void fn_06040d06(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06040d06 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6040d06u; recomp_jump(c, 0x6040d09u); return;
}

void fn_06040d09(X86 *RECOMP_CTX c) {
    {   /* 06040d09 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6040d09u; recomp_jump(c, 0x6040d0bu); return;
}

void fn_06040d0b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06040d0b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6040d0bu; recomp_jump(c, 0x6040d0eu); return;
}

void fn_06040d0e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6040d0eu; recomp_jump(c, 0x6040d15u); return; }  /* 06040d0e JL 0x6040d15 */
    c->eip = 0x6040d0eu; recomp_jump(c, 0x6040d10u); return;
}

void fn_06040d10(X86 *RECOMP_CTX c) {
    {   /* 06040d10 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6040d10u; recomp_jump(c, 0x6040d13u); return;
}

void fn_06040d13(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6040d13u; recomp_jump(c, 0x6040d16u); return; }  /* 06040d13 JL 0x6040d16 */
    c->eip = 0x6040d13u; recomp_jump(c, 0x6040d15u); return;
}

void fn_06040d15(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06040d15 INT3 */
}

void fn_06040d16(X86 *RECOMP_CTX c) {
    {   /* 06040d16 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040d16u; recomp_jump(c, 0x6040d17u); return;
}

void fn_06040d17(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06040d17 SHL EAX,0x5 */
    c->eip = 0x6040d17u; recomp_jump(c, 0x6040d1au); return;
}

void fn_06040d1a(X86 *RECOMP_CTX c) {
    {   /* 06040d1a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6040d1au; recomp_jump(c, 0x6040d1cu); return;
}

void fn_06040d1c(X86 *RECOMP_CTX c) {
    {   /* 06040d1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040d1cu; recomp_jump(c, 0x6040d1du); return;
}

void fn_06040d1d(X86 *RECOMP_CTX c) {
    {   /* 06040d1d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040d1du; recomp_jump(c, 0x6040d1eu); return;
}

void fn_06040d1e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06040d1e MOV ECX,EAX */
    c->eip = 0x6040d1eu; recomp_jump(c, 0x6040d20u); return;
}

void fn_06040d20(X86 *RECOMP_CTX c) {
    {   /* 06040d20 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6040d25u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6040d20u; recomp_jump(c, 0x6040d25u); return;
}

void fn_06040d25(X86 *RECOMP_CTX c) {
    {   /* 06040d25 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6040d25u; recomp_jump(c, 0x6040d28u); return;
}

void fn_06040d28(X86 *RECOMP_CTX c) {
    {   /* 06040d28 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040d28u; recomp_jump(c, 0x6040d2du); return;
}

void fn_06040d2d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06040d2d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6040d2du; recomp_jump(c, 0x6040d30u); return;
}

void fn_06040d30(X86 *RECOMP_CTX c) {
    {   /* 06040d30 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040d36u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040d30u; recomp_jump(c, 0x6040d36u); return;
}

void fn_06040d36(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06040d36 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6040d36u; recomp_jump(c, 0x6040d3cu); return;
}

void fn_06040d3c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06040d3c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6040d3cu; recomp_jump(c, 0x6040d3eu); return;
}

void fn_06040d3e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 06040d3e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x6040d3eu; recomp_jump(c, 0x6040d41u); return;
}

void fn_06040d41(X86 *RECOMP_CTX c) {
    {   /* 06040d41 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040d41u; recomp_jump(c, 0x6040d42u); return;
}

void fn_06040d42(X86 *RECOMP_CTX c) {
    {   /* 06040d42 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040d45u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040d42u; recomp_jump(c, 0x6040d45u); return;
}

void fn_06040d45(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06040d45 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6040d45u; recomp_jump(c, 0x6040d48u); return;
}

void fn_06040d48(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040d48 MOV ESI,EAX */
    c->eip = 0x6040d48u; recomp_jump(c, 0x6040d4au); return;
}

void fn_06040d4a(X86 *RECOMP_CTX c) {
    {   /* 06040d4a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040d50u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040d4au; recomp_jump(c, 0x6040d50u); return;
}

void fn_06040d50(X86 *RECOMP_CTX c) {
    {   /* 06040d50 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040d50u; recomp_jump(c, 0x6040d55u); return;
}

void fn_06040d55(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06040d55 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6040d55u; recomp_jump(c, 0x6040d58u); return;
}

void fn_06040d58(X86 *RECOMP_CTX c) {
    {   /* 06040d58 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040d5eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040d58u; recomp_jump(c, 0x6040d5eu); return;
}

void fn_06040d5e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06040d5e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6040d5eu; recomp_jump(c, 0x6040d64u); return;
}

void fn_06040d64(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06040d64 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6040d64u; recomp_jump(c, 0x6040d66u); return;
}

void fn_06040d66(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06040d66 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6040d66u; recomp_jump(c, 0x6040d69u); return;
}

void fn_06040d69(X86 *RECOMP_CTX c) {
    {   /* 06040d69 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040d69u; recomp_jump(c, 0x6040d6au); return;
}

void fn_06040d6a(X86 *RECOMP_CTX c) {
    {   /* 06040d6a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040d6du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040d6au; recomp_jump(c, 0x6040d6du); return;
}

void fn_06040d6d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06040d6d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6040d6du; recomp_jump(c, 0x6040d70u); return;
}

void fn_06040d70(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06040d70 MOV EDI,EAX */
    c->eip = 0x6040d70u; recomp_jump(c, 0x6040d72u); return;
}

void fn_06040d72(X86 *RECOMP_CTX c) {
    {   /* 06040d72 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040d78u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040d72u; recomp_jump(c, 0x6040d78u); return;
}

void fn_06040d78(X86 *RECOMP_CTX c) {
    {   /* 06040d78 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040d78u; recomp_jump(c, 0x6040d7du); return;
}

void fn_06040d7d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06040d7d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6040d7du; recomp_jump(c, 0x6040d80u); return;
}

void fn_06040d80(X86 *RECOMP_CTX c) {
    {   /* 06040d80 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040d86u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040d80u; recomp_jump(c, 0x6040d86u); return;
}

void fn_06040d86(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06040d86 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6040d86u; recomp_jump(c, 0x6040d8cu); return;
}

void fn_06040d8c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06040d8c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6040d8cu; recomp_jump(c, 0x6040d8eu); return;
}

void fn_06040d8e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 06040d8e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6040d8eu; recomp_jump(c, 0x6040d91u); return;
}

void fn_06040d91(X86 *RECOMP_CTX c) {
    {   /* 06040d91 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040d91u; recomp_jump(c, 0x6040d92u); return;
}

void fn_06040d92(X86 *RECOMP_CTX c) {
    {   /* 06040d92 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040d95u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040d92u; recomp_jump(c, 0x6040d95u); return;
}

void fn_06040d95(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06040d95 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6040d95u; recomp_jump(c, 0x6040d98u); return;
}

void fn_06040d98(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06040d98 MOV EBX,EAX */
    c->eip = 0x6040d98u; recomp_jump(c, 0x6040d9au); return;
}

void fn_06040d9a(X86 *RECOMP_CTX c) {
    {   /* 06040d9a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040da0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040d9au; recomp_jump(c, 0x6040da0u); return;
}

void fn_06040da0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06040da0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6040da0u; recomp_jump(c, 0x6040da2u); return;
}

void fn_06040da2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06040da2 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6040da2u; recomp_jump(c, 0x6040da5u); return;
}

void fn_06040da5(X86 *RECOMP_CTX c) {
    {   /* 06040da5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040da5u; recomp_jump(c, 0x6040da6u); return;
}

void fn_06040da6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040da6 MOV ECX,ESI */
    c->eip = 0x6040da6u; recomp_jump(c, 0x6040da8u); return;
}

void fn_06040da8(X86 *RECOMP_CTX c) {
    {   /* 06040da8 CALL dword ptr [EAX + 0x104] */
        uint32_t t_ = rd32((c->r[0] + 0x104u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040daeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040da8u; recomp_jump(c, 0x6040daeu); return;
}

void fn_06040dae(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06040dae MOV EDX,dword ptr [EDI] */
    c->eip = 0x6040daeu; recomp_jump(c, 0x6040db0u); return;
}

void fn_06040db0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040db0 MOV ESI,EAX */
    c->eip = 0x6040db0u; recomp_jump(c, 0x6040db2u); return;
}

void fn_06040db2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06040db2 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6040db2u; recomp_jump(c, 0x6040db5u); return;
}

void fn_06040db5(X86 *RECOMP_CTX c) {
    {   /* 06040db5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040db5u; recomp_jump(c, 0x6040db6u); return;
}

void fn_06040db6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06040db6 MOV ECX,EDI */
    c->eip = 0x6040db6u; recomp_jump(c, 0x6040db8u); return;
}

void fn_06040db8(X86 *RECOMP_CTX c) {
    {   /* 06040db8 CALL dword ptr [EDX + 0x104] */
        uint32_t t_ = rd32((c->r[2] + 0x104u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040dbeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040db8u; recomp_jump(c, 0x6040dbeu); return;
}

void fn_06040dbe(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06040dbe MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6040dbeu; recomp_jump(c, 0x6040dc1u); return;
}

void fn_06040dc1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06040dc1 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6040dc1u; recomp_jump(c, 0x6040dc4u); return;
}

void fn_06040dc4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06040dc4 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6040dc4u; recomp_jump(c, 0x6040dc6u); return;
}

void fn_06040dc6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06040dc6 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6040dc6u; recomp_jump(c, 0x6040dc8u); return;
}

void fn_06040dc8(X86 *RECOMP_CTX c) {
    {   /* 06040dc8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040dc8u; recomp_jump(c, 0x6040dc9u); return;
}

void fn_06040dc9(X86 *RECOMP_CTX c) {
    {   /* 06040dc9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040dc9u; recomp_jump(c, 0x6040dcau); return;
}

void fn_06040dca(X86 *RECOMP_CTX c) {
    {   /* 06040dca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040dcau; recomp_jump(c, 0x6040dcbu); return;
}

void fn_06040dcb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06040dcb MOV ECX,EBX */
    c->eip = 0x6040dcbu; recomp_jump(c, 0x6040dcdu); return;
}

void fn_06040dcd(X86 *RECOMP_CTX c) {
    {   /* 06040dcd CALL dword ptr [EDX + 0x108] */
        uint32_t t_ = rd32((c->r[2] + 0x108u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040dd3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040dcdu; recomp_jump(c, 0x6040dd3u); return;
}

void fn_06040dd3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 06040dd3 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x6040dd3u; recomp_jump(c, 0x6040dd9u); return;
}

void fn_06040dd9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06040dd9 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6040dd9u; recomp_jump(c, 0x6040ddbu); return;
}

void fn_06040ddb(X86 *RECOMP_CTX c) {
    {   /* 06040ddb CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040ddeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040ddbu; recomp_jump(c, 0x6040ddeu); return;
}

void fn_06040dde(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040dde MOV ESI,EAX */
    c->eip = 0x6040ddeu; recomp_jump(c, 0x6040de0u); return;
}

void fn_06040de0(X86 *RECOMP_CTX c) {
    {   /* 06040de0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6040de0u; recomp_jump(c, 0x6040de2u); return;
}

void fn_06040de2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6040de2u; recomp_jump(c, 0x6040e5eu); return; }  /* 06040de2 JE 0x6040e5e */
    c->eip = 0x6040de2u; recomp_jump(c, 0x6040de4u); return;
}

void fn_06040de4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06040de4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6040de4u; recomp_jump(c, 0x6040de6u); return;
}

void fn_06040de6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040de6 MOV ECX,ESI */
    c->eip = 0x6040de6u; recomp_jump(c, 0x6040de8u); return;
}

void fn_06040de8(X86 *RECOMP_CTX c) {
    {   /* 06040de8 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040debu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040de8u; recomp_jump(c, 0x6040debu); return;
}

void fn_06040deb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06040deb MOV EDX,dword ptr [ESI] */
    c->eip = 0x6040debu; recomp_jump(c, 0x6040dedu); return;
}

void fn_06040ded(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06040ded MOV EBX,EAX */
    c->eip = 0x6040dedu; recomp_jump(c, 0x6040defu); return;
}

void fn_06040def(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 06040def MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x6040defu; recomp_jump(c, 0x6040df2u); return;
}

void fn_06040df2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 06040df2 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x6040df2u; recomp_jump(c, 0x6040df5u); return;
}

void fn_06040df5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040df5 MOV ECX,ESI */
    c->eip = 0x6040df5u; recomp_jump(c, 0x6040df7u); return;
}

void fn_06040df7(X86 *RECOMP_CTX c) {
    {   /* 06040df7 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040dfdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040df7u; recomp_jump(c, 0x6040dfdu); return;
}

void fn_06040dfd(X86 *RECOMP_CTX c) {
    {   /* 06040dfd CMP EBX,EAX */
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
    c->eip = 0x6040dfdu; recomp_jump(c, 0x6040dffu); return;
}

void fn_06040dff(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6040dffu; recomp_jump(c, 0x6040e5eu); return; }  /* 06040dff JE 0x6040e5e */
    c->eip = 0x6040dffu; recomp_jump(c, 0x6040e01u); return;
}

void fn_06040e01(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06040e01 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6040e01u; recomp_jump(c, 0x6040e04u); return;
}

void fn_06040e04(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 06040e04 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x6040e04u; recomp_jump(c, 0x6040e0au); return;
}

void fn_06040e0a(X86 *RECOMP_CTX c) {
    {   /* 06040e0a ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x6040e0au; recomp_jump(c, 0x6040e10u); return;
}

void fn_06040e10(X86 *RECOMP_CTX c) {
    {   /* 06040e10 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040e13u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040e10u; recomp_jump(c, 0x6040e13u); return;
}

void fn_06040e13(X86 *RECOMP_CTX c) {
    {   /* 06040e13 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6040e13u; recomp_jump(c, 0x6040e15u); return;
}

void fn_06040e15(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6040e15u; recomp_jump(c, 0x6040e5eu); return; }  /* 06040e15 JNE 0x6040e5e */
    c->eip = 0x6040e15u; recomp_jump(c, 0x6040e17u); return;
}

void fn_06040e17(X86 *RECOMP_CTX c) {
    {   /* 06040e17 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6040e1cu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6040e17u; recomp_jump(c, 0x6040e1cu); return;
}

void fn_06040e1c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040e1c MOV ESI,EAX */
    c->eip = 0x6040e1cu; recomp_jump(c, 0x6040e1eu); return;
}

void fn_06040e1e(X86 *RECOMP_CTX c) {
    {   /* 06040e1e CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6040e23u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6040e1eu; recomp_jump(c, 0x6040e23u); return;
}

void fn_06040e23(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06040e23 MOV EBX,EAX */
    c->eip = 0x6040e23u; recomp_jump(c, 0x6040e25u); return;
}

void fn_06040e25(X86 *RECOMP_CTX c) {
    {   /* 06040e25 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6040e2au);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6040e25u; recomp_jump(c, 0x6040e2au); return;
}

void fn_06040e2a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06040e2a MOV EDX,dword ptr [ESI] */
    c->eip = 0x6040e2au; recomp_jump(c, 0x6040e2cu); return;
}

void fn_06040e2c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 06040e2c MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x6040e2cu; recomp_jump(c, 0x6040e2fu); return;
}

void fn_06040e2f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06040e2f LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6040e2fu; recomp_jump(c, 0x6040e32u); return;
}

void fn_06040e32(X86 *RECOMP_CTX c) {
    {   /* 06040e32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040e32u; recomp_jump(c, 0x6040e33u); return;
}

void fn_06040e33(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040e33 MOV ECX,ESI */
    c->eip = 0x6040e33u; recomp_jump(c, 0x6040e35u); return;
}

void fn_06040e35(X86 *RECOMP_CTX c) {
    {   /* 06040e35 CALL dword ptr [EDX + 0x104] */
        uint32_t t_ = rd32((c->r[2] + 0x104u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040e3bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040e35u; recomp_jump(c, 0x6040e3bu); return;
}

void fn_06040e3b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06040e3b MOV EDX,dword ptr [EBX] */
    c->eip = 0x6040e3bu; recomp_jump(c, 0x6040e3du); return;
}

void fn_06040e3d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040e3d MOV ESI,EAX */
    c->eip = 0x6040e3du; recomp_jump(c, 0x6040e3fu); return;
}

void fn_06040e3f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 06040e3f LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6040e3fu; recomp_jump(c, 0x6040e42u); return;
}

void fn_06040e42(X86 *RECOMP_CTX c) {
    {   /* 06040e42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040e42u; recomp_jump(c, 0x6040e43u); return;
}

void fn_06040e43(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06040e43 MOV ECX,EBX */
    c->eip = 0x6040e43u; recomp_jump(c, 0x6040e45u); return;
}

void fn_06040e45(X86 *RECOMP_CTX c) {
    {   /* 06040e45 CALL dword ptr [EDX + 0x104] */
        uint32_t t_ = rd32((c->r[2] + 0x104u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040e4bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040e45u; recomp_jump(c, 0x6040e4bu); return;
}

void fn_06040e4b(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 06040e4b MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x6040e4bu; recomp_jump(c, 0x6040e4eu); return;
}

void fn_06040e4e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06040e4e MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6040e4eu; recomp_jump(c, 0x6040e51u); return;
}

void fn_06040e51(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06040e51 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6040e51u; recomp_jump(c, 0x6040e53u); return;
}

void fn_06040e53(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06040e53 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6040e53u; recomp_jump(c, 0x6040e55u); return;
}

void fn_06040e55(X86 *RECOMP_CTX c) {
    {   /* 06040e55 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040e55u; recomp_jump(c, 0x6040e56u); return;
}

void fn_06040e56(X86 *RECOMP_CTX c) {
    {   /* 06040e56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040e56u; recomp_jump(c, 0x6040e57u); return;
}

void fn_06040e57(X86 *RECOMP_CTX c) {
    {   /* 06040e57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040e57u; recomp_jump(c, 0x6040e58u); return;
}

void fn_06040e58(X86 *RECOMP_CTX c) {
    {   /* 06040e58 CALL dword ptr [EDX + 0xa8] */
        uint32_t t_ = rd32((c->r[2] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040e5eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040e58u; recomp_jump(c, 0x6040e5eu); return;
}

void fn_06040e5e(X86 *RECOMP_CTX c) {
    {   /* 06040e5e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6040e5eu; recomp_jump(c, 0x6040e5fu); return;
}

void fn_06040e5f(X86 *RECOMP_CTX c) {
    {   /* 06040e5f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6040e5fu; recomp_jump(c, 0x6040e60u); return;
}

void fn_06040e60(X86 *RECOMP_CTX c) {
    {   /* 06040e60 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6040e60u; recomp_jump(c, 0x6040e61u); return;
}

void fn_06040e61(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06040e61 MOV ESP,EBP */
    c->eip = 0x6040e61u; recomp_jump(c, 0x6040e63u); return;
}

void fn_06040e63(X86 *RECOMP_CTX c) {
    {   /* 06040e63 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6040e63u; recomp_jump(c, 0x6040e64u); return;
}

void fn_06040e64(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06040e64 RET 0xc */
}

void fn_06040e70(X86 *RECOMP_CTX c) {
    {   /* 06040e70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040e70u; recomp_jump(c, 0x6040e71u); return;
}

void fn_06040e71(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06040e71 MOV EBP,ESP */
    c->eip = 0x6040e71u; recomp_jump(c, 0x6040e73u); return;
}

void fn_06040e73(X86 *RECOMP_CTX c) {
    {   /* 06040e73 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x6040e73u; recomp_jump(c, 0x6040e76u); return;
}

void fn_06040e76(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06040e76 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6040e76u; recomp_jump(c, 0x6040e79u); return;
}

void fn_06040e79(X86 *RECOMP_CTX c) {
    {   /* 06040e79 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6040e79u; recomp_jump(c, 0x6040e7bu); return;
}

void fn_06040e7b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06040e7b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6040e7bu; recomp_jump(c, 0x6040e7eu); return;
}

void fn_06040e7e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6040e7eu; recomp_jump(c, 0x6040e85u); return; }  /* 06040e7e JL 0x6040e85 */
    c->eip = 0x6040e7eu; recomp_jump(c, 0x6040e80u); return;
}

void fn_06040e80(X86 *RECOMP_CTX c) {
    {   /* 06040e80 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6040e80u; recomp_jump(c, 0x6040e83u); return;
}

void fn_06040e83(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6040e83u; recomp_jump(c, 0x6040e86u); return; }  /* 06040e83 JL 0x6040e86 */
    c->eip = 0x6040e83u; recomp_jump(c, 0x6040e85u); return;
}

void fn_06040e85(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06040e85 INT3 */
}

void fn_06040e86(X86 *RECOMP_CTX c) {
    {   /* 06040e86 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040e86u; recomp_jump(c, 0x6040e87u); return;
}

void fn_06040e87(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06040e87 SHL EAX,0x5 */
    c->eip = 0x6040e87u; recomp_jump(c, 0x6040e8au); return;
}

void fn_06040e8a(X86 *RECOMP_CTX c) {
    {   /* 06040e8a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6040e8au; recomp_jump(c, 0x6040e8cu); return;
}

void fn_06040e8c(X86 *RECOMP_CTX c) {
    {   /* 06040e8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040e8cu; recomp_jump(c, 0x6040e8du); return;
}

void fn_06040e8d(X86 *RECOMP_CTX c) {
    {   /* 06040e8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040e8du; recomp_jump(c, 0x6040e8eu); return;
}

void fn_06040e8e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06040e8e MOV ECX,EAX */
    c->eip = 0x6040e8eu; recomp_jump(c, 0x6040e90u); return;
}

void fn_06040e90(X86 *RECOMP_CTX c) {
    {   /* 06040e90 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6040e95u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6040e90u; recomp_jump(c, 0x6040e95u); return;
}

void fn_06040e95(X86 *RECOMP_CTX c) {
    {   /* 06040e95 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6040e95u; recomp_jump(c, 0x6040e98u); return;
}

void fn_06040e98(X86 *RECOMP_CTX c) {
    {   /* 06040e98 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040e98u; recomp_jump(c, 0x6040e9du); return;
}

void fn_06040e9d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06040e9d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6040e9du; recomp_jump(c, 0x6040ea0u); return;
}

void fn_06040ea0(X86 *RECOMP_CTX c) {
    {   /* 06040ea0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040ea6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040ea0u; recomp_jump(c, 0x6040ea6u); return;
}

void fn_06040ea6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06040ea6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6040ea6u; recomp_jump(c, 0x6040eacu); return;
}

void fn_06040eac(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06040eac MOV EAX,dword ptr [ECX] */
    c->eip = 0x6040eacu; recomp_jump(c, 0x6040eaeu); return;
}

void fn_06040eae(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 06040eae LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x6040eaeu; recomp_jump(c, 0x6040eb1u); return;
}

void fn_06040eb1(X86 *RECOMP_CTX c) {
    {   /* 06040eb1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040eb1u; recomp_jump(c, 0x6040eb2u); return;
}

void fn_06040eb2(X86 *RECOMP_CTX c) {
    {   /* 06040eb2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040eb5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040eb2u; recomp_jump(c, 0x6040eb5u); return;
}

void fn_06040eb5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06040eb5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6040eb5u; recomp_jump(c, 0x6040eb8u); return;
}

void fn_06040eb8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040eb8 MOV ESI,EAX */
    c->eip = 0x6040eb8u; recomp_jump(c, 0x6040ebau); return;
}

void fn_06040eba(X86 *RECOMP_CTX c) {
    {   /* 06040eba CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040ec0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040ebau; recomp_jump(c, 0x6040ec0u); return;
}

void fn_06040ec0(X86 *RECOMP_CTX c) {
    {   /* 06040ec0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040ec0u; recomp_jump(c, 0x6040ec5u); return;
}

void fn_06040ec5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06040ec5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6040ec5u; recomp_jump(c, 0x6040ec8u); return;
}

void fn_06040ec8(X86 *RECOMP_CTX c) {
    {   /* 06040ec8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040eceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040ec8u; recomp_jump(c, 0x6040eceu); return;
}

void fn_06040ece(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06040ece MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6040eceu; recomp_jump(c, 0x6040ed4u); return;
}

void fn_06040ed4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06040ed4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6040ed4u; recomp_jump(c, 0x6040ed6u); return;
}

void fn_06040ed6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06040ed6 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6040ed6u; recomp_jump(c, 0x6040ed9u); return;
}

void fn_06040ed9(X86 *RECOMP_CTX c) {
    {   /* 06040ed9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040ed9u; recomp_jump(c, 0x6040edau); return;
}

void fn_06040eda(X86 *RECOMP_CTX c) {
    {   /* 06040eda CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040eddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040edau; recomp_jump(c, 0x6040eddu); return;
}

void fn_06040edd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06040edd LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6040eddu; recomp_jump(c, 0x6040ee0u); return;
}

void fn_06040ee0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06040ee0 MOV EDI,EAX */
    c->eip = 0x6040ee0u; recomp_jump(c, 0x6040ee2u); return;
}

void fn_06040ee2(X86 *RECOMP_CTX c) {
    {   /* 06040ee2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040ee8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040ee2u; recomp_jump(c, 0x6040ee8u); return;
}

void fn_06040ee8(X86 *RECOMP_CTX c) {
    {   /* 06040ee8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040ee8u; recomp_jump(c, 0x6040eedu); return;
}

void fn_06040eed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06040eed LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6040eedu; recomp_jump(c, 0x6040ef0u); return;
}

void fn_06040ef0(X86 *RECOMP_CTX c) {
    {   /* 06040ef0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040ef6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040ef0u; recomp_jump(c, 0x6040ef6u); return;
}

void fn_06040ef6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06040ef6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6040ef6u; recomp_jump(c, 0x6040efcu); return;
}

void fn_06040efc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06040efc MOV EAX,dword ptr [ECX] */
    c->eip = 0x6040efcu; recomp_jump(c, 0x6040efeu); return;
}

void fn_06040efe(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 06040efe LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6040efeu; recomp_jump(c, 0x6040f01u); return;
}

void fn_06040f01(X86 *RECOMP_CTX c) {
    {   /* 06040f01 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040f01u; recomp_jump(c, 0x6040f02u); return;
}

void fn_06040f02(X86 *RECOMP_CTX c) {
    {   /* 06040f02 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040f05u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040f02u; recomp_jump(c, 0x6040f05u); return;
}

void fn_06040f05(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06040f05 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6040f05u; recomp_jump(c, 0x6040f08u); return;
}

void fn_06040f08(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06040f08 MOV EBX,EAX */
    c->eip = 0x6040f08u; recomp_jump(c, 0x6040f0au); return;
}

void fn_06040f0a(X86 *RECOMP_CTX c) {
    {   /* 06040f0a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040f10u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040f0au; recomp_jump(c, 0x6040f10u); return;
}

void fn_06040f10(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06040f10 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6040f10u; recomp_jump(c, 0x6040f12u); return;
}

void fn_06040f12(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06040f12 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6040f12u; recomp_jump(c, 0x6040f15u); return;
}

void fn_06040f15(X86 *RECOMP_CTX c) {
    {   /* 06040f15 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040f15u; recomp_jump(c, 0x6040f16u); return;
}

void fn_06040f16(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040f16 MOV ECX,ESI */
    c->eip = 0x6040f16u; recomp_jump(c, 0x6040f18u); return;
}

void fn_06040f18(X86 *RECOMP_CTX c) {
    {   /* 06040f18 CALL dword ptr [EAX + 0x10c] */
        uint32_t t_ = rd32((c->r[0] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6040f1eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040f18u; recomp_jump(c, 0x6040f1eu); return;
}

void fn_06040f1e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06040f1e MOV EDX,dword ptr [EDI] */
    c->eip = 0x6040f1eu; recomp_jump(c, 0x6040f20u); return;
}

void fn_06040f20(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040f20 MOV ESI,EAX */
    c->eip = 0x6040f20u; recomp_jump(c, 0x6040f22u); return;
}

void fn_06040f22(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06040f22 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6040f22u; recomp_jump(c, 0x6040f25u); return;
}

void fn_06040f25(X86 *RECOMP_CTX c) {
    {   /* 06040f25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040f25u; recomp_jump(c, 0x6040f26u); return;
}

void fn_06040f26(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06040f26 MOV ECX,EDI */
    c->eip = 0x6040f26u; recomp_jump(c, 0x6040f28u); return;
}

void fn_06040f28(X86 *RECOMP_CTX c) {
    {   /* 06040f28 CALL dword ptr [EDX + 0x10c] */
        uint32_t t_ = rd32((c->r[2] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6040f2eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040f28u; recomp_jump(c, 0x6040f2eu); return;
}

void fn_06040f2e(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06040f2e MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6040f2eu; recomp_jump(c, 0x6040f31u); return;
}

void fn_06040f31(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06040f31 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6040f31u; recomp_jump(c, 0x6040f34u); return;
}

void fn_06040f34(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06040f34 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6040f34u; recomp_jump(c, 0x6040f36u); return;
}

void fn_06040f36(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06040f36 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6040f36u; recomp_jump(c, 0x6040f38u); return;
}

void fn_06040f38(X86 *RECOMP_CTX c) {
    {   /* 06040f38 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040f38u; recomp_jump(c, 0x6040f39u); return;
}

void fn_06040f39(X86 *RECOMP_CTX c) {
    {   /* 06040f39 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040f39u; recomp_jump(c, 0x6040f3au); return;
}

void fn_06040f3a(X86 *RECOMP_CTX c) {
    {   /* 06040f3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040f3au; recomp_jump(c, 0x6040f3bu); return;
}

void fn_06040f3b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06040f3b MOV ECX,EBX */
    c->eip = 0x6040f3bu; recomp_jump(c, 0x6040f3du); return;
}

void fn_06040f3d(X86 *RECOMP_CTX c) {
    {   /* 06040f3d CALL dword ptr [EDX + 0x110] */
        uint32_t t_ = rd32((c->r[2] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040f43u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040f3du; recomp_jump(c, 0x6040f43u); return;
}

void fn_06040f43(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 06040f43 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x6040f43u; recomp_jump(c, 0x6040f49u); return;
}

void fn_06040f49(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06040f49 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6040f49u; recomp_jump(c, 0x6040f4bu); return;
}

void fn_06040f4b(X86 *RECOMP_CTX c) {
    {   /* 06040f4b CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040f4eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040f4bu; recomp_jump(c, 0x6040f4eu); return;
}

void fn_06040f4e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040f4e MOV ESI,EAX */
    c->eip = 0x6040f4eu; recomp_jump(c, 0x6040f50u); return;
}

void fn_06040f50(X86 *RECOMP_CTX c) {
    {   /* 06040f50 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6040f50u; recomp_jump(c, 0x6040f52u); return;
}

void fn_06040f52(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6040f52u; recomp_jump(c, 0x6040fceu); return; }  /* 06040f52 JE 0x6040fce */
    c->eip = 0x6040f52u; recomp_jump(c, 0x6040f54u); return;
}

void fn_06040f54(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06040f54 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6040f54u; recomp_jump(c, 0x6040f56u); return;
}

void fn_06040f56(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040f56 MOV ECX,ESI */
    c->eip = 0x6040f56u; recomp_jump(c, 0x6040f58u); return;
}

void fn_06040f58(X86 *RECOMP_CTX c) {
    {   /* 06040f58 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040f5bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040f58u; recomp_jump(c, 0x6040f5bu); return;
}

void fn_06040f5b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06040f5b MOV EDX,dword ptr [ESI] */
    c->eip = 0x6040f5bu; recomp_jump(c, 0x6040f5du); return;
}

void fn_06040f5d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06040f5d MOV EBX,EAX */
    c->eip = 0x6040f5du; recomp_jump(c, 0x6040f5fu); return;
}

void fn_06040f5f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 06040f5f MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x6040f5fu; recomp_jump(c, 0x6040f62u); return;
}

void fn_06040f62(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 06040f62 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x6040f62u; recomp_jump(c, 0x6040f65u); return;
}

void fn_06040f65(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040f65 MOV ECX,ESI */
    c->eip = 0x6040f65u; recomp_jump(c, 0x6040f67u); return;
}

void fn_06040f67(X86 *RECOMP_CTX c) {
    {   /* 06040f67 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040f6du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040f67u; recomp_jump(c, 0x6040f6du); return;
}

void fn_06040f6d(X86 *RECOMP_CTX c) {
    {   /* 06040f6d CMP EBX,EAX */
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
    c->eip = 0x6040f6du; recomp_jump(c, 0x6040f6fu); return;
}

void fn_06040f6f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6040f6fu; recomp_jump(c, 0x6040fceu); return; }  /* 06040f6f JE 0x6040fce */
    c->eip = 0x6040f6fu; recomp_jump(c, 0x6040f71u); return;
}

void fn_06040f71(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06040f71 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6040f71u; recomp_jump(c, 0x6040f74u); return;
}

void fn_06040f74(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 06040f74 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x6040f74u; recomp_jump(c, 0x6040f7au); return;
}

void fn_06040f7a(X86 *RECOMP_CTX c) {
    {   /* 06040f7a ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x6040f7au; recomp_jump(c, 0x6040f80u); return;
}

void fn_06040f80(X86 *RECOMP_CTX c) {
    {   /* 06040f80 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040f83u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040f80u; recomp_jump(c, 0x6040f83u); return;
}

void fn_06040f83(X86 *RECOMP_CTX c) {
    {   /* 06040f83 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6040f83u; recomp_jump(c, 0x6040f85u); return;
}

void fn_06040f85(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6040f85u; recomp_jump(c, 0x6040fceu); return; }  /* 06040f85 JNE 0x6040fce */
    c->eip = 0x6040f85u; recomp_jump(c, 0x6040f87u); return;
}

void fn_06040f87(X86 *RECOMP_CTX c) {
    {   /* 06040f87 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6040f8cu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6040f87u; recomp_jump(c, 0x6040f8cu); return;
}

void fn_06040f8c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040f8c MOV ESI,EAX */
    c->eip = 0x6040f8cu; recomp_jump(c, 0x6040f8eu); return;
}

void fn_06040f8e(X86 *RECOMP_CTX c) {
    {   /* 06040f8e CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6040f93u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6040f8eu; recomp_jump(c, 0x6040f93u); return;
}

void fn_06040f93(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06040f93 MOV EBX,EAX */
    c->eip = 0x6040f93u; recomp_jump(c, 0x6040f95u); return;
}

void fn_06040f95(X86 *RECOMP_CTX c) {
    {   /* 06040f95 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6040f9au);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6040f95u; recomp_jump(c, 0x6040f9au); return;
}

void fn_06040f9a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06040f9a MOV EDX,dword ptr [ESI] */
    c->eip = 0x6040f9au; recomp_jump(c, 0x6040f9cu); return;
}

void fn_06040f9c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 06040f9c MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x6040f9cu; recomp_jump(c, 0x6040f9fu); return;
}

void fn_06040f9f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06040f9f LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6040f9fu; recomp_jump(c, 0x6040fa2u); return;
}

void fn_06040fa2(X86 *RECOMP_CTX c) {
    {   /* 06040fa2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040fa2u; recomp_jump(c, 0x6040fa3u); return;
}

void fn_06040fa3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040fa3 MOV ECX,ESI */
    c->eip = 0x6040fa3u; recomp_jump(c, 0x6040fa5u); return;
}

void fn_06040fa5(X86 *RECOMP_CTX c) {
    {   /* 06040fa5 CALL dword ptr [EDX + 0x10c] */
        uint32_t t_ = rd32((c->r[2] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6040fabu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040fa5u; recomp_jump(c, 0x6040fabu); return;
}

void fn_06040fab(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06040fab MOV EDX,dword ptr [EBX] */
    c->eip = 0x6040fabu; recomp_jump(c, 0x6040fadu); return;
}

void fn_06040fad(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040fad MOV ESI,EAX */
    c->eip = 0x6040fadu; recomp_jump(c, 0x6040fafu); return;
}

void fn_06040faf(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 06040faf LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6040fafu; recomp_jump(c, 0x6040fb2u); return;
}

void fn_06040fb2(X86 *RECOMP_CTX c) {
    {   /* 06040fb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040fb2u; recomp_jump(c, 0x6040fb3u); return;
}

void fn_06040fb3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06040fb3 MOV ECX,EBX */
    c->eip = 0x6040fb3u; recomp_jump(c, 0x6040fb5u); return;
}

void fn_06040fb5(X86 *RECOMP_CTX c) {
    {   /* 06040fb5 CALL dword ptr [EDX + 0x10c] */
        uint32_t t_ = rd32((c->r[2] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6040fbbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040fb5u; recomp_jump(c, 0x6040fbbu); return;
}

void fn_06040fbb(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 06040fbb MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x6040fbbu; recomp_jump(c, 0x6040fbeu); return;
}

void fn_06040fbe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06040fbe MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6040fbeu; recomp_jump(c, 0x6040fc1u); return;
}

void fn_06040fc1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06040fc1 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6040fc1u; recomp_jump(c, 0x6040fc3u); return;
}

void fn_06040fc3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06040fc3 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6040fc3u; recomp_jump(c, 0x6040fc5u); return;
}

void fn_06040fc5(X86 *RECOMP_CTX c) {
    {   /* 06040fc5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040fc5u; recomp_jump(c, 0x6040fc6u); return;
}

void fn_06040fc6(X86 *RECOMP_CTX c) {
    {   /* 06040fc6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040fc6u; recomp_jump(c, 0x6040fc7u); return;
}

void fn_06040fc7(X86 *RECOMP_CTX c) {
    {   /* 06040fc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040fc7u; recomp_jump(c, 0x6040fc8u); return;
}

void fn_06040fc8(X86 *RECOMP_CTX c) {
    {   /* 06040fc8 CALL dword ptr [EDX + 0xb0] */
        uint32_t t_ = rd32((c->r[2] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040fceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040fc8u; recomp_jump(c, 0x6040fceu); return;
}

void fn_06040fce(X86 *RECOMP_CTX c) {
    {   /* 06040fce POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6040fceu; recomp_jump(c, 0x6040fcfu); return;
}

void fn_06040fcf(X86 *RECOMP_CTX c) {
    {   /* 06040fcf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6040fcfu; recomp_jump(c, 0x6040fd0u); return;
}

void fn_06040fd0(X86 *RECOMP_CTX c) {
    {   /* 06040fd0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6040fd0u; recomp_jump(c, 0x6040fd1u); return;
}

void fn_06040fd1(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06040fd1 MOV ESP,EBP */
    c->eip = 0x6040fd1u; recomp_jump(c, 0x6040fd3u); return;
}

void fn_06040fd3(X86 *RECOMP_CTX c) {
    {   /* 06040fd3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6040fd3u; recomp_jump(c, 0x6040fd4u); return;
}

void fn_06040fd4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06040fd4 RET 0xc */
}

void fn_06040fe0(X86 *RECOMP_CTX c) {
    {   /* 06040fe0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040fe0u; recomp_jump(c, 0x6040fe1u); return;
}

void fn_06040fe1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06040fe1 MOV EBP,ESP */
    c->eip = 0x6040fe1u; recomp_jump(c, 0x6040fe3u); return;
}

void fn_06040fe3(X86 *RECOMP_CTX c) {
    {   /* 06040fe3 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x6040fe3u; recomp_jump(c, 0x6040fe6u); return;
}

void fn_06040fe6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06040fe6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6040fe6u; recomp_jump(c, 0x6040fe9u); return;
}

void fn_06040fe9(X86 *RECOMP_CTX c) {
    {   /* 06040fe9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6040fe9u; recomp_jump(c, 0x6040febu); return;
}

void fn_06040feb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06040feb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6040febu; recomp_jump(c, 0x6040feeu); return;
}

void fn_06040fee(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6040feeu; recomp_jump(c, 0x6040ff5u); return; }  /* 06040fee JL 0x6040ff5 */
    c->eip = 0x6040feeu; recomp_jump(c, 0x6040ff0u); return;
}

void fn_06040ff0(X86 *RECOMP_CTX c) {
    {   /* 06040ff0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6040ff0u; recomp_jump(c, 0x6040ff3u); return;
}

void fn_06040ff3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6040ff3u; recomp_jump(c, 0x6040ff6u); return; }  /* 06040ff3 JL 0x6040ff6 */
    c->eip = 0x6040ff3u; recomp_jump(c, 0x6040ff5u); return;
}

void fn_06040ff5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06040ff5 INT3 */
}

void fn_06040ff6(X86 *RECOMP_CTX c) {
    {   /* 06040ff6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040ff6u; recomp_jump(c, 0x6040ff7u); return;
}

void fn_06040ff7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06040ff7 SHL EAX,0x5 */
    c->eip = 0x6040ff7u; recomp_jump(c, 0x6040ffau); return;
}

void fn_06040ffa(X86 *RECOMP_CTX c) {
    {   /* 06040ffa ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6040ffau; recomp_jump(c, 0x6040ffcu); return;
}

void fn_06040ffc(X86 *RECOMP_CTX c) {
    {   /* 06040ffc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040ffcu; recomp_jump(c, 0x6040ffdu); return;
}

void fn_06040ffd(X86 *RECOMP_CTX c) {
    {   /* 06040ffd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040ffdu; recomp_jump(c, 0x6040ffeu); return;
}

void fn_06040ffe(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06040ffe MOV ECX,EAX */
    c->eip = 0x6040ffeu; recomp_jump(c, 0x6041000u); return;
}

void fn_06041000(X86 *RECOMP_CTX c) {
    {   /* 06041000 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6041005u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6041000u; recomp_jump(c, 0x6041005u); return;
}

void fn_06041005(X86 *RECOMP_CTX c) {
    {   /* 06041005 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6041005u; recomp_jump(c, 0x6041008u); return;
}

void fn_06041008(X86 *RECOMP_CTX c) {
    {   /* 06041008 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041008u; recomp_jump(c, 0x604100du); return;
}

void fn_0604100d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0604100d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x604100du; recomp_jump(c, 0x6041010u); return;
}

void fn_06041010(X86 *RECOMP_CTX c) {
    {   /* 06041010 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041016u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041010u; recomp_jump(c, 0x6041016u); return;
}

void fn_06041016(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06041016 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6041016u; recomp_jump(c, 0x604101cu); return;
}

void fn_0604101c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604101c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604101cu; recomp_jump(c, 0x604101eu); return;
}

void fn_0604101e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0604101e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x604101eu; recomp_jump(c, 0x6041021u); return;
}

void fn_06041021(X86 *RECOMP_CTX c) {
    {   /* 06041021 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041021u; recomp_jump(c, 0x6041022u); return;
}

void fn_06041022(X86 *RECOMP_CTX c) {
    {   /* 06041022 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041025u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041022u; recomp_jump(c, 0x6041025u); return;
}

void fn_06041025(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06041025 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6041025u; recomp_jump(c, 0x6041028u); return;
}

void fn_06041028(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041028 MOV ESI,EAX */
    c->eip = 0x6041028u; recomp_jump(c, 0x604102au); return;
}

void fn_0604102a(X86 *RECOMP_CTX c) {
    {   /* 0604102a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041030u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604102au; recomp_jump(c, 0x6041030u); return;
}

void fn_06041030(X86 *RECOMP_CTX c) {
    {   /* 06041030 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041030u; recomp_jump(c, 0x6041035u); return;
}

void fn_06041035(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06041035 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6041035u; recomp_jump(c, 0x6041038u); return;
}

void fn_06041038(X86 *RECOMP_CTX c) {
    {   /* 06041038 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604103eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041038u; recomp_jump(c, 0x604103eu); return;
}

void fn_0604103e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0604103e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x604103eu; recomp_jump(c, 0x6041044u); return;
}

void fn_06041044(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06041044 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6041044u; recomp_jump(c, 0x6041046u); return;
}

void fn_06041046(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06041046 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6041046u; recomp_jump(c, 0x6041049u); return;
}

void fn_06041049(X86 *RECOMP_CTX c) {
    {   /* 06041049 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041049u; recomp_jump(c, 0x604104au); return;
}

void fn_0604104a(X86 *RECOMP_CTX c) {
    {   /* 0604104a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x604104du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604104au; recomp_jump(c, 0x604104du); return;
}

void fn_0604104d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0604104d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x604104du; recomp_jump(c, 0x6041050u); return;
}

void fn_06041050(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06041050 MOV EDI,EAX */
    c->eip = 0x6041050u; recomp_jump(c, 0x6041052u); return;
}

void fn_06041052(X86 *RECOMP_CTX c) {
    {   /* 06041052 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041058u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041052u; recomp_jump(c, 0x6041058u); return;
}

void fn_06041058(X86 *RECOMP_CTX c) {
    {   /* 06041058 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041058u; recomp_jump(c, 0x604105du); return;
}

void fn_0604105d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0604105d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604105du; recomp_jump(c, 0x6041060u); return;
}

void fn_06041060(X86 *RECOMP_CTX c) {
    {   /* 06041060 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041066u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041060u; recomp_jump(c, 0x6041066u); return;
}

void fn_06041066(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06041066 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6041066u; recomp_jump(c, 0x604106cu); return;
}

void fn_0604106c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604106c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604106cu; recomp_jump(c, 0x604106eu); return;
}

void fn_0604106e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0604106e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604106eu; recomp_jump(c, 0x6041071u); return;
}

void fn_06041071(X86 *RECOMP_CTX c) {
    {   /* 06041071 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041071u; recomp_jump(c, 0x6041072u); return;
}

void fn_06041072(X86 *RECOMP_CTX c) {
    {   /* 06041072 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041075u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041072u; recomp_jump(c, 0x6041075u); return;
}

void fn_06041075(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06041075 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6041075u; recomp_jump(c, 0x6041078u); return;
}

void fn_06041078(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06041078 MOV EBX,EAX */
    c->eip = 0x6041078u; recomp_jump(c, 0x604107au); return;
}

void fn_0604107a(X86 *RECOMP_CTX c) {
    {   /* 0604107a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041080u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604107au; recomp_jump(c, 0x6041080u); return;
}

void fn_06041080(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06041080 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6041080u; recomp_jump(c, 0x6041082u); return;
}

void fn_06041082(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06041082 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6041082u; recomp_jump(c, 0x6041085u); return;
}

void fn_06041085(X86 *RECOMP_CTX c) {
    {   /* 06041085 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041085u; recomp_jump(c, 0x6041086u); return;
}

void fn_06041086(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041086 MOV ECX,ESI */
    c->eip = 0x6041086u; recomp_jump(c, 0x6041088u); return;
}

void fn_06041088(X86 *RECOMP_CTX c) {
    {   /* 06041088 CALL dword ptr [EAX + 0x114] */
        uint32_t t_ = rd32((c->r[0] + 0x114u));
        c->r[4] -= 4; wr32(c->r[4], 0x604108eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041088u; recomp_jump(c, 0x604108eu); return;
}

void fn_0604108e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0604108e MOV EDX,dword ptr [EDI] */
    c->eip = 0x604108eu; recomp_jump(c, 0x6041090u); return;
}

void fn_06041090(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041090 MOV ESI,EAX */
    c->eip = 0x6041090u; recomp_jump(c, 0x6041092u); return;
}

void fn_06041092(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06041092 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6041092u; recomp_jump(c, 0x6041095u); return;
}

void fn_06041095(X86 *RECOMP_CTX c) {
    {   /* 06041095 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041095u; recomp_jump(c, 0x6041096u); return;
}

void fn_06041096(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06041096 MOV ECX,EDI */
    c->eip = 0x6041096u; recomp_jump(c, 0x6041098u); return;
}

void fn_06041098(X86 *RECOMP_CTX c) {
    {   /* 06041098 CALL dword ptr [EDX + 0x114] */
        uint32_t t_ = rd32((c->r[2] + 0x114u));
        c->r[4] -= 4; wr32(c->r[4], 0x604109eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041098u; recomp_jump(c, 0x604109eu); return;
}

void fn_0604109e(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0604109e MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x604109eu; recomp_jump(c, 0x60410a1u); return;
}

void fn_060410a1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 060410a1 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x60410a1u; recomp_jump(c, 0x60410a4u); return;
}

void fn_060410a4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 060410a4 MOV EAX,dword ptr [EAX] */
    c->eip = 0x60410a4u; recomp_jump(c, 0x60410a6u); return;
}

void fn_060410a6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 060410a6 MOV EDX,dword ptr [EBX] */
    c->eip = 0x60410a6u; recomp_jump(c, 0x60410a8u); return;
}

void fn_060410a8(X86 *RECOMP_CTX c) {
    {   /* 060410a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60410a8u; recomp_jump(c, 0x60410a9u); return;
}

void fn_060410a9(X86 *RECOMP_CTX c) {
    {   /* 060410a9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60410a9u; recomp_jump(c, 0x60410aau); return;
}

void fn_060410aa(X86 *RECOMP_CTX c) {
    {   /* 060410aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60410aau; recomp_jump(c, 0x60410abu); return;
}

void fn_060410ab(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060410ab MOV ECX,EBX */
    c->eip = 0x60410abu; recomp_jump(c, 0x60410adu); return;
}

void fn_060410ad(X86 *RECOMP_CTX c) {
    {   /* 060410ad CALL dword ptr [EDX + 0x118] */
        uint32_t t_ = rd32((c->r[2] + 0x118u));
        c->r[4] -= 4; wr32(c->r[4], 0x60410b3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60410adu; recomp_jump(c, 0x60410b3u); return;
}

void fn_060410b3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 060410b3 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x60410b3u; recomp_jump(c, 0x60410b9u); return;
}

void fn_060410b9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060410b9 MOV EDX,dword ptr [ECX] */
    c->eip = 0x60410b9u; recomp_jump(c, 0x60410bbu); return;
}

void fn_060410bb(X86 *RECOMP_CTX c) {
    {   /* 060410bb CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x60410beu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60410bbu; recomp_jump(c, 0x60410beu); return;
}

void fn_060410be(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060410be MOV ESI,EAX */
    c->eip = 0x60410beu; recomp_jump(c, 0x60410c0u); return;
}

void fn_060410c0(X86 *RECOMP_CTX c) {
    {   /* 060410c0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60410c0u; recomp_jump(c, 0x60410c2u); return;
}

void fn_060410c2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60410c2u; recomp_jump(c, 0x604113eu); return; }  /* 060410c2 JE 0x604113e */
    c->eip = 0x60410c2u; recomp_jump(c, 0x60410c4u); return;
}

void fn_060410c4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060410c4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60410c4u; recomp_jump(c, 0x60410c6u); return;
}

void fn_060410c6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060410c6 MOV ECX,ESI */
    c->eip = 0x60410c6u; recomp_jump(c, 0x60410c8u); return;
}

void fn_060410c8(X86 *RECOMP_CTX c) {
    {   /* 060410c8 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x60410cbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60410c8u; recomp_jump(c, 0x60410cbu); return;
}

void fn_060410cb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060410cb MOV EDX,dword ptr [ESI] */
    c->eip = 0x60410cbu; recomp_jump(c, 0x60410cdu); return;
}

void fn_060410cd(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060410cd MOV EBX,EAX */
    c->eip = 0x60410cdu; recomp_jump(c, 0x60410cfu); return;
}

void fn_060410cf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 060410cf MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x60410cfu; recomp_jump(c, 0x60410d2u); return;
}

void fn_060410d2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 060410d2 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x60410d2u; recomp_jump(c, 0x60410d5u); return;
}

void fn_060410d5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060410d5 MOV ECX,ESI */
    c->eip = 0x60410d5u; recomp_jump(c, 0x60410d7u); return;
}

void fn_060410d7(X86 *RECOMP_CTX c) {
    {   /* 060410d7 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x60410ddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60410d7u; recomp_jump(c, 0x60410ddu); return;
}

void fn_060410dd(X86 *RECOMP_CTX c) {
    {   /* 060410dd CMP EBX,EAX */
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
    c->eip = 0x60410ddu; recomp_jump(c, 0x60410dfu); return;
}

void fn_060410df(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60410dfu; recomp_jump(c, 0x604113eu); return; }  /* 060410df JE 0x604113e */
    c->eip = 0x60410dfu; recomp_jump(c, 0x60410e1u); return;
}

void fn_060410e1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060410e1 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60410e1u; recomp_jump(c, 0x60410e4u); return;
}

void fn_060410e4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 060410e4 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x60410e4u; recomp_jump(c, 0x60410eau); return;
}

void fn_060410ea(X86 *RECOMP_CTX c) {
    {   /* 060410ea ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x60410eau; recomp_jump(c, 0x60410f0u); return;
}

void fn_060410f0(X86 *RECOMP_CTX c) {
    {   /* 060410f0 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x60410f3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60410f0u; recomp_jump(c, 0x60410f3u); return;
}

void fn_060410f3(X86 *RECOMP_CTX c) {
    {   /* 060410f3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60410f3u; recomp_jump(c, 0x60410f5u); return;
}

void fn_060410f5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60410f5u; recomp_jump(c, 0x604113eu); return; }  /* 060410f5 JNE 0x604113e */
    c->eip = 0x60410f5u; recomp_jump(c, 0x60410f7u); return;
}

void fn_060410f7(X86 *RECOMP_CTX c) {
    {   /* 060410f7 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x60410fcu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x60410f7u; recomp_jump(c, 0x60410fcu); return;
}

void fn_060410fc(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060410fc MOV ESI,EAX */
    c->eip = 0x60410fcu; recomp_jump(c, 0x60410feu); return;
}

void fn_060410fe(X86 *RECOMP_CTX c) {
    {   /* 060410fe CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6041103u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x60410feu; recomp_jump(c, 0x6041103u); return;
}

void fn_06041103(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06041103 MOV EBX,EAX */
    c->eip = 0x6041103u; recomp_jump(c, 0x6041105u); return;
}

void fn_06041105(X86 *RECOMP_CTX c) {
    {   /* 06041105 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x604110au);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6041105u; recomp_jump(c, 0x604110au); return;
}

void fn_0604110a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604110a MOV EDX,dword ptr [ESI] */
    c->eip = 0x604110au; recomp_jump(c, 0x604110cu); return;
}

void fn_0604110c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0604110c MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x604110cu; recomp_jump(c, 0x604110fu); return;
}

void fn_0604110f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0604110f LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x604110fu; recomp_jump(c, 0x6041112u); return;
}

void fn_06041112(X86 *RECOMP_CTX c) {
    {   /* 06041112 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041112u; recomp_jump(c, 0x6041113u); return;
}

void fn_06041113(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041113 MOV ECX,ESI */
    c->eip = 0x6041113u; recomp_jump(c, 0x6041115u); return;
}

void fn_06041115(X86 *RECOMP_CTX c) {
    {   /* 06041115 CALL dword ptr [EDX + 0x114] */
        uint32_t t_ = rd32((c->r[2] + 0x114u));
        c->r[4] -= 4; wr32(c->r[4], 0x604111bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041115u; recomp_jump(c, 0x604111bu); return;
}

void fn_0604111b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0604111b MOV EDX,dword ptr [EBX] */
    c->eip = 0x604111bu; recomp_jump(c, 0x604111du); return;
}

void fn_0604111d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604111d MOV ESI,EAX */
    c->eip = 0x604111du; recomp_jump(c, 0x604111fu); return;
}

void fn_0604111f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0604111f LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x604111fu; recomp_jump(c, 0x6041122u); return;
}

void fn_06041122(X86 *RECOMP_CTX c) {
    {   /* 06041122 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041122u; recomp_jump(c, 0x6041123u); return;
}

void fn_06041123(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06041123 MOV ECX,EBX */
    c->eip = 0x6041123u; recomp_jump(c, 0x6041125u); return;
}

void fn_06041125(X86 *RECOMP_CTX c) {
    {   /* 06041125 CALL dword ptr [EDX + 0x114] */
        uint32_t t_ = rd32((c->r[2] + 0x114u));
        c->r[4] -= 4; wr32(c->r[4], 0x604112bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041125u; recomp_jump(c, 0x604112bu); return;
}

void fn_0604112b(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0604112b MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x604112bu; recomp_jump(c, 0x604112eu); return;
}

void fn_0604112e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0604112e MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x604112eu; recomp_jump(c, 0x6041131u); return;
}

void fn_06041131(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06041131 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6041131u; recomp_jump(c, 0x6041133u); return;
}

void fn_06041133(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06041133 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6041133u; recomp_jump(c, 0x6041135u); return;
}

void fn_06041135(X86 *RECOMP_CTX c) {
    {   /* 06041135 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041135u; recomp_jump(c, 0x6041136u); return;
}

void fn_06041136(X86 *RECOMP_CTX c) {
    {   /* 06041136 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041136u; recomp_jump(c, 0x6041137u); return;
}

void fn_06041137(X86 *RECOMP_CTX c) {
    {   /* 06041137 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041137u; recomp_jump(c, 0x6041138u); return;
}

void fn_06041138(X86 *RECOMP_CTX c) {
    {   /* 06041138 CALL dword ptr [EDX + 0xb8] */
        uint32_t t_ = rd32((c->r[2] + 0xb8u));
        c->r[4] -= 4; wr32(c->r[4], 0x604113eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041138u; recomp_jump(c, 0x604113eu); return;
}

void fn_0604113e(X86 *RECOMP_CTX c) {
    {   /* 0604113e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604113eu; recomp_jump(c, 0x604113fu); return;
}

void fn_0604113f(X86 *RECOMP_CTX c) {
    {   /* 0604113f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604113fu; recomp_jump(c, 0x6041140u); return;
}

void fn_06041140(X86 *RECOMP_CTX c) {
    {   /* 06041140 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6041140u; recomp_jump(c, 0x6041141u); return;
}

void fn_06041141(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06041141 MOV ESP,EBP */
    c->eip = 0x6041141u; recomp_jump(c, 0x6041143u); return;
}

void fn_06041143(X86 *RECOMP_CTX c) {
    {   /* 06041143 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6041143u; recomp_jump(c, 0x6041144u); return;
}

void fn_06041144(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06041144 RET 0xc */
}

void fn_06041150(X86 *RECOMP_CTX c) {
    {   /* 06041150 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041150u; recomp_jump(c, 0x6041151u); return;
}

void fn_06041151(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06041151 MOV EBP,ESP */
    c->eip = 0x6041151u; recomp_jump(c, 0x6041153u); return;
}

void fn_06041153(X86 *RECOMP_CTX c) {
    {   /* 06041153 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x6041153u; recomp_jump(c, 0x6041156u); return;
}

void fn_06041156(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06041156 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6041156u; recomp_jump(c, 0x6041159u); return;
}

void fn_06041159(X86 *RECOMP_CTX c) {
    {   /* 06041159 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6041159u; recomp_jump(c, 0x604115bu); return;
}

void fn_0604115b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604115b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604115bu; recomp_jump(c, 0x604115eu); return;
}

void fn_0604115e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604115eu; recomp_jump(c, 0x6041165u); return; }  /* 0604115e JL 0x6041165 */
    c->eip = 0x604115eu; recomp_jump(c, 0x6041160u); return;
}

void fn_06041160(X86 *RECOMP_CTX c) {
    {   /* 06041160 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6041160u; recomp_jump(c, 0x6041163u); return;
}

void fn_06041163(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6041163u; recomp_jump(c, 0x6041166u); return; }  /* 06041163 JL 0x6041166 */
    c->eip = 0x6041163u; recomp_jump(c, 0x6041165u); return;
}

void fn_06041165(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06041165 INT3 */
}

void fn_06041166(X86 *RECOMP_CTX c) {
    {   /* 06041166 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041166u; recomp_jump(c, 0x6041167u); return;
}

void fn_06041167(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06041167 SHL EAX,0x5 */
    c->eip = 0x6041167u; recomp_jump(c, 0x604116au); return;
}

void fn_0604116a(X86 *RECOMP_CTX c) {
    {   /* 0604116a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604116au; recomp_jump(c, 0x604116cu); return;
}

void fn_0604116c(X86 *RECOMP_CTX c) {
    {   /* 0604116c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604116cu; recomp_jump(c, 0x604116du); return;
}

void fn_0604116d(X86 *RECOMP_CTX c) {
    {   /* 0604116d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604116du; recomp_jump(c, 0x604116eu); return;
}

void fn_0604116e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604116e MOV ECX,EAX */
    c->eip = 0x604116eu; recomp_jump(c, 0x6041170u); return;
}

void fn_06041170(X86 *RECOMP_CTX c) {
    {   /* 06041170 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6041175u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6041170u; recomp_jump(c, 0x6041175u); return;
}

void fn_06041175(X86 *RECOMP_CTX c) {
    {   /* 06041175 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6041175u; recomp_jump(c, 0x6041178u); return;
}

void fn_06041178(X86 *RECOMP_CTX c) {
    {   /* 06041178 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041178u; recomp_jump(c, 0x604117du); return;
}

void fn_0604117d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0604117d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x604117du; recomp_jump(c, 0x6041180u); return;
}

void fn_06041180(X86 *RECOMP_CTX c) {
    {   /* 06041180 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041186u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041180u; recomp_jump(c, 0x6041186u); return;
}

void fn_06041186(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06041186 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6041186u; recomp_jump(c, 0x604118cu); return;
}

void fn_0604118c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604118c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604118cu; recomp_jump(c, 0x604118eu); return;
}

void fn_0604118e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0604118e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x604118eu; recomp_jump(c, 0x6041191u); return;
}

void fn_06041191(X86 *RECOMP_CTX c) {
    {   /* 06041191 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041191u; recomp_jump(c, 0x6041192u); return;
}

void fn_06041192(X86 *RECOMP_CTX c) {
    {   /* 06041192 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041195u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041192u; recomp_jump(c, 0x6041195u); return;
}

void fn_06041195(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06041195 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6041195u; recomp_jump(c, 0x6041198u); return;
}

void fn_06041198(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041198 MOV ESI,EAX */
    c->eip = 0x6041198u; recomp_jump(c, 0x604119au); return;
}

void fn_0604119a(X86 *RECOMP_CTX c) {
    {   /* 0604119a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60411a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604119au; recomp_jump(c, 0x60411a0u); return;
}

void fn_060411a0(X86 *RECOMP_CTX c) {
    {   /* 060411a0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60411a0u; recomp_jump(c, 0x60411a5u); return;
}

void fn_060411a5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060411a5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60411a5u; recomp_jump(c, 0x60411a8u); return;
}

void fn_060411a8(X86 *RECOMP_CTX c) {
    {   /* 060411a8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60411aeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60411a8u; recomp_jump(c, 0x60411aeu); return;
}

void fn_060411ae(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060411ae MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60411aeu; recomp_jump(c, 0x60411b4u); return;
}

void fn_060411b4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060411b4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x60411b4u; recomp_jump(c, 0x60411b6u); return;
}

void fn_060411b6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 060411b6 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x60411b6u; recomp_jump(c, 0x60411b9u); return;
}

void fn_060411b9(X86 *RECOMP_CTX c) {
    {   /* 060411b9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60411b9u; recomp_jump(c, 0x60411bau); return;
}

void fn_060411ba(X86 *RECOMP_CTX c) {
    {   /* 060411ba CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60411bdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60411bau; recomp_jump(c, 0x60411bdu); return;
}

void fn_060411bd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060411bd LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60411bdu; recomp_jump(c, 0x60411c0u); return;
}

void fn_060411c0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 060411c0 MOV EDI,EAX */
    c->eip = 0x60411c0u; recomp_jump(c, 0x60411c2u); return;
}

void fn_060411c2(X86 *RECOMP_CTX c) {
    {   /* 060411c2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60411c8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60411c2u; recomp_jump(c, 0x60411c8u); return;
}

void fn_060411c8(X86 *RECOMP_CTX c) {
    {   /* 060411c8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60411c8u; recomp_jump(c, 0x60411cdu); return;
}

void fn_060411cd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 060411cd LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60411cdu; recomp_jump(c, 0x60411d0u); return;
}

void fn_060411d0(X86 *RECOMP_CTX c) {
    {   /* 060411d0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60411d6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60411d0u; recomp_jump(c, 0x60411d6u); return;
}

void fn_060411d6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060411d6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60411d6u; recomp_jump(c, 0x60411dcu); return;
}

void fn_060411dc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060411dc MOV EAX,dword ptr [ECX] */
    c->eip = 0x60411dcu; recomp_jump(c, 0x60411deu); return;
}

void fn_060411de(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 060411de LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60411deu; recomp_jump(c, 0x60411e1u); return;
}

void fn_060411e1(X86 *RECOMP_CTX c) {
    {   /* 060411e1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60411e1u; recomp_jump(c, 0x60411e2u); return;
}

void fn_060411e2(X86 *RECOMP_CTX c) {
    {   /* 060411e2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60411e5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60411e2u; recomp_jump(c, 0x60411e5u); return;
}

void fn_060411e5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 060411e5 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60411e5u; recomp_jump(c, 0x60411e8u); return;
}

void fn_060411e8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060411e8 MOV EBX,EAX */
    c->eip = 0x60411e8u; recomp_jump(c, 0x60411eau); return;
}

void fn_060411ea(X86 *RECOMP_CTX c) {
    {   /* 060411ea CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60411f0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60411eau; recomp_jump(c, 0x60411f0u); return;
}

void fn_060411f0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060411f0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60411f0u; recomp_jump(c, 0x60411f2u); return;
}

void fn_060411f2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 060411f2 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60411f2u; recomp_jump(c, 0x60411f5u); return;
}

void fn_060411f5(X86 *RECOMP_CTX c) {
    {   /* 060411f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60411f5u; recomp_jump(c, 0x60411f6u); return;
}

void fn_060411f6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060411f6 MOV ECX,ESI */
    c->eip = 0x60411f6u; recomp_jump(c, 0x60411f8u); return;
}

void fn_060411f8(X86 *RECOMP_CTX c) {
    {   /* 060411f8 CALL dword ptr [EAX + 0xd4] */
        uint32_t t_ = rd32((c->r[0] + 0xd4u));
        c->r[4] -= 4; wr32(c->r[4], 0x60411feu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60411f8u; recomp_jump(c, 0x60411feu); return;
}

void fn_060411fe(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 060411fe MOV EDX,dword ptr [EDI] */
    c->eip = 0x60411feu; recomp_jump(c, 0x6041200u); return;
}

void fn_06041200(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041200 MOV ESI,EAX */
    c->eip = 0x6041200u; recomp_jump(c, 0x6041202u); return;
}

void fn_06041202(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06041202 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6041202u; recomp_jump(c, 0x6041205u); return;
}

void fn_06041205(X86 *RECOMP_CTX c) {
    {   /* 06041205 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041205u; recomp_jump(c, 0x6041206u); return;
}

void fn_06041206(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06041206 MOV ECX,EDI */
    c->eip = 0x6041206u; recomp_jump(c, 0x6041208u); return;
}

void fn_06041208(X86 *RECOMP_CTX c) {
    {   /* 06041208 CALL dword ptr [EDX + 0xd4] */
        uint32_t t_ = rd32((c->r[2] + 0xd4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604120eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041208u; recomp_jump(c, 0x604120eu); return;
}

void fn_0604120e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0604120e MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x604120eu; recomp_jump(c, 0x6041211u); return;
}

void fn_06041211(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06041211 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6041211u; recomp_jump(c, 0x6041214u); return;
}

void fn_06041214(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06041214 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6041214u; recomp_jump(c, 0x6041217u); return;
}

void fn_06041217(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06041217 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6041217u; recomp_jump(c, 0x6041219u); return;
}

void fn_06041219(X86 *RECOMP_CTX c) {
    {   /* 06041219 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041219u; recomp_jump(c, 0x604121au); return;
}

void fn_0604121a(X86 *RECOMP_CTX c) {
    {   /* 0604121a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604121au; recomp_jump(c, 0x604121bu); return;
}

void fn_0604121b(X86 *RECOMP_CTX c) {
    {   /* 0604121b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604121bu; recomp_jump(c, 0x604121cu); return;
}

void fn_0604121c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604121c MOV ECX,EBX */
    c->eip = 0x604121cu; recomp_jump(c, 0x604121eu); return;
}

void fn_0604121e(X86 *RECOMP_CTX c) {
    {   /* 0604121e CALL dword ptr [EDX + 0xd8] */
        uint32_t t_ = rd32((c->r[2] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041224u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604121eu; recomp_jump(c, 0x6041224u); return;
}

void fn_06041224(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 06041224 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x6041224u; recomp_jump(c, 0x604122au); return;
}

void fn_0604122a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0604122a MOV EDX,dword ptr [ECX] */
    c->eip = 0x604122au; recomp_jump(c, 0x604122cu); return;
}

void fn_0604122c(X86 *RECOMP_CTX c) {
    {   /* 0604122c CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x604122fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604122cu; recomp_jump(c, 0x604122fu); return;
}

void fn_0604122f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604122f MOV ESI,EAX */
    c->eip = 0x604122fu; recomp_jump(c, 0x6041231u); return;
}

void fn_06041231(X86 *RECOMP_CTX c) {
    {   /* 06041231 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6041231u; recomp_jump(c, 0x6041233u); return;
}

void fn_06041233(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6041233u; recomp_jump(c, 0x60412b1u); return; }  /* 06041233 JE 0x60412b1 */
    c->eip = 0x6041233u; recomp_jump(c, 0x6041235u); return;
}

void fn_06041235(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06041235 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6041235u; recomp_jump(c, 0x6041237u); return;
}

void fn_06041237(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041237 MOV ECX,ESI */
    c->eip = 0x6041237u; recomp_jump(c, 0x6041239u); return;
}

void fn_06041239(X86 *RECOMP_CTX c) {
    {   /* 06041239 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x604123cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041239u; recomp_jump(c, 0x604123cu); return;
}

void fn_0604123c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604123c MOV EDX,dword ptr [ESI] */
    c->eip = 0x604123cu; recomp_jump(c, 0x604123eu); return;
}

void fn_0604123e(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0604123e MOV EBX,EAX */
    c->eip = 0x604123eu; recomp_jump(c, 0x6041240u); return;
}

void fn_06041240(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 06041240 MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x6041240u; recomp_jump(c, 0x6041243u); return;
}

void fn_06041243(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 06041243 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x6041243u; recomp_jump(c, 0x6041246u); return;
}

void fn_06041246(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041246 MOV ECX,ESI */
    c->eip = 0x6041246u; recomp_jump(c, 0x6041248u); return;
}

void fn_06041248(X86 *RECOMP_CTX c) {
    {   /* 06041248 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x604124eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041248u; recomp_jump(c, 0x604124eu); return;
}

void fn_0604124e(X86 *RECOMP_CTX c) {
    {   /* 0604124e CMP EBX,EAX */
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
    c->eip = 0x604124eu; recomp_jump(c, 0x6041250u); return;
}

void fn_06041250(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6041250u; recomp_jump(c, 0x60412b1u); return; }  /* 06041250 JE 0x60412b1 */
    c->eip = 0x6041250u; recomp_jump(c, 0x6041252u); return;
}

void fn_06041252(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06041252 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6041252u; recomp_jump(c, 0x6041255u); return;
}

void fn_06041255(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 06041255 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x6041255u; recomp_jump(c, 0x604125bu); return;
}

void fn_0604125b(X86 *RECOMP_CTX c) {
    {   /* 0604125b ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x604125bu; recomp_jump(c, 0x6041261u); return;
}

void fn_06041261(X86 *RECOMP_CTX c) {
    {   /* 06041261 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041264u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041261u; recomp_jump(c, 0x6041264u); return;
}

void fn_06041264(X86 *RECOMP_CTX c) {
    {   /* 06041264 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6041264u; recomp_jump(c, 0x6041267u); return;
}

void fn_06041267(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6041267u; recomp_jump(c, 0x60412b1u); return; }  /* 06041267 JNE 0x60412b1 */
    c->eip = 0x6041267u; recomp_jump(c, 0x6041269u); return;
}

void fn_06041269(X86 *RECOMP_CTX c) {
    {   /* 06041269 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x604126eu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6041269u; recomp_jump(c, 0x604126eu); return;
}

void fn_0604126e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604126e MOV ESI,EAX */
    c->eip = 0x604126eu; recomp_jump(c, 0x6041270u); return;
}

void fn_06041270(X86 *RECOMP_CTX c) {
    {   /* 06041270 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6041275u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6041270u; recomp_jump(c, 0x6041275u); return;
}

void fn_06041275(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06041275 MOV EBX,EAX */
    c->eip = 0x6041275u; recomp_jump(c, 0x6041277u); return;
}

void fn_06041277(X86 *RECOMP_CTX c) {
    {   /* 06041277 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x604127cu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6041277u; recomp_jump(c, 0x604127cu); return;
}

void fn_0604127c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604127c MOV EDX,dword ptr [ESI] */
    c->eip = 0x604127cu; recomp_jump(c, 0x604127eu); return;
}

void fn_0604127e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0604127e MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x604127eu; recomp_jump(c, 0x6041281u); return;
}

void fn_06041281(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06041281 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6041281u; recomp_jump(c, 0x6041284u); return;
}

void fn_06041284(X86 *RECOMP_CTX c) {
    {   /* 06041284 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041284u; recomp_jump(c, 0x6041285u); return;
}

void fn_06041285(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041285 MOV ECX,ESI */
    c->eip = 0x6041285u; recomp_jump(c, 0x6041287u); return;
}

void fn_06041287(X86 *RECOMP_CTX c) {
    {   /* 06041287 CALL dword ptr [EDX + 0xd4] */
        uint32_t t_ = rd32((c->r[2] + 0xd4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604128du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041287u; recomp_jump(c, 0x604128du); return;
}

void fn_0604128d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0604128d MOV EDX,dword ptr [EBX] */
    c->eip = 0x604128du; recomp_jump(c, 0x604128fu); return;
}

void fn_0604128f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604128f MOV ESI,EAX */
    c->eip = 0x604128fu; recomp_jump(c, 0x6041291u); return;
}

void fn_06041291(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 06041291 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6041291u; recomp_jump(c, 0x6041294u); return;
}

void fn_06041294(X86 *RECOMP_CTX c) {
    {   /* 06041294 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041294u; recomp_jump(c, 0x6041295u); return;
}

void fn_06041295(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06041295 MOV ECX,EBX */
    c->eip = 0x6041295u; recomp_jump(c, 0x6041297u); return;
}

void fn_06041297(X86 *RECOMP_CTX c) {
    {   /* 06041297 CALL dword ptr [EDX + 0xd4] */
        uint32_t t_ = rd32((c->r[2] + 0xd4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604129du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041297u; recomp_jump(c, 0x604129du); return;
}

void fn_0604129d(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0604129d MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x604129du; recomp_jump(c, 0x60412a0u); return;
}

void fn_060412a0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 060412a0 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x60412a0u; recomp_jump(c, 0x60412a3u); return;
}

void fn_060412a3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060412a3 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60412a3u; recomp_jump(c, 0x60412a6u); return;
}

void fn_060412a6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060412a6 MOV EDX,dword ptr [ECX] */
    c->eip = 0x60412a6u; recomp_jump(c, 0x60412a8u); return;
}

void fn_060412a8(X86 *RECOMP_CTX c) {
    {   /* 060412a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60412a8u; recomp_jump(c, 0x60412a9u); return;
}

void fn_060412a9(X86 *RECOMP_CTX c) {
    {   /* 060412a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60412a9u; recomp_jump(c, 0x60412aau); return;
}

void fn_060412aa(X86 *RECOMP_CTX c) {
    {   /* 060412aa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60412aau; recomp_jump(c, 0x60412abu); return;
}

void fn_060412ab(X86 *RECOMP_CTX c) {
    {   /* 060412ab CALL dword ptr [EDX + 0xa8] */
        uint32_t t_ = rd32((c->r[2] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], 0x60412b1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60412abu; recomp_jump(c, 0x60412b1u); return;
}

void fn_060412b1(X86 *RECOMP_CTX c) {
    {   /* 060412b1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60412b1u; recomp_jump(c, 0x60412b2u); return;
}

void fn_060412b2(X86 *RECOMP_CTX c) {
    {   /* 060412b2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60412b2u; recomp_jump(c, 0x60412b3u); return;
}

void fn_060412b3(X86 *RECOMP_CTX c) {
    {   /* 060412b3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60412b3u; recomp_jump(c, 0x60412b4u); return;
}

void fn_060412b4(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060412b4 MOV ESP,EBP */
    c->eip = 0x60412b4u; recomp_jump(c, 0x60412b6u); return;
}

void fn_060412b6(X86 *RECOMP_CTX c) {
    {   /* 060412b6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60412b6u; recomp_jump(c, 0x60412b7u); return;
}

void fn_060412b7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060412b7 RET 0xc */
}

void fn_060412c0(X86 *RECOMP_CTX c) {
    {   /* 060412c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60412c0u; recomp_jump(c, 0x60412c1u); return;
}

void fn_060412c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060412c1 MOV EBP,ESP */
    c->eip = 0x60412c1u; recomp_jump(c, 0x60412c3u); return;
}

void fn_060412c3(X86 *RECOMP_CTX c) {
    {   /* 060412c3 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x60412c3u; recomp_jump(c, 0x60412c6u); return;
}

void fn_060412c6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060412c6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60412c6u; recomp_jump(c, 0x60412c9u); return;
}

void fn_060412c9(X86 *RECOMP_CTX c) {
    {   /* 060412c9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60412c9u; recomp_jump(c, 0x60412cbu); return;
}

void fn_060412cb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060412cb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60412cbu; recomp_jump(c, 0x60412ceu); return;
}

void fn_060412ce(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60412ceu; recomp_jump(c, 0x60412d5u); return; }  /* 060412ce JL 0x60412d5 */
    c->eip = 0x60412ceu; recomp_jump(c, 0x60412d0u); return;
}

void fn_060412d0(X86 *RECOMP_CTX c) {
    {   /* 060412d0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60412d0u; recomp_jump(c, 0x60412d3u); return;
}

void fn_060412d3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60412d3u; recomp_jump(c, 0x60412d6u); return; }  /* 060412d3 JL 0x60412d6 */
    c->eip = 0x60412d3u; recomp_jump(c, 0x60412d5u); return;
}

void fn_060412d5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060412d5 INT3 */
}

void fn_060412d6(X86 *RECOMP_CTX c) {
    {   /* 060412d6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60412d6u; recomp_jump(c, 0x60412d7u); return;
}

void fn_060412d7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060412d7 SHL EAX,0x5 */
    c->eip = 0x60412d7u; recomp_jump(c, 0x60412dau); return;
}

void fn_060412da(X86 *RECOMP_CTX c) {
    {   /* 060412da ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60412dau; recomp_jump(c, 0x60412dcu); return;
}

void fn_060412dc(X86 *RECOMP_CTX c) {
    {   /* 060412dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60412dcu; recomp_jump(c, 0x60412ddu); return;
}

void fn_060412dd(X86 *RECOMP_CTX c) {
    {   /* 060412dd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60412ddu; recomp_jump(c, 0x60412deu); return;
}

void fn_060412de(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060412de MOV ECX,EAX */
    c->eip = 0x60412deu; recomp_jump(c, 0x60412e0u); return;
}

void fn_060412e0(X86 *RECOMP_CTX c) {
    {   /* 060412e0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60412e5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60412e0u; recomp_jump(c, 0x60412e5u); return;
}

void fn_060412e5(X86 *RECOMP_CTX c) {
    {   /* 060412e5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60412e5u; recomp_jump(c, 0x60412e8u); return;
}

void fn_060412e8(X86 *RECOMP_CTX c) {
    {   /* 060412e8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60412e8u; recomp_jump(c, 0x60412edu); return;
}

void fn_060412ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060412ed LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60412edu; recomp_jump(c, 0x60412f0u); return;
}

void fn_060412f0(X86 *RECOMP_CTX c) {
    {   /* 060412f0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60412f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60412f0u; recomp_jump(c, 0x60412f6u); return;
}

void fn_060412f6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060412f6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60412f6u; recomp_jump(c, 0x60412fcu); return;
}

void fn_060412fc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060412fc MOV EAX,dword ptr [ECX] */
    c->eip = 0x60412fcu; recomp_jump(c, 0x60412feu); return;
}

void fn_060412fe(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 060412fe LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x60412feu; recomp_jump(c, 0x6041301u); return;
}

void fn_06041301(X86 *RECOMP_CTX c) {
    {   /* 06041301 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041301u; recomp_jump(c, 0x6041302u); return;
}

void fn_06041302(X86 *RECOMP_CTX c) {
    {   /* 06041302 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041305u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041302u; recomp_jump(c, 0x6041305u); return;
}

void fn_06041305(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06041305 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6041305u; recomp_jump(c, 0x6041308u); return;
}

void fn_06041308(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041308 MOV ESI,EAX */
    c->eip = 0x6041308u; recomp_jump(c, 0x604130au); return;
}

void fn_0604130a(X86 *RECOMP_CTX c) {
    {   /* 0604130a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041310u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604130au; recomp_jump(c, 0x6041310u); return;
}

void fn_06041310(X86 *RECOMP_CTX c) {
    {   /* 06041310 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041310u; recomp_jump(c, 0x6041315u); return;
}

void fn_06041315(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06041315 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6041315u; recomp_jump(c, 0x6041318u); return;
}

void fn_06041318(X86 *RECOMP_CTX c) {
    {   /* 06041318 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604131eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041318u; recomp_jump(c, 0x604131eu); return;
}

void fn_0604131e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0604131e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x604131eu; recomp_jump(c, 0x6041324u); return;
}

void fn_06041324(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06041324 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6041324u; recomp_jump(c, 0x6041326u); return;
}

void fn_06041326(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06041326 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6041326u; recomp_jump(c, 0x6041329u); return;
}

void fn_06041329(X86 *RECOMP_CTX c) {
    {   /* 06041329 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041329u; recomp_jump(c, 0x604132au); return;
}

void fn_0604132a(X86 *RECOMP_CTX c) {
    {   /* 0604132a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x604132du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604132au; recomp_jump(c, 0x604132du); return;
}

void fn_0604132d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0604132d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x604132du; recomp_jump(c, 0x6041330u); return;
}

void fn_06041330(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06041330 MOV EDI,EAX */
    c->eip = 0x6041330u; recomp_jump(c, 0x6041332u); return;
}

void fn_06041332(X86 *RECOMP_CTX c) {
    {   /* 06041332 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041338u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041332u; recomp_jump(c, 0x6041338u); return;
}

void fn_06041338(X86 *RECOMP_CTX c) {
    {   /* 06041338 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041338u; recomp_jump(c, 0x604133du); return;
}

void fn_0604133d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0604133d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604133du; recomp_jump(c, 0x6041340u); return;
}

void fn_06041340(X86 *RECOMP_CTX c) {
    {   /* 06041340 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041346u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041340u; recomp_jump(c, 0x6041346u); return;
}

void fn_06041346(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06041346 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6041346u; recomp_jump(c, 0x604134cu); return;
}

void fn_0604134c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604134c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604134cu; recomp_jump(c, 0x604134eu); return;
}

void fn_0604134e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0604134e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604134eu; recomp_jump(c, 0x6041351u); return;
}

void fn_06041351(X86 *RECOMP_CTX c) {
    {   /* 06041351 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041351u; recomp_jump(c, 0x6041352u); return;
}

void fn_06041352(X86 *RECOMP_CTX c) {
    {   /* 06041352 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041355u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041352u; recomp_jump(c, 0x6041355u); return;
}

void fn_06041355(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06041355 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6041355u; recomp_jump(c, 0x6041358u); return;
}

void fn_06041358(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06041358 MOV EBX,EAX */
    c->eip = 0x6041358u; recomp_jump(c, 0x604135au); return;
}

void fn_0604135a(X86 *RECOMP_CTX c) {
    {   /* 0604135a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041360u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604135au; recomp_jump(c, 0x6041360u); return;
}

void fn_06041360(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06041360 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6041360u; recomp_jump(c, 0x6041362u); return;
}

void fn_06041362(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06041362 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6041362u; recomp_jump(c, 0x6041365u); return;
}

void fn_06041365(X86 *RECOMP_CTX c) {
    {   /* 06041365 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041365u; recomp_jump(c, 0x6041366u); return;
}

void fn_06041366(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041366 MOV ECX,ESI */
    c->eip = 0x6041366u; recomp_jump(c, 0x6041368u); return;
}

void fn_06041368(X86 *RECOMP_CTX c) {
    {   /* 06041368 CALL dword ptr [EAX + 0xdc] */
        uint32_t t_ = rd32((c->r[0] + 0xdcu));
        c->r[4] -= 4; wr32(c->r[4], 0x604136eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041368u; recomp_jump(c, 0x604136eu); return;
}

void fn_0604136e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0604136e MOV EDX,dword ptr [EDI] */
    c->eip = 0x604136eu; recomp_jump(c, 0x6041370u); return;
}

void fn_06041370(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041370 MOV ESI,EAX */
    c->eip = 0x6041370u; recomp_jump(c, 0x6041372u); return;
}

void fn_06041372(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06041372 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6041372u; recomp_jump(c, 0x6041375u); return;
}

void fn_06041375(X86 *RECOMP_CTX c) {
    {   /* 06041375 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041375u; recomp_jump(c, 0x6041376u); return;
}

void fn_06041376(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06041376 MOV ECX,EDI */
    c->eip = 0x6041376u; recomp_jump(c, 0x6041378u); return;
}

void fn_06041378(X86 *RECOMP_CTX c) {
    {   /* 06041378 CALL dword ptr [EDX + 0xdc] */
        uint32_t t_ = rd32((c->r[2] + 0xdcu));
        c->r[4] -= 4; wr32(c->r[4], 0x604137eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041378u; recomp_jump(c, 0x604137eu); return;
}

void fn_0604137e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0604137e MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x604137eu; recomp_jump(c, 0x6041381u); return;
}

void fn_06041381(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06041381 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6041381u; recomp_jump(c, 0x6041384u); return;
}

void fn_06041384(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06041384 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6041384u; recomp_jump(c, 0x6041387u); return;
}

void fn_06041387(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06041387 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6041387u; recomp_jump(c, 0x6041389u); return;
}

void fn_06041389(X86 *RECOMP_CTX c) {
    {   /* 06041389 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041389u; recomp_jump(c, 0x604138au); return;
}

void fn_0604138a(X86 *RECOMP_CTX c) {
    {   /* 0604138a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604138au; recomp_jump(c, 0x604138bu); return;
}

void fn_0604138b(X86 *RECOMP_CTX c) {
    {   /* 0604138b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604138bu; recomp_jump(c, 0x604138cu); return;
}

void fn_0604138c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604138c MOV ECX,EBX */
    c->eip = 0x604138cu; recomp_jump(c, 0x604138eu); return;
}

void fn_0604138e(X86 *RECOMP_CTX c) {
    {   /* 0604138e CALL dword ptr [EDX + 0xe0] */
        uint32_t t_ = rd32((c->r[2] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041394u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604138eu; recomp_jump(c, 0x6041394u); return;
}

void fn_06041394(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 06041394 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x6041394u; recomp_jump(c, 0x604139au); return;
}

void fn_0604139a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0604139a MOV EDX,dword ptr [ECX] */
    c->eip = 0x604139au; recomp_jump(c, 0x604139cu); return;
}

void fn_0604139c(X86 *RECOMP_CTX c) {
    {   /* 0604139c CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x604139fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604139cu; recomp_jump(c, 0x604139fu); return;
}

void fn_0604139f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604139f MOV ESI,EAX */
    c->eip = 0x604139fu; recomp_jump(c, 0x60413a1u); return;
}

void fn_060413a1(X86 *RECOMP_CTX c) {
    {   /* 060413a1 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60413a1u; recomp_jump(c, 0x60413a3u); return;
}

void fn_060413a3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60413a3u; recomp_jump(c, 0x6041421u); return; }  /* 060413a3 JE 0x6041421 */
    c->eip = 0x60413a3u; recomp_jump(c, 0x60413a5u); return;
}

void fn_060413a5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060413a5 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60413a5u; recomp_jump(c, 0x60413a7u); return;
}

void fn_060413a7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060413a7 MOV ECX,ESI */
    c->eip = 0x60413a7u; recomp_jump(c, 0x60413a9u); return;
}

void fn_060413a9(X86 *RECOMP_CTX c) {
    {   /* 060413a9 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x60413acu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60413a9u; recomp_jump(c, 0x60413acu); return;
}

void fn_060413ac(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060413ac MOV EDX,dword ptr [ESI] */
    c->eip = 0x60413acu; recomp_jump(c, 0x60413aeu); return;
}

void fn_060413ae(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060413ae MOV EBX,EAX */
    c->eip = 0x60413aeu; recomp_jump(c, 0x60413b0u); return;
}

void fn_060413b0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 060413b0 MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x60413b0u; recomp_jump(c, 0x60413b3u); return;
}

void fn_060413b3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 060413b3 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x60413b3u; recomp_jump(c, 0x60413b6u); return;
}

void fn_060413b6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060413b6 MOV ECX,ESI */
    c->eip = 0x60413b6u; recomp_jump(c, 0x60413b8u); return;
}

void fn_060413b8(X86 *RECOMP_CTX c) {
    {   /* 060413b8 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x60413beu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60413b8u; recomp_jump(c, 0x60413beu); return;
}

void fn_060413be(X86 *RECOMP_CTX c) {
    {   /* 060413be CMP EBX,EAX */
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
    c->eip = 0x60413beu; recomp_jump(c, 0x60413c0u); return;
}

void fn_060413c0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60413c0u; recomp_jump(c, 0x6041421u); return; }  /* 060413c0 JE 0x6041421 */
    c->eip = 0x60413c0u; recomp_jump(c, 0x60413c2u); return;
}

void fn_060413c2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060413c2 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60413c2u; recomp_jump(c, 0x60413c5u); return;
}

void fn_060413c5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 060413c5 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x60413c5u; recomp_jump(c, 0x60413cbu); return;
}

void fn_060413cb(X86 *RECOMP_CTX c) {
    {   /* 060413cb ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x60413cbu; recomp_jump(c, 0x60413d1u); return;
}

void fn_060413d1(X86 *RECOMP_CTX c) {
    {   /* 060413d1 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x60413d4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60413d1u; recomp_jump(c, 0x60413d4u); return;
}

void fn_060413d4(X86 *RECOMP_CTX c) {
    {   /* 060413d4 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60413d4u; recomp_jump(c, 0x60413d7u); return;
}

void fn_060413d7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60413d7u; recomp_jump(c, 0x6041421u); return; }  /* 060413d7 JNE 0x6041421 */
    c->eip = 0x60413d7u; recomp_jump(c, 0x60413d9u); return;
}

void fn_060413d9(X86 *RECOMP_CTX c) {
    {   /* 060413d9 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x60413deu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x60413d9u; recomp_jump(c, 0x60413deu); return;
}

void fn_060413de(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060413de MOV ESI,EAX */
    c->eip = 0x60413deu; recomp_jump(c, 0x60413e0u); return;
}

void fn_060413e0(X86 *RECOMP_CTX c) {
    {   /* 060413e0 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x60413e5u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x60413e0u; recomp_jump(c, 0x60413e5u); return;
}

void fn_060413e5(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060413e5 MOV EBX,EAX */
    c->eip = 0x60413e5u; recomp_jump(c, 0x60413e7u); return;
}

void fn_060413e7(X86 *RECOMP_CTX c) {
    {   /* 060413e7 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x60413ecu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x60413e7u; recomp_jump(c, 0x60413ecu); return;
}

void fn_060413ec(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060413ec MOV EDX,dword ptr [ESI] */
    c->eip = 0x60413ecu; recomp_jump(c, 0x60413eeu); return;
}

void fn_060413ee(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 060413ee MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x60413eeu; recomp_jump(c, 0x60413f1u); return;
}

void fn_060413f1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 060413f1 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60413f1u; recomp_jump(c, 0x60413f4u); return;
}

void fn_060413f4(X86 *RECOMP_CTX c) {
    {   /* 060413f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60413f4u; recomp_jump(c, 0x60413f5u); return;
}

void fn_060413f5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060413f5 MOV ECX,ESI */
    c->eip = 0x60413f5u; recomp_jump(c, 0x60413f7u); return;
}

void fn_060413f7(X86 *RECOMP_CTX c) {
    {   /* 060413f7 CALL dword ptr [EDX + 0xdc] */
        uint32_t t_ = rd32((c->r[2] + 0xdcu));
        c->r[4] -= 4; wr32(c->r[4], 0x60413fdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60413f7u; recomp_jump(c, 0x60413fdu); return;
}

void fn_060413fd(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 060413fd MOV EDX,dword ptr [EBX] */
    c->eip = 0x60413fdu; recomp_jump(c, 0x60413ffu); return;
}

void fn_060413ff(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060413ff MOV ESI,EAX */
    c->eip = 0x60413ffu; recomp_jump(c, 0x6041401u); return;
}

void fn_06041401(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 06041401 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6041401u; recomp_jump(c, 0x6041404u); return;
}

void fn_06041404(X86 *RECOMP_CTX c) {
    {   /* 06041404 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041404u; recomp_jump(c, 0x6041405u); return;
}

void fn_06041405(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06041405 MOV ECX,EBX */
    c->eip = 0x6041405u; recomp_jump(c, 0x6041407u); return;
}

void fn_06041407(X86 *RECOMP_CTX c) {
    {   /* 06041407 CALL dword ptr [EDX + 0xdc] */
        uint32_t t_ = rd32((c->r[2] + 0xdcu));
        c->r[4] -= 4; wr32(c->r[4], 0x604140du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041407u; recomp_jump(c, 0x604140du); return;
}

void fn_0604140d(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0604140d MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x604140du; recomp_jump(c, 0x6041410u); return;
}

void fn_06041410(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06041410 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6041410u; recomp_jump(c, 0x6041413u); return;
}

void fn_06041413(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06041413 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6041413u; recomp_jump(c, 0x6041416u); return;
}

void fn_06041416(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06041416 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6041416u; recomp_jump(c, 0x6041418u); return;
}

void fn_06041418(X86 *RECOMP_CTX c) {
    {   /* 06041418 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041418u; recomp_jump(c, 0x6041419u); return;
}

void fn_06041419(X86 *RECOMP_CTX c) {
    {   /* 06041419 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041419u; recomp_jump(c, 0x604141au); return;
}

void fn_0604141a(X86 *RECOMP_CTX c) {
    {   /* 0604141a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604141au; recomp_jump(c, 0x604141bu); return;
}

void fn_0604141b(X86 *RECOMP_CTX c) {
    {   /* 0604141b CALL dword ptr [EDX + 0xb0] */
        uint32_t t_ = rd32((c->r[2] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041421u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604141bu; recomp_jump(c, 0x6041421u); return;
}

void fn_06041421(X86 *RECOMP_CTX c) {
    {   /* 06041421 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6041421u; recomp_jump(c, 0x6041422u); return;
}

void fn_06041422(X86 *RECOMP_CTX c) {
    {   /* 06041422 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6041422u; recomp_jump(c, 0x6041423u); return;
}

void fn_06041423(X86 *RECOMP_CTX c) {
    {   /* 06041423 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6041423u; recomp_jump(c, 0x6041424u); return;
}

void fn_06041424(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06041424 MOV ESP,EBP */
    c->eip = 0x6041424u; recomp_jump(c, 0x6041426u); return;
}

void fn_06041426(X86 *RECOMP_CTX c) {
    {   /* 06041426 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6041426u; recomp_jump(c, 0x6041427u); return;
}

void fn_06041427(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06041427 RET 0xc */
}

void fn_06041430(X86 *RECOMP_CTX c) {
    {   /* 06041430 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041430u; recomp_jump(c, 0x6041431u); return;
}

void fn_06041431(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06041431 MOV EBP,ESP */
    c->eip = 0x6041431u; recomp_jump(c, 0x6041433u); return;
}

void fn_06041433(X86 *RECOMP_CTX c) {
    {   /* 06041433 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x6041433u; recomp_jump(c, 0x6041436u); return;
}

void fn_06041436(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06041436 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6041436u; recomp_jump(c, 0x6041439u); return;
}

void fn_06041439(X86 *RECOMP_CTX c) {
    {   /* 06041439 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6041439u; recomp_jump(c, 0x604143bu); return;
}

void fn_0604143b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604143b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604143bu; recomp_jump(c, 0x604143eu); return;
}

void fn_0604143e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604143eu; recomp_jump(c, 0x6041445u); return; }  /* 0604143e JL 0x6041445 */
    c->eip = 0x604143eu; recomp_jump(c, 0x6041440u); return;
}

void fn_06041440(X86 *RECOMP_CTX c) {
    {   /* 06041440 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6041440u; recomp_jump(c, 0x6041443u); return;
}

void fn_06041443(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6041443u; recomp_jump(c, 0x6041446u); return; }  /* 06041443 JL 0x6041446 */
    c->eip = 0x6041443u; recomp_jump(c, 0x6041445u); return;
}

void fn_06041445(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06041445 INT3 */
}

void fn_06041446(X86 *RECOMP_CTX c) {
    {   /* 06041446 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041446u; recomp_jump(c, 0x6041447u); return;
}

void fn_06041447(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06041447 SHL EAX,0x5 */
    c->eip = 0x6041447u; recomp_jump(c, 0x604144au); return;
}

void fn_0604144a(X86 *RECOMP_CTX c) {
    {   /* 0604144a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604144au; recomp_jump(c, 0x604144cu); return;
}

void fn_0604144c(X86 *RECOMP_CTX c) {
    {   /* 0604144c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604144cu; recomp_jump(c, 0x604144du); return;
}

void fn_0604144d(X86 *RECOMP_CTX c) {
    {   /* 0604144d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604144du; recomp_jump(c, 0x604144eu); return;
}

void fn_0604144e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604144e MOV ECX,EAX */
    c->eip = 0x604144eu; recomp_jump(c, 0x6041450u); return;
}

void fn_06041450(X86 *RECOMP_CTX c) {
    {   /* 06041450 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6041455u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6041450u; recomp_jump(c, 0x6041455u); return;
}

void fn_06041455(X86 *RECOMP_CTX c) {
    {   /* 06041455 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6041455u; recomp_jump(c, 0x6041458u); return;
}

void fn_06041458(X86 *RECOMP_CTX c) {
    {   /* 06041458 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041458u; recomp_jump(c, 0x604145du); return;
}

void fn_0604145d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0604145d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x604145du; recomp_jump(c, 0x6041460u); return;
}

void fn_06041460(X86 *RECOMP_CTX c) {
    {   /* 06041460 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041466u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041460u; recomp_jump(c, 0x6041466u); return;
}

void fn_06041466(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06041466 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6041466u; recomp_jump(c, 0x604146cu); return;
}

void fn_0604146c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604146c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604146cu; recomp_jump(c, 0x604146eu); return;
}

void fn_0604146e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0604146e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x604146eu; recomp_jump(c, 0x6041471u); return;
}

void fn_06041471(X86 *RECOMP_CTX c) {
    {   /* 06041471 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041471u; recomp_jump(c, 0x6041472u); return;
}

void fn_06041472(X86 *RECOMP_CTX c) {
    {   /* 06041472 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041475u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041472u; recomp_jump(c, 0x6041475u); return;
}

void fn_06041475(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06041475 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6041475u; recomp_jump(c, 0x6041478u); return;
}

void fn_06041478(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041478 MOV ESI,EAX */
    c->eip = 0x6041478u; recomp_jump(c, 0x604147au); return;
}

void fn_0604147a(X86 *RECOMP_CTX c) {
    {   /* 0604147a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041480u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604147au; recomp_jump(c, 0x6041480u); return;
}

void fn_06041480(X86 *RECOMP_CTX c) {
    {   /* 06041480 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041480u; recomp_jump(c, 0x6041485u); return;
}

void fn_06041485(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06041485 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6041485u; recomp_jump(c, 0x6041488u); return;
}

void fn_06041488(X86 *RECOMP_CTX c) {
    {   /* 06041488 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604148eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041488u; recomp_jump(c, 0x604148eu); return;
}

void fn_0604148e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0604148e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x604148eu; recomp_jump(c, 0x6041494u); return;
}

void fn_06041494(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06041494 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6041494u; recomp_jump(c, 0x6041496u); return;
}

void fn_06041496(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06041496 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6041496u; recomp_jump(c, 0x6041499u); return;
}

void fn_06041499(X86 *RECOMP_CTX c) {
    {   /* 06041499 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041499u; recomp_jump(c, 0x604149au); return;
}

void fn_0604149a(X86 *RECOMP_CTX c) {
    {   /* 0604149a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x604149du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604149au; recomp_jump(c, 0x604149du); return;
}

void fn_0604149d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0604149d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x604149du; recomp_jump(c, 0x60414a0u); return;
}

void fn_060414a0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 060414a0 MOV EDI,EAX */
    c->eip = 0x60414a0u; recomp_jump(c, 0x60414a2u); return;
}

void fn_060414a2(X86 *RECOMP_CTX c) {
    {   /* 060414a2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60414a8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60414a2u; recomp_jump(c, 0x60414a8u); return;
}

void fn_060414a8(X86 *RECOMP_CTX c) {
    {   /* 060414a8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60414a8u; recomp_jump(c, 0x60414adu); return;
}

void fn_060414ad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 060414ad LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60414adu; recomp_jump(c, 0x60414b0u); return;
}

void fn_060414b0(X86 *RECOMP_CTX c) {
    {   /* 060414b0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60414b6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60414b0u; recomp_jump(c, 0x60414b6u); return;
}

void fn_060414b6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060414b6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60414b6u; recomp_jump(c, 0x60414bcu); return;
}

void fn_060414bc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060414bc MOV EAX,dword ptr [ECX] */
    c->eip = 0x60414bcu; recomp_jump(c, 0x60414beu); return;
}

void fn_060414be(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 060414be LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60414beu; recomp_jump(c, 0x60414c1u); return;
}

void fn_060414c1(X86 *RECOMP_CTX c) {
    {   /* 060414c1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60414c1u; recomp_jump(c, 0x60414c2u); return;
}

void fn_060414c2(X86 *RECOMP_CTX c) {
    {   /* 060414c2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60414c5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60414c2u; recomp_jump(c, 0x60414c5u); return;
}

void fn_060414c5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 060414c5 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60414c5u; recomp_jump(c, 0x60414c8u); return;
}

void fn_060414c8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060414c8 MOV EBX,EAX */
    c->eip = 0x60414c8u; recomp_jump(c, 0x60414cau); return;
}

void fn_060414ca(X86 *RECOMP_CTX c) {
    {   /* 060414ca CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60414d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60414cau; recomp_jump(c, 0x60414d0u); return;
}

void fn_060414d0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060414d0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60414d0u; recomp_jump(c, 0x60414d2u); return;
}

void fn_060414d2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 060414d2 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60414d2u; recomp_jump(c, 0x60414d5u); return;
}

void fn_060414d5(X86 *RECOMP_CTX c) {
    {   /* 060414d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60414d5u; recomp_jump(c, 0x60414d6u); return;
}

void fn_060414d6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060414d6 MOV ECX,ESI */
    c->eip = 0x60414d6u; recomp_jump(c, 0x60414d8u); return;
}

void fn_060414d8(X86 *RECOMP_CTX c) {
    {   /* 060414d8 CALL dword ptr [EAX + 0xe4] */
        uint32_t t_ = rd32((c->r[0] + 0xe4u));
        c->r[4] -= 4; wr32(c->r[4], 0x60414deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60414d8u; recomp_jump(c, 0x60414deu); return;
}

void fn_060414de(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 060414de MOV EDX,dword ptr [EDI] */
    c->eip = 0x60414deu; recomp_jump(c, 0x60414e0u); return;
}

void fn_060414e0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060414e0 MOV ESI,EAX */
    c->eip = 0x60414e0u; recomp_jump(c, 0x60414e2u); return;
}

void fn_060414e2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 060414e2 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60414e2u; recomp_jump(c, 0x60414e5u); return;
}

void fn_060414e5(X86 *RECOMP_CTX c) {
    {   /* 060414e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60414e5u; recomp_jump(c, 0x60414e6u); return;
}

void fn_060414e6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060414e6 MOV ECX,EDI */
    c->eip = 0x60414e6u; recomp_jump(c, 0x60414e8u); return;
}

void fn_060414e8(X86 *RECOMP_CTX c) {
    {   /* 060414e8 CALL dword ptr [EDX + 0xe4] */
        uint32_t t_ = rd32((c->r[2] + 0xe4u));
        c->r[4] -= 4; wr32(c->r[4], 0x60414eeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60414e8u; recomp_jump(c, 0x60414eeu); return;
}

void fn_060414ee(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 060414ee MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x60414eeu; recomp_jump(c, 0x60414f1u); return;
}

void fn_060414f1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 060414f1 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x60414f1u; recomp_jump(c, 0x60414f4u); return;
}

void fn_060414f4(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 060414f4 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x60414f4u; recomp_jump(c, 0x60414f7u); return;
}

void fn_060414f7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 060414f7 MOV EDX,dword ptr [EBX] */
    c->eip = 0x60414f7u; recomp_jump(c, 0x60414f9u); return;
}

void fn_060414f9(X86 *RECOMP_CTX c) {
    {   /* 060414f9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60414f9u; recomp_jump(c, 0x60414fau); return;
}

void fn_060414fa(X86 *RECOMP_CTX c) {
    {   /* 060414fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60414fau; recomp_jump(c, 0x60414fbu); return;
}

void fn_060414fb(X86 *RECOMP_CTX c) {
    {   /* 060414fb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60414fbu; recomp_jump(c, 0x60414fcu); return;
}

void fn_060414fc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060414fc MOV ECX,EBX */
    c->eip = 0x60414fcu; recomp_jump(c, 0x60414feu); return;
}

void fn_060414fe(X86 *RECOMP_CTX c) {
    {   /* 060414fe CALL dword ptr [EDX + 0xe8] */
        uint32_t t_ = rd32((c->r[2] + 0xe8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041504u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60414feu; recomp_jump(c, 0x6041504u); return;
}

void fn_06041504(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 06041504 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x6041504u; recomp_jump(c, 0x604150au); return;
}

void fn_0604150a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0604150a MOV EDX,dword ptr [ECX] */
    c->eip = 0x604150au; recomp_jump(c, 0x604150cu); return;
}

void fn_0604150c(X86 *RECOMP_CTX c) {
    {   /* 0604150c CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x604150fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604150cu; recomp_jump(c, 0x604150fu); return;
}

void fn_0604150f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604150f MOV ESI,EAX */
    c->eip = 0x604150fu; recomp_jump(c, 0x6041511u); return;
}

void fn_06041511(X86 *RECOMP_CTX c) {
    {   /* 06041511 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6041511u; recomp_jump(c, 0x6041513u); return;
}

void fn_06041513(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6041513u; recomp_jump(c, 0x6041591u); return; }  /* 06041513 JE 0x6041591 */
    c->eip = 0x6041513u; recomp_jump(c, 0x6041515u); return;
}

void fn_06041515(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06041515 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6041515u; recomp_jump(c, 0x6041517u); return;
}

void fn_06041517(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041517 MOV ECX,ESI */
    c->eip = 0x6041517u; recomp_jump(c, 0x6041519u); return;
}

void fn_06041519(X86 *RECOMP_CTX c) {
    {   /* 06041519 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x604151cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041519u; recomp_jump(c, 0x604151cu); return;
}

void fn_0604151c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604151c MOV EDX,dword ptr [ESI] */
    c->eip = 0x604151cu; recomp_jump(c, 0x604151eu); return;
}

void fn_0604151e(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0604151e MOV EBX,EAX */
    c->eip = 0x604151eu; recomp_jump(c, 0x6041520u); return;
}

void fn_06041520(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 06041520 MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x6041520u; recomp_jump(c, 0x6041523u); return;
}

void fn_06041523(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 06041523 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x6041523u; recomp_jump(c, 0x6041526u); return;
}

void fn_06041526(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041526 MOV ECX,ESI */
    c->eip = 0x6041526u; recomp_jump(c, 0x6041528u); return;
}

void fn_06041528(X86 *RECOMP_CTX c) {
    {   /* 06041528 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x604152eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041528u; recomp_jump(c, 0x604152eu); return;
}

void fn_0604152e(X86 *RECOMP_CTX c) {
    {   /* 0604152e CMP EBX,EAX */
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
    c->eip = 0x604152eu; recomp_jump(c, 0x6041530u); return;
}

void fn_06041530(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6041530u; recomp_jump(c, 0x6041591u); return; }  /* 06041530 JE 0x6041591 */
    c->eip = 0x6041530u; recomp_jump(c, 0x6041532u); return;
}

void fn_06041532(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06041532 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6041532u; recomp_jump(c, 0x6041535u); return;
}

void fn_06041535(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 06041535 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x6041535u; recomp_jump(c, 0x604153bu); return;
}

void fn_0604153b(X86 *RECOMP_CTX c) {
    {   /* 0604153b ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x604153bu; recomp_jump(c, 0x6041541u); return;
}

void fn_06041541(X86 *RECOMP_CTX c) {
    {   /* 06041541 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041544u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041541u; recomp_jump(c, 0x6041544u); return;
}

void fn_06041544(X86 *RECOMP_CTX c) {
    {   /* 06041544 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6041544u; recomp_jump(c, 0x6041547u); return;
}

void fn_06041547(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6041547u; recomp_jump(c, 0x6041591u); return; }  /* 06041547 JNE 0x6041591 */
    c->eip = 0x6041547u; recomp_jump(c, 0x6041549u); return;
}

void fn_06041549(X86 *RECOMP_CTX c) {
    {   /* 06041549 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x604154eu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6041549u; recomp_jump(c, 0x604154eu); return;
}

void fn_0604154e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604154e MOV ESI,EAX */
    c->eip = 0x604154eu; recomp_jump(c, 0x6041550u); return;
}

void fn_06041550(X86 *RECOMP_CTX c) {
    {   /* 06041550 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6041555u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6041550u; recomp_jump(c, 0x6041555u); return;
}

void fn_06041555(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06041555 MOV EBX,EAX */
    c->eip = 0x6041555u; recomp_jump(c, 0x6041557u); return;
}

void fn_06041557(X86 *RECOMP_CTX c) {
    {   /* 06041557 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x604155cu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6041557u; recomp_jump(c, 0x604155cu); return;
}

void fn_0604155c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604155c MOV EDX,dword ptr [ESI] */
    c->eip = 0x604155cu; recomp_jump(c, 0x604155eu); return;
}

void fn_0604155e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0604155e MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x604155eu; recomp_jump(c, 0x6041561u); return;
}

void fn_06041561(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06041561 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6041561u; recomp_jump(c, 0x6041564u); return;
}

void fn_06041564(X86 *RECOMP_CTX c) {
    {   /* 06041564 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041564u; recomp_jump(c, 0x6041565u); return;
}

void fn_06041565(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041565 MOV ECX,ESI */
    c->eip = 0x6041565u; recomp_jump(c, 0x6041567u); return;
}

void fn_06041567(X86 *RECOMP_CTX c) {
    {   /* 06041567 CALL dword ptr [EDX + 0xe4] */
        uint32_t t_ = rd32((c->r[2] + 0xe4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604156du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041567u; recomp_jump(c, 0x604156du); return;
}

void fn_0604156d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0604156d MOV EDX,dword ptr [EBX] */
    c->eip = 0x604156du; recomp_jump(c, 0x604156fu); return;
}

void fn_0604156f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604156f MOV ESI,EAX */
    c->eip = 0x604156fu; recomp_jump(c, 0x6041571u); return;
}

void fn_06041571(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 06041571 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6041571u; recomp_jump(c, 0x6041574u); return;
}

void fn_06041574(X86 *RECOMP_CTX c) {
    {   /* 06041574 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041574u; recomp_jump(c, 0x6041575u); return;
}

void fn_06041575(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06041575 MOV ECX,EBX */
    c->eip = 0x6041575u; recomp_jump(c, 0x6041577u); return;
}

void fn_06041577(X86 *RECOMP_CTX c) {
    {   /* 06041577 CALL dword ptr [EDX + 0xe4] */
        uint32_t t_ = rd32((c->r[2] + 0xe4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604157du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041577u; recomp_jump(c, 0x604157du); return;
}

void fn_0604157d(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0604157d MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x604157du; recomp_jump(c, 0x6041580u); return;
}

void fn_06041580(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06041580 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6041580u; recomp_jump(c, 0x6041583u); return;
}

void fn_06041583(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06041583 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6041583u; recomp_jump(c, 0x6041586u); return;
}

void fn_06041586(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06041586 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6041586u; recomp_jump(c, 0x6041588u); return;
}

void fn_06041588(X86 *RECOMP_CTX c) {
    {   /* 06041588 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041588u; recomp_jump(c, 0x6041589u); return;
}

void fn_06041589(X86 *RECOMP_CTX c) {
    {   /* 06041589 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041589u; recomp_jump(c, 0x604158au); return;
}

void fn_0604158a(X86 *RECOMP_CTX c) {
    {   /* 0604158a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604158au; recomp_jump(c, 0x604158bu); return;
}

void fn_0604158b(X86 *RECOMP_CTX c) {
    {   /* 0604158b CALL dword ptr [EDX + 0xb8] */
        uint32_t t_ = rd32((c->r[2] + 0xb8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041591u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604158bu; recomp_jump(c, 0x6041591u); return;
}

void fn_06041591(X86 *RECOMP_CTX c) {
    {   /* 06041591 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6041591u; recomp_jump(c, 0x6041592u); return;
}

void fn_06041592(X86 *RECOMP_CTX c) {
    {   /* 06041592 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6041592u; recomp_jump(c, 0x6041593u); return;
}

void fn_06041593(X86 *RECOMP_CTX c) {
    {   /* 06041593 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6041593u; recomp_jump(c, 0x6041594u); return;
}

void fn_06041594(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06041594 MOV ESP,EBP */
    c->eip = 0x6041594u; recomp_jump(c, 0x6041596u); return;
}

void fn_06041596(X86 *RECOMP_CTX c) {
    {   /* 06041596 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6041596u; recomp_jump(c, 0x6041597u); return;
}

void fn_06041597(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06041597 RET 0xc */
}

void fn_060415a0(X86 *RECOMP_CTX c) {
    {   /* 060415a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60415a0u; recomp_jump(c, 0x60415a1u); return;
}

void fn_060415a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060415a1 MOV EBP,ESP */
    c->eip = 0x60415a1u; recomp_jump(c, 0x60415a3u); return;
}

void fn_060415a3(X86 *RECOMP_CTX c) {
    {   /* 060415a3 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x60415a3u; recomp_jump(c, 0x60415a6u); return;
}

void fn_060415a6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060415a6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60415a6u; recomp_jump(c, 0x60415a9u); return;
}

void fn_060415a9(X86 *RECOMP_CTX c) {
    {   /* 060415a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60415a9u; recomp_jump(c, 0x60415abu); return;
}

void fn_060415ab(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060415ab MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60415abu; recomp_jump(c, 0x60415aeu); return;
}

void fn_060415ae(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60415aeu; recomp_jump(c, 0x60415b5u); return; }  /* 060415ae JL 0x60415b5 */
    c->eip = 0x60415aeu; recomp_jump(c, 0x60415b0u); return;
}

void fn_060415b0(X86 *RECOMP_CTX c) {
    {   /* 060415b0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60415b0u; recomp_jump(c, 0x60415b3u); return;
}

void fn_060415b3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60415b3u; recomp_jump(c, 0x60415b6u); return; }  /* 060415b3 JL 0x60415b6 */
    c->eip = 0x60415b3u; recomp_jump(c, 0x60415b5u); return;
}

void fn_060415b5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060415b5 INT3 */
}

void fn_060415b6(X86 *RECOMP_CTX c) {
    {   /* 060415b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60415b6u; recomp_jump(c, 0x60415b7u); return;
}

void fn_060415b7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060415b7 SHL EAX,0x5 */
    c->eip = 0x60415b7u; recomp_jump(c, 0x60415bau); return;
}

void fn_060415ba(X86 *RECOMP_CTX c) {
    {   /* 060415ba ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60415bau; recomp_jump(c, 0x60415bcu); return;
}

void fn_060415bc(X86 *RECOMP_CTX c) {
    {   /* 060415bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60415bcu; recomp_jump(c, 0x60415bdu); return;
}

void fn_060415bd(X86 *RECOMP_CTX c) {
    {   /* 060415bd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60415bdu; recomp_jump(c, 0x60415beu); return;
}

void fn_060415be(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060415be MOV ECX,EAX */
    c->eip = 0x60415beu; recomp_jump(c, 0x60415c0u); return;
}

void fn_060415c0(X86 *RECOMP_CTX c) {
    {   /* 060415c0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60415c5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60415c0u; recomp_jump(c, 0x60415c5u); return;
}

void fn_060415c5(X86 *RECOMP_CTX c) {
    {   /* 060415c5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60415c5u; recomp_jump(c, 0x60415c8u); return;
}

void fn_060415c8(X86 *RECOMP_CTX c) {
    {   /* 060415c8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60415c8u; recomp_jump(c, 0x60415cdu); return;
}

void fn_060415cd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060415cd LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60415cdu; recomp_jump(c, 0x60415d0u); return;
}

void fn_060415d0(X86 *RECOMP_CTX c) {
    {   /* 060415d0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60415d6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60415d0u; recomp_jump(c, 0x60415d6u); return;
}

void fn_060415d6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060415d6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60415d6u; recomp_jump(c, 0x60415dcu); return;
}

void fn_060415dc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060415dc MOV EAX,dword ptr [ECX] */
    c->eip = 0x60415dcu; recomp_jump(c, 0x60415deu); return;
}

void fn_060415de(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 060415de LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x60415deu; recomp_jump(c, 0x60415e1u); return;
}

void fn_060415e1(X86 *RECOMP_CTX c) {
    {   /* 060415e1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60415e1u; recomp_jump(c, 0x60415e2u); return;
}

void fn_060415e2(X86 *RECOMP_CTX c) {
    {   /* 060415e2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60415e5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60415e2u; recomp_jump(c, 0x60415e5u); return;
}

void fn_060415e5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060415e5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60415e5u; recomp_jump(c, 0x60415e8u); return;
}

void fn_060415e8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060415e8 MOV ESI,EAX */
    c->eip = 0x60415e8u; recomp_jump(c, 0x60415eau); return;
}

void fn_060415ea(X86 *RECOMP_CTX c) {
    {   /* 060415ea CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60415f0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60415eau; recomp_jump(c, 0x60415f0u); return;
}

void fn_060415f0(X86 *RECOMP_CTX c) {
    {   /* 060415f0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60415f0u; recomp_jump(c, 0x60415f5u); return;
}

void fn_060415f5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060415f5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60415f5u; recomp_jump(c, 0x60415f8u); return;
}

void fn_060415f8(X86 *RECOMP_CTX c) {
    {   /* 060415f8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60415feu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60415f8u; recomp_jump(c, 0x60415feu); return;
}

void fn_060415fe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060415fe MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60415feu; recomp_jump(c, 0x6041604u); return;
}

void fn_06041604(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06041604 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6041604u; recomp_jump(c, 0x6041606u); return;
}

void fn_06041606(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06041606 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6041606u; recomp_jump(c, 0x6041609u); return;
}

void fn_06041609(X86 *RECOMP_CTX c) {
    {   /* 06041609 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041609u; recomp_jump(c, 0x604160au); return;
}

void fn_0604160a(X86 *RECOMP_CTX c) {
    {   /* 0604160a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x604160du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604160au; recomp_jump(c, 0x604160du); return;
}

void fn_0604160d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0604160d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x604160du; recomp_jump(c, 0x6041610u); return;
}

void fn_06041610(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06041610 MOV EDI,EAX */
    c->eip = 0x6041610u; recomp_jump(c, 0x6041612u); return;
}

void fn_06041612(X86 *RECOMP_CTX c) {
    {   /* 06041612 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041618u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041612u; recomp_jump(c, 0x6041618u); return;
}

void fn_06041618(X86 *RECOMP_CTX c) {
    {   /* 06041618 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041618u; recomp_jump(c, 0x604161du); return;
}

void fn_0604161d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0604161d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604161du; recomp_jump(c, 0x6041620u); return;
}

void fn_06041620(X86 *RECOMP_CTX c) {
    {   /* 06041620 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041626u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041620u; recomp_jump(c, 0x6041626u); return;
}

void fn_06041626(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06041626 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6041626u; recomp_jump(c, 0x604162cu); return;
}

void fn_0604162c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604162c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604162cu; recomp_jump(c, 0x604162eu); return;
}

void fn_0604162e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0604162e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604162eu; recomp_jump(c, 0x6041631u); return;
}

void fn_06041631(X86 *RECOMP_CTX c) {
    {   /* 06041631 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041631u; recomp_jump(c, 0x6041632u); return;
}

void fn_06041632(X86 *RECOMP_CTX c) {
    {   /* 06041632 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041635u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041632u; recomp_jump(c, 0x6041635u); return;
}

void fn_06041635(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06041635 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6041635u; recomp_jump(c, 0x6041638u); return;
}

void fn_06041638(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06041638 MOV EBX,EAX */
    c->eip = 0x6041638u; recomp_jump(c, 0x604163au); return;
}

void fn_0604163a(X86 *RECOMP_CTX c) {
    {   /* 0604163a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041640u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604163au; recomp_jump(c, 0x6041640u); return;
}

void fn_06041640(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06041640 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6041640u; recomp_jump(c, 0x6041642u); return;
}

void fn_06041642(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06041642 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6041642u; recomp_jump(c, 0x6041645u); return;
}

void fn_06041645(X86 *RECOMP_CTX c) {
    {   /* 06041645 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041645u; recomp_jump(c, 0x6041646u); return;
}

void fn_06041646(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041646 MOV ECX,ESI */
    c->eip = 0x6041646u; recomp_jump(c, 0x6041648u); return;
}

void fn_06041648(X86 *RECOMP_CTX c) {
    {   /* 06041648 CALL dword ptr [EAX + 0xd4] */
        uint32_t t_ = rd32((c->r[0] + 0xd4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604164eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041648u; recomp_jump(c, 0x604164eu); return;
}

void fn_0604164e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0604164e MOV EDX,dword ptr [EDI] */
    c->eip = 0x604164eu; recomp_jump(c, 0x6041650u); return;
}

void fn_06041650(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041650 MOV ESI,EAX */
    c->eip = 0x6041650u; recomp_jump(c, 0x6041652u); return;
}

void fn_06041652(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06041652 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6041652u; recomp_jump(c, 0x6041655u); return;
}

void fn_06041655(X86 *RECOMP_CTX c) {
    {   /* 06041655 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041655u; recomp_jump(c, 0x6041656u); return;
}

void fn_06041656(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06041656 MOV ECX,EDI */
    c->eip = 0x6041656u; recomp_jump(c, 0x6041658u); return;
}

void fn_06041658(X86 *RECOMP_CTX c) {
    {   /* 06041658 CALL dword ptr [EDX + 0xd4] */
        uint32_t t_ = rd32((c->r[2] + 0xd4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604165eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041658u; recomp_jump(c, 0x604165eu); return;
}

void fn_0604165e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0604165e MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x604165eu; recomp_jump(c, 0x6041661u); return;
}

void fn_06041661(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06041661 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6041661u; recomp_jump(c, 0x6041664u); return;
}

void fn_06041664(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06041664 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6041664u; recomp_jump(c, 0x6041666u); return;
}

void fn_06041666(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06041666 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6041666u; recomp_jump(c, 0x6041668u); return;
}

void fn_06041668(X86 *RECOMP_CTX c) {
    {   /* 06041668 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041668u; recomp_jump(c, 0x6041669u); return;
}

void fn_06041669(X86 *RECOMP_CTX c) {
    {   /* 06041669 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041669u; recomp_jump(c, 0x604166au); return;
}

void fn_0604166a(X86 *RECOMP_CTX c) {
    {   /* 0604166a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604166au; recomp_jump(c, 0x604166bu); return;
}

void fn_0604166b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604166b MOV ECX,EBX */
    c->eip = 0x604166bu; recomp_jump(c, 0x604166du); return;
}

void fn_0604166d(X86 *RECOMP_CTX c) {
    {   /* 0604166d CALL dword ptr [EDX + 0xd8] */
        uint32_t t_ = rd32((c->r[2] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041673u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604166du; recomp_jump(c, 0x6041673u); return;
}

void fn_06041673(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 06041673 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x6041673u; recomp_jump(c, 0x6041679u); return;
}

void fn_06041679(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06041679 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6041679u; recomp_jump(c, 0x604167bu); return;
}

void fn_0604167b(X86 *RECOMP_CTX c) {
    {   /* 0604167b CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x604167eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604167bu; recomp_jump(c, 0x604167eu); return;
}

void fn_0604167e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604167e MOV ESI,EAX */
    c->eip = 0x604167eu; recomp_jump(c, 0x6041680u); return;
}

void fn_06041680(X86 *RECOMP_CTX c) {
    {   /* 06041680 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6041680u; recomp_jump(c, 0x6041682u); return;
}

void fn_06041682(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6041682u; recomp_jump(c, 0x60416ffu); return; }  /* 06041682 JE 0x60416ff */
    c->eip = 0x6041682u; recomp_jump(c, 0x6041684u); return;
}

void fn_06041684(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06041684 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6041684u; recomp_jump(c, 0x6041686u); return;
}

void fn_06041686(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041686 MOV ECX,ESI */
    c->eip = 0x6041686u; recomp_jump(c, 0x6041688u); return;
}

void fn_06041688(X86 *RECOMP_CTX c) {
    {   /* 06041688 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x604168bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041688u; recomp_jump(c, 0x604168bu); return;
}

void fn_0604168b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604168b MOV EDX,dword ptr [ESI] */
    c->eip = 0x604168bu; recomp_jump(c, 0x604168du); return;
}

void fn_0604168d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0604168d MOV EBX,EAX */
    c->eip = 0x604168du; recomp_jump(c, 0x604168fu); return;
}

void fn_0604168f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0604168f MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x604168fu; recomp_jump(c, 0x6041692u); return;
}

void fn_06041692(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 06041692 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x6041692u; recomp_jump(c, 0x6041695u); return;
}

void fn_06041695(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041695 MOV ECX,ESI */
    c->eip = 0x6041695u; recomp_jump(c, 0x6041697u); return;
}

void fn_06041697(X86 *RECOMP_CTX c) {
    {   /* 06041697 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x604169du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041697u; recomp_jump(c, 0x604169du); return;
}

void fn_0604169d(X86 *RECOMP_CTX c) {
    {   /* 0604169d CMP EBX,EAX */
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
    c->eip = 0x604169du; recomp_jump(c, 0x604169fu); return;
}

void fn_0604169f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604169fu; recomp_jump(c, 0x60416ffu); return; }  /* 0604169f JE 0x60416ff */
    c->eip = 0x604169fu; recomp_jump(c, 0x60416a1u); return;
}

void fn_060416a1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060416a1 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60416a1u; recomp_jump(c, 0x60416a4u); return;
}

void fn_060416a4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 060416a4 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x60416a4u; recomp_jump(c, 0x60416aau); return;
}

void fn_060416aa(X86 *RECOMP_CTX c) {
    {   /* 060416aa ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x60416aau; recomp_jump(c, 0x60416b0u); return;
}

void fn_060416b0(X86 *RECOMP_CTX c) {
    {   /* 060416b0 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x60416b3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60416b0u; recomp_jump(c, 0x60416b3u); return;
}

void fn_060416b3(X86 *RECOMP_CTX c) {
    {   /* 060416b3 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60416b3u; recomp_jump(c, 0x60416b6u); return;
}

void fn_060416b6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60416b6u; recomp_jump(c, 0x60416ffu); return; }  /* 060416b6 JNE 0x60416ff */
    c->eip = 0x60416b6u; recomp_jump(c, 0x60416b8u); return;
}

void fn_060416b8(X86 *RECOMP_CTX c) {
    {   /* 060416b8 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x60416bdu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x60416b8u; recomp_jump(c, 0x60416bdu); return;
}

void fn_060416bd(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060416bd MOV ESI,EAX */
    c->eip = 0x60416bdu; recomp_jump(c, 0x60416bfu); return;
}

void fn_060416bf(X86 *RECOMP_CTX c) {
    {   /* 060416bf CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x60416c4u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x60416bfu; recomp_jump(c, 0x60416c4u); return;
}

void fn_060416c4(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060416c4 MOV EBX,EAX */
    c->eip = 0x60416c4u; recomp_jump(c, 0x60416c6u); return;
}

void fn_060416c6(X86 *RECOMP_CTX c) {
    {   /* 060416c6 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x60416cbu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x60416c6u; recomp_jump(c, 0x60416cbu); return;
}

void fn_060416cb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060416cb MOV EDX,dword ptr [ESI] */
    c->eip = 0x60416cbu; recomp_jump(c, 0x60416cdu); return;
}

void fn_060416cd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 060416cd MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x60416cdu; recomp_jump(c, 0x60416d0u); return;
}

void fn_060416d0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 060416d0 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60416d0u; recomp_jump(c, 0x60416d3u); return;
}

void fn_060416d3(X86 *RECOMP_CTX c) {
    {   /* 060416d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60416d3u; recomp_jump(c, 0x60416d4u); return;
}

void fn_060416d4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060416d4 MOV ECX,ESI */
    c->eip = 0x60416d4u; recomp_jump(c, 0x60416d6u); return;
}

void fn_060416d6(X86 *RECOMP_CTX c) {
    {   /* 060416d6 CALL dword ptr [EDX + 0xd4] */
        uint32_t t_ = rd32((c->r[2] + 0xd4u));
        c->r[4] -= 4; wr32(c->r[4], 0x60416dcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60416d6u; recomp_jump(c, 0x60416dcu); return;
}

void fn_060416dc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 060416dc MOV EDX,dword ptr [EBX] */
    c->eip = 0x60416dcu; recomp_jump(c, 0x60416deu); return;
}

void fn_060416de(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060416de MOV ESI,EAX */
    c->eip = 0x60416deu; recomp_jump(c, 0x60416e0u); return;
}

void fn_060416e0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 060416e0 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x60416e0u; recomp_jump(c, 0x60416e3u); return;
}

void fn_060416e3(X86 *RECOMP_CTX c) {
    {   /* 060416e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60416e3u; recomp_jump(c, 0x60416e4u); return;
}

void fn_060416e4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060416e4 MOV ECX,EBX */
    c->eip = 0x60416e4u; recomp_jump(c, 0x60416e6u); return;
}

void fn_060416e6(X86 *RECOMP_CTX c) {
    {   /* 060416e6 CALL dword ptr [EDX + 0xd4] */
        uint32_t t_ = rd32((c->r[2] + 0xd4u));
        c->r[4] -= 4; wr32(c->r[4], 0x60416ecu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60416e6u; recomp_jump(c, 0x60416ecu); return;
}

void fn_060416ec(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 060416ec MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x60416ecu; recomp_jump(c, 0x60416efu); return;
}

void fn_060416ef(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060416ef MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60416efu; recomp_jump(c, 0x60416f2u); return;
}

void fn_060416f2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 060416f2 MOV EAX,dword ptr [EAX] */
    c->eip = 0x60416f2u; recomp_jump(c, 0x60416f4u); return;
}

void fn_060416f4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060416f4 MOV EDX,dword ptr [ECX] */
    c->eip = 0x60416f4u; recomp_jump(c, 0x60416f6u); return;
}

void fn_060416f6(X86 *RECOMP_CTX c) {
    {   /* 060416f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60416f6u; recomp_jump(c, 0x60416f7u); return;
}

void fn_060416f7(X86 *RECOMP_CTX c) {
    {   /* 060416f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60416f7u; recomp_jump(c, 0x60416f8u); return;
}

void fn_060416f8(X86 *RECOMP_CTX c) {
    {   /* 060416f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60416f8u; recomp_jump(c, 0x60416f9u); return;
}

void fn_060416f9(X86 *RECOMP_CTX c) {
    {   /* 060416f9 CALL dword ptr [EDX + 0xa8] */
        uint32_t t_ = rd32((c->r[2] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], 0x60416ffu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60416f9u; recomp_jump(c, 0x60416ffu); return;
}

void fn_060416ff(X86 *RECOMP_CTX c) {
    {   /* 060416ff POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60416ffu; recomp_jump(c, 0x6041700u); return;
}

void fn_06041700(X86 *RECOMP_CTX c) {
    {   /* 06041700 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6041700u; recomp_jump(c, 0x6041701u); return;
}

void fn_06041701(X86 *RECOMP_CTX c) {
    {   /* 06041701 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6041701u; recomp_jump(c, 0x6041702u); return;
}

void fn_06041702(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06041702 MOV ESP,EBP */
    c->eip = 0x6041702u; recomp_jump(c, 0x6041704u); return;
}

void fn_06041704(X86 *RECOMP_CTX c) {
    {   /* 06041704 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6041704u; recomp_jump(c, 0x6041705u); return;
}

void fn_06041705(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06041705 RET 0xc */
}

void fn_06041710(X86 *RECOMP_CTX c) {
    {   /* 06041710 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041710u; recomp_jump(c, 0x6041711u); return;
}

void fn_06041711(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06041711 MOV EBP,ESP */
    c->eip = 0x6041711u; recomp_jump(c, 0x6041713u); return;
}

void fn_06041713(X86 *RECOMP_CTX c) {
    {   /* 06041713 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x6041713u; recomp_jump(c, 0x6041716u); return;
}

void fn_06041716(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06041716 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6041716u; recomp_jump(c, 0x6041719u); return;
}

void fn_06041719(X86 *RECOMP_CTX c) {
    {   /* 06041719 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6041719u; recomp_jump(c, 0x604171bu); return;
}

void fn_0604171b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604171b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604171bu; recomp_jump(c, 0x604171eu); return;
}

void fn_0604171e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604171eu; recomp_jump(c, 0x6041725u); return; }  /* 0604171e JL 0x6041725 */
    c->eip = 0x604171eu; recomp_jump(c, 0x6041720u); return;
}

void fn_06041720(X86 *RECOMP_CTX c) {
    {   /* 06041720 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6041720u; recomp_jump(c, 0x6041723u); return;
}

void fn_06041723(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6041723u; recomp_jump(c, 0x6041726u); return; }  /* 06041723 JL 0x6041726 */
    c->eip = 0x6041723u; recomp_jump(c, 0x6041725u); return;
}

void fn_06041725(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06041725 INT3 */
}

void fn_06041726(X86 *RECOMP_CTX c) {
    {   /* 06041726 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041726u; recomp_jump(c, 0x6041727u); return;
}

void fn_06041727(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06041727 SHL EAX,0x5 */
    c->eip = 0x6041727u; recomp_jump(c, 0x604172au); return;
}

void fn_0604172a(X86 *RECOMP_CTX c) {
    {   /* 0604172a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604172au; recomp_jump(c, 0x604172cu); return;
}

void fn_0604172c(X86 *RECOMP_CTX c) {
    {   /* 0604172c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604172cu; recomp_jump(c, 0x604172du); return;
}

void fn_0604172d(X86 *RECOMP_CTX c) {
    {   /* 0604172d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604172du; recomp_jump(c, 0x604172eu); return;
}

void fn_0604172e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604172e MOV ECX,EAX */
    c->eip = 0x604172eu; recomp_jump(c, 0x6041730u); return;
}

void fn_06041730(X86 *RECOMP_CTX c) {
    {   /* 06041730 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6041735u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6041730u; recomp_jump(c, 0x6041735u); return;
}

void fn_06041735(X86 *RECOMP_CTX c) {
    {   /* 06041735 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6041735u; recomp_jump(c, 0x6041738u); return;
}

void fn_06041738(X86 *RECOMP_CTX c) {
    {   /* 06041738 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041738u; recomp_jump(c, 0x604173du); return;
}

void fn_0604173d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0604173d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x604173du; recomp_jump(c, 0x6041740u); return;
}

void fn_06041740(X86 *RECOMP_CTX c) {
    {   /* 06041740 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041746u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041740u; recomp_jump(c, 0x6041746u); return;
}

void fn_06041746(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06041746 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6041746u; recomp_jump(c, 0x604174cu); return;
}

void fn_0604174c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604174c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604174cu; recomp_jump(c, 0x604174eu); return;
}

void fn_0604174e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0604174e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x604174eu; recomp_jump(c, 0x6041751u); return;
}

void fn_06041751(X86 *RECOMP_CTX c) {
    {   /* 06041751 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041751u; recomp_jump(c, 0x6041752u); return;
}

void fn_06041752(X86 *RECOMP_CTX c) {
    {   /* 06041752 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041755u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041752u; recomp_jump(c, 0x6041755u); return;
}

void fn_06041755(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06041755 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6041755u; recomp_jump(c, 0x6041758u); return;
}

void fn_06041758(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041758 MOV ESI,EAX */
    c->eip = 0x6041758u; recomp_jump(c, 0x604175au); return;
}

void fn_0604175a(X86 *RECOMP_CTX c) {
    {   /* 0604175a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041760u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604175au; recomp_jump(c, 0x6041760u); return;
}

void fn_06041760(X86 *RECOMP_CTX c) {
    {   /* 06041760 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041760u; recomp_jump(c, 0x6041765u); return;
}

void fn_06041765(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06041765 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6041765u; recomp_jump(c, 0x6041768u); return;
}

void fn_06041768(X86 *RECOMP_CTX c) {
    {   /* 06041768 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604176eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041768u; recomp_jump(c, 0x604176eu); return;
}

void fn_0604176e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0604176e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x604176eu; recomp_jump(c, 0x6041774u); return;
}

void fn_06041774(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06041774 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6041774u; recomp_jump(c, 0x6041776u); return;
}

void fn_06041776(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06041776 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6041776u; recomp_jump(c, 0x6041779u); return;
}

void fn_06041779(X86 *RECOMP_CTX c) {
    {   /* 06041779 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041779u; recomp_jump(c, 0x604177au); return;
}

void fn_0604177a(X86 *RECOMP_CTX c) {
    {   /* 0604177a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x604177du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604177au; recomp_jump(c, 0x604177du); return;
}

void fn_0604177d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0604177d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x604177du; recomp_jump(c, 0x6041780u); return;
}

void fn_06041780(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06041780 MOV EDI,EAX */
    c->eip = 0x6041780u; recomp_jump(c, 0x6041782u); return;
}

void fn_06041782(X86 *RECOMP_CTX c) {
    {   /* 06041782 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041788u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041782u; recomp_jump(c, 0x6041788u); return;
}

void fn_06041788(X86 *RECOMP_CTX c) {
    {   /* 06041788 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041788u; recomp_jump(c, 0x604178du); return;
}

void fn_0604178d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0604178d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604178du; recomp_jump(c, 0x6041790u); return;
}

void fn_06041790(X86 *RECOMP_CTX c) {
    {   /* 06041790 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041796u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041790u; recomp_jump(c, 0x6041796u); return;
}

void fn_06041796(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06041796 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6041796u; recomp_jump(c, 0x604179cu); return;
}

void fn_0604179c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604179c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604179cu; recomp_jump(c, 0x604179eu); return;
}

void fn_0604179e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0604179e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604179eu; recomp_jump(c, 0x60417a1u); return;
}

void fn_060417a1(X86 *RECOMP_CTX c) {
    {   /* 060417a1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60417a1u; recomp_jump(c, 0x60417a2u); return;
}

void fn_060417a2(X86 *RECOMP_CTX c) {
    {   /* 060417a2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60417a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60417a2u; recomp_jump(c, 0x60417a5u); return;
}

void fn_060417a5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 060417a5 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60417a5u; recomp_jump(c, 0x60417a8u); return;
}

void fn_060417a8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060417a8 MOV EBX,EAX */
    c->eip = 0x60417a8u; recomp_jump(c, 0x60417aau); return;
}

void fn_060417aa(X86 *RECOMP_CTX c) {
    {   /* 060417aa CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60417b0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60417aau; recomp_jump(c, 0x60417b0u); return;
}

void fn_060417b0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060417b0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60417b0u; recomp_jump(c, 0x60417b2u); return;
}

void fn_060417b2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 060417b2 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60417b2u; recomp_jump(c, 0x60417b5u); return;
}

void fn_060417b5(X86 *RECOMP_CTX c) {
    {   /* 060417b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60417b5u; recomp_jump(c, 0x60417b6u); return;
}

void fn_060417b6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060417b6 MOV ECX,ESI */
    c->eip = 0x60417b6u; recomp_jump(c, 0x60417b8u); return;
}

void fn_060417b8(X86 *RECOMP_CTX c) {
    {   /* 060417b8 CALL dword ptr [EAX + 0xdc] */
        uint32_t t_ = rd32((c->r[0] + 0xdcu));
        c->r[4] -= 4; wr32(c->r[4], 0x60417beu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60417b8u; recomp_jump(c, 0x60417beu); return;
}

void fn_060417be(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 060417be MOV EDX,dword ptr [EDI] */
    c->eip = 0x60417beu; recomp_jump(c, 0x60417c0u); return;
}

void fn_060417c0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060417c0 MOV ESI,EAX */
    c->eip = 0x60417c0u; recomp_jump(c, 0x60417c2u); return;
}

void fn_060417c2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 060417c2 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60417c2u; recomp_jump(c, 0x60417c5u); return;
}

void fn_060417c5(X86 *RECOMP_CTX c) {
    {   /* 060417c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60417c5u; recomp_jump(c, 0x60417c6u); return;
}

void fn_060417c6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060417c6 MOV ECX,EDI */
    c->eip = 0x60417c6u; recomp_jump(c, 0x60417c8u); return;
}

void fn_060417c8(X86 *RECOMP_CTX c) {
    {   /* 060417c8 CALL dword ptr [EDX + 0xdc] */
        uint32_t t_ = rd32((c->r[2] + 0xdcu));
        c->r[4] -= 4; wr32(c->r[4], 0x60417ceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60417c8u; recomp_jump(c, 0x60417ceu); return;
}

void fn_060417ce(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 060417ce MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x60417ceu; recomp_jump(c, 0x60417d1u); return;
}

void fn_060417d1(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 060417d1 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x60417d1u; recomp_jump(c, 0x60417d4u); return;
}

void fn_060417d4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 060417d4 MOV EAX,dword ptr [EAX] */
    c->eip = 0x60417d4u; recomp_jump(c, 0x60417d6u); return;
}

void fn_060417d6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 060417d6 MOV EDX,dword ptr [EBX] */
    c->eip = 0x60417d6u; recomp_jump(c, 0x60417d8u); return;
}

void fn_060417d8(X86 *RECOMP_CTX c) {
    {   /* 060417d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60417d8u; recomp_jump(c, 0x60417d9u); return;
}

void fn_060417d9(X86 *RECOMP_CTX c) {
    {   /* 060417d9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60417d9u; recomp_jump(c, 0x60417dau); return;
}

void fn_060417da(X86 *RECOMP_CTX c) {
    {   /* 060417da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60417dau; recomp_jump(c, 0x60417dbu); return;
}

void fn_060417db(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060417db MOV ECX,EBX */
    c->eip = 0x60417dbu; recomp_jump(c, 0x60417ddu); return;
}

void fn_060417dd(X86 *RECOMP_CTX c) {
    {   /* 060417dd CALL dword ptr [EDX + 0xe0] */
        uint32_t t_ = rd32((c->r[2] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x60417e3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60417ddu; recomp_jump(c, 0x60417e3u); return;
}

void fn_060417e3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 060417e3 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x60417e3u; recomp_jump(c, 0x60417e9u); return;
}

void fn_060417e9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060417e9 MOV EDX,dword ptr [ECX] */
    c->eip = 0x60417e9u; recomp_jump(c, 0x60417ebu); return;
}

void fn_060417eb(X86 *RECOMP_CTX c) {
    {   /* 060417eb CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x60417eeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60417ebu; recomp_jump(c, 0x60417eeu); return;
}

void fn_060417ee(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060417ee MOV ESI,EAX */
    c->eip = 0x60417eeu; recomp_jump(c, 0x60417f0u); return;
}

void fn_060417f0(X86 *RECOMP_CTX c) {
    {   /* 060417f0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60417f0u; recomp_jump(c, 0x60417f2u); return;
}

void fn_060417f2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60417f2u; recomp_jump(c, 0x604186fu); return; }  /* 060417f2 JE 0x604186f */
    c->eip = 0x60417f2u; recomp_jump(c, 0x60417f4u); return;
}

void fn_060417f4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060417f4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60417f4u; recomp_jump(c, 0x60417f6u); return;
}

void fn_060417f6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060417f6 MOV ECX,ESI */
    c->eip = 0x60417f6u; recomp_jump(c, 0x60417f8u); return;
}

void fn_060417f8(X86 *RECOMP_CTX c) {
    {   /* 060417f8 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x60417fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60417f8u; recomp_jump(c, 0x60417fbu); return;
}

void fn_060417fb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060417fb MOV EDX,dword ptr [ESI] */
    c->eip = 0x60417fbu; recomp_jump(c, 0x60417fdu); return;
}

void fn_060417fd(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060417fd MOV EBX,EAX */
    c->eip = 0x60417fdu; recomp_jump(c, 0x60417ffu); return;
}

void fn_060417ff(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 060417ff MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x60417ffu; recomp_jump(c, 0x6041802u); return;
}

void fn_06041802(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 06041802 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x6041802u; recomp_jump(c, 0x6041805u); return;
}

void fn_06041805(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041805 MOV ECX,ESI */
    c->eip = 0x6041805u; recomp_jump(c, 0x6041807u); return;
}

void fn_06041807(X86 *RECOMP_CTX c) {
    {   /* 06041807 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x604180du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041807u; recomp_jump(c, 0x604180du); return;
}

void fn_0604180d(X86 *RECOMP_CTX c) {
    {   /* 0604180d CMP EBX,EAX */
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
    c->eip = 0x604180du; recomp_jump(c, 0x604180fu); return;
}

void fn_0604180f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604180fu; recomp_jump(c, 0x604186fu); return; }  /* 0604180f JE 0x604186f */
    c->eip = 0x604180fu; recomp_jump(c, 0x6041811u); return;
}

void fn_06041811(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06041811 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6041811u; recomp_jump(c, 0x6041814u); return;
}

void fn_06041814(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 06041814 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x6041814u; recomp_jump(c, 0x604181au); return;
}

void fn_0604181a(X86 *RECOMP_CTX c) {
    {   /* 0604181a ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x604181au; recomp_jump(c, 0x6041820u); return;
}

void fn_06041820(X86 *RECOMP_CTX c) {
    {   /* 06041820 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041823u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041820u; recomp_jump(c, 0x6041823u); return;
}

void fn_06041823(X86 *RECOMP_CTX c) {
    {   /* 06041823 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6041823u; recomp_jump(c, 0x6041826u); return;
}

void fn_06041826(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6041826u; recomp_jump(c, 0x604186fu); return; }  /* 06041826 JNE 0x604186f */
    c->eip = 0x6041826u; recomp_jump(c, 0x6041828u); return;
}

void fn_06041828(X86 *RECOMP_CTX c) {
    {   /* 06041828 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x604182du);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6041828u; recomp_jump(c, 0x604182du); return;
}

void fn_0604182d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604182d MOV ESI,EAX */
    c->eip = 0x604182du; recomp_jump(c, 0x604182fu); return;
}

void fn_0604182f(X86 *RECOMP_CTX c) {
    {   /* 0604182f CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6041834u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x604182fu; recomp_jump(c, 0x6041834u); return;
}

void fn_06041834(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06041834 MOV EBX,EAX */
    c->eip = 0x6041834u; recomp_jump(c, 0x6041836u); return;
}

void fn_06041836(X86 *RECOMP_CTX c) {
    {   /* 06041836 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x604183bu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6041836u; recomp_jump(c, 0x604183bu); return;
}

void fn_0604183b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604183b MOV EDX,dword ptr [ESI] */
    c->eip = 0x604183bu; recomp_jump(c, 0x604183du); return;
}

void fn_0604183d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0604183d MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x604183du; recomp_jump(c, 0x6041840u); return;
}

void fn_06041840(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06041840 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6041840u; recomp_jump(c, 0x6041843u); return;
}

void fn_06041843(X86 *RECOMP_CTX c) {
    {   /* 06041843 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041843u; recomp_jump(c, 0x6041844u); return;
}

void fn_06041844(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041844 MOV ECX,ESI */
    c->eip = 0x6041844u; recomp_jump(c, 0x6041846u); return;
}

void fn_06041846(X86 *RECOMP_CTX c) {
    {   /* 06041846 CALL dword ptr [EDX + 0xdc] */
        uint32_t t_ = rd32((c->r[2] + 0xdcu));
        c->r[4] -= 4; wr32(c->r[4], 0x604184cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041846u; recomp_jump(c, 0x604184cu); return;
}

void fn_0604184c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0604184c MOV EDX,dword ptr [EBX] */
    c->eip = 0x604184cu; recomp_jump(c, 0x604184eu); return;
}

void fn_0604184e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604184e MOV ESI,EAX */
    c->eip = 0x604184eu; recomp_jump(c, 0x6041850u); return;
}

void fn_06041850(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 06041850 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6041850u; recomp_jump(c, 0x6041853u); return;
}

void fn_06041853(X86 *RECOMP_CTX c) {
    {   /* 06041853 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041853u; recomp_jump(c, 0x6041854u); return;
}

void fn_06041854(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06041854 MOV ECX,EBX */
    c->eip = 0x6041854u; recomp_jump(c, 0x6041856u); return;
}

void fn_06041856(X86 *RECOMP_CTX c) {
    {   /* 06041856 CALL dword ptr [EDX + 0xdc] */
        uint32_t t_ = rd32((c->r[2] + 0xdcu));
        c->r[4] -= 4; wr32(c->r[4], 0x604185cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041856u; recomp_jump(c, 0x604185cu); return;
}

void fn_0604185c(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0604185c MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x604185cu; recomp_jump(c, 0x604185fu); return;
}

void fn_0604185f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0604185f MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x604185fu; recomp_jump(c, 0x6041862u); return;
}

void fn_06041862(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06041862 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6041862u; recomp_jump(c, 0x6041864u); return;
}

void fn_06041864(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06041864 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6041864u; recomp_jump(c, 0x6041866u); return;
}

void fn_06041866(X86 *RECOMP_CTX c) {
    {   /* 06041866 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041866u; recomp_jump(c, 0x6041867u); return;
}

void fn_06041867(X86 *RECOMP_CTX c) {
    {   /* 06041867 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041867u; recomp_jump(c, 0x6041868u); return;
}

void fn_06041868(X86 *RECOMP_CTX c) {
    {   /* 06041868 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041868u; recomp_jump(c, 0x6041869u); return;
}

void fn_06041869(X86 *RECOMP_CTX c) {
    {   /* 06041869 CALL dword ptr [EDX + 0xb0] */
        uint32_t t_ = rd32((c->r[2] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], 0x604186fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041869u; recomp_jump(c, 0x604186fu); return;
}

void fn_0604186f(X86 *RECOMP_CTX c) {
    {   /* 0604186f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604186fu; recomp_jump(c, 0x6041870u); return;
}

void fn_06041870(X86 *RECOMP_CTX c) {
    {   /* 06041870 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6041870u; recomp_jump(c, 0x6041871u); return;
}

void fn_06041871(X86 *RECOMP_CTX c) {
    {   /* 06041871 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6041871u; recomp_jump(c, 0x6041872u); return;
}

void fn_06041872(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06041872 MOV ESP,EBP */
    c->eip = 0x6041872u; recomp_jump(c, 0x6041874u); return;
}

void fn_06041874(X86 *RECOMP_CTX c) {
    {   /* 06041874 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6041874u; recomp_jump(c, 0x6041875u); return;
}

void fn_06041875(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06041875 RET 0xc */
}

void fn_06041880(X86 *RECOMP_CTX c) {
    {   /* 06041880 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041880u; recomp_jump(c, 0x6041881u); return;
}

void fn_06041881(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06041881 MOV EBP,ESP */
    c->eip = 0x6041881u; recomp_jump(c, 0x6041883u); return;
}

void fn_06041883(X86 *RECOMP_CTX c) {
    {   /* 06041883 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x6041883u; recomp_jump(c, 0x6041886u); return;
}

void fn_06041886(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06041886 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6041886u; recomp_jump(c, 0x6041889u); return;
}

void fn_06041889(X86 *RECOMP_CTX c) {
    {   /* 06041889 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6041889u; recomp_jump(c, 0x604188bu); return;
}

void fn_0604188b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604188b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604188bu; recomp_jump(c, 0x604188eu); return;
}

void fn_0604188e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604188eu; recomp_jump(c, 0x6041895u); return; }  /* 0604188e JL 0x6041895 */
    c->eip = 0x604188eu; recomp_jump(c, 0x6041890u); return;
}

void fn_06041890(X86 *RECOMP_CTX c) {
    {   /* 06041890 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6041890u; recomp_jump(c, 0x6041893u); return;
}

void fn_06041893(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6041893u; recomp_jump(c, 0x6041896u); return; }  /* 06041893 JL 0x6041896 */
    c->eip = 0x6041893u; recomp_jump(c, 0x6041895u); return;
}

void fn_06041895(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06041895 INT3 */
}

void fn_06041896(X86 *RECOMP_CTX c) {
    {   /* 06041896 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041896u; recomp_jump(c, 0x6041897u); return;
}

void fn_06041897(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06041897 SHL EAX,0x5 */
    c->eip = 0x6041897u; recomp_jump(c, 0x604189au); return;
}

void fn_0604189a(X86 *RECOMP_CTX c) {
    {   /* 0604189a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604189au; recomp_jump(c, 0x604189cu); return;
}

void fn_0604189c(X86 *RECOMP_CTX c) {
    {   /* 0604189c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604189cu; recomp_jump(c, 0x604189du); return;
}

void fn_0604189d(X86 *RECOMP_CTX c) {
    {   /* 0604189d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604189du; recomp_jump(c, 0x604189eu); return;
}

void fn_0604189e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604189e MOV ECX,EAX */
    c->eip = 0x604189eu; recomp_jump(c, 0x60418a0u); return;
}

void fn_060418a0(X86 *RECOMP_CTX c) {
    {   /* 060418a0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60418a5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60418a0u; recomp_jump(c, 0x60418a5u); return;
}

void fn_060418a5(X86 *RECOMP_CTX c) {
    {   /* 060418a5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60418a5u; recomp_jump(c, 0x60418a8u); return;
}

void fn_060418a8(X86 *RECOMP_CTX c) {
    {   /* 060418a8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60418a8u; recomp_jump(c, 0x60418adu); return;
}

void fn_060418ad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060418ad LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60418adu; recomp_jump(c, 0x60418b0u); return;
}

void fn_060418b0(X86 *RECOMP_CTX c) {
    {   /* 060418b0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60418b6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60418b0u; recomp_jump(c, 0x60418b6u); return;
}

void fn_060418b6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060418b6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60418b6u; recomp_jump(c, 0x60418bcu); return;
}

void fn_060418bc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060418bc MOV EAX,dword ptr [ECX] */
    c->eip = 0x60418bcu; recomp_jump(c, 0x60418beu); return;
}

void fn_060418be(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 060418be LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x60418beu; recomp_jump(c, 0x60418c1u); return;
}

void fn_060418c1(X86 *RECOMP_CTX c) {
    {   /* 060418c1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60418c1u; recomp_jump(c, 0x60418c2u); return;
}

void fn_060418c2(X86 *RECOMP_CTX c) {
    {   /* 060418c2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60418c5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60418c2u; recomp_jump(c, 0x60418c5u); return;
}

void fn_060418c5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060418c5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60418c5u; recomp_jump(c, 0x60418c8u); return;
}

void fn_060418c8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060418c8 MOV ESI,EAX */
    c->eip = 0x60418c8u; recomp_jump(c, 0x60418cau); return;
}

void fn_060418ca(X86 *RECOMP_CTX c) {
    {   /* 060418ca CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60418d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60418cau; recomp_jump(c, 0x60418d0u); return;
}

void fn_060418d0(X86 *RECOMP_CTX c) {
    {   /* 060418d0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60418d0u; recomp_jump(c, 0x60418d5u); return;
}

void fn_060418d5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060418d5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60418d5u; recomp_jump(c, 0x60418d8u); return;
}

void fn_060418d8(X86 *RECOMP_CTX c) {
    {   /* 060418d8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60418deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60418d8u; recomp_jump(c, 0x60418deu); return;
}

void fn_060418de(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060418de MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60418deu; recomp_jump(c, 0x60418e4u); return;
}

void fn_060418e4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060418e4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x60418e4u; recomp_jump(c, 0x60418e6u); return;
}

void fn_060418e6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 060418e6 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x60418e6u; recomp_jump(c, 0x60418e9u); return;
}

void fn_060418e9(X86 *RECOMP_CTX c) {
    {   /* 060418e9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60418e9u; recomp_jump(c, 0x60418eau); return;
}

void fn_060418ea(X86 *RECOMP_CTX c) {
    {   /* 060418ea CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60418edu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60418eau; recomp_jump(c, 0x60418edu); return;
}

void fn_060418ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060418ed LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60418edu; recomp_jump(c, 0x60418f0u); return;
}

void fn_060418f0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 060418f0 MOV EDI,EAX */
    c->eip = 0x60418f0u; recomp_jump(c, 0x60418f2u); return;
}

void fn_060418f2(X86 *RECOMP_CTX c) {
    {   /* 060418f2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60418f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60418f2u; recomp_jump(c, 0x60418f8u); return;
}

void fn_060418f8(X86 *RECOMP_CTX c) {
    {   /* 060418f8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60418f8u; recomp_jump(c, 0x60418fdu); return;
}

void fn_060418fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 060418fd LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60418fdu; recomp_jump(c, 0x6041900u); return;
}

void fn_06041900(X86 *RECOMP_CTX c) {
    {   /* 06041900 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041906u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041900u; recomp_jump(c, 0x6041906u); return;
}

void fn_06041906(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06041906 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6041906u; recomp_jump(c, 0x604190cu); return;
}

void fn_0604190c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604190c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604190cu; recomp_jump(c, 0x604190eu); return;
}

void fn_0604190e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0604190e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604190eu; recomp_jump(c, 0x6041911u); return;
}

void fn_06041911(X86 *RECOMP_CTX c) {
    {   /* 06041911 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041911u; recomp_jump(c, 0x6041912u); return;
}

void fn_06041912(X86 *RECOMP_CTX c) {
    {   /* 06041912 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041915u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041912u; recomp_jump(c, 0x6041915u); return;
}

void fn_06041915(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06041915 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6041915u; recomp_jump(c, 0x6041918u); return;
}

void fn_06041918(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06041918 MOV EBX,EAX */
    c->eip = 0x6041918u; recomp_jump(c, 0x604191au); return;
}

void fn_0604191a(X86 *RECOMP_CTX c) {
    {   /* 0604191a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041920u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604191au; recomp_jump(c, 0x6041920u); return;
}

void fn_06041920(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06041920 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6041920u; recomp_jump(c, 0x6041922u); return;
}

void fn_06041922(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06041922 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6041922u; recomp_jump(c, 0x6041925u); return;
}

void fn_06041925(X86 *RECOMP_CTX c) {
    {   /* 06041925 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041925u; recomp_jump(c, 0x6041926u); return;
}

void fn_06041926(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041926 MOV ECX,ESI */
    c->eip = 0x6041926u; recomp_jump(c, 0x6041928u); return;
}

void fn_06041928(X86 *RECOMP_CTX c) {
    {   /* 06041928 CALL dword ptr [EAX + 0xe4] */
        uint32_t t_ = rd32((c->r[0] + 0xe4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604192eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041928u; recomp_jump(c, 0x604192eu); return;
}

void fn_0604192e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0604192e MOV EDX,dword ptr [EDI] */
    c->eip = 0x604192eu; recomp_jump(c, 0x6041930u); return;
}

void fn_06041930(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041930 MOV ESI,EAX */
    c->eip = 0x6041930u; recomp_jump(c, 0x6041932u); return;
}

void fn_06041932(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06041932 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6041932u; recomp_jump(c, 0x6041935u); return;
}

void fn_06041935(X86 *RECOMP_CTX c) {
    {   /* 06041935 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041935u; recomp_jump(c, 0x6041936u); return;
}

void fn_06041936(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06041936 MOV ECX,EDI */
    c->eip = 0x6041936u; recomp_jump(c, 0x6041938u); return;
}

void fn_06041938(X86 *RECOMP_CTX c) {
    {   /* 06041938 CALL dword ptr [EDX + 0xe4] */
        uint32_t t_ = rd32((c->r[2] + 0xe4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604193eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041938u; recomp_jump(c, 0x604193eu); return;
}

void fn_0604193e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0604193e MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x604193eu; recomp_jump(c, 0x6041941u); return;
}

void fn_06041941(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06041941 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6041941u; recomp_jump(c, 0x6041944u); return;
}

void fn_06041944(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06041944 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6041944u; recomp_jump(c, 0x6041946u); return;
}

void fn_06041946(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06041946 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6041946u; recomp_jump(c, 0x6041948u); return;
}

void fn_06041948(X86 *RECOMP_CTX c) {
    {   /* 06041948 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041948u; recomp_jump(c, 0x6041949u); return;
}

void fn_06041949(X86 *RECOMP_CTX c) {
    {   /* 06041949 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041949u; recomp_jump(c, 0x604194au); return;
}

void fn_0604194a(X86 *RECOMP_CTX c) {
    {   /* 0604194a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604194au; recomp_jump(c, 0x604194bu); return;
}

void fn_0604194b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604194b MOV ECX,EBX */
    c->eip = 0x604194bu; recomp_jump(c, 0x604194du); return;
}

void fn_0604194d(X86 *RECOMP_CTX c) {
    {   /* 0604194d CALL dword ptr [EDX + 0xe8] */
        uint32_t t_ = rd32((c->r[2] + 0xe8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041953u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604194du; recomp_jump(c, 0x6041953u); return;
}

void fn_06041953(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 06041953 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x6041953u; recomp_jump(c, 0x6041959u); return;
}

void fn_06041959(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06041959 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6041959u; recomp_jump(c, 0x604195bu); return;
}

void fn_0604195b(X86 *RECOMP_CTX c) {
    {   /* 0604195b CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x604195eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604195bu; recomp_jump(c, 0x604195eu); return;
}

void fn_0604195e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604195e MOV ESI,EAX */
    c->eip = 0x604195eu; recomp_jump(c, 0x6041960u); return;
}

void fn_06041960(X86 *RECOMP_CTX c) {
    {   /* 06041960 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6041960u; recomp_jump(c, 0x6041962u); return;
}

void fn_06041962(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6041962u; recomp_jump(c, 0x60419dfu); return; }  /* 06041962 JE 0x60419df */
    c->eip = 0x6041962u; recomp_jump(c, 0x6041964u); return;
}

void fn_06041964(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06041964 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6041964u; recomp_jump(c, 0x6041966u); return;
}

void fn_06041966(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041966 MOV ECX,ESI */
    c->eip = 0x6041966u; recomp_jump(c, 0x6041968u); return;
}

void fn_06041968(X86 *RECOMP_CTX c) {
    {   /* 06041968 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x604196bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041968u; recomp_jump(c, 0x604196bu); return;
}

void fn_0604196b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604196b MOV EDX,dword ptr [ESI] */
    c->eip = 0x604196bu; recomp_jump(c, 0x604196du); return;
}

void fn_0604196d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0604196d MOV EBX,EAX */
    c->eip = 0x604196du; recomp_jump(c, 0x604196fu); return;
}

void fn_0604196f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0604196f MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x604196fu; recomp_jump(c, 0x6041972u); return;
}

void fn_06041972(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 06041972 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x6041972u; recomp_jump(c, 0x6041975u); return;
}

void fn_06041975(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041975 MOV ECX,ESI */
    c->eip = 0x6041975u; recomp_jump(c, 0x6041977u); return;
}

void fn_06041977(X86 *RECOMP_CTX c) {
    {   /* 06041977 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x604197du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041977u; recomp_jump(c, 0x604197du); return;
}

void fn_0604197d(X86 *RECOMP_CTX c) {
    {   /* 0604197d CMP EBX,EAX */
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
    c->eip = 0x604197du; recomp_jump(c, 0x604197fu); return;
}

void fn_0604197f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604197fu; recomp_jump(c, 0x60419dfu); return; }  /* 0604197f JE 0x60419df */
    c->eip = 0x604197fu; recomp_jump(c, 0x6041981u); return;
}

void fn_06041981(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06041981 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6041981u; recomp_jump(c, 0x6041984u); return;
}

void fn_06041984(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 06041984 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x6041984u; recomp_jump(c, 0x604198au); return;
}

void fn_0604198a(X86 *RECOMP_CTX c) {
    {   /* 0604198a ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x604198au; recomp_jump(c, 0x6041990u); return;
}

void fn_06041990(X86 *RECOMP_CTX c) {
    {   /* 06041990 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041993u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041990u; recomp_jump(c, 0x6041993u); return;
}

void fn_06041993(X86 *RECOMP_CTX c) {
    {   /* 06041993 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6041993u; recomp_jump(c, 0x6041996u); return;
}

void fn_06041996(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6041996u; recomp_jump(c, 0x60419dfu); return; }  /* 06041996 JNE 0x60419df */
    c->eip = 0x6041996u; recomp_jump(c, 0x6041998u); return;
}

void fn_06041998(X86 *RECOMP_CTX c) {
    {   /* 06041998 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x604199du);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6041998u; recomp_jump(c, 0x604199du); return;
}

void fn_0604199d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604199d MOV ESI,EAX */
    c->eip = 0x604199du; recomp_jump(c, 0x604199fu); return;
}

void fn_0604199f(X86 *RECOMP_CTX c) {
    {   /* 0604199f CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x60419a4u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x604199fu; recomp_jump(c, 0x60419a4u); return;
}

void fn_060419a4(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060419a4 MOV EBX,EAX */
    c->eip = 0x60419a4u; recomp_jump(c, 0x60419a6u); return;
}

void fn_060419a6(X86 *RECOMP_CTX c) {
    {   /* 060419a6 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x60419abu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x60419a6u; recomp_jump(c, 0x60419abu); return;
}

void fn_060419ab(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060419ab MOV EDX,dword ptr [ESI] */
    c->eip = 0x60419abu; recomp_jump(c, 0x60419adu); return;
}

void fn_060419ad(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 060419ad MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x60419adu; recomp_jump(c, 0x60419b0u); return;
}

void fn_060419b0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 060419b0 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60419b0u; recomp_jump(c, 0x60419b3u); return;
}

void fn_060419b3(X86 *RECOMP_CTX c) {
    {   /* 060419b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60419b3u; recomp_jump(c, 0x60419b4u); return;
}

void fn_060419b4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060419b4 MOV ECX,ESI */
    c->eip = 0x60419b4u; recomp_jump(c, 0x60419b6u); return;
}

void fn_060419b6(X86 *RECOMP_CTX c) {
    {   /* 060419b6 CALL dword ptr [EDX + 0xe4] */
        uint32_t t_ = rd32((c->r[2] + 0xe4u));
        c->r[4] -= 4; wr32(c->r[4], 0x60419bcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60419b6u; recomp_jump(c, 0x60419bcu); return;
}

void fn_060419bc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 060419bc MOV EDX,dword ptr [EBX] */
    c->eip = 0x60419bcu; recomp_jump(c, 0x60419beu); return;
}

void fn_060419be(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060419be MOV ESI,EAX */
    c->eip = 0x60419beu; recomp_jump(c, 0x60419c0u); return;
}

void fn_060419c0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 060419c0 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x60419c0u; recomp_jump(c, 0x60419c3u); return;
}

void fn_060419c3(X86 *RECOMP_CTX c) {
    {   /* 060419c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60419c3u; recomp_jump(c, 0x60419c4u); return;
}

void fn_060419c4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060419c4 MOV ECX,EBX */
    c->eip = 0x60419c4u; recomp_jump(c, 0x60419c6u); return;
}

void fn_060419c6(X86 *RECOMP_CTX c) {
    {   /* 060419c6 CALL dword ptr [EDX + 0xe4] */
        uint32_t t_ = rd32((c->r[2] + 0xe4u));
        c->r[4] -= 4; wr32(c->r[4], 0x60419ccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60419c6u; recomp_jump(c, 0x60419ccu); return;
}

void fn_060419cc(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 060419cc MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x60419ccu; recomp_jump(c, 0x60419cfu); return;
}

void fn_060419cf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060419cf MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60419cfu; recomp_jump(c, 0x60419d2u); return;
}

void fn_060419d2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 060419d2 MOV EAX,dword ptr [EAX] */
    c->eip = 0x60419d2u; recomp_jump(c, 0x60419d4u); return;
}

void fn_060419d4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060419d4 MOV EDX,dword ptr [ECX] */
    c->eip = 0x60419d4u; recomp_jump(c, 0x60419d6u); return;
}

void fn_060419d6(X86 *RECOMP_CTX c) {
    {   /* 060419d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60419d6u; recomp_jump(c, 0x60419d7u); return;
}

void fn_060419d7(X86 *RECOMP_CTX c) {
    {   /* 060419d7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60419d7u; recomp_jump(c, 0x60419d8u); return;
}

void fn_060419d8(X86 *RECOMP_CTX c) {
    {   /* 060419d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60419d8u; recomp_jump(c, 0x60419d9u); return;
}

void fn_060419d9(X86 *RECOMP_CTX c) {
    {   /* 060419d9 CALL dword ptr [EDX + 0xb8] */
        uint32_t t_ = rd32((c->r[2] + 0xb8u));
        c->r[4] -= 4; wr32(c->r[4], 0x60419dfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60419d9u; recomp_jump(c, 0x60419dfu); return;
}

void fn_060419df(X86 *RECOMP_CTX c) {
    {   /* 060419df POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60419dfu; recomp_jump(c, 0x60419e0u); return;
}

void fn_060419e0(X86 *RECOMP_CTX c) {
    {   /* 060419e0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60419e0u; recomp_jump(c, 0x60419e1u); return;
}

void fn_060419e1(X86 *RECOMP_CTX c) {
    {   /* 060419e1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60419e1u; recomp_jump(c, 0x60419e2u); return;
}

void fn_060419e2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060419e2 MOV ESP,EBP */
    c->eip = 0x60419e2u; recomp_jump(c, 0x60419e4u); return;
}

void fn_060419e4(X86 *RECOMP_CTX c) {
    {   /* 060419e4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60419e4u; recomp_jump(c, 0x60419e5u); return;
}

void fn_060419e5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060419e5 RET 0xc */
}

void fn_060419f0(X86 *RECOMP_CTX c) {
    {   /* 060419f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60419f0u; recomp_jump(c, 0x60419f1u); return;
}

void fn_060419f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060419f1 MOV EBP,ESP */
    c->eip = 0x60419f1u; recomp_jump(c, 0x60419f3u); return;
}

void fn_060419f3(X86 *RECOMP_CTX c) {
    {   /* 060419f3 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x60419f3u; recomp_jump(c, 0x60419f6u); return;
}

void fn_060419f6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060419f6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60419f6u; recomp_jump(c, 0x60419f9u); return;
}

void fn_060419f9(X86 *RECOMP_CTX c) {
    {   /* 060419f9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60419f9u; recomp_jump(c, 0x60419fbu); return;
}

void fn_060419fb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060419fb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60419fbu; recomp_jump(c, 0x60419feu); return;
}

void fn_060419fe(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60419feu; recomp_jump(c, 0x6041a05u); return; }  /* 060419fe JL 0x6041a05 */
    c->eip = 0x60419feu; recomp_jump(c, 0x6041a00u); return;
}

void fn_06041a00(X86 *RECOMP_CTX c) {
    {   /* 06041a00 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6041a00u; recomp_jump(c, 0x6041a03u); return;
}

void fn_06041a03(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6041a03u; recomp_jump(c, 0x6041a06u); return; }  /* 06041a03 JL 0x6041a06 */
    c->eip = 0x6041a03u; recomp_jump(c, 0x6041a05u); return;
}

void fn_06041a05(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06041a05 INT3 */
}

void fn_06041a06(X86 *RECOMP_CTX c) {
    {   /* 06041a06 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041a06u; recomp_jump(c, 0x6041a07u); return;
}

void fn_06041a07(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06041a07 SHL EAX,0x5 */
    c->eip = 0x6041a07u; recomp_jump(c, 0x6041a0au); return;
}

void fn_06041a0a(X86 *RECOMP_CTX c) {
    {   /* 06041a0a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6041a0au; recomp_jump(c, 0x6041a0cu); return;
}

void fn_06041a0c(X86 *RECOMP_CTX c) {
    {   /* 06041a0c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041a0cu; recomp_jump(c, 0x6041a0du); return;
}

void fn_06041a0d(X86 *RECOMP_CTX c) {
    {   /* 06041a0d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041a0du; recomp_jump(c, 0x6041a0eu); return;
}

void fn_06041a0e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06041a0e MOV ECX,EAX */
    c->eip = 0x6041a0eu; recomp_jump(c, 0x6041a10u); return;
}

void fn_06041a10(X86 *RECOMP_CTX c) {
    {   /* 06041a10 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6041a15u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6041a10u; recomp_jump(c, 0x6041a15u); return;
}

void fn_06041a15(X86 *RECOMP_CTX c) {
    {   /* 06041a15 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6041a15u; recomp_jump(c, 0x6041a18u); return;
}

void fn_06041a18(X86 *RECOMP_CTX c) {
    {   /* 06041a18 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041a18u; recomp_jump(c, 0x6041a1du); return;
}

void fn_06041a1d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06041a1d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6041a1du; recomp_jump(c, 0x6041a20u); return;
}

void fn_06041a20(X86 *RECOMP_CTX c) {
    {   /* 06041a20 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041a26u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041a20u; recomp_jump(c, 0x6041a26u); return;
}

void fn_06041a26(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06041a26 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6041a26u; recomp_jump(c, 0x6041a2cu); return;
}

void fn_06041a2c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06041a2c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6041a2cu; recomp_jump(c, 0x6041a2eu); return;
}

void fn_06041a2e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 06041a2e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x6041a2eu; recomp_jump(c, 0x6041a31u); return;
}

void fn_06041a31(X86 *RECOMP_CTX c) {
    {   /* 06041a31 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041a31u; recomp_jump(c, 0x6041a32u); return;
}

void fn_06041a32(X86 *RECOMP_CTX c) {
    {   /* 06041a32 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041a35u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041a32u; recomp_jump(c, 0x6041a35u); return;
}

void fn_06041a35(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06041a35 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6041a35u; recomp_jump(c, 0x6041a38u); return;
}

void fn_06041a38(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041a38 MOV ESI,EAX */
    c->eip = 0x6041a38u; recomp_jump(c, 0x6041a3au); return;
}

void fn_06041a3a(X86 *RECOMP_CTX c) {
    {   /* 06041a3a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041a40u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041a3au; recomp_jump(c, 0x6041a40u); return;
}

void fn_06041a40(X86 *RECOMP_CTX c) {
    {   /* 06041a40 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041a40u; recomp_jump(c, 0x6041a45u); return;
}

void fn_06041a45(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06041a45 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6041a45u; recomp_jump(c, 0x6041a48u); return;
}

void fn_06041a48(X86 *RECOMP_CTX c) {
    {   /* 06041a48 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041a4eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041a48u; recomp_jump(c, 0x6041a4eu); return;
}

void fn_06041a4e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06041a4e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6041a4eu; recomp_jump(c, 0x6041a54u); return;
}

void fn_06041a54(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06041a54 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6041a54u; recomp_jump(c, 0x6041a56u); return;
}

void fn_06041a56(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06041a56 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6041a56u; recomp_jump(c, 0x6041a59u); return;
}

void fn_06041a59(X86 *RECOMP_CTX c) {
    {   /* 06041a59 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041a59u; recomp_jump(c, 0x6041a5au); return;
}

void fn_06041a5a(X86 *RECOMP_CTX c) {
    {   /* 06041a5a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041a5du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041a5au; recomp_jump(c, 0x6041a5du); return;
}

void fn_06041a5d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06041a5d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6041a5du; recomp_jump(c, 0x6041a60u); return;
}

void fn_06041a60(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06041a60 MOV EDI,EAX */
    c->eip = 0x6041a60u; recomp_jump(c, 0x6041a62u); return;
}

void fn_06041a62(X86 *RECOMP_CTX c) {
    {   /* 06041a62 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041a68u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041a62u; recomp_jump(c, 0x6041a68u); return;
}

void fn_06041a68(X86 *RECOMP_CTX c) {
    {   /* 06041a68 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041a68u; recomp_jump(c, 0x6041a6du); return;
}

void fn_06041a6d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06041a6d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6041a6du; recomp_jump(c, 0x6041a70u); return;
}

void fn_06041a70(X86 *RECOMP_CTX c) {
    {   /* 06041a70 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041a76u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041a70u; recomp_jump(c, 0x6041a76u); return;
}

void fn_06041a76(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06041a76 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6041a76u; recomp_jump(c, 0x6041a7cu); return;
}

void fn_06041a7c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06041a7c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6041a7cu; recomp_jump(c, 0x6041a7eu); return;
}

void fn_06041a7e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 06041a7e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6041a7eu; recomp_jump(c, 0x6041a81u); return;
}

void fn_06041a81(X86 *RECOMP_CTX c) {
    {   /* 06041a81 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041a81u; recomp_jump(c, 0x6041a82u); return;
}

void fn_06041a82(X86 *RECOMP_CTX c) {
    {   /* 06041a82 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041a85u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041a82u; recomp_jump(c, 0x6041a85u); return;
}

void fn_06041a85(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06041a85 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6041a85u; recomp_jump(c, 0x6041a88u); return;
}

void fn_06041a88(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06041a88 MOV EBX,EAX */
    c->eip = 0x6041a88u; recomp_jump(c, 0x6041a8au); return;
}

void fn_06041a8a(X86 *RECOMP_CTX c) {
    {   /* 06041a8a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041a90u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041a8au; recomp_jump(c, 0x6041a90u); return;
}

void fn_06041a90(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06041a90 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6041a90u; recomp_jump(c, 0x6041a92u); return;
}

void fn_06041a92(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06041a92 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6041a92u; recomp_jump(c, 0x6041a95u); return;
}

void fn_06041a95(X86 *RECOMP_CTX c) {
    {   /* 06041a95 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041a95u; recomp_jump(c, 0x6041a96u); return;
}

void fn_06041a96(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041a96 MOV ECX,ESI */
    c->eip = 0x6041a96u; recomp_jump(c, 0x6041a98u); return;
}

void fn_06041a98(X86 *RECOMP_CTX c) {
    {   /* 06041a98 CALL dword ptr [EAX + 0xd4] */
        uint32_t t_ = rd32((c->r[0] + 0xd4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041a9eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041a98u; recomp_jump(c, 0x6041a9eu); return;
}

void fn_06041a9e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06041a9e MOV EDX,dword ptr [EDI] */
    c->eip = 0x6041a9eu; recomp_jump(c, 0x6041aa0u); return;
}

void fn_06041aa0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041aa0 MOV ESI,EAX */
    c->eip = 0x6041aa0u; recomp_jump(c, 0x6041aa2u); return;
}

void fn_06041aa2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06041aa2 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6041aa2u; recomp_jump(c, 0x6041aa5u); return;
}

void fn_06041aa5(X86 *RECOMP_CTX c) {
    {   /* 06041aa5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041aa5u; recomp_jump(c, 0x6041aa6u); return;
}

void fn_06041aa6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06041aa6 MOV ECX,EDI */
    c->eip = 0x6041aa6u; recomp_jump(c, 0x6041aa8u); return;
}

void fn_06041aa8(X86 *RECOMP_CTX c) {
    {   /* 06041aa8 CALL dword ptr [EDX + 0xd4] */
        uint32_t t_ = rd32((c->r[2] + 0xd4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041aaeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041aa8u; recomp_jump(c, 0x6041aaeu); return;
}

void fn_06041aae(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06041aae MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6041aaeu; recomp_jump(c, 0x6041ab1u); return;
}

void fn_06041ab1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06041ab1 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6041ab1u; recomp_jump(c, 0x6041ab4u); return;
}

void fn_06041ab4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06041ab4 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6041ab4u; recomp_jump(c, 0x6041ab6u); return;
}

void fn_06041ab6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06041ab6 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6041ab6u; recomp_jump(c, 0x6041ab8u); return;
}

void fn_06041ab8(X86 *RECOMP_CTX c) {
    {   /* 06041ab8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041ab8u; recomp_jump(c, 0x6041ab9u); return;
}

void fn_06041ab9(X86 *RECOMP_CTX c) {
    {   /* 06041ab9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041ab9u; recomp_jump(c, 0x6041abau); return;
}

void fn_06041aba(X86 *RECOMP_CTX c) {
    {   /* 06041aba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041abau; recomp_jump(c, 0x6041abbu); return;
}

void fn_06041abb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06041abb MOV ECX,EBX */
    c->eip = 0x6041abbu; recomp_jump(c, 0x6041abdu); return;
}

void fn_06041abd(X86 *RECOMP_CTX c) {
    {   /* 06041abd CALL dword ptr [EDX + 0xd8] */
        uint32_t t_ = rd32((c->r[2] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041ac3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041abdu; recomp_jump(c, 0x6041ac3u); return;
}

void fn_06041ac3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 06041ac3 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x6041ac3u; recomp_jump(c, 0x6041ac9u); return;
}

void fn_06041ac9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06041ac9 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6041ac9u; recomp_jump(c, 0x6041acbu); return;
}

void fn_06041acb(X86 *RECOMP_CTX c) {
    {   /* 06041acb CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041aceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041acbu; recomp_jump(c, 0x6041aceu); return;
}

void fn_06041ace(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041ace MOV ESI,EAX */
    c->eip = 0x6041aceu; recomp_jump(c, 0x6041ad0u); return;
}

void fn_06041ad0(X86 *RECOMP_CTX c) {
    {   /* 06041ad0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6041ad0u; recomp_jump(c, 0x6041ad2u); return;
}

void fn_06041ad2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6041ad2u; recomp_jump(c, 0x6041b4fu); return; }  /* 06041ad2 JE 0x6041b4f */
    c->eip = 0x6041ad2u; recomp_jump(c, 0x6041ad4u); return;
}

void fn_06041ad4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06041ad4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6041ad4u; recomp_jump(c, 0x6041ad6u); return;
}

void fn_06041ad6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041ad6 MOV ECX,ESI */
    c->eip = 0x6041ad6u; recomp_jump(c, 0x6041ad8u); return;
}

void fn_06041ad8(X86 *RECOMP_CTX c) {
    {   /* 06041ad8 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041adbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041ad8u; recomp_jump(c, 0x6041adbu); return;
}

void fn_06041adb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06041adb MOV EDX,dword ptr [ESI] */
    c->eip = 0x6041adbu; recomp_jump(c, 0x6041addu); return;
}

void fn_06041add(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06041add MOV EBX,EAX */
    c->eip = 0x6041addu; recomp_jump(c, 0x6041adfu); return;
}

void fn_06041adf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 06041adf MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x6041adfu; recomp_jump(c, 0x6041ae2u); return;
}

void fn_06041ae2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 06041ae2 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x6041ae2u; recomp_jump(c, 0x6041ae5u); return;
}

void fn_06041ae5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041ae5 MOV ECX,ESI */
    c->eip = 0x6041ae5u; recomp_jump(c, 0x6041ae7u); return;
}

void fn_06041ae7(X86 *RECOMP_CTX c) {
    {   /* 06041ae7 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041aedu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041ae7u; recomp_jump(c, 0x6041aedu); return;
}

void fn_06041aed(X86 *RECOMP_CTX c) {
    {   /* 06041aed CMP EBX,EAX */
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
    c->eip = 0x6041aedu; recomp_jump(c, 0x6041aefu); return;
}

void fn_06041aef(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6041aefu; recomp_jump(c, 0x6041b4fu); return; }  /* 06041aef JE 0x6041b4f */
    c->eip = 0x6041aefu; recomp_jump(c, 0x6041af1u); return;
}

void fn_06041af1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06041af1 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6041af1u; recomp_jump(c, 0x6041af4u); return;
}

void fn_06041af4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 06041af4 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x6041af4u; recomp_jump(c, 0x6041afau); return;
}

void fn_06041afa(X86 *RECOMP_CTX c) {
    {   /* 06041afa ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x6041afau; recomp_jump(c, 0x6041b00u); return;
}

void fn_06041b00(X86 *RECOMP_CTX c) {
    {   /* 06041b00 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041b03u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041b00u; recomp_jump(c, 0x6041b03u); return;
}

void fn_06041b03(X86 *RECOMP_CTX c) {
    {   /* 06041b03 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6041b03u; recomp_jump(c, 0x6041b06u); return;
}

void fn_06041b06(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6041b06u; recomp_jump(c, 0x6041b4fu); return; }  /* 06041b06 JNE 0x6041b4f */
    c->eip = 0x6041b06u; recomp_jump(c, 0x6041b08u); return;
}

void fn_06041b08(X86 *RECOMP_CTX c) {
    {   /* 06041b08 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6041b0du);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6041b08u; recomp_jump(c, 0x6041b0du); return;
}

void fn_06041b0d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041b0d MOV ESI,EAX */
    c->eip = 0x6041b0du; recomp_jump(c, 0x6041b0fu); return;
}

void fn_06041b0f(X86 *RECOMP_CTX c) {
    {   /* 06041b0f CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6041b14u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6041b0fu; recomp_jump(c, 0x6041b14u); return;
}

void fn_06041b14(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06041b14 MOV EBX,EAX */
    c->eip = 0x6041b14u; recomp_jump(c, 0x6041b16u); return;
}

void fn_06041b16(X86 *RECOMP_CTX c) {
    {   /* 06041b16 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6041b1bu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6041b16u; recomp_jump(c, 0x6041b1bu); return;
}

void fn_06041b1b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06041b1b MOV EDX,dword ptr [ESI] */
    c->eip = 0x6041b1bu; recomp_jump(c, 0x6041b1du); return;
}

void fn_06041b1d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 06041b1d MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x6041b1du; recomp_jump(c, 0x6041b20u); return;
}

void fn_06041b20(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06041b20 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6041b20u; recomp_jump(c, 0x6041b23u); return;
}

void fn_06041b23(X86 *RECOMP_CTX c) {
    {   /* 06041b23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041b23u; recomp_jump(c, 0x6041b24u); return;
}

void fn_06041b24(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041b24 MOV ECX,ESI */
    c->eip = 0x6041b24u; recomp_jump(c, 0x6041b26u); return;
}

void fn_06041b26(X86 *RECOMP_CTX c) {
    {   /* 06041b26 CALL dword ptr [EDX + 0xd4] */
        uint32_t t_ = rd32((c->r[2] + 0xd4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041b2cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041b26u; recomp_jump(c, 0x6041b2cu); return;
}

void fn_06041b2c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06041b2c MOV EDX,dword ptr [EBX] */
    c->eip = 0x6041b2cu; recomp_jump(c, 0x6041b2eu); return;
}

void fn_06041b2e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041b2e MOV ESI,EAX */
    c->eip = 0x6041b2eu; recomp_jump(c, 0x6041b30u); return;
}

void fn_06041b30(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 06041b30 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6041b30u; recomp_jump(c, 0x6041b33u); return;
}

void fn_06041b33(X86 *RECOMP_CTX c) {
    {   /* 06041b33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041b33u; recomp_jump(c, 0x6041b34u); return;
}

void fn_06041b34(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06041b34 MOV ECX,EBX */
    c->eip = 0x6041b34u; recomp_jump(c, 0x6041b36u); return;
}

void fn_06041b36(X86 *RECOMP_CTX c) {
    {   /* 06041b36 CALL dword ptr [EDX + 0xd4] */
        uint32_t t_ = rd32((c->r[2] + 0xd4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041b3cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041b36u; recomp_jump(c, 0x6041b3cu); return;
}

void fn_06041b3c(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 06041b3c MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x6041b3cu; recomp_jump(c, 0x6041b3fu); return;
}

void fn_06041b3f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06041b3f MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6041b3fu; recomp_jump(c, 0x6041b42u); return;
}

void fn_06041b42(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06041b42 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6041b42u; recomp_jump(c, 0x6041b44u); return;
}

void fn_06041b44(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06041b44 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6041b44u; recomp_jump(c, 0x6041b46u); return;
}

void fn_06041b46(X86 *RECOMP_CTX c) {
    {   /* 06041b46 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041b46u; recomp_jump(c, 0x6041b47u); return;
}

void fn_06041b47(X86 *RECOMP_CTX c) {
    {   /* 06041b47 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041b47u; recomp_jump(c, 0x6041b48u); return;
}

void fn_06041b48(X86 *RECOMP_CTX c) {
    {   /* 06041b48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041b48u; recomp_jump(c, 0x6041b49u); return;
}

void fn_06041b49(X86 *RECOMP_CTX c) {
    {   /* 06041b49 CALL dword ptr [EDX + 0xa8] */
        uint32_t t_ = rd32((c->r[2] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041b4fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041b49u; recomp_jump(c, 0x6041b4fu); return;
}

void fn_06041b4f(X86 *RECOMP_CTX c) {
    {   /* 06041b4f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6041b4fu; recomp_jump(c, 0x6041b50u); return;
}

void fn_06041b50(X86 *RECOMP_CTX c) {
    {   /* 06041b50 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6041b50u; recomp_jump(c, 0x6041b51u); return;
}

void fn_06041b51(X86 *RECOMP_CTX c) {
    {   /* 06041b51 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6041b51u; recomp_jump(c, 0x6041b52u); return;
}

void fn_06041b52(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06041b52 MOV ESP,EBP */
    c->eip = 0x6041b52u; recomp_jump(c, 0x6041b54u); return;
}

void fn_06041b54(X86 *RECOMP_CTX c) {
    {   /* 06041b54 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6041b54u; recomp_jump(c, 0x6041b55u); return;
}

void fn_06041b55(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06041b55 RET 0xc */
}

void fn_06041b60(X86 *RECOMP_CTX c) {
    {   /* 06041b60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041b60u; recomp_jump(c, 0x6041b61u); return;
}

void fn_06041b61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06041b61 MOV EBP,ESP */
    c->eip = 0x6041b61u; recomp_jump(c, 0x6041b63u); return;
}

void fn_06041b63(X86 *RECOMP_CTX c) {
    {   /* 06041b63 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x6041b63u; recomp_jump(c, 0x6041b66u); return;
}

void fn_06041b66(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06041b66 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6041b66u; recomp_jump(c, 0x6041b69u); return;
}

void fn_06041b69(X86 *RECOMP_CTX c) {
    {   /* 06041b69 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6041b69u; recomp_jump(c, 0x6041b6bu); return;
}

void fn_06041b6b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06041b6b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6041b6bu; recomp_jump(c, 0x6041b6eu); return;
}

void fn_06041b6e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6041b6eu; recomp_jump(c, 0x6041b75u); return; }  /* 06041b6e JL 0x6041b75 */
    c->eip = 0x6041b6eu; recomp_jump(c, 0x6041b70u); return;
}

void fn_06041b70(X86 *RECOMP_CTX c) {
    {   /* 06041b70 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6041b70u; recomp_jump(c, 0x6041b73u); return;
}

void fn_06041b73(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6041b73u; recomp_jump(c, 0x6041b76u); return; }  /* 06041b73 JL 0x6041b76 */
    c->eip = 0x6041b73u; recomp_jump(c, 0x6041b75u); return;
}

void fn_06041b75(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06041b75 INT3 */
}

void fn_06041b76(X86 *RECOMP_CTX c) {
    {   /* 06041b76 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041b76u; recomp_jump(c, 0x6041b77u); return;
}

void fn_06041b77(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06041b77 SHL EAX,0x5 */
    c->eip = 0x6041b77u; recomp_jump(c, 0x6041b7au); return;
}

void fn_06041b7a(X86 *RECOMP_CTX c) {
    {   /* 06041b7a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6041b7au; recomp_jump(c, 0x6041b7cu); return;
}

void fn_06041b7c(X86 *RECOMP_CTX c) {
    {   /* 06041b7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041b7cu; recomp_jump(c, 0x6041b7du); return;
}

void fn_06041b7d(X86 *RECOMP_CTX c) {
    {   /* 06041b7d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041b7du; recomp_jump(c, 0x6041b7eu); return;
}

void fn_06041b7e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06041b7e MOV ECX,EAX */
    c->eip = 0x6041b7eu; recomp_jump(c, 0x6041b80u); return;
}

void fn_06041b80(X86 *RECOMP_CTX c) {
    {   /* 06041b80 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6041b85u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6041b80u; recomp_jump(c, 0x6041b85u); return;
}

void fn_06041b85(X86 *RECOMP_CTX c) {
    {   /* 06041b85 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6041b85u; recomp_jump(c, 0x6041b88u); return;
}

void fn_06041b88(X86 *RECOMP_CTX c) {
    {   /* 06041b88 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041b88u; recomp_jump(c, 0x6041b8du); return;
}

void fn_06041b8d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06041b8d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6041b8du; recomp_jump(c, 0x6041b90u); return;
}

void fn_06041b90(X86 *RECOMP_CTX c) {
    {   /* 06041b90 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041b96u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041b90u; recomp_jump(c, 0x6041b96u); return;
}

void fn_06041b96(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06041b96 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6041b96u; recomp_jump(c, 0x6041b9cu); return;
}

void fn_06041b9c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06041b9c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6041b9cu; recomp_jump(c, 0x6041b9eu); return;
}

void fn_06041b9e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 06041b9e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x6041b9eu; recomp_jump(c, 0x6041ba1u); return;
}

void fn_06041ba1(X86 *RECOMP_CTX c) {
    {   /* 06041ba1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041ba1u; recomp_jump(c, 0x6041ba2u); return;
}

void fn_06041ba2(X86 *RECOMP_CTX c) {
    {   /* 06041ba2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041ba5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041ba2u; recomp_jump(c, 0x6041ba5u); return;
}

void fn_06041ba5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06041ba5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6041ba5u; recomp_jump(c, 0x6041ba8u); return;
}

void fn_06041ba8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041ba8 MOV ESI,EAX */
    c->eip = 0x6041ba8u; recomp_jump(c, 0x6041baau); return;
}

void fn_06041baa(X86 *RECOMP_CTX c) {
    {   /* 06041baa CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041bb0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041baau; recomp_jump(c, 0x6041bb0u); return;
}

void fn_06041bb0(X86 *RECOMP_CTX c) {
    {   /* 06041bb0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041bb0u; recomp_jump(c, 0x6041bb5u); return;
}

void fn_06041bb5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06041bb5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6041bb5u; recomp_jump(c, 0x6041bb8u); return;
}

void fn_06041bb8(X86 *RECOMP_CTX c) {
    {   /* 06041bb8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041bbeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041bb8u; recomp_jump(c, 0x6041bbeu); return;
}

void fn_06041bbe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06041bbe MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6041bbeu; recomp_jump(c, 0x6041bc4u); return;
}

void fn_06041bc4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06041bc4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6041bc4u; recomp_jump(c, 0x6041bc6u); return;
}

void fn_06041bc6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06041bc6 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6041bc6u; recomp_jump(c, 0x6041bc9u); return;
}

void fn_06041bc9(X86 *RECOMP_CTX c) {
    {   /* 06041bc9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041bc9u; recomp_jump(c, 0x6041bcau); return;
}

void fn_06041bca(X86 *RECOMP_CTX c) {
    {   /* 06041bca CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041bcdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041bcau; recomp_jump(c, 0x6041bcdu); return;
}

void fn_06041bcd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06041bcd LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6041bcdu; recomp_jump(c, 0x6041bd0u); return;
}

void fn_06041bd0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06041bd0 MOV EDI,EAX */
    c->eip = 0x6041bd0u; recomp_jump(c, 0x6041bd2u); return;
}

void fn_06041bd2(X86 *RECOMP_CTX c) {
    {   /* 06041bd2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041bd8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041bd2u; recomp_jump(c, 0x6041bd8u); return;
}

void fn_06041bd8(X86 *RECOMP_CTX c) {
    {   /* 06041bd8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041bd8u; recomp_jump(c, 0x6041bddu); return;
}

void fn_06041bdd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06041bdd LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6041bddu; recomp_jump(c, 0x6041be0u); return;
}

void fn_06041be0(X86 *RECOMP_CTX c) {
    {   /* 06041be0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041be6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041be0u; recomp_jump(c, 0x6041be6u); return;
}

void fn_06041be6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06041be6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6041be6u; recomp_jump(c, 0x6041becu); return;
}

void fn_06041bec(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06041bec MOV EAX,dword ptr [ECX] */
    c->eip = 0x6041becu; recomp_jump(c, 0x6041beeu); return;
}

void fn_06041bee(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 06041bee LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6041beeu; recomp_jump(c, 0x6041bf1u); return;
}

void fn_06041bf1(X86 *RECOMP_CTX c) {
    {   /* 06041bf1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041bf1u; recomp_jump(c, 0x6041bf2u); return;
}

void fn_06041bf2(X86 *RECOMP_CTX c) {
    {   /* 06041bf2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041bf5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041bf2u; recomp_jump(c, 0x6041bf5u); return;
}

void fn_06041bf5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06041bf5 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6041bf5u; recomp_jump(c, 0x6041bf8u); return;
}

void fn_06041bf8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06041bf8 MOV EBX,EAX */
    c->eip = 0x6041bf8u; recomp_jump(c, 0x6041bfau); return;
}

void fn_06041bfa(X86 *RECOMP_CTX c) {
    {   /* 06041bfa CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041c00u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041bfau; recomp_jump(c, 0x6041c00u); return;
}

void fn_06041c00(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06041c00 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6041c00u; recomp_jump(c, 0x6041c02u); return;
}

void fn_06041c02(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06041c02 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6041c02u; recomp_jump(c, 0x6041c05u); return;
}

void fn_06041c05(X86 *RECOMP_CTX c) {
    {   /* 06041c05 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041c05u; recomp_jump(c, 0x6041c06u); return;
}

void fn_06041c06(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041c06 MOV ECX,ESI */
    c->eip = 0x6041c06u; recomp_jump(c, 0x6041c08u); return;
}

void fn_06041c08(X86 *RECOMP_CTX c) {
    {   /* 06041c08 CALL dword ptr [EAX + 0xdc] */
        uint32_t t_ = rd32((c->r[0] + 0xdcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6041c0eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041c08u; recomp_jump(c, 0x6041c0eu); return;
}

void fn_06041c0e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06041c0e MOV EDX,dword ptr [EDI] */
    c->eip = 0x6041c0eu; recomp_jump(c, 0x6041c10u); return;
}

void fn_06041c10(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041c10 MOV ESI,EAX */
    c->eip = 0x6041c10u; recomp_jump(c, 0x6041c12u); return;
}

void fn_06041c12(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06041c12 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6041c12u; recomp_jump(c, 0x6041c15u); return;
}

void fn_06041c15(X86 *RECOMP_CTX c) {
    {   /* 06041c15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041c15u; recomp_jump(c, 0x6041c16u); return;
}

void fn_06041c16(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06041c16 MOV ECX,EDI */
    c->eip = 0x6041c16u; recomp_jump(c, 0x6041c18u); return;
}

void fn_06041c18(X86 *RECOMP_CTX c) {
    {   /* 06041c18 CALL dword ptr [EDX + 0xdc] */
        uint32_t t_ = rd32((c->r[2] + 0xdcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6041c1eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041c18u; recomp_jump(c, 0x6041c1eu); return;
}

void fn_06041c1e(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06041c1e MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6041c1eu; recomp_jump(c, 0x6041c21u); return;
}

void fn_06041c21(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06041c21 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6041c21u; recomp_jump(c, 0x6041c24u); return;
}

void fn_06041c24(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06041c24 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6041c24u; recomp_jump(c, 0x6041c26u); return;
}

void fn_06041c26(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06041c26 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6041c26u; recomp_jump(c, 0x6041c28u); return;
}

void fn_06041c28(X86 *RECOMP_CTX c) {
    {   /* 06041c28 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041c28u; recomp_jump(c, 0x6041c29u); return;
}

void fn_06041c29(X86 *RECOMP_CTX c) {
    {   /* 06041c29 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041c29u; recomp_jump(c, 0x6041c2au); return;
}

void fn_06041c2a(X86 *RECOMP_CTX c) {
    {   /* 06041c2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041c2au; recomp_jump(c, 0x6041c2bu); return;
}

void fn_06041c2b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06041c2b MOV ECX,EBX */
    c->eip = 0x6041c2bu; recomp_jump(c, 0x6041c2du); return;
}

void fn_06041c2d(X86 *RECOMP_CTX c) {
    {   /* 06041c2d CALL dword ptr [EDX + 0xe0] */
        uint32_t t_ = rd32((c->r[2] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041c33u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041c2du; recomp_jump(c, 0x6041c33u); return;
}

void fn_06041c33(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 06041c33 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x6041c33u; recomp_jump(c, 0x6041c39u); return;
}

void fn_06041c39(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06041c39 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6041c39u; recomp_jump(c, 0x6041c3bu); return;
}

void fn_06041c3b(X86 *RECOMP_CTX c) {
    {   /* 06041c3b CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041c3eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041c3bu; recomp_jump(c, 0x6041c3eu); return;
}

void fn_06041c3e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041c3e MOV ESI,EAX */
    c->eip = 0x6041c3eu; recomp_jump(c, 0x6041c40u); return;
}

void fn_06041c40(X86 *RECOMP_CTX c) {
    {   /* 06041c40 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6041c40u; recomp_jump(c, 0x6041c42u); return;
}

void fn_06041c42(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6041c42u; recomp_jump(c, 0x6041cbfu); return; }  /* 06041c42 JE 0x6041cbf */
    c->eip = 0x6041c42u; recomp_jump(c, 0x6041c44u); return;
}

void fn_06041c44(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06041c44 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6041c44u; recomp_jump(c, 0x6041c46u); return;
}

void fn_06041c46(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041c46 MOV ECX,ESI */
    c->eip = 0x6041c46u; recomp_jump(c, 0x6041c48u); return;
}

void fn_06041c48(X86 *RECOMP_CTX c) {
    {   /* 06041c48 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041c4bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041c48u; recomp_jump(c, 0x6041c4bu); return;
}

void fn_06041c4b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06041c4b MOV EDX,dword ptr [ESI] */
    c->eip = 0x6041c4bu; recomp_jump(c, 0x6041c4du); return;
}

void fn_06041c4d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06041c4d MOV EBX,EAX */
    c->eip = 0x6041c4du; recomp_jump(c, 0x6041c4fu); return;
}

void fn_06041c4f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 06041c4f MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x6041c4fu; recomp_jump(c, 0x6041c52u); return;
}

void fn_06041c52(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 06041c52 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x6041c52u; recomp_jump(c, 0x6041c55u); return;
}

void fn_06041c55(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041c55 MOV ECX,ESI */
    c->eip = 0x6041c55u; recomp_jump(c, 0x6041c57u); return;
}

void fn_06041c57(X86 *RECOMP_CTX c) {
    {   /* 06041c57 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041c5du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041c57u; recomp_jump(c, 0x6041c5du); return;
}

void fn_06041c5d(X86 *RECOMP_CTX c) {
    {   /* 06041c5d CMP EBX,EAX */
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
    c->eip = 0x6041c5du; recomp_jump(c, 0x6041c5fu); return;
}

void fn_06041c5f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6041c5fu; recomp_jump(c, 0x6041cbfu); return; }  /* 06041c5f JE 0x6041cbf */
    c->eip = 0x6041c5fu; recomp_jump(c, 0x6041c61u); return;
}

void fn_06041c61(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06041c61 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6041c61u; recomp_jump(c, 0x6041c64u); return;
}

void fn_06041c64(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 06041c64 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x6041c64u; recomp_jump(c, 0x6041c6au); return;
}

void fn_06041c6a(X86 *RECOMP_CTX c) {
    {   /* 06041c6a ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x6041c6au; recomp_jump(c, 0x6041c70u); return;
}

void fn_06041c70(X86 *RECOMP_CTX c) {
    {   /* 06041c70 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041c73u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041c70u; recomp_jump(c, 0x6041c73u); return;
}

void fn_06041c73(X86 *RECOMP_CTX c) {
    {   /* 06041c73 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6041c73u; recomp_jump(c, 0x6041c76u); return;
}

void fn_06041c76(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6041c76u; recomp_jump(c, 0x6041cbfu); return; }  /* 06041c76 JNE 0x6041cbf */
    c->eip = 0x6041c76u; recomp_jump(c, 0x6041c78u); return;
}

void fn_06041c78(X86 *RECOMP_CTX c) {
    {   /* 06041c78 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6041c7du);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6041c78u; recomp_jump(c, 0x6041c7du); return;
}

void fn_06041c7d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041c7d MOV ESI,EAX */
    c->eip = 0x6041c7du; recomp_jump(c, 0x6041c7fu); return;
}

void fn_06041c7f(X86 *RECOMP_CTX c) {
    {   /* 06041c7f CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6041c84u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6041c7fu; recomp_jump(c, 0x6041c84u); return;
}

void fn_06041c84(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06041c84 MOV EBX,EAX */
    c->eip = 0x6041c84u; recomp_jump(c, 0x6041c86u); return;
}

void fn_06041c86(X86 *RECOMP_CTX c) {
    {   /* 06041c86 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6041c8bu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6041c86u; recomp_jump(c, 0x6041c8bu); return;
}

void fn_06041c8b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06041c8b MOV EDX,dword ptr [ESI] */
    c->eip = 0x6041c8bu; recomp_jump(c, 0x6041c8du); return;
}

void fn_06041c8d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 06041c8d MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x6041c8du; recomp_jump(c, 0x6041c90u); return;
}

void fn_06041c90(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06041c90 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6041c90u; recomp_jump(c, 0x6041c93u); return;
}

void fn_06041c93(X86 *RECOMP_CTX c) {
    {   /* 06041c93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041c93u; recomp_jump(c, 0x6041c94u); return;
}

void fn_06041c94(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041c94 MOV ECX,ESI */
    c->eip = 0x6041c94u; recomp_jump(c, 0x6041c96u); return;
}

void fn_06041c96(X86 *RECOMP_CTX c) {
    {   /* 06041c96 CALL dword ptr [EDX + 0xdc] */
        uint32_t t_ = rd32((c->r[2] + 0xdcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6041c9cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041c96u; recomp_jump(c, 0x6041c9cu); return;
}

void fn_06041c9c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06041c9c MOV EDX,dword ptr [EBX] */
    c->eip = 0x6041c9cu; recomp_jump(c, 0x6041c9eu); return;
}

void fn_06041c9e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041c9e MOV ESI,EAX */
    c->eip = 0x6041c9eu; recomp_jump(c, 0x6041ca0u); return;
}

void fn_06041ca0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 06041ca0 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6041ca0u; recomp_jump(c, 0x6041ca3u); return;
}

void fn_06041ca3(X86 *RECOMP_CTX c) {
    {   /* 06041ca3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041ca3u; recomp_jump(c, 0x6041ca4u); return;
}

void fn_06041ca4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06041ca4 MOV ECX,EBX */
    c->eip = 0x6041ca4u; recomp_jump(c, 0x6041ca6u); return;
}

void fn_06041ca6(X86 *RECOMP_CTX c) {
    {   /* 06041ca6 CALL dword ptr [EDX + 0xdc] */
        uint32_t t_ = rd32((c->r[2] + 0xdcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6041cacu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041ca6u; recomp_jump(c, 0x6041cacu); return;
}

void fn_06041cac(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 06041cac MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x6041cacu; recomp_jump(c, 0x6041cafu); return;
}

void fn_06041caf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06041caf MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6041cafu; recomp_jump(c, 0x6041cb2u); return;
}

void fn_06041cb2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06041cb2 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6041cb2u; recomp_jump(c, 0x6041cb4u); return;
}

void fn_06041cb4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06041cb4 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6041cb4u; recomp_jump(c, 0x6041cb6u); return;
}

void fn_06041cb6(X86 *RECOMP_CTX c) {
    {   /* 06041cb6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041cb6u; recomp_jump(c, 0x6041cb7u); return;
}

void fn_06041cb7(X86 *RECOMP_CTX c) {
    {   /* 06041cb7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041cb7u; recomp_jump(c, 0x6041cb8u); return;
}

void fn_06041cb8(X86 *RECOMP_CTX c) {
    {   /* 06041cb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041cb8u; recomp_jump(c, 0x6041cb9u); return;
}

void fn_06041cb9(X86 *RECOMP_CTX c) {
    {   /* 06041cb9 CALL dword ptr [EDX + 0xb0] */
        uint32_t t_ = rd32((c->r[2] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041cbfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041cb9u; recomp_jump(c, 0x6041cbfu); return;
}

void fn_06041cbf(X86 *RECOMP_CTX c) {
    {   /* 06041cbf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6041cbfu; recomp_jump(c, 0x6041cc0u); return;
}

void fn_06041cc0(X86 *RECOMP_CTX c) {
    {   /* 06041cc0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6041cc0u; recomp_jump(c, 0x6041cc1u); return;
}

void fn_06041cc1(X86 *RECOMP_CTX c) {
    {   /* 06041cc1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6041cc1u; recomp_jump(c, 0x6041cc2u); return;
}

void fn_06041cc2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06041cc2 MOV ESP,EBP */
    c->eip = 0x6041cc2u; recomp_jump(c, 0x6041cc4u); return;
}

void fn_06041cc4(X86 *RECOMP_CTX c) {
    {   /* 06041cc4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6041cc4u; recomp_jump(c, 0x6041cc5u); return;
}

void fn_06041cc5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06041cc5 RET 0xc */
}

void fn_06041cd0(X86 *RECOMP_CTX c) {
    {   /* 06041cd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041cd0u; recomp_jump(c, 0x6041cd1u); return;
}

void fn_06041cd1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06041cd1 MOV EBP,ESP */
    c->eip = 0x6041cd1u; recomp_jump(c, 0x6041cd3u); return;
}

void fn_06041cd3(X86 *RECOMP_CTX c) {
    {   /* 06041cd3 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x6041cd3u; recomp_jump(c, 0x6041cd6u); return;
}

void fn_06041cd6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06041cd6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6041cd6u; recomp_jump(c, 0x6041cd9u); return;
}

void fn_06041cd9(X86 *RECOMP_CTX c) {
    {   /* 06041cd9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6041cd9u; recomp_jump(c, 0x6041cdbu); return;
}

void fn_06041cdb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06041cdb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6041cdbu; recomp_jump(c, 0x6041cdeu); return;
}

void fn_06041cde(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6041cdeu; recomp_jump(c, 0x6041ce5u); return; }  /* 06041cde JL 0x6041ce5 */
    c->eip = 0x6041cdeu; recomp_jump(c, 0x6041ce0u); return;
}

void fn_06041ce0(X86 *RECOMP_CTX c) {
    {   /* 06041ce0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6041ce0u; recomp_jump(c, 0x6041ce3u); return;
}

void fn_06041ce3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6041ce3u; recomp_jump(c, 0x6041ce6u); return; }  /* 06041ce3 JL 0x6041ce6 */
    c->eip = 0x6041ce3u; recomp_jump(c, 0x6041ce5u); return;
}

void fn_06041ce5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06041ce5 INT3 */
}

void fn_06041ce6(X86 *RECOMP_CTX c) {
    {   /* 06041ce6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041ce6u; recomp_jump(c, 0x6041ce7u); return;
}

void fn_06041ce7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06041ce7 SHL EAX,0x5 */
    c->eip = 0x6041ce7u; recomp_jump(c, 0x6041ceau); return;
}

void fn_06041cea(X86 *RECOMP_CTX c) {
    {   /* 06041cea ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6041ceau; recomp_jump(c, 0x6041cecu); return;
}

void fn_06041cec(X86 *RECOMP_CTX c) {
    {   /* 06041cec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041cecu; recomp_jump(c, 0x6041cedu); return;
}

void fn_06041ced(X86 *RECOMP_CTX c) {
    {   /* 06041ced PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041cedu; recomp_jump(c, 0x6041ceeu); return;
}

void fn_06041cee(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06041cee MOV ECX,EAX */
    c->eip = 0x6041ceeu; recomp_jump(c, 0x6041cf0u); return;
}

void fn_06041cf0(X86 *RECOMP_CTX c) {
    {   /* 06041cf0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6041cf5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6041cf0u; recomp_jump(c, 0x6041cf5u); return;
}

void fn_06041cf5(X86 *RECOMP_CTX c) {
    {   /* 06041cf5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6041cf5u; recomp_jump(c, 0x6041cf8u); return;
}

void fn_06041cf8(X86 *RECOMP_CTX c) {
    {   /* 06041cf8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041cf8u; recomp_jump(c, 0x6041cfdu); return;
}

void fn_06041cfd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06041cfd LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6041cfdu; recomp_jump(c, 0x6041d00u); return;
}

void fn_06041d00(X86 *RECOMP_CTX c) {
    {   /* 06041d00 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041d06u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041d00u; recomp_jump(c, 0x6041d06u); return;
}

void fn_06041d06(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06041d06 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6041d06u; recomp_jump(c, 0x6041d0cu); return;
}

void fn_06041d0c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06041d0c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6041d0cu; recomp_jump(c, 0x6041d0eu); return;
}

void fn_06041d0e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 06041d0e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x6041d0eu; recomp_jump(c, 0x6041d11u); return;
}

void fn_06041d11(X86 *RECOMP_CTX c) {
    {   /* 06041d11 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041d11u; recomp_jump(c, 0x6041d12u); return;
}

void fn_06041d12(X86 *RECOMP_CTX c) {
    {   /* 06041d12 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041d15u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041d12u; recomp_jump(c, 0x6041d15u); return;
}

void fn_06041d15(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06041d15 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6041d15u; recomp_jump(c, 0x6041d18u); return;
}

void fn_06041d18(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041d18 MOV ESI,EAX */
    c->eip = 0x6041d18u; recomp_jump(c, 0x6041d1au); return;
}

void fn_06041d1a(X86 *RECOMP_CTX c) {
    {   /* 06041d1a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041d20u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041d1au; recomp_jump(c, 0x6041d20u); return;
}

void fn_06041d20(X86 *RECOMP_CTX c) {
    {   /* 06041d20 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041d20u; recomp_jump(c, 0x6041d25u); return;
}

void fn_06041d25(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06041d25 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6041d25u; recomp_jump(c, 0x6041d28u); return;
}

void fn_06041d28(X86 *RECOMP_CTX c) {
    {   /* 06041d28 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041d2eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041d28u; recomp_jump(c, 0x6041d2eu); return;
}

void fn_06041d2e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06041d2e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6041d2eu; recomp_jump(c, 0x6041d34u); return;
}

void fn_06041d34(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06041d34 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6041d34u; recomp_jump(c, 0x6041d36u); return;
}

void fn_06041d36(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06041d36 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6041d36u; recomp_jump(c, 0x6041d39u); return;
}

void fn_06041d39(X86 *RECOMP_CTX c) {
    {   /* 06041d39 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041d39u; recomp_jump(c, 0x6041d3au); return;
}

void fn_06041d3a(X86 *RECOMP_CTX c) {
    {   /* 06041d3a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041d3du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041d3au; recomp_jump(c, 0x6041d3du); return;
}

void fn_06041d3d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06041d3d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6041d3du; recomp_jump(c, 0x6041d40u); return;
}

void fn_06041d40(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06041d40 MOV EDI,EAX */
    c->eip = 0x6041d40u; recomp_jump(c, 0x6041d42u); return;
}

void fn_06041d42(X86 *RECOMP_CTX c) {
    {   /* 06041d42 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041d48u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041d42u; recomp_jump(c, 0x6041d48u); return;
}

void fn_06041d48(X86 *RECOMP_CTX c) {
    {   /* 06041d48 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041d48u; recomp_jump(c, 0x6041d4du); return;
}

void fn_06041d4d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06041d4d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6041d4du; recomp_jump(c, 0x6041d50u); return;
}

void fn_06041d50(X86 *RECOMP_CTX c) {
    {   /* 06041d50 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041d56u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041d50u; recomp_jump(c, 0x6041d56u); return;
}

void fn_06041d56(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06041d56 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6041d56u; recomp_jump(c, 0x6041d5cu); return;
}

void fn_06041d5c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06041d5c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6041d5cu; recomp_jump(c, 0x6041d5eu); return;
}

void fn_06041d5e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 06041d5e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6041d5eu; recomp_jump(c, 0x6041d61u); return;
}

void fn_06041d61(X86 *RECOMP_CTX c) {
    {   /* 06041d61 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041d61u; recomp_jump(c, 0x6041d62u); return;
}

void fn_06041d62(X86 *RECOMP_CTX c) {
    {   /* 06041d62 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041d65u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041d62u; recomp_jump(c, 0x6041d65u); return;
}

void fn_06041d65(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06041d65 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6041d65u; recomp_jump(c, 0x6041d68u); return;
}

void fn_06041d68(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06041d68 MOV EBX,EAX */
    c->eip = 0x6041d68u; recomp_jump(c, 0x6041d6au); return;
}

void fn_06041d6a(X86 *RECOMP_CTX c) {
    {   /* 06041d6a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041d70u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041d6au; recomp_jump(c, 0x6041d70u); return;
}

void fn_06041d70(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06041d70 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6041d70u; recomp_jump(c, 0x6041d72u); return;
}

void fn_06041d72(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06041d72 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6041d72u; recomp_jump(c, 0x6041d75u); return;
}

void fn_06041d75(X86 *RECOMP_CTX c) {
    {   /* 06041d75 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041d75u; recomp_jump(c, 0x6041d76u); return;
}

void fn_06041d76(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041d76 MOV ECX,ESI */
    c->eip = 0x6041d76u; recomp_jump(c, 0x6041d78u); return;
}

void fn_06041d78(X86 *RECOMP_CTX c) {
    {   /* 06041d78 CALL dword ptr [EAX + 0xe4] */
        uint32_t t_ = rd32((c->r[0] + 0xe4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041d7eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041d78u; recomp_jump(c, 0x6041d7eu); return;
}

void fn_06041d7e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06041d7e MOV EDX,dword ptr [EDI] */
    c->eip = 0x6041d7eu; recomp_jump(c, 0x6041d80u); return;
}

void fn_06041d80(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041d80 MOV ESI,EAX */
    c->eip = 0x6041d80u; recomp_jump(c, 0x6041d82u); return;
}

void fn_06041d82(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06041d82 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6041d82u; recomp_jump(c, 0x6041d85u); return;
}

void fn_06041d85(X86 *RECOMP_CTX c) {
    {   /* 06041d85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041d85u; recomp_jump(c, 0x6041d86u); return;
}

void fn_06041d86(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06041d86 MOV ECX,EDI */
    c->eip = 0x6041d86u; recomp_jump(c, 0x6041d88u); return;
}

void fn_06041d88(X86 *RECOMP_CTX c) {
    {   /* 06041d88 CALL dword ptr [EDX + 0xe4] */
        uint32_t t_ = rd32((c->r[2] + 0xe4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041d8eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041d88u; recomp_jump(c, 0x6041d8eu); return;
}

void fn_06041d8e(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06041d8e MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6041d8eu; recomp_jump(c, 0x6041d91u); return;
}

void fn_06041d91(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06041d91 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6041d91u; recomp_jump(c, 0x6041d94u); return;
}

void fn_06041d94(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06041d94 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6041d94u; recomp_jump(c, 0x6041d96u); return;
}

void fn_06041d96(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06041d96 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6041d96u; recomp_jump(c, 0x6041d98u); return;
}

void fn_06041d98(X86 *RECOMP_CTX c) {
    {   /* 06041d98 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041d98u; recomp_jump(c, 0x6041d99u); return;
}

void fn_06041d99(X86 *RECOMP_CTX c) {
    {   /* 06041d99 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041d99u; recomp_jump(c, 0x6041d9au); return;
}

void fn_06041d9a(X86 *RECOMP_CTX c) {
    {   /* 06041d9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041d9au; recomp_jump(c, 0x6041d9bu); return;
}

void fn_06041d9b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06041d9b MOV ECX,EBX */
    c->eip = 0x6041d9bu; recomp_jump(c, 0x6041d9du); return;
}

void fn_06041d9d(X86 *RECOMP_CTX c) {
    {   /* 06041d9d CALL dword ptr [EDX + 0xe8] */
        uint32_t t_ = rd32((c->r[2] + 0xe8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041da3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041d9du; recomp_jump(c, 0x6041da3u); return;
}

void fn_06041da3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 06041da3 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x6041da3u; recomp_jump(c, 0x6041da9u); return;
}

void fn_06041da9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06041da9 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6041da9u; recomp_jump(c, 0x6041dabu); return;
}

void fn_06041dab(X86 *RECOMP_CTX c) {
    {   /* 06041dab CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041daeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041dabu; recomp_jump(c, 0x6041daeu); return;
}

void fn_06041dae(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041dae MOV ESI,EAX */
    c->eip = 0x6041daeu; recomp_jump(c, 0x6041db0u); return;
}

void fn_06041db0(X86 *RECOMP_CTX c) {
    {   /* 06041db0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6041db0u; recomp_jump(c, 0x6041db2u); return;
}

void fn_06041db2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6041db2u; recomp_jump(c, 0x6041e2fu); return; }  /* 06041db2 JE 0x6041e2f */
    c->eip = 0x6041db2u; recomp_jump(c, 0x6041db4u); return;
}

void fn_06041db4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06041db4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6041db4u; recomp_jump(c, 0x6041db6u); return;
}

void fn_06041db6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041db6 MOV ECX,ESI */
    c->eip = 0x6041db6u; recomp_jump(c, 0x6041db8u); return;
}

void fn_06041db8(X86 *RECOMP_CTX c) {
    {   /* 06041db8 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041dbbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041db8u; recomp_jump(c, 0x6041dbbu); return;
}

void fn_06041dbb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06041dbb MOV EDX,dword ptr [ESI] */
    c->eip = 0x6041dbbu; recomp_jump(c, 0x6041dbdu); return;
}

void fn_06041dbd(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06041dbd MOV EBX,EAX */
    c->eip = 0x6041dbdu; recomp_jump(c, 0x6041dbfu); return;
}

void fn_06041dbf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 06041dbf MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x6041dbfu; recomp_jump(c, 0x6041dc2u); return;
}

void fn_06041dc2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 06041dc2 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x6041dc2u; recomp_jump(c, 0x6041dc5u); return;
}

void fn_06041dc5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041dc5 MOV ECX,ESI */
    c->eip = 0x6041dc5u; recomp_jump(c, 0x6041dc7u); return;
}

void fn_06041dc7(X86 *RECOMP_CTX c) {
    {   /* 06041dc7 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041dcdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041dc7u; recomp_jump(c, 0x6041dcdu); return;
}

void fn_06041dcd(X86 *RECOMP_CTX c) {
    {   /* 06041dcd CMP EBX,EAX */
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
    c->eip = 0x6041dcdu; recomp_jump(c, 0x6041dcfu); return;
}

void fn_06041dcf(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6041dcfu; recomp_jump(c, 0x6041e2fu); return; }  /* 06041dcf JE 0x6041e2f */
    c->eip = 0x6041dcfu; recomp_jump(c, 0x6041dd1u); return;
}

void fn_06041dd1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06041dd1 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6041dd1u; recomp_jump(c, 0x6041dd4u); return;
}

void fn_06041dd4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 06041dd4 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x6041dd4u; recomp_jump(c, 0x6041ddau); return;
}

void fn_06041dda(X86 *RECOMP_CTX c) {
    {   /* 06041dda ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x6041ddau; recomp_jump(c, 0x6041de0u); return;
}

void fn_06041de0(X86 *RECOMP_CTX c) {
    {   /* 06041de0 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041de3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041de0u; recomp_jump(c, 0x6041de3u); return;
}

void fn_06041de3(X86 *RECOMP_CTX c) {
    {   /* 06041de3 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6041de3u; recomp_jump(c, 0x6041de6u); return;
}

void fn_06041de6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6041de6u; recomp_jump(c, 0x6041e2fu); return; }  /* 06041de6 JNE 0x6041e2f */
    c->eip = 0x6041de6u; recomp_jump(c, 0x6041de8u); return;
}

void fn_06041de8(X86 *RECOMP_CTX c) {
    {   /* 06041de8 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6041dedu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6041de8u; recomp_jump(c, 0x6041dedu); return;
}

void fn_06041ded(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041ded MOV ESI,EAX */
    c->eip = 0x6041dedu; recomp_jump(c, 0x6041defu); return;
}

void fn_06041def(X86 *RECOMP_CTX c) {
    {   /* 06041def CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6041df4u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6041defu; recomp_jump(c, 0x6041df4u); return;
}

void fn_06041df4(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06041df4 MOV EBX,EAX */
    c->eip = 0x6041df4u; recomp_jump(c, 0x6041df6u); return;
}

void fn_06041df6(X86 *RECOMP_CTX c) {
    {   /* 06041df6 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6041dfbu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6041df6u; recomp_jump(c, 0x6041dfbu); return;
}

void fn_06041dfb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06041dfb MOV EDX,dword ptr [ESI] */
    c->eip = 0x6041dfbu; recomp_jump(c, 0x6041dfdu); return;
}

void fn_06041dfd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 06041dfd MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x6041dfdu; recomp_jump(c, 0x6041e00u); return;
}

void fn_06041e00(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06041e00 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6041e00u; recomp_jump(c, 0x6041e03u); return;
}

void fn_06041e03(X86 *RECOMP_CTX c) {
    {   /* 06041e03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041e03u; recomp_jump(c, 0x6041e04u); return;
}

void fn_06041e04(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041e04 MOV ECX,ESI */
    c->eip = 0x6041e04u; recomp_jump(c, 0x6041e06u); return;
}

void fn_06041e06(X86 *RECOMP_CTX c) {
    {   /* 06041e06 CALL dword ptr [EDX + 0xe4] */
        uint32_t t_ = rd32((c->r[2] + 0xe4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041e0cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041e06u; recomp_jump(c, 0x6041e0cu); return;
}

void fn_06041e0c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06041e0c MOV EDX,dword ptr [EBX] */
    c->eip = 0x6041e0cu; recomp_jump(c, 0x6041e0eu); return;
}

void fn_06041e0e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041e0e MOV ESI,EAX */
    c->eip = 0x6041e0eu; recomp_jump(c, 0x6041e10u); return;
}

void fn_06041e10(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 06041e10 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6041e10u; recomp_jump(c, 0x6041e13u); return;
}

void fn_06041e13(X86 *RECOMP_CTX c) {
    {   /* 06041e13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041e13u; recomp_jump(c, 0x6041e14u); return;
}

void fn_06041e14(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06041e14 MOV ECX,EBX */
    c->eip = 0x6041e14u; recomp_jump(c, 0x6041e16u); return;
}

void fn_06041e16(X86 *RECOMP_CTX c) {
    {   /* 06041e16 CALL dword ptr [EDX + 0xe4] */
        uint32_t t_ = rd32((c->r[2] + 0xe4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041e1cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041e16u; recomp_jump(c, 0x6041e1cu); return;
}

void fn_06041e1c(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 06041e1c MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x6041e1cu; recomp_jump(c, 0x6041e1fu); return;
}

void fn_06041e1f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06041e1f MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6041e1fu; recomp_jump(c, 0x6041e22u); return;
}

void fn_06041e22(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06041e22 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6041e22u; recomp_jump(c, 0x6041e24u); return;
}

void fn_06041e24(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06041e24 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6041e24u; recomp_jump(c, 0x6041e26u); return;
}

void fn_06041e26(X86 *RECOMP_CTX c) {
    {   /* 06041e26 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041e26u; recomp_jump(c, 0x6041e27u); return;
}

void fn_06041e27(X86 *RECOMP_CTX c) {
    {   /* 06041e27 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041e27u; recomp_jump(c, 0x6041e28u); return;
}

void fn_06041e28(X86 *RECOMP_CTX c) {
    {   /* 06041e28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041e28u; recomp_jump(c, 0x6041e29u); return;
}

void fn_06041e29(X86 *RECOMP_CTX c) {
    {   /* 06041e29 CALL dword ptr [EDX + 0xb8] */
        uint32_t t_ = rd32((c->r[2] + 0xb8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041e2fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041e29u; recomp_jump(c, 0x6041e2fu); return;
}

void fn_06041e2f(X86 *RECOMP_CTX c) {
    {   /* 06041e2f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6041e2fu; recomp_jump(c, 0x6041e30u); return;
}

void fn_06041e30(X86 *RECOMP_CTX c) {
    {   /* 06041e30 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6041e30u; recomp_jump(c, 0x6041e31u); return;
}

void fn_06041e31(X86 *RECOMP_CTX c) {
    {   /* 06041e31 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6041e31u; recomp_jump(c, 0x6041e32u); return;
}

void fn_06041e32(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06041e32 MOV ESP,EBP */
    c->eip = 0x6041e32u; recomp_jump(c, 0x6041e34u); return;
}

void fn_06041e34(X86 *RECOMP_CTX c) {
    {   /* 06041e34 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6041e34u; recomp_jump(c, 0x6041e35u); return;
}

void fn_06041e35(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06041e35 RET 0xc */
}

void fn_06041e40(X86 *RECOMP_CTX c) {
    {   /* 06041e40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041e40u; recomp_jump(c, 0x6041e41u); return;
}

void fn_06041e41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06041e41 MOV EBP,ESP */
    c->eip = 0x6041e41u; recomp_jump(c, 0x6041e43u); return;
}

void fn_06041e43(X86 *RECOMP_CTX c) {
    {   /* 06041e43 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x6041e43u; recomp_jump(c, 0x6041e46u); return;
}

void fn_06041e46(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06041e46 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6041e46u; recomp_jump(c, 0x6041e49u); return;
}

void fn_06041e49(X86 *RECOMP_CTX c) {
    {   /* 06041e49 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6041e49u; recomp_jump(c, 0x6041e4bu); return;
}

void fn_06041e4b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06041e4b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6041e4bu; recomp_jump(c, 0x6041e4eu); return;
}

void fn_06041e4e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6041e4eu; recomp_jump(c, 0x6041e55u); return; }  /* 06041e4e JL 0x6041e55 */
    c->eip = 0x6041e4eu; recomp_jump(c, 0x6041e50u); return;
}

void fn_06041e50(X86 *RECOMP_CTX c) {
    {   /* 06041e50 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6041e50u; recomp_jump(c, 0x6041e53u); return;
}

void fn_06041e53(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6041e53u; recomp_jump(c, 0x6041e56u); return; }  /* 06041e53 JL 0x6041e56 */
    c->eip = 0x6041e53u; recomp_jump(c, 0x6041e55u); return;
}

void fn_06041e55(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06041e55 INT3 */
}

void fn_06041e56(X86 *RECOMP_CTX c) {
    {   /* 06041e56 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041e56u; recomp_jump(c, 0x6041e57u); return;
}

void fn_06041e57(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06041e57 SHL EAX,0x5 */
    c->eip = 0x6041e57u; recomp_jump(c, 0x6041e5au); return;
}

void fn_06041e5a(X86 *RECOMP_CTX c) {
    {   /* 06041e5a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6041e5au; recomp_jump(c, 0x6041e5cu); return;
}

void fn_06041e5c(X86 *RECOMP_CTX c) {
    {   /* 06041e5c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041e5cu; recomp_jump(c, 0x6041e5du); return;
}

void fn_06041e5d(X86 *RECOMP_CTX c) {
    {   /* 06041e5d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041e5du; recomp_jump(c, 0x6041e5eu); return;
}

void fn_06041e5e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06041e5e MOV ECX,EAX */
    c->eip = 0x6041e5eu; recomp_jump(c, 0x6041e60u); return;
}

void fn_06041e60(X86 *RECOMP_CTX c) {
    {   /* 06041e60 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6041e65u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6041e60u; recomp_jump(c, 0x6041e65u); return;
}

void fn_06041e65(X86 *RECOMP_CTX c) {
    {   /* 06041e65 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6041e65u; recomp_jump(c, 0x6041e68u); return;
}

void fn_06041e68(X86 *RECOMP_CTX c) {
    {   /* 06041e68 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041e68u; recomp_jump(c, 0x6041e6du); return;
}

void fn_06041e6d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06041e6d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6041e6du; recomp_jump(c, 0x6041e70u); return;
}

void fn_06041e70(X86 *RECOMP_CTX c) {
    {   /* 06041e70 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041e76u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041e70u; recomp_jump(c, 0x6041e76u); return;
}

void fn_06041e76(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06041e76 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6041e76u; recomp_jump(c, 0x6041e7cu); return;
}

void fn_06041e7c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06041e7c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6041e7cu; recomp_jump(c, 0x6041e7eu); return;
}

void fn_06041e7e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 06041e7e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x6041e7eu; recomp_jump(c, 0x6041e81u); return;
}

void fn_06041e81(X86 *RECOMP_CTX c) {
    {   /* 06041e81 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041e81u; recomp_jump(c, 0x6041e82u); return;
}

void fn_06041e82(X86 *RECOMP_CTX c) {
    {   /* 06041e82 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041e85u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041e82u; recomp_jump(c, 0x6041e85u); return;
}

void fn_06041e85(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06041e85 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6041e85u; recomp_jump(c, 0x6041e88u); return;
}

void fn_06041e88(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041e88 MOV ESI,EAX */
    c->eip = 0x6041e88u; recomp_jump(c, 0x6041e8au); return;
}

void fn_06041e8a(X86 *RECOMP_CTX c) {
    {   /* 06041e8a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041e90u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041e8au; recomp_jump(c, 0x6041e90u); return;
}

void fn_06041e90(X86 *RECOMP_CTX c) {
    {   /* 06041e90 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041e90u; recomp_jump(c, 0x6041e95u); return;
}

void fn_06041e95(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06041e95 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6041e95u; recomp_jump(c, 0x6041e98u); return;
}

void fn_06041e98(X86 *RECOMP_CTX c) {
    {   /* 06041e98 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041e9eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041e98u; recomp_jump(c, 0x6041e9eu); return;
}

void fn_06041e9e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06041e9e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6041e9eu; recomp_jump(c, 0x6041ea4u); return;
}

void fn_06041ea4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06041ea4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6041ea4u; recomp_jump(c, 0x6041ea6u); return;
}

void fn_06041ea6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06041ea6 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6041ea6u; recomp_jump(c, 0x6041ea9u); return;
}

void fn_06041ea9(X86 *RECOMP_CTX c) {
    {   /* 06041ea9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041ea9u; recomp_jump(c, 0x6041eaau); return;
}

void fn_06041eaa(X86 *RECOMP_CTX c) {
    {   /* 06041eaa CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041eadu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041eaau; recomp_jump(c, 0x6041eadu); return;
}

void fn_06041ead(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06041ead LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6041eadu; recomp_jump(c, 0x6041eb0u); return;
}

void fn_06041eb0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06041eb0 MOV EDI,EAX */
    c->eip = 0x6041eb0u; recomp_jump(c, 0x6041eb2u); return;
}

void fn_06041eb2(X86 *RECOMP_CTX c) {
    {   /* 06041eb2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041eb8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041eb2u; recomp_jump(c, 0x6041eb8u); return;
}

void fn_06041eb8(X86 *RECOMP_CTX c) {
    {   /* 06041eb8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041eb8u; recomp_jump(c, 0x6041ebdu); return;
}

void fn_06041ebd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06041ebd LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6041ebdu; recomp_jump(c, 0x6041ec0u); return;
}

void fn_06041ec0(X86 *RECOMP_CTX c) {
    {   /* 06041ec0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041ec6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041ec0u; recomp_jump(c, 0x6041ec6u); return;
}

void fn_06041ec6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06041ec6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6041ec6u; recomp_jump(c, 0x6041eccu); return;
}

void fn_06041ecc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06041ecc MOV EAX,dword ptr [ECX] */
    c->eip = 0x6041eccu; recomp_jump(c, 0x6041eceu); return;
}

void fn_06041ece(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 06041ece LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6041eceu; recomp_jump(c, 0x6041ed1u); return;
}

void fn_06041ed1(X86 *RECOMP_CTX c) {
    {   /* 06041ed1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041ed1u; recomp_jump(c, 0x6041ed2u); return;
}

void fn_06041ed2(X86 *RECOMP_CTX c) {
    {   /* 06041ed2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041ed5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041ed2u; recomp_jump(c, 0x6041ed5u); return;
}

void fn_06041ed5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06041ed5 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6041ed5u; recomp_jump(c, 0x6041ed8u); return;
}

void fn_06041ed8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06041ed8 MOV EBX,EAX */
    c->eip = 0x6041ed8u; recomp_jump(c, 0x6041edau); return;
}

void fn_06041eda(X86 *RECOMP_CTX c) {
    {   /* 06041eda CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041ee0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041edau; recomp_jump(c, 0x6041ee0u); return;
}

void fn_06041ee0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06041ee0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6041ee0u; recomp_jump(c, 0x6041ee2u); return;
}

void fn_06041ee2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06041ee2 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6041ee2u; recomp_jump(c, 0x6041ee5u); return;
}

void fn_06041ee5(X86 *RECOMP_CTX c) {
    {   /* 06041ee5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041ee5u; recomp_jump(c, 0x6041ee6u); return;
}

void fn_06041ee6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041ee6 MOV ECX,ESI */
    c->eip = 0x6041ee6u; recomp_jump(c, 0x6041ee8u); return;
}

void fn_06041ee8(X86 *RECOMP_CTX c) {
    {   /* 06041ee8 CALL dword ptr [EAX + 0xec] */
        uint32_t t_ = rd32((c->r[0] + 0xecu));
        c->r[4] -= 4; wr32(c->r[4], 0x6041eeeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041ee8u; recomp_jump(c, 0x6041eeeu); return;
}

void fn_06041eee(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06041eee MOV EDX,dword ptr [EDI] */
    c->eip = 0x6041eeeu; recomp_jump(c, 0x6041ef0u); return;
}

void fn_06041ef0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041ef0 MOV ESI,EAX */
    c->eip = 0x6041ef0u; recomp_jump(c, 0x6041ef2u); return;
}

void fn_06041ef2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06041ef2 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6041ef2u; recomp_jump(c, 0x6041ef5u); return;
}

void fn_06041ef5(X86 *RECOMP_CTX c) {
    {   /* 06041ef5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041ef5u; recomp_jump(c, 0x6041ef6u); return;
}

void fn_06041ef6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06041ef6 MOV ECX,EDI */
    c->eip = 0x6041ef6u; recomp_jump(c, 0x6041ef8u); return;
}

void fn_06041ef8(X86 *RECOMP_CTX c) {
    {   /* 06041ef8 CALL dword ptr [EDX + 0xec] */
        uint32_t t_ = rd32((c->r[2] + 0xecu));
        c->r[4] -= 4; wr32(c->r[4], 0x6041efeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041ef8u; recomp_jump(c, 0x6041efeu); return;
}

void fn_06041efe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 06041efe MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x6041efeu; recomp_jump(c, 0x6041f01u); return;
}

void fn_06041f01(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06041f01 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6041f01u; recomp_jump(c, 0x6041f04u); return;
}

void fn_06041f04(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06041f04 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6041f04u; recomp_jump(c, 0x6041f07u); return;
}

void fn_06041f07(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06041f07 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6041f07u; recomp_jump(c, 0x6041f09u); return;
}

void fn_06041f09(X86 *RECOMP_CTX c) {
    {   /* 06041f09 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041f09u; recomp_jump(c, 0x6041f0au); return;
}

void fn_06041f0a(X86 *RECOMP_CTX c) {
    {   /* 06041f0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041f0au; recomp_jump(c, 0x6041f0bu); return;
}

void fn_06041f0b(X86 *RECOMP_CTX c) {
    {   /* 06041f0b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041f0bu; recomp_jump(c, 0x6041f0cu); return;
}

void fn_06041f0c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06041f0c MOV ECX,EBX */
    c->eip = 0x6041f0cu; recomp_jump(c, 0x6041f0eu); return;
}

void fn_06041f0e(X86 *RECOMP_CTX c) {
    {   /* 06041f0e CALL dword ptr [EDX + 0xf0] */
        uint32_t t_ = rd32((c->r[2] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041f14u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041f0eu; recomp_jump(c, 0x6041f14u); return;
}

void fn_06041f14(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 06041f14 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x6041f14u; recomp_jump(c, 0x6041f1au); return;
}

void fn_06041f1a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06041f1a MOV EDX,dword ptr [ECX] */
    c->eip = 0x6041f1au; recomp_jump(c, 0x6041f1cu); return;
}

void fn_06041f1c(X86 *RECOMP_CTX c) {
    {   /* 06041f1c CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041f1fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041f1cu; recomp_jump(c, 0x6041f1fu); return;
}

void fn_06041f1f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041f1f MOV ESI,EAX */
    c->eip = 0x6041f1fu; recomp_jump(c, 0x6041f21u); return;
}

void fn_06041f21(X86 *RECOMP_CTX c) {
    {   /* 06041f21 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6041f21u; recomp_jump(c, 0x6041f23u); return;
}

void fn_06041f23(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6041f23u; recomp_jump(c, 0x6041fa1u); return; }  /* 06041f23 JE 0x6041fa1 */
    c->eip = 0x6041f23u; recomp_jump(c, 0x6041f25u); return;
}

void fn_06041f25(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06041f25 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6041f25u; recomp_jump(c, 0x6041f27u); return;
}

void fn_06041f27(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041f27 MOV ECX,ESI */
    c->eip = 0x6041f27u; recomp_jump(c, 0x6041f29u); return;
}

void fn_06041f29(X86 *RECOMP_CTX c) {
    {   /* 06041f29 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041f2cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041f29u; recomp_jump(c, 0x6041f2cu); return;
}

void fn_06041f2c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06041f2c MOV EDX,dword ptr [ESI] */
    c->eip = 0x6041f2cu; recomp_jump(c, 0x6041f2eu); return;
}

void fn_06041f2e(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06041f2e MOV EBX,EAX */
    c->eip = 0x6041f2eu; recomp_jump(c, 0x6041f30u); return;
}

void fn_06041f30(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 06041f30 MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x6041f30u; recomp_jump(c, 0x6041f33u); return;
}

void fn_06041f33(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 06041f33 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x6041f33u; recomp_jump(c, 0x6041f36u); return;
}

void fn_06041f36(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041f36 MOV ECX,ESI */
    c->eip = 0x6041f36u; recomp_jump(c, 0x6041f38u); return;
}

void fn_06041f38(X86 *RECOMP_CTX c) {
    {   /* 06041f38 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041f3eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041f38u; recomp_jump(c, 0x6041f3eu); return;
}

void fn_06041f3e(X86 *RECOMP_CTX c) {
    {   /* 06041f3e CMP EBX,EAX */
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
    c->eip = 0x6041f3eu; recomp_jump(c, 0x6041f40u); return;
}

void fn_06041f40(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6041f40u; recomp_jump(c, 0x6041fa1u); return; }  /* 06041f40 JE 0x6041fa1 */
    c->eip = 0x6041f40u; recomp_jump(c, 0x6041f42u); return;
}

void fn_06041f42(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06041f42 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6041f42u; recomp_jump(c, 0x6041f45u); return;
}

void fn_06041f45(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 06041f45 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x6041f45u; recomp_jump(c, 0x6041f4bu); return;
}

void fn_06041f4b(X86 *RECOMP_CTX c) {
    {   /* 06041f4b ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x6041f4bu; recomp_jump(c, 0x6041f51u); return;
}

void fn_06041f51(X86 *RECOMP_CTX c) {
    {   /* 06041f51 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041f54u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041f51u; recomp_jump(c, 0x6041f54u); return;
}

void fn_06041f54(X86 *RECOMP_CTX c) {
    {   /* 06041f54 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6041f54u; recomp_jump(c, 0x6041f57u); return;
}

void fn_06041f57(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6041f57u; recomp_jump(c, 0x6041fa1u); return; }  /* 06041f57 JNE 0x6041fa1 */
    c->eip = 0x6041f57u; recomp_jump(c, 0x6041f59u); return;
}

void fn_06041f59(X86 *RECOMP_CTX c) {
    {   /* 06041f59 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6041f5eu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6041f59u; recomp_jump(c, 0x6041f5eu); return;
}

void fn_06041f5e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041f5e MOV ESI,EAX */
    c->eip = 0x6041f5eu; recomp_jump(c, 0x6041f60u); return;
}

void fn_06041f60(X86 *RECOMP_CTX c) {
    {   /* 06041f60 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6041f65u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6041f60u; recomp_jump(c, 0x6041f65u); return;
}

void fn_06041f65(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06041f65 MOV EBX,EAX */
    c->eip = 0x6041f65u; recomp_jump(c, 0x6041f67u); return;
}

void fn_06041f67(X86 *RECOMP_CTX c) {
    {   /* 06041f67 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6041f6cu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6041f67u; recomp_jump(c, 0x6041f6cu); return;
}

void fn_06041f6c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06041f6c MOV EDX,dword ptr [ESI] */
    c->eip = 0x6041f6cu; recomp_jump(c, 0x6041f6eu); return;
}

void fn_06041f6e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 06041f6e MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x6041f6eu; recomp_jump(c, 0x6041f71u); return;
}

void fn_06041f71(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06041f71 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6041f71u; recomp_jump(c, 0x6041f74u); return;
}

void fn_06041f74(X86 *RECOMP_CTX c) {
    {   /* 06041f74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041f74u; recomp_jump(c, 0x6041f75u); return;
}

void fn_06041f75(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06041f75 MOV ECX,ESI */
    c->eip = 0x6041f75u; recomp_jump(c, 0x6041f77u); return;
}

void fn_06041f77(X86 *RECOMP_CTX c) {
    {   /* 06041f77 CALL dword ptr [EDX + 0xec] */
        uint32_t t_ = rd32((c->r[2] + 0xecu));
        c->r[4] -= 4; wr32(c->r[4], 0x6041f7du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041f77u; recomp_jump(c, 0x6041f7du); return;
}

void fn_06041f7d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06041f7d MOV EDX,dword ptr [EBX] */
    c->eip = 0x6041f7du; recomp_jump(c, 0x6041f7fu); return;
}

void fn_06041f7f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041f7f MOV ESI,EAX */
    c->eip = 0x6041f7fu; recomp_jump(c, 0x6041f81u); return;
}

void fn_06041f81(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 06041f81 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6041f81u; recomp_jump(c, 0x6041f84u); return;
}

void fn_06041f84(X86 *RECOMP_CTX c) {
    {   /* 06041f84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041f84u; recomp_jump(c, 0x6041f85u); return;
}

void fn_06041f85(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06041f85 MOV ECX,EBX */
    c->eip = 0x6041f85u; recomp_jump(c, 0x6041f87u); return;
}

void fn_06041f87(X86 *RECOMP_CTX c) {
    {   /* 06041f87 CALL dword ptr [EDX + 0xec] */
        uint32_t t_ = rd32((c->r[2] + 0xecu));
        c->r[4] -= 4; wr32(c->r[4], 0x6041f8du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041f87u; recomp_jump(c, 0x6041f8du); return;
}

void fn_06041f8d(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 06041f8d MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x6041f8du; recomp_jump(c, 0x6041f90u); return;
}

void fn_06041f90(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06041f90 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6041f90u; recomp_jump(c, 0x6041f93u); return;
}

void fn_06041f93(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06041f93 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6041f93u; recomp_jump(c, 0x6041f96u); return;
}

void fn_06041f96(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06041f96 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6041f96u; recomp_jump(c, 0x6041f98u); return;
}

void fn_06041f98(X86 *RECOMP_CTX c) {
    {   /* 06041f98 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041f98u; recomp_jump(c, 0x6041f99u); return;
}

void fn_06041f99(X86 *RECOMP_CTX c) {
    {   /* 06041f99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041f99u; recomp_jump(c, 0x6041f9au); return;
}

void fn_06041f9a(X86 *RECOMP_CTX c) {
    {   /* 06041f9a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041f9au; recomp_jump(c, 0x6041f9bu); return;
}

void fn_06041f9b(X86 *RECOMP_CTX c) {
    {   /* 06041f9b CALL dword ptr [EDX + 0xa8] */
        uint32_t t_ = rd32((c->r[2] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041fa1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041f9bu; recomp_jump(c, 0x6041fa1u); return;
}

void fn_06041fa1(X86 *RECOMP_CTX c) {
    {   /* 06041fa1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6041fa1u; recomp_jump(c, 0x6041fa2u); return;
}

void fn_06041fa2(X86 *RECOMP_CTX c) {
    {   /* 06041fa2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6041fa2u; recomp_jump(c, 0x6041fa3u); return;
}

void fn_06041fa3(X86 *RECOMP_CTX c) {
    {   /* 06041fa3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6041fa3u; recomp_jump(c, 0x6041fa4u); return;
}

void fn_06041fa4(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06041fa4 MOV ESP,EBP */
    c->eip = 0x6041fa4u; recomp_jump(c, 0x6041fa6u); return;
}

void fn_06041fa6(X86 *RECOMP_CTX c) {
    {   /* 06041fa6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6041fa6u; recomp_jump(c, 0x6041fa7u); return;
}

void fn_06041fa7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06041fa7 RET 0xc */
}

void fn_06041fb0(X86 *RECOMP_CTX c) {
    {   /* 06041fb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041fb0u; recomp_jump(c, 0x6041fb1u); return;
}

void fn_06041fb1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06041fb1 MOV EBP,ESP */
    c->eip = 0x6041fb1u; recomp_jump(c, 0x6041fb3u); return;
}

void fn_06041fb3(X86 *RECOMP_CTX c) {
    {   /* 06041fb3 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x6041fb3u; recomp_jump(c, 0x6041fb6u); return;
}

void fn_06041fb6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06041fb6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6041fb6u; recomp_jump(c, 0x6041fb9u); return;
}

void fn_06041fb9(X86 *RECOMP_CTX c) {
    {   /* 06041fb9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6041fb9u; recomp_jump(c, 0x6041fbbu); return;
}

void fn_06041fbb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06041fbb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6041fbbu; recomp_jump(c, 0x6041fbeu); return;
}

void fn_06041fbe(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6041fbeu; recomp_jump(c, 0x6041fc5u); return; }  /* 06041fbe JL 0x6041fc5 */
    c->eip = 0x6041fbeu; recomp_jump(c, 0x6041fc0u); return;
}

void fn_06041fc0(X86 *RECOMP_CTX c) {
    {   /* 06041fc0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6041fc0u; recomp_jump(c, 0x6041fc3u); return;
}

void fn_06041fc3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6041fc3u; recomp_jump(c, 0x6041fc6u); return; }  /* 06041fc3 JL 0x6041fc6 */
    c->eip = 0x6041fc3u; recomp_jump(c, 0x6041fc5u); return;
}

void fn_06041fc5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06041fc5 INT3 */
}

void fn_06041fc6(X86 *RECOMP_CTX c) {
    {   /* 06041fc6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041fc6u; recomp_jump(c, 0x6041fc7u); return;
}

void fn_06041fc7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06041fc7 SHL EAX,0x5 */
    c->eip = 0x6041fc7u; recomp_jump(c, 0x6041fcau); return;
}

void fn_06041fca(X86 *RECOMP_CTX c) {
    {   /* 06041fca ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6041fcau; recomp_jump(c, 0x6041fccu); return;
}

void fn_06041fcc(X86 *RECOMP_CTX c) {
    {   /* 06041fcc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041fccu; recomp_jump(c, 0x6041fcdu); return;
}

void fn_06041fcd(X86 *RECOMP_CTX c) {
    {   /* 06041fcd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041fcdu; recomp_jump(c, 0x6041fceu); return;
}

void fn_06041fce(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06041fce MOV ECX,EAX */
    c->eip = 0x6041fceu; recomp_jump(c, 0x6041fd0u); return;
}

void fn_06041fd0(X86 *RECOMP_CTX c) {
    {   /* 06041fd0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6041fd5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6041fd0u; recomp_jump(c, 0x6041fd5u); return;
}

void fn_06041fd5(X86 *RECOMP_CTX c) {
    {   /* 06041fd5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6041fd5u; recomp_jump(c, 0x6041fd8u); return;
}

void fn_06041fd8(X86 *RECOMP_CTX c) {
    {   /* 06041fd8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041fd8u; recomp_jump(c, 0x6041fddu); return;
}

void fn_06041fdd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06041fdd LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6041fddu; recomp_jump(c, 0x6041fe0u); return;
}

void fn_06041fe0(X86 *RECOMP_CTX c) {
    {   /* 06041fe0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6041fe6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041fe0u; recomp_jump(c, 0x6041fe6u); return;
}

void fn_06041fe6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06041fe6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6041fe6u; recomp_jump(c, 0x6041fecu); return;
}

void fn_06041fec(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06041fec MOV EAX,dword ptr [ECX] */
    c->eip = 0x6041fecu; recomp_jump(c, 0x6041feeu); return;
}

void fn_06041fee(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 06041fee LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x6041feeu; recomp_jump(c, 0x6041ff1u); return;
}

void fn_06041ff1(X86 *RECOMP_CTX c) {
    {   /* 06041ff1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6041ff1u; recomp_jump(c, 0x6041ff2u); return;
}

void fn_06041ff2(X86 *RECOMP_CTX c) {
    {   /* 06041ff2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6041ff5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041ff2u; recomp_jump(c, 0x6041ff5u); return;
}

void fn_06041ff5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06041ff5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6041ff5u; recomp_jump(c, 0x6041ff8u); return;
}

void fn_06041ff8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06041ff8 MOV ESI,EAX */
    c->eip = 0x6041ff8u; recomp_jump(c, 0x6041ffau); return;
}

void fn_06041ffa(X86 *RECOMP_CTX c) {
    {   /* 06041ffa CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042000u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6041ffau; recomp_jump(c, 0x6042000u); return;
}

void fn_06042000(X86 *RECOMP_CTX c) {
    {   /* 06042000 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042000u; recomp_jump(c, 0x6042005u); return;
}

void fn_06042005(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06042005 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6042005u; recomp_jump(c, 0x6042008u); return;
}

void fn_06042008(X86 *RECOMP_CTX c) {
    {   /* 06042008 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604200eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042008u; recomp_jump(c, 0x604200eu); return;
}

void fn_0604200e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0604200e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x604200eu; recomp_jump(c, 0x6042014u); return;
}

void fn_06042014(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06042014 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6042014u; recomp_jump(c, 0x6042016u); return;
}

void fn_06042016(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06042016 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6042016u; recomp_jump(c, 0x6042019u); return;
}

void fn_06042019(X86 *RECOMP_CTX c) {
    {   /* 06042019 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042019u; recomp_jump(c, 0x604201au); return;
}

void fn_0604201a(X86 *RECOMP_CTX c) {
    {   /* 0604201a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x604201du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604201au; recomp_jump(c, 0x604201du); return;
}

void fn_0604201d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0604201d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x604201du; recomp_jump(c, 0x6042020u); return;
}

void fn_06042020(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06042020 MOV EDI,EAX */
    c->eip = 0x6042020u; recomp_jump(c, 0x6042022u); return;
}

void fn_06042022(X86 *RECOMP_CTX c) {
    {   /* 06042022 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042028u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042022u; recomp_jump(c, 0x6042028u); return;
}

void fn_06042028(X86 *RECOMP_CTX c) {
    {   /* 06042028 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042028u; recomp_jump(c, 0x604202du); return;
}

void fn_0604202d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0604202d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604202du; recomp_jump(c, 0x6042030u); return;
}

void fn_06042030(X86 *RECOMP_CTX c) {
    {   /* 06042030 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042036u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042030u; recomp_jump(c, 0x6042036u); return;
}

void fn_06042036(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06042036 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6042036u; recomp_jump(c, 0x604203cu); return;
}

void fn_0604203c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604203c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604203cu; recomp_jump(c, 0x604203eu); return;
}

void fn_0604203e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0604203e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604203eu; recomp_jump(c, 0x6042041u); return;
}

void fn_06042041(X86 *RECOMP_CTX c) {
    {   /* 06042041 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042041u; recomp_jump(c, 0x6042042u); return;
}

void fn_06042042(X86 *RECOMP_CTX c) {
    {   /* 06042042 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042045u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042042u; recomp_jump(c, 0x6042045u); return;
}

void fn_06042045(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06042045 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6042045u; recomp_jump(c, 0x6042048u); return;
}

void fn_06042048(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06042048 MOV EBX,EAX */
    c->eip = 0x6042048u; recomp_jump(c, 0x604204au); return;
}

void fn_0604204a(X86 *RECOMP_CTX c) {
    {   /* 0604204a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042050u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604204au; recomp_jump(c, 0x6042050u); return;
}

void fn_06042050(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06042050 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6042050u; recomp_jump(c, 0x6042052u); return;
}

void fn_06042052(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06042052 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6042052u; recomp_jump(c, 0x6042055u); return;
}

void fn_06042055(X86 *RECOMP_CTX c) {
    {   /* 06042055 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042055u; recomp_jump(c, 0x6042056u); return;
}

void fn_06042056(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042056 MOV ECX,ESI */
    c->eip = 0x6042056u; recomp_jump(c, 0x6042058u); return;
}

void fn_06042058(X86 *RECOMP_CTX c) {
    {   /* 06042058 CALL dword ptr [EAX + 0xf4] */
        uint32_t t_ = rd32((c->r[0] + 0xf4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604205eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042058u; recomp_jump(c, 0x604205eu); return;
}

void fn_0604205e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0604205e MOV EDX,dword ptr [EDI] */
    c->eip = 0x604205eu; recomp_jump(c, 0x6042060u); return;
}

void fn_06042060(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06042060 MOV ESI,EAX */
    c->eip = 0x6042060u; recomp_jump(c, 0x6042062u); return;
}

void fn_06042062(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06042062 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6042062u; recomp_jump(c, 0x6042065u); return;
}

void fn_06042065(X86 *RECOMP_CTX c) {
    {   /* 06042065 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042065u; recomp_jump(c, 0x6042066u); return;
}

void fn_06042066(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06042066 MOV ECX,EDI */
    c->eip = 0x6042066u; recomp_jump(c, 0x6042068u); return;
}

void fn_06042068(X86 *RECOMP_CTX c) {
    {   /* 06042068 CALL dword ptr [EDX + 0xf4] */
        uint32_t t_ = rd32((c->r[2] + 0xf4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604206eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042068u; recomp_jump(c, 0x604206eu); return;
}

void fn_0604206e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0604206e MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x604206eu; recomp_jump(c, 0x6042071u); return;
}

void fn_06042071(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06042071 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6042071u; recomp_jump(c, 0x6042074u); return;
}

void fn_06042074(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06042074 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6042074u; recomp_jump(c, 0x6042077u); return;
}

void fn_06042077(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06042077 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6042077u; recomp_jump(c, 0x6042079u); return;
}

void fn_06042079(X86 *RECOMP_CTX c) {
    {   /* 06042079 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042079u; recomp_jump(c, 0x604207au); return;
}

void fn_0604207a(X86 *RECOMP_CTX c) {
    {   /* 0604207a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604207au; recomp_jump(c, 0x604207bu); return;
}

void fn_0604207b(X86 *RECOMP_CTX c) {
    {   /* 0604207b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604207bu; recomp_jump(c, 0x604207cu); return;
}

void fn_0604207c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604207c MOV ECX,EBX */
    c->eip = 0x604207cu; recomp_jump(c, 0x604207eu); return;
}

void fn_0604207e(X86 *RECOMP_CTX c) {
    {   /* 0604207e CALL dword ptr [EDX + 0xf8] */
        uint32_t t_ = rd32((c->r[2] + 0xf8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042084u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604207eu; recomp_jump(c, 0x6042084u); return;
}

void fn_06042084(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 06042084 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x6042084u; recomp_jump(c, 0x604208au); return;
}

void fn_0604208a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0604208a MOV EDX,dword ptr [ECX] */
    c->eip = 0x604208au; recomp_jump(c, 0x604208cu); return;
}

void fn_0604208c(X86 *RECOMP_CTX c) {
    {   /* 0604208c CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x604208fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604208cu; recomp_jump(c, 0x604208fu); return;
}

void fn_0604208f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604208f MOV ESI,EAX */
    c->eip = 0x604208fu; recomp_jump(c, 0x6042091u); return;
}

void fn_06042091(X86 *RECOMP_CTX c) {
    {   /* 06042091 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6042091u; recomp_jump(c, 0x6042093u); return;
}

void fn_06042093(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6042093u; recomp_jump(c, 0x6042111u); return; }  /* 06042093 JE 0x6042111 */
    c->eip = 0x6042093u; recomp_jump(c, 0x6042095u); return;
}

void fn_06042095(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06042095 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6042095u; recomp_jump(c, 0x6042097u); return;
}

void fn_06042097(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042097 MOV ECX,ESI */
    c->eip = 0x6042097u; recomp_jump(c, 0x6042099u); return;
}

void fn_06042099(X86 *RECOMP_CTX c) {
    {   /* 06042099 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x604209cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042099u; recomp_jump(c, 0x604209cu); return;
}

void fn_0604209c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604209c MOV EDX,dword ptr [ESI] */
    c->eip = 0x604209cu; recomp_jump(c, 0x604209eu); return;
}

void fn_0604209e(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0604209e MOV EBX,EAX */
    c->eip = 0x604209eu; recomp_jump(c, 0x60420a0u); return;
}

void fn_060420a0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 060420a0 MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x60420a0u; recomp_jump(c, 0x60420a3u); return;
}

void fn_060420a3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 060420a3 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x60420a3u; recomp_jump(c, 0x60420a6u); return;
}

void fn_060420a6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060420a6 MOV ECX,ESI */
    c->eip = 0x60420a6u; recomp_jump(c, 0x60420a8u); return;
}

void fn_060420a8(X86 *RECOMP_CTX c) {
    {   /* 060420a8 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x60420aeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60420a8u; recomp_jump(c, 0x60420aeu); return;
}

void fn_060420ae(X86 *RECOMP_CTX c) {
    {   /* 060420ae CMP EBX,EAX */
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
    c->eip = 0x60420aeu; recomp_jump(c, 0x60420b0u); return;
}

void fn_060420b0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60420b0u; recomp_jump(c, 0x6042111u); return; }  /* 060420b0 JE 0x6042111 */
    c->eip = 0x60420b0u; recomp_jump(c, 0x60420b2u); return;
}

void fn_060420b2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060420b2 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60420b2u; recomp_jump(c, 0x60420b5u); return;
}

void fn_060420b5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 060420b5 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x60420b5u; recomp_jump(c, 0x60420bbu); return;
}

void fn_060420bb(X86 *RECOMP_CTX c) {
    {   /* 060420bb ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x60420bbu; recomp_jump(c, 0x60420c1u); return;
}

void fn_060420c1(X86 *RECOMP_CTX c) {
    {   /* 060420c1 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x60420c4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60420c1u; recomp_jump(c, 0x60420c4u); return;
}

void fn_060420c4(X86 *RECOMP_CTX c) {
    {   /* 060420c4 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60420c4u; recomp_jump(c, 0x60420c7u); return;
}

void fn_060420c7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60420c7u; recomp_jump(c, 0x6042111u); return; }  /* 060420c7 JNE 0x6042111 */
    c->eip = 0x60420c7u; recomp_jump(c, 0x60420c9u); return;
}

void fn_060420c9(X86 *RECOMP_CTX c) {
    {   /* 060420c9 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x60420ceu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x60420c9u; recomp_jump(c, 0x60420ceu); return;
}

void fn_060420ce(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060420ce MOV ESI,EAX */
    c->eip = 0x60420ceu; recomp_jump(c, 0x60420d0u); return;
}

void fn_060420d0(X86 *RECOMP_CTX c) {
    {   /* 060420d0 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x60420d5u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x60420d0u; recomp_jump(c, 0x60420d5u); return;
}

void fn_060420d5(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060420d5 MOV EBX,EAX */
    c->eip = 0x60420d5u; recomp_jump(c, 0x60420d7u); return;
}

void fn_060420d7(X86 *RECOMP_CTX c) {
    {   /* 060420d7 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x60420dcu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x60420d7u; recomp_jump(c, 0x60420dcu); return;
}

void fn_060420dc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060420dc MOV EDX,dword ptr [ESI] */
    c->eip = 0x60420dcu; recomp_jump(c, 0x60420deu); return;
}

void fn_060420de(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 060420de MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x60420deu; recomp_jump(c, 0x60420e1u); return;
}

void fn_060420e1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 060420e1 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60420e1u; recomp_jump(c, 0x60420e4u); return;
}

void fn_060420e4(X86 *RECOMP_CTX c) {
    {   /* 060420e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60420e4u; recomp_jump(c, 0x60420e5u); return;
}

void fn_060420e5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060420e5 MOV ECX,ESI */
    c->eip = 0x60420e5u; recomp_jump(c, 0x60420e7u); return;
}

void fn_060420e7(X86 *RECOMP_CTX c) {
    {   /* 060420e7 CALL dword ptr [EDX + 0xf4] */
        uint32_t t_ = rd32((c->r[2] + 0xf4u));
        c->r[4] -= 4; wr32(c->r[4], 0x60420edu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60420e7u; recomp_jump(c, 0x60420edu); return;
}

void fn_060420ed(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 060420ed MOV EDX,dword ptr [EBX] */
    c->eip = 0x60420edu; recomp_jump(c, 0x60420efu); return;
}

void fn_060420ef(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060420ef MOV ESI,EAX */
    c->eip = 0x60420efu; recomp_jump(c, 0x60420f1u); return;
}

void fn_060420f1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 060420f1 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x60420f1u; recomp_jump(c, 0x60420f4u); return;
}

void fn_060420f4(X86 *RECOMP_CTX c) {
    {   /* 060420f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60420f4u; recomp_jump(c, 0x60420f5u); return;
}

void fn_060420f5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060420f5 MOV ECX,EBX */
    c->eip = 0x60420f5u; recomp_jump(c, 0x60420f7u); return;
}

void fn_060420f7(X86 *RECOMP_CTX c) {
    {   /* 060420f7 CALL dword ptr [EDX + 0xf4] */
        uint32_t t_ = rd32((c->r[2] + 0xf4u));
        c->r[4] -= 4; wr32(c->r[4], 0x60420fdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60420f7u; recomp_jump(c, 0x60420fdu); return;
}

void fn_060420fd(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 060420fd MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x60420fdu; recomp_jump(c, 0x6042100u); return;
}

void fn_06042100(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06042100 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6042100u; recomp_jump(c, 0x6042103u); return;
}

void fn_06042103(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06042103 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6042103u; recomp_jump(c, 0x6042106u); return;
}

void fn_06042106(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06042106 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6042106u; recomp_jump(c, 0x6042108u); return;
}

void fn_06042108(X86 *RECOMP_CTX c) {
    {   /* 06042108 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042108u; recomp_jump(c, 0x6042109u); return;
}

void fn_06042109(X86 *RECOMP_CTX c) {
    {   /* 06042109 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042109u; recomp_jump(c, 0x604210au); return;
}

void fn_0604210a(X86 *RECOMP_CTX c) {
    {   /* 0604210a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604210au; recomp_jump(c, 0x604210bu); return;
}

void fn_0604210b(X86 *RECOMP_CTX c) {
    {   /* 0604210b CALL dword ptr [EDX + 0xb0] */
        uint32_t t_ = rd32((c->r[2] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042111u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604210bu; recomp_jump(c, 0x6042111u); return;
}

void fn_06042111(X86 *RECOMP_CTX c) {
    {   /* 06042111 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6042111u; recomp_jump(c, 0x6042112u); return;
}

void fn_06042112(X86 *RECOMP_CTX c) {
    {   /* 06042112 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6042112u; recomp_jump(c, 0x6042113u); return;
}

void fn_06042113(X86 *RECOMP_CTX c) {
    {   /* 06042113 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6042113u; recomp_jump(c, 0x6042114u); return;
}

void fn_06042114(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06042114 MOV ESP,EBP */
    c->eip = 0x6042114u; recomp_jump(c, 0x6042116u); return;
}

void fn_06042116(X86 *RECOMP_CTX c) {
    {   /* 06042116 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6042116u; recomp_jump(c, 0x6042117u); return;
}

void fn_06042117(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06042117 RET 0xc */
}

void fn_06042120(X86 *RECOMP_CTX c) {
    {   /* 06042120 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042120u; recomp_jump(c, 0x6042121u); return;
}

void fn_06042121(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06042121 MOV EBP,ESP */
    c->eip = 0x6042121u; recomp_jump(c, 0x6042123u); return;
}

void fn_06042123(X86 *RECOMP_CTX c) {
    {   /* 06042123 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x6042123u; recomp_jump(c, 0x6042126u); return;
}

void fn_06042126(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06042126 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6042126u; recomp_jump(c, 0x6042129u); return;
}

void fn_06042129(X86 *RECOMP_CTX c) {
    {   /* 06042129 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6042129u; recomp_jump(c, 0x604212bu); return;
}

void fn_0604212b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604212b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604212bu; recomp_jump(c, 0x604212eu); return;
}

void fn_0604212e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604212eu; recomp_jump(c, 0x6042135u); return; }  /* 0604212e JL 0x6042135 */
    c->eip = 0x604212eu; recomp_jump(c, 0x6042130u); return;
}

void fn_06042130(X86 *RECOMP_CTX c) {
    {   /* 06042130 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6042130u; recomp_jump(c, 0x6042133u); return;
}

void fn_06042133(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6042133u; recomp_jump(c, 0x6042136u); return; }  /* 06042133 JL 0x6042136 */
    c->eip = 0x6042133u; recomp_jump(c, 0x6042135u); return;
}

void fn_06042135(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06042135 INT3 */
}

void fn_06042136(X86 *RECOMP_CTX c) {
    {   /* 06042136 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042136u; recomp_jump(c, 0x6042137u); return;
}

void fn_06042137(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06042137 SHL EAX,0x5 */
    c->eip = 0x6042137u; recomp_jump(c, 0x604213au); return;
}

void fn_0604213a(X86 *RECOMP_CTX c) {
    {   /* 0604213a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604213au; recomp_jump(c, 0x604213cu); return;
}

void fn_0604213c(X86 *RECOMP_CTX c) {
    {   /* 0604213c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604213cu; recomp_jump(c, 0x604213du); return;
}

void fn_0604213d(X86 *RECOMP_CTX c) {
    {   /* 0604213d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604213du; recomp_jump(c, 0x604213eu); return;
}

void fn_0604213e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604213e MOV ECX,EAX */
    c->eip = 0x604213eu; recomp_jump(c, 0x6042140u); return;
}

void fn_06042140(X86 *RECOMP_CTX c) {
    {   /* 06042140 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6042145u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6042140u; recomp_jump(c, 0x6042145u); return;
}

void fn_06042145(X86 *RECOMP_CTX c) {
    {   /* 06042145 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6042145u; recomp_jump(c, 0x6042148u); return;
}

void fn_06042148(X86 *RECOMP_CTX c) {
    {   /* 06042148 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042148u; recomp_jump(c, 0x604214du); return;
}

void fn_0604214d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0604214d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x604214du; recomp_jump(c, 0x6042150u); return;
}

void fn_06042150(X86 *RECOMP_CTX c) {
    {   /* 06042150 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042156u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042150u; recomp_jump(c, 0x6042156u); return;
}

void fn_06042156(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06042156 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6042156u; recomp_jump(c, 0x604215cu); return;
}

void fn_0604215c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604215c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604215cu; recomp_jump(c, 0x604215eu); return;
}

void fn_0604215e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0604215e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x604215eu; recomp_jump(c, 0x6042161u); return;
}

void fn_06042161(X86 *RECOMP_CTX c) {
    {   /* 06042161 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042161u; recomp_jump(c, 0x6042162u); return;
}

void fn_06042162(X86 *RECOMP_CTX c) {
    {   /* 06042162 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042165u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042162u; recomp_jump(c, 0x6042165u); return;
}

void fn_06042165(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06042165 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6042165u; recomp_jump(c, 0x6042168u); return;
}

void fn_06042168(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06042168 MOV ESI,EAX */
    c->eip = 0x6042168u; recomp_jump(c, 0x604216au); return;
}

void fn_0604216a(X86 *RECOMP_CTX c) {
    {   /* 0604216a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042170u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604216au; recomp_jump(c, 0x6042170u); return;
}

void fn_06042170(X86 *RECOMP_CTX c) {
    {   /* 06042170 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042170u; recomp_jump(c, 0x6042175u); return;
}

void fn_06042175(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06042175 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6042175u; recomp_jump(c, 0x6042178u); return;
}

void fn_06042178(X86 *RECOMP_CTX c) {
    {   /* 06042178 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604217eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042178u; recomp_jump(c, 0x604217eu); return;
}

void fn_0604217e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0604217e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x604217eu; recomp_jump(c, 0x6042184u); return;
}

void fn_06042184(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06042184 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6042184u; recomp_jump(c, 0x6042186u); return;
}

void fn_06042186(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06042186 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6042186u; recomp_jump(c, 0x6042189u); return;
}

void fn_06042189(X86 *RECOMP_CTX c) {
    {   /* 06042189 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042189u; recomp_jump(c, 0x604218au); return;
}

void fn_0604218a(X86 *RECOMP_CTX c) {
    {   /* 0604218a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x604218du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604218au; recomp_jump(c, 0x604218du); return;
}

void fn_0604218d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0604218d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x604218du; recomp_jump(c, 0x6042190u); return;
}

void fn_06042190(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06042190 MOV EDI,EAX */
    c->eip = 0x6042190u; recomp_jump(c, 0x6042192u); return;
}

void fn_06042192(X86 *RECOMP_CTX c) {
    {   /* 06042192 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042198u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042192u; recomp_jump(c, 0x6042198u); return;
}

void fn_06042198(X86 *RECOMP_CTX c) {
    {   /* 06042198 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042198u; recomp_jump(c, 0x604219du); return;
}

void fn_0604219d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0604219d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604219du; recomp_jump(c, 0x60421a0u); return;
}

void fn_060421a0(X86 *RECOMP_CTX c) {
    {   /* 060421a0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60421a6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60421a0u; recomp_jump(c, 0x60421a6u); return;
}

void fn_060421a6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060421a6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60421a6u; recomp_jump(c, 0x60421acu); return;
}

void fn_060421ac(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060421ac MOV EAX,dword ptr [ECX] */
    c->eip = 0x60421acu; recomp_jump(c, 0x60421aeu); return;
}

void fn_060421ae(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 060421ae LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60421aeu; recomp_jump(c, 0x60421b1u); return;
}

void fn_060421b1(X86 *RECOMP_CTX c) {
    {   /* 060421b1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60421b1u; recomp_jump(c, 0x60421b2u); return;
}

void fn_060421b2(X86 *RECOMP_CTX c) {
    {   /* 060421b2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60421b5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60421b2u; recomp_jump(c, 0x60421b5u); return;
}

void fn_060421b5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 060421b5 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60421b5u; recomp_jump(c, 0x60421b8u); return;
}

void fn_060421b8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060421b8 MOV EBX,EAX */
    c->eip = 0x60421b8u; recomp_jump(c, 0x60421bau); return;
}

void fn_060421ba(X86 *RECOMP_CTX c) {
    {   /* 060421ba CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60421c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60421bau; recomp_jump(c, 0x60421c0u); return;
}

void fn_060421c0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060421c0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60421c0u; recomp_jump(c, 0x60421c2u); return;
}

void fn_060421c2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 060421c2 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60421c2u; recomp_jump(c, 0x60421c5u); return;
}

void fn_060421c5(X86 *RECOMP_CTX c) {
    {   /* 060421c5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60421c5u; recomp_jump(c, 0x60421c6u); return;
}

void fn_060421c6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060421c6 MOV ECX,ESI */
    c->eip = 0x60421c6u; recomp_jump(c, 0x60421c8u); return;
}

void fn_060421c8(X86 *RECOMP_CTX c) {
    {   /* 060421c8 CALL dword ptr [EAX + 0xfc] */
        uint32_t t_ = rd32((c->r[0] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x60421ceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60421c8u; recomp_jump(c, 0x60421ceu); return;
}

void fn_060421ce(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 060421ce MOV EDX,dword ptr [EDI] */
    c->eip = 0x60421ceu; recomp_jump(c, 0x60421d0u); return;
}

void fn_060421d0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060421d0 MOV ESI,EAX */
    c->eip = 0x60421d0u; recomp_jump(c, 0x60421d2u); return;
}

void fn_060421d2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 060421d2 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60421d2u; recomp_jump(c, 0x60421d5u); return;
}

void fn_060421d5(X86 *RECOMP_CTX c) {
    {   /* 060421d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60421d5u; recomp_jump(c, 0x60421d6u); return;
}

void fn_060421d6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060421d6 MOV ECX,EDI */
    c->eip = 0x60421d6u; recomp_jump(c, 0x60421d8u); return;
}

void fn_060421d8(X86 *RECOMP_CTX c) {
    {   /* 060421d8 CALL dword ptr [EDX + 0xfc] */
        uint32_t t_ = rd32((c->r[2] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x60421deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60421d8u; recomp_jump(c, 0x60421deu); return;
}

void fn_060421de(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 060421de MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x60421deu; recomp_jump(c, 0x60421e1u); return;
}

void fn_060421e1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 060421e1 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x60421e1u; recomp_jump(c, 0x60421e4u); return;
}

void fn_060421e4(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 060421e4 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x60421e4u; recomp_jump(c, 0x60421e7u); return;
}

void fn_060421e7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 060421e7 MOV EDX,dword ptr [EBX] */
    c->eip = 0x60421e7u; recomp_jump(c, 0x60421e9u); return;
}

void fn_060421e9(X86 *RECOMP_CTX c) {
    {   /* 060421e9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60421e9u; recomp_jump(c, 0x60421eau); return;
}

void fn_060421ea(X86 *RECOMP_CTX c) {
    {   /* 060421ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60421eau; recomp_jump(c, 0x60421ebu); return;
}

void fn_060421eb(X86 *RECOMP_CTX c) {
    {   /* 060421eb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60421ebu; recomp_jump(c, 0x60421ecu); return;
}

void fn_060421ec(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060421ec MOV ECX,EBX */
    c->eip = 0x60421ecu; recomp_jump(c, 0x60421eeu); return;
}

void fn_060421ee(X86 *RECOMP_CTX c) {
    {   /* 060421ee CALL dword ptr [EDX + 0x100] */
        uint32_t t_ = rd32((c->r[2] + 0x100u));
        c->r[4] -= 4; wr32(c->r[4], 0x60421f4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60421eeu; recomp_jump(c, 0x60421f4u); return;
}

void fn_060421f4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 060421f4 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x60421f4u; recomp_jump(c, 0x60421fau); return;
}

void fn_060421fa(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060421fa MOV EDX,dword ptr [ECX] */
    c->eip = 0x60421fau; recomp_jump(c, 0x60421fcu); return;
}

void fn_060421fc(X86 *RECOMP_CTX c) {
    {   /* 060421fc CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x60421ffu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60421fcu; recomp_jump(c, 0x60421ffu); return;
}

void fn_060421ff(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060421ff MOV ESI,EAX */
    c->eip = 0x60421ffu; recomp_jump(c, 0x6042201u); return;
}

void fn_06042201(X86 *RECOMP_CTX c) {
    {   /* 06042201 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6042201u; recomp_jump(c, 0x6042203u); return;
}

void fn_06042203(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6042203u; recomp_jump(c, 0x6042281u); return; }  /* 06042203 JE 0x6042281 */
    c->eip = 0x6042203u; recomp_jump(c, 0x6042205u); return;
}

void fn_06042205(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06042205 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6042205u; recomp_jump(c, 0x6042207u); return;
}

void fn_06042207(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042207 MOV ECX,ESI */
    c->eip = 0x6042207u; recomp_jump(c, 0x6042209u); return;
}

void fn_06042209(X86 *RECOMP_CTX c) {
    {   /* 06042209 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x604220cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042209u; recomp_jump(c, 0x604220cu); return;
}

void fn_0604220c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604220c MOV EDX,dword ptr [ESI] */
    c->eip = 0x604220cu; recomp_jump(c, 0x604220eu); return;
}

void fn_0604220e(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0604220e MOV EBX,EAX */
    c->eip = 0x604220eu; recomp_jump(c, 0x6042210u); return;
}

void fn_06042210(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 06042210 MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x6042210u; recomp_jump(c, 0x6042213u); return;
}

void fn_06042213(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 06042213 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x6042213u; recomp_jump(c, 0x6042216u); return;
}

void fn_06042216(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042216 MOV ECX,ESI */
    c->eip = 0x6042216u; recomp_jump(c, 0x6042218u); return;
}

void fn_06042218(X86 *RECOMP_CTX c) {
    {   /* 06042218 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x604221eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042218u; recomp_jump(c, 0x604221eu); return;
}

void fn_0604221e(X86 *RECOMP_CTX c) {
    {   /* 0604221e CMP EBX,EAX */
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
    c->eip = 0x604221eu; recomp_jump(c, 0x6042220u); return;
}

void fn_06042220(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6042220u; recomp_jump(c, 0x6042281u); return; }  /* 06042220 JE 0x6042281 */
    c->eip = 0x6042220u; recomp_jump(c, 0x6042222u); return;
}

void fn_06042222(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06042222 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6042222u; recomp_jump(c, 0x6042225u); return;
}

void fn_06042225(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 06042225 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x6042225u; recomp_jump(c, 0x604222bu); return;
}

void fn_0604222b(X86 *RECOMP_CTX c) {
    {   /* 0604222b ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x604222bu; recomp_jump(c, 0x6042231u); return;
}

void fn_06042231(X86 *RECOMP_CTX c) {
    {   /* 06042231 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042234u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042231u; recomp_jump(c, 0x6042234u); return;
}

void fn_06042234(X86 *RECOMP_CTX c) {
    {   /* 06042234 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6042234u; recomp_jump(c, 0x6042237u); return;
}

void fn_06042237(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6042237u; recomp_jump(c, 0x6042281u); return; }  /* 06042237 JNE 0x6042281 */
    c->eip = 0x6042237u; recomp_jump(c, 0x6042239u); return;
}

void fn_06042239(X86 *RECOMP_CTX c) {
    {   /* 06042239 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x604223eu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6042239u; recomp_jump(c, 0x604223eu); return;
}

void fn_0604223e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604223e MOV ESI,EAX */
    c->eip = 0x604223eu; recomp_jump(c, 0x6042240u); return;
}

void fn_06042240(X86 *RECOMP_CTX c) {
    {   /* 06042240 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6042245u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6042240u; recomp_jump(c, 0x6042245u); return;
}

void fn_06042245(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06042245 MOV EBX,EAX */
    c->eip = 0x6042245u; recomp_jump(c, 0x6042247u); return;
}

void fn_06042247(X86 *RECOMP_CTX c) {
    {   /* 06042247 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x604224cu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6042247u; recomp_jump(c, 0x604224cu); return;
}

void fn_0604224c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604224c MOV EDX,dword ptr [ESI] */
    c->eip = 0x604224cu; recomp_jump(c, 0x604224eu); return;
}

void fn_0604224e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0604224e MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x604224eu; recomp_jump(c, 0x6042251u); return;
}

void fn_06042251(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06042251 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6042251u; recomp_jump(c, 0x6042254u); return;
}

void fn_06042254(X86 *RECOMP_CTX c) {
    {   /* 06042254 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042254u; recomp_jump(c, 0x6042255u); return;
}

void fn_06042255(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042255 MOV ECX,ESI */
    c->eip = 0x6042255u; recomp_jump(c, 0x6042257u); return;
}

void fn_06042257(X86 *RECOMP_CTX c) {
    {   /* 06042257 CALL dword ptr [EDX + 0xfc] */
        uint32_t t_ = rd32((c->r[2] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x604225du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042257u; recomp_jump(c, 0x604225du); return;
}

void fn_0604225d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0604225d MOV EDX,dword ptr [EBX] */
    c->eip = 0x604225du; recomp_jump(c, 0x604225fu); return;
}

void fn_0604225f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604225f MOV ESI,EAX */
    c->eip = 0x604225fu; recomp_jump(c, 0x6042261u); return;
}

void fn_06042261(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 06042261 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6042261u; recomp_jump(c, 0x6042264u); return;
}

void fn_06042264(X86 *RECOMP_CTX c) {
    {   /* 06042264 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042264u; recomp_jump(c, 0x6042265u); return;
}

void fn_06042265(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06042265 MOV ECX,EBX */
    c->eip = 0x6042265u; recomp_jump(c, 0x6042267u); return;
}

void fn_06042267(X86 *RECOMP_CTX c) {
    {   /* 06042267 CALL dword ptr [EDX + 0xfc] */
        uint32_t t_ = rd32((c->r[2] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x604226du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042267u; recomp_jump(c, 0x604226du); return;
}

void fn_0604226d(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0604226d MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x604226du; recomp_jump(c, 0x6042270u); return;
}

void fn_06042270(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06042270 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6042270u; recomp_jump(c, 0x6042273u); return;
}

void fn_06042273(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06042273 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6042273u; recomp_jump(c, 0x6042276u); return;
}

void fn_06042276(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06042276 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6042276u; recomp_jump(c, 0x6042278u); return;
}

void fn_06042278(X86 *RECOMP_CTX c) {
    {   /* 06042278 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042278u; recomp_jump(c, 0x6042279u); return;
}

void fn_06042279(X86 *RECOMP_CTX c) {
    {   /* 06042279 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042279u; recomp_jump(c, 0x604227au); return;
}

void fn_0604227a(X86 *RECOMP_CTX c) {
    {   /* 0604227a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604227au; recomp_jump(c, 0x604227bu); return;
}

void fn_0604227b(X86 *RECOMP_CTX c) {
    {   /* 0604227b CALL dword ptr [EDX + 0xb8] */
        uint32_t t_ = rd32((c->r[2] + 0xb8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042281u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604227bu; recomp_jump(c, 0x6042281u); return;
}

void fn_06042281(X86 *RECOMP_CTX c) {
    {   /* 06042281 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6042281u; recomp_jump(c, 0x6042282u); return;
}

void fn_06042282(X86 *RECOMP_CTX c) {
    {   /* 06042282 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6042282u; recomp_jump(c, 0x6042283u); return;
}

void fn_06042283(X86 *RECOMP_CTX c) {
    {   /* 06042283 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6042283u; recomp_jump(c, 0x6042284u); return;
}

void fn_06042284(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06042284 MOV ESP,EBP */
    c->eip = 0x6042284u; recomp_jump(c, 0x6042286u); return;
}

void fn_06042286(X86 *RECOMP_CTX c) {
    {   /* 06042286 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6042286u; recomp_jump(c, 0x6042287u); return;
}

void fn_06042287(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06042287 RET 0xc */
}

void fn_06042290(X86 *RECOMP_CTX c) {
    {   /* 06042290 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042290u; recomp_jump(c, 0x6042291u); return;
}

void fn_06042291(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06042291 MOV EBP,ESP */
    c->eip = 0x6042291u; recomp_jump(c, 0x6042293u); return;
}

void fn_06042293(X86 *RECOMP_CTX c) {
    {   /* 06042293 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x6042293u; recomp_jump(c, 0x6042296u); return;
}

void fn_06042296(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06042296 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6042296u; recomp_jump(c, 0x6042299u); return;
}

void fn_06042299(X86 *RECOMP_CTX c) {
    {   /* 06042299 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6042299u; recomp_jump(c, 0x604229bu); return;
}

void fn_0604229b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604229b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604229bu; recomp_jump(c, 0x604229eu); return;
}

void fn_0604229e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604229eu; recomp_jump(c, 0x60422a5u); return; }  /* 0604229e JL 0x60422a5 */
    c->eip = 0x604229eu; recomp_jump(c, 0x60422a0u); return;
}

void fn_060422a0(X86 *RECOMP_CTX c) {
    {   /* 060422a0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60422a0u; recomp_jump(c, 0x60422a3u); return;
}

void fn_060422a3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60422a3u; recomp_jump(c, 0x60422a6u); return; }  /* 060422a3 JL 0x60422a6 */
    c->eip = 0x60422a3u; recomp_jump(c, 0x60422a5u); return;
}

void fn_060422a5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060422a5 INT3 */
}

void fn_060422a6(X86 *RECOMP_CTX c) {
    {   /* 060422a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60422a6u; recomp_jump(c, 0x60422a7u); return;
}

void fn_060422a7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060422a7 SHL EAX,0x5 */
    c->eip = 0x60422a7u; recomp_jump(c, 0x60422aau); return;
}

void fn_060422aa(X86 *RECOMP_CTX c) {
    {   /* 060422aa ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60422aau; recomp_jump(c, 0x60422acu); return;
}

void fn_060422ac(X86 *RECOMP_CTX c) {
    {   /* 060422ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60422acu; recomp_jump(c, 0x60422adu); return;
}

void fn_060422ad(X86 *RECOMP_CTX c) {
    {   /* 060422ad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60422adu; recomp_jump(c, 0x60422aeu); return;
}

void fn_060422ae(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060422ae MOV ECX,EAX */
    c->eip = 0x60422aeu; recomp_jump(c, 0x60422b0u); return;
}

void fn_060422b0(X86 *RECOMP_CTX c) {
    {   /* 060422b0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60422b5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60422b0u; recomp_jump(c, 0x60422b5u); return;
}

void fn_060422b5(X86 *RECOMP_CTX c) {
    {   /* 060422b5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60422b5u; recomp_jump(c, 0x60422b8u); return;
}

void fn_060422b8(X86 *RECOMP_CTX c) {
    {   /* 060422b8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60422b8u; recomp_jump(c, 0x60422bdu); return;
}

void fn_060422bd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060422bd LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60422bdu; recomp_jump(c, 0x60422c0u); return;
}

void fn_060422c0(X86 *RECOMP_CTX c) {
    {   /* 060422c0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60422c6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60422c0u; recomp_jump(c, 0x60422c6u); return;
}

void fn_060422c6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060422c6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60422c6u; recomp_jump(c, 0x60422ccu); return;
}

void fn_060422cc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060422cc MOV EAX,dword ptr [ECX] */
    c->eip = 0x60422ccu; recomp_jump(c, 0x60422ceu); return;
}

void fn_060422ce(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 060422ce LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x60422ceu; recomp_jump(c, 0x60422d1u); return;
}

void fn_060422d1(X86 *RECOMP_CTX c) {
    {   /* 060422d1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60422d1u; recomp_jump(c, 0x60422d2u); return;
}

void fn_060422d2(X86 *RECOMP_CTX c) {
    {   /* 060422d2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60422d5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60422d2u; recomp_jump(c, 0x60422d5u); return;
}

void fn_060422d5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060422d5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60422d5u; recomp_jump(c, 0x60422d8u); return;
}

void fn_060422d8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060422d8 MOV ESI,EAX */
    c->eip = 0x60422d8u; recomp_jump(c, 0x60422dau); return;
}

void fn_060422da(X86 *RECOMP_CTX c) {
    {   /* 060422da CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60422e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60422dau; recomp_jump(c, 0x60422e0u); return;
}

void fn_060422e0(X86 *RECOMP_CTX c) {
    {   /* 060422e0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60422e0u; recomp_jump(c, 0x60422e5u); return;
}

void fn_060422e5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060422e5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60422e5u; recomp_jump(c, 0x60422e8u); return;
}

void fn_060422e8(X86 *RECOMP_CTX c) {
    {   /* 060422e8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60422eeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60422e8u; recomp_jump(c, 0x60422eeu); return;
}

void fn_060422ee(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060422ee MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60422eeu; recomp_jump(c, 0x60422f4u); return;
}

void fn_060422f4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060422f4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x60422f4u; recomp_jump(c, 0x60422f6u); return;
}

void fn_060422f6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 060422f6 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x60422f6u; recomp_jump(c, 0x60422f9u); return;
}

void fn_060422f9(X86 *RECOMP_CTX c) {
    {   /* 060422f9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60422f9u; recomp_jump(c, 0x60422fau); return;
}

void fn_060422fa(X86 *RECOMP_CTX c) {
    {   /* 060422fa CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60422fdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60422fau; recomp_jump(c, 0x60422fdu); return;
}

void fn_060422fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060422fd LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60422fdu; recomp_jump(c, 0x6042300u); return;
}

void fn_06042300(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06042300 MOV EDI,EAX */
    c->eip = 0x6042300u; recomp_jump(c, 0x6042302u); return;
}

void fn_06042302(X86 *RECOMP_CTX c) {
    {   /* 06042302 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042308u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042302u; recomp_jump(c, 0x6042308u); return;
}

void fn_06042308(X86 *RECOMP_CTX c) {
    {   /* 06042308 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042308u; recomp_jump(c, 0x604230du); return;
}

void fn_0604230d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0604230d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604230du; recomp_jump(c, 0x6042310u); return;
}

void fn_06042310(X86 *RECOMP_CTX c) {
    {   /* 06042310 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042316u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042310u; recomp_jump(c, 0x6042316u); return;
}

void fn_06042316(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06042316 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6042316u; recomp_jump(c, 0x604231cu); return;
}

void fn_0604231c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604231c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604231cu; recomp_jump(c, 0x604231eu); return;
}

void fn_0604231e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0604231e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604231eu; recomp_jump(c, 0x6042321u); return;
}

void fn_06042321(X86 *RECOMP_CTX c) {
    {   /* 06042321 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042321u; recomp_jump(c, 0x6042322u); return;
}

void fn_06042322(X86 *RECOMP_CTX c) {
    {   /* 06042322 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042325u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042322u; recomp_jump(c, 0x6042325u); return;
}

void fn_06042325(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06042325 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6042325u; recomp_jump(c, 0x6042328u); return;
}

void fn_06042328(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06042328 MOV EBX,EAX */
    c->eip = 0x6042328u; recomp_jump(c, 0x604232au); return;
}

void fn_0604232a(X86 *RECOMP_CTX c) {
    {   /* 0604232a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042330u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604232au; recomp_jump(c, 0x6042330u); return;
}

void fn_06042330(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06042330 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6042330u; recomp_jump(c, 0x6042332u); return;
}

void fn_06042332(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06042332 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6042332u; recomp_jump(c, 0x6042335u); return;
}

void fn_06042335(X86 *RECOMP_CTX c) {
    {   /* 06042335 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042335u; recomp_jump(c, 0x6042336u); return;
}

void fn_06042336(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042336 MOV ECX,ESI */
    c->eip = 0x6042336u; recomp_jump(c, 0x6042338u); return;
}

void fn_06042338(X86 *RECOMP_CTX c) {
    {   /* 06042338 CALL dword ptr [EAX + 0xec] */
        uint32_t t_ = rd32((c->r[0] + 0xecu));
        c->r[4] -= 4; wr32(c->r[4], 0x604233eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042338u; recomp_jump(c, 0x604233eu); return;
}

void fn_0604233e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0604233e MOV EDX,dword ptr [EDI] */
    c->eip = 0x604233eu; recomp_jump(c, 0x6042340u); return;
}

void fn_06042340(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06042340 MOV ESI,EAX */
    c->eip = 0x6042340u; recomp_jump(c, 0x6042342u); return;
}

void fn_06042342(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06042342 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6042342u; recomp_jump(c, 0x6042345u); return;
}

void fn_06042345(X86 *RECOMP_CTX c) {
    {   /* 06042345 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042345u; recomp_jump(c, 0x6042346u); return;
}

void fn_06042346(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06042346 MOV ECX,EDI */
    c->eip = 0x6042346u; recomp_jump(c, 0x6042348u); return;
}

void fn_06042348(X86 *RECOMP_CTX c) {
    {   /* 06042348 CALL dword ptr [EDX + 0xec] */
        uint32_t t_ = rd32((c->r[2] + 0xecu));
        c->r[4] -= 4; wr32(c->r[4], 0x604234eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042348u; recomp_jump(c, 0x604234eu); return;
}

void fn_0604234e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0604234e MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x604234eu; recomp_jump(c, 0x6042351u); return;
}

void fn_06042351(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06042351 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6042351u; recomp_jump(c, 0x6042354u); return;
}

void fn_06042354(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06042354 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6042354u; recomp_jump(c, 0x6042356u); return;
}

void fn_06042356(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06042356 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6042356u; recomp_jump(c, 0x6042358u); return;
}

void fn_06042358(X86 *RECOMP_CTX c) {
    {   /* 06042358 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042358u; recomp_jump(c, 0x6042359u); return;
}

void fn_06042359(X86 *RECOMP_CTX c) {
    {   /* 06042359 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042359u; recomp_jump(c, 0x604235au); return;
}

void fn_0604235a(X86 *RECOMP_CTX c) {
    {   /* 0604235a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604235au; recomp_jump(c, 0x604235bu); return;
}

void fn_0604235b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604235b MOV ECX,EBX */
    c->eip = 0x604235bu; recomp_jump(c, 0x604235du); return;
}

void fn_0604235d(X86 *RECOMP_CTX c) {
    {   /* 0604235d CALL dword ptr [EDX + 0xf0] */
        uint32_t t_ = rd32((c->r[2] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042363u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604235du; recomp_jump(c, 0x6042363u); return;
}

void fn_06042363(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 06042363 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x6042363u; recomp_jump(c, 0x6042369u); return;
}

void fn_06042369(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06042369 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6042369u; recomp_jump(c, 0x604236bu); return;
}

void fn_0604236b(X86 *RECOMP_CTX c) {
    {   /* 0604236b CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x604236eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604236bu; recomp_jump(c, 0x604236eu); return;
}

void fn_0604236e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604236e MOV ESI,EAX */
    c->eip = 0x604236eu; recomp_jump(c, 0x6042370u); return;
}

void fn_06042370(X86 *RECOMP_CTX c) {
    {   /* 06042370 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6042370u; recomp_jump(c, 0x6042372u); return;
}

void fn_06042372(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6042372u; recomp_jump(c, 0x60423efu); return; }  /* 06042372 JE 0x60423ef */
    c->eip = 0x6042372u; recomp_jump(c, 0x6042374u); return;
}

void fn_06042374(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06042374 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6042374u; recomp_jump(c, 0x6042376u); return;
}

void fn_06042376(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042376 MOV ECX,ESI */
    c->eip = 0x6042376u; recomp_jump(c, 0x6042378u); return;
}

void fn_06042378(X86 *RECOMP_CTX c) {
    {   /* 06042378 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x604237bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042378u; recomp_jump(c, 0x604237bu); return;
}

void fn_0604237b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604237b MOV EDX,dword ptr [ESI] */
    c->eip = 0x604237bu; recomp_jump(c, 0x604237du); return;
}

void fn_0604237d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0604237d MOV EBX,EAX */
    c->eip = 0x604237du; recomp_jump(c, 0x604237fu); return;
}

void fn_0604237f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0604237f MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x604237fu; recomp_jump(c, 0x6042382u); return;
}

void fn_06042382(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 06042382 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x6042382u; recomp_jump(c, 0x6042385u); return;
}

void fn_06042385(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042385 MOV ECX,ESI */
    c->eip = 0x6042385u; recomp_jump(c, 0x6042387u); return;
}

void fn_06042387(X86 *RECOMP_CTX c) {
    {   /* 06042387 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x604238du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042387u; recomp_jump(c, 0x604238du); return;
}

void fn_0604238d(X86 *RECOMP_CTX c) {
    {   /* 0604238d CMP EBX,EAX */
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
    c->eip = 0x604238du; recomp_jump(c, 0x604238fu); return;
}

void fn_0604238f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604238fu; recomp_jump(c, 0x60423efu); return; }  /* 0604238f JE 0x60423ef */
    c->eip = 0x604238fu; recomp_jump(c, 0x6042391u); return;
}

void fn_06042391(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06042391 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6042391u; recomp_jump(c, 0x6042394u); return;
}

void fn_06042394(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 06042394 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x6042394u; recomp_jump(c, 0x604239au); return;
}

void fn_0604239a(X86 *RECOMP_CTX c) {
    {   /* 0604239a ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x604239au; recomp_jump(c, 0x60423a0u); return;
}

void fn_060423a0(X86 *RECOMP_CTX c) {
    {   /* 060423a0 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x60423a3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60423a0u; recomp_jump(c, 0x60423a3u); return;
}

void fn_060423a3(X86 *RECOMP_CTX c) {
    {   /* 060423a3 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60423a3u; recomp_jump(c, 0x60423a6u); return;
}

void fn_060423a6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60423a6u; recomp_jump(c, 0x60423efu); return; }  /* 060423a6 JNE 0x60423ef */
    c->eip = 0x60423a6u; recomp_jump(c, 0x60423a8u); return;
}

void fn_060423a8(X86 *RECOMP_CTX c) {
    {   /* 060423a8 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x60423adu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x60423a8u; recomp_jump(c, 0x60423adu); return;
}

void fn_060423ad(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060423ad MOV ESI,EAX */
    c->eip = 0x60423adu; recomp_jump(c, 0x60423afu); return;
}

void fn_060423af(X86 *RECOMP_CTX c) {
    {   /* 060423af CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x60423b4u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x60423afu; recomp_jump(c, 0x60423b4u); return;
}

void fn_060423b4(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060423b4 MOV EBX,EAX */
    c->eip = 0x60423b4u; recomp_jump(c, 0x60423b6u); return;
}

void fn_060423b6(X86 *RECOMP_CTX c) {
    {   /* 060423b6 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x60423bbu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x60423b6u; recomp_jump(c, 0x60423bbu); return;
}

void fn_060423bb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060423bb MOV EDX,dword ptr [ESI] */
    c->eip = 0x60423bbu; recomp_jump(c, 0x60423bdu); return;
}

void fn_060423bd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 060423bd MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x60423bdu; recomp_jump(c, 0x60423c0u); return;
}

void fn_060423c0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 060423c0 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60423c0u; recomp_jump(c, 0x60423c3u); return;
}

void fn_060423c3(X86 *RECOMP_CTX c) {
    {   /* 060423c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60423c3u; recomp_jump(c, 0x60423c4u); return;
}

void fn_060423c4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060423c4 MOV ECX,ESI */
    c->eip = 0x60423c4u; recomp_jump(c, 0x60423c6u); return;
}

void fn_060423c6(X86 *RECOMP_CTX c) {
    {   /* 060423c6 CALL dword ptr [EDX + 0xec] */
        uint32_t t_ = rd32((c->r[2] + 0xecu));
        c->r[4] -= 4; wr32(c->r[4], 0x60423ccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60423c6u; recomp_jump(c, 0x60423ccu); return;
}

void fn_060423cc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 060423cc MOV EDX,dword ptr [EBX] */
    c->eip = 0x60423ccu; recomp_jump(c, 0x60423ceu); return;
}

void fn_060423ce(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060423ce MOV ESI,EAX */
    c->eip = 0x60423ceu; recomp_jump(c, 0x60423d0u); return;
}

void fn_060423d0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 060423d0 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x60423d0u; recomp_jump(c, 0x60423d3u); return;
}

void fn_060423d3(X86 *RECOMP_CTX c) {
    {   /* 060423d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60423d3u; recomp_jump(c, 0x60423d4u); return;
}

void fn_060423d4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060423d4 MOV ECX,EBX */
    c->eip = 0x60423d4u; recomp_jump(c, 0x60423d6u); return;
}

void fn_060423d6(X86 *RECOMP_CTX c) {
    {   /* 060423d6 CALL dword ptr [EDX + 0xec] */
        uint32_t t_ = rd32((c->r[2] + 0xecu));
        c->r[4] -= 4; wr32(c->r[4], 0x60423dcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60423d6u; recomp_jump(c, 0x60423dcu); return;
}

void fn_060423dc(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 060423dc MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x60423dcu; recomp_jump(c, 0x60423dfu); return;
}

void fn_060423df(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060423df MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60423dfu; recomp_jump(c, 0x60423e2u); return;
}

void fn_060423e2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 060423e2 MOV EAX,dword ptr [EAX] */
    c->eip = 0x60423e2u; recomp_jump(c, 0x60423e4u); return;
}

void fn_060423e4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060423e4 MOV EDX,dword ptr [ECX] */
    c->eip = 0x60423e4u; recomp_jump(c, 0x60423e6u); return;
}

void fn_060423e6(X86 *RECOMP_CTX c) {
    {   /* 060423e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60423e6u; recomp_jump(c, 0x60423e7u); return;
}

void fn_060423e7(X86 *RECOMP_CTX c) {
    {   /* 060423e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60423e7u; recomp_jump(c, 0x60423e8u); return;
}

void fn_060423e8(X86 *RECOMP_CTX c) {
    {   /* 060423e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60423e8u; recomp_jump(c, 0x60423e9u); return;
}

void fn_060423e9(X86 *RECOMP_CTX c) {
    {   /* 060423e9 CALL dword ptr [EDX + 0xa8] */
        uint32_t t_ = rd32((c->r[2] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], 0x60423efu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60423e9u; recomp_jump(c, 0x60423efu); return;
}

void fn_060423ef(X86 *RECOMP_CTX c) {
    {   /* 060423ef POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60423efu; recomp_jump(c, 0x60423f0u); return;
}

void fn_060423f0(X86 *RECOMP_CTX c) {
    {   /* 060423f0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60423f0u; recomp_jump(c, 0x60423f1u); return;
}

void fn_060423f1(X86 *RECOMP_CTX c) {
    {   /* 060423f1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60423f1u; recomp_jump(c, 0x60423f2u); return;
}

void fn_060423f2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060423f2 MOV ESP,EBP */
    c->eip = 0x60423f2u; recomp_jump(c, 0x60423f4u); return;
}

void fn_060423f4(X86 *RECOMP_CTX c) {
    {   /* 060423f4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60423f4u; recomp_jump(c, 0x60423f5u); return;
}

void fn_060423f5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060423f5 RET 0xc */
}

void fn_06042400(X86 *RECOMP_CTX c) {
    {   /* 06042400 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042400u; recomp_jump(c, 0x6042401u); return;
}

void fn_06042401(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06042401 MOV EBP,ESP */
    c->eip = 0x6042401u; recomp_jump(c, 0x6042403u); return;
}

void fn_06042403(X86 *RECOMP_CTX c) {
    {   /* 06042403 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x6042403u; recomp_jump(c, 0x6042406u); return;
}

void fn_06042406(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06042406 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6042406u; recomp_jump(c, 0x6042409u); return;
}

void fn_06042409(X86 *RECOMP_CTX c) {
    {   /* 06042409 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6042409u; recomp_jump(c, 0x604240bu); return;
}

void fn_0604240b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604240b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604240bu; recomp_jump(c, 0x604240eu); return;
}

void fn_0604240e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604240eu; recomp_jump(c, 0x6042415u); return; }  /* 0604240e JL 0x6042415 */
    c->eip = 0x604240eu; recomp_jump(c, 0x6042410u); return;
}

void fn_06042410(X86 *RECOMP_CTX c) {
    {   /* 06042410 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6042410u; recomp_jump(c, 0x6042413u); return;
}

void fn_06042413(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6042413u; recomp_jump(c, 0x6042416u); return; }  /* 06042413 JL 0x6042416 */
    c->eip = 0x6042413u; recomp_jump(c, 0x6042415u); return;
}

void fn_06042415(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06042415 INT3 */
}

void fn_06042416(X86 *RECOMP_CTX c) {
    {   /* 06042416 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042416u; recomp_jump(c, 0x6042417u); return;
}

void fn_06042417(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06042417 SHL EAX,0x5 */
    c->eip = 0x6042417u; recomp_jump(c, 0x604241au); return;
}

void fn_0604241a(X86 *RECOMP_CTX c) {
    {   /* 0604241a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604241au; recomp_jump(c, 0x604241cu); return;
}

void fn_0604241c(X86 *RECOMP_CTX c) {
    {   /* 0604241c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604241cu; recomp_jump(c, 0x604241du); return;
}

void fn_0604241d(X86 *RECOMP_CTX c) {
    {   /* 0604241d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604241du; recomp_jump(c, 0x604241eu); return;
}

void fn_0604241e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604241e MOV ECX,EAX */
    c->eip = 0x604241eu; recomp_jump(c, 0x6042420u); return;
}

void fn_06042420(X86 *RECOMP_CTX c) {
    {   /* 06042420 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6042425u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6042420u; recomp_jump(c, 0x6042425u); return;
}

void fn_06042425(X86 *RECOMP_CTX c) {
    {   /* 06042425 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6042425u; recomp_jump(c, 0x6042428u); return;
}

void fn_06042428(X86 *RECOMP_CTX c) {
    {   /* 06042428 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042428u; recomp_jump(c, 0x604242du); return;
}

void fn_0604242d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0604242d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x604242du; recomp_jump(c, 0x6042430u); return;
}

void fn_06042430(X86 *RECOMP_CTX c) {
    {   /* 06042430 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042436u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042430u; recomp_jump(c, 0x6042436u); return;
}

void fn_06042436(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06042436 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6042436u; recomp_jump(c, 0x604243cu); return;
}

void fn_0604243c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604243c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604243cu; recomp_jump(c, 0x604243eu); return;
}

void fn_0604243e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0604243e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x604243eu; recomp_jump(c, 0x6042441u); return;
}

void fn_06042441(X86 *RECOMP_CTX c) {
    {   /* 06042441 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042441u; recomp_jump(c, 0x6042442u); return;
}

void fn_06042442(X86 *RECOMP_CTX c) {
    {   /* 06042442 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042445u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042442u; recomp_jump(c, 0x6042445u); return;
}

void fn_06042445(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06042445 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6042445u; recomp_jump(c, 0x6042448u); return;
}

void fn_06042448(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06042448 MOV ESI,EAX */
    c->eip = 0x6042448u; recomp_jump(c, 0x604244au); return;
}

void fn_0604244a(X86 *RECOMP_CTX c) {
    {   /* 0604244a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042450u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604244au; recomp_jump(c, 0x6042450u); return;
}

void fn_06042450(X86 *RECOMP_CTX c) {
    {   /* 06042450 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042450u; recomp_jump(c, 0x6042455u); return;
}

void fn_06042455(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06042455 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6042455u; recomp_jump(c, 0x6042458u); return;
}

void fn_06042458(X86 *RECOMP_CTX c) {
    {   /* 06042458 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604245eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042458u; recomp_jump(c, 0x604245eu); return;
}

void fn_0604245e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0604245e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x604245eu; recomp_jump(c, 0x6042464u); return;
}

void fn_06042464(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06042464 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6042464u; recomp_jump(c, 0x6042466u); return;
}

void fn_06042466(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06042466 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6042466u; recomp_jump(c, 0x6042469u); return;
}

void fn_06042469(X86 *RECOMP_CTX c) {
    {   /* 06042469 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042469u; recomp_jump(c, 0x604246au); return;
}

void fn_0604246a(X86 *RECOMP_CTX c) {
    {   /* 0604246a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x604246du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604246au; recomp_jump(c, 0x604246du); return;
}

void fn_0604246d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0604246d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x604246du; recomp_jump(c, 0x6042470u); return;
}

void fn_06042470(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06042470 MOV EDI,EAX */
    c->eip = 0x6042470u; recomp_jump(c, 0x6042472u); return;
}

void fn_06042472(X86 *RECOMP_CTX c) {
    {   /* 06042472 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042478u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042472u; recomp_jump(c, 0x6042478u); return;
}

void fn_06042478(X86 *RECOMP_CTX c) {
    {   /* 06042478 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042478u; recomp_jump(c, 0x604247du); return;
}

void fn_0604247d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0604247d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604247du; recomp_jump(c, 0x6042480u); return;
}

void fn_06042480(X86 *RECOMP_CTX c) {
    {   /* 06042480 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042486u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042480u; recomp_jump(c, 0x6042486u); return;
}

void fn_06042486(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06042486 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6042486u; recomp_jump(c, 0x604248cu); return;
}

void fn_0604248c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604248c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604248cu; recomp_jump(c, 0x604248eu); return;
}

void fn_0604248e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0604248e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604248eu; recomp_jump(c, 0x6042491u); return;
}

void fn_06042491(X86 *RECOMP_CTX c) {
    {   /* 06042491 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042491u; recomp_jump(c, 0x6042492u); return;
}

void fn_06042492(X86 *RECOMP_CTX c) {
    {   /* 06042492 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042495u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042492u; recomp_jump(c, 0x6042495u); return;
}

void fn_06042495(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06042495 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6042495u; recomp_jump(c, 0x6042498u); return;
}

void fn_06042498(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06042498 MOV EBX,EAX */
    c->eip = 0x6042498u; recomp_jump(c, 0x604249au); return;
}

void fn_0604249a(X86 *RECOMP_CTX c) {
    {   /* 0604249a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60424a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604249au; recomp_jump(c, 0x60424a0u); return;
}

void fn_060424a0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060424a0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60424a0u; recomp_jump(c, 0x60424a2u); return;
}

void fn_060424a2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 060424a2 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60424a2u; recomp_jump(c, 0x60424a5u); return;
}

void fn_060424a5(X86 *RECOMP_CTX c) {
    {   /* 060424a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60424a5u; recomp_jump(c, 0x60424a6u); return;
}

void fn_060424a6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060424a6 MOV ECX,ESI */
    c->eip = 0x60424a6u; recomp_jump(c, 0x60424a8u); return;
}

void fn_060424a8(X86 *RECOMP_CTX c) {
    {   /* 060424a8 CALL dword ptr [EAX + 0xf4] */
        uint32_t t_ = rd32((c->r[0] + 0xf4u));
        c->r[4] -= 4; wr32(c->r[4], 0x60424aeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60424a8u; recomp_jump(c, 0x60424aeu); return;
}

void fn_060424ae(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 060424ae MOV EDX,dword ptr [EDI] */
    c->eip = 0x60424aeu; recomp_jump(c, 0x60424b0u); return;
}

void fn_060424b0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060424b0 MOV ESI,EAX */
    c->eip = 0x60424b0u; recomp_jump(c, 0x60424b2u); return;
}

void fn_060424b2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 060424b2 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60424b2u; recomp_jump(c, 0x60424b5u); return;
}

void fn_060424b5(X86 *RECOMP_CTX c) {
    {   /* 060424b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60424b5u; recomp_jump(c, 0x60424b6u); return;
}

void fn_060424b6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060424b6 MOV ECX,EDI */
    c->eip = 0x60424b6u; recomp_jump(c, 0x60424b8u); return;
}

void fn_060424b8(X86 *RECOMP_CTX c) {
    {   /* 060424b8 CALL dword ptr [EDX + 0xf4] */
        uint32_t t_ = rd32((c->r[2] + 0xf4u));
        c->r[4] -= 4; wr32(c->r[4], 0x60424beu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60424b8u; recomp_jump(c, 0x60424beu); return;
}

void fn_060424be(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 060424be MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x60424beu; recomp_jump(c, 0x60424c1u); return;
}

void fn_060424c1(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 060424c1 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x60424c1u; recomp_jump(c, 0x60424c4u); return;
}

void fn_060424c4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 060424c4 MOV EAX,dword ptr [EAX] */
    c->eip = 0x60424c4u; recomp_jump(c, 0x60424c6u); return;
}

void fn_060424c6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 060424c6 MOV EDX,dword ptr [EBX] */
    c->eip = 0x60424c6u; recomp_jump(c, 0x60424c8u); return;
}

void fn_060424c8(X86 *RECOMP_CTX c) {
    {   /* 060424c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60424c8u; recomp_jump(c, 0x60424c9u); return;
}

void fn_060424c9(X86 *RECOMP_CTX c) {
    {   /* 060424c9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60424c9u; recomp_jump(c, 0x60424cau); return;
}

void fn_060424ca(X86 *RECOMP_CTX c) {
    {   /* 060424ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60424cau; recomp_jump(c, 0x60424cbu); return;
}

void fn_060424cb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060424cb MOV ECX,EBX */
    c->eip = 0x60424cbu; recomp_jump(c, 0x60424cdu); return;
}

void fn_060424cd(X86 *RECOMP_CTX c) {
    {   /* 060424cd CALL dword ptr [EDX + 0xf8] */
        uint32_t t_ = rd32((c->r[2] + 0xf8u));
        c->r[4] -= 4; wr32(c->r[4], 0x60424d3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60424cdu; recomp_jump(c, 0x60424d3u); return;
}

void fn_060424d3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 060424d3 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x60424d3u; recomp_jump(c, 0x60424d9u); return;
}

void fn_060424d9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060424d9 MOV EDX,dword ptr [ECX] */
    c->eip = 0x60424d9u; recomp_jump(c, 0x60424dbu); return;
}

void fn_060424db(X86 *RECOMP_CTX c) {
    {   /* 060424db CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x60424deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60424dbu; recomp_jump(c, 0x60424deu); return;
}

void fn_060424de(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060424de MOV ESI,EAX */
    c->eip = 0x60424deu; recomp_jump(c, 0x60424e0u); return;
}

void fn_060424e0(X86 *RECOMP_CTX c) {
    {   /* 060424e0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60424e0u; recomp_jump(c, 0x60424e2u); return;
}

void fn_060424e2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60424e2u; recomp_jump(c, 0x604255fu); return; }  /* 060424e2 JE 0x604255f */
    c->eip = 0x60424e2u; recomp_jump(c, 0x60424e4u); return;
}

void fn_060424e4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060424e4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60424e4u; recomp_jump(c, 0x60424e6u); return;
}

void fn_060424e6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060424e6 MOV ECX,ESI */
    c->eip = 0x60424e6u; recomp_jump(c, 0x60424e8u); return;
}

void fn_060424e8(X86 *RECOMP_CTX c) {
    {   /* 060424e8 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x60424ebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60424e8u; recomp_jump(c, 0x60424ebu); return;
}

void fn_060424eb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060424eb MOV EDX,dword ptr [ESI] */
    c->eip = 0x60424ebu; recomp_jump(c, 0x60424edu); return;
}

void fn_060424ed(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060424ed MOV EBX,EAX */
    c->eip = 0x60424edu; recomp_jump(c, 0x60424efu); return;
}

void fn_060424ef(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 060424ef MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x60424efu; recomp_jump(c, 0x60424f2u); return;
}

void fn_060424f2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 060424f2 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x60424f2u; recomp_jump(c, 0x60424f5u); return;
}

void fn_060424f5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060424f5 MOV ECX,ESI */
    c->eip = 0x60424f5u; recomp_jump(c, 0x60424f7u); return;
}

void fn_060424f7(X86 *RECOMP_CTX c) {
    {   /* 060424f7 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x60424fdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60424f7u; recomp_jump(c, 0x60424fdu); return;
}

void fn_060424fd(X86 *RECOMP_CTX c) {
    {   /* 060424fd CMP EBX,EAX */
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
    c->eip = 0x60424fdu; recomp_jump(c, 0x60424ffu); return;
}

void fn_060424ff(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60424ffu; recomp_jump(c, 0x604255fu); return; }  /* 060424ff JE 0x604255f */
    c->eip = 0x60424ffu; recomp_jump(c, 0x6042501u); return;
}

void fn_06042501(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06042501 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6042501u; recomp_jump(c, 0x6042504u); return;
}

void fn_06042504(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 06042504 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x6042504u; recomp_jump(c, 0x604250au); return;
}

void fn_0604250a(X86 *RECOMP_CTX c) {
    {   /* 0604250a ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x604250au; recomp_jump(c, 0x6042510u); return;
}

void fn_06042510(X86 *RECOMP_CTX c) {
    {   /* 06042510 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042513u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042510u; recomp_jump(c, 0x6042513u); return;
}

void fn_06042513(X86 *RECOMP_CTX c) {
    {   /* 06042513 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6042513u; recomp_jump(c, 0x6042516u); return;
}

void fn_06042516(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6042516u; recomp_jump(c, 0x604255fu); return; }  /* 06042516 JNE 0x604255f */
    c->eip = 0x6042516u; recomp_jump(c, 0x6042518u); return;
}

void fn_06042518(X86 *RECOMP_CTX c) {
    {   /* 06042518 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x604251du);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6042518u; recomp_jump(c, 0x604251du); return;
}

void fn_0604251d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604251d MOV ESI,EAX */
    c->eip = 0x604251du; recomp_jump(c, 0x604251fu); return;
}

void fn_0604251f(X86 *RECOMP_CTX c) {
    {   /* 0604251f CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6042524u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x604251fu; recomp_jump(c, 0x6042524u); return;
}

void fn_06042524(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06042524 MOV EBX,EAX */
    c->eip = 0x6042524u; recomp_jump(c, 0x6042526u); return;
}

void fn_06042526(X86 *RECOMP_CTX c) {
    {   /* 06042526 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x604252bu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6042526u; recomp_jump(c, 0x604252bu); return;
}

void fn_0604252b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604252b MOV EDX,dword ptr [ESI] */
    c->eip = 0x604252bu; recomp_jump(c, 0x604252du); return;
}

void fn_0604252d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0604252d MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x604252du; recomp_jump(c, 0x6042530u); return;
}

void fn_06042530(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06042530 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6042530u; recomp_jump(c, 0x6042533u); return;
}

void fn_06042533(X86 *RECOMP_CTX c) {
    {   /* 06042533 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042533u; recomp_jump(c, 0x6042534u); return;
}

void fn_06042534(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042534 MOV ECX,ESI */
    c->eip = 0x6042534u; recomp_jump(c, 0x6042536u); return;
}

void fn_06042536(X86 *RECOMP_CTX c) {
    {   /* 06042536 CALL dword ptr [EDX + 0xf4] */
        uint32_t t_ = rd32((c->r[2] + 0xf4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604253cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042536u; recomp_jump(c, 0x604253cu); return;
}

void fn_0604253c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0604253c MOV EDX,dword ptr [EBX] */
    c->eip = 0x604253cu; recomp_jump(c, 0x604253eu); return;
}

void fn_0604253e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604253e MOV ESI,EAX */
    c->eip = 0x604253eu; recomp_jump(c, 0x6042540u); return;
}

void fn_06042540(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 06042540 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6042540u; recomp_jump(c, 0x6042543u); return;
}

void fn_06042543(X86 *RECOMP_CTX c) {
    {   /* 06042543 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042543u; recomp_jump(c, 0x6042544u); return;
}

void fn_06042544(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06042544 MOV ECX,EBX */
    c->eip = 0x6042544u; recomp_jump(c, 0x6042546u); return;
}

void fn_06042546(X86 *RECOMP_CTX c) {
    {   /* 06042546 CALL dword ptr [EDX + 0xf4] */
        uint32_t t_ = rd32((c->r[2] + 0xf4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604254cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042546u; recomp_jump(c, 0x604254cu); return;
}

void fn_0604254c(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0604254c MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x604254cu; recomp_jump(c, 0x604254fu); return;
}

void fn_0604254f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0604254f MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x604254fu; recomp_jump(c, 0x6042552u); return;
}

void fn_06042552(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06042552 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6042552u; recomp_jump(c, 0x6042554u); return;
}

void fn_06042554(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06042554 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6042554u; recomp_jump(c, 0x6042556u); return;
}

void fn_06042556(X86 *RECOMP_CTX c) {
    {   /* 06042556 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042556u; recomp_jump(c, 0x6042557u); return;
}

void fn_06042557(X86 *RECOMP_CTX c) {
    {   /* 06042557 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042557u; recomp_jump(c, 0x6042558u); return;
}

void fn_06042558(X86 *RECOMP_CTX c) {
    {   /* 06042558 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042558u; recomp_jump(c, 0x6042559u); return;
}

void fn_06042559(X86 *RECOMP_CTX c) {
    {   /* 06042559 CALL dword ptr [EDX + 0xb0] */
        uint32_t t_ = rd32((c->r[2] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], 0x604255fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042559u; recomp_jump(c, 0x604255fu); return;
}

void fn_0604255f(X86 *RECOMP_CTX c) {
    {   /* 0604255f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604255fu; recomp_jump(c, 0x6042560u); return;
}

void fn_06042560(X86 *RECOMP_CTX c) {
    {   /* 06042560 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6042560u; recomp_jump(c, 0x6042561u); return;
}

void fn_06042561(X86 *RECOMP_CTX c) {
    {   /* 06042561 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6042561u; recomp_jump(c, 0x6042562u); return;
}

void fn_06042562(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06042562 MOV ESP,EBP */
    c->eip = 0x6042562u; recomp_jump(c, 0x6042564u); return;
}

void fn_06042564(X86 *RECOMP_CTX c) {
    {   /* 06042564 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6042564u; recomp_jump(c, 0x6042565u); return;
}

void fn_06042565(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06042565 RET 0xc */
}

void fn_06042570(X86 *RECOMP_CTX c) {
    {   /* 06042570 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042570u; recomp_jump(c, 0x6042571u); return;
}

void fn_06042571(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06042571 MOV EBP,ESP */
    c->eip = 0x6042571u; recomp_jump(c, 0x6042573u); return;
}

void fn_06042573(X86 *RECOMP_CTX c) {
    {   /* 06042573 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x6042573u; recomp_jump(c, 0x6042576u); return;
}

void fn_06042576(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06042576 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6042576u; recomp_jump(c, 0x6042579u); return;
}

void fn_06042579(X86 *RECOMP_CTX c) {
    {   /* 06042579 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6042579u; recomp_jump(c, 0x604257bu); return;
}

void fn_0604257b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604257b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604257bu; recomp_jump(c, 0x604257eu); return;
}

void fn_0604257e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604257eu; recomp_jump(c, 0x6042585u); return; }  /* 0604257e JL 0x6042585 */
    c->eip = 0x604257eu; recomp_jump(c, 0x6042580u); return;
}

void fn_06042580(X86 *RECOMP_CTX c) {
    {   /* 06042580 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6042580u; recomp_jump(c, 0x6042583u); return;
}

void fn_06042583(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6042583u; recomp_jump(c, 0x6042586u); return; }  /* 06042583 JL 0x6042586 */
    c->eip = 0x6042583u; recomp_jump(c, 0x6042585u); return;
}

void fn_06042585(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06042585 INT3 */
}

void fn_06042586(X86 *RECOMP_CTX c) {
    {   /* 06042586 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042586u; recomp_jump(c, 0x6042587u); return;
}

void fn_06042587(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06042587 SHL EAX,0x5 */
    c->eip = 0x6042587u; recomp_jump(c, 0x604258au); return;
}

void fn_0604258a(X86 *RECOMP_CTX c) {
    {   /* 0604258a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604258au; recomp_jump(c, 0x604258cu); return;
}

void fn_0604258c(X86 *RECOMP_CTX c) {
    {   /* 0604258c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604258cu; recomp_jump(c, 0x604258du); return;
}

void fn_0604258d(X86 *RECOMP_CTX c) {
    {   /* 0604258d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604258du; recomp_jump(c, 0x604258eu); return;
}

void fn_0604258e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604258e MOV ECX,EAX */
    c->eip = 0x604258eu; recomp_jump(c, 0x6042590u); return;
}

void fn_06042590(X86 *RECOMP_CTX c) {
    {   /* 06042590 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6042595u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6042590u; recomp_jump(c, 0x6042595u); return;
}

void fn_06042595(X86 *RECOMP_CTX c) {
    {   /* 06042595 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6042595u; recomp_jump(c, 0x6042598u); return;
}

void fn_06042598(X86 *RECOMP_CTX c) {
    {   /* 06042598 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042598u; recomp_jump(c, 0x604259du); return;
}

void fn_0604259d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0604259d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x604259du; recomp_jump(c, 0x60425a0u); return;
}

void fn_060425a0(X86 *RECOMP_CTX c) {
    {   /* 060425a0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60425a6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60425a0u; recomp_jump(c, 0x60425a6u); return;
}

void fn_060425a6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060425a6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60425a6u; recomp_jump(c, 0x60425acu); return;
}

void fn_060425ac(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060425ac MOV EAX,dword ptr [ECX] */
    c->eip = 0x60425acu; recomp_jump(c, 0x60425aeu); return;
}

void fn_060425ae(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 060425ae LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x60425aeu; recomp_jump(c, 0x60425b1u); return;
}

void fn_060425b1(X86 *RECOMP_CTX c) {
    {   /* 060425b1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60425b1u; recomp_jump(c, 0x60425b2u); return;
}

void fn_060425b2(X86 *RECOMP_CTX c) {
    {   /* 060425b2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60425b5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60425b2u; recomp_jump(c, 0x60425b5u); return;
}

void fn_060425b5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060425b5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60425b5u; recomp_jump(c, 0x60425b8u); return;
}

void fn_060425b8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060425b8 MOV ESI,EAX */
    c->eip = 0x60425b8u; recomp_jump(c, 0x60425bau); return;
}

void fn_060425ba(X86 *RECOMP_CTX c) {
    {   /* 060425ba CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60425c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60425bau; recomp_jump(c, 0x60425c0u); return;
}

void fn_060425c0(X86 *RECOMP_CTX c) {
    {   /* 060425c0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60425c0u; recomp_jump(c, 0x60425c5u); return;
}

void fn_060425c5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060425c5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60425c5u; recomp_jump(c, 0x60425c8u); return;
}

void fn_060425c8(X86 *RECOMP_CTX c) {
    {   /* 060425c8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60425ceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60425c8u; recomp_jump(c, 0x60425ceu); return;
}

void fn_060425ce(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060425ce MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60425ceu; recomp_jump(c, 0x60425d4u); return;
}

void fn_060425d4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060425d4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x60425d4u; recomp_jump(c, 0x60425d6u); return;
}

void fn_060425d6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 060425d6 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x60425d6u; recomp_jump(c, 0x60425d9u); return;
}

void fn_060425d9(X86 *RECOMP_CTX c) {
    {   /* 060425d9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60425d9u; recomp_jump(c, 0x60425dau); return;
}

void fn_060425da(X86 *RECOMP_CTX c) {
    {   /* 060425da CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60425ddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60425dau; recomp_jump(c, 0x60425ddu); return;
}

void fn_060425dd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060425dd LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60425ddu; recomp_jump(c, 0x60425e0u); return;
}

void fn_060425e0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 060425e0 MOV EDI,EAX */
    c->eip = 0x60425e0u; recomp_jump(c, 0x60425e2u); return;
}

void fn_060425e2(X86 *RECOMP_CTX c) {
    {   /* 060425e2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60425e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60425e2u; recomp_jump(c, 0x60425e8u); return;
}

void fn_060425e8(X86 *RECOMP_CTX c) {
    {   /* 060425e8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60425e8u; recomp_jump(c, 0x60425edu); return;
}

void fn_060425ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 060425ed LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60425edu; recomp_jump(c, 0x60425f0u); return;
}

void fn_060425f0(X86 *RECOMP_CTX c) {
    {   /* 060425f0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60425f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60425f0u; recomp_jump(c, 0x60425f6u); return;
}

void fn_060425f6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060425f6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60425f6u; recomp_jump(c, 0x60425fcu); return;
}

void fn_060425fc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060425fc MOV EAX,dword ptr [ECX] */
    c->eip = 0x60425fcu; recomp_jump(c, 0x60425feu); return;
}

void fn_060425fe(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 060425fe LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60425feu; recomp_jump(c, 0x6042601u); return;
}

void fn_06042601(X86 *RECOMP_CTX c) {
    {   /* 06042601 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042601u; recomp_jump(c, 0x6042602u); return;
}

void fn_06042602(X86 *RECOMP_CTX c) {
    {   /* 06042602 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042605u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042602u; recomp_jump(c, 0x6042605u); return;
}

void fn_06042605(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06042605 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6042605u; recomp_jump(c, 0x6042608u); return;
}

void fn_06042608(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06042608 MOV EBX,EAX */
    c->eip = 0x6042608u; recomp_jump(c, 0x604260au); return;
}

void fn_0604260a(X86 *RECOMP_CTX c) {
    {   /* 0604260a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042610u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604260au; recomp_jump(c, 0x6042610u); return;
}

void fn_06042610(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06042610 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6042610u; recomp_jump(c, 0x6042612u); return;
}

void fn_06042612(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06042612 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6042612u; recomp_jump(c, 0x6042615u); return;
}

void fn_06042615(X86 *RECOMP_CTX c) {
    {   /* 06042615 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042615u; recomp_jump(c, 0x6042616u); return;
}

void fn_06042616(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042616 MOV ECX,ESI */
    c->eip = 0x6042616u; recomp_jump(c, 0x6042618u); return;
}

void fn_06042618(X86 *RECOMP_CTX c) {
    {   /* 06042618 CALL dword ptr [EAX + 0xfc] */
        uint32_t t_ = rd32((c->r[0] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x604261eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042618u; recomp_jump(c, 0x604261eu); return;
}

void fn_0604261e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0604261e MOV EDX,dword ptr [EDI] */
    c->eip = 0x604261eu; recomp_jump(c, 0x6042620u); return;
}

void fn_06042620(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06042620 MOV ESI,EAX */
    c->eip = 0x6042620u; recomp_jump(c, 0x6042622u); return;
}

void fn_06042622(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06042622 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6042622u; recomp_jump(c, 0x6042625u); return;
}

void fn_06042625(X86 *RECOMP_CTX c) {
    {   /* 06042625 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042625u; recomp_jump(c, 0x6042626u); return;
}

void fn_06042626(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06042626 MOV ECX,EDI */
    c->eip = 0x6042626u; recomp_jump(c, 0x6042628u); return;
}

void fn_06042628(X86 *RECOMP_CTX c) {
    {   /* 06042628 CALL dword ptr [EDX + 0xfc] */
        uint32_t t_ = rd32((c->r[2] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x604262eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042628u; recomp_jump(c, 0x604262eu); return;
}

void fn_0604262e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0604262e MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x604262eu; recomp_jump(c, 0x6042631u); return;
}

void fn_06042631(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06042631 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6042631u; recomp_jump(c, 0x6042634u); return;
}

void fn_06042634(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06042634 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6042634u; recomp_jump(c, 0x6042636u); return;
}

void fn_06042636(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06042636 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6042636u; recomp_jump(c, 0x6042638u); return;
}

void fn_06042638(X86 *RECOMP_CTX c) {
    {   /* 06042638 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042638u; recomp_jump(c, 0x6042639u); return;
}

void fn_06042639(X86 *RECOMP_CTX c) {
    {   /* 06042639 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042639u; recomp_jump(c, 0x604263au); return;
}

void fn_0604263a(X86 *RECOMP_CTX c) {
    {   /* 0604263a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604263au; recomp_jump(c, 0x604263bu); return;
}

void fn_0604263b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604263b MOV ECX,EBX */
    c->eip = 0x604263bu; recomp_jump(c, 0x604263du); return;
}

void fn_0604263d(X86 *RECOMP_CTX c) {
    {   /* 0604263d CALL dword ptr [EDX + 0x100] */
        uint32_t t_ = rd32((c->r[2] + 0x100u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042643u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604263du; recomp_jump(c, 0x6042643u); return;
}

void fn_06042643(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 06042643 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x6042643u; recomp_jump(c, 0x6042649u); return;
}

void fn_06042649(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06042649 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6042649u; recomp_jump(c, 0x604264bu); return;
}

void fn_0604264b(X86 *RECOMP_CTX c) {
    {   /* 0604264b CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x604264eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604264bu; recomp_jump(c, 0x604264eu); return;
}

void fn_0604264e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604264e MOV ESI,EAX */
    c->eip = 0x604264eu; recomp_jump(c, 0x6042650u); return;
}

void fn_06042650(X86 *RECOMP_CTX c) {
    {   /* 06042650 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6042650u; recomp_jump(c, 0x6042652u); return;
}

void fn_06042652(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6042652u; recomp_jump(c, 0x60426cfu); return; }  /* 06042652 JE 0x60426cf */
    c->eip = 0x6042652u; recomp_jump(c, 0x6042654u); return;
}

void fn_06042654(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06042654 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6042654u; recomp_jump(c, 0x6042656u); return;
}

void fn_06042656(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042656 MOV ECX,ESI */
    c->eip = 0x6042656u; recomp_jump(c, 0x6042658u); return;
}

void fn_06042658(X86 *RECOMP_CTX c) {
    {   /* 06042658 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x604265bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042658u; recomp_jump(c, 0x604265bu); return;
}

void fn_0604265b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604265b MOV EDX,dword ptr [ESI] */
    c->eip = 0x604265bu; recomp_jump(c, 0x604265du); return;
}

void fn_0604265d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0604265d MOV EBX,EAX */
    c->eip = 0x604265du; recomp_jump(c, 0x604265fu); return;
}

void fn_0604265f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0604265f MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x604265fu; recomp_jump(c, 0x6042662u); return;
}

void fn_06042662(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 06042662 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x6042662u; recomp_jump(c, 0x6042665u); return;
}

void fn_06042665(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042665 MOV ECX,ESI */
    c->eip = 0x6042665u; recomp_jump(c, 0x6042667u); return;
}

void fn_06042667(X86 *RECOMP_CTX c) {
    {   /* 06042667 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x604266du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042667u; recomp_jump(c, 0x604266du); return;
}

void fn_0604266d(X86 *RECOMP_CTX c) {
    {   /* 0604266d CMP EBX,EAX */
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
    c->eip = 0x604266du; recomp_jump(c, 0x604266fu); return;
}

void fn_0604266f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604266fu; recomp_jump(c, 0x60426cfu); return; }  /* 0604266f JE 0x60426cf */
    c->eip = 0x604266fu; recomp_jump(c, 0x6042671u); return;
}

void fn_06042671(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06042671 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6042671u; recomp_jump(c, 0x6042674u); return;
}

void fn_06042674(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 06042674 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x6042674u; recomp_jump(c, 0x604267au); return;
}

void fn_0604267a(X86 *RECOMP_CTX c) {
    {   /* 0604267a ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x604267au; recomp_jump(c, 0x6042680u); return;
}

void fn_06042680(X86 *RECOMP_CTX c) {
    {   /* 06042680 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042683u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042680u; recomp_jump(c, 0x6042683u); return;
}

void fn_06042683(X86 *RECOMP_CTX c) {
    {   /* 06042683 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6042683u; recomp_jump(c, 0x6042686u); return;
}

void fn_06042686(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6042686u; recomp_jump(c, 0x60426cfu); return; }  /* 06042686 JNE 0x60426cf */
    c->eip = 0x6042686u; recomp_jump(c, 0x6042688u); return;
}

void fn_06042688(X86 *RECOMP_CTX c) {
    {   /* 06042688 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x604268du);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6042688u; recomp_jump(c, 0x604268du); return;
}

void fn_0604268d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604268d MOV ESI,EAX */
    c->eip = 0x604268du; recomp_jump(c, 0x604268fu); return;
}

void fn_0604268f(X86 *RECOMP_CTX c) {
    {   /* 0604268f CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6042694u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x604268fu; recomp_jump(c, 0x6042694u); return;
}

void fn_06042694(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06042694 MOV EBX,EAX */
    c->eip = 0x6042694u; recomp_jump(c, 0x6042696u); return;
}

void fn_06042696(X86 *RECOMP_CTX c) {
    {   /* 06042696 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x604269bu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6042696u; recomp_jump(c, 0x604269bu); return;
}

void fn_0604269b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604269b MOV EDX,dword ptr [ESI] */
    c->eip = 0x604269bu; recomp_jump(c, 0x604269du); return;
}

void fn_0604269d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0604269d MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x604269du; recomp_jump(c, 0x60426a0u); return;
}

void fn_060426a0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 060426a0 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60426a0u; recomp_jump(c, 0x60426a3u); return;
}

void fn_060426a3(X86 *RECOMP_CTX c) {
    {   /* 060426a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60426a3u; recomp_jump(c, 0x60426a4u); return;
}

void fn_060426a4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060426a4 MOV ECX,ESI */
    c->eip = 0x60426a4u; recomp_jump(c, 0x60426a6u); return;
}

void fn_060426a6(X86 *RECOMP_CTX c) {
    {   /* 060426a6 CALL dword ptr [EDX + 0xfc] */
        uint32_t t_ = rd32((c->r[2] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x60426acu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60426a6u; recomp_jump(c, 0x60426acu); return;
}

void fn_060426ac(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 060426ac MOV EDX,dword ptr [EBX] */
    c->eip = 0x60426acu; recomp_jump(c, 0x60426aeu); return;
}

void fn_060426ae(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060426ae MOV ESI,EAX */
    c->eip = 0x60426aeu; recomp_jump(c, 0x60426b0u); return;
}

void fn_060426b0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 060426b0 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x60426b0u; recomp_jump(c, 0x60426b3u); return;
}

void fn_060426b3(X86 *RECOMP_CTX c) {
    {   /* 060426b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60426b3u; recomp_jump(c, 0x60426b4u); return;
}

void fn_060426b4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060426b4 MOV ECX,EBX */
    c->eip = 0x60426b4u; recomp_jump(c, 0x60426b6u); return;
}

void fn_060426b6(X86 *RECOMP_CTX c) {
    {   /* 060426b6 CALL dword ptr [EDX + 0xfc] */
        uint32_t t_ = rd32((c->r[2] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x60426bcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60426b6u; recomp_jump(c, 0x60426bcu); return;
}

void fn_060426bc(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 060426bc MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x60426bcu; recomp_jump(c, 0x60426bfu); return;
}

void fn_060426bf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060426bf MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60426bfu; recomp_jump(c, 0x60426c2u); return;
}

void fn_060426c2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 060426c2 MOV EAX,dword ptr [EAX] */
    c->eip = 0x60426c2u; recomp_jump(c, 0x60426c4u); return;
}

void fn_060426c4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060426c4 MOV EDX,dword ptr [ECX] */
    c->eip = 0x60426c4u; recomp_jump(c, 0x60426c6u); return;
}

void fn_060426c6(X86 *RECOMP_CTX c) {
    {   /* 060426c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60426c6u; recomp_jump(c, 0x60426c7u); return;
}

void fn_060426c7(X86 *RECOMP_CTX c) {
    {   /* 060426c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60426c7u; recomp_jump(c, 0x60426c8u); return;
}

void fn_060426c8(X86 *RECOMP_CTX c) {
    {   /* 060426c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60426c8u; recomp_jump(c, 0x60426c9u); return;
}

void fn_060426c9(X86 *RECOMP_CTX c) {
    {   /* 060426c9 CALL dword ptr [EDX + 0xb8] */
        uint32_t t_ = rd32((c->r[2] + 0xb8u));
        c->r[4] -= 4; wr32(c->r[4], 0x60426cfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60426c9u; recomp_jump(c, 0x60426cfu); return;
}

void fn_060426cf(X86 *RECOMP_CTX c) {
    {   /* 060426cf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60426cfu; recomp_jump(c, 0x60426d0u); return;
}

void fn_060426d0(X86 *RECOMP_CTX c) {
    {   /* 060426d0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60426d0u; recomp_jump(c, 0x60426d1u); return;
}

void fn_060426d1(X86 *RECOMP_CTX c) {
    {   /* 060426d1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60426d1u; recomp_jump(c, 0x60426d2u); return;
}

void fn_060426d2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060426d2 MOV ESP,EBP */
    c->eip = 0x60426d2u; recomp_jump(c, 0x60426d4u); return;
}

void fn_060426d4(X86 *RECOMP_CTX c) {
    {   /* 060426d4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60426d4u; recomp_jump(c, 0x60426d5u); return;
}

void fn_060426d5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060426d5 RET 0xc */
}

void fn_060426e0(X86 *RECOMP_CTX c) {
    {   /* 060426e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60426e0u; recomp_jump(c, 0x60426e1u); return;
}

void fn_060426e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060426e1 MOV EBP,ESP */
    c->eip = 0x60426e1u; recomp_jump(c, 0x60426e3u); return;
}

void fn_060426e3(X86 *RECOMP_CTX c) {
    {   /* 060426e3 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x60426e3u; recomp_jump(c, 0x60426e6u); return;
}

void fn_060426e6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060426e6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60426e6u; recomp_jump(c, 0x60426e9u); return;
}

void fn_060426e9(X86 *RECOMP_CTX c) {
    {   /* 060426e9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60426e9u; recomp_jump(c, 0x60426ebu); return;
}

void fn_060426eb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060426eb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60426ebu; recomp_jump(c, 0x60426eeu); return;
}

void fn_060426ee(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60426eeu; recomp_jump(c, 0x60426f5u); return; }  /* 060426ee JL 0x60426f5 */
    c->eip = 0x60426eeu; recomp_jump(c, 0x60426f0u); return;
}

void fn_060426f0(X86 *RECOMP_CTX c) {
    {   /* 060426f0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60426f0u; recomp_jump(c, 0x60426f3u); return;
}

void fn_060426f3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60426f3u; recomp_jump(c, 0x60426f6u); return; }  /* 060426f3 JL 0x60426f6 */
    c->eip = 0x60426f3u; recomp_jump(c, 0x60426f5u); return;
}

void fn_060426f5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060426f5 INT3 */
}

void fn_060426f6(X86 *RECOMP_CTX c) {
    {   /* 060426f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60426f6u; recomp_jump(c, 0x60426f7u); return;
}

void fn_060426f7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060426f7 SHL EAX,0x5 */
    c->eip = 0x60426f7u; recomp_jump(c, 0x60426fau); return;
}

void fn_060426fa(X86 *RECOMP_CTX c) {
    {   /* 060426fa ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60426fau; recomp_jump(c, 0x60426fcu); return;
}

void fn_060426fc(X86 *RECOMP_CTX c) {
    {   /* 060426fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60426fcu; recomp_jump(c, 0x60426fdu); return;
}

void fn_060426fd(X86 *RECOMP_CTX c) {
    {   /* 060426fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60426fdu; recomp_jump(c, 0x60426feu); return;
}

void fn_060426fe(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060426fe MOV ECX,EAX */
    c->eip = 0x60426feu; recomp_jump(c, 0x6042700u); return;
}

void fn_06042700(X86 *RECOMP_CTX c) {
    {   /* 06042700 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6042705u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6042700u; recomp_jump(c, 0x6042705u); return;
}

void fn_06042705(X86 *RECOMP_CTX c) {
    {   /* 06042705 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6042705u; recomp_jump(c, 0x6042708u); return;
}

void fn_06042708(X86 *RECOMP_CTX c) {
    {   /* 06042708 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042708u; recomp_jump(c, 0x604270du); return;
}

void fn_0604270d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0604270d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x604270du; recomp_jump(c, 0x6042710u); return;
}

void fn_06042710(X86 *RECOMP_CTX c) {
    {   /* 06042710 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042716u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042710u; recomp_jump(c, 0x6042716u); return;
}

void fn_06042716(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06042716 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6042716u; recomp_jump(c, 0x604271cu); return;
}

void fn_0604271c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604271c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604271cu; recomp_jump(c, 0x604271eu); return;
}

void fn_0604271e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0604271e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x604271eu; recomp_jump(c, 0x6042721u); return;
}

void fn_06042721(X86 *RECOMP_CTX c) {
    {   /* 06042721 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042721u; recomp_jump(c, 0x6042722u); return;
}

void fn_06042722(X86 *RECOMP_CTX c) {
    {   /* 06042722 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042725u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042722u; recomp_jump(c, 0x6042725u); return;
}

void fn_06042725(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06042725 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6042725u; recomp_jump(c, 0x6042728u); return;
}

void fn_06042728(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06042728 MOV ESI,EAX */
    c->eip = 0x6042728u; recomp_jump(c, 0x604272au); return;
}

void fn_0604272a(X86 *RECOMP_CTX c) {
    {   /* 0604272a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042730u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604272au; recomp_jump(c, 0x6042730u); return;
}

void fn_06042730(X86 *RECOMP_CTX c) {
    {   /* 06042730 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042730u; recomp_jump(c, 0x6042735u); return;
}

void fn_06042735(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06042735 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6042735u; recomp_jump(c, 0x6042738u); return;
}

void fn_06042738(X86 *RECOMP_CTX c) {
    {   /* 06042738 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604273eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042738u; recomp_jump(c, 0x604273eu); return;
}

void fn_0604273e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0604273e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x604273eu; recomp_jump(c, 0x6042744u); return;
}

void fn_06042744(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06042744 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6042744u; recomp_jump(c, 0x6042746u); return;
}

void fn_06042746(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06042746 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6042746u; recomp_jump(c, 0x6042749u); return;
}

void fn_06042749(X86 *RECOMP_CTX c) {
    {   /* 06042749 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042749u; recomp_jump(c, 0x604274au); return;
}

void fn_0604274a(X86 *RECOMP_CTX c) {
    {   /* 0604274a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x604274du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604274au; recomp_jump(c, 0x604274du); return;
}

void fn_0604274d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0604274d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x604274du; recomp_jump(c, 0x6042750u); return;
}

void fn_06042750(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06042750 MOV EDI,EAX */
    c->eip = 0x6042750u; recomp_jump(c, 0x6042752u); return;
}

void fn_06042752(X86 *RECOMP_CTX c) {
    {   /* 06042752 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042758u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042752u; recomp_jump(c, 0x6042758u); return;
}

void fn_06042758(X86 *RECOMP_CTX c) {
    {   /* 06042758 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042758u; recomp_jump(c, 0x604275du); return;
}

void fn_0604275d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0604275d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604275du; recomp_jump(c, 0x6042760u); return;
}

void fn_06042760(X86 *RECOMP_CTX c) {
    {   /* 06042760 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042766u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042760u; recomp_jump(c, 0x6042766u); return;
}

void fn_06042766(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06042766 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6042766u; recomp_jump(c, 0x604276cu); return;
}

void fn_0604276c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604276c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604276cu; recomp_jump(c, 0x604276eu); return;
}

void fn_0604276e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0604276e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604276eu; recomp_jump(c, 0x6042771u); return;
}

void fn_06042771(X86 *RECOMP_CTX c) {
    {   /* 06042771 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042771u; recomp_jump(c, 0x6042772u); return;
}

void fn_06042772(X86 *RECOMP_CTX c) {
    {   /* 06042772 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042775u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042772u; recomp_jump(c, 0x6042775u); return;
}

void fn_06042775(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06042775 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6042775u; recomp_jump(c, 0x6042778u); return;
}

void fn_06042778(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06042778 MOV EBX,EAX */
    c->eip = 0x6042778u; recomp_jump(c, 0x604277au); return;
}

void fn_0604277a(X86 *RECOMP_CTX c) {
    {   /* 0604277a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042780u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604277au; recomp_jump(c, 0x6042780u); return;
}

void fn_06042780(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06042780 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6042780u; recomp_jump(c, 0x6042782u); return;
}

void fn_06042782(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06042782 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6042782u; recomp_jump(c, 0x6042785u); return;
}

void fn_06042785(X86 *RECOMP_CTX c) {
    {   /* 06042785 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042785u; recomp_jump(c, 0x6042786u); return;
}

void fn_06042786(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042786 MOV ECX,ESI */
    c->eip = 0x6042786u; recomp_jump(c, 0x6042788u); return;
}

void fn_06042788(X86 *RECOMP_CTX c) {
    {   /* 06042788 CALL dword ptr [EAX + 0xec] */
        uint32_t t_ = rd32((c->r[0] + 0xecu));
        c->r[4] -= 4; wr32(c->r[4], 0x604278eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042788u; recomp_jump(c, 0x604278eu); return;
}

void fn_0604278e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0604278e MOV EDX,dword ptr [EDI] */
    c->eip = 0x604278eu; recomp_jump(c, 0x6042790u); return;
}

void fn_06042790(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06042790 MOV ESI,EAX */
    c->eip = 0x6042790u; recomp_jump(c, 0x6042792u); return;
}

void fn_06042792(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06042792 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6042792u; recomp_jump(c, 0x6042795u); return;
}

void fn_06042795(X86 *RECOMP_CTX c) {
    {   /* 06042795 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042795u; recomp_jump(c, 0x6042796u); return;
}

void fn_06042796(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06042796 MOV ECX,EDI */
    c->eip = 0x6042796u; recomp_jump(c, 0x6042798u); return;
}

void fn_06042798(X86 *RECOMP_CTX c) {
    {   /* 06042798 CALL dword ptr [EDX + 0xec] */
        uint32_t t_ = rd32((c->r[2] + 0xecu));
        c->r[4] -= 4; wr32(c->r[4], 0x604279eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042798u; recomp_jump(c, 0x604279eu); return;
}

void fn_0604279e(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0604279e MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x604279eu; recomp_jump(c, 0x60427a1u); return;
}

void fn_060427a1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 060427a1 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x60427a1u; recomp_jump(c, 0x60427a4u); return;
}

void fn_060427a4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 060427a4 MOV EAX,dword ptr [EAX] */
    c->eip = 0x60427a4u; recomp_jump(c, 0x60427a6u); return;
}

void fn_060427a6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 060427a6 MOV EDX,dword ptr [EBX] */
    c->eip = 0x60427a6u; recomp_jump(c, 0x60427a8u); return;
}

void fn_060427a8(X86 *RECOMP_CTX c) {
    {   /* 060427a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60427a8u; recomp_jump(c, 0x60427a9u); return;
}

void fn_060427a9(X86 *RECOMP_CTX c) {
    {   /* 060427a9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60427a9u; recomp_jump(c, 0x60427aau); return;
}

void fn_060427aa(X86 *RECOMP_CTX c) {
    {   /* 060427aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60427aau; recomp_jump(c, 0x60427abu); return;
}

void fn_060427ab(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060427ab MOV ECX,EBX */
    c->eip = 0x60427abu; recomp_jump(c, 0x60427adu); return;
}

void fn_060427ad(X86 *RECOMP_CTX c) {
    {   /* 060427ad CALL dword ptr [EDX + 0xf0] */
        uint32_t t_ = rd32((c->r[2] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], 0x60427b3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60427adu; recomp_jump(c, 0x60427b3u); return;
}

void fn_060427b3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 060427b3 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x60427b3u; recomp_jump(c, 0x60427b9u); return;
}

void fn_060427b9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060427b9 MOV EDX,dword ptr [ECX] */
    c->eip = 0x60427b9u; recomp_jump(c, 0x60427bbu); return;
}

void fn_060427bb(X86 *RECOMP_CTX c) {
    {   /* 060427bb CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x60427beu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60427bbu; recomp_jump(c, 0x60427beu); return;
}

void fn_060427be(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060427be MOV ESI,EAX */
    c->eip = 0x60427beu; recomp_jump(c, 0x60427c0u); return;
}

void fn_060427c0(X86 *RECOMP_CTX c) {
    {   /* 060427c0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60427c0u; recomp_jump(c, 0x60427c2u); return;
}

void fn_060427c2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60427c2u; recomp_jump(c, 0x604283fu); return; }  /* 060427c2 JE 0x604283f */
    c->eip = 0x60427c2u; recomp_jump(c, 0x60427c4u); return;
}

void fn_060427c4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060427c4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60427c4u; recomp_jump(c, 0x60427c6u); return;
}

void fn_060427c6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060427c6 MOV ECX,ESI */
    c->eip = 0x60427c6u; recomp_jump(c, 0x60427c8u); return;
}

void fn_060427c8(X86 *RECOMP_CTX c) {
    {   /* 060427c8 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x60427cbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60427c8u; recomp_jump(c, 0x60427cbu); return;
}

void fn_060427cb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060427cb MOV EDX,dword ptr [ESI] */
    c->eip = 0x60427cbu; recomp_jump(c, 0x60427cdu); return;
}

void fn_060427cd(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060427cd MOV EBX,EAX */
    c->eip = 0x60427cdu; recomp_jump(c, 0x60427cfu); return;
}

void fn_060427cf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 060427cf MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x60427cfu; recomp_jump(c, 0x60427d2u); return;
}

void fn_060427d2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 060427d2 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x60427d2u; recomp_jump(c, 0x60427d5u); return;
}

void fn_060427d5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060427d5 MOV ECX,ESI */
    c->eip = 0x60427d5u; recomp_jump(c, 0x60427d7u); return;
}

void fn_060427d7(X86 *RECOMP_CTX c) {
    {   /* 060427d7 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x60427ddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60427d7u; recomp_jump(c, 0x60427ddu); return;
}

void fn_060427dd(X86 *RECOMP_CTX c) {
    {   /* 060427dd CMP EBX,EAX */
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
    c->eip = 0x60427ddu; recomp_jump(c, 0x60427dfu); return;
}

void fn_060427df(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60427dfu; recomp_jump(c, 0x604283fu); return; }  /* 060427df JE 0x604283f */
    c->eip = 0x60427dfu; recomp_jump(c, 0x60427e1u); return;
}

void fn_060427e1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060427e1 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60427e1u; recomp_jump(c, 0x60427e4u); return;
}

void fn_060427e4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 060427e4 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x60427e4u; recomp_jump(c, 0x60427eau); return;
}

void fn_060427ea(X86 *RECOMP_CTX c) {
    {   /* 060427ea ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x60427eau; recomp_jump(c, 0x60427f0u); return;
}

void fn_060427f0(X86 *RECOMP_CTX c) {
    {   /* 060427f0 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x60427f3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60427f0u; recomp_jump(c, 0x60427f3u); return;
}

void fn_060427f3(X86 *RECOMP_CTX c) {
    {   /* 060427f3 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60427f3u; recomp_jump(c, 0x60427f6u); return;
}

void fn_060427f6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60427f6u; recomp_jump(c, 0x604283fu); return; }  /* 060427f6 JNE 0x604283f */
    c->eip = 0x60427f6u; recomp_jump(c, 0x60427f8u); return;
}

void fn_060427f8(X86 *RECOMP_CTX c) {
    {   /* 060427f8 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x60427fdu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x60427f8u; recomp_jump(c, 0x60427fdu); return;
}

void fn_060427fd(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060427fd MOV ESI,EAX */
    c->eip = 0x60427fdu; recomp_jump(c, 0x60427ffu); return;
}

void fn_060427ff(X86 *RECOMP_CTX c) {
    {   /* 060427ff CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6042804u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x60427ffu; recomp_jump(c, 0x6042804u); return;
}

void fn_06042804(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06042804 MOV EBX,EAX */
    c->eip = 0x6042804u; recomp_jump(c, 0x6042806u); return;
}

void fn_06042806(X86 *RECOMP_CTX c) {
    {   /* 06042806 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x604280bu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6042806u; recomp_jump(c, 0x604280bu); return;
}

void fn_0604280b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604280b MOV EDX,dword ptr [ESI] */
    c->eip = 0x604280bu; recomp_jump(c, 0x604280du); return;
}

void fn_0604280d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0604280d MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x604280du; recomp_jump(c, 0x6042810u); return;
}

void fn_06042810(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06042810 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6042810u; recomp_jump(c, 0x6042813u); return;
}

void fn_06042813(X86 *RECOMP_CTX c) {
    {   /* 06042813 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042813u; recomp_jump(c, 0x6042814u); return;
}

void fn_06042814(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042814 MOV ECX,ESI */
    c->eip = 0x6042814u; recomp_jump(c, 0x6042816u); return;
}

void fn_06042816(X86 *RECOMP_CTX c) {
    {   /* 06042816 CALL dword ptr [EDX + 0xec] */
        uint32_t t_ = rd32((c->r[2] + 0xecu));
        c->r[4] -= 4; wr32(c->r[4], 0x604281cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042816u; recomp_jump(c, 0x604281cu); return;
}

void fn_0604281c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0604281c MOV EDX,dword ptr [EBX] */
    c->eip = 0x604281cu; recomp_jump(c, 0x604281eu); return;
}

void fn_0604281e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604281e MOV ESI,EAX */
    c->eip = 0x604281eu; recomp_jump(c, 0x6042820u); return;
}

void fn_06042820(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 06042820 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6042820u; recomp_jump(c, 0x6042823u); return;
}

void fn_06042823(X86 *RECOMP_CTX c) {
    {   /* 06042823 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042823u; recomp_jump(c, 0x6042824u); return;
}

void fn_06042824(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06042824 MOV ECX,EBX */
    c->eip = 0x6042824u; recomp_jump(c, 0x6042826u); return;
}

void fn_06042826(X86 *RECOMP_CTX c) {
    {   /* 06042826 CALL dword ptr [EDX + 0xec] */
        uint32_t t_ = rd32((c->r[2] + 0xecu));
        c->r[4] -= 4; wr32(c->r[4], 0x604282cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042826u; recomp_jump(c, 0x604282cu); return;
}

void fn_0604282c(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0604282c MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x604282cu; recomp_jump(c, 0x604282fu); return;
}

void fn_0604282f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0604282f MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x604282fu; recomp_jump(c, 0x6042832u); return;
}

void fn_06042832(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06042832 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6042832u; recomp_jump(c, 0x6042834u); return;
}

void fn_06042834(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06042834 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6042834u; recomp_jump(c, 0x6042836u); return;
}

void fn_06042836(X86 *RECOMP_CTX c) {
    {   /* 06042836 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042836u; recomp_jump(c, 0x6042837u); return;
}

void fn_06042837(X86 *RECOMP_CTX c) {
    {   /* 06042837 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042837u; recomp_jump(c, 0x6042838u); return;
}

void fn_06042838(X86 *RECOMP_CTX c) {
    {   /* 06042838 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042838u; recomp_jump(c, 0x6042839u); return;
}

void fn_06042839(X86 *RECOMP_CTX c) {
    {   /* 06042839 CALL dword ptr [EDX + 0xa8] */
        uint32_t t_ = rd32((c->r[2] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], 0x604283fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042839u; recomp_jump(c, 0x604283fu); return;
}

void fn_0604283f(X86 *RECOMP_CTX c) {
    {   /* 0604283f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604283fu; recomp_jump(c, 0x6042840u); return;
}

void fn_06042840(X86 *RECOMP_CTX c) {
    {   /* 06042840 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6042840u; recomp_jump(c, 0x6042841u); return;
}

void fn_06042841(X86 *RECOMP_CTX c) {
    {   /* 06042841 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6042841u; recomp_jump(c, 0x6042842u); return;
}

void fn_06042842(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06042842 MOV ESP,EBP */
    c->eip = 0x6042842u; recomp_jump(c, 0x6042844u); return;
}

void fn_06042844(X86 *RECOMP_CTX c) {
    {   /* 06042844 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6042844u; recomp_jump(c, 0x6042845u); return;
}

void fn_06042845(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06042845 RET 0xc */
}

void fn_06042850(X86 *RECOMP_CTX c) {
    {   /* 06042850 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042850u; recomp_jump(c, 0x6042851u); return;
}

void fn_06042851(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06042851 MOV EBP,ESP */
    c->eip = 0x6042851u; recomp_jump(c, 0x6042853u); return;
}

void fn_06042853(X86 *RECOMP_CTX c) {
    {   /* 06042853 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x6042853u; recomp_jump(c, 0x6042856u); return;
}

void fn_06042856(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06042856 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6042856u; recomp_jump(c, 0x6042859u); return;
}

void fn_06042859(X86 *RECOMP_CTX c) {
    {   /* 06042859 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6042859u; recomp_jump(c, 0x604285bu); return;
}

void fn_0604285b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604285b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604285bu; recomp_jump(c, 0x604285eu); return;
}

void fn_0604285e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604285eu; recomp_jump(c, 0x6042865u); return; }  /* 0604285e JL 0x6042865 */
    c->eip = 0x604285eu; recomp_jump(c, 0x6042860u); return;
}

void fn_06042860(X86 *RECOMP_CTX c) {
    {   /* 06042860 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6042860u; recomp_jump(c, 0x6042863u); return;
}

void fn_06042863(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6042863u; recomp_jump(c, 0x6042866u); return; }  /* 06042863 JL 0x6042866 */
    c->eip = 0x6042863u; recomp_jump(c, 0x6042865u); return;
}

void fn_06042865(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06042865 INT3 */
}

void fn_06042866(X86 *RECOMP_CTX c) {
    {   /* 06042866 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042866u; recomp_jump(c, 0x6042867u); return;
}

void fn_06042867(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06042867 SHL EAX,0x5 */
    c->eip = 0x6042867u; recomp_jump(c, 0x604286au); return;
}

void fn_0604286a(X86 *RECOMP_CTX c) {
    {   /* 0604286a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604286au; recomp_jump(c, 0x604286cu); return;
}

void fn_0604286c(X86 *RECOMP_CTX c) {
    {   /* 0604286c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604286cu; recomp_jump(c, 0x604286du); return;
}

void fn_0604286d(X86 *RECOMP_CTX c) {
    {   /* 0604286d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604286du; recomp_jump(c, 0x604286eu); return;
}

void fn_0604286e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604286e MOV ECX,EAX */
    c->eip = 0x604286eu; recomp_jump(c, 0x6042870u); return;
}

void fn_06042870(X86 *RECOMP_CTX c) {
    {   /* 06042870 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6042875u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6042870u; recomp_jump(c, 0x6042875u); return;
}

void fn_06042875(X86 *RECOMP_CTX c) {
    {   /* 06042875 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6042875u; recomp_jump(c, 0x6042878u); return;
}

void fn_06042878(X86 *RECOMP_CTX c) {
    {   /* 06042878 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042878u; recomp_jump(c, 0x604287du); return;
}

void fn_0604287d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0604287d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x604287du; recomp_jump(c, 0x6042880u); return;
}

void fn_06042880(X86 *RECOMP_CTX c) {
    {   /* 06042880 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042886u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042880u; recomp_jump(c, 0x6042886u); return;
}

void fn_06042886(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06042886 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6042886u; recomp_jump(c, 0x604288cu); return;
}

void fn_0604288c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604288c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604288cu; recomp_jump(c, 0x604288eu); return;
}

void fn_0604288e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0604288e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x604288eu; recomp_jump(c, 0x6042891u); return;
}

void fn_06042891(X86 *RECOMP_CTX c) {
    {   /* 06042891 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042891u; recomp_jump(c, 0x6042892u); return;
}

void fn_06042892(X86 *RECOMP_CTX c) {
    {   /* 06042892 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042895u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042892u; recomp_jump(c, 0x6042895u); return;
}

void fn_06042895(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06042895 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6042895u; recomp_jump(c, 0x6042898u); return;
}

void fn_06042898(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06042898 MOV ESI,EAX */
    c->eip = 0x6042898u; recomp_jump(c, 0x604289au); return;
}

void fn_0604289a(X86 *RECOMP_CTX c) {
    {   /* 0604289a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60428a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604289au; recomp_jump(c, 0x60428a0u); return;
}

void fn_060428a0(X86 *RECOMP_CTX c) {
    {   /* 060428a0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60428a0u; recomp_jump(c, 0x60428a5u); return;
}

void fn_060428a5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060428a5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60428a5u; recomp_jump(c, 0x60428a8u); return;
}

void fn_060428a8(X86 *RECOMP_CTX c) {
    {   /* 060428a8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60428aeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60428a8u; recomp_jump(c, 0x60428aeu); return;
}

void fn_060428ae(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060428ae MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60428aeu; recomp_jump(c, 0x60428b4u); return;
}

void fn_060428b4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060428b4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x60428b4u; recomp_jump(c, 0x60428b6u); return;
}

void fn_060428b6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 060428b6 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x60428b6u; recomp_jump(c, 0x60428b9u); return;
}

void fn_060428b9(X86 *RECOMP_CTX c) {
    {   /* 060428b9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60428b9u; recomp_jump(c, 0x60428bau); return;
}

void fn_060428ba(X86 *RECOMP_CTX c) {
    {   /* 060428ba CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60428bdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60428bau; recomp_jump(c, 0x60428bdu); return;
}

void fn_060428bd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060428bd LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60428bdu; recomp_jump(c, 0x60428c0u); return;
}

void fn_060428c0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 060428c0 MOV EDI,EAX */
    c->eip = 0x60428c0u; recomp_jump(c, 0x60428c2u); return;
}

void fn_060428c2(X86 *RECOMP_CTX c) {
    {   /* 060428c2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60428c8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60428c2u; recomp_jump(c, 0x60428c8u); return;
}

void fn_060428c8(X86 *RECOMP_CTX c) {
    {   /* 060428c8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60428c8u; recomp_jump(c, 0x60428cdu); return;
}

void fn_060428cd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 060428cd LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60428cdu; recomp_jump(c, 0x60428d0u); return;
}

void fn_060428d0(X86 *RECOMP_CTX c) {
    {   /* 060428d0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60428d6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60428d0u; recomp_jump(c, 0x60428d6u); return;
}

void fn_060428d6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060428d6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60428d6u; recomp_jump(c, 0x60428dcu); return;
}

void fn_060428dc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060428dc MOV EAX,dword ptr [ECX] */
    c->eip = 0x60428dcu; recomp_jump(c, 0x60428deu); return;
}

void fn_060428de(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 060428de LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60428deu; recomp_jump(c, 0x60428e1u); return;
}

void fn_060428e1(X86 *RECOMP_CTX c) {
    {   /* 060428e1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60428e1u; recomp_jump(c, 0x60428e2u); return;
}

void fn_060428e2(X86 *RECOMP_CTX c) {
    {   /* 060428e2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60428e5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60428e2u; recomp_jump(c, 0x60428e5u); return;
}

void fn_060428e5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 060428e5 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60428e5u; recomp_jump(c, 0x60428e8u); return;
}

void fn_060428e8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060428e8 MOV EBX,EAX */
    c->eip = 0x60428e8u; recomp_jump(c, 0x60428eau); return;
}

void fn_060428ea(X86 *RECOMP_CTX c) {
    {   /* 060428ea CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60428f0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60428eau; recomp_jump(c, 0x60428f0u); return;
}

void fn_060428f0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060428f0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60428f0u; recomp_jump(c, 0x60428f2u); return;
}

void fn_060428f2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 060428f2 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60428f2u; recomp_jump(c, 0x60428f5u); return;
}

void fn_060428f5(X86 *RECOMP_CTX c) {
    {   /* 060428f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60428f5u; recomp_jump(c, 0x60428f6u); return;
}

void fn_060428f6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060428f6 MOV ECX,ESI */
    c->eip = 0x60428f6u; recomp_jump(c, 0x60428f8u); return;
}

void fn_060428f8(X86 *RECOMP_CTX c) {
    {   /* 060428f8 CALL dword ptr [EAX + 0xf4] */
        uint32_t t_ = rd32((c->r[0] + 0xf4u));
        c->r[4] -= 4; wr32(c->r[4], 0x60428feu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60428f8u; recomp_jump(c, 0x60428feu); return;
}

void fn_060428fe(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 060428fe MOV EDX,dword ptr [EDI] */
    c->eip = 0x60428feu; recomp_jump(c, 0x6042900u); return;
}

void fn_06042900(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06042900 MOV ESI,EAX */
    c->eip = 0x6042900u; recomp_jump(c, 0x6042902u); return;
}

void fn_06042902(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06042902 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6042902u; recomp_jump(c, 0x6042905u); return;
}

void fn_06042905(X86 *RECOMP_CTX c) {
    {   /* 06042905 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042905u; recomp_jump(c, 0x6042906u); return;
}

void fn_06042906(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06042906 MOV ECX,EDI */
    c->eip = 0x6042906u; recomp_jump(c, 0x6042908u); return;
}

void fn_06042908(X86 *RECOMP_CTX c) {
    {   /* 06042908 CALL dword ptr [EDX + 0xf4] */
        uint32_t t_ = rd32((c->r[2] + 0xf4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604290eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042908u; recomp_jump(c, 0x604290eu); return;
}

void fn_0604290e(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0604290e MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x604290eu; recomp_jump(c, 0x6042911u); return;
}

void fn_06042911(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06042911 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6042911u; recomp_jump(c, 0x6042914u); return;
}

void fn_06042914(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06042914 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6042914u; recomp_jump(c, 0x6042916u); return;
}

void fn_06042916(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06042916 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6042916u; recomp_jump(c, 0x6042918u); return;
}

void fn_06042918(X86 *RECOMP_CTX c) {
    {   /* 06042918 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042918u; recomp_jump(c, 0x6042919u); return;
}

void fn_06042919(X86 *RECOMP_CTX c) {
    {   /* 06042919 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042919u; recomp_jump(c, 0x604291au); return;
}

void fn_0604291a(X86 *RECOMP_CTX c) {
    {   /* 0604291a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604291au; recomp_jump(c, 0x604291bu); return;
}

void fn_0604291b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604291b MOV ECX,EBX */
    c->eip = 0x604291bu; recomp_jump(c, 0x604291du); return;
}

void fn_0604291d(X86 *RECOMP_CTX c) {
    {   /* 0604291d CALL dword ptr [EDX + 0xf8] */
        uint32_t t_ = rd32((c->r[2] + 0xf8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042923u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604291du; recomp_jump(c, 0x6042923u); return;
}

void fn_06042923(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 06042923 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x6042923u; recomp_jump(c, 0x6042929u); return;
}

void fn_06042929(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06042929 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6042929u; recomp_jump(c, 0x604292bu); return;
}

void fn_0604292b(X86 *RECOMP_CTX c) {
    {   /* 0604292b CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x604292eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604292bu; recomp_jump(c, 0x604292eu); return;
}

void fn_0604292e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604292e MOV ESI,EAX */
    c->eip = 0x604292eu; recomp_jump(c, 0x6042930u); return;
}

void fn_06042930(X86 *RECOMP_CTX c) {
    {   /* 06042930 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6042930u; recomp_jump(c, 0x6042932u); return;
}

void fn_06042932(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6042932u; recomp_jump(c, 0x60429afu); return; }  /* 06042932 JE 0x60429af */
    c->eip = 0x6042932u; recomp_jump(c, 0x6042934u); return;
}

void fn_06042934(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06042934 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6042934u; recomp_jump(c, 0x6042936u); return;
}

void fn_06042936(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042936 MOV ECX,ESI */
    c->eip = 0x6042936u; recomp_jump(c, 0x6042938u); return;
}

void fn_06042938(X86 *RECOMP_CTX c) {
    {   /* 06042938 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x604293bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042938u; recomp_jump(c, 0x604293bu); return;
}

void fn_0604293b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604293b MOV EDX,dword ptr [ESI] */
    c->eip = 0x604293bu; recomp_jump(c, 0x604293du); return;
}

void fn_0604293d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0604293d MOV EBX,EAX */
    c->eip = 0x604293du; recomp_jump(c, 0x604293fu); return;
}

void fn_0604293f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0604293f MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x604293fu; recomp_jump(c, 0x6042942u); return;
}

void fn_06042942(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 06042942 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x6042942u; recomp_jump(c, 0x6042945u); return;
}

void fn_06042945(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042945 MOV ECX,ESI */
    c->eip = 0x6042945u; recomp_jump(c, 0x6042947u); return;
}

void fn_06042947(X86 *RECOMP_CTX c) {
    {   /* 06042947 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x604294du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042947u; recomp_jump(c, 0x604294du); return;
}

void fn_0604294d(X86 *RECOMP_CTX c) {
    {   /* 0604294d CMP EBX,EAX */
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
    c->eip = 0x604294du; recomp_jump(c, 0x604294fu); return;
}

void fn_0604294f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604294fu; recomp_jump(c, 0x60429afu); return; }  /* 0604294f JE 0x60429af */
    c->eip = 0x604294fu; recomp_jump(c, 0x6042951u); return;
}

void fn_06042951(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06042951 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6042951u; recomp_jump(c, 0x6042954u); return;
}

void fn_06042954(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 06042954 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x6042954u; recomp_jump(c, 0x604295au); return;
}

void fn_0604295a(X86 *RECOMP_CTX c) {
    {   /* 0604295a ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x604295au; recomp_jump(c, 0x6042960u); return;
}

void fn_06042960(X86 *RECOMP_CTX c) {
    {   /* 06042960 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042963u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042960u; recomp_jump(c, 0x6042963u); return;
}

void fn_06042963(X86 *RECOMP_CTX c) {
    {   /* 06042963 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6042963u; recomp_jump(c, 0x6042966u); return;
}

void fn_06042966(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6042966u; recomp_jump(c, 0x60429afu); return; }  /* 06042966 JNE 0x60429af */
    c->eip = 0x6042966u; recomp_jump(c, 0x6042968u); return;
}

void fn_06042968(X86 *RECOMP_CTX c) {
    {   /* 06042968 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x604296du);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6042968u; recomp_jump(c, 0x604296du); return;
}

void fn_0604296d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604296d MOV ESI,EAX */
    c->eip = 0x604296du; recomp_jump(c, 0x604296fu); return;
}

void fn_0604296f(X86 *RECOMP_CTX c) {
    {   /* 0604296f CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6042974u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x604296fu; recomp_jump(c, 0x6042974u); return;
}

void fn_06042974(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06042974 MOV EBX,EAX */
    c->eip = 0x6042974u; recomp_jump(c, 0x6042976u); return;
}

void fn_06042976(X86 *RECOMP_CTX c) {
    {   /* 06042976 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x604297bu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6042976u; recomp_jump(c, 0x604297bu); return;
}

void fn_0604297b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604297b MOV EDX,dword ptr [ESI] */
    c->eip = 0x604297bu; recomp_jump(c, 0x604297du); return;
}

void fn_0604297d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0604297d MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x604297du; recomp_jump(c, 0x6042980u); return;
}

void fn_06042980(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06042980 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6042980u; recomp_jump(c, 0x6042983u); return;
}

void fn_06042983(X86 *RECOMP_CTX c) {
    {   /* 06042983 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042983u; recomp_jump(c, 0x6042984u); return;
}

void fn_06042984(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042984 MOV ECX,ESI */
    c->eip = 0x6042984u; recomp_jump(c, 0x6042986u); return;
}

void fn_06042986(X86 *RECOMP_CTX c) {
    {   /* 06042986 CALL dword ptr [EDX + 0xf4] */
        uint32_t t_ = rd32((c->r[2] + 0xf4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604298cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042986u; recomp_jump(c, 0x604298cu); return;
}

void fn_0604298c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0604298c MOV EDX,dword ptr [EBX] */
    c->eip = 0x604298cu; recomp_jump(c, 0x604298eu); return;
}

void fn_0604298e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604298e MOV ESI,EAX */
    c->eip = 0x604298eu; recomp_jump(c, 0x6042990u); return;
}

void fn_06042990(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 06042990 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6042990u; recomp_jump(c, 0x6042993u); return;
}

void fn_06042993(X86 *RECOMP_CTX c) {
    {   /* 06042993 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042993u; recomp_jump(c, 0x6042994u); return;
}

void fn_06042994(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06042994 MOV ECX,EBX */
    c->eip = 0x6042994u; recomp_jump(c, 0x6042996u); return;
}

void fn_06042996(X86 *RECOMP_CTX c) {
    {   /* 06042996 CALL dword ptr [EDX + 0xf4] */
        uint32_t t_ = rd32((c->r[2] + 0xf4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604299cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042996u; recomp_jump(c, 0x604299cu); return;
}

void fn_0604299c(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0604299c MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x604299cu; recomp_jump(c, 0x604299fu); return;
}

void fn_0604299f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0604299f MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x604299fu; recomp_jump(c, 0x60429a2u); return;
}

void fn_060429a2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 060429a2 MOV EAX,dword ptr [EAX] */
    c->eip = 0x60429a2u; recomp_jump(c, 0x60429a4u); return;
}

void fn_060429a4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060429a4 MOV EDX,dword ptr [ECX] */
    c->eip = 0x60429a4u; recomp_jump(c, 0x60429a6u); return;
}

void fn_060429a6(X86 *RECOMP_CTX c) {
    {   /* 060429a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60429a6u; recomp_jump(c, 0x60429a7u); return;
}

void fn_060429a7(X86 *RECOMP_CTX c) {
    {   /* 060429a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60429a7u; recomp_jump(c, 0x60429a8u); return;
}

void fn_060429a8(X86 *RECOMP_CTX c) {
    {   /* 060429a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60429a8u; recomp_jump(c, 0x60429a9u); return;
}

void fn_060429a9(X86 *RECOMP_CTX c) {
    {   /* 060429a9 CALL dword ptr [EDX + 0xb0] */
        uint32_t t_ = rd32((c->r[2] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], 0x60429afu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60429a9u; recomp_jump(c, 0x60429afu); return;
}

void fn_060429af(X86 *RECOMP_CTX c) {
    {   /* 060429af POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60429afu; recomp_jump(c, 0x60429b0u); return;
}

void fn_060429b0(X86 *RECOMP_CTX c) {
    {   /* 060429b0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60429b0u; recomp_jump(c, 0x60429b1u); return;
}

void fn_060429b1(X86 *RECOMP_CTX c) {
    {   /* 060429b1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60429b1u; recomp_jump(c, 0x60429b2u); return;
}

void fn_060429b2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060429b2 MOV ESP,EBP */
    c->eip = 0x60429b2u; recomp_jump(c, 0x60429b4u); return;
}

void fn_060429b4(X86 *RECOMP_CTX c) {
    {   /* 060429b4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60429b4u; recomp_jump(c, 0x60429b5u); return;
}

void fn_060429b5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060429b5 RET 0xc */
}

void fn_060429c0(X86 *RECOMP_CTX c) {
    {   /* 060429c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60429c0u; recomp_jump(c, 0x60429c1u); return;
}

void fn_060429c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060429c1 MOV EBP,ESP */
    c->eip = 0x60429c1u; recomp_jump(c, 0x60429c3u); return;
}

void fn_060429c3(X86 *RECOMP_CTX c) {
    {   /* 060429c3 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x60429c3u; recomp_jump(c, 0x60429c6u); return;
}

void fn_060429c6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060429c6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60429c6u; recomp_jump(c, 0x60429c9u); return;
}

void fn_060429c9(X86 *RECOMP_CTX c) {
    {   /* 060429c9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60429c9u; recomp_jump(c, 0x60429cbu); return;
}

void fn_060429cb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060429cb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60429cbu; recomp_jump(c, 0x60429ceu); return;
}

void fn_060429ce(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60429ceu; recomp_jump(c, 0x60429d5u); return; }  /* 060429ce JL 0x60429d5 */
    c->eip = 0x60429ceu; recomp_jump(c, 0x60429d0u); return;
}

void fn_060429d0(X86 *RECOMP_CTX c) {
    {   /* 060429d0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60429d0u; recomp_jump(c, 0x60429d3u); return;
}

void fn_060429d3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60429d3u; recomp_jump(c, 0x60429d6u); return; }  /* 060429d3 JL 0x60429d6 */
    c->eip = 0x60429d3u; recomp_jump(c, 0x60429d5u); return;
}

void fn_060429d5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060429d5 INT3 */
}

void fn_060429d6(X86 *RECOMP_CTX c) {
    {   /* 060429d6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60429d6u; recomp_jump(c, 0x60429d7u); return;
}

void fn_060429d7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060429d7 SHL EAX,0x5 */
    c->eip = 0x60429d7u; recomp_jump(c, 0x60429dau); return;
}

void fn_060429da(X86 *RECOMP_CTX c) {
    {   /* 060429da ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60429dau; recomp_jump(c, 0x60429dcu); return;
}

void fn_060429dc(X86 *RECOMP_CTX c) {
    {   /* 060429dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60429dcu; recomp_jump(c, 0x60429ddu); return;
}

void fn_060429dd(X86 *RECOMP_CTX c) {
    {   /* 060429dd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60429ddu; recomp_jump(c, 0x60429deu); return;
}

void fn_060429de(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060429de MOV ECX,EAX */
    c->eip = 0x60429deu; recomp_jump(c, 0x60429e0u); return;
}

void fn_060429e0(X86 *RECOMP_CTX c) {
    {   /* 060429e0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60429e5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60429e0u; recomp_jump(c, 0x60429e5u); return;
}

void fn_060429e5(X86 *RECOMP_CTX c) {
    {   /* 060429e5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60429e5u; recomp_jump(c, 0x60429e8u); return;
}

void fn_060429e8(X86 *RECOMP_CTX c) {
    {   /* 060429e8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60429e8u; recomp_jump(c, 0x60429edu); return;
}

void fn_060429ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060429ed LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60429edu; recomp_jump(c, 0x60429f0u); return;
}

void fn_060429f0(X86 *RECOMP_CTX c) {
    {   /* 060429f0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60429f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60429f0u; recomp_jump(c, 0x60429f6u); return;
}

void fn_060429f6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060429f6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60429f6u; recomp_jump(c, 0x60429fcu); return;
}

void fn_060429fc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060429fc MOV EAX,dword ptr [ECX] */
    c->eip = 0x60429fcu; recomp_jump(c, 0x60429feu); return;
}

void fn_060429fe(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 060429fe LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x60429feu; recomp_jump(c, 0x6042a01u); return;
}

void fn_06042a01(X86 *RECOMP_CTX c) {
    {   /* 06042a01 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042a01u; recomp_jump(c, 0x6042a02u); return;
}

void fn_06042a02(X86 *RECOMP_CTX c) {
    {   /* 06042a02 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042a05u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042a02u; recomp_jump(c, 0x6042a05u); return;
}

void fn_06042a05(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06042a05 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6042a05u; recomp_jump(c, 0x6042a08u); return;
}

void fn_06042a08(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06042a08 MOV ESI,EAX */
    c->eip = 0x6042a08u; recomp_jump(c, 0x6042a0au); return;
}

void fn_06042a0a(X86 *RECOMP_CTX c) {
    {   /* 06042a0a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042a10u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042a0au; recomp_jump(c, 0x6042a10u); return;
}

void fn_06042a10(X86 *RECOMP_CTX c) {
    {   /* 06042a10 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042a10u; recomp_jump(c, 0x6042a15u); return;
}

void fn_06042a15(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06042a15 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6042a15u; recomp_jump(c, 0x6042a18u); return;
}

void fn_06042a18(X86 *RECOMP_CTX c) {
    {   /* 06042a18 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042a1eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042a18u; recomp_jump(c, 0x6042a1eu); return;
}

void fn_06042a1e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06042a1e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6042a1eu; recomp_jump(c, 0x6042a24u); return;
}

void fn_06042a24(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06042a24 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6042a24u; recomp_jump(c, 0x6042a26u); return;
}

void fn_06042a26(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06042a26 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6042a26u; recomp_jump(c, 0x6042a29u); return;
}

void fn_06042a29(X86 *RECOMP_CTX c) {
    {   /* 06042a29 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042a29u; recomp_jump(c, 0x6042a2au); return;
}

void fn_06042a2a(X86 *RECOMP_CTX c) {
    {   /* 06042a2a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042a2du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042a2au; recomp_jump(c, 0x6042a2du); return;
}

void fn_06042a2d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06042a2d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6042a2du; recomp_jump(c, 0x6042a30u); return;
}

void fn_06042a30(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06042a30 MOV EDI,EAX */
    c->eip = 0x6042a30u; recomp_jump(c, 0x6042a32u); return;
}

void fn_06042a32(X86 *RECOMP_CTX c) {
    {   /* 06042a32 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042a38u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042a32u; recomp_jump(c, 0x6042a38u); return;
}

void fn_06042a38(X86 *RECOMP_CTX c) {
    {   /* 06042a38 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042a38u; recomp_jump(c, 0x6042a3du); return;
}

void fn_06042a3d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06042a3d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6042a3du; recomp_jump(c, 0x6042a40u); return;
}

void fn_06042a40(X86 *RECOMP_CTX c) {
    {   /* 06042a40 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042a46u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042a40u; recomp_jump(c, 0x6042a46u); return;
}

void fn_06042a46(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06042a46 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6042a46u; recomp_jump(c, 0x6042a4cu); return;
}

void fn_06042a4c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06042a4c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6042a4cu; recomp_jump(c, 0x6042a4eu); return;
}

void fn_06042a4e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 06042a4e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6042a4eu; recomp_jump(c, 0x6042a51u); return;
}

void fn_06042a51(X86 *RECOMP_CTX c) {
    {   /* 06042a51 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042a51u; recomp_jump(c, 0x6042a52u); return;
}

void fn_06042a52(X86 *RECOMP_CTX c) {
    {   /* 06042a52 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042a55u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042a52u; recomp_jump(c, 0x6042a55u); return;
}

void fn_06042a55(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06042a55 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6042a55u; recomp_jump(c, 0x6042a58u); return;
}

void fn_06042a58(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06042a58 MOV EBX,EAX */
    c->eip = 0x6042a58u; recomp_jump(c, 0x6042a5au); return;
}

void fn_06042a5a(X86 *RECOMP_CTX c) {
    {   /* 06042a5a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042a60u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042a5au; recomp_jump(c, 0x6042a60u); return;
}

void fn_06042a60(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06042a60 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6042a60u; recomp_jump(c, 0x6042a62u); return;
}

void fn_06042a62(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06042a62 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6042a62u; recomp_jump(c, 0x6042a65u); return;
}

void fn_06042a65(X86 *RECOMP_CTX c) {
    {   /* 06042a65 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042a65u; recomp_jump(c, 0x6042a66u); return;
}

void fn_06042a66(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042a66 MOV ECX,ESI */
    c->eip = 0x6042a66u; recomp_jump(c, 0x6042a68u); return;
}

void fn_06042a68(X86 *RECOMP_CTX c) {
    {   /* 06042a68 CALL dword ptr [EAX + 0xfc] */
        uint32_t t_ = rd32((c->r[0] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6042a6eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042a68u; recomp_jump(c, 0x6042a6eu); return;
}

void fn_06042a6e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06042a6e MOV EDX,dword ptr [EDI] */
    c->eip = 0x6042a6eu; recomp_jump(c, 0x6042a70u); return;
}

void fn_06042a70(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06042a70 MOV ESI,EAX */
    c->eip = 0x6042a70u; recomp_jump(c, 0x6042a72u); return;
}

void fn_06042a72(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06042a72 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6042a72u; recomp_jump(c, 0x6042a75u); return;
}

void fn_06042a75(X86 *RECOMP_CTX c) {
    {   /* 06042a75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042a75u; recomp_jump(c, 0x6042a76u); return;
}

void fn_06042a76(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06042a76 MOV ECX,EDI */
    c->eip = 0x6042a76u; recomp_jump(c, 0x6042a78u); return;
}

void fn_06042a78(X86 *RECOMP_CTX c) {
    {   /* 06042a78 CALL dword ptr [EDX + 0xfc] */
        uint32_t t_ = rd32((c->r[2] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6042a7eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042a78u; recomp_jump(c, 0x6042a7eu); return;
}

void fn_06042a7e(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06042a7e MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6042a7eu; recomp_jump(c, 0x6042a81u); return;
}

void fn_06042a81(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06042a81 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6042a81u; recomp_jump(c, 0x6042a84u); return;
}

void fn_06042a84(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06042a84 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6042a84u; recomp_jump(c, 0x6042a86u); return;
}

void fn_06042a86(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06042a86 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6042a86u; recomp_jump(c, 0x6042a88u); return;
}

void fn_06042a88(X86 *RECOMP_CTX c) {
    {   /* 06042a88 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042a88u; recomp_jump(c, 0x6042a89u); return;
}

void fn_06042a89(X86 *RECOMP_CTX c) {
    {   /* 06042a89 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042a89u; recomp_jump(c, 0x6042a8au); return;
}

void fn_06042a8a(X86 *RECOMP_CTX c) {
    {   /* 06042a8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042a8au; recomp_jump(c, 0x6042a8bu); return;
}

void fn_06042a8b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06042a8b MOV ECX,EBX */
    c->eip = 0x6042a8bu; recomp_jump(c, 0x6042a8du); return;
}

void fn_06042a8d(X86 *RECOMP_CTX c) {
    {   /* 06042a8d CALL dword ptr [EDX + 0x100] */
        uint32_t t_ = rd32((c->r[2] + 0x100u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042a93u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042a8du; recomp_jump(c, 0x6042a93u); return;
}

void fn_06042a93(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 06042a93 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x6042a93u; recomp_jump(c, 0x6042a99u); return;
}

void fn_06042a99(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06042a99 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6042a99u; recomp_jump(c, 0x6042a9bu); return;
}

void fn_06042a9b(X86 *RECOMP_CTX c) {
    {   /* 06042a9b CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042a9eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042a9bu; recomp_jump(c, 0x6042a9eu); return;
}

void fn_06042a9e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06042a9e MOV ESI,EAX */
    c->eip = 0x6042a9eu; recomp_jump(c, 0x6042aa0u); return;
}

void fn_06042aa0(X86 *RECOMP_CTX c) {
    {   /* 06042aa0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6042aa0u; recomp_jump(c, 0x6042aa2u); return;
}

void fn_06042aa2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6042aa2u; recomp_jump(c, 0x6042b1fu); return; }  /* 06042aa2 JE 0x6042b1f */
    c->eip = 0x6042aa2u; recomp_jump(c, 0x6042aa4u); return;
}

void fn_06042aa4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06042aa4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6042aa4u; recomp_jump(c, 0x6042aa6u); return;
}

void fn_06042aa6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042aa6 MOV ECX,ESI */
    c->eip = 0x6042aa6u; recomp_jump(c, 0x6042aa8u); return;
}

void fn_06042aa8(X86 *RECOMP_CTX c) {
    {   /* 06042aa8 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042aabu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042aa8u; recomp_jump(c, 0x6042aabu); return;
}

void fn_06042aab(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06042aab MOV EDX,dword ptr [ESI] */
    c->eip = 0x6042aabu; recomp_jump(c, 0x6042aadu); return;
}

void fn_06042aad(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06042aad MOV EBX,EAX */
    c->eip = 0x6042aadu; recomp_jump(c, 0x6042aafu); return;
}

void fn_06042aaf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 06042aaf MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x6042aafu; recomp_jump(c, 0x6042ab2u); return;
}

void fn_06042ab2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 06042ab2 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x6042ab2u; recomp_jump(c, 0x6042ab5u); return;
}

void fn_06042ab5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042ab5 MOV ECX,ESI */
    c->eip = 0x6042ab5u; recomp_jump(c, 0x6042ab7u); return;
}

void fn_06042ab7(X86 *RECOMP_CTX c) {
    {   /* 06042ab7 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042abdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042ab7u; recomp_jump(c, 0x6042abdu); return;
}

void fn_06042abd(X86 *RECOMP_CTX c) {
    {   /* 06042abd CMP EBX,EAX */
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
    c->eip = 0x6042abdu; recomp_jump(c, 0x6042abfu); return;
}

void fn_06042abf(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6042abfu; recomp_jump(c, 0x6042b1fu); return; }  /* 06042abf JE 0x6042b1f */
    c->eip = 0x6042abfu; recomp_jump(c, 0x6042ac1u); return;
}

void fn_06042ac1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06042ac1 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6042ac1u; recomp_jump(c, 0x6042ac4u); return;
}

void fn_06042ac4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 06042ac4 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x6042ac4u; recomp_jump(c, 0x6042acau); return;
}

void fn_06042aca(X86 *RECOMP_CTX c) {
    {   /* 06042aca ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x6042acau; recomp_jump(c, 0x6042ad0u); return;
}

void fn_06042ad0(X86 *RECOMP_CTX c) {
    {   /* 06042ad0 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042ad3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042ad0u; recomp_jump(c, 0x6042ad3u); return;
}

void fn_06042ad3(X86 *RECOMP_CTX c) {
    {   /* 06042ad3 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6042ad3u; recomp_jump(c, 0x6042ad6u); return;
}

void fn_06042ad6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6042ad6u; recomp_jump(c, 0x6042b1fu); return; }  /* 06042ad6 JNE 0x6042b1f */
    c->eip = 0x6042ad6u; recomp_jump(c, 0x6042ad8u); return;
}

void fn_06042ad8(X86 *RECOMP_CTX c) {
    {   /* 06042ad8 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6042addu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6042ad8u; recomp_jump(c, 0x6042addu); return;
}

void fn_06042add(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06042add MOV ESI,EAX */
    c->eip = 0x6042addu; recomp_jump(c, 0x6042adfu); return;
}

void fn_06042adf(X86 *RECOMP_CTX c) {
    {   /* 06042adf CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6042ae4u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6042adfu; recomp_jump(c, 0x6042ae4u); return;
}

void fn_06042ae4(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06042ae4 MOV EBX,EAX */
    c->eip = 0x6042ae4u; recomp_jump(c, 0x6042ae6u); return;
}

void fn_06042ae6(X86 *RECOMP_CTX c) {
    {   /* 06042ae6 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6042aebu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6042ae6u; recomp_jump(c, 0x6042aebu); return;
}

void fn_06042aeb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06042aeb MOV EDX,dword ptr [ESI] */
    c->eip = 0x6042aebu; recomp_jump(c, 0x6042aedu); return;
}

void fn_06042aed(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 06042aed MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x6042aedu; recomp_jump(c, 0x6042af0u); return;
}

void fn_06042af0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06042af0 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6042af0u; recomp_jump(c, 0x6042af3u); return;
}

void fn_06042af3(X86 *RECOMP_CTX c) {
    {   /* 06042af3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042af3u; recomp_jump(c, 0x6042af4u); return;
}

void fn_06042af4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042af4 MOV ECX,ESI */
    c->eip = 0x6042af4u; recomp_jump(c, 0x6042af6u); return;
}

void fn_06042af6(X86 *RECOMP_CTX c) {
    {   /* 06042af6 CALL dword ptr [EDX + 0xfc] */
        uint32_t t_ = rd32((c->r[2] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6042afcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042af6u; recomp_jump(c, 0x6042afcu); return;
}

void fn_06042afc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06042afc MOV EDX,dword ptr [EBX] */
    c->eip = 0x6042afcu; recomp_jump(c, 0x6042afeu); return;
}

void fn_06042afe(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06042afe MOV ESI,EAX */
    c->eip = 0x6042afeu; recomp_jump(c, 0x6042b00u); return;
}

void fn_06042b00(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 06042b00 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6042b00u; recomp_jump(c, 0x6042b03u); return;
}

void fn_06042b03(X86 *RECOMP_CTX c) {
    {   /* 06042b03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042b03u; recomp_jump(c, 0x6042b04u); return;
}

void fn_06042b04(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06042b04 MOV ECX,EBX */
    c->eip = 0x6042b04u; recomp_jump(c, 0x6042b06u); return;
}

void fn_06042b06(X86 *RECOMP_CTX c) {
    {   /* 06042b06 CALL dword ptr [EDX + 0xfc] */
        uint32_t t_ = rd32((c->r[2] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6042b0cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042b06u; recomp_jump(c, 0x6042b0cu); return;
}

void fn_06042b0c(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 06042b0c MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x6042b0cu; recomp_jump(c, 0x6042b0fu); return;
}

void fn_06042b0f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06042b0f MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6042b0fu; recomp_jump(c, 0x6042b12u); return;
}

void fn_06042b12(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06042b12 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6042b12u; recomp_jump(c, 0x6042b14u); return;
}

void fn_06042b14(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06042b14 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6042b14u; recomp_jump(c, 0x6042b16u); return;
}

void fn_06042b16(X86 *RECOMP_CTX c) {
    {   /* 06042b16 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042b16u; recomp_jump(c, 0x6042b17u); return;
}

void fn_06042b17(X86 *RECOMP_CTX c) {
    {   /* 06042b17 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042b17u; recomp_jump(c, 0x6042b18u); return;
}

void fn_06042b18(X86 *RECOMP_CTX c) {
    {   /* 06042b18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042b18u; recomp_jump(c, 0x6042b19u); return;
}

void fn_06042b19(X86 *RECOMP_CTX c) {
    {   /* 06042b19 CALL dword ptr [EDX + 0xb8] */
        uint32_t t_ = rd32((c->r[2] + 0xb8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042b1fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042b19u; recomp_jump(c, 0x6042b1fu); return;
}

void fn_06042b1f(X86 *RECOMP_CTX c) {
    {   /* 06042b1f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6042b1fu; recomp_jump(c, 0x6042b20u); return;
}

void fn_06042b20(X86 *RECOMP_CTX c) {
    {   /* 06042b20 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6042b20u; recomp_jump(c, 0x6042b21u); return;
}

void fn_06042b21(X86 *RECOMP_CTX c) {
    {   /* 06042b21 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6042b21u; recomp_jump(c, 0x6042b22u); return;
}

void fn_06042b22(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06042b22 MOV ESP,EBP */
    c->eip = 0x6042b22u; recomp_jump(c, 0x6042b24u); return;
}

void fn_06042b24(X86 *RECOMP_CTX c) {
    {   /* 06042b24 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6042b24u; recomp_jump(c, 0x6042b25u); return;
}

void fn_06042b25(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06042b25 RET 0xc */
}

void fn_06042b30(X86 *RECOMP_CTX c) {
    {   /* 06042b30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042b30u; recomp_jump(c, 0x6042b31u); return;
}

void fn_06042b31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06042b31 MOV EBP,ESP */
    c->eip = 0x6042b31u; recomp_jump(c, 0x6042b33u); return;
}

void fn_06042b33(X86 *RECOMP_CTX c) {
    {   /* 06042b33 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x6042b33u; recomp_jump(c, 0x6042b36u); return;
}

void fn_06042b36(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06042b36 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6042b36u; recomp_jump(c, 0x6042b39u); return;
}

void fn_06042b39(X86 *RECOMP_CTX c) {
    {   /* 06042b39 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6042b39u; recomp_jump(c, 0x6042b3bu); return;
}

void fn_06042b3b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06042b3b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6042b3bu; recomp_jump(c, 0x6042b3eu); return;
}

void fn_06042b3e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6042b3eu; recomp_jump(c, 0x6042b45u); return; }  /* 06042b3e JL 0x6042b45 */
    c->eip = 0x6042b3eu; recomp_jump(c, 0x6042b40u); return;
}

void fn_06042b40(X86 *RECOMP_CTX c) {
    {   /* 06042b40 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6042b40u; recomp_jump(c, 0x6042b43u); return;
}

void fn_06042b43(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6042b43u; recomp_jump(c, 0x6042b46u); return; }  /* 06042b43 JL 0x6042b46 */
    c->eip = 0x6042b43u; recomp_jump(c, 0x6042b45u); return;
}

void fn_06042b45(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06042b45 INT3 */
}

void fn_06042b46(X86 *RECOMP_CTX c) {
    {   /* 06042b46 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042b46u; recomp_jump(c, 0x6042b47u); return;
}

void fn_06042b47(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06042b47 SHL EAX,0x5 */
    c->eip = 0x6042b47u; recomp_jump(c, 0x6042b4au); return;
}

void fn_06042b4a(X86 *RECOMP_CTX c) {
    {   /* 06042b4a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6042b4au; recomp_jump(c, 0x6042b4cu); return;
}

void fn_06042b4c(X86 *RECOMP_CTX c) {
    {   /* 06042b4c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042b4cu; recomp_jump(c, 0x6042b4du); return;
}

void fn_06042b4d(X86 *RECOMP_CTX c) {
    {   /* 06042b4d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042b4du; recomp_jump(c, 0x6042b4eu); return;
}

void fn_06042b4e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06042b4e MOV ECX,EAX */
    c->eip = 0x6042b4eu; recomp_jump(c, 0x6042b50u); return;
}

void fn_06042b50(X86 *RECOMP_CTX c) {
    {   /* 06042b50 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6042b55u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6042b50u; recomp_jump(c, 0x6042b55u); return;
}

void fn_06042b55(X86 *RECOMP_CTX c) {
    {   /* 06042b55 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6042b55u; recomp_jump(c, 0x6042b58u); return;
}

void fn_06042b58(X86 *RECOMP_CTX c) {
    {   /* 06042b58 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042b58u; recomp_jump(c, 0x6042b5du); return;
}

void fn_06042b5d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06042b5d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6042b5du; recomp_jump(c, 0x6042b60u); return;
}

void fn_06042b60(X86 *RECOMP_CTX c) {
    {   /* 06042b60 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042b66u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042b60u; recomp_jump(c, 0x6042b66u); return;
}

void fn_06042b66(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06042b66 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6042b66u; recomp_jump(c, 0x6042b6cu); return;
}

void fn_06042b6c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06042b6c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6042b6cu; recomp_jump(c, 0x6042b6eu); return;
}

void fn_06042b6e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 06042b6e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x6042b6eu; recomp_jump(c, 0x6042b71u); return;
}

void fn_06042b71(X86 *RECOMP_CTX c) {
    {   /* 06042b71 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042b71u; recomp_jump(c, 0x6042b72u); return;
}

void fn_06042b72(X86 *RECOMP_CTX c) {
    {   /* 06042b72 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042b75u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042b72u; recomp_jump(c, 0x6042b75u); return;
}

void fn_06042b75(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06042b75 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6042b75u; recomp_jump(c, 0x6042b78u); return;
}

void fn_06042b78(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06042b78 MOV ESI,EAX */
    c->eip = 0x6042b78u; recomp_jump(c, 0x6042b7au); return;
}

void fn_06042b7a(X86 *RECOMP_CTX c) {
    {   /* 06042b7a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042b80u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042b7au; recomp_jump(c, 0x6042b80u); return;
}

void fn_06042b80(X86 *RECOMP_CTX c) {
    {   /* 06042b80 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042b80u; recomp_jump(c, 0x6042b85u); return;
}

void fn_06042b85(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06042b85 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6042b85u; recomp_jump(c, 0x6042b88u); return;
}

void fn_06042b88(X86 *RECOMP_CTX c) {
    {   /* 06042b88 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042b8eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042b88u; recomp_jump(c, 0x6042b8eu); return;
}

void fn_06042b8e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06042b8e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6042b8eu; recomp_jump(c, 0x6042b94u); return;
}

void fn_06042b94(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06042b94 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6042b94u; recomp_jump(c, 0x6042b96u); return;
}

void fn_06042b96(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06042b96 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6042b96u; recomp_jump(c, 0x6042b99u); return;
}

void fn_06042b99(X86 *RECOMP_CTX c) {
    {   /* 06042b99 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042b99u; recomp_jump(c, 0x6042b9au); return;
}

void fn_06042b9a(X86 *RECOMP_CTX c) {
    {   /* 06042b9a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042b9du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042b9au; recomp_jump(c, 0x6042b9du); return;
}

void fn_06042b9d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06042b9d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6042b9du; recomp_jump(c, 0x6042ba0u); return;
}

void fn_06042ba0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06042ba0 MOV EDI,EAX */
    c->eip = 0x6042ba0u; recomp_jump(c, 0x6042ba2u); return;
}

void fn_06042ba2(X86 *RECOMP_CTX c) {
    {   /* 06042ba2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042ba8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042ba2u; recomp_jump(c, 0x6042ba8u); return;
}

void fn_06042ba8(X86 *RECOMP_CTX c) {
    {   /* 06042ba8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042ba8u; recomp_jump(c, 0x6042badu); return;
}

void fn_06042bad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06042bad LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6042badu; recomp_jump(c, 0x6042bb0u); return;
}

void fn_06042bb0(X86 *RECOMP_CTX c) {
    {   /* 06042bb0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042bb6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042bb0u; recomp_jump(c, 0x6042bb6u); return;
}

void fn_06042bb6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06042bb6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6042bb6u; recomp_jump(c, 0x6042bbcu); return;
}

void fn_06042bbc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06042bbc MOV EAX,dword ptr [ECX] */
    c->eip = 0x6042bbcu; recomp_jump(c, 0x6042bbeu); return;
}

void fn_06042bbe(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 06042bbe LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6042bbeu; recomp_jump(c, 0x6042bc1u); return;
}

void fn_06042bc1(X86 *RECOMP_CTX c) {
    {   /* 06042bc1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042bc1u; recomp_jump(c, 0x6042bc2u); return;
}

void fn_06042bc2(X86 *RECOMP_CTX c) {
    {   /* 06042bc2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042bc5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042bc2u; recomp_jump(c, 0x6042bc5u); return;
}

void fn_06042bc5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06042bc5 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6042bc5u; recomp_jump(c, 0x6042bc8u); return;
}

void fn_06042bc8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06042bc8 MOV EBX,EAX */
    c->eip = 0x6042bc8u; recomp_jump(c, 0x6042bcau); return;
}

void fn_06042bca(X86 *RECOMP_CTX c) {
    {   /* 06042bca CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042bd0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042bcau; recomp_jump(c, 0x6042bd0u); return;
}

void fn_06042bd0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06042bd0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6042bd0u; recomp_jump(c, 0x6042bd2u); return;
}

void fn_06042bd2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06042bd2 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6042bd2u; recomp_jump(c, 0x6042bd5u); return;
}

void fn_06042bd5(X86 *RECOMP_CTX c) {
    {   /* 06042bd5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042bd5u; recomp_jump(c, 0x6042bd6u); return;
}

void fn_06042bd6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042bd6 MOV ECX,ESI */
    c->eip = 0x6042bd6u; recomp_jump(c, 0x6042bd8u); return;
}

void fn_06042bd8(X86 *RECOMP_CTX c) {
    {   /* 06042bd8 CALL dword ptr [EAX + 0x11c] */
        uint32_t t_ = rd32((c->r[0] + 0x11cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6042bdeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042bd8u; recomp_jump(c, 0x6042bdeu); return;
}

void fn_06042bde(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06042bde MOV EDX,dword ptr [EDI] */
    c->eip = 0x6042bdeu; recomp_jump(c, 0x6042be0u); return;
}

void fn_06042be0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06042be0 MOV ESI,EAX */
    c->eip = 0x6042be0u; recomp_jump(c, 0x6042be2u); return;
}

void fn_06042be2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06042be2 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6042be2u; recomp_jump(c, 0x6042be5u); return;
}

void fn_06042be5(X86 *RECOMP_CTX c) {
    {   /* 06042be5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042be5u; recomp_jump(c, 0x6042be6u); return;
}

void fn_06042be6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06042be6 MOV ECX,EDI */
    c->eip = 0x6042be6u; recomp_jump(c, 0x6042be8u); return;
}

void fn_06042be8(X86 *RECOMP_CTX c) {
    {   /* 06042be8 CALL dword ptr [EDX + 0x11c] */
        uint32_t t_ = rd32((c->r[2] + 0x11cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6042beeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042be8u; recomp_jump(c, 0x6042beeu); return;
}

void fn_06042bee(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 06042bee MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x6042beeu; recomp_jump(c, 0x6042bf1u); return;
}

void fn_06042bf1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06042bf1 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6042bf1u; recomp_jump(c, 0x6042bf4u); return;
}

void fn_06042bf4(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06042bf4 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6042bf4u; recomp_jump(c, 0x6042bf7u); return;
}

void fn_06042bf7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06042bf7 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6042bf7u; recomp_jump(c, 0x6042bf9u); return;
}

void fn_06042bf9(X86 *RECOMP_CTX c) {
    {   /* 06042bf9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042bf9u; recomp_jump(c, 0x6042bfau); return;
}

void fn_06042bfa(X86 *RECOMP_CTX c) {
    {   /* 06042bfa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042bfau; recomp_jump(c, 0x6042bfbu); return;
}

void fn_06042bfb(X86 *RECOMP_CTX c) {
    {   /* 06042bfb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042bfbu; recomp_jump(c, 0x6042bfcu); return;
}

void fn_06042bfc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06042bfc MOV ECX,EBX */
    c->eip = 0x6042bfcu; recomp_jump(c, 0x6042bfeu); return;
}

void fn_06042bfe(X86 *RECOMP_CTX c) {
    {   /* 06042bfe CALL dword ptr [EDX + 0x120] */
        uint32_t t_ = rd32((c->r[2] + 0x120u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042c04u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042bfeu; recomp_jump(c, 0x6042c04u); return;
}

void fn_06042c04(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 06042c04 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x6042c04u; recomp_jump(c, 0x6042c0au); return;
}

void fn_06042c0a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06042c0a MOV EDX,dword ptr [ECX] */
    c->eip = 0x6042c0au; recomp_jump(c, 0x6042c0cu); return;
}

void fn_06042c0c(X86 *RECOMP_CTX c) {
    {   /* 06042c0c CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042c0fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042c0cu; recomp_jump(c, 0x6042c0fu); return;
}

void fn_06042c0f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06042c0f MOV ESI,EAX */
    c->eip = 0x6042c0fu; recomp_jump(c, 0x6042c11u); return;
}

void fn_06042c11(X86 *RECOMP_CTX c) {
    {   /* 06042c11 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6042c11u; recomp_jump(c, 0x6042c13u); return;
}

void fn_06042c13(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6042c13u; recomp_jump(c, 0x6042c91u); return; }  /* 06042c13 JE 0x6042c91 */
    c->eip = 0x6042c13u; recomp_jump(c, 0x6042c15u); return;
}

void fn_06042c15(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06042c15 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6042c15u; recomp_jump(c, 0x6042c17u); return;
}

void fn_06042c17(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042c17 MOV ECX,ESI */
    c->eip = 0x6042c17u; recomp_jump(c, 0x6042c19u); return;
}

void fn_06042c19(X86 *RECOMP_CTX c) {
    {   /* 06042c19 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042c1cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042c19u; recomp_jump(c, 0x6042c1cu); return;
}

void fn_06042c1c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06042c1c MOV EDX,dword ptr [ESI] */
    c->eip = 0x6042c1cu; recomp_jump(c, 0x6042c1eu); return;
}

void fn_06042c1e(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06042c1e MOV EBX,EAX */
    c->eip = 0x6042c1eu; recomp_jump(c, 0x6042c20u); return;
}

void fn_06042c20(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 06042c20 MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x6042c20u; recomp_jump(c, 0x6042c23u); return;
}

void fn_06042c23(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 06042c23 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x6042c23u; recomp_jump(c, 0x6042c26u); return;
}

void fn_06042c26(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042c26 MOV ECX,ESI */
    c->eip = 0x6042c26u; recomp_jump(c, 0x6042c28u); return;
}

void fn_06042c28(X86 *RECOMP_CTX c) {
    {   /* 06042c28 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042c2eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042c28u; recomp_jump(c, 0x6042c2eu); return;
}

void fn_06042c2e(X86 *RECOMP_CTX c) {
    {   /* 06042c2e CMP EBX,EAX */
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
    c->eip = 0x6042c2eu; recomp_jump(c, 0x6042c30u); return;
}

void fn_06042c30(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6042c30u; recomp_jump(c, 0x6042c91u); return; }  /* 06042c30 JE 0x6042c91 */
    c->eip = 0x6042c30u; recomp_jump(c, 0x6042c32u); return;
}

void fn_06042c32(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06042c32 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6042c32u; recomp_jump(c, 0x6042c35u); return;
}

void fn_06042c35(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 06042c35 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x6042c35u; recomp_jump(c, 0x6042c3bu); return;
}

void fn_06042c3b(X86 *RECOMP_CTX c) {
    {   /* 06042c3b ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x6042c3bu; recomp_jump(c, 0x6042c41u); return;
}

void fn_06042c41(X86 *RECOMP_CTX c) {
    {   /* 06042c41 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042c44u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042c41u; recomp_jump(c, 0x6042c44u); return;
}

void fn_06042c44(X86 *RECOMP_CTX c) {
    {   /* 06042c44 CMP EAX,0x1 */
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
    c->eip = 0x6042c44u; recomp_jump(c, 0x6042c47u); return;
}

void fn_06042c47(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6042c47u; recomp_jump(c, 0x6042c91u); return; }  /* 06042c47 JNE 0x6042c91 */
    c->eip = 0x6042c47u; recomp_jump(c, 0x6042c49u); return;
}

void fn_06042c49(X86 *RECOMP_CTX c) {
    {   /* 06042c49 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6042c4eu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6042c49u; recomp_jump(c, 0x6042c4eu); return;
}

void fn_06042c4e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06042c4e MOV ESI,EAX */
    c->eip = 0x6042c4eu; recomp_jump(c, 0x6042c50u); return;
}

void fn_06042c50(X86 *RECOMP_CTX c) {
    {   /* 06042c50 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6042c55u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6042c50u; recomp_jump(c, 0x6042c55u); return;
}

void fn_06042c55(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06042c55 MOV EBX,EAX */
    c->eip = 0x6042c55u; recomp_jump(c, 0x6042c57u); return;
}

void fn_06042c57(X86 *RECOMP_CTX c) {
    {   /* 06042c57 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6042c5cu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6042c57u; recomp_jump(c, 0x6042c5cu); return;
}

void fn_06042c5c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06042c5c MOV EDX,dword ptr [ESI] */
    c->eip = 0x6042c5cu; recomp_jump(c, 0x6042c5eu); return;
}

void fn_06042c5e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 06042c5e MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x6042c5eu; recomp_jump(c, 0x6042c61u); return;
}

void fn_06042c61(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06042c61 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6042c61u; recomp_jump(c, 0x6042c64u); return;
}

void fn_06042c64(X86 *RECOMP_CTX c) {
    {   /* 06042c64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042c64u; recomp_jump(c, 0x6042c65u); return;
}

void fn_06042c65(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042c65 MOV ECX,ESI */
    c->eip = 0x6042c65u; recomp_jump(c, 0x6042c67u); return;
}

void fn_06042c67(X86 *RECOMP_CTX c) {
    {   /* 06042c67 CALL dword ptr [EDX + 0x11c] */
        uint32_t t_ = rd32((c->r[2] + 0x11cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6042c6du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042c67u; recomp_jump(c, 0x6042c6du); return;
}

void fn_06042c6d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06042c6d MOV EDX,dword ptr [EBX] */
    c->eip = 0x6042c6du; recomp_jump(c, 0x6042c6fu); return;
}

void fn_06042c6f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06042c6f MOV ESI,EAX */
    c->eip = 0x6042c6fu; recomp_jump(c, 0x6042c71u); return;
}

void fn_06042c71(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 06042c71 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6042c71u; recomp_jump(c, 0x6042c74u); return;
}

void fn_06042c74(X86 *RECOMP_CTX c) {
    {   /* 06042c74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042c74u; recomp_jump(c, 0x6042c75u); return;
}

void fn_06042c75(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06042c75 MOV ECX,EBX */
    c->eip = 0x6042c75u; recomp_jump(c, 0x6042c77u); return;
}

void fn_06042c77(X86 *RECOMP_CTX c) {
    {   /* 06042c77 CALL dword ptr [EDX + 0x11c] */
        uint32_t t_ = rd32((c->r[2] + 0x11cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6042c7du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042c77u; recomp_jump(c, 0x6042c7du); return;
}

void fn_06042c7d(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 06042c7d MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x6042c7du; recomp_jump(c, 0x6042c80u); return;
}

void fn_06042c80(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06042c80 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6042c80u; recomp_jump(c, 0x6042c83u); return;
}

void fn_06042c83(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06042c83 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6042c83u; recomp_jump(c, 0x6042c86u); return;
}

void fn_06042c86(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06042c86 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6042c86u; recomp_jump(c, 0x6042c88u); return;
}

void fn_06042c88(X86 *RECOMP_CTX c) {
    {   /* 06042c88 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042c88u; recomp_jump(c, 0x6042c89u); return;
}

void fn_06042c89(X86 *RECOMP_CTX c) {
    {   /* 06042c89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042c89u; recomp_jump(c, 0x6042c8au); return;
}

void fn_06042c8a(X86 *RECOMP_CTX c) {
    {   /* 06042c8a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042c8au; recomp_jump(c, 0x6042c8bu); return;
}

void fn_06042c8b(X86 *RECOMP_CTX c) {
    {   /* 06042c8b CALL dword ptr [EDX + 0xa8] */
        uint32_t t_ = rd32((c->r[2] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042c91u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042c8bu; recomp_jump(c, 0x6042c91u); return;
}

void fn_06042c91(X86 *RECOMP_CTX c) {
    {   /* 06042c91 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6042c91u; recomp_jump(c, 0x6042c92u); return;
}

void fn_06042c92(X86 *RECOMP_CTX c) {
    {   /* 06042c92 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6042c92u; recomp_jump(c, 0x6042c93u); return;
}

void fn_06042c93(X86 *RECOMP_CTX c) {
    {   /* 06042c93 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6042c93u; recomp_jump(c, 0x6042c94u); return;
}

void fn_06042c94(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06042c94 MOV ESP,EBP */
    c->eip = 0x6042c94u; recomp_jump(c, 0x6042c96u); return;
}

void fn_06042c96(X86 *RECOMP_CTX c) {
    {   /* 06042c96 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6042c96u; recomp_jump(c, 0x6042c97u); return;
}

void fn_06042c97(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06042c97 RET 0xc */
}

void fn_06042ca0(X86 *RECOMP_CTX c) {
    {   /* 06042ca0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042ca0u; recomp_jump(c, 0x6042ca1u); return;
}

void fn_06042ca1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06042ca1 MOV EBP,ESP */
    c->eip = 0x6042ca1u; recomp_jump(c, 0x6042ca3u); return;
}

void fn_06042ca3(X86 *RECOMP_CTX c) {
    {   /* 06042ca3 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x6042ca3u; recomp_jump(c, 0x6042ca6u); return;
}

void fn_06042ca6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06042ca6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6042ca6u; recomp_jump(c, 0x6042ca9u); return;
}

void fn_06042ca9(X86 *RECOMP_CTX c) {
    {   /* 06042ca9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6042ca9u; recomp_jump(c, 0x6042cabu); return;
}

void fn_06042cab(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06042cab MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6042cabu; recomp_jump(c, 0x6042caeu); return;
}

void fn_06042cae(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6042caeu; recomp_jump(c, 0x6042cb5u); return; }  /* 06042cae JL 0x6042cb5 */
    c->eip = 0x6042caeu; recomp_jump(c, 0x6042cb0u); return;
}

void fn_06042cb0(X86 *RECOMP_CTX c) {
    {   /* 06042cb0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6042cb0u; recomp_jump(c, 0x6042cb3u); return;
}

void fn_06042cb3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6042cb3u; recomp_jump(c, 0x6042cb6u); return; }  /* 06042cb3 JL 0x6042cb6 */
    c->eip = 0x6042cb3u; recomp_jump(c, 0x6042cb5u); return;
}

void fn_06042cb5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06042cb5 INT3 */
}

void fn_06042cb6(X86 *RECOMP_CTX c) {
    {   /* 06042cb6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042cb6u; recomp_jump(c, 0x6042cb7u); return;
}

void fn_06042cb7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06042cb7 SHL EAX,0x5 */
    c->eip = 0x6042cb7u; recomp_jump(c, 0x6042cbau); return;
}

void fn_06042cba(X86 *RECOMP_CTX c) {
    {   /* 06042cba ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6042cbau; recomp_jump(c, 0x6042cbcu); return;
}

void fn_06042cbc(X86 *RECOMP_CTX c) {
    {   /* 06042cbc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042cbcu; recomp_jump(c, 0x6042cbdu); return;
}

void fn_06042cbd(X86 *RECOMP_CTX c) {
    {   /* 06042cbd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042cbdu; recomp_jump(c, 0x6042cbeu); return;
}

void fn_06042cbe(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06042cbe MOV ECX,EAX */
    c->eip = 0x6042cbeu; recomp_jump(c, 0x6042cc0u); return;
}

void fn_06042cc0(X86 *RECOMP_CTX c) {
    {   /* 06042cc0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6042cc5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6042cc0u; recomp_jump(c, 0x6042cc5u); return;
}

void fn_06042cc5(X86 *RECOMP_CTX c) {
    {   /* 06042cc5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6042cc5u; recomp_jump(c, 0x6042cc8u); return;
}

void fn_06042cc8(X86 *RECOMP_CTX c) {
    {   /* 06042cc8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042cc8u; recomp_jump(c, 0x6042ccdu); return;
}

void fn_06042ccd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06042ccd LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6042ccdu; recomp_jump(c, 0x6042cd0u); return;
}

void fn_06042cd0(X86 *RECOMP_CTX c) {
    {   /* 06042cd0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042cd6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042cd0u; recomp_jump(c, 0x6042cd6u); return;
}

void fn_06042cd6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06042cd6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6042cd6u; recomp_jump(c, 0x6042cdcu); return;
}

void fn_06042cdc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06042cdc MOV EAX,dword ptr [ECX] */
    c->eip = 0x6042cdcu; recomp_jump(c, 0x6042cdeu); return;
}

void fn_06042cde(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 06042cde LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x6042cdeu; recomp_jump(c, 0x6042ce1u); return;
}

void fn_06042ce1(X86 *RECOMP_CTX c) {
    {   /* 06042ce1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042ce1u; recomp_jump(c, 0x6042ce2u); return;
}

void fn_06042ce2(X86 *RECOMP_CTX c) {
    {   /* 06042ce2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042ce5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042ce2u; recomp_jump(c, 0x6042ce5u); return;
}

void fn_06042ce5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06042ce5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6042ce5u; recomp_jump(c, 0x6042ce8u); return;
}

void fn_06042ce8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06042ce8 MOV ESI,EAX */
    c->eip = 0x6042ce8u; recomp_jump(c, 0x6042ceau); return;
}

void fn_06042cea(X86 *RECOMP_CTX c) {
    {   /* 06042cea CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042cf0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042ceau; recomp_jump(c, 0x6042cf0u); return;
}

void fn_06042cf0(X86 *RECOMP_CTX c) {
    {   /* 06042cf0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042cf0u; recomp_jump(c, 0x6042cf5u); return;
}

void fn_06042cf5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06042cf5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6042cf5u; recomp_jump(c, 0x6042cf8u); return;
}

void fn_06042cf8(X86 *RECOMP_CTX c) {
    {   /* 06042cf8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042cfeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042cf8u; recomp_jump(c, 0x6042cfeu); return;
}

void fn_06042cfe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06042cfe MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6042cfeu; recomp_jump(c, 0x6042d04u); return;
}

void fn_06042d04(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06042d04 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6042d04u; recomp_jump(c, 0x6042d06u); return;
}

void fn_06042d06(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06042d06 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6042d06u; recomp_jump(c, 0x6042d09u); return;
}

void fn_06042d09(X86 *RECOMP_CTX c) {
    {   /* 06042d09 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042d09u; recomp_jump(c, 0x6042d0au); return;
}

void fn_06042d0a(X86 *RECOMP_CTX c) {
    {   /* 06042d0a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042d0du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042d0au; recomp_jump(c, 0x6042d0du); return;
}

void fn_06042d0d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06042d0d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6042d0du; recomp_jump(c, 0x6042d10u); return;
}

void fn_06042d10(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06042d10 MOV EDI,EAX */
    c->eip = 0x6042d10u; recomp_jump(c, 0x6042d12u); return;
}

void fn_06042d12(X86 *RECOMP_CTX c) {
    {   /* 06042d12 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042d18u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042d12u; recomp_jump(c, 0x6042d18u); return;
}

void fn_06042d18(X86 *RECOMP_CTX c) {
    {   /* 06042d18 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042d18u; recomp_jump(c, 0x6042d1du); return;
}

void fn_06042d1d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06042d1d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6042d1du; recomp_jump(c, 0x6042d20u); return;
}

void fn_06042d20(X86 *RECOMP_CTX c) {
    {   /* 06042d20 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042d26u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042d20u; recomp_jump(c, 0x6042d26u); return;
}

void fn_06042d26(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06042d26 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6042d26u; recomp_jump(c, 0x6042d2cu); return;
}

void fn_06042d2c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06042d2c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6042d2cu; recomp_jump(c, 0x6042d2eu); return;
}

void fn_06042d2e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 06042d2e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6042d2eu; recomp_jump(c, 0x6042d31u); return;
}

void fn_06042d31(X86 *RECOMP_CTX c) {
    {   /* 06042d31 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042d31u; recomp_jump(c, 0x6042d32u); return;
}

void fn_06042d32(X86 *RECOMP_CTX c) {
    {   /* 06042d32 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042d35u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042d32u; recomp_jump(c, 0x6042d35u); return;
}

void fn_06042d35(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06042d35 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6042d35u; recomp_jump(c, 0x6042d38u); return;
}

void fn_06042d38(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06042d38 MOV EBX,EAX */
    c->eip = 0x6042d38u; recomp_jump(c, 0x6042d3au); return;
}

void fn_06042d3a(X86 *RECOMP_CTX c) {
    {   /* 06042d3a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042d40u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042d3au; recomp_jump(c, 0x6042d40u); return;
}

void fn_06042d40(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06042d40 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6042d40u; recomp_jump(c, 0x6042d42u); return;
}

void fn_06042d42(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06042d42 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6042d42u; recomp_jump(c, 0x6042d45u); return;
}

void fn_06042d45(X86 *RECOMP_CTX c) {
    {   /* 06042d45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042d45u; recomp_jump(c, 0x6042d46u); return;
}

void fn_06042d46(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042d46 MOV ECX,ESI */
    c->eip = 0x6042d46u; recomp_jump(c, 0x6042d48u); return;
}

void fn_06042d48(X86 *RECOMP_CTX c) {
    {   /* 06042d48 CALL dword ptr [EAX + 0x124] */
        uint32_t t_ = rd32((c->r[0] + 0x124u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042d4eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042d48u; recomp_jump(c, 0x6042d4eu); return;
}

void fn_06042d4e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06042d4e MOV EDX,dword ptr [EDI] */
    c->eip = 0x6042d4eu; recomp_jump(c, 0x6042d50u); return;
}

void fn_06042d50(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06042d50 MOV ESI,EAX */
    c->eip = 0x6042d50u; recomp_jump(c, 0x6042d52u); return;
}

void fn_06042d52(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06042d52 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6042d52u; recomp_jump(c, 0x6042d55u); return;
}

void fn_06042d55(X86 *RECOMP_CTX c) {
    {   /* 06042d55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042d55u; recomp_jump(c, 0x6042d56u); return;
}

void fn_06042d56(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06042d56 MOV ECX,EDI */
    c->eip = 0x6042d56u; recomp_jump(c, 0x6042d58u); return;
}

void fn_06042d58(X86 *RECOMP_CTX c) {
    {   /* 06042d58 CALL dword ptr [EDX + 0x124] */
        uint32_t t_ = rd32((c->r[2] + 0x124u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042d5eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042d58u; recomp_jump(c, 0x6042d5eu); return;
}

void fn_06042d5e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 06042d5e MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x6042d5eu; recomp_jump(c, 0x6042d61u); return;
}

void fn_06042d61(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06042d61 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6042d61u; recomp_jump(c, 0x6042d64u); return;
}

void fn_06042d64(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06042d64 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6042d64u; recomp_jump(c, 0x6042d67u); return;
}

void fn_06042d67(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06042d67 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6042d67u; recomp_jump(c, 0x6042d69u); return;
}

void fn_06042d69(X86 *RECOMP_CTX c) {
    {   /* 06042d69 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042d69u; recomp_jump(c, 0x6042d6au); return;
}

void fn_06042d6a(X86 *RECOMP_CTX c) {
    {   /* 06042d6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042d6au; recomp_jump(c, 0x6042d6bu); return;
}

void fn_06042d6b(X86 *RECOMP_CTX c) {
    {   /* 06042d6b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042d6bu; recomp_jump(c, 0x6042d6cu); return;
}

void fn_06042d6c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06042d6c MOV ECX,EBX */
    c->eip = 0x6042d6cu; recomp_jump(c, 0x6042d6eu); return;
}

void fn_06042d6e(X86 *RECOMP_CTX c) {
    {   /* 06042d6e CALL dword ptr [EDX + 0x128] */
        uint32_t t_ = rd32((c->r[2] + 0x128u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042d74u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042d6eu; recomp_jump(c, 0x6042d74u); return;
}

void fn_06042d74(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 06042d74 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x6042d74u; recomp_jump(c, 0x6042d7au); return;
}

void fn_06042d7a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06042d7a MOV EDX,dword ptr [ECX] */
    c->eip = 0x6042d7au; recomp_jump(c, 0x6042d7cu); return;
}

void fn_06042d7c(X86 *RECOMP_CTX c) {
    {   /* 06042d7c CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042d7fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042d7cu; recomp_jump(c, 0x6042d7fu); return;
}

void fn_06042d7f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06042d7f MOV ESI,EAX */
    c->eip = 0x6042d7fu; recomp_jump(c, 0x6042d81u); return;
}

void fn_06042d81(X86 *RECOMP_CTX c) {
    {   /* 06042d81 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6042d81u; recomp_jump(c, 0x6042d83u); return;
}

void fn_06042d83(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6042d83u; recomp_jump(c, 0x6042e01u); return; }  /* 06042d83 JE 0x6042e01 */
    c->eip = 0x6042d83u; recomp_jump(c, 0x6042d85u); return;
}

void fn_06042d85(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06042d85 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6042d85u; recomp_jump(c, 0x6042d87u); return;
}

void fn_06042d87(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042d87 MOV ECX,ESI */
    c->eip = 0x6042d87u; recomp_jump(c, 0x6042d89u); return;
}

void fn_06042d89(X86 *RECOMP_CTX c) {
    {   /* 06042d89 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042d8cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042d89u; recomp_jump(c, 0x6042d8cu); return;
}

void fn_06042d8c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06042d8c MOV EDX,dword ptr [ESI] */
    c->eip = 0x6042d8cu; recomp_jump(c, 0x6042d8eu); return;
}

void fn_06042d8e(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06042d8e MOV EBX,EAX */
    c->eip = 0x6042d8eu; recomp_jump(c, 0x6042d90u); return;
}

void fn_06042d90(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 06042d90 MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x6042d90u; recomp_jump(c, 0x6042d93u); return;
}

void fn_06042d93(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 06042d93 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x6042d93u; recomp_jump(c, 0x6042d96u); return;
}

void fn_06042d96(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042d96 MOV ECX,ESI */
    c->eip = 0x6042d96u; recomp_jump(c, 0x6042d98u); return;
}

void fn_06042d98(X86 *RECOMP_CTX c) {
    {   /* 06042d98 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042d9eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042d98u; recomp_jump(c, 0x6042d9eu); return;
}

void fn_06042d9e(X86 *RECOMP_CTX c) {
    {   /* 06042d9e CMP EBX,EAX */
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
    c->eip = 0x6042d9eu; recomp_jump(c, 0x6042da0u); return;
}

void fn_06042da0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6042da0u; recomp_jump(c, 0x6042e01u); return; }  /* 06042da0 JE 0x6042e01 */
    c->eip = 0x6042da0u; recomp_jump(c, 0x6042da2u); return;
}

void fn_06042da2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06042da2 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6042da2u; recomp_jump(c, 0x6042da5u); return;
}

void fn_06042da5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 06042da5 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x6042da5u; recomp_jump(c, 0x6042dabu); return;
}

void fn_06042dab(X86 *RECOMP_CTX c) {
    {   /* 06042dab ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x6042dabu; recomp_jump(c, 0x6042db1u); return;
}

void fn_06042db1(X86 *RECOMP_CTX c) {
    {   /* 06042db1 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042db4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042db1u; recomp_jump(c, 0x6042db4u); return;
}

void fn_06042db4(X86 *RECOMP_CTX c) {
    {   /* 06042db4 CMP EAX,0x1 */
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
    c->eip = 0x6042db4u; recomp_jump(c, 0x6042db7u); return;
}

void fn_06042db7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6042db7u; recomp_jump(c, 0x6042e01u); return; }  /* 06042db7 JNE 0x6042e01 */
    c->eip = 0x6042db7u; recomp_jump(c, 0x6042db9u); return;
}

void fn_06042db9(X86 *RECOMP_CTX c) {
    {   /* 06042db9 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6042dbeu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6042db9u; recomp_jump(c, 0x6042dbeu); return;
}

void fn_06042dbe(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06042dbe MOV ESI,EAX */
    c->eip = 0x6042dbeu; recomp_jump(c, 0x6042dc0u); return;
}

void fn_06042dc0(X86 *RECOMP_CTX c) {
    {   /* 06042dc0 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6042dc5u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6042dc0u; recomp_jump(c, 0x6042dc5u); return;
}

void fn_06042dc5(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06042dc5 MOV EBX,EAX */
    c->eip = 0x6042dc5u; recomp_jump(c, 0x6042dc7u); return;
}

void fn_06042dc7(X86 *RECOMP_CTX c) {
    {   /* 06042dc7 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6042dccu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6042dc7u; recomp_jump(c, 0x6042dccu); return;
}

void fn_06042dcc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06042dcc MOV EDX,dword ptr [ESI] */
    c->eip = 0x6042dccu; recomp_jump(c, 0x6042dceu); return;
}

void fn_06042dce(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 06042dce MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x6042dceu; recomp_jump(c, 0x6042dd1u); return;
}

void fn_06042dd1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06042dd1 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6042dd1u; recomp_jump(c, 0x6042dd4u); return;
}

void fn_06042dd4(X86 *RECOMP_CTX c) {
    {   /* 06042dd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042dd4u; recomp_jump(c, 0x6042dd5u); return;
}

void fn_06042dd5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042dd5 MOV ECX,ESI */
    c->eip = 0x6042dd5u; recomp_jump(c, 0x6042dd7u); return;
}

void fn_06042dd7(X86 *RECOMP_CTX c) {
    {   /* 06042dd7 CALL dword ptr [EDX + 0x124] */
        uint32_t t_ = rd32((c->r[2] + 0x124u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042dddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042dd7u; recomp_jump(c, 0x6042dddu); return;
}

void fn_06042ddd(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06042ddd MOV EDX,dword ptr [EBX] */
    c->eip = 0x6042dddu; recomp_jump(c, 0x6042ddfu); return;
}

void fn_06042ddf(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06042ddf MOV ESI,EAX */
    c->eip = 0x6042ddfu; recomp_jump(c, 0x6042de1u); return;
}

void fn_06042de1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 06042de1 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6042de1u; recomp_jump(c, 0x6042de4u); return;
}

void fn_06042de4(X86 *RECOMP_CTX c) {
    {   /* 06042de4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042de4u; recomp_jump(c, 0x6042de5u); return;
}

void fn_06042de5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06042de5 MOV ECX,EBX */
    c->eip = 0x6042de5u; recomp_jump(c, 0x6042de7u); return;
}

void fn_06042de7(X86 *RECOMP_CTX c) {
    {   /* 06042de7 CALL dword ptr [EDX + 0x124] */
        uint32_t t_ = rd32((c->r[2] + 0x124u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042dedu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042de7u; recomp_jump(c, 0x6042dedu); return;
}

void fn_06042ded(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 06042ded MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x6042dedu; recomp_jump(c, 0x6042df0u); return;
}

void fn_06042df0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06042df0 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6042df0u; recomp_jump(c, 0x6042df3u); return;
}

void fn_06042df3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06042df3 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6042df3u; recomp_jump(c, 0x6042df6u); return;
}

void fn_06042df6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06042df6 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6042df6u; recomp_jump(c, 0x6042df8u); return;
}

void fn_06042df8(X86 *RECOMP_CTX c) {
    {   /* 06042df8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042df8u; recomp_jump(c, 0x6042df9u); return;
}

void fn_06042df9(X86 *RECOMP_CTX c) {
    {   /* 06042df9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042df9u; recomp_jump(c, 0x6042dfau); return;
}

void fn_06042dfa(X86 *RECOMP_CTX c) {
    {   /* 06042dfa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042dfau; recomp_jump(c, 0x6042dfbu); return;
}

void fn_06042dfb(X86 *RECOMP_CTX c) {
    {   /* 06042dfb CALL dword ptr [EDX + 0xb0] */
        uint32_t t_ = rd32((c->r[2] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042e01u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042dfbu; recomp_jump(c, 0x6042e01u); return;
}

void fn_06042e01(X86 *RECOMP_CTX c) {
    {   /* 06042e01 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6042e01u; recomp_jump(c, 0x6042e02u); return;
}

void fn_06042e02(X86 *RECOMP_CTX c) {
    {   /* 06042e02 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6042e02u; recomp_jump(c, 0x6042e03u); return;
}

void fn_06042e03(X86 *RECOMP_CTX c) {
    {   /* 06042e03 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6042e03u; recomp_jump(c, 0x6042e04u); return;
}

void fn_06042e04(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06042e04 MOV ESP,EBP */
    c->eip = 0x6042e04u; recomp_jump(c, 0x6042e06u); return;
}

void fn_06042e06(X86 *RECOMP_CTX c) {
    {   /* 06042e06 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6042e06u; recomp_jump(c, 0x6042e07u); return;
}

void fn_06042e07(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06042e07 RET 0xc */
}

void fn_06042e10(X86 *RECOMP_CTX c) {
    {   /* 06042e10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042e10u; recomp_jump(c, 0x6042e11u); return;
}

void fn_06042e11(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06042e11 MOV EBP,ESP */
    c->eip = 0x6042e11u; recomp_jump(c, 0x6042e13u); return;
}

void fn_06042e13(X86 *RECOMP_CTX c) {
    {   /* 06042e13 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x6042e13u; recomp_jump(c, 0x6042e16u); return;
}

void fn_06042e16(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06042e16 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6042e16u; recomp_jump(c, 0x6042e19u); return;
}

void fn_06042e19(X86 *RECOMP_CTX c) {
    {   /* 06042e19 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6042e19u; recomp_jump(c, 0x6042e1bu); return;
}

void fn_06042e1b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06042e1b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6042e1bu; recomp_jump(c, 0x6042e1eu); return;
}

void fn_06042e1e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6042e1eu; recomp_jump(c, 0x6042e25u); return; }  /* 06042e1e JL 0x6042e25 */
    c->eip = 0x6042e1eu; recomp_jump(c, 0x6042e20u); return;
}

void fn_06042e20(X86 *RECOMP_CTX c) {
    {   /* 06042e20 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6042e20u; recomp_jump(c, 0x6042e23u); return;
}

void fn_06042e23(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6042e23u; recomp_jump(c, 0x6042e26u); return; }  /* 06042e23 JL 0x6042e26 */
    c->eip = 0x6042e23u; recomp_jump(c, 0x6042e25u); return;
}

void fn_06042e25(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06042e25 INT3 */
}

void fn_06042e26(X86 *RECOMP_CTX c) {
    {   /* 06042e26 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042e26u; recomp_jump(c, 0x6042e27u); return;
}

void fn_06042e27(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06042e27 SHL EAX,0x5 */
    c->eip = 0x6042e27u; recomp_jump(c, 0x6042e2au); return;
}

void fn_06042e2a(X86 *RECOMP_CTX c) {
    {   /* 06042e2a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6042e2au; recomp_jump(c, 0x6042e2cu); return;
}

void fn_06042e2c(X86 *RECOMP_CTX c) {
    {   /* 06042e2c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042e2cu; recomp_jump(c, 0x6042e2du); return;
}

void fn_06042e2d(X86 *RECOMP_CTX c) {
    {   /* 06042e2d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042e2du; recomp_jump(c, 0x6042e2eu); return;
}

void fn_06042e2e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06042e2e MOV ECX,EAX */
    c->eip = 0x6042e2eu; recomp_jump(c, 0x6042e30u); return;
}

void fn_06042e30(X86 *RECOMP_CTX c) {
    {   /* 06042e30 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6042e35u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6042e30u; recomp_jump(c, 0x6042e35u); return;
}

void fn_06042e35(X86 *RECOMP_CTX c) {
    {   /* 06042e35 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6042e35u; recomp_jump(c, 0x6042e38u); return;
}

void fn_06042e38(X86 *RECOMP_CTX c) {
    {   /* 06042e38 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042e38u; recomp_jump(c, 0x6042e3du); return;
}

void fn_06042e3d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06042e3d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6042e3du; recomp_jump(c, 0x6042e40u); return;
}

void fn_06042e40(X86 *RECOMP_CTX c) {
    {   /* 06042e40 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042e46u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042e40u; recomp_jump(c, 0x6042e46u); return;
}

void fn_06042e46(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06042e46 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6042e46u; recomp_jump(c, 0x6042e4cu); return;
}

void fn_06042e4c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06042e4c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6042e4cu; recomp_jump(c, 0x6042e4eu); return;
}

void fn_06042e4e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 06042e4e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x6042e4eu; recomp_jump(c, 0x6042e51u); return;
}

void fn_06042e51(X86 *RECOMP_CTX c) {
    {   /* 06042e51 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042e51u; recomp_jump(c, 0x6042e52u); return;
}

void fn_06042e52(X86 *RECOMP_CTX c) {
    {   /* 06042e52 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042e55u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042e52u; recomp_jump(c, 0x6042e55u); return;
}

void fn_06042e55(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06042e55 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6042e55u; recomp_jump(c, 0x6042e58u); return;
}

void fn_06042e58(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06042e58 MOV ESI,EAX */
    c->eip = 0x6042e58u; recomp_jump(c, 0x6042e5au); return;
}

void fn_06042e5a(X86 *RECOMP_CTX c) {
    {   /* 06042e5a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042e60u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042e5au; recomp_jump(c, 0x6042e60u); return;
}

void fn_06042e60(X86 *RECOMP_CTX c) {
    {   /* 06042e60 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042e60u; recomp_jump(c, 0x6042e65u); return;
}

void fn_06042e65(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06042e65 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6042e65u; recomp_jump(c, 0x6042e68u); return;
}

void fn_06042e68(X86 *RECOMP_CTX c) {
    {   /* 06042e68 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042e6eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042e68u; recomp_jump(c, 0x6042e6eu); return;
}

void fn_06042e6e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06042e6e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6042e6eu; recomp_jump(c, 0x6042e74u); return;
}

void fn_06042e74(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06042e74 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6042e74u; recomp_jump(c, 0x6042e76u); return;
}

void fn_06042e76(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06042e76 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6042e76u; recomp_jump(c, 0x6042e79u); return;
}

void fn_06042e79(X86 *RECOMP_CTX c) {
    {   /* 06042e79 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042e79u; recomp_jump(c, 0x6042e7au); return;
}

void fn_06042e7a(X86 *RECOMP_CTX c) {
    {   /* 06042e7a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042e7du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042e7au; recomp_jump(c, 0x6042e7du); return;
}

void fn_06042e7d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06042e7d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6042e7du; recomp_jump(c, 0x6042e80u); return;
}

void fn_06042e80(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06042e80 MOV EDI,EAX */
    c->eip = 0x6042e80u; recomp_jump(c, 0x6042e82u); return;
}

void fn_06042e82(X86 *RECOMP_CTX c) {
    {   /* 06042e82 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042e88u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042e82u; recomp_jump(c, 0x6042e88u); return;
}

void fn_06042e88(X86 *RECOMP_CTX c) {
    {   /* 06042e88 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042e88u; recomp_jump(c, 0x6042e8du); return;
}

void fn_06042e8d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06042e8d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6042e8du; recomp_jump(c, 0x6042e90u); return;
}

void fn_06042e90(X86 *RECOMP_CTX c) {
    {   /* 06042e90 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042e96u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042e90u; recomp_jump(c, 0x6042e96u); return;
}

void fn_06042e96(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06042e96 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6042e96u; recomp_jump(c, 0x6042e9cu); return;
}

void fn_06042e9c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06042e9c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6042e9cu; recomp_jump(c, 0x6042e9eu); return;
}

void fn_06042e9e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 06042e9e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6042e9eu; recomp_jump(c, 0x6042ea1u); return;
}

void fn_06042ea1(X86 *RECOMP_CTX c) {
    {   /* 06042ea1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042ea1u; recomp_jump(c, 0x6042ea2u); return;
}

void fn_06042ea2(X86 *RECOMP_CTX c) {
    {   /* 06042ea2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042ea5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042ea2u; recomp_jump(c, 0x6042ea5u); return;
}

void fn_06042ea5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06042ea5 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6042ea5u; recomp_jump(c, 0x6042ea8u); return;
}

void fn_06042ea8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06042ea8 MOV EBX,EAX */
    c->eip = 0x6042ea8u; recomp_jump(c, 0x6042eaau); return;
}

void fn_06042eaa(X86 *RECOMP_CTX c) {
    {   /* 06042eaa CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042eb0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042eaau; recomp_jump(c, 0x6042eb0u); return;
}

void fn_06042eb0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06042eb0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6042eb0u; recomp_jump(c, 0x6042eb2u); return;
}

void fn_06042eb2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06042eb2 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6042eb2u; recomp_jump(c, 0x6042eb5u); return;
}

void fn_06042eb5(X86 *RECOMP_CTX c) {
    {   /* 06042eb5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042eb5u; recomp_jump(c, 0x6042eb6u); return;
}

void fn_06042eb6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042eb6 MOV ECX,ESI */
    c->eip = 0x6042eb6u; recomp_jump(c, 0x6042eb8u); return;
}

void fn_06042eb8(X86 *RECOMP_CTX c) {
    {   /* 06042eb8 CALL dword ptr [EAX + 0x12c] */
        uint32_t t_ = rd32((c->r[0] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6042ebeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042eb8u; recomp_jump(c, 0x6042ebeu); return;
}

void fn_06042ebe(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06042ebe MOV EDX,dword ptr [EDI] */
    c->eip = 0x6042ebeu; recomp_jump(c, 0x6042ec0u); return;
}

void fn_06042ec0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06042ec0 MOV ESI,EAX */
    c->eip = 0x6042ec0u; recomp_jump(c, 0x6042ec2u); return;
}

void fn_06042ec2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06042ec2 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6042ec2u; recomp_jump(c, 0x6042ec5u); return;
}

void fn_06042ec5(X86 *RECOMP_CTX c) {
    {   /* 06042ec5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042ec5u; recomp_jump(c, 0x6042ec6u); return;
}

void fn_06042ec6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06042ec6 MOV ECX,EDI */
    c->eip = 0x6042ec6u; recomp_jump(c, 0x6042ec8u); return;
}

void fn_06042ec8(X86 *RECOMP_CTX c) {
    {   /* 06042ec8 CALL dword ptr [EDX + 0x12c] */
        uint32_t t_ = rd32((c->r[2] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6042eceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042ec8u; recomp_jump(c, 0x6042eceu); return;
}

void fn_06042ece(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 06042ece MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x6042eceu; recomp_jump(c, 0x6042ed1u); return;
}

void fn_06042ed1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06042ed1 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6042ed1u; recomp_jump(c, 0x6042ed4u); return;
}

void fn_06042ed4(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06042ed4 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6042ed4u; recomp_jump(c, 0x6042ed7u); return;
}

void fn_06042ed7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06042ed7 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6042ed7u; recomp_jump(c, 0x6042ed9u); return;
}

void fn_06042ed9(X86 *RECOMP_CTX c) {
    {   /* 06042ed9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042ed9u; recomp_jump(c, 0x6042edau); return;
}

void fn_06042eda(X86 *RECOMP_CTX c) {
    {   /* 06042eda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042edau; recomp_jump(c, 0x6042edbu); return;
}

void fn_06042edb(X86 *RECOMP_CTX c) {
    {   /* 06042edb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042edbu; recomp_jump(c, 0x6042edcu); return;
}

void fn_06042edc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06042edc MOV ECX,EBX */
    c->eip = 0x6042edcu; recomp_jump(c, 0x6042edeu); return;
}

void fn_06042ede(X86 *RECOMP_CTX c) {
    {   /* 06042ede CALL dword ptr [EDX + 0x130] */
        uint32_t t_ = rd32((c->r[2] + 0x130u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042ee4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042edeu; recomp_jump(c, 0x6042ee4u); return;
}

void fn_06042ee4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 06042ee4 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x6042ee4u; recomp_jump(c, 0x6042eeau); return;
}

void fn_06042eea(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06042eea MOV EDX,dword ptr [ECX] */
    c->eip = 0x6042eeau; recomp_jump(c, 0x6042eecu); return;
}

void fn_06042eec(X86 *RECOMP_CTX c) {
    {   /* 06042eec CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042eefu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042eecu; recomp_jump(c, 0x6042eefu); return;
}

void fn_06042eef(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06042eef MOV ESI,EAX */
    c->eip = 0x6042eefu; recomp_jump(c, 0x6042ef1u); return;
}

void fn_06042ef1(X86 *RECOMP_CTX c) {
    {   /* 06042ef1 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6042ef1u; recomp_jump(c, 0x6042ef3u); return;
}

void fn_06042ef3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6042ef3u; recomp_jump(c, 0x6042f71u); return; }  /* 06042ef3 JE 0x6042f71 */
    c->eip = 0x6042ef3u; recomp_jump(c, 0x6042ef5u); return;
}

void fn_06042ef5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06042ef5 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6042ef5u; recomp_jump(c, 0x6042ef7u); return;
}

void fn_06042ef7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042ef7 MOV ECX,ESI */
    c->eip = 0x6042ef7u; recomp_jump(c, 0x6042ef9u); return;
}

void fn_06042ef9(X86 *RECOMP_CTX c) {
    {   /* 06042ef9 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042efcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042ef9u; recomp_jump(c, 0x6042efcu); return;
}

void fn_06042efc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06042efc MOV EDX,dword ptr [ESI] */
    c->eip = 0x6042efcu; recomp_jump(c, 0x6042efeu); return;
}

void fn_06042efe(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06042efe MOV EBX,EAX */
    c->eip = 0x6042efeu; recomp_jump(c, 0x6042f00u); return;
}

void fn_06042f00(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 06042f00 MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x6042f00u; recomp_jump(c, 0x6042f03u); return;
}

void fn_06042f03(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 06042f03 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x6042f03u; recomp_jump(c, 0x6042f06u); return;
}

void fn_06042f06(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042f06 MOV ECX,ESI */
    c->eip = 0x6042f06u; recomp_jump(c, 0x6042f08u); return;
}

void fn_06042f08(X86 *RECOMP_CTX c) {
    {   /* 06042f08 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042f0eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042f08u; recomp_jump(c, 0x6042f0eu); return;
}

void fn_06042f0e(X86 *RECOMP_CTX c) {
    {   /* 06042f0e CMP EBX,EAX */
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
    c->eip = 0x6042f0eu; recomp_jump(c, 0x6042f10u); return;
}

void fn_06042f10(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6042f10u; recomp_jump(c, 0x6042f71u); return; }  /* 06042f10 JE 0x6042f71 */
    c->eip = 0x6042f10u; recomp_jump(c, 0x6042f12u); return;
}

void fn_06042f12(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06042f12 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6042f12u; recomp_jump(c, 0x6042f15u); return;
}

void fn_06042f15(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 06042f15 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x6042f15u; recomp_jump(c, 0x6042f1bu); return;
}

void fn_06042f1b(X86 *RECOMP_CTX c) {
    {   /* 06042f1b ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x6042f1bu; recomp_jump(c, 0x6042f21u); return;
}

void fn_06042f21(X86 *RECOMP_CTX c) {
    {   /* 06042f21 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042f24u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042f21u; recomp_jump(c, 0x6042f24u); return;
}

void fn_06042f24(X86 *RECOMP_CTX c) {
    {   /* 06042f24 CMP EAX,0x1 */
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
    c->eip = 0x6042f24u; recomp_jump(c, 0x6042f27u); return;
}

void fn_06042f27(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6042f27u; recomp_jump(c, 0x6042f71u); return; }  /* 06042f27 JNE 0x6042f71 */
    c->eip = 0x6042f27u; recomp_jump(c, 0x6042f29u); return;
}

void fn_06042f29(X86 *RECOMP_CTX c) {
    {   /* 06042f29 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6042f2eu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6042f29u; recomp_jump(c, 0x6042f2eu); return;
}

void fn_06042f2e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06042f2e MOV ESI,EAX */
    c->eip = 0x6042f2eu; recomp_jump(c, 0x6042f30u); return;
}

void fn_06042f30(X86 *RECOMP_CTX c) {
    {   /* 06042f30 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6042f35u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6042f30u; recomp_jump(c, 0x6042f35u); return;
}

void fn_06042f35(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06042f35 MOV EBX,EAX */
    c->eip = 0x6042f35u; recomp_jump(c, 0x6042f37u); return;
}

void fn_06042f37(X86 *RECOMP_CTX c) {
    {   /* 06042f37 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6042f3cu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6042f37u; recomp_jump(c, 0x6042f3cu); return;
}

void fn_06042f3c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06042f3c MOV EDX,dword ptr [ESI] */
    c->eip = 0x6042f3cu; recomp_jump(c, 0x6042f3eu); return;
}

void fn_06042f3e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 06042f3e MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x6042f3eu; recomp_jump(c, 0x6042f41u); return;
}

void fn_06042f41(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06042f41 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6042f41u; recomp_jump(c, 0x6042f44u); return;
}

void fn_06042f44(X86 *RECOMP_CTX c) {
    {   /* 06042f44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042f44u; recomp_jump(c, 0x6042f45u); return;
}

void fn_06042f45(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06042f45 MOV ECX,ESI */
    c->eip = 0x6042f45u; recomp_jump(c, 0x6042f47u); return;
}

void fn_06042f47(X86 *RECOMP_CTX c) {
    {   /* 06042f47 CALL dword ptr [EDX + 0x12c] */
        uint32_t t_ = rd32((c->r[2] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6042f4du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042f47u; recomp_jump(c, 0x6042f4du); return;
}

void fn_06042f4d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06042f4d MOV EDX,dword ptr [EBX] */
    c->eip = 0x6042f4du; recomp_jump(c, 0x6042f4fu); return;
}

void fn_06042f4f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06042f4f MOV ESI,EAX */
    c->eip = 0x6042f4fu; recomp_jump(c, 0x6042f51u); return;
}

void fn_06042f51(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 06042f51 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6042f51u; recomp_jump(c, 0x6042f54u); return;
}

void fn_06042f54(X86 *RECOMP_CTX c) {
    {   /* 06042f54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042f54u; recomp_jump(c, 0x6042f55u); return;
}

void fn_06042f55(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06042f55 MOV ECX,EBX */
    c->eip = 0x6042f55u; recomp_jump(c, 0x6042f57u); return;
}

void fn_06042f57(X86 *RECOMP_CTX c) {
    {   /* 06042f57 CALL dword ptr [EDX + 0x12c] */
        uint32_t t_ = rd32((c->r[2] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6042f5du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042f57u; recomp_jump(c, 0x6042f5du); return;
}

void fn_06042f5d(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 06042f5d MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x6042f5du; recomp_jump(c, 0x6042f60u); return;
}

void fn_06042f60(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06042f60 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6042f60u; recomp_jump(c, 0x6042f63u); return;
}

void fn_06042f63(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06042f63 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6042f63u; recomp_jump(c, 0x6042f66u); return;
}

void fn_06042f66(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06042f66 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6042f66u; recomp_jump(c, 0x6042f68u); return;
}

void fn_06042f68(X86 *RECOMP_CTX c) {
    {   /* 06042f68 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042f68u; recomp_jump(c, 0x6042f69u); return;
}

void fn_06042f69(X86 *RECOMP_CTX c) {
    {   /* 06042f69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042f69u; recomp_jump(c, 0x6042f6au); return;
}

void fn_06042f6a(X86 *RECOMP_CTX c) {
    {   /* 06042f6a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042f6au; recomp_jump(c, 0x6042f6bu); return;
}

void fn_06042f6b(X86 *RECOMP_CTX c) {
    {   /* 06042f6b CALL dword ptr [EDX + 0xb8] */
        uint32_t t_ = rd32((c->r[2] + 0xb8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042f71u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042f6bu; recomp_jump(c, 0x6042f71u); return;
}

void fn_06042f71(X86 *RECOMP_CTX c) {
    {   /* 06042f71 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6042f71u; recomp_jump(c, 0x6042f72u); return;
}

void fn_06042f72(X86 *RECOMP_CTX c) {
    {   /* 06042f72 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6042f72u; recomp_jump(c, 0x6042f73u); return;
}

void fn_06042f73(X86 *RECOMP_CTX c) {
    {   /* 06042f73 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6042f73u; recomp_jump(c, 0x6042f74u); return;
}

void fn_06042f74(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06042f74 MOV ESP,EBP */
    c->eip = 0x6042f74u; recomp_jump(c, 0x6042f76u); return;
}

void fn_06042f76(X86 *RECOMP_CTX c) {
    {   /* 06042f76 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6042f76u; recomp_jump(c, 0x6042f77u); return;
}

void fn_06042f77(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06042f77 RET 0xc */
}

void fn_06042f80(X86 *RECOMP_CTX c) {
    {   /* 06042f80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042f80u; recomp_jump(c, 0x6042f81u); return;
}

void fn_06042f81(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06042f81 MOV EBP,ESP */
    c->eip = 0x6042f81u; recomp_jump(c, 0x6042f83u); return;
}

void fn_06042f83(X86 *RECOMP_CTX c) {
    {   /* 06042f83 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x6042f83u; recomp_jump(c, 0x6042f86u); return;
}

void fn_06042f86(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06042f86 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6042f86u; recomp_jump(c, 0x6042f89u); return;
}

void fn_06042f89(X86 *RECOMP_CTX c) {
    {   /* 06042f89 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6042f89u; recomp_jump(c, 0x6042f8bu); return;
}

void fn_06042f8b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06042f8b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6042f8bu; recomp_jump(c, 0x6042f8eu); return;
}

void fn_06042f8e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6042f8eu; recomp_jump(c, 0x6042f95u); return; }  /* 06042f8e JL 0x6042f95 */
    c->eip = 0x6042f8eu; recomp_jump(c, 0x6042f90u); return;
}

void fn_06042f90(X86 *RECOMP_CTX c) {
    {   /* 06042f90 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6042f90u; recomp_jump(c, 0x6042f93u); return;
}

void fn_06042f93(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6042f93u; recomp_jump(c, 0x6042f96u); return; }  /* 06042f93 JL 0x6042f96 */
    c->eip = 0x6042f93u; recomp_jump(c, 0x6042f95u); return;
}

void fn_06042f95(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06042f95 INT3 */
}

void fn_06042f96(X86 *RECOMP_CTX c) {
    {   /* 06042f96 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042f96u; recomp_jump(c, 0x6042f97u); return;
}

void fn_06042f97(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06042f97 SHL EAX,0x5 */
    c->eip = 0x6042f97u; recomp_jump(c, 0x6042f9au); return;
}

void fn_06042f9a(X86 *RECOMP_CTX c) {
    {   /* 06042f9a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6042f9au; recomp_jump(c, 0x6042f9cu); return;
}

void fn_06042f9c(X86 *RECOMP_CTX c) {
    {   /* 06042f9c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042f9cu; recomp_jump(c, 0x6042f9du); return;
}

void fn_06042f9d(X86 *RECOMP_CTX c) {
    {   /* 06042f9d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042f9du; recomp_jump(c, 0x6042f9eu); return;
}

void fn_06042f9e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06042f9e MOV ECX,EAX */
    c->eip = 0x6042f9eu; recomp_jump(c, 0x6042fa0u); return;
}

void fn_06042fa0(X86 *RECOMP_CTX c) {
    {   /* 06042fa0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6042fa5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6042fa0u; recomp_jump(c, 0x6042fa5u); return;
}

void fn_06042fa5(X86 *RECOMP_CTX c) {
    {   /* 06042fa5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6042fa5u; recomp_jump(c, 0x6042fa8u); return;
}

void fn_06042fa8(X86 *RECOMP_CTX c) {
    {   /* 06042fa8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042fa8u; recomp_jump(c, 0x6042fadu); return;
}

void fn_06042fad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06042fad LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6042fadu; recomp_jump(c, 0x6042fb0u); return;
}

void fn_06042fb0(X86 *RECOMP_CTX c) {
    {   /* 06042fb0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042fb6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042fb0u; recomp_jump(c, 0x6042fb6u); return;
}

void fn_06042fb6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06042fb6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6042fb6u; recomp_jump(c, 0x6042fbcu); return;
}

void fn_06042fbc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06042fbc MOV EAX,dword ptr [ECX] */
    c->eip = 0x6042fbcu; recomp_jump(c, 0x6042fbeu); return;
}

void fn_06042fbe(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 06042fbe LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x6042fbeu; recomp_jump(c, 0x6042fc1u); return;
}

void fn_06042fc1(X86 *RECOMP_CTX c) {
    {   /* 06042fc1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042fc1u; recomp_jump(c, 0x6042fc2u); return;
}

void fn_06042fc2(X86 *RECOMP_CTX c) {
    {   /* 06042fc2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042fc5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042fc2u; recomp_jump(c, 0x6042fc5u); return;
}

void fn_06042fc5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06042fc5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6042fc5u; recomp_jump(c, 0x6042fc8u); return;
}

void fn_06042fc8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06042fc8 MOV ESI,EAX */
    c->eip = 0x6042fc8u; recomp_jump(c, 0x6042fcau); return;
}

void fn_06042fca(X86 *RECOMP_CTX c) {
    {   /* 06042fca CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042fd0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042fcau; recomp_jump(c, 0x6042fd0u); return;
}

void fn_06042fd0(X86 *RECOMP_CTX c) {
    {   /* 06042fd0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042fd0u; recomp_jump(c, 0x6042fd5u); return;
}

void fn_06042fd5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06042fd5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6042fd5u; recomp_jump(c, 0x6042fd8u); return;
}

void fn_06042fd8(X86 *RECOMP_CTX c) {
    {   /* 06042fd8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042fdeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042fd8u; recomp_jump(c, 0x6042fdeu); return;
}

void fn_06042fde(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06042fde MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6042fdeu; recomp_jump(c, 0x6042fe4u); return;
}

void fn_06042fe4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06042fe4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6042fe4u; recomp_jump(c, 0x6042fe6u); return;
}

void fn_06042fe6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06042fe6 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6042fe6u; recomp_jump(c, 0x6042fe9u); return;
}

void fn_06042fe9(X86 *RECOMP_CTX c) {
    {   /* 06042fe9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042fe9u; recomp_jump(c, 0x6042feau); return;
}

void fn_06042fea(X86 *RECOMP_CTX c) {
    {   /* 06042fea CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6042fedu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042feau; recomp_jump(c, 0x6042fedu); return;
}

void fn_06042fed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06042fed LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6042fedu; recomp_jump(c, 0x6042ff0u); return;
}

void fn_06042ff0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06042ff0 MOV EDI,EAX */
    c->eip = 0x6042ff0u; recomp_jump(c, 0x6042ff2u); return;
}

void fn_06042ff2(X86 *RECOMP_CTX c) {
    {   /* 06042ff2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6042ff8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6042ff2u; recomp_jump(c, 0x6042ff8u); return;
}

void fn_06042ff8(X86 *RECOMP_CTX c) {
    {   /* 06042ff8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6042ff8u; recomp_jump(c, 0x6042ffdu); return;
}

void fn_06042ffd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06042ffd LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6042ffdu; recomp_jump(c, 0x6043000u); return;
}

void fn_06043000(X86 *RECOMP_CTX c) {
    {   /* 06043000 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043006u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043000u; recomp_jump(c, 0x6043006u); return;
}

void fn_06043006(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043006 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043006u; recomp_jump(c, 0x604300cu); return;
}

void fn_0604300c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604300c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604300cu; recomp_jump(c, 0x604300eu); return;
}

void fn_0604300e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0604300e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604300eu; recomp_jump(c, 0x6043011u); return;
}

void fn_06043011(X86 *RECOMP_CTX c) {
    {   /* 06043011 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043011u; recomp_jump(c, 0x6043012u); return;
}

void fn_06043012(X86 *RECOMP_CTX c) {
    {   /* 06043012 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043015u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043012u; recomp_jump(c, 0x6043015u); return;
}

void fn_06043015(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06043015 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6043015u; recomp_jump(c, 0x6043018u); return;
}

void fn_06043018(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06043018 MOV EBX,EAX */
    c->eip = 0x6043018u; recomp_jump(c, 0x604301au); return;
}

void fn_0604301a(X86 *RECOMP_CTX c) {
    {   /* 0604301a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043020u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604301au; recomp_jump(c, 0x6043020u); return;
}

void fn_06043020(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06043020 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6043020u; recomp_jump(c, 0x6043022u); return;
}

void fn_06043022(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06043022 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6043022u; recomp_jump(c, 0x6043025u); return;
}

void fn_06043025(X86 *RECOMP_CTX c) {
    {   /* 06043025 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043025u; recomp_jump(c, 0x6043026u); return;
}

void fn_06043026(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06043026 MOV ECX,ESI */
    c->eip = 0x6043026u; recomp_jump(c, 0x6043028u); return;
}

void fn_06043028(X86 *RECOMP_CTX c) {
    {   /* 06043028 CALL dword ptr [EAX + 0x11c] */
        uint32_t t_ = rd32((c->r[0] + 0x11cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604302eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043028u; recomp_jump(c, 0x604302eu); return;
}

void fn_0604302e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0604302e MOV EDX,dword ptr [EDI] */
    c->eip = 0x604302eu; recomp_jump(c, 0x6043030u); return;
}

void fn_06043030(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06043030 MOV ESI,EAX */
    c->eip = 0x6043030u; recomp_jump(c, 0x6043032u); return;
}

void fn_06043032(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06043032 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6043032u; recomp_jump(c, 0x6043035u); return;
}

void fn_06043035(X86 *RECOMP_CTX c) {
    {   /* 06043035 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043035u; recomp_jump(c, 0x6043036u); return;
}

void fn_06043036(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06043036 MOV ECX,EDI */
    c->eip = 0x6043036u; recomp_jump(c, 0x6043038u); return;
}

void fn_06043038(X86 *RECOMP_CTX c) {
    {   /* 06043038 CALL dword ptr [EDX + 0x11c] */
        uint32_t t_ = rd32((c->r[2] + 0x11cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604303eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043038u; recomp_jump(c, 0x604303eu); return;
}

void fn_0604303e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0604303e MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x604303eu; recomp_jump(c, 0x6043041u); return;
}

void fn_06043041(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06043041 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6043041u; recomp_jump(c, 0x6043044u); return;
}

void fn_06043044(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06043044 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6043044u; recomp_jump(c, 0x6043046u); return;
}

void fn_06043046(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06043046 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6043046u; recomp_jump(c, 0x6043048u); return;
}

void fn_06043048(X86 *RECOMP_CTX c) {
    {   /* 06043048 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043048u; recomp_jump(c, 0x6043049u); return;
}

void fn_06043049(X86 *RECOMP_CTX c) {
    {   /* 06043049 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043049u; recomp_jump(c, 0x604304au); return;
}

void fn_0604304a(X86 *RECOMP_CTX c) {
    {   /* 0604304a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604304au; recomp_jump(c, 0x604304bu); return;
}

void fn_0604304b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604304b MOV ECX,EBX */
    c->eip = 0x604304bu; recomp_jump(c, 0x604304du); return;
}

void fn_0604304d(X86 *RECOMP_CTX c) {
    {   /* 0604304d CALL dword ptr [EDX + 0x120] */
        uint32_t t_ = rd32((c->r[2] + 0x120u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043053u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604304du; recomp_jump(c, 0x6043053u); return;
}

void fn_06043053(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 06043053 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x6043053u; recomp_jump(c, 0x6043059u); return;
}

void fn_06043059(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06043059 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6043059u; recomp_jump(c, 0x604305bu); return;
}

void fn_0604305b(X86 *RECOMP_CTX c) {
    {   /* 0604305b CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x604305eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604305bu; recomp_jump(c, 0x604305eu); return;
}

void fn_0604305e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604305e MOV ESI,EAX */
    c->eip = 0x604305eu; recomp_jump(c, 0x6043060u); return;
}

void fn_06043060(X86 *RECOMP_CTX c) {
    {   /* 06043060 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6043060u; recomp_jump(c, 0x6043062u); return;
}

void fn_06043062(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6043062u; recomp_jump(c, 0x60430dfu); return; }  /* 06043062 JE 0x60430df */
    c->eip = 0x6043062u; recomp_jump(c, 0x6043064u); return;
}

void fn_06043064(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06043064 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6043064u; recomp_jump(c, 0x6043066u); return;
}

void fn_06043066(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06043066 MOV ECX,ESI */
    c->eip = 0x6043066u; recomp_jump(c, 0x6043068u); return;
}

void fn_06043068(X86 *RECOMP_CTX c) {
    {   /* 06043068 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x604306bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043068u; recomp_jump(c, 0x604306bu); return;
}

void fn_0604306b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604306b MOV EDX,dword ptr [ESI] */
    c->eip = 0x604306bu; recomp_jump(c, 0x604306du); return;
}

void fn_0604306d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0604306d MOV EBX,EAX */
    c->eip = 0x604306du; recomp_jump(c, 0x604306fu); return;
}

void fn_0604306f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0604306f MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x604306fu; recomp_jump(c, 0x6043072u); return;
}

void fn_06043072(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 06043072 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x6043072u; recomp_jump(c, 0x6043075u); return;
}

void fn_06043075(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06043075 MOV ECX,ESI */
    c->eip = 0x6043075u; recomp_jump(c, 0x6043077u); return;
}

void fn_06043077(X86 *RECOMP_CTX c) {
    {   /* 06043077 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x604307du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043077u; recomp_jump(c, 0x604307du); return;
}

void fn_0604307d(X86 *RECOMP_CTX c) {
    {   /* 0604307d CMP EBX,EAX */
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
    c->eip = 0x604307du; recomp_jump(c, 0x604307fu); return;
}

void fn_0604307f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604307fu; recomp_jump(c, 0x60430dfu); return; }  /* 0604307f JE 0x60430df */
    c->eip = 0x604307fu; recomp_jump(c, 0x6043081u); return;
}

void fn_06043081(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06043081 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6043081u; recomp_jump(c, 0x6043084u); return;
}

void fn_06043084(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 06043084 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x6043084u; recomp_jump(c, 0x604308au); return;
}

void fn_0604308a(X86 *RECOMP_CTX c) {
    {   /* 0604308a ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x604308au; recomp_jump(c, 0x6043090u); return;
}

void fn_06043090(X86 *RECOMP_CTX c) {
    {   /* 06043090 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043093u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043090u; recomp_jump(c, 0x6043093u); return;
}

void fn_06043093(X86 *RECOMP_CTX c) {
    {   /* 06043093 CMP EAX,0x1 */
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
    c->eip = 0x6043093u; recomp_jump(c, 0x6043096u); return;
}

void fn_06043096(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6043096u; recomp_jump(c, 0x60430dfu); return; }  /* 06043096 JNE 0x60430df */
    c->eip = 0x6043096u; recomp_jump(c, 0x6043098u); return;
}

void fn_06043098(X86 *RECOMP_CTX c) {
    {   /* 06043098 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x604309du);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6043098u; recomp_jump(c, 0x604309du); return;
}

void fn_0604309d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604309d MOV ESI,EAX */
    c->eip = 0x604309du; recomp_jump(c, 0x604309fu); return;
}

void fn_0604309f(X86 *RECOMP_CTX c) {
    {   /* 0604309f CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x60430a4u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x604309fu; recomp_jump(c, 0x60430a4u); return;
}

void fn_060430a4(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060430a4 MOV EBX,EAX */
    c->eip = 0x60430a4u; recomp_jump(c, 0x60430a6u); return;
}

void fn_060430a6(X86 *RECOMP_CTX c) {
    {   /* 060430a6 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x60430abu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x60430a6u; recomp_jump(c, 0x60430abu); return;
}

void fn_060430ab(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060430ab MOV EDX,dword ptr [ESI] */
    c->eip = 0x60430abu; recomp_jump(c, 0x60430adu); return;
}

void fn_060430ad(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 060430ad MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x60430adu; recomp_jump(c, 0x60430b0u); return;
}

void fn_060430b0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 060430b0 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60430b0u; recomp_jump(c, 0x60430b3u); return;
}

void fn_060430b3(X86 *RECOMP_CTX c) {
    {   /* 060430b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60430b3u; recomp_jump(c, 0x60430b4u); return;
}

void fn_060430b4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060430b4 MOV ECX,ESI */
    c->eip = 0x60430b4u; recomp_jump(c, 0x60430b6u); return;
}

void fn_060430b6(X86 *RECOMP_CTX c) {
    {   /* 060430b6 CALL dword ptr [EDX + 0x11c] */
        uint32_t t_ = rd32((c->r[2] + 0x11cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60430bcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60430b6u; recomp_jump(c, 0x60430bcu); return;
}

void fn_060430bc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 060430bc MOV EDX,dword ptr [EBX] */
    c->eip = 0x60430bcu; recomp_jump(c, 0x60430beu); return;
}

void fn_060430be(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060430be MOV ESI,EAX */
    c->eip = 0x60430beu; recomp_jump(c, 0x60430c0u); return;
}

void fn_060430c0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 060430c0 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x60430c0u; recomp_jump(c, 0x60430c3u); return;
}

void fn_060430c3(X86 *RECOMP_CTX c) {
    {   /* 060430c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60430c3u; recomp_jump(c, 0x60430c4u); return;
}

void fn_060430c4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060430c4 MOV ECX,EBX */
    c->eip = 0x60430c4u; recomp_jump(c, 0x60430c6u); return;
}

void fn_060430c6(X86 *RECOMP_CTX c) {
    {   /* 060430c6 CALL dword ptr [EDX + 0x11c] */
        uint32_t t_ = rd32((c->r[2] + 0x11cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60430ccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60430c6u; recomp_jump(c, 0x60430ccu); return;
}

void fn_060430cc(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 060430cc MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x60430ccu; recomp_jump(c, 0x60430cfu); return;
}

void fn_060430cf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060430cf MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60430cfu; recomp_jump(c, 0x60430d2u); return;
}

void fn_060430d2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 060430d2 MOV EAX,dword ptr [EAX] */
    c->eip = 0x60430d2u; recomp_jump(c, 0x60430d4u); return;
}

void fn_060430d4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060430d4 MOV EDX,dword ptr [ECX] */
    c->eip = 0x60430d4u; recomp_jump(c, 0x60430d6u); return;
}

void fn_060430d6(X86 *RECOMP_CTX c) {
    {   /* 060430d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60430d6u; recomp_jump(c, 0x60430d7u); return;
}

void fn_060430d7(X86 *RECOMP_CTX c) {
    {   /* 060430d7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60430d7u; recomp_jump(c, 0x60430d8u); return;
}

void fn_060430d8(X86 *RECOMP_CTX c) {
    {   /* 060430d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60430d8u; recomp_jump(c, 0x60430d9u); return;
}

void fn_060430d9(X86 *RECOMP_CTX c) {
    {   /* 060430d9 CALL dword ptr [EDX + 0xa8] */
        uint32_t t_ = rd32((c->r[2] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], 0x60430dfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60430d9u; recomp_jump(c, 0x60430dfu); return;
}

void fn_060430df(X86 *RECOMP_CTX c) {
    {   /* 060430df POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60430dfu; recomp_jump(c, 0x60430e0u); return;
}

void fn_060430e0(X86 *RECOMP_CTX c) {
    {   /* 060430e0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60430e0u; recomp_jump(c, 0x60430e1u); return;
}

void fn_060430e1(X86 *RECOMP_CTX c) {
    {   /* 060430e1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60430e1u; recomp_jump(c, 0x60430e2u); return;
}

void fn_060430e2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060430e2 MOV ESP,EBP */
    c->eip = 0x60430e2u; recomp_jump(c, 0x60430e4u); return;
}

void fn_060430e4(X86 *RECOMP_CTX c) {
    {   /* 060430e4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60430e4u; recomp_jump(c, 0x60430e5u); return;
}

void fn_060430e5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060430e5 RET 0xc */
}

void fn_060430f0(X86 *RECOMP_CTX c) {
    {   /* 060430f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60430f0u; recomp_jump(c, 0x60430f1u); return;
}

void fn_060430f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060430f1 MOV EBP,ESP */
    c->eip = 0x60430f1u; recomp_jump(c, 0x60430f3u); return;
}

void fn_060430f3(X86 *RECOMP_CTX c) {
    {   /* 060430f3 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    c->eip = 0x60430f3u; recomp_jump(c, 0x60430f6u); return;
}

void fn_060430f6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060430f6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60430f6u; recomp_jump(c, 0x60430f9u); return;
}

void fn_060430f9(X86 *RECOMP_CTX c) {
    {   /* 060430f9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60430f9u; recomp_jump(c, 0x60430fbu); return;
}

void fn_060430fb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060430fb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60430fbu; recomp_jump(c, 0x60430feu); return;
}

void fn_060430fe(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60430feu; recomp_jump(c, 0x6043105u); return; }  /* 060430fe JL 0x6043105 */
    c->eip = 0x60430feu; recomp_jump(c, 0x6043100u); return;
}

void fn_06043100(X86 *RECOMP_CTX c) {
    {   /* 06043100 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6043100u; recomp_jump(c, 0x6043103u); return;
}

void fn_06043103(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6043103u; recomp_jump(c, 0x6043106u); return; }  /* 06043103 JL 0x6043106 */
    c->eip = 0x6043103u; recomp_jump(c, 0x6043105u); return;
}

void fn_06043105(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06043105 INT3 */
}

void fn_06043106(X86 *RECOMP_CTX c) {
    {   /* 06043106 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043106u; recomp_jump(c, 0x6043107u); return;
}

void fn_06043107(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06043107 SHL EAX,0x5 */
    c->eip = 0x6043107u; recomp_jump(c, 0x604310au); return;
}

void fn_0604310a(X86 *RECOMP_CTX c) {
    {   /* 0604310a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604310au; recomp_jump(c, 0x604310cu); return;
}

void fn_0604310c(X86 *RECOMP_CTX c) {
    {   /* 0604310c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604310cu; recomp_jump(c, 0x604310du); return;
}

void fn_0604310d(X86 *RECOMP_CTX c) {
    {   /* 0604310d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604310du; recomp_jump(c, 0x604310eu); return;
}

void fn_0604310e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604310e MOV ECX,EAX */
    c->eip = 0x604310eu; recomp_jump(c, 0x6043110u); return;
}

void fn_06043110(X86 *RECOMP_CTX c) {
    {   /* 06043110 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6043115u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6043110u; recomp_jump(c, 0x6043115u); return;
}

void fn_06043115(X86 *RECOMP_CTX c) {
    {   /* 06043115 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6043115u; recomp_jump(c, 0x6043118u); return;
}

void fn_06043118(X86 *RECOMP_CTX c) {
    {   /* 06043118 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043118u; recomp_jump(c, 0x604311du); return;
}

void fn_0604311d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0604311d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x604311du; recomp_jump(c, 0x6043120u); return;
}

void fn_06043120(X86 *RECOMP_CTX c) {
    {   /* 06043120 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043126u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043120u; recomp_jump(c, 0x6043126u); return;
}

void fn_06043126(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043126 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043126u; recomp_jump(c, 0x604312cu); return;
}

void fn_0604312c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604312c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604312cu; recomp_jump(c, 0x604312eu); return;
}

void fn_0604312e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0604312e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x604312eu; recomp_jump(c, 0x6043131u); return;
}

void fn_06043131(X86 *RECOMP_CTX c) {
    {   /* 06043131 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043131u; recomp_jump(c, 0x6043132u); return;
}

void fn_06043132(X86 *RECOMP_CTX c) {
    {   /* 06043132 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043135u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043132u; recomp_jump(c, 0x6043135u); return;
}

void fn_06043135(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06043135 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6043135u; recomp_jump(c, 0x6043138u); return;
}

void fn_06043138(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06043138 MOV ESI,EAX */
    c->eip = 0x6043138u; recomp_jump(c, 0x604313au); return;
}

void fn_0604313a(X86 *RECOMP_CTX c) {
    {   /* 0604313a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043140u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604313au; recomp_jump(c, 0x6043140u); return;
}

void fn_06043140(X86 *RECOMP_CTX c) {
    {   /* 06043140 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043140u; recomp_jump(c, 0x6043145u); return;
}

void fn_06043145(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06043145 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043145u; recomp_jump(c, 0x6043148u); return;
}

void fn_06043148(X86 *RECOMP_CTX c) {
    {   /* 06043148 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604314eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043148u; recomp_jump(c, 0x604314eu); return;
}

void fn_0604314e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0604314e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x604314eu; recomp_jump(c, 0x6043154u); return;
}

void fn_06043154(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06043154 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6043154u; recomp_jump(c, 0x6043156u); return;
}

void fn_06043156(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06043156 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043156u; recomp_jump(c, 0x6043159u); return;
}

void fn_06043159(X86 *RECOMP_CTX c) {
    {   /* 06043159 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043159u; recomp_jump(c, 0x604315au); return;
}

void fn_0604315a(X86 *RECOMP_CTX c) {
    {   /* 0604315a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x604315du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604315au; recomp_jump(c, 0x604315du); return;
}

void fn_0604315d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0604315d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x604315du; recomp_jump(c, 0x6043160u); return;
}

void fn_06043160(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06043160 MOV EDI,EAX */
    c->eip = 0x6043160u; recomp_jump(c, 0x6043162u); return;
}

void fn_06043162(X86 *RECOMP_CTX c) {
    {   /* 06043162 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043168u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043162u; recomp_jump(c, 0x6043168u); return;
}

void fn_06043168(X86 *RECOMP_CTX c) {
    {   /* 06043168 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043168u; recomp_jump(c, 0x604316du); return;
}

void fn_0604316d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0604316d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604316du; recomp_jump(c, 0x6043170u); return;
}

void fn_06043170(X86 *RECOMP_CTX c) {
    {   /* 06043170 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043176u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043170u; recomp_jump(c, 0x6043176u); return;
}

void fn_06043176(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043176 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043176u; recomp_jump(c, 0x604317cu); return;
}

void fn_0604317c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604317c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604317cu; recomp_jump(c, 0x604317eu); return;
}

void fn_0604317e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0604317e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604317eu; recomp_jump(c, 0x6043181u); return;
}

void fn_06043181(X86 *RECOMP_CTX c) {
    {   /* 06043181 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043181u; recomp_jump(c, 0x6043182u); return;
}

void fn_06043182(X86 *RECOMP_CTX c) {
    {   /* 06043182 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043185u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043182u; recomp_jump(c, 0x6043185u); return;
}

void fn_06043185(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06043185 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6043185u; recomp_jump(c, 0x6043188u); return;
}

void fn_06043188(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06043188 MOV EBX,EAX */
    c->eip = 0x6043188u; recomp_jump(c, 0x604318au); return;
}

void fn_0604318a(X86 *RECOMP_CTX c) {
    {   /* 0604318a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043190u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604318au; recomp_jump(c, 0x6043190u); return;
}

void fn_06043190(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06043190 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6043190u; recomp_jump(c, 0x6043192u); return;
}

void fn_06043192(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06043192 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6043192u; recomp_jump(c, 0x6043195u); return;
}

void fn_06043195(X86 *RECOMP_CTX c) {
    {   /* 06043195 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043195u; recomp_jump(c, 0x6043196u); return;
}

void fn_06043196(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06043196 MOV ECX,ESI */
    c->eip = 0x6043196u; recomp_jump(c, 0x6043198u); return;
}

void fn_06043198(X86 *RECOMP_CTX c) {
    {   /* 06043198 CALL dword ptr [EAX + 0x124] */
        uint32_t t_ = rd32((c->r[0] + 0x124u));
        c->r[4] -= 4; wr32(c->r[4], 0x604319eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043198u; recomp_jump(c, 0x604319eu); return;
}

void fn_0604319e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0604319e MOV EDX,dword ptr [EDI] */
    c->eip = 0x604319eu; recomp_jump(c, 0x60431a0u); return;
}

void fn_060431a0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060431a0 MOV ESI,EAX */
    c->eip = 0x60431a0u; recomp_jump(c, 0x60431a2u); return;
}

void fn_060431a2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 060431a2 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60431a2u; recomp_jump(c, 0x60431a5u); return;
}

void fn_060431a5(X86 *RECOMP_CTX c) {
    {   /* 060431a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60431a5u; recomp_jump(c, 0x60431a6u); return;
}

void fn_060431a6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060431a6 MOV ECX,EDI */
    c->eip = 0x60431a6u; recomp_jump(c, 0x60431a8u); return;
}

void fn_060431a8(X86 *RECOMP_CTX c) {
    {   /* 060431a8 CALL dword ptr [EDX + 0x124] */
        uint32_t t_ = rd32((c->r[2] + 0x124u));
        c->r[4] -= 4; wr32(c->r[4], 0x60431aeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60431a8u; recomp_jump(c, 0x60431aeu); return;
}

void fn_060431ae(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 060431ae MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x60431aeu; recomp_jump(c, 0x60431b1u); return;
}

void fn_060431b1(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 060431b1 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x60431b1u; recomp_jump(c, 0x60431b4u); return;
}

void fn_060431b4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 060431b4 MOV EAX,dword ptr [EAX] */
    c->eip = 0x60431b4u; recomp_jump(c, 0x60431b6u); return;
}

void fn_060431b6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 060431b6 MOV EDX,dword ptr [EBX] */
    c->eip = 0x60431b6u; recomp_jump(c, 0x60431b8u); return;
}

void fn_060431b8(X86 *RECOMP_CTX c) {
    {   /* 060431b8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60431b8u; recomp_jump(c, 0x60431b9u); return;
}

void fn_060431b9(X86 *RECOMP_CTX c) {
    {   /* 060431b9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60431b9u; recomp_jump(c, 0x60431bau); return;
}

void fn_060431ba(X86 *RECOMP_CTX c) {
    {   /* 060431ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60431bau; recomp_jump(c, 0x60431bbu); return;
}

void fn_060431bb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060431bb MOV ECX,EBX */
    c->eip = 0x60431bbu; recomp_jump(c, 0x60431bdu); return;
}

void fn_060431bd(X86 *RECOMP_CTX c) {
    {   /* 060431bd CALL dword ptr [EDX + 0x128] */
        uint32_t t_ = rd32((c->r[2] + 0x128u));
        c->r[4] -= 4; wr32(c->r[4], 0x60431c3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60431bdu; recomp_jump(c, 0x60431c3u); return;
}

void fn_060431c3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 060431c3 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x60431c3u; recomp_jump(c, 0x60431c9u); return;
}

void fn_060431c9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060431c9 MOV EDX,dword ptr [ECX] */
    c->eip = 0x60431c9u; recomp_jump(c, 0x60431cbu); return;
}

void fn_060431cb(X86 *RECOMP_CTX c) {
    {   /* 060431cb CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x60431ceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60431cbu; recomp_jump(c, 0x60431ceu); return;
}

void fn_060431ce(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060431ce MOV ESI,EAX */
    c->eip = 0x60431ceu; recomp_jump(c, 0x60431d0u); return;
}

void fn_060431d0(X86 *RECOMP_CTX c) {
    {   /* 060431d0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60431d0u; recomp_jump(c, 0x60431d2u); return;
}
