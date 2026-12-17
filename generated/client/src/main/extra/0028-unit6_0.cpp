#include "x86.h"
#include "intrinsics.h"
void fn_060019e0(X86 *RECOMP_CTX c) {
    {   /* 060019e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60019e0u; recomp_jump(c, 0x60019e1u); return;
}

void fn_060019e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060019e1 MOV EBP,ESP */
    c->eip = 0x60019e1u; recomp_jump(c, 0x60019e3u); return;
}

void fn_060019e3(X86 *RECOMP_CTX c) {
    {   /* 060019e3 SUB ESP,0x1c */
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
    c->eip = 0x60019e3u; recomp_jump(c, 0x60019e6u); return;
}

void fn_060019e6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060019e6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60019e6u; recomp_jump(c, 0x60019e9u); return;
}

void fn_060019e9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 060019e9 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x60019e9u; recomp_jump(c, 0x60019ecu); return;
}

void fn_060019ec(X86 *RECOMP_CTX c) {
    {   /* 060019ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60019ecu; recomp_jump(c, 0x60019edu); return;
}

void fn_060019ed(X86 *RECOMP_CTX c) {
    {   /* 060019ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60019edu; recomp_jump(c, 0x60019eeu); return;
}

void fn_060019ee(X86 *RECOMP_CTX c) {
    {   /* 060019ee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60019eeu; recomp_jump(c, 0x60019efu); return;
}

void fn_060019ef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060019ef LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60019efu; recomp_jump(c, 0x60019f2u); return;
}

void fn_060019f2(X86 *RECOMP_CTX c) {
    {   /* 060019f2 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60019f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60019f2u; recomp_jump(c, 0x60019f8u); return;
}

void fn_060019f8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060019f8 MOV ECX,EAX */
    c->eip = 0x60019f8u; recomp_jump(c, 0x60019fau); return;
}

void fn_060019fa(X86 *RECOMP_CTX c) {
    {   /* 060019fa CALL dword ptr [0x60d71b4] */
        uint32_t t_ = rd32(0x60d71b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x6001a00u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60019fau; recomp_jump(c, 0x6001a00u); return;
}

void fn_06001a00(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 06001a00 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x6001a00u; recomp_jump(c, 0x6001a03u); return;
}

void fn_06001a03(X86 *RECOMP_CTX c) {
    {   /* 06001a03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6001a03u; recomp_jump(c, 0x6001a04u); return;
}

void fn_06001a04(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06001a04 MOV ECX,ESI */
    c->eip = 0x6001a04u; recomp_jump(c, 0x6001a06u); return;
}

void fn_06001a06(X86 *RECOMP_CTX c) {
    {   /* 06001a06 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x6001a0cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6001a06u; recomp_jump(c, 0x6001a0cu); return;
}

void fn_06001a0c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06001a0c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6001a0cu; recomp_jump(c, 0x6001a0fu); return;
}

void fn_06001a0f(X86 *RECOMP_CTX c) {
    {   /* 06001a0f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6001a15u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6001a0fu; recomp_jump(c, 0x6001a15u); return;
}

void fn_06001a15(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06001a15 MOV EAX,ESI */
    c->eip = 0x6001a15u; recomp_jump(c, 0x6001a17u); return;
}

void fn_06001a17(X86 *RECOMP_CTX c) {
    {   /* 06001a17 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6001a17u; recomp_jump(c, 0x6001a18u); return;
}

void fn_06001a18(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06001a18 MOV ESP,EBP */
    c->eip = 0x6001a18u; recomp_jump(c, 0x6001a1au); return;
}

void fn_06001a1a(X86 *RECOMP_CTX c) {
    {   /* 06001a1a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6001a1au; recomp_jump(c, 0x6001a1bu); return;
}

void fn_06001a1b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06001a1b RET */
}

void fn_06001a20(X86 *RECOMP_CTX c) {
    {   /* 06001a20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6001a20u; recomp_jump(c, 0x6001a21u); return;
}

void fn_06001a21(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06001a21 MOV EBP,ESP */
    c->eip = 0x6001a21u; recomp_jump(c, 0x6001a23u); return;
}

void fn_06001a23(X86 *RECOMP_CTX c) {
    {   /* 06001a23 SUB ESP,0x1c */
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
    c->eip = 0x6001a23u; recomp_jump(c, 0x6001a26u); return;
}

void fn_06001a26(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06001a26 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6001a26u; recomp_jump(c, 0x6001a29u); return;
}

void fn_06001a29(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 06001a29 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x6001a29u; recomp_jump(c, 0x6001a2cu); return;
}

void fn_06001a2c(X86 *RECOMP_CTX c) {
    {   /* 06001a2c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6001a2cu; recomp_jump(c, 0x6001a2du); return;
}

void fn_06001a2d(X86 *RECOMP_CTX c) {
    {   /* 06001a2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6001a2du; recomp_jump(c, 0x6001a2eu); return;
}

void fn_06001a2e(X86 *RECOMP_CTX c) {
    {   /* 06001a2e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6001a2eu; recomp_jump(c, 0x6001a2fu); return;
}

void fn_06001a2f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06001a2f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6001a2fu; recomp_jump(c, 0x6001a32u); return;
}

void fn_06001a32(X86 *RECOMP_CTX c) {
    {   /* 06001a32 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6001a38u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6001a32u; recomp_jump(c, 0x6001a38u); return;
}

void fn_06001a38(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06001a38 MOV ECX,EAX */
    c->eip = 0x6001a38u; recomp_jump(c, 0x6001a3au); return;
}

void fn_06001a3a(X86 *RECOMP_CTX c) {
    {   /* 06001a3a CALL dword ptr [0x60d71b4] */
        uint32_t t_ = rd32(0x60d71b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x6001a40u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6001a3au; recomp_jump(c, 0x6001a40u); return;
}

void fn_06001a40(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 06001a40 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x6001a40u; recomp_jump(c, 0x6001a43u); return;
}

void fn_06001a43(X86 *RECOMP_CTX c) {
    {   /* 06001a43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6001a43u; recomp_jump(c, 0x6001a44u); return;
}

void fn_06001a44(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06001a44 MOV ECX,ESI */
    c->eip = 0x6001a44u; recomp_jump(c, 0x6001a46u); return;
}

void fn_06001a46(X86 *RECOMP_CTX c) {
    {   /* 06001a46 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x6001a4cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6001a46u; recomp_jump(c, 0x6001a4cu); return;
}

void fn_06001a4c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06001a4c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6001a4cu; recomp_jump(c, 0x6001a4fu); return;
}

void fn_06001a4f(X86 *RECOMP_CTX c) {
    {   /* 06001a4f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6001a55u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6001a4fu; recomp_jump(c, 0x6001a55u); return;
}

void fn_06001a55(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06001a55 MOV EAX,ESI */
    c->eip = 0x6001a55u; recomp_jump(c, 0x6001a57u); return;
}

void fn_06001a57(X86 *RECOMP_CTX c) {
    {   /* 06001a57 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6001a57u; recomp_jump(c, 0x6001a58u); return;
}

void fn_06001a58(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06001a58 MOV ESP,EBP */
    c->eip = 0x6001a58u; recomp_jump(c, 0x6001a5au); return;
}

void fn_06001a5a(X86 *RECOMP_CTX c) {
    {   /* 06001a5a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6001a5au; recomp_jump(c, 0x6001a5bu); return;
}

void fn_06001a5b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06001a5b RET */
}

void fn_06001aa0(X86 *RECOMP_CTX c) {
    {   /* 06001aa0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6001aa0u; recomp_jump(c, 0x6001aa1u); return;
}

void fn_06001aa1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06001aa1 MOV EBP,ESP */
    c->eip = 0x6001aa1u; recomp_jump(c, 0x6001aa3u); return;
}

void fn_06001aa3(X86 *RECOMP_CTX c) {
    {   /* 06001aa3 SUB ESP,0x1c */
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
    c->eip = 0x6001aa3u; recomp_jump(c, 0x6001aa6u); return;
}

void fn_06001aa6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06001aa6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6001aa6u; recomp_jump(c, 0x6001aa9u); return;
}

void fn_06001aa9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 06001aa9 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x6001aa9u; recomp_jump(c, 0x6001aacu); return;
}

void fn_06001aac(X86 *RECOMP_CTX c) {
    {   /* 06001aac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6001aacu; recomp_jump(c, 0x6001aadu); return;
}

void fn_06001aad(X86 *RECOMP_CTX c) {
    {   /* 06001aad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6001aadu; recomp_jump(c, 0x6001aaeu); return;
}

void fn_06001aae(X86 *RECOMP_CTX c) {
    {   /* 06001aae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6001aaeu; recomp_jump(c, 0x6001aafu); return;
}

void fn_06001aaf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06001aaf LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6001aafu; recomp_jump(c, 0x6001ab2u); return;
}

void fn_06001ab2(X86 *RECOMP_CTX c) {
    {   /* 06001ab2 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x6001ab8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6001ab2u; recomp_jump(c, 0x6001ab8u); return;
}

void fn_06001ab8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06001ab8 MOV ECX,EAX */
    c->eip = 0x6001ab8u; recomp_jump(c, 0x6001abau); return;
}

void fn_06001aba(X86 *RECOMP_CTX c) {
    {   /* 06001aba CALL dword ptr [0x60d71a8] */
        uint32_t t_ = rd32(0x60d71a8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6001ac0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6001abau; recomp_jump(c, 0x6001ac0u); return;
}

void fn_06001ac0(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 06001ac0 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x6001ac0u; recomp_jump(c, 0x6001ac3u); return;
}

void fn_06001ac3(X86 *RECOMP_CTX c) {
    {   /* 06001ac3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6001ac3u; recomp_jump(c, 0x6001ac4u); return;
}

void fn_06001ac4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06001ac4 MOV ECX,ESI */
    c->eip = 0x6001ac4u; recomp_jump(c, 0x6001ac6u); return;
}

void fn_06001ac6(X86 *RECOMP_CTX c) {
    {   /* 06001ac6 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x6001accu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6001ac6u; recomp_jump(c, 0x6001accu); return;
}

void fn_06001acc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06001acc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6001accu; recomp_jump(c, 0x6001acfu); return;
}

void fn_06001acf(X86 *RECOMP_CTX c) {
    {   /* 06001acf CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6001ad5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6001acfu; recomp_jump(c, 0x6001ad5u); return;
}

void fn_06001ad5(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06001ad5 MOV EAX,ESI */
    c->eip = 0x6001ad5u; recomp_jump(c, 0x6001ad7u); return;
}

void fn_06001ad7(X86 *RECOMP_CTX c) {
    {   /* 06001ad7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6001ad7u; recomp_jump(c, 0x6001ad8u); return;
}

void fn_06001ad8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06001ad8 MOV ESP,EBP */
    c->eip = 0x6001ad8u; recomp_jump(c, 0x6001adau); return;
}

void fn_06001ada(X86 *RECOMP_CTX c) {
    {   /* 06001ada POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6001adau; recomp_jump(c, 0x6001adbu); return;
}

void fn_06001adb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06001adb RET */
}

void fn_06002060(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 06002060 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x6002060u; recomp_jump(c, 0x6002063u); return;
}

void fn_06002063(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 06002063 MOV EDI,dword ptr [EBP + -0x18] */
    c->eip = 0x6002063u; recomp_jump(c, 0x6002066u); return;
}

void fn_06002066(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 06002066 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x6002066u; recomp_jump(c, 0x600206du); return;
}

void fn_0600206d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600206d MOV EAX,dword ptr [ESI] */
    c->eip = 0x600206du; recomp_jump(c, 0x600206fu); return;
}

void fn_0600206f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 0600206f MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x600206fu; recomp_jump(c, 0x6002072u); return;
}

void fn_06002072(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + c->r[6] + 0x18u), (uint32_t)(0x0u));  /* 06002072 MOV dword ptr [ECX + ESI*0x1 + 0x18],0x0 */
    c->eip = 0x6002072u; recomp_jump(c, 0x600207au); return;
}

void fn_0600207a(X86 *RECOMP_CTX c) {
    {   /* 0600207a CMP byte ptr [EBP + -0x11],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffefu);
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
    c->eip = 0x600207au; recomp_jump(c, 0x600207eu); return;
}

void fn_0600207e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600207eu; recomp_jump(c, 0x6002083u); return; }  /* 0600207e JNE 0x6002083 */
    c->eip = 0x600207eu; recomp_jump(c, 0x6002080u); return;
}

void fn_06002080(X86 *RECOMP_CTX c) {
    {   /* 06002080 OR EDI,0x2 */
        uint32_t r_ = (c->r[7] | 0x2u) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6002080u; recomp_jump(c, 0x6002083u); return;
}

void fn_06002083(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06002083 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6002083u; recomp_jump(c, 0x6002085u); return;
}

void fn_06002085(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 06002085 MOV ECX,dword ptr [EDX + 0x4] */
    c->eip = 0x6002085u; recomp_jump(c, 0x6002088u); return;
}

void fn_06002088(X86 *RECOMP_CTX c) {
    {   /* 06002088 ADD ECX,ESI */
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
    c->eip = 0x6002088u; recomp_jump(c, 0x600208au); return;
}

void fn_0600208a(X86 *RECOMP_CTX c) {
    {   /* 0600208a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600208au; recomp_jump(c, 0x600208cu); return;
}

void fn_0600208c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x600208cu; recomp_jump(c, 0x60020a4u); return; }  /* 0600208c JE 0x60020a4 */
    c->eip = 0x600208cu; recomp_jump(c, 0x600208eu); return;
}

void fn_0600208e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 0600208e MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x600208eu; recomp_jump(c, 0x6002091u); return;
}

void fn_06002091(X86 *RECOMP_CTX c) {
    {   /* 06002091 OR EAX,EDI */
        uint32_t r_ = (c->r[0] | c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6002091u; recomp_jump(c, 0x6002093u); return;
}

void fn_06002093(X86 *RECOMP_CTX c) {
    {   /* 06002093 CMP dword ptr [ECX + 0x28],0x0 */
        uint32_t ad_ = (c->r[1] + 0x28u);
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
    c->eip = 0x6002093u; recomp_jump(c, 0x6002097u); return;
}

void fn_06002097(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6002097u; recomp_jump(c, 0x600209bu); return; }  /* 06002097 JNE 0x600209b */
    c->eip = 0x6002097u; recomp_jump(c, 0x6002099u); return;
}

void fn_06002099(X86 *RECOMP_CTX c) {
    {   /* 06002099 OR AL,0x4 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x4u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6002099u; recomp_jump(c, 0x600209bu); return;
}

void fn_0600209b(X86 *RECOMP_CTX c) {
    {   /* 0600209b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600209bu; recomp_jump(c, 0x600209du); return;
}

void fn_0600209d(X86 *RECOMP_CTX c) {
    {   /* 0600209d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600209du; recomp_jump(c, 0x600209eu); return;
}

void fn_0600209e(X86 *RECOMP_CTX c) {
    {   /* 0600209e CALL dword ptr [0x60d70c0] */
        uint32_t t_ = rd32(0x60d70c0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60020a4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600209eu; recomp_jump(c, 0x60020a4u); return;
}

void fn_060020a4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 060020a4 MOV EAX,dword ptr [EBP + -0x48] */
    c->eip = 0x60020a4u; recomp_jump(c, 0x60020a7u); return;
}

void fn_060020a7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 060020a7 MOV ECX,dword ptr [EAX] */
    c->eip = 0x60020a7u; recomp_jump(c, 0x60020a9u); return;
}

void fn_060020a9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 060020a9 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x60020a9u; recomp_jump(c, 0x60020acu); return;
}

void fn_060020ac(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + c->r[0] + 0x28u));  /* 060020ac MOV EAX,dword ptr [EDX + EAX*0x1 + 0x28] */
    c->eip = 0x60020acu; recomp_jump(c, 0x60020b0u); return;
}

void fn_060020b0(X86 *RECOMP_CTX c) {
    {   /* 060020b0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60020b0u; recomp_jump(c, 0x60020b2u); return;
}

void fn_060020b2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60020b2u; recomp_jump(c, 0x60020bdu); return; }  /* 060020b2 JE 0x60020bd */
    c->eip = 0x60020b2u; recomp_jump(c, 0x60020b4u); return;
}

void fn_060020b4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 060020b4 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x60020b4u; recomp_jump(c, 0x60020b7u); return;
}

void fn_060020b7(X86 *RECOMP_CTX c) {
    {   /* 060020b7 CALL dword ptr [0x60d71e8] */
        uint32_t t_ = rd32(0x60d71e8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60020bdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60020b7u; recomp_jump(c, 0x60020bdu); return;
}

void fn_060020bd(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 060020bd MOV EAX,ESI */
    c->eip = 0x60020bdu; recomp_jump(c, 0x60020bfu); return;
}

void fn_060020bf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 060020bf MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60020bfu; recomp_jump(c, 0x60020c2u); return;
}

void fn_060020c2(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 060020c2 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x60020c2u; recomp_jump(c, 0x60020c9u); return;
}

void fn_060020c9(X86 *RECOMP_CTX c) {
    {   /* 060020c9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60020c9u; recomp_jump(c, 0x60020cau); return;
}

void fn_060020ca(X86 *RECOMP_CTX c) {
    {   /* 060020ca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60020cau; recomp_jump(c, 0x60020cbu); return;
}

void fn_060020cb(X86 *RECOMP_CTX c) {
    {   /* 060020cb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60020cbu; recomp_jump(c, 0x60020ccu); return;
}

void fn_060020cc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060020cc MOV ESP,EBP */
    c->eip = 0x60020ccu; recomp_jump(c, 0x60020ceu); return;
}

void fn_060020ce(X86 *RECOMP_CTX c) {
    {   /* 060020ce POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60020ceu; recomp_jump(c, 0x60020cfu); return;
}

void fn_060020cf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060020cf RET */
}

void fn_060021f0(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 060021f0 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x60021f0u; recomp_jump(c, 0x60021f3u); return;
}

void fn_060021f3(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 060021f3 MOV EDI,dword ptr [EBP + -0x18] */
    c->eip = 0x60021f3u; recomp_jump(c, 0x60021f6u); return;
}

void fn_060021f6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 060021f6 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x60021f6u; recomp_jump(c, 0x60021fdu); return;
}

void fn_060021fd(X86 *RECOMP_CTX c) {
    {   /* 060021fd CMP byte ptr [EBP + -0x11],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffefu);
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
    c->eip = 0x60021fdu; recomp_jump(c, 0x6002201u); return;
}

void fn_06002201(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6002201u; recomp_jump(c, 0x6002206u); return; }  /* 06002201 JNE 0x6002206 */
    c->eip = 0x6002201u; recomp_jump(c, 0x6002203u); return;
}

void fn_06002203(X86 *RECOMP_CTX c) {
    {   /* 06002203 OR EDI,0x2 */
        uint32_t r_ = (c->r[7] | 0x2u) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6002203u; recomp_jump(c, 0x6002206u); return;
}

void fn_06002206(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06002206 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6002206u; recomp_jump(c, 0x6002208u); return;
}

void fn_06002208(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 06002208 MOV ECX,dword ptr [EDX + 0x4] */
    c->eip = 0x6002208u; recomp_jump(c, 0x600220bu); return;
}

void fn_0600220b(X86 *RECOMP_CTX c) {
    {   /* 0600220b ADD ECX,ESI */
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
    c->eip = 0x600220bu; recomp_jump(c, 0x600220du); return;
}

void fn_0600220d(X86 *RECOMP_CTX c) {
    {   /* 0600220d TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600220du; recomp_jump(c, 0x600220fu); return;
}

void fn_0600220f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x600220fu; recomp_jump(c, 0x6002227u); return; }  /* 0600220f JE 0x6002227 */
    c->eip = 0x600220fu; recomp_jump(c, 0x6002211u); return;
}

void fn_06002211(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 06002211 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x6002211u; recomp_jump(c, 0x6002214u); return;
}

void fn_06002214(X86 *RECOMP_CTX c) {
    {   /* 06002214 OR EAX,EDI */
        uint32_t r_ = (c->r[0] | c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6002214u; recomp_jump(c, 0x6002216u); return;
}

void fn_06002216(X86 *RECOMP_CTX c) {
    {   /* 06002216 CMP dword ptr [ECX + 0x28],0x0 */
        uint32_t ad_ = (c->r[1] + 0x28u);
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
    c->eip = 0x6002216u; recomp_jump(c, 0x600221au); return;
}

void fn_0600221a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600221au; recomp_jump(c, 0x600221eu); return; }  /* 0600221a JNE 0x600221e */
    c->eip = 0x600221au; recomp_jump(c, 0x600221cu); return;
}

void fn_0600221c(X86 *RECOMP_CTX c) {
    {   /* 0600221c OR AL,0x4 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x4u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600221cu; recomp_jump(c, 0x600221eu); return;
}

void fn_0600221e(X86 *RECOMP_CTX c) {
    {   /* 0600221e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600221eu; recomp_jump(c, 0x6002220u); return;
}

void fn_06002220(X86 *RECOMP_CTX c) {
    {   /* 06002220 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6002220u; recomp_jump(c, 0x6002221u); return;
}

void fn_06002221(X86 *RECOMP_CTX c) {
    {   /* 06002221 CALL dword ptr [0x60d70c0] */
        uint32_t t_ = rd32(0x60d70c0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6002227u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6002221u; recomp_jump(c, 0x6002227u); return;
}

void fn_06002227(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 06002227 MOV EAX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6002227u; recomp_jump(c, 0x600222au); return;
}

void fn_0600222a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0600222a MOV ECX,dword ptr [EAX] */
    c->eip = 0x600222au; recomp_jump(c, 0x600222cu); return;
}

void fn_0600222c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 0600222c MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x600222cu; recomp_jump(c, 0x600222fu); return;
}

void fn_0600222f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + c->r[0] + 0x28u));  /* 0600222f MOV EAX,dword ptr [EDX + EAX*0x1 + 0x28] */
    c->eip = 0x600222fu; recomp_jump(c, 0x6002233u); return;
}

void fn_06002233(X86 *RECOMP_CTX c) {
    {   /* 06002233 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6002233u; recomp_jump(c, 0x6002235u); return;
}

void fn_06002235(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6002235u; recomp_jump(c, 0x6002240u); return; }  /* 06002235 JE 0x6002240 */
    c->eip = 0x6002235u; recomp_jump(c, 0x6002237u); return;
}

void fn_06002237(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 06002237 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x6002237u; recomp_jump(c, 0x600223au); return;
}

void fn_0600223a(X86 *RECOMP_CTX c) {
    {   /* 0600223a CALL dword ptr [0x60d71e8] */
        uint32_t t_ = rd32(0x60d71e8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6002240u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600223au; recomp_jump(c, 0x6002240u); return;
}

void fn_06002240(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06002240 MOV EAX,ESI */
    c->eip = 0x6002240u; recomp_jump(c, 0x6002242u); return;
}

void fn_06002242(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 06002242 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6002242u; recomp_jump(c, 0x6002245u); return;
}

void fn_06002245(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 06002245 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x6002245u; recomp_jump(c, 0x600224cu); return;
}

void fn_0600224c(X86 *RECOMP_CTX c) {
    {   /* 0600224c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600224cu; recomp_jump(c, 0x600224du); return;
}

void fn_0600224d(X86 *RECOMP_CTX c) {
    {   /* 0600224d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600224du; recomp_jump(c, 0x600224eu); return;
}

void fn_0600224e(X86 *RECOMP_CTX c) {
    {   /* 0600224e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x600224eu; recomp_jump(c, 0x600224fu); return;
}

void fn_0600224f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600224f MOV ESP,EBP */
    c->eip = 0x600224fu; recomp_jump(c, 0x6002251u); return;
}

void fn_06002251(X86 *RECOMP_CTX c) {
    {   /* 06002251 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6002251u; recomp_jump(c, 0x6002252u); return;
}

void fn_06002252(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06002252 RET */
}

void fn_060023f2(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 060023f2 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x60023f2u; recomp_jump(c, 0x60023f5u); return;
}

void fn_060025c6(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 060025c6 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x60025c6u; recomp_jump(c, 0x60025c9u); return;
}

void fn_060025c9(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 060025c9 MOV EDI,dword ptr [EBP + -0x18] */
    c->eip = 0x60025c9u; recomp_jump(c, 0x60025ccu); return;
}

void fn_060025cc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 060025cc MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x60025ccu; recomp_jump(c, 0x60025d3u); return;
}

void fn_060025d3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060025d3 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60025d3u; recomp_jump(c, 0x60025d5u); return;
}

void fn_060025d5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 060025d5 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x60025d5u; recomp_jump(c, 0x60025d8u); return;
}

void fn_060025d8(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + c->r[6] + 0x18u), (uint32_t)(0x0u));  /* 060025d8 MOV dword ptr [ECX + ESI*0x1 + 0x18],0x0 */
    c->eip = 0x60025d8u; recomp_jump(c, 0x60025e0u); return;
}

void fn_060025e0(X86 *RECOMP_CTX c) {
    {   /* 060025e0 CMP byte ptr [EBP + -0x11],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffefu);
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
    c->eip = 0x60025e0u; recomp_jump(c, 0x60025e4u); return;
}

void fn_060025e4(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60025e4u; recomp_jump(c, 0x60025e9u); return; }  /* 060025e4 JNE 0x60025e9 */
    c->eip = 0x60025e4u; recomp_jump(c, 0x60025e6u); return;
}

void fn_060025e6(X86 *RECOMP_CTX c) {
    {   /* 060025e6 OR EDI,0x2 */
        uint32_t r_ = (c->r[7] | 0x2u) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60025e6u; recomp_jump(c, 0x60025e9u); return;
}

void fn_060025e9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060025e9 MOV EDX,dword ptr [ESI] */
    c->eip = 0x60025e9u; recomp_jump(c, 0x60025ebu); return;
}

void fn_060025eb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 060025eb MOV ECX,dword ptr [EDX + 0x4] */
    c->eip = 0x60025ebu; recomp_jump(c, 0x60025eeu); return;
}

void fn_060025ee(X86 *RECOMP_CTX c) {
    {   /* 060025ee ADD ECX,ESI */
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
    c->eip = 0x60025eeu; recomp_jump(c, 0x60025f0u); return;
}

void fn_060025f0(X86 *RECOMP_CTX c) {
    {   /* 060025f0 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60025f0u; recomp_jump(c, 0x60025f2u); return;
}

void fn_060025f2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60025f2u; recomp_jump(c, 0x600260au); return; }  /* 060025f2 JE 0x600260a */
    c->eip = 0x60025f2u; recomp_jump(c, 0x60025f4u); return;
}

void fn_060025f4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 060025f4 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x60025f4u; recomp_jump(c, 0x60025f7u); return;
}

void fn_060025f7(X86 *RECOMP_CTX c) {
    {   /* 060025f7 OR EAX,EDI */
        uint32_t r_ = (c->r[0] | c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60025f7u; recomp_jump(c, 0x60025f9u); return;
}

void fn_060025f9(X86 *RECOMP_CTX c) {
    {   /* 060025f9 CMP dword ptr [ECX + 0x28],0x0 */
        uint32_t ad_ = (c->r[1] + 0x28u);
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
    c->eip = 0x60025f9u; recomp_jump(c, 0x60025fdu); return;
}

void fn_060025fd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60025fdu; recomp_jump(c, 0x6002601u); return; }  /* 060025fd JNE 0x6002601 */
    c->eip = 0x60025fdu; recomp_jump(c, 0x60025ffu); return;
}

void fn_060025ff(X86 *RECOMP_CTX c) {
    {   /* 060025ff OR AL,0x4 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x4u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60025ffu; recomp_jump(c, 0x6002601u); return;
}

void fn_06002601(X86 *RECOMP_CTX c) {
    {   /* 06002601 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6002601u; recomp_jump(c, 0x6002603u); return;
}

void fn_06002603(X86 *RECOMP_CTX c) {
    {   /* 06002603 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6002603u; recomp_jump(c, 0x6002604u); return;
}

void fn_06002604(X86 *RECOMP_CTX c) {
    {   /* 06002604 CALL dword ptr [0x60d70c0] */
        uint32_t t_ = rd32(0x60d70c0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600260au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6002604u; recomp_jump(c, 0x600260au); return;
}

void fn_0600260a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 0600260a MOV EAX,dword ptr [EBP + -0x48] */
    c->eip = 0x600260au; recomp_jump(c, 0x600260du); return;
}

void fn_0600260d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0600260d MOV ECX,dword ptr [EAX] */
    c->eip = 0x600260du; recomp_jump(c, 0x600260fu); return;
}

void fn_0600260f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 0600260f MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x600260fu; recomp_jump(c, 0x6002612u); return;
}

void fn_06002612(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + c->r[0] + 0x28u));  /* 06002612 MOV EAX,dword ptr [EDX + EAX*0x1 + 0x28] */
    c->eip = 0x6002612u; recomp_jump(c, 0x6002616u); return;
}

void fn_06002616(X86 *RECOMP_CTX c) {
    {   /* 06002616 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6002616u; recomp_jump(c, 0x6002618u); return;
}

void fn_06002618(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6002618u; recomp_jump(c, 0x6002623u); return; }  /* 06002618 JE 0x6002623 */
    c->eip = 0x6002618u; recomp_jump(c, 0x600261au); return;
}

void fn_0600261a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0600261a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x600261au; recomp_jump(c, 0x600261du); return;
}

void fn_0600261d(X86 *RECOMP_CTX c) {
    {   /* 0600261d CALL dword ptr [0x60d71e8] */
        uint32_t t_ = rd32(0x60d71e8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6002623u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600261du; recomp_jump(c, 0x6002623u); return;
}

void fn_06002623(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06002623 MOV EAX,ESI */
    c->eip = 0x6002623u; recomp_jump(c, 0x6002625u); return;
}

void fn_06002625(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 06002625 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6002625u; recomp_jump(c, 0x6002628u); return;
}

void fn_06002628(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 06002628 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x6002628u; recomp_jump(c, 0x600262fu); return;
}

void fn_0600262f(X86 *RECOMP_CTX c) {
    {   /* 0600262f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600262fu; recomp_jump(c, 0x6002630u); return;
}

void fn_06002630(X86 *RECOMP_CTX c) {
    {   /* 06002630 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6002630u; recomp_jump(c, 0x6002631u); return;
}

void fn_06002631(X86 *RECOMP_CTX c) {
    {   /* 06002631 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6002631u; recomp_jump(c, 0x6002632u); return;
}

void fn_06002632(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06002632 MOV ESP,EBP */
    c->eip = 0x6002632u; recomp_jump(c, 0x6002634u); return;
}

void fn_06002634(X86 *RECOMP_CTX c) {
    {   /* 06002634 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6002634u; recomp_jump(c, 0x6002635u); return;
}

void fn_06002635(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06002635 RET */
}

void fn_06002762(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 06002762 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x6002762u; recomp_jump(c, 0x6002765u); return;
}

void fn_06002765(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 06002765 MOV EDI,dword ptr [EBP + -0x18] */
    c->eip = 0x6002765u; recomp_jump(c, 0x6002768u); return;
}

void fn_06002768(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 06002768 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x6002768u; recomp_jump(c, 0x600276fu); return;
}

void fn_0600276f(X86 *RECOMP_CTX c) {
    {   /* 0600276f CMP byte ptr [EBP + -0x11],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffefu);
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
    c->eip = 0x600276fu; recomp_jump(c, 0x6002773u); return;
}

void fn_06002773(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6002773u; recomp_jump(c, 0x6002778u); return; }  /* 06002773 JNE 0x6002778 */
    c->eip = 0x6002773u; recomp_jump(c, 0x6002775u); return;
}

void fn_06002775(X86 *RECOMP_CTX c) {
    {   /* 06002775 OR EDI,0x2 */
        uint32_t r_ = (c->r[7] | 0x2u) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6002775u; recomp_jump(c, 0x6002778u); return;
}

void fn_06002778(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06002778 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6002778u; recomp_jump(c, 0x600277au); return;
}

void fn_0600277a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 0600277a MOV ECX,dword ptr [EDX + 0x4] */
    c->eip = 0x600277au; recomp_jump(c, 0x600277du); return;
}

void fn_0600277d(X86 *RECOMP_CTX c) {
    {   /* 0600277d ADD ECX,ESI */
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
    c->eip = 0x600277du; recomp_jump(c, 0x600277fu); return;
}

void fn_0600277f(X86 *RECOMP_CTX c) {
    {   /* 0600277f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600277fu; recomp_jump(c, 0x6002781u); return;
}

void fn_06002781(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6002781u; recomp_jump(c, 0x6002799u); return; }  /* 06002781 JE 0x6002799 */
    c->eip = 0x6002781u; recomp_jump(c, 0x6002783u); return;
}

void fn_06002783(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 06002783 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x6002783u; recomp_jump(c, 0x6002786u); return;
}

void fn_06002786(X86 *RECOMP_CTX c) {
    {   /* 06002786 OR EAX,EDI */
        uint32_t r_ = (c->r[0] | c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6002786u; recomp_jump(c, 0x6002788u); return;
}

void fn_06002788(X86 *RECOMP_CTX c) {
    {   /* 06002788 CMP dword ptr [ECX + 0x28],0x0 */
        uint32_t ad_ = (c->r[1] + 0x28u);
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
    c->eip = 0x6002788u; recomp_jump(c, 0x600278cu); return;
}

void fn_0600278c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600278cu; recomp_jump(c, 0x6002790u); return; }  /* 0600278c JNE 0x6002790 */
    c->eip = 0x600278cu; recomp_jump(c, 0x600278eu); return;
}

void fn_0600278e(X86 *RECOMP_CTX c) {
    {   /* 0600278e OR AL,0x4 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x4u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600278eu; recomp_jump(c, 0x6002790u); return;
}

void fn_06002790(X86 *RECOMP_CTX c) {
    {   /* 06002790 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6002790u; recomp_jump(c, 0x6002792u); return;
}

void fn_06002792(X86 *RECOMP_CTX c) {
    {   /* 06002792 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6002792u; recomp_jump(c, 0x6002793u); return;
}

void fn_06002793(X86 *RECOMP_CTX c) {
    {   /* 06002793 CALL dword ptr [0x60d70c0] */
        uint32_t t_ = rd32(0x60d70c0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6002799u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6002793u; recomp_jump(c, 0x6002799u); return;
}

void fn_06002799(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 06002799 MOV EAX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6002799u; recomp_jump(c, 0x600279cu); return;
}

void fn_0600279c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0600279c MOV ECX,dword ptr [EAX] */
    c->eip = 0x600279cu; recomp_jump(c, 0x600279eu); return;
}

void fn_0600279e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 0600279e MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x600279eu; recomp_jump(c, 0x60027a1u); return;
}

void fn_060027a1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + c->r[0] + 0x28u));  /* 060027a1 MOV EAX,dword ptr [EDX + EAX*0x1 + 0x28] */
    c->eip = 0x60027a1u; recomp_jump(c, 0x60027a5u); return;
}

void fn_060027a5(X86 *RECOMP_CTX c) {
    {   /* 060027a5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60027a5u; recomp_jump(c, 0x60027a7u); return;
}

void fn_060027a7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60027a7u; recomp_jump(c, 0x60027b2u); return; }  /* 060027a7 JE 0x60027b2 */
    c->eip = 0x60027a7u; recomp_jump(c, 0x60027a9u); return;
}

void fn_060027a9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 060027a9 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x60027a9u; recomp_jump(c, 0x60027acu); return;
}

void fn_060027ac(X86 *RECOMP_CTX c) {
    {   /* 060027ac CALL dword ptr [0x60d71e8] */
        uint32_t t_ = rd32(0x60d71e8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60027b2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60027acu; recomp_jump(c, 0x60027b2u); return;
}

void fn_060027b2(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 060027b2 MOV EAX,ESI */
    c->eip = 0x60027b2u; recomp_jump(c, 0x60027b4u); return;
}

void fn_060027b4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 060027b4 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60027b4u; recomp_jump(c, 0x60027b7u); return;
}

void fn_060027b7(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 060027b7 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x60027b7u; recomp_jump(c, 0x60027beu); return;
}

void fn_060027be(X86 *RECOMP_CTX c) {
    {   /* 060027be POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60027beu; recomp_jump(c, 0x60027bfu); return;
}

void fn_060027bf(X86 *RECOMP_CTX c) {
    {   /* 060027bf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60027bfu; recomp_jump(c, 0x60027c0u); return;
}

void fn_060027c0(X86 *RECOMP_CTX c) {
    {   /* 060027c0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60027c0u; recomp_jump(c, 0x60027c1u); return;
}

void fn_060027c1(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060027c1 MOV ESP,EBP */
    c->eip = 0x60027c1u; recomp_jump(c, 0x60027c3u); return;
}

void fn_060027c3(X86 *RECOMP_CTX c) {
    {   /* 060027c3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60027c3u; recomp_jump(c, 0x60027c4u); return;
}

void fn_060027c4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060027c4 RET */
}

void fn_06002970(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 06002970 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x6002970u; recomp_jump(c, 0x6002973u); return;
}

void fn_06002973(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 06002973 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x6002973u; recomp_jump(c, 0x600297au); return;
}

void fn_0600297a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600297a MOV EAX,dword ptr [ESI] */
    c->eip = 0x600297au; recomp_jump(c, 0x600297cu); return;
}

void fn_0600297c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 0600297c MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x600297cu; recomp_jump(c, 0x600297fu); return;
}

void fn_0600297f(X86 *RECOMP_CTX c) {
    {   /* 0600297f ADD ECX,ESI */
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
    c->eip = 0x600297fu; recomp_jump(c, 0x6002981u); return;
}

void fn_06002981(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 06002981 MOV EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x6002981u; recomp_jump(c, 0x6002984u); return;
}

void fn_06002984(X86 *RECOMP_CTX c) {
    {   /* 06002984 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6002984u; recomp_jump(c, 0x6002986u); return;
}

void fn_06002986(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6002986u; recomp_jump(c, 0x600299eu); return; }  /* 06002986 JE 0x600299e */
    c->eip = 0x6002986u; recomp_jump(c, 0x6002988u); return;
}

void fn_06002988(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 06002988 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x6002988u; recomp_jump(c, 0x600298bu); return;
}

void fn_0600298b(X86 *RECOMP_CTX c) {
    {   /* 0600298b OR EAX,EDX */
        uint32_t r_ = (c->r[0] | c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600298bu; recomp_jump(c, 0x600298du); return;
}

void fn_0600298d(X86 *RECOMP_CTX c) {
    {   /* 0600298d CMP dword ptr [ECX + 0x28],0x0 */
        uint32_t ad_ = (c->r[1] + 0x28u);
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
    c->eip = 0x600298du; recomp_jump(c, 0x6002991u); return;
}

void fn_06002991(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6002991u; recomp_jump(c, 0x6002995u); return; }  /* 06002991 JNE 0x6002995 */
    c->eip = 0x6002991u; recomp_jump(c, 0x6002993u); return;
}

void fn_06002993(X86 *RECOMP_CTX c) {
    {   /* 06002993 OR AL,0x4 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x4u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6002993u; recomp_jump(c, 0x6002995u); return;
}

void fn_06002995(X86 *RECOMP_CTX c) {
    {   /* 06002995 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6002995u; recomp_jump(c, 0x6002997u); return;
}

void fn_06002997(X86 *RECOMP_CTX c) {
    {   /* 06002997 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6002997u; recomp_jump(c, 0x6002998u); return;
}

void fn_06002998(X86 *RECOMP_CTX c) {
    {   /* 06002998 CALL dword ptr [0x60d70c0] */
        uint32_t t_ = rd32(0x60d70c0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600299eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6002998u; recomp_jump(c, 0x600299eu); return;
}

void fn_0600299e(X86 *RECOMP_CTX c) {
    {   /* 0600299e CALL dword ptr [0x60d70ac] */
        uint32_t t_ = rd32(0x60d70acu);
        c->r[4] -= 4; wr32(c->r[4], 0x60029a4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600299eu; recomp_jump(c, 0x60029a4u); return;
}

void fn_060029a4(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffa0u));  /* 060029a4 MOV EDI,dword ptr [EBP + -0x60] */
    c->eip = 0x60029a4u; recomp_jump(c, 0x60029a7u); return;
}

void fn_060029a7(X86 *RECOMP_CTX c) {
    {   /* 060029a7 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60029a7u; recomp_jump(c, 0x60029a9u); return;
}

void fn_060029a9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60029a9u; recomp_jump(c, 0x60029b3u); return; }  /* 060029a9 JNE 0x60029b3 */
    c->eip = 0x60029a9u; recomp_jump(c, 0x60029abu); return;
}

void fn_060029ab(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060029ab MOV ECX,EDI */
    c->eip = 0x60029abu; recomp_jump(c, 0x60029adu); return;
}

void fn_060029ad(X86 *RECOMP_CTX c) {
    {   /* 060029ad CALL dword ptr [0x60d70a8] */
        uint32_t t_ = rd32(0x60d70a8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60029b3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60029adu; recomp_jump(c, 0x60029b3u); return;
}

void fn_060029b3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[7]);  /* 060029b3 MOV ECX,dword ptr [EDI] */
    c->eip = 0x60029b3u; recomp_jump(c, 0x60029b5u); return;
}

void fn_060029b5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 060029b5 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x60029b5u; recomp_jump(c, 0x60029b8u); return;
}

void fn_060029b8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + c->r[7] + 0x28u));  /* 060029b8 MOV EAX,dword ptr [EDX + EDI*0x1 + 0x28] */
    c->eip = 0x60029b8u; recomp_jump(c, 0x60029bcu); return;
}

void fn_060029bc(X86 *RECOMP_CTX c) {
    {   /* 060029bc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60029bcu; recomp_jump(c, 0x60029beu); return;
}

void fn_060029be(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60029beu; recomp_jump(c, 0x60029c9u); return; }  /* 060029be JE 0x60029c9 */
    c->eip = 0x60029beu; recomp_jump(c, 0x60029c0u); return;
}

void fn_060029c0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 060029c0 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x60029c0u; recomp_jump(c, 0x60029c3u); return;
}

void fn_060029c3(X86 *RECOMP_CTX c) {
    {   /* 060029c3 CALL dword ptr [0x60d71e8] */
        uint32_t t_ = rd32(0x60d71e8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60029c9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60029c3u; recomp_jump(c, 0x60029c9u); return;
}

void fn_060029c9(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 060029c9 MOV EAX,ESI */
    c->eip = 0x60029c9u; recomp_jump(c, 0x60029cbu); return;
}

void fn_060029cb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 060029cb MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60029cbu; recomp_jump(c, 0x60029ceu); return;
}

void fn_060029ce(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 060029ce MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x60029ceu; recomp_jump(c, 0x60029d5u); return;
}

void fn_060029d5(X86 *RECOMP_CTX c) {
    {   /* 060029d5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60029d5u; recomp_jump(c, 0x60029d6u); return;
}

void fn_060029d6(X86 *RECOMP_CTX c) {
    {   /* 060029d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60029d6u; recomp_jump(c, 0x60029d7u); return;
}

void fn_060029d7(X86 *RECOMP_CTX c) {
    {   /* 060029d7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60029d7u; recomp_jump(c, 0x60029d8u); return;
}

void fn_060029d8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060029d8 MOV ESP,EBP */
    c->eip = 0x60029d8u; recomp_jump(c, 0x60029dau); return;
}

void fn_060029da(X86 *RECOMP_CTX c) {
    {   /* 060029da POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60029dau; recomp_jump(c, 0x60029dbu); return;
}

void fn_060029db(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060029db RET */
}

void fn_06003320(X86 *RECOMP_CTX c) {
    {   /* 06003320 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6003320u; recomp_jump(c, 0x6003321u); return;
}

void fn_06003321(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06003321 MOV EBP,ESP */
    c->eip = 0x6003321u; recomp_jump(c, 0x6003323u); return;
}

void fn_06003323(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 06003323 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x6003323u; recomp_jump(c, 0x6003326u); return;
}

void fn_06003326(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0x10u);  /* 06003326 LEA EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6003326u; recomp_jump(c, 0x6003329u); return;
}

void fn_06003329(X86 *RECOMP_CTX c) {
    {   /* 06003329 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6003329u; recomp_jump(c, 0x600332au); return;
}

void fn_0600332a(X86 *RECOMP_CTX c) {
    {   /* 0600332a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600332au; recomp_jump(c, 0x600332bu); return;
}

void fn_0600332b(X86 *RECOMP_CTX c) {
    {   /* 0600332b PUSH 0xfff */
        uint32_t v_ = 0xfffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600332bu; recomp_jump(c, 0x6003330u); return;
}

void fn_06003330(X86 *RECOMP_CTX c) {
    {   /* 06003330 PUSH 0x60eff00 */
        uint32_t v_ = 0x60eff00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6003330u; recomp_jump(c, 0x6003335u); return;
}

void fn_06003335(X86 *RECOMP_CTX c) {
    {   /* 06003335 CALL dword ptr [0x60d72e4] */
        uint32_t t_ = rd32(0x60d72e4u);
        c->r[4] -= 4; wr32(c->r[4], 0x600333bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6003335u; recomp_jump(c, 0x600333bu); return;
}

void fn_0600333b(X86 *RECOMP_CTX c) {
    {   /* 0600333b ADD ESP,0x10 */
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
    c->eip = 0x600333bu; recomp_jump(c, 0x600333eu); return;
}

void fn_0600333e(X86 *RECOMP_CTX c) {
    {   /* 0600333e CMP EAX,-0x1 */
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
    c->eip = 0x600333eu; recomp_jump(c, 0x6003341u); return;
}

void fn_06003341(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6003341u; recomp_jump(c, 0x600334cu); return; }  /* 06003341 JE 0x600334c */
    c->eip = 0x6003341u; recomp_jump(c, 0x6003343u); return;
}

void fn_06003343(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x60eff00u), (uint8_t)(0x0u));  /* 06003343 MOV byte ptr [EAX + 0x60eff00],0x0 */
    c->eip = 0x6003343u; recomp_jump(c, 0x600334au); return;
}

void fn_0600334a(X86 *RECOMP_CTX c) {
    c->eip = 0x600334au; recomp_jump(c, 0x6003364u); return;  /* 0600334a JMP 0x6003364 */
}

void fn_0600334c(X86 *RECOMP_CTX c) {
    {   /* 0600334c PUSH 0x60d7738 */
        uint32_t v_ = 0x60d7738u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600334cu; recomp_jump(c, 0x6003351u); return;
}

void fn_06003351(X86 *RECOMP_CTX c) {
    {   /* 06003351 PUSH 0x60d7734 */
        uint32_t v_ = 0x60d7734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6003351u; recomp_jump(c, 0x6003356u); return;
}

void fn_06003356(X86 *RECOMP_CTX c) {
    {   /* 06003356 PUSH 0x60eff00 */
        uint32_t v_ = 0x60eff00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6003356u; recomp_jump(c, 0x600335bu); return;
}

void fn_0600335b(X86 *RECOMP_CTX c) {
    {   /* 0600335b CALL dword ptr [0x60d72e8] */
        uint32_t t_ = rd32(0x60d72e8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6003361u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600335bu; recomp_jump(c, 0x6003361u); return;
}

void fn_06003361(X86 *RECOMP_CTX c) {
    {   /* 06003361 ADD ESP,0xc */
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
    c->eip = 0x6003361u; recomp_jump(c, 0x6003364u); return;
}

void fn_06003364(X86 *RECOMP_CTX c) {
    {   /* 06003364 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6003364u; recomp_jump(c, 0x6003365u); return;
}

void fn_06003365(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 06003365 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x6003365u; recomp_jump(c, 0x6003368u); return;
}

void fn_06003368(X86 *RECOMP_CTX c) {
    {   /* 06003368 PUSH 0x60eff00 */
        uint32_t v_ = 0x60eff00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6003368u; recomp_jump(c, 0x600336du); return;
}

void fn_0600336d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600336d MOV ECX,ESI */
    c->eip = 0x600336du; recomp_jump(c, 0x600336fu); return;
}

void fn_0600336f(X86 *RECOMP_CTX c) {
    {   /* 0600336f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6003375u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600336fu; recomp_jump(c, 0x6003375u); return;
}

void fn_06003375(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06003375 MOV EAX,ESI */
    c->eip = 0x6003375u; recomp_jump(c, 0x6003377u); return;
}

void fn_06003377(X86 *RECOMP_CTX c) {
    {   /* 06003377 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6003377u; recomp_jump(c, 0x6003378u); return;
}

void fn_06003378(X86 *RECOMP_CTX c) {
    {   /* 06003378 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6003378u; recomp_jump(c, 0x6003379u); return;
}

void fn_06003379(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06003379 RET */
}

void fn_060033e0(X86 *RECOMP_CTX c) {
    {   /* 060033e0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60033e0u; recomp_jump(c, 0x60033e1u); return;
}

void fn_060033e1(X86 *RECOMP_CTX c) {
    {   /* 060033e1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60033e1u; recomp_jump(c, 0x60033e2u); return;
}

void fn_060033e2(X86 *RECOMP_CTX c) {
    {   /* 060033e2 CALL dword ptr [0x60d725c] */
        uint32_t t_ = rd32(0x60d725cu);
        c->r[4] -= 4; wr32(c->r[4], 0x60033e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60033e2u; recomp_jump(c, 0x60033e8u); return;
}

void fn_060033e8(X86 *RECOMP_CTX c) {
    {   /* 060033e8 ADD ESP,0x8 */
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
    c->eip = 0x60033e8u; recomp_jump(c, 0x60033ebu); return;
}

void fn_060033eb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060033eb RET */
}

void fn_06003580(X86 *RECOMP_CTX c) {
    {   /* 06003580 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6003580u; recomp_jump(c, 0x6003581u); return;
}

void fn_06003581(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06003581 MOV EBP,ESP */
    c->eip = 0x6003581u; recomp_jump(c, 0x6003583u); return;
}

void fn_06003583(X86 *RECOMP_CTX c) {
    {   /* 06003583 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6003583u; recomp_jump(c, 0x6003584u); return;
}

void fn_06003584(X86 *RECOMP_CTX c) {
    {   /* 06003584 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6003584u; recomp_jump(c, 0x6003585u); return;
}

void fn_06003585(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 06003585 MOV EDX,ECX */
    c->eip = 0x6003585u; recomp_jump(c, 0x6003587u); return;
}

void fn_06003587(X86 *RECOMP_CTX c) {
    {   /* 06003587 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6003587u; recomp_jump(c, 0x6003589u); return;
}

void fn_06003589(X86 *RECOMP_CTX c) {
    {   /* 06003589 CMP dword ptr [EDX + 0x14],EBX */
        uint32_t ad_ = (c->r[2] + 0x14u);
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
    c->eip = 0x6003589u; recomp_jump(c, 0x600358cu); return;
}

void fn_0600358c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0600358c MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x600358cu; recomp_jump(c, 0x600358fu); return;
}

void fn_0600358f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x600358fu; recomp_jump(c, 0x60036a5u); return; }  /* 0600358f JE 0x60036a5 */
    c->eip = 0x600358fu; recomp_jump(c, 0x6003595u); return;
}

void fn_06003595(X86 *RECOMP_CTX c) {
    {   /* 06003595 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6003595u; recomp_jump(c, 0x6003596u); return;
}

void fn_06003596(X86 *RECOMP_CTX c) {
    {   /* 06003596 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6003596u; recomp_jump(c, 0x6003597u); return;
}

void fn_06003597(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[2] + 0x4u);  /* 06003597 LEA ESI,dword ptr [EDX + 0x4] */
    c->eip = 0x6003597u; recomp_jump(c, 0x600359au); return;
}

void fn_0600359a(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[3];  /* 0600359a LEA EBX,dword ptr [EBX] */
    c->eip = 0x600359au; recomp_jump(c, 0x60035a0u); return;
}

void fn_060035a0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x18u));  /* 060035a0 MOV EAX,dword ptr [EDX + 0x18] */
    c->eip = 0x60035a0u; recomp_jump(c, 0x60035a3u); return;
}

void fn_060035a3(X86 *RECOMP_CTX c) {
    {   /* 060035a3 CMP EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60035a3u; recomp_jump(c, 0x60035a6u); return;
}

void fn_060035a6(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x60035a6u; recomp_jump(c, 0x60035acu); return; }  /* 060035a6 JB 0x60035ac */
    c->eip = 0x60035a6u; recomp_jump(c, 0x60035a8u); return;
}

void fn_060035a8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 060035a8 MOV ECX,dword ptr [ESI] */
    c->eip = 0x60035a8u; recomp_jump(c, 0x60035aau); return;
}

void fn_060035aa(X86 *RECOMP_CTX c) {
    c->eip = 0x60035aau; recomp_jump(c, 0x60035aeu); return;  /* 060035aa JMP 0x60035ae */
}

void fn_060035ac(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060035ac MOV ECX,ESI */
    c->eip = 0x60035acu; recomp_jump(c, 0x60035aeu); return;
}

void fn_060035ae(X86 *RECOMP_CTX c) {
    {   /* 060035ae CMP byte ptr [ECX + EBX*0x1],0xc5 */
        uint32_t ad_ = (c->r[1] + c->r[3]);
        uint32_t a_ = rd8(ad_), b_ = 0xc5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60035aeu; recomp_jump(c, 0x60035b2u); return;
}

void fn_060035b2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60035b2u; recomp_jump(c, 0x60035cfu); return; }  /* 060035b2 JNE 0x60035cf */
    c->eip = 0x60035b2u; recomp_jump(c, 0x60035b4u); return;
}

void fn_060035b4(X86 *RECOMP_CTX c) {
    {   /* 060035b4 CMP EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60035b4u; recomp_jump(c, 0x60035b7u); return;
}

void fn_060035b7(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x60035b7u; recomp_jump(c, 0x60035c4u); return; }  /* 060035b7 JB 0x60035c4 */
    c->eip = 0x60035b7u; recomp_jump(c, 0x60035b9u); return;
}

void fn_060035b9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060035b9 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60035b9u; recomp_jump(c, 0x60035bbu); return;
}

void fn_060035bb(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + c->r[3]), (uint8_t)(0xe5u));  /* 060035bb MOV byte ptr [EAX + EBX*0x1],0xe5 */
    c->eip = 0x60035bbu; recomp_jump(c, 0x60035bfu); return;
}

void fn_060035bf(X86 *RECOMP_CTX c) {
    c->eip = 0x60035bfu; recomp_jump(c, 0x6003697u); return;  /* 060035bf JMP 0x6003697 */
}

void fn_060035c4(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 060035c4 MOV EAX,ESI */
    c->eip = 0x60035c4u; recomp_jump(c, 0x60035c6u); return;
}

void fn_060035c6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + c->r[3]), (uint8_t)(0xe5u));  /* 060035c6 MOV byte ptr [EAX + EBX*0x1],0xe5 */
    c->eip = 0x60035c6u; recomp_jump(c, 0x60035cau); return;
}

void fn_060035ca(X86 *RECOMP_CTX c) {
    c->eip = 0x60035cau; recomp_jump(c, 0x6003697u); return;  /* 060035ca JMP 0x6003697 */
}

void fn_060035cf(X86 *RECOMP_CTX c) {
    {   /* 060035cf CMP EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60035cfu; recomp_jump(c, 0x60035d2u); return;
}

void fn_060035d2(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x60035d2u; recomp_jump(c, 0x60035d8u); return; }  /* 060035d2 JB 0x60035d8 */
    c->eip = 0x60035d2u; recomp_jump(c, 0x60035d4u); return;
}

void fn_060035d4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 060035d4 MOV ECX,dword ptr [ESI] */
    c->eip = 0x60035d4u; recomp_jump(c, 0x60035d6u); return;
}

void fn_060035d6(X86 *RECOMP_CTX c) {
    c->eip = 0x60035d6u; recomp_jump(c, 0x60035dau); return;  /* 060035d6 JMP 0x60035da */
}

void fn_060035d8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060035d8 MOV ECX,ESI */
    c->eip = 0x60035d8u; recomp_jump(c, 0x60035dau); return;
}

void fn_060035da(X86 *RECOMP_CTX c) {
    {   /* 060035da CMP byte ptr [ECX + EBX*0x1],0xc4 */
        uint32_t ad_ = (c->r[1] + c->r[3]);
        uint32_t a_ = rd8(ad_), b_ = 0xc4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60035dau; recomp_jump(c, 0x60035deu); return;
}

void fn_060035de(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60035deu; recomp_jump(c, 0x60035fbu); return; }  /* 060035de JNE 0x60035fb */
    c->eip = 0x60035deu; recomp_jump(c, 0x60035e0u); return;
}

void fn_060035e0(X86 *RECOMP_CTX c) {
    {   /* 060035e0 CMP EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60035e0u; recomp_jump(c, 0x60035e3u); return;
}

void fn_060035e3(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x60035e3u; recomp_jump(c, 0x60035f0u); return; }  /* 060035e3 JB 0x60035f0 */
    c->eip = 0x60035e3u; recomp_jump(c, 0x60035e5u); return;
}

void fn_060035e5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060035e5 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60035e5u; recomp_jump(c, 0x60035e7u); return;
}

void fn_060035e7(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + c->r[3]), (uint8_t)(0xe4u));  /* 060035e7 MOV byte ptr [EAX + EBX*0x1],0xe4 */
    c->eip = 0x60035e7u; recomp_jump(c, 0x60035ebu); return;
}

void fn_060035eb(X86 *RECOMP_CTX c) {
    c->eip = 0x60035ebu; recomp_jump(c, 0x6003697u); return;  /* 060035eb JMP 0x6003697 */
}

void fn_060035f0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 060035f0 MOV EAX,ESI */
    c->eip = 0x60035f0u; recomp_jump(c, 0x60035f2u); return;
}

void fn_060035f2(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + c->r[3]), (uint8_t)(0xe4u));  /* 060035f2 MOV byte ptr [EAX + EBX*0x1],0xe4 */
    c->eip = 0x60035f2u; recomp_jump(c, 0x60035f6u); return;
}

void fn_060035f6(X86 *RECOMP_CTX c) {
    c->eip = 0x60035f6u; recomp_jump(c, 0x6003697u); return;  /* 060035f6 JMP 0x6003697 */
}

void fn_060035fb(X86 *RECOMP_CTX c) {
    {   /* 060035fb CMP EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60035fbu; recomp_jump(c, 0x60035feu); return;
}

void fn_060035fe(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x60035feu; recomp_jump(c, 0x6003604u); return; }  /* 060035fe JB 0x6003604 */
    c->eip = 0x60035feu; recomp_jump(c, 0x6003600u); return;
}

void fn_06003600(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 06003600 MOV ECX,dword ptr [ESI] */
    c->eip = 0x6003600u; recomp_jump(c, 0x6003602u); return;
}

void fn_06003602(X86 *RECOMP_CTX c) {
    c->eip = 0x6003602u; recomp_jump(c, 0x6003606u); return;  /* 06003602 JMP 0x6003606 */
}

void fn_06003604(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06003604 MOV ECX,ESI */
    c->eip = 0x6003604u; recomp_jump(c, 0x6003606u); return;
}

void fn_06003606(X86 *RECOMP_CTX c) {
    {   /* 06003606 CMP byte ptr [ECX + EBX*0x1],0xd6 */
        uint32_t ad_ = (c->r[1] + c->r[3]);
        uint32_t a_ = rd8(ad_), b_ = 0xd6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6003606u; recomp_jump(c, 0x600360au); return;
}

void fn_0600360a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600360au; recomp_jump(c, 0x6003621u); return; }  /* 0600360a JNE 0x6003621 */
    c->eip = 0x600360au; recomp_jump(c, 0x600360cu); return;
}

void fn_0600360c(X86 *RECOMP_CTX c) {
    {   /* 0600360c CMP EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600360cu; recomp_jump(c, 0x600360fu); return;
}

void fn_0600360f(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x600360fu; recomp_jump(c, 0x6003619u); return; }  /* 0600360f JB 0x6003619 */
    c->eip = 0x600360fu; recomp_jump(c, 0x6003611u); return;
}

void fn_06003611(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06003611 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6003611u; recomp_jump(c, 0x6003613u); return;
}

void fn_06003613(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + c->r[3]), (uint8_t)(0xf6u));  /* 06003613 MOV byte ptr [EAX + EBX*0x1],0xf6 */
    c->eip = 0x6003613u; recomp_jump(c, 0x6003617u); return;
}

void fn_06003617(X86 *RECOMP_CTX c) {
    c->eip = 0x6003617u; recomp_jump(c, 0x6003697u); return;  /* 06003617 JMP 0x6003697 */
}

void fn_06003619(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06003619 MOV EAX,ESI */
    c->eip = 0x6003619u; recomp_jump(c, 0x600361bu); return;
}

void fn_0600361b(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + c->r[3]), (uint8_t)(0xf6u));  /* 0600361b MOV byte ptr [EAX + EBX*0x1],0xf6 */
    c->eip = 0x600361bu; recomp_jump(c, 0x600361fu); return;
}

void fn_0600361f(X86 *RECOMP_CTX c) {
    c->eip = 0x600361fu; recomp_jump(c, 0x6003697u); return;  /* 0600361f JMP 0x6003697 */
}

void fn_06003621(X86 *RECOMP_CTX c) {
    {   /* 06003621 CMP EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6003621u; recomp_jump(c, 0x6003624u); return;
}

void fn_06003624(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x6003624u; recomp_jump(c, 0x600362au); return; }  /* 06003624 JB 0x600362a */
    c->eip = 0x6003624u; recomp_jump(c, 0x6003626u); return;
}

void fn_06003626(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 06003626 MOV ECX,dword ptr [ESI] */
    c->eip = 0x6003626u; recomp_jump(c, 0x6003628u); return;
}

void fn_06003628(X86 *RECOMP_CTX c) {
    c->eip = 0x6003628u; recomp_jump(c, 0x600362cu); return;  /* 06003628 JMP 0x600362c */
}

void fn_0600362a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600362a MOV ECX,ESI */
    c->eip = 0x600362au; recomp_jump(c, 0x600362cu); return;
}

void fn_0600362c(X86 *RECOMP_CTX c) {
    {   /* 0600362c CMP byte ptr [ECX + EBX*0x1],0xdc */
        uint32_t ad_ = (c->r[1] + c->r[3]);
        uint32_t a_ = rd8(ad_), b_ = 0xdcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600362cu; recomp_jump(c, 0x6003630u); return;
}

void fn_06003630(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6003630u; recomp_jump(c, 0x6003647u); return; }  /* 06003630 JNE 0x6003647 */
    c->eip = 0x6003630u; recomp_jump(c, 0x6003632u); return;
}

void fn_06003632(X86 *RECOMP_CTX c) {
    {   /* 06003632 CMP EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6003632u; recomp_jump(c, 0x6003635u); return;
}

void fn_06003635(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x6003635u; recomp_jump(c, 0x600363fu); return; }  /* 06003635 JB 0x600363f */
    c->eip = 0x6003635u; recomp_jump(c, 0x6003637u); return;
}

void fn_06003637(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06003637 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6003637u; recomp_jump(c, 0x6003639u); return;
}

void fn_06003639(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + c->r[3]), (uint8_t)(0xfcu));  /* 06003639 MOV byte ptr [EAX + EBX*0x1],0xfc */
    c->eip = 0x6003639u; recomp_jump(c, 0x600363du); return;
}

void fn_0600363d(X86 *RECOMP_CTX c) {
    c->eip = 0x600363du; recomp_jump(c, 0x6003697u); return;  /* 0600363d JMP 0x6003697 */
}

void fn_0600363f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0600363f MOV EAX,ESI */
    c->eip = 0x600363fu; recomp_jump(c, 0x6003641u); return;
}

void fn_06003641(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + c->r[3]), (uint8_t)(0xfcu));  /* 06003641 MOV byte ptr [EAX + EBX*0x1],0xfc */
    c->eip = 0x6003641u; recomp_jump(c, 0x6003645u); return;
}

void fn_06003645(X86 *RECOMP_CTX c) {
    c->eip = 0x6003645u; recomp_jump(c, 0x6003697u); return;  /* 06003645 JMP 0x6003697 */
}

void fn_06003647(X86 *RECOMP_CTX c) {
    {   /* 06003647 CMP EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6003647u; recomp_jump(c, 0x600364au); return;
}

void fn_0600364a(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x600364au; recomp_jump(c, 0x6003650u); return; }  /* 0600364a JB 0x6003650 */
    c->eip = 0x600364au; recomp_jump(c, 0x600364cu); return;
}

void fn_0600364c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 0600364c MOV ECX,dword ptr [ESI] */
    c->eip = 0x600364cu; recomp_jump(c, 0x600364eu); return;
}

void fn_0600364e(X86 *RECOMP_CTX c) {
    c->eip = 0x600364eu; recomp_jump(c, 0x6003652u); return;  /* 0600364e JMP 0x6003652 */
}

void fn_06003650(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06003650 MOV ECX,ESI */
    c->eip = 0x6003650u; recomp_jump(c, 0x6003652u); return;
}

void fn_06003652(X86 *RECOMP_CTX c) {
    {   /* 06003652 CMP byte ptr [ECX + EBX*0x1],0xc9 */
        uint32_t ad_ = (c->r[1] + c->r[3]);
        uint32_t a_ = rd8(ad_), b_ = 0xc9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6003652u; recomp_jump(c, 0x6003656u); return;
}

void fn_06003656(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6003656u; recomp_jump(c, 0x600366du); return; }  /* 06003656 JNE 0x600366d */
    c->eip = 0x6003656u; recomp_jump(c, 0x6003658u); return;
}

void fn_06003658(X86 *RECOMP_CTX c) {
    {   /* 06003658 CMP EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6003658u; recomp_jump(c, 0x600365bu); return;
}

void fn_0600365b(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x600365bu; recomp_jump(c, 0x6003665u); return; }  /* 0600365b JB 0x6003665 */
    c->eip = 0x600365bu; recomp_jump(c, 0x600365du); return;
}

void fn_0600365d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600365d MOV EAX,dword ptr [ESI] */
    c->eip = 0x600365du; recomp_jump(c, 0x600365fu); return;
}

void fn_0600365f(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + c->r[3]), (uint8_t)(0xe9u));  /* 0600365f MOV byte ptr [EAX + EBX*0x1],0xe9 */
    c->eip = 0x600365fu; recomp_jump(c, 0x6003663u); return;
}

void fn_06003663(X86 *RECOMP_CTX c) {
    c->eip = 0x6003663u; recomp_jump(c, 0x6003697u); return;  /* 06003663 JMP 0x6003697 */
}

void fn_06003665(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06003665 MOV EAX,ESI */
    c->eip = 0x6003665u; recomp_jump(c, 0x6003667u); return;
}

void fn_06003667(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + c->r[3]), (uint8_t)(0xe9u));  /* 06003667 MOV byte ptr [EAX + EBX*0x1],0xe9 */
    c->eip = 0x6003667u; recomp_jump(c, 0x600366bu); return;
}

void fn_0600366b(X86 *RECOMP_CTX c) {
    c->eip = 0x600366bu; recomp_jump(c, 0x6003697u); return;  /* 0600366b JMP 0x6003697 */
}

void fn_0600366d(X86 *RECOMP_CTX c) {
    {   /* 0600366d CMP EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600366du; recomp_jump(c, 0x6003670u); return;
}

void fn_06003670(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x6003670u; recomp_jump(c, 0x6003676u); return; }  /* 06003670 JB 0x6003676 */
    c->eip = 0x6003670u; recomp_jump(c, 0x6003672u); return;
}

void fn_06003672(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 06003672 MOV ECX,dword ptr [ESI] */
    c->eip = 0x6003672u; recomp_jump(c, 0x6003674u); return;
}

void fn_06003674(X86 *RECOMP_CTX c) {
    c->eip = 0x6003674u; recomp_jump(c, 0x6003678u); return;  /* 06003674 JMP 0x6003678 */
}

void fn_06003676(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06003676 MOV ECX,ESI */
    c->eip = 0x6003676u; recomp_jump(c, 0x6003678u); return;
}

void fn_06003678(X86 *RECOMP_CTX c) {
    {   /* 06003678 CMP EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6003678u; recomp_jump(c, 0x600367bu); return;
}

void fn_0600367b(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x600367bu; recomp_jump(c, 0x6003681u); return; }  /* 0600367b JB 0x6003681 */
    c->eip = 0x600367bu; recomp_jump(c, 0x600367du); return;
}

void fn_0600367d(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 0600367d MOV EDI,dword ptr [ESI] */
    c->eip = 0x600367du; recomp_jump(c, 0x600367fu); return;
}

void fn_0600367f(X86 *RECOMP_CTX c) {
    c->eip = 0x600367fu; recomp_jump(c, 0x6003683u); return;  /* 0600367f JMP 0x6003683 */
}

void fn_06003681(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 06003681 MOV EDI,ESI */
    c->eip = 0x6003681u; recomp_jump(c, 0x6003683u); return;
}

void fn_06003683(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(int32_t)(int8_t)(rd8((c->r[1] + c->r[3])));  /* 06003683 MOVSX EAX,byte ptr [ECX + EBX*0x1] */
    c->eip = 0x6003683u; recomp_jump(c, 0x6003687u); return;
}

void fn_06003687(X86 *RECOMP_CTX c) {
    {   /* 06003687 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6003687u; recomp_jump(c, 0x6003688u); return;
}

void fn_06003688(X86 *RECOMP_CTX c) {
    {   /* 06003688 CALL dword ptr [0x60d72d4] */
        uint32_t t_ = rd32(0x60d72d4u);
        c->r[4] -= 4; wr32(c->r[4], 0x600368eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6003688u; recomp_jump(c, 0x600368eu); return;
}

void fn_0600368e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 0600368e MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x600368eu; recomp_jump(c, 0x6003691u); return;
}

void fn_06003691(X86 *RECOMP_CTX c) {
    {   /* 06003691 ADD ESP,0x4 */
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
    c->eip = 0x6003691u; recomp_jump(c, 0x6003694u); return;
}

void fn_06003694(X86 *RECOMP_CTX c) {
    wr8((c->r[7] + c->r[3]), (uint8_t)((uint8_t)c->r[0]));  /* 06003694 MOV byte ptr [EDI + EBX*0x1],AL */
    c->eip = 0x6003694u; recomp_jump(c, 0x6003697u); return;
}

void fn_06003697(X86 *RECOMP_CTX c) {
    {   /* 06003697 ADD EBX,0x1 */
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
    c->eip = 0x6003697u; recomp_jump(c, 0x600369au); return;
}

void fn_0600369a(X86 *RECOMP_CTX c) {
    {   /* 0600369a CMP EBX,dword ptr [EDX + 0x14] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[2] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600369au; recomp_jump(c, 0x600369du); return;
}

void fn_0600369d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600369du; recomp_jump(c, 0x60035a0u); return; }  /* 0600369d JNE 0x60035a0 */
    c->eip = 0x600369du; recomp_jump(c, 0x60036a3u); return;
}

void fn_060036a3(X86 *RECOMP_CTX c) {
    {   /* 060036a3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60036a3u; recomp_jump(c, 0x60036a4u); return;
}

void fn_060036a4(X86 *RECOMP_CTX c) {
    {   /* 060036a4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60036a4u; recomp_jump(c, 0x60036a5u); return;
}

void fn_060036a5(X86 *RECOMP_CTX c) {
    {   /* 060036a5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60036a5u; recomp_jump(c, 0x60036a6u); return;
}

void fn_060036a6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060036a6 MOV ESP,EBP */
    c->eip = 0x60036a6u; recomp_jump(c, 0x60036a8u); return;
}

void fn_060036a8(X86 *RECOMP_CTX c) {
    {   /* 060036a8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60036a8u; recomp_jump(c, 0x60036a9u); return;
}

void fn_060036a9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060036a9 RET */
}

void fn_060037d0(X86 *RECOMP_CTX c) {
    {   /* 060037d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60037d0u; recomp_jump(c, 0x60037d1u); return;
}

void fn_060037d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060037d1 MOV EBP,ESP */
    c->eip = 0x60037d1u; recomp_jump(c, 0x60037d3u); return;
}

void fn_060037d3(X86 *RECOMP_CTX c) {
    {   /* 060037d3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60037d3u; recomp_jump(c, 0x60037d4u); return;
}

void fn_060037d4(X86 *RECOMP_CTX c) {
    {   /* 060037d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60037d4u; recomp_jump(c, 0x60037d5u); return;
}

void fn_060037d5(X86 *RECOMP_CTX c) {
    {   /* 060037d5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60037d5u; recomp_jump(c, 0x60037d6u); return;
}

void fn_060037d6(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2];  /* 060037d6 MOV EDI,EDX */
    c->eip = 0x60037d6u; recomp_jump(c, 0x60037d8u); return;
}

void fn_060037d8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 060037d8 MOV EBX,ECX */
    c->eip = 0x60037d8u; recomp_jump(c, 0x60037dau); return;
}

void fn_060037da(X86 *RECOMP_CTX c) {
    {   /* 060037da XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60037dau; recomp_jump(c, 0x60037dcu); return;
}

void fn_060037dc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 060037dc LEA ESP,dword ptr [ESP] */
    c->eip = 0x60037dcu; recomp_jump(c, 0x60037e0u); return;
}

void fn_060037e0(X86 *RECOMP_CTX c) {
    {   /* 060037e0 CMP dword ptr [EDI + 0x18],0x10 */
        uint32_t ad_ = (c->r[7] + 0x18u);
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
    c->eip = 0x60037e0u; recomp_jump(c, 0x60037e4u); return;
}

void fn_060037e4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 060037e4 MOV ECX,dword ptr [EDI + 0x14] */
    c->eip = 0x60037e4u; recomp_jump(c, 0x60037e7u); return;
}

void fn_060037e7(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x60037e7u; recomp_jump(c, 0x60037eeu); return; }  /* 060037e7 JB 0x60037ee */
    c->eip = 0x60037e7u; recomp_jump(c, 0x60037e9u); return;
}

void fn_060037e9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 060037e9 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x60037e9u; recomp_jump(c, 0x60037ecu); return;
}

void fn_060037ec(X86 *RECOMP_CTX c) {
    c->eip = 0x60037ecu; recomp_jump(c, 0x60037f1u); return;  /* 060037ec JMP 0x60037f1 */
}

void fn_060037ee(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0x4u);  /* 060037ee LEA EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x60037eeu; recomp_jump(c, 0x60037f1u); return;
}

void fn_060037f1(X86 *RECOMP_CTX c) {
    {   /* 060037f1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60037f1u; recomp_jump(c, 0x60037f2u); return;
}

void fn_060037f2(X86 *RECOMP_CTX c) {
    {   /* 060037f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60037f2u; recomp_jump(c, 0x60037f3u); return;
}

void fn_060037f3(X86 *RECOMP_CTX c) {
    {   /* 060037f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60037f3u; recomp_jump(c, 0x60037f4u); return;
}

void fn_060037f4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060037f4 MOV ECX,EBX */
    c->eip = 0x60037f4u; recomp_jump(c, 0x60037f6u); return;
}

void fn_060037f6(X86 *RECOMP_CTX c) {
    {   /* 060037f6 CALL dword ptr [0x60d7140] */
        uint32_t t_ = rd32(0x60d7140u);
        c->r[4] -= 4; wr32(c->r[4], 0x60037fcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60037f6u; recomp_jump(c, 0x60037fcu); return;
}

void fn_060037fc(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060037fc MOV ESI,EAX */
    c->eip = 0x60037fcu; recomp_jump(c, 0x60037feu); return;
}

void fn_060037fe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60d70d8u);  /* 060037fe MOV EAX,dword ptr [0x60d70d8] */
    c->eip = 0x60037feu; recomp_jump(c, 0x6003803u); return;
}

void fn_06003803(X86 *RECOMP_CTX c) {
    {   /* 06003803 CMP ESI,dword ptr [EAX] */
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
    c->eip = 0x6003803u; recomp_jump(c, 0x6003805u); return;
}

void fn_06003805(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6003805u; recomp_jump(c, 0x6003820u); return; }  /* 06003805 JE 0x6003820 */
    c->eip = 0x6003805u; recomp_jump(c, 0x6003807u); return;
}

void fn_06003807(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06003807 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6003807u; recomp_jump(c, 0x600380au); return;
}

void fn_0600380a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x14u));  /* 0600380a MOV EDX,dword ptr [EDI + 0x14] */
    c->eip = 0x600380au; recomp_jump(c, 0x600380du); return;
}

void fn_0600380d(X86 *RECOMP_CTX c) {
    {   /* 0600380d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600380du; recomp_jump(c, 0x600380eu); return;
}

void fn_0600380e(X86 *RECOMP_CTX c) {
    {   /* 0600380e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600380eu; recomp_jump(c, 0x600380fu); return;
}

void fn_0600380f(X86 *RECOMP_CTX c) {
    {   /* 0600380f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600380fu; recomp_jump(c, 0x6003810u); return;
}

void fn_06003810(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06003810 MOV ECX,EBX */
    c->eip = 0x6003810u; recomp_jump(c, 0x6003812u); return;
}

void fn_06003812(X86 *RECOMP_CTX c) {
    {   /* 06003812 CALL dword ptr [0x60d7144] */
        uint32_t t_ = rd32(0x60d7144u);
        c->r[4] -= 4; wr32(c->r[4], 0x6003818u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6003812u; recomp_jump(c, 0x6003818u); return;
}

void fn_06003818(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06003818 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6003818u; recomp_jump(c, 0x600381bu); return;
}

void fn_0600381b(X86 *RECOMP_CTX c) {
    {   /* 0600381b ADD ESI,dword ptr [EAX + 0x14] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[0] + 0x14u));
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
    c->eip = 0x600381bu; recomp_jump(c, 0x600381eu); return;
}

void fn_0600381e(X86 *RECOMP_CTX c) {
    c->eip = 0x600381eu; recomp_jump(c, 0x60037e0u); return;  /* 0600381e JMP 0x60037e0 */
}

void fn_06003820(X86 *RECOMP_CTX c) {
    {   /* 06003820 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6003820u; recomp_jump(c, 0x6003821u); return;
}

void fn_06003821(X86 *RECOMP_CTX c) {
    {   /* 06003821 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6003821u; recomp_jump(c, 0x6003822u); return;
}

void fn_06003822(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[3];  /* 06003822 MOV EAX,EBX */
    c->eip = 0x6003822u; recomp_jump(c, 0x6003824u); return;
}

void fn_06003824(X86 *RECOMP_CTX c) {
    {   /* 06003824 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6003824u; recomp_jump(c, 0x6003825u); return;
}

void fn_06003825(X86 *RECOMP_CTX c) {
    {   /* 06003825 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6003825u; recomp_jump(c, 0x6003826u); return;
}

void fn_06003826(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06003826 RET 0x4 */
}

void fn_06003870(X86 *RECOMP_CTX c) {
    c->r[0] = 0x10u;  /* 06003870 MOV EAX,0x10 */
    c->eip = 0x6003870u; recomp_jump(c, 0x6003875u); return;
}

void fn_06003875(X86 *RECOMP_CTX c) {
    {   /* 06003875 CMP dword ptr [EDX + 0x18],EAX */
        uint32_t ad_ = (c->r[2] + 0x18u);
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
    c->eip = 0x6003875u; recomp_jump(c, 0x6003878u); return;
}

void fn_06003878(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x6003878u; recomp_jump(c, 0x600387fu); return; }  /* 06003878 JB 0x600387f */
    c->eip = 0x6003878u; recomp_jump(c, 0x600387au); return;
}

void fn_0600387a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[2] + 0x4u));  /* 0600387a MOV EDX,dword ptr [EDX + 0x4] */
    c->eip = 0x600387au; recomp_jump(c, 0x600387du); return;
}

void fn_0600387d(X86 *RECOMP_CTX c) {
    c->eip = 0x600387du; recomp_jump(c, 0x6003882u); return;  /* 0600387d JMP 0x6003882 */
}

void fn_0600387f(X86 *RECOMP_CTX c) {
    {   /* 0600387f ADD EDX,0x4 */
        uint32_t a_ = c->r[2], b_ = 0x4u;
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
    c->eip = 0x600387fu; recomp_jump(c, 0x6003882u); return;
}

void fn_06003882(X86 *RECOMP_CTX c) {
    {   /* 06003882 CMP dword ptr [ECX + 0x18],EAX */
        uint32_t ad_ = (c->r[1] + 0x18u);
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
    c->eip = 0x6003882u; recomp_jump(c, 0x6003885u); return;
}

void fn_06003885(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x6003885u; recomp_jump(c, 0x6003896u); return; }  /* 06003885 JB 0x6003896 */
    c->eip = 0x6003885u; recomp_jump(c, 0x6003887u); return;
}

void fn_06003887(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 06003887 MOV ECX,dword ptr [ECX + 0x4] */
    c->eip = 0x6003887u; recomp_jump(c, 0x600388au); return;
}

void fn_0600388a(X86 *RECOMP_CTX c) {
    {   /* 0600388a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600388au; recomp_jump(c, 0x600388bu); return;
}

void fn_0600388b(X86 *RECOMP_CTX c) {
    {   /* 0600388b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600388bu; recomp_jump(c, 0x600388cu); return;
}

void fn_0600388c(X86 *RECOMP_CTX c) {
    {   /* 0600388c CALL dword ptr [0x60d725c] */
        uint32_t t_ = rd32(0x60d725cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6003892u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600388cu; recomp_jump(c, 0x6003892u); return;
}

void fn_06003892(X86 *RECOMP_CTX c) {
    {   /* 06003892 ADD ESP,0x8 */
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
    c->eip = 0x6003892u; recomp_jump(c, 0x6003895u); return;
}

void fn_06003895(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06003895 RET */
}

void fn_06003896(X86 *RECOMP_CTX c) {
    {   /* 06003896 ADD ECX,0x4 */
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
    c->eip = 0x6003896u; recomp_jump(c, 0x6003899u); return;
}

void fn_06003899(X86 *RECOMP_CTX c) {
    {   /* 06003899 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6003899u; recomp_jump(c, 0x600389au); return;
}

void fn_0600389a(X86 *RECOMP_CTX c) {
    {   /* 0600389a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600389au; recomp_jump(c, 0x600389bu); return;
}

void fn_0600389b(X86 *RECOMP_CTX c) {
    {   /* 0600389b CALL dword ptr [0x60d725c] */
        uint32_t t_ = rd32(0x60d725cu);
        c->r[4] -= 4; wr32(c->r[4], 0x60038a1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600389bu; recomp_jump(c, 0x60038a1u); return;
}

void fn_060038a1(X86 *RECOMP_CTX c) {
    {   /* 060038a1 ADD ESP,0x8 */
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
    c->eip = 0x60038a1u; recomp_jump(c, 0x60038a4u); return;
}

void fn_060038a4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060038a4 RET */
}

void fn_06004f60(X86 *RECOMP_CTX c) {
    {   /* 06004f60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6004f60u; recomp_jump(c, 0x6004f61u); return;
}

void fn_06004f61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06004f61 MOV EBP,ESP */
    c->eip = 0x6004f61u; recomp_jump(c, 0x6004f63u); return;
}

void fn_06004f63(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06004f63 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6004f63u; recomp_jump(c, 0x6004f66u); return;
}

void fn_06004f66(X86 *RECOMP_CTX c) {
    {   /* 06004f66 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6004f66u; recomp_jump(c, 0x6004f67u); return;
}

void fn_06004f67(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 06004f67 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x6004f67u; recomp_jump(c, 0x6004f6au); return;
}

void fn_06004f6a(X86 *RECOMP_CTX c) {
    {   /* 06004f6a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6004f6au; recomp_jump(c, 0x6004f6bu); return;
}

void fn_06004f6b(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 06004f6b MOV EDI,dword ptr [EBP + 0xc] */
    c->eip = 0x6004f6bu; recomp_jump(c, 0x6004f6eu); return;
}

void fn_06004f6e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06004f6e MOV ECX,EDI */
    c->eip = 0x6004f6eu; recomp_jump(c, 0x6004f70u); return;
}

void fn_06004f70(X86 *RECOMP_CTX c) {
    c->r[1] = imul2_32_f(c, c->r[1], c->r[0]);  /* 06004f70 IMUL ECX,EAX */
    c->eip = 0x6004f70u; recomp_jump(c, 0x6004f73u); return;
}

void fn_06004f73(X86 *RECOMP_CTX c) {
    {   /* 06004f73 ADD ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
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
    c->eip = 0x6004f73u; recomp_jump(c, 0x6004f75u); return;
}

void fn_06004f75(X86 *RECOMP_CTX c) {
    {   /* 06004f75 SUB EAX,0x1 */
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
    c->eip = 0x6004f75u; recomp_jump(c, 0x6004f78u); return;
}

void fn_06004f78(X86 *RECOMP_CTX c) {
    if (c->eflags_sf) { c->eip = 0x6004f78u; recomp_jump(c, 0x6004f8du); return; }  /* 06004f78 JS 0x6004f8d */
    c->eip = 0x6004f78u; recomp_jump(c, 0x6004f7au); return;
}

void fn_06004f7a(X86 *RECOMP_CTX c) {
    {   /* 06004f7a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6004f7au; recomp_jump(c, 0x6004f7bu); return;
}

void fn_06004f7b(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[0] + 0x1u);  /* 06004f7b LEA EBX,dword ptr [EAX + 0x1] */
    c->eip = 0x6004f7bu; recomp_jump(c, 0x6004f7eu); return;
}

void fn_06004f7e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[7];  /* 06004f7e MOV EDI,EDI */
    c->eip = 0x6004f7eu; recomp_jump(c, 0x6004f80u); return;
}

void fn_06004f80(X86 *RECOMP_CTX c) {
    {   /* 06004f80 SUB ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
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
    c->eip = 0x6004f80u; recomp_jump(c, 0x6004f82u); return;
}

void fn_06004f82(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06004f82 MOV ECX,ESI */
    c->eip = 0x6004f82u; recomp_jump(c, 0x6004f84u); return;
}

void fn_06004f84(X86 *RECOMP_CTX c) {
    {   /* 06004f84 CALL dword ptr [EBP + 0x14] */
        uint32_t t_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x6004f87u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6004f84u; recomp_jump(c, 0x6004f87u); return;
}

void fn_06004f87(X86 *RECOMP_CTX c) {
    {   /* 06004f87 SUB EBX,0x1 */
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
    c->eip = 0x6004f87u; recomp_jump(c, 0x6004f8au); return;
}

void fn_06004f8a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6004f8au; recomp_jump(c, 0x6004f80u); return; }  /* 06004f8a JNE 0x6004f80 */
    c->eip = 0x6004f8au; recomp_jump(c, 0x6004f8cu); return;
}

void fn_06004f8c(X86 *RECOMP_CTX c) {
    {   /* 06004f8c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6004f8cu; recomp_jump(c, 0x6004f8du); return;
}

void fn_06004f8d(X86 *RECOMP_CTX c) {
    {   /* 06004f8d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6004f8du; recomp_jump(c, 0x6004f8eu); return;
}

void fn_06004f8e(X86 *RECOMP_CTX c) {
    {   /* 06004f8e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6004f8eu; recomp_jump(c, 0x6004f8fu); return;
}

void fn_06004f8f(X86 *RECOMP_CTX c) {
    {   /* 06004f8f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6004f8fu; recomp_jump(c, 0x6004f90u); return;
}

void fn_06004f90(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 06004f90 RET 0x10 */
}

void fn_060050b0(X86 *RECOMP_CTX c) {
    {   /* 060050b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60050b0u; recomp_jump(c, 0x60050b1u); return;
}

void fn_060050b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060050b1 MOV EBP,ESP */
    c->eip = 0x60050b1u; recomp_jump(c, 0x60050b3u); return;
}

void fn_060050b3(X86 *RECOMP_CTX c) {
    {   /* 060050b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60050b3u; recomp_jump(c, 0x60050b4u); return;
}

void fn_060050b4(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 060050b4 MOV EAX,ECX */
    c->eip = 0x60050b4u; recomp_jump(c, 0x60050b6u); return;
}

void fn_060050b6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060050b6 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60050b6u; recomp_jump(c, 0x60050b9u); return;
}

void fn_060050b9(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[1]);  /* 060050b9 MOV ESI,dword ptr [ECX] */
    c->eip = 0x60050b9u; recomp_jump(c, 0x60050bbu); return;
}

void fn_060050bb(X86 *RECOMP_CTX c) {
    {   /* 060050bb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60050bbu; recomp_jump(c, 0x60050bcu); return;
}

void fn_060050bc(X86 *RECOMP_CTX c) {
    {   /* 060050bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60050bcu; recomp_jump(c, 0x60050bdu); return;
}

void fn_060050bd(X86 *RECOMP_CTX c) {
    {   /* 060050bd CALL dword ptr [ESI + 0x10] */
        uint32_t t_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x60050c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60050bdu; recomp_jump(c, 0x60050c0u); return;
}

void fn_060050c0(X86 *RECOMP_CTX c) {
    {   /* 060050c0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60050c0u; recomp_jump(c, 0x60050c1u); return;
}

void fn_060050c1(X86 *RECOMP_CTX c) {
    {   /* 060050c1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60050c1u; recomp_jump(c, 0x60050c2u); return;
}

void fn_060050c2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060050c2 RET 0x4 */
}

void fn_060050d0(X86 *RECOMP_CTX c) {
    {   /* 060050d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60050d0u; recomp_jump(c, 0x60050d1u); return;
}

void fn_060050d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060050d1 MOV EBP,ESP */
    c->eip = 0x60050d1u; recomp_jump(c, 0x60050d3u); return;
}

void fn_060050d3(X86 *RECOMP_CTX c) {
    {   /* 060050d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60050d3u; recomp_jump(c, 0x60050d4u); return;
}

void fn_060050d4(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 060050d4 MOV EAX,ECX */
    c->eip = 0x60050d4u; recomp_jump(c, 0x60050d6u); return;
}

void fn_060050d6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060050d6 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60050d6u; recomp_jump(c, 0x60050d9u); return;
}

void fn_060050d9(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[1]);  /* 060050d9 MOV ESI,dword ptr [ECX] */
    c->eip = 0x60050d9u; recomp_jump(c, 0x60050dbu); return;
}

void fn_060050db(X86 *RECOMP_CTX c) {
    {   /* 060050db PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60050dbu; recomp_jump(c, 0x60050dcu); return;
}

void fn_060050dc(X86 *RECOMP_CTX c) {
    {   /* 060050dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60050dcu; recomp_jump(c, 0x60050ddu); return;
}

void fn_060050dd(X86 *RECOMP_CTX c) {
    {   /* 060050dd CALL dword ptr [ESI + 0x14] */
        uint32_t t_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x60050e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60050ddu; recomp_jump(c, 0x60050e0u); return;
}

void fn_060050e0(X86 *RECOMP_CTX c) {
    {   /* 060050e0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60050e0u; recomp_jump(c, 0x60050e1u); return;
}

void fn_060050e1(X86 *RECOMP_CTX c) {
    {   /* 060050e1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60050e1u; recomp_jump(c, 0x60050e2u); return;
}

void fn_060050e2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060050e2 RET 0x4 */
}

void fn_060050f0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[2]);  /* 060050f0 MOV EAX,dword ptr [EDX] */
    c->eip = 0x60050f0u; recomp_jump(c, 0x60050f2u); return;
}

void fn_060050f2(X86 *RECOMP_CTX c) {
    {   /* 060050f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60050f2u; recomp_jump(c, 0x60050f3u); return;
}

void fn_060050f3(X86 *RECOMP_CTX c) {
    {   /* 060050f3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60050f3u; recomp_jump(c, 0x60050f5u); return;
}

void fn_060050f5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[2];  /* 060050f5 MOV ECX,EDX */
    c->eip = 0x60050f5u; recomp_jump(c, 0x60050f7u); return;
}

void fn_060050f7(X86 *RECOMP_CTX c) {
    {   /* 060050f7 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x60050fau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60050f7u; recomp_jump(c, 0x60050fau); return;
}

void fn_060050fa(X86 *RECOMP_CTX c) {
    {   /* 060050fa NEG AL */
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
    c->eip = 0x60050fau; recomp_jump(c, 0x60050fcu); return;
}

void fn_060050fc(X86 *RECOMP_CTX c) {
    {   /* 060050fc SBB EAX,EAX */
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
    c->eip = 0x60050fcu; recomp_jump(c, 0x60050feu); return;
}

void fn_060050fe(X86 *RECOMP_CTX c) {
    {   /* 060050fe AND AL,0xfc */
        uint32_t r_ = ((uint8_t)c->r[0] & 0xfcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60050feu; recomp_jump(c, 0x6005100u); return;
}

void fn_06005100(X86 *RECOMP_CTX c) {
    {   /* 06005100 ADD EAX,0x4 */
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
    c->eip = 0x6005100u; recomp_jump(c, 0x6005103u); return;
}

void fn_06005103(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06005103 RET */
}

void fn_06005110(X86 *RECOMP_CTX c) {
    {   /* 06005110 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6005110u; recomp_jump(c, 0x6005111u); return;
}

void fn_06005111(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06005111 MOV ESI,ECX */
    c->eip = 0x6005111u; recomp_jump(c, 0x6005113u); return;
}

void fn_06005113(X86 *RECOMP_CTX c) {
    {   /* 06005113 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6005113u; recomp_jump(c, 0x6005114u); return;
}

void fn_06005114(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06005114 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6005114u; recomp_jump(c, 0x6005116u); return;
}

void fn_06005116(X86 *RECOMP_CTX c) {
    {   /* 06005116 CALL dword ptr [EDI + 0x38] */
        uint32_t t_ = rd32((c->r[7] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x6005119u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6005116u; recomp_jump(c, 0x6005119u); return;
}

void fn_06005119(X86 *RECOMP_CTX c) {
    {   /* 06005119 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6005119u; recomp_jump(c, 0x600511au); return;
}

void fn_0600511a(X86 *RECOMP_CTX c) {
    {   /* 0600511a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600511au; recomp_jump(c, 0x600511cu); return;
}

void fn_0600511c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600511c MOV ECX,ESI */
    c->eip = 0x600511cu; recomp_jump(c, 0x600511eu); return;
}

void fn_0600511e(X86 *RECOMP_CTX c) {
    {   /* 0600511e CALL dword ptr [EDI + 0x30] */
        uint32_t t_ = rd32((c->r[7] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x6005121u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600511eu; recomp_jump(c, 0x6005121u); return;
}

void fn_06005121(X86 *RECOMP_CTX c) {
    {   /* 06005121 NEG AL */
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
    c->eip = 0x6005121u; recomp_jump(c, 0x6005123u); return;
}

void fn_06005123(X86 *RECOMP_CTX c) {
    {   /* 06005123 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6005123u; recomp_jump(c, 0x6005124u); return;
}

void fn_06005124(X86 *RECOMP_CTX c) {
    {   /* 06005124 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6005124u; recomp_jump(c, 0x6005125u); return;
}

void fn_06005125(X86 *RECOMP_CTX c) {
    {   /* 06005125 SBB EAX,EAX */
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
    c->eip = 0x6005125u; recomp_jump(c, 0x6005127u); return;
}

void fn_06005127(X86 *RECOMP_CTX c) {
    {   /* 06005127 AND AL,0xfc */
        uint32_t r_ = ((uint8_t)c->r[0] & 0xfcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6005127u; recomp_jump(c, 0x6005129u); return;
}

void fn_06005129(X86 *RECOMP_CTX c) {
    {   /* 06005129 ADD EAX,0x4 */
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
    c->eip = 0x6005129u; recomp_jump(c, 0x600512cu); return;
}

void fn_0600512c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0600512c RET */
}

void fn_06005130(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06005130 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6005130u; recomp_jump(c, 0x6005132u); return;
}

void fn_06005132(X86 *RECOMP_CTX c) {
L_06005132: ;
    {   /* 06005132 JMP dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        if (t_ >= 0x6005132u && t_ < 0x6005135u) {
        switch (t_) {
        case 0x6005132u: RECOMP_BACKEDGE(c); goto L_06005132;
        default: break;
        }
        }
        c->eip = 0x6005132u; recomp_jump(c, t_); return;
    }
}

void fn_06005140(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06005140 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6005140u; recomp_jump(c, 0x6005142u); return;
}

void fn_06005142(X86 *RECOMP_CTX c) {
    {   /* 06005142 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6005145u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6005142u; recomp_jump(c, 0x6005145u); return;
}

void fn_06005145(X86 *RECOMP_CTX c) {
    {   /* 06005145 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6005145u; recomp_jump(c, 0x6005147u); return;
}

void fn_06005147(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 06005147 SETE AL */
    c->eip = 0x6005147u; recomp_jump(c, 0x600514au); return;
}

void fn_0600514a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0600514a RET */
}

void fn_06005150(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06005150 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6005150u; recomp_jump(c, 0x6005152u); return;
}

void fn_06005152(X86 *RECOMP_CTX c) {
    {   /* 06005152 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6005155u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6005152u; recomp_jump(c, 0x6005155u); return;
}

void fn_06005155(X86 *RECOMP_CTX c) {
    {   /* 06005155 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6005155u; recomp_jump(c, 0x6005157u); return;
}

void fn_06005157(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06005157 RET */
}

void fn_06005160(X86 *RECOMP_CTX c) {
    {   /* 06005160 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6005160u; recomp_jump(c, 0x6005161u); return;
}

void fn_06005161(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06005161 MOV EBP,ESP */
    c->eip = 0x6005161u; recomp_jump(c, 0x6005163u); return;
}

void fn_06005163(X86 *RECOMP_CTX c) {
    {   /* 06005163 SUB ESP,0x20 */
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
    c->eip = 0x6005163u; recomp_jump(c, 0x6005166u); return;
}

void fn_06005166(X86 *RECOMP_CTX c) {
    {   /* 06005166 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6005166u; recomp_jump(c, 0x6005167u); return;
}

void fn_06005167(X86 *RECOMP_CTX c) {
    {   /* 06005167 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6005167u; recomp_jump(c, 0x6005168u); return;
}

void fn_06005168(X86 *RECOMP_CTX c) {
    {   /* 06005168 PUSH 0x60d79b4 */
        uint32_t v_ = 0x60d79b4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6005168u; recomp_jump(c, 0x600516du); return;
}

void fn_0600516d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600516d LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600516du; recomp_jump(c, 0x6005170u); return;
}

void fn_06005170(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 06005170 MOV ESI,EDX */
    c->eip = 0x6005170u; recomp_jump(c, 0x6005172u); return;
}

void fn_06005172(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 06005172 MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x6005172u; recomp_jump(c, 0x6005179u); return;
}

void fn_06005179(X86 *RECOMP_CTX c) {
    {   /* 06005179 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600517fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6005179u; recomp_jump(c, 0x600517fu); return;
}

void fn_0600517f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe90u);  /* 0600517f MOV ECX,dword ptr [0x60efe90] */
    c->eip = 0x600517fu; recomp_jump(c, 0x6005185u); return;
}

void fn_06005185(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06005185 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6005185u; recomp_jump(c, 0x6005187u); return;
}

void fn_06005187(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 06005187 LEA EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x6005187u; recomp_jump(c, 0x600518au); return;
}

void fn_0600518a(X86 *RECOMP_CTX c) {
    {   /* 0600518a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600518au; recomp_jump(c, 0x600518bu); return;
}

void fn_0600518b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0600518b LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x600518bu; recomp_jump(c, 0x600518eu); return;
}

void fn_0600518e(X86 *RECOMP_CTX c) {
    {   /* 0600518e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600518eu; recomp_jump(c, 0x600518fu); return;
}

void fn_0600518f(X86 *RECOMP_CTX c) {
    {   /* 0600518f CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x6005192u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600518fu; recomp_jump(c, 0x6005192u); return;
}

void fn_06005192(X86 *RECOMP_CTX c) {
    {   /* 06005192 CMP dword ptr [EAX],0x1 */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x6005192u; recomp_jump(c, 0x6005195u); return;
}

void fn_06005195(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06005195 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6005195u; recomp_jump(c, 0x6005198u); return;
}

void fn_06005198(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 06005198 SETE BL */
    c->eip = 0x6005198u; recomp_jump(c, 0x600519bu); return;
}

void fn_0600519b(X86 *RECOMP_CTX c) {
    {   /* 0600519b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60051a1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600519bu; recomp_jump(c, 0x60051a1u); return;
}

void fn_060051a1(X86 *RECOMP_CTX c) {
    {   /* 060051a1 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60051a1u; recomp_jump(c, 0x60051a3u); return;
}

void fn_060051a3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60051a3u; recomp_jump(c, 0x60051e1u); return; }  /* 060051a3 JE 0x60051e1 */
    c->eip = 0x60051a3u; recomp_jump(c, 0x60051a5u); return;
}

void fn_060051a5(X86 *RECOMP_CTX c) {
    {   /* 060051a5 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60051a5u; recomp_jump(c, 0x60051a7u); return;
}

void fn_060051a7(X86 *RECOMP_CTX c) {
    {   /* 060051a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60051a7u; recomp_jump(c, 0x60051a8u); return;
}

void fn_060051a8(X86 *RECOMP_CTX c) {
    {   /* 060051a8 CALL dword ptr [0x60d72c4] */
        uint32_t t_ = rd32(0x60d72c4u);
        c->r[4] -= 4; wr32(c->r[4], 0x60051aeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60051a8u; recomp_jump(c, 0x60051aeu); return;
}

void fn_060051ae(X86 *RECOMP_CTX c) {
    {   /* 060051ae ADD ESP,0x8 */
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
    c->eip = 0x60051aeu; recomp_jump(c, 0x60051b1u); return;
}

void fn_060051b1(X86 *RECOMP_CTX c) {
    {   /* 060051b1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60051b1u; recomp_jump(c, 0x60051b3u); return;
}

void fn_060051b3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60051b3u; recomp_jump(c, 0x60051e1u); return; }  /* 060051b3 JE 0x60051e1 */
    c->eip = 0x60051b3u; recomp_jump(c, 0x60051b5u); return;
}

void fn_060051b5(X86 *RECOMP_CTX c) {
    {   /* 060051b5 SUB EAX,ESI */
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
    c->eip = 0x60051b5u; recomp_jump(c, 0x60051b7u); return;
}

void fn_060051b7(X86 *RECOMP_CTX c) {
    {   /* 060051b7 CMP EAX,0x1fe */
        uint32_t a_ = c->r[0], b_ = 0x1feu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60051b7u; recomp_jump(c, 0x60051bcu); return;
}

void fn_060051bc(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60051bcu; recomp_jump(c, 0x60051c3u); return; }  /* 060051bc JLE 0x60051c3 */
    c->eip = 0x60051bcu; recomp_jump(c, 0x60051beu); return;
}

void fn_060051be(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1feu;  /* 060051be MOV EAX,0x1fe */
    c->eip = 0x60051beu; recomp_jump(c, 0x60051c3u); return;
}

void fn_060051c3(X86 *RECOMP_CTX c) {
    {   /* 060051c3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60051c3u; recomp_jump(c, 0x60051c4u); return;
}

void fn_060051c4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060051c4 MOV ECX,EAX */
    c->eip = 0x60051c4u; recomp_jump(c, 0x60051c6u); return;
}

void fn_060051c6(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 060051c6 MOV EDX,ECX */
    c->eip = 0x60051c6u; recomp_jump(c, 0x60051c8u); return;
}

void fn_060051c8(X86 *RECOMP_CTX c) {
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 060051c8 SHR ECX,0x2 */
    c->eip = 0x60051c8u; recomp_jump(c, 0x60051cbu); return;
}

void fn_060051cb(X86 *RECOMP_CTX c) {
    c->r[7] = 0x60f2f28u;  /* 060051cb MOV EDI,0x60f2f28 */
    c->eip = 0x60051cbu; recomp_jump(c, 0x60051d0u); return;
}

void fn_060051d0(X86 *RECOMP_CTX c) {
    rep_movsd(c);  /* 060051d0 MOVSD.REP */
    c->eip = 0x60051d0u; recomp_jump(c, 0x60051d2u); return;
}

void fn_060051d2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[2];  /* 060051d2 MOV ECX,EDX */
    c->eip = 0x60051d2u; recomp_jump(c, 0x60051d4u); return;
}

void fn_060051d4(X86 *RECOMP_CTX c) {
    {   /* 060051d4 AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60051d4u; recomp_jump(c, 0x60051d7u); return;
}

void fn_060051d7(X86 *RECOMP_CTX c) {
    rep_movsb(c);  /* 060051d7 MOVSB.REP */
    c->eip = 0x60051d7u; recomp_jump(c, 0x60051d9u); return;
}

void fn_060051d9(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x60f2f28u), (uint8_t)(0x0u));  /* 060051d9 MOV byte ptr [EAX + 0x60f2f28],0x0 */
    c->eip = 0x60051d9u; recomp_jump(c, 0x60051e0u); return;
}

void fn_060051e0(X86 *RECOMP_CTX c) {
    {   /* 060051e0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60051e0u; recomp_jump(c, 0x60051e1u); return;
}

void fn_060051e1(X86 *RECOMP_CTX c) {
    {   /* 060051e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60051e1u; recomp_jump(c, 0x60051e2u); return;
}

void fn_060051e2(X86 *RECOMP_CTX c) {
    {   /* 060051e2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60051e2u; recomp_jump(c, 0x60051e3u); return;
}

void fn_060051e3(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060051e3 MOV ESP,EBP */
    c->eip = 0x60051e3u; recomp_jump(c, 0x60051e5u); return;
}

void fn_060051e5(X86 *RECOMP_CTX c) {
    {   /* 060051e5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60051e5u; recomp_jump(c, 0x60051e6u); return;
}

void fn_060051e6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060051e6 RET */
}

void fn_060051f0(X86 *RECOMP_CTX c) {
    {   /* 060051f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60051f0u; recomp_jump(c, 0x60051f1u); return;
}

void fn_060051f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060051f1 MOV EBP,ESP */
    c->eip = 0x60051f1u; recomp_jump(c, 0x60051f3u); return;
}

void fn_060051f3(X86 *RECOMP_CTX c) {
    {   /* 060051f3 SUB ESP,0x1c */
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
    c->eip = 0x60051f3u; recomp_jump(c, 0x60051f6u); return;
}

void fn_060051f6(X86 *RECOMP_CTX c) {
    {   /* 060051f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60051f6u; recomp_jump(c, 0x60051f7u); return;
}

void fn_060051f7(X86 *RECOMP_CTX c) {
    {   /* 060051f7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60051f7u; recomp_jump(c, 0x60051f8u); return;
}

void fn_060051f8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060051f8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60051f8u; recomp_jump(c, 0x60051fbu); return;
}

void fn_060051fb(X86 *RECOMP_CTX c) {
    {   /* 060051fb CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6005201u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60051fbu; recomp_jump(c, 0x6005201u); return;
}

void fn_06005201(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efec4u);  /* 06005201 MOV ECX,dword ptr [0x60efec4] */
    c->eip = 0x6005201u; recomp_jump(c, 0x6005207u); return;
}

void fn_06005207(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06005207 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6005207u; recomp_jump(c, 0x6005209u); return;
}

void fn_06005209(X86 *RECOMP_CTX c) {
    {   /* 06005209 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6005209u; recomp_jump(c, 0x600520bu); return;
}

void fn_0600520b(X86 *RECOMP_CTX c) {
    {   /* 0600520b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600520bu; recomp_jump(c, 0x600520du); return;
}

void fn_0600520d(X86 *RECOMP_CTX c) {
    {   /* 0600520d PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600520du; recomp_jump(c, 0x600520fu); return;
}

void fn_0600520f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600520f LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600520fu; recomp_jump(c, 0x6005212u); return;
}

void fn_06005212(X86 *RECOMP_CTX c) {
    {   /* 06005212 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6005212u; recomp_jump(c, 0x6005213u); return;
}

void fn_06005213(X86 *RECOMP_CTX c) {
    {   /* 06005213 CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x6005216u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6005213u; recomp_jump(c, 0x6005216u); return;
}

void fn_06005216(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06005216 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6005216u; recomp_jump(c, 0x6005219u); return;
}

void fn_06005219(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06005219 MOV ESI,EAX */
    c->eip = 0x6005219u; recomp_jump(c, 0x600521bu); return;
}

void fn_0600521b(X86 *RECOMP_CTX c) {
    {   /* 0600521b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6005221u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600521bu; recomp_jump(c, 0x6005221u); return;
}

void fn_06005221(X86 *RECOMP_CTX c) {
    {   /* 06005221 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6005221u; recomp_jump(c, 0x6005223u); return;
}

void fn_06005223(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6005223u; recomp_jump(c, 0x6005263u); return; }  /* 06005223 JE 0x6005263 */
    c->eip = 0x6005223u; recomp_jump(c, 0x6005225u); return;
}

void fn_06005225(X86 *RECOMP_CTX c) {
    {   /* 06005225 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6005225u; recomp_jump(c, 0x6005227u); return;
}

void fn_06005227(X86 *RECOMP_CTX c) {
    {   /* 06005227 CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x600522cu);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x6005227u; recomp_jump(c, 0x600522cu); return;
}

void fn_0600522c(X86 *RECOMP_CTX c) {
    {   /* 0600522c ADD ESP,0x4 */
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
    c->eip = 0x600522cu; recomp_jump(c, 0x600522fu); return;
}

void fn_0600522f(X86 *RECOMP_CTX c) {
    {   /* 0600522f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600522fu; recomp_jump(c, 0x6005231u); return;
}

void fn_06005231(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6005231u; recomp_jump(c, 0x6005263u); return; }  /* 06005231 JE 0x6005263 */
    c->eip = 0x6005231u; recomp_jump(c, 0x6005233u); return;
}

void fn_06005233(X86 *RECOMP_CTX c) {
    {   /* 06005233 PUSH 0x6005150 */
        uint32_t v_ = 0x6005150u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6005233u; recomp_jump(c, 0x6005238u); return;
}

void fn_06005238(X86 *RECOMP_CTX c) {
    {   /* 06005238 PUSH 0x6005140 */
        uint32_t v_ = 0x6005140u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6005238u; recomp_jump(c, 0x600523du); return;
}

void fn_0600523d(X86 *RECOMP_CTX c) {
    {   /* 0600523d PUSH 0x6005130 */
        uint32_t v_ = 0x6005130u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600523du; recomp_jump(c, 0x6005242u); return;
}

void fn_06005242(X86 *RECOMP_CTX c) {
    {   /* 06005242 PUSH 0x6005110 */
        uint32_t v_ = 0x6005110u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6005242u; recomp_jump(c, 0x6005247u); return;
}

void fn_06005247(X86 *RECOMP_CTX c) {
    {   /* 06005247 PUSH 0x60050f0 */
        uint32_t v_ = 0x60050f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6005247u; recomp_jump(c, 0x600524cu); return;
}

void fn_0600524c(X86 *RECOMP_CTX c) {
    {   /* 0600524c PUSH 0x60050d0 */
        uint32_t v_ = 0x60050d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600524cu; recomp_jump(c, 0x6005251u); return;
}

void fn_06005251(X86 *RECOMP_CTX c) {
    {   /* 06005251 PUSH 0x60050b0 */
        uint32_t v_ = 0x60050b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6005251u; recomp_jump(c, 0x6005256u); return;
}

void fn_06005256(X86 *RECOMP_CTX c) {
    {   /* 06005256 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6005256u; recomp_jump(c, 0x6005257u); return;
}

void fn_06005257(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06005257 MOV ECX,EAX */
    c->eip = 0x6005257u; recomp_jump(c, 0x6005259u); return;
}

void fn_06005259(X86 *RECOMP_CTX c) {
    {   /* 06005259 CALL 0x606df80 */
        c->r[4] -= 4; wr32(c->r[4], 0x600525eu);
        recomp_call(c, 0x606df80u);
    }
    c->eip = 0x6005259u; recomp_jump(c, 0x600525eu); return;
}

void fn_0600525e(X86 *RECOMP_CTX c) {
    {   /* 0600525e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600525eu; recomp_jump(c, 0x600525fu); return;
}

void fn_0600525f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600525f MOV ESP,EBP */
    c->eip = 0x600525fu; recomp_jump(c, 0x6005261u); return;
}

void fn_06005261(X86 *RECOMP_CTX c) {
    {   /* 06005261 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6005261u; recomp_jump(c, 0x6005262u); return;
}

void fn_06005262(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06005262 RET */
}

void fn_06005263(X86 *RECOMP_CTX c) {
    {   /* 06005263 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6005263u; recomp_jump(c, 0x6005265u); return;
}

void fn_06005265(X86 *RECOMP_CTX c) {
    {   /* 06005265 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6005265u; recomp_jump(c, 0x6005266u); return;
}

void fn_06005266(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06005266 MOV ESP,EBP */
    c->eip = 0x6005266u; recomp_jump(c, 0x6005268u); return;
}

void fn_06005268(X86 *RECOMP_CTX c) {
    {   /* 06005268 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6005268u; recomp_jump(c, 0x6005269u); return;
}

void fn_06005269(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06005269 RET */
}

void fn_06005410(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 06005410 MOV EDX,ECX */
    c->eip = 0x6005410u; recomp_jump(c, 0x6005412u); return;
}

void fn_06005412(X86 *RECOMP_CTX c) {
    {   /* 06005412 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6005412u; recomp_jump(c, 0x6005413u); return;
}

void fn_06005413(X86 *RECOMP_CTX c) {
    {   /* 06005413 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6005413u; recomp_jump(c, 0x6005415u); return;
}

void fn_06005415(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[2] + 0x4cu);  /* 06005415 LEA EDI,dword ptr [EDX + 0x4c] */
    c->eip = 0x6005415u; recomp_jump(c, 0x6005418u); return;
}

void fn_06005418(X86 *RECOMP_CTX c) {
    c->r[1] = 0xffu;  /* 06005418 MOV ECX,0xff */
    c->eip = 0x6005418u; recomp_jump(c, 0x600541du); return;
}

void fn_0600541d(X86 *RECOMP_CTX c) {
    rep_stosd(c);  /* 0600541d STOSD.REP */
    c->eip = 0x600541du; recomp_jump(c, 0x600541fu); return;
}

void fn_0600541f(X86 *RECOMP_CTX c) {
    c->r[0] = 0x10u;  /* 0600541f MOV EAX,0x10 */
    c->eip = 0x600541fu; recomp_jump(c, 0x6005424u); return;
}

void fn_06005424(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xf4u), (uint32_t)(c->r[0]));  /* 06005424 MOV dword ptr [EDX + 0xf4],EAX */
    c->eip = 0x6005424u; recomp_jump(c, 0x600542au); return;
}

void fn_0600542a(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x124u), (uint32_t)(c->r[0]));  /* 0600542a MOV dword ptr [EDX + 0x124],EAX */
    c->eip = 0x600542au; recomp_jump(c, 0x6005430u); return;
}

void fn_06005430(X86 *RECOMP_CTX c) {
    c->r[0] = 0x11u;  /* 06005430 MOV EAX,0x11 */
    c->eip = 0x6005430u; recomp_jump(c, 0x6005435u); return;
}

void fn_06005435(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xc0u), (uint32_t)(c->r[0]));  /* 06005435 MOV dword ptr [EDX + 0xc0],EAX */
    c->eip = 0x6005435u; recomp_jump(c, 0x600543bu); return;
}

void fn_0600543b(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x2c0u), (uint32_t)(c->r[0]));  /* 0600543b MOV dword ptr [EDX + 0x2c0],EAX */
    c->eip = 0x600543bu; recomp_jump(c, 0x6005441u); return;
}

void fn_06005441(X86 *RECOMP_CTX c) {
    c->r[0] = 0x12u;  /* 06005441 MOV EAX,0x12 */
    c->eip = 0x6005441u; recomp_jump(c, 0x6005446u); return;
}

void fn_06005446(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x398u), (uint32_t)(0x2eu));  /* 06005446 MOV dword ptr [EDX + 0x398],0x2e */
    c->eip = 0x6005446u; recomp_jump(c, 0x6005450u); return;
}

void fn_06005450(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x84u), (uint32_t)(0x8u));  /* 06005450 MOV dword ptr [EDX + 0x84],0x8 */
    c->eip = 0x6005450u; recomp_jump(c, 0x600545au); return;
}

void fn_0600545a(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x378u), (uint32_t)(0x25u));  /* 0600545a MOV dword ptr [EDX + 0x378],0x25 */
    c->eip = 0x600545au; recomp_jump(c, 0x6005464u); return;
}

void fn_06005464(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x380u), (uint32_t)(0x27u));  /* 06005464 MOV dword ptr [EDX + 0x380],0x27 */
    c->eip = 0x6005464u; recomp_jump(c, 0x600546eu); return;
}

void fn_0600546e(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x36cu), (uint32_t)(0x26u));  /* 0600546e MOV dword ptr [EDX + 0x36c],0x26 */
    c->eip = 0x600546eu; recomp_jump(c, 0x6005478u); return;
}

void fn_06005478(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x38cu), (uint32_t)(0x28u));  /* 06005478 MOV dword ptr [EDX + 0x38c],0x28 */
    c->eip = 0x6005478u; recomp_jump(c, 0x6005482u); return;
}

void fn_06005482(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x12cu), (uint32_t)(c->r[0]));  /* 06005482 MOV dword ptr [EDX + 0x12c],EAX */
    c->eip = 0x6005482u; recomp_jump(c, 0x6005488u); return;
}

void fn_06005488(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x32cu), (uint32_t)(c->r[0]));  /* 06005488 MOV dword ptr [EDX + 0x32c],EAX */
    c->eip = 0x6005488u; recomp_jump(c, 0x600548eu); return;
}

void fn_0600548e(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x88u), (uint32_t)(0x9u));  /* 0600548e MOV dword ptr [EDX + 0x88],0x9 */
    c->eip = 0x600548eu; recomp_jump(c, 0x6005498u); return;
}

void fn_06005498(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x368u), (uint32_t)(0x24u));  /* 06005498 MOV dword ptr [EDX + 0x368],0x24 */
    c->eip = 0x6005498u; recomp_jump(c, 0x60054a2u); return;
}

void fn_060054a2(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x388u), (uint32_t)(0x23u));  /* 060054a2 MOV dword ptr [EDX + 0x388],0x23 */
    c->eip = 0x60054a2u; recomp_jump(c, 0x60054acu); return;
}

void fn_060054ac(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xbcu), (uint32_t)(0xdu));  /* 060054ac MOV dword ptr [EDX + 0xbc],0xd */
    c->eip = 0x60054acu; recomp_jump(c, 0x60054b6u); return;
}

void fn_060054b6(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x78u), (uint32_t)(0x30u));  /* 060054b6 MOV dword ptr [EDX + 0x78],0x30 */
    c->eip = 0x60054b6u; recomp_jump(c, 0x60054bdu); return;
}

void fn_060054bd(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x54u), (uint32_t)(0x31u));  /* 060054bd MOV dword ptr [EDX + 0x54],0x31 */
    c->eip = 0x60054bdu; recomp_jump(c, 0x60054c4u); return;
}

void fn_060054c4(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x58u), (uint32_t)(0x32u));  /* 060054c4 MOV dword ptr [EDX + 0x58],0x32 */
    c->eip = 0x60054c4u; recomp_jump(c, 0x60054cbu); return;
}

void fn_060054cb(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x5cu), (uint32_t)(0x33u));  /* 060054cb MOV dword ptr [EDX + 0x5c],0x33 */
    c->eip = 0x60054cbu; recomp_jump(c, 0x60054d2u); return;
}

void fn_060054d2(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x60u), (uint32_t)(0x34u));  /* 060054d2 MOV dword ptr [EDX + 0x60],0x34 */
    c->eip = 0x60054d2u; recomp_jump(c, 0x60054d9u); return;
}

void fn_060054d9(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x64u), (uint32_t)(0x35u));  /* 060054d9 MOV dword ptr [EDX + 0x64],0x35 */
    c->eip = 0x60054d9u; recomp_jump(c, 0x60054e0u); return;
}

void fn_060054e0(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x68u), (uint32_t)(0x36u));  /* 060054e0 MOV dword ptr [EDX + 0x68],0x36 */
    c->eip = 0x60054e0u; recomp_jump(c, 0x60054e7u); return;
}

void fn_060054e7(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x6cu), (uint32_t)(0x37u));  /* 060054e7 MOV dword ptr [EDX + 0x6c],0x37 */
    c->eip = 0x60054e7u; recomp_jump(c, 0x60054eeu); return;
}

void fn_060054ee(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x70u), (uint32_t)(0x38u));  /* 060054ee MOV dword ptr [EDX + 0x70],0x38 */
    c->eip = 0x60054eeu; recomp_jump(c, 0x60054f5u); return;
}

void fn_060054f5(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x74u), (uint32_t)(0x39u));  /* 060054f5 MOV dword ptr [EDX + 0x74],0x39 */
    c->eip = 0x60054f5u; recomp_jump(c, 0x60054fcu); return;
}

void fn_060054fc(X86 *RECOMP_CTX c) {
    {   /* 060054fc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60054fcu; recomp_jump(c, 0x60054fdu); return;
}

void fn_060054fd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060054fd RET */
}

void fn_06006ef0(X86 *RECOMP_CTX c) {
    {   /* 06006ef0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6006ef0u; recomp_jump(c, 0x6006ef1u); return;
}

void fn_06006ef1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06006ef1 MOV EBP,ESP */
    c->eip = 0x6006ef1u; recomp_jump(c, 0x6006ef3u); return;
}

void fn_06006ef3(X86 *RECOMP_CTX c) {
    {   /* 06006ef3 SUB ESP,0x1c */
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
    c->eip = 0x6006ef3u; recomp_jump(c, 0x6006ef6u); return;
}

void fn_06006ef6(X86 *RECOMP_CTX c) {
    {   /* 06006ef6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6006ef6u; recomp_jump(c, 0x6006ef8u); return;
}

void fn_06006ef8(X86 *RECOMP_CTX c) {
    {   /* 06006ef8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6006ef8u; recomp_jump(c, 0x6006ef9u); return;
}

void fn_06006ef9(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06006ef9 MOV ESI,ECX */
    c->eip = 0x6006ef9u; recomp_jump(c, 0x6006efbu); return;
}

void fn_06006efb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x60d7888u));  /* 06006efb MOV dword ptr [ESI + 0x4],0x60d7888 */
    c->eip = 0x6006efbu; recomp_jump(c, 0x6006f02u); return;
}

void fn_06006f02(X86 *RECOMP_CTX c) {
    {   /* 06006f02 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6006f02u; recomp_jump(c, 0x6006f03u); return;
}

void fn_06006f03(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x60d7cc0u));  /* 06006f03 MOV dword ptr [ESI],0x60d7cc0 */
    c->eip = 0x6006f03u; recomp_jump(c, 0x6006f09u); return;
}

void fn_06006f09(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x60d7c28u));  /* 06006f09 MOV dword ptr [ESI + 0x4],0x60d7c28 */
    c->eip = 0x6006f09u; recomp_jump(c, 0x6006f10u); return;
}

void fn_06006f10(X86 *RECOMP_CTX c) {
    c->r[1] = 0x1u;  /* 06006f10 MOV ECX,0x1 */
    c->eip = 0x6006f10u; recomp_jump(c, 0x6006f15u); return;
}

void fn_06006f15(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[1]));  /* 06006f15 MOV dword ptr [ESI + 0x8],ECX */
    c->eip = 0x6006f15u; recomp_jump(c, 0x6006f18u); return;
}

void fn_06006f18(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x4u);  /* 06006f18 LEA EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x6006f18u; recomp_jump(c, 0x6006f1bu); return;
}

void fn_06006f1b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[1]));  /* 06006f1b MOV dword ptr [ESI + 0x38],ECX */
    c->eip = 0x6006f1bu; recomp_jump(c, 0x6006f1eu); return;
}

void fn_06006f1e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x44cu), (uint8_t)((uint8_t)c->r[1]));  /* 06006f1e MOV byte ptr [ESI + 0x44c],CL */
    c->eip = 0x6006f1eu; recomp_jump(c, 0x6006f24u); return;
}

void fn_06006f24(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 06006f24 MOV dword ptr [ESI + 0xc],EAX */
    c->eip = 0x6006f24u; recomp_jump(c, 0x6006f27u); return;
}

void fn_06006f27(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 06006f27 MOV dword ptr [ESI + 0x10],EAX */
    c->eip = 0x6006f27u; recomp_jump(c, 0x6006f2au); return;
}

void fn_06006f2a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 06006f2a MOV dword ptr [ESI + 0x14],EAX */
    c->eip = 0x6006f2au; recomp_jump(c, 0x6006f2du); return;
}

void fn_06006f2d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 06006f2d MOV dword ptr [ESI + 0x24],EAX */
    c->eip = 0x6006f2du; recomp_jump(c, 0x6006f30u); return;
}

void fn_06006f30(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 06006f30 MOV dword ptr [ESI + 0x28],EAX */
    c->eip = 0x6006f30u; recomp_jump(c, 0x6006f33u); return;
}

void fn_06006f33(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 06006f33 MOV dword ptr [ESI + 0x2c],EAX */
    c->eip = 0x6006f33u; recomp_jump(c, 0x6006f36u); return;
}

void fn_06006f36(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x30u), (uint8_t)((uint8_t)c->r[0]));  /* 06006f36 MOV byte ptr [ESI + 0x30],AL */
    c->eip = 0x6006f36u; recomp_jump(c, 0x6006f39u); return;
}

void fn_06006f39(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x31u), (uint8_t)((uint8_t)c->r[0]));  /* 06006f39 MOV byte ptr [ESI + 0x31],AL */
    c->eip = 0x6006f39u; recomp_jump(c, 0x6006f3cu); return;
}

void fn_06006f3c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x32u), (uint8_t)((uint8_t)c->r[0]));  /* 06006f3c MOV byte ptr [ESI + 0x32],AL */
    c->eip = 0x6006f3cu; recomp_jump(c, 0x6006f3fu); return;
}

void fn_06006f3f(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x33u), (uint8_t)((uint8_t)c->r[0]));  /* 06006f3f MOV byte ptr [ESI + 0x33],AL */
    c->eip = 0x6006f3fu; recomp_jump(c, 0x6006f42u); return;
}

void fn_06006f42(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x34u), (uint8_t)((uint8_t)c->r[0]));  /* 06006f42 MOV byte ptr [ESI + 0x34],AL */
    c->eip = 0x6006f42u; recomp_jump(c, 0x6006f45u); return;
}

void fn_06006f45(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x35u), (uint8_t)((uint8_t)c->r[0]));  /* 06006f45 MOV byte ptr [ESI + 0x35],AL */
    c->eip = 0x6006f45u; recomp_jump(c, 0x6006f48u); return;
}

void fn_06006f48(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x36u), (uint8_t)((uint8_t)c->r[0]));  /* 06006f48 MOV byte ptr [ESI + 0x36],AL */
    c->eip = 0x6006f48u; recomp_jump(c, 0x6006f4bu); return;
}

void fn_06006f4b(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x37u), (uint8_t)((uint8_t)c->r[0]));  /* 06006f4b MOV byte ptr [ESI + 0x37],AL */
    c->eip = 0x6006f4bu; recomp_jump(c, 0x6006f4eu); return;
}

void fn_06006f4e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x44u), (uint8_t)((uint8_t)c->r[0]));  /* 06006f4e MOV byte ptr [ESI + 0x44],AL */
    c->eip = 0x6006f4eu; recomp_jump(c, 0x6006f51u); return;
}

void fn_06006f51(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 06006f51 MOV dword ptr [ESI + 0x48],EAX */
    c->eip = 0x6006f51u; recomp_jump(c, 0x6006f54u); return;
}

void fn_06006f54(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x448u), (uint32_t)(c->r[0]));  /* 06006f54 MOV dword ptr [ESI + 0x448],EAX */
    c->eip = 0x6006f54u; recomp_jump(c, 0x6006f5au); return;
}

void fn_06006f5a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x454u), (uint32_t)(c->r[0]));  /* 06006f5a MOV dword ptr [ESI + 0x454],EAX */
    c->eip = 0x6006f5au; recomp_jump(c, 0x6006f60u); return;
}

void fn_06006f60(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x458u), (uint32_t)(c->r[0]));  /* 06006f60 MOV dword ptr [ESI + 0x458],EAX */
    c->eip = 0x6006f60u; recomp_jump(c, 0x6006f66u); return;
}

void fn_06006f66(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x45cu), (uint32_t)(c->r[0]));  /* 06006f66 MOV dword ptr [ESI + 0x45c],EAX */
    c->eip = 0x6006f66u; recomp_jump(c, 0x6006f6cu); return;
}

void fn_06006f6c(X86 *RECOMP_CTX c) {
    {   /* 06006f6c XOR CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] ^ (uint8_t)c->r[1]) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6006f6cu; recomp_jump(c, 0x6006f6eu); return;
}

void fn_06006f6e(X86 *RECOMP_CTX c) {
    wr32(0x60f2f20u, (uint32_t)(c->r[6]));  /* 06006f6e MOV dword ptr [0x60f2f20],ESI */
    c->eip = 0x6006f6eu; recomp_jump(c, 0x6006f74u); return;
}

void fn_06006f74(X86 *RECOMP_CTX c) {
    {   /* 06006f74 CALL 0x606f100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6006f79u);
        recomp_call(c, 0x606f100u);
    }
    c->eip = 0x6006f74u; recomp_jump(c, 0x6006f79u); return;
}

void fn_06006f79(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60051f0u;  /* 06006f79 MOV ECX,0x60051f0 */
    c->eip = 0x6006f79u; recomp_jump(c, 0x6006f7eu); return;
}

void fn_06006f7e(X86 *RECOMP_CTX c) {
    {   /* 06006f7e CALL 0x606f160 */
        c->r[4] -= 4; wr32(c->r[4], 0x6006f83u);
        recomp_call(c, 0x606f160u);
    }
    c->eip = 0x6006f7eu; recomp_jump(c, 0x6006f83u); return;
}

void fn_06006f83(X86 *RECOMP_CTX c) {
    c->r[1] = 0x6005160u;  /* 06006f83 MOV ECX,0x6005160 */
    c->eip = 0x6006f83u; recomp_jump(c, 0x6006f88u); return;
}

void fn_06006f88(X86 *RECOMP_CTX c) {
    {   /* 06006f88 CALL 0x609af40 */
        c->r[4] -= 4; wr32(c->r[4], 0x6006f8du);
        recomp_call(c, 0x609af40u);
    }
    c->eip = 0x6006f88u; recomp_jump(c, 0x6006f8du); return;
}

void fn_06006f8d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06006f8d MOV ECX,EDI */
    c->eip = 0x6006f8du; recomp_jump(c, 0x6006f8fu); return;
}

void fn_06006f8f(X86 *RECOMP_CTX c) {
    {   /* 06006f8f CALL 0x609a3f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6006f94u);
        recomp_call(c, 0x609a3f0u);
    }
    c->eip = 0x6006f8fu; recomp_jump(c, 0x6006f94u); return;
}

void fn_06006f94(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06006f94 MOV ECX,ESI */
    c->eip = 0x6006f94u; recomp_jump(c, 0x6006f96u); return;
}

void fn_06006f96(X86 *RECOMP_CTX c) {
    {   /* 06006f96 CALL 0x6005410 */
        c->r[4] -= 4; wr32(c->r[4], 0x6006f9bu);
        recomp_call(c, 0x6005410u);
    }
    c->eip = 0x6006f96u; recomp_jump(c, 0x6006f9bu); return;
}

void fn_06006f9b(X86 *RECOMP_CTX c) {
    {   /* 06006f9b PUSH 0x60d7c14 */
        uint32_t v_ = 0x60d7c14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6006f9bu; recomp_jump(c, 0x6006fa0u); return;
}

void fn_06006fa0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06006fa0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6006fa0u; recomp_jump(c, 0x6006fa3u); return;
}

void fn_06006fa3(X86 *RECOMP_CTX c) {
    {   /* 06006fa3 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6006fa9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6006fa3u; recomp_jump(c, 0x6006fa9u); return;
}

void fn_06006fa9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06006fa9 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6006fa9u; recomp_jump(c, 0x6006fafu); return;
}

void fn_06006faf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06006faf MOV EAX,dword ptr [ECX] */
    c->eip = 0x6006fafu; recomp_jump(c, 0x6006fb1u); return;
}

void fn_06006fb1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06006fb1 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6006fb1u; recomp_jump(c, 0x6006fb4u); return;
}

void fn_06006fb4(X86 *RECOMP_CTX c) {
    {   /* 06006fb4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6006fb4u; recomp_jump(c, 0x6006fb5u); return;
}

void fn_06006fb5(X86 *RECOMP_CTX c) {
    {   /* 06006fb5 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6006fb8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6006fb5u; recomp_jump(c, 0x6006fb8u); return;
}

void fn_06006fb8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06006fb8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6006fb8u; recomp_jump(c, 0x6006fbbu); return;
}

void fn_06006fbb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 06006fbb MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x6006fbbu; recomp_jump(c, 0x6006fbeu); return;
}

void fn_06006fbe(X86 *RECOMP_CTX c) {
    {   /* 06006fbe CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6006fc4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6006fbeu; recomp_jump(c, 0x6006fc4u); return;
}

void fn_06006fc4(X86 *RECOMP_CTX c) {
    {   /* 06006fc4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6006fc4u; recomp_jump(c, 0x6006fc5u); return;
}

void fn_06006fc5(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06006fc5 MOV EAX,ESI */
    c->eip = 0x6006fc5u; recomp_jump(c, 0x6006fc7u); return;
}

void fn_06006fc7(X86 *RECOMP_CTX c) {
    {   /* 06006fc7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6006fc7u; recomp_jump(c, 0x6006fc8u); return;
}

void fn_06006fc8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06006fc8 MOV ESP,EBP */
    c->eip = 0x6006fc8u; recomp_jump(c, 0x6006fcau); return;
}

void fn_06006fca(X86 *RECOMP_CTX c) {
    {   /* 06006fca POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6006fcau; recomp_jump(c, 0x6006fcbu); return;
}

void fn_06006fcb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06006fcb RET */
}

void fn_06007f50(X86 *RECOMP_CTX c) {
    {   /* 06007f50 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6007f50u; recomp_jump(c, 0x6007f52u); return;
}

void fn_06007f52(X86 *RECOMP_CTX c) {
    {   /* 06007f52 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6007f52u; recomp_jump(c, 0x6007f53u); return;
}

void fn_06007f53(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06007f53 MOV EDI,ECX */
    c->eip = 0x6007f53u; recomp_jump(c, 0x6007f55u); return;
}

void fn_06007f55(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6007f55u; recomp_jump(c, 0x6007f5bu); return; }  /* 06007f55 JE 0x6007f5b */
    c->eip = 0x6007f55u; recomp_jump(c, 0x6007f57u); return;
}

void fn_06007f57(X86 *RECOMP_CTX c) {
    {   /* 06007f57 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6007f57u; recomp_jump(c, 0x6007f59u); return;
}

void fn_06007f59(X86 *RECOMP_CTX c) {
    {   /* 06007f59 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6007f59u; recomp_jump(c, 0x6007f5au); return;
}

void fn_06007f5a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06007f5a RET */
}

void fn_06007f5b(X86 *RECOMP_CTX c) {
    {   /* 06007f5b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6007f5bu; recomp_jump(c, 0x6007f5cu); return;
}

void fn_06007f5c(X86 *RECOMP_CTX c) {
    {   /* 06007f5c PUSH 0x460 */
        uint32_t v_ = 0x460u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6007f5cu; recomp_jump(c, 0x6007f61u); return;
}

void fn_06007f61(X86 *RECOMP_CTX c) {
    {   /* 06007f61 CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6007f66u);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x6007f61u; recomp_jump(c, 0x6007f66u); return;
}

void fn_06007f66(X86 *RECOMP_CTX c) {
    {   /* 06007f66 ADD ESP,0x4 */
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
    c->eip = 0x6007f66u; recomp_jump(c, 0x6007f69u); return;
}

void fn_06007f69(X86 *RECOMP_CTX c) {
    {   /* 06007f69 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6007f69u; recomp_jump(c, 0x6007f6bu); return;
}

void fn_06007f6b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6007f6bu; recomp_jump(c, 0x6007f78u); return; }  /* 06007f6b JE 0x6007f78 */
    c->eip = 0x6007f6bu; recomp_jump(c, 0x6007f6du); return;
}

void fn_06007f6d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06007f6d MOV ECX,EAX */
    c->eip = 0x6007f6du; recomp_jump(c, 0x6007f6fu); return;
}

void fn_06007f6f(X86 *RECOMP_CTX c) {
    {   /* 06007f6f CALL 0x6006ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6007f74u);
        recomp_call(c, 0x6006ef0u);
    }
    c->eip = 0x6007f6fu; recomp_jump(c, 0x6007f74u); return;
}

void fn_06007f74(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06007f74 MOV ESI,EAX */
    c->eip = 0x6007f74u; recomp_jump(c, 0x6007f76u); return;
}

void fn_06007f76(X86 *RECOMP_CTX c) {
    c->eip = 0x6007f76u; recomp_jump(c, 0x6007f7au); return;  /* 06007f76 JMP 0x6007f7a */
}

void fn_06007f78(X86 *RECOMP_CTX c) {
    {   /* 06007f78 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6007f78u; recomp_jump(c, 0x6007f7au); return;
}

void fn_06007f7a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06007f7a MOV EAX,dword ptr [ESI] */
    c->eip = 0x6007f7au; recomp_jump(c, 0x6007f7cu); return;
}

void fn_06007f7c(X86 *RECOMP_CTX c) {
    {   /* 06007f7c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6007f7cu; recomp_jump(c, 0x6007f7du); return;
}

void fn_06007f7d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06007f7d MOV ECX,ESI */
    c->eip = 0x6007f7du; recomp_jump(c, 0x6007f7fu); return;
}

void fn_06007f7f(X86 *RECOMP_CTX c) {
    {   /* 06007f7f CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6007f82u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6007f7fu; recomp_jump(c, 0x6007f82u); return;
}

void fn_06007f82(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06007f82 MOV EDI,EAX */
    c->eip = 0x6007f82u; recomp_jump(c, 0x6007f84u); return;
}

void fn_06007f84(X86 *RECOMP_CTX c) {
    {   /* 06007f84 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6007f84u; recomp_jump(c, 0x6007f86u); return;
}

void fn_06007f86(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6007f86u; recomp_jump(c, 0x6007f8fu); return; }  /* 06007f86 JNE 0x6007f8f */
    c->eip = 0x6007f86u; recomp_jump(c, 0x6007f88u); return;
}

void fn_06007f88(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06007f88 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6007f88u; recomp_jump(c, 0x6007f8au); return;
}

void fn_06007f8a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06007f8a MOV ECX,ESI */
    c->eip = 0x6007f8au; recomp_jump(c, 0x6007f8cu); return;
}

void fn_06007f8c(X86 *RECOMP_CTX c) {
    {   /* 06007f8c CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6007f8fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6007f8cu; recomp_jump(c, 0x6007f8fu); return;
}

void fn_06007f8f(X86 *RECOMP_CTX c) {
    {   /* 06007f8f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6007f8fu; recomp_jump(c, 0x6007f90u); return;
}

void fn_06007f90(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 06007f90 MOV EAX,EDI */
    c->eip = 0x6007f90u; recomp_jump(c, 0x6007f92u); return;
}

void fn_06007f92(X86 *RECOMP_CTX c) {
    {   /* 06007f92 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6007f92u; recomp_jump(c, 0x6007f93u); return;
}

void fn_06007f93(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06007f93 RET */
}

void fn_06008fb0(X86 *RECOMP_CTX c) {
    {   /* 06008fb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6008fb0u; recomp_jump(c, 0x6008fb1u); return;
}

void fn_06008fb1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06008fb1 MOV EBP,ESP */
    c->eip = 0x6008fb1u; recomp_jump(c, 0x6008fb3u); return;
}

void fn_06008fb3(X86 *RECOMP_CTX c) {
    {   /* 06008fb3 SUB ESP,0x1c */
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
    c->eip = 0x6008fb3u; recomp_jump(c, 0x6008fb6u); return;
}

void fn_06008fb6(X86 *RECOMP_CTX c) {
    {   /* 06008fb6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6008fb6u; recomp_jump(c, 0x6008fb7u); return;
}

void fn_06008fb7(X86 *RECOMP_CTX c) {
    {   /* 06008fb7 PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6008fb7u; recomp_jump(c, 0x6008fbcu); return;
}

void fn_06008fbc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06008fbc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6008fbcu; recomp_jump(c, 0x6008fbfu); return;
}

void fn_06008fbf(X86 *RECOMP_CTX c) {
    {   /* 06008fbf CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6008fc5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6008fbfu; recomp_jump(c, 0x6008fc5u); return;
}

void fn_06008fc5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06008fc5 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6008fc5u; recomp_jump(c, 0x6008fcbu); return;
}

void fn_06008fcb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06008fcb MOV EAX,dword ptr [ECX] */
    c->eip = 0x6008fcbu; recomp_jump(c, 0x6008fcdu); return;
}

void fn_06008fcd(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06008fcd LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6008fcdu; recomp_jump(c, 0x6008fd0u); return;
}

void fn_06008fd0(X86 *RECOMP_CTX c) {
    {   /* 06008fd0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6008fd0u; recomp_jump(c, 0x6008fd1u); return;
}

void fn_06008fd1(X86 *RECOMP_CTX c) {
    {   /* 06008fd1 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6008fd4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6008fd1u; recomp_jump(c, 0x6008fd4u); return;
}

void fn_06008fd4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06008fd4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6008fd4u; recomp_jump(c, 0x6008fd7u); return;
}

void fn_06008fd7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06008fd7 MOV ESI,EAX */
    c->eip = 0x6008fd7u; recomp_jump(c, 0x6008fd9u); return;
}

void fn_06008fd9(X86 *RECOMP_CTX c) {
    {   /* 06008fd9 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6008fdfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6008fd9u; recomp_jump(c, 0x6008fdfu); return;
}

void fn_06008fdf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06008fdf MOV EAX,dword ptr [ESI] */
    c->eip = 0x6008fdfu; recomp_jump(c, 0x6008fe1u); return;
}

void fn_06008fe1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06008fe1 MOV ECX,ESI */
    c->eip = 0x6008fe1u; recomp_jump(c, 0x6008fe3u); return;
}

void fn_06008fe3(X86 *RECOMP_CTX c) {
    {   /* 06008fe3 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6008fe6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6008fe3u; recomp_jump(c, 0x6008fe6u); return;
}

void fn_06008fe6(X86 *RECOMP_CTX c) {
    {   /* 06008fe6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6008fe6u; recomp_jump(c, 0x6008fe7u); return;
}

void fn_06008fe7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06008fe7 MOV ESP,EBP */
    c->eip = 0x6008fe7u; recomp_jump(c, 0x6008fe9u); return;
}

void fn_06008fe9(X86 *RECOMP_CTX c) {
    {   /* 06008fe9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6008fe9u; recomp_jump(c, 0x6008feau); return;
}

void fn_06008fea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06008fea RET 0xc */
}

void fn_06008ff0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06008ff0 RET 0xc */
}

void fn_06009000(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06009000 RET 0xc */
}

void fn_060090f0(X86 *RECOMP_CTX c) {
    {   /* 060090f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60090f0u; recomp_jump(c, 0x60090f1u); return;
}

void fn_060090f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060090f1 MOV EBP,ESP */
    c->eip = 0x60090f1u; recomp_jump(c, 0x60090f3u); return;
}

void fn_060090f3(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 060090f3 MOV EAX,ECX */
    c->eip = 0x60090f3u; recomp_jump(c, 0x60090f5u); return;
}

void fn_060090f5(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)(rd8((c->r[5] + 0x8u)));  /* 060090f5 MOVZX ECX,byte ptr [EBP + 0x8] */
    c->eip = 0x60090f5u; recomp_jump(c, 0x60090f9u); return;
}

void fn_060090f9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 060090f9 MOV dword ptr [EBP + 0x8],ECX */
    c->eip = 0x60090f9u; recomp_jump(c, 0x60090fcu); return;
}

void fn_060090fc(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x3u));  /* 060090fc MOV dword ptr [EAX],0x3 */
    c->eip = 0x60090fcu; recomp_jump(c, 0x6009102u); return;
}

void fn_06009102(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x8u), (uint8_t)(0x1u));  /* 06009102 MOV byte ptr [EAX + 0x8],0x1 */
    c->eip = 0x6009102u; recomp_jump(c, 0x6009106u); return;
}

void fn_06009106(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 06009106 FILD dword ptr [EBP + 0x8] */
    c->eip = 0x6009106u; recomp_jump(c, 0x6009109u); return;
}

void fn_06009109(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x9u), (uint8_t)(0x0u));  /* 06009109 MOV byte ptr [EAX + 0x9],0x0 */
    c->eip = 0x6009109u; recomp_jump(c, 0x600910du); return;
}

void fn_0600910d(X86 *RECOMP_CTX c) {
    {   /* 0600910d FSTP double ptr [EAX + 0x18] */
        wrf64((c->r[0] + 0x18u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600910du; recomp_jump(c, 0x6009110u); return;
}

void fn_06009110(X86 *RECOMP_CTX c) {
    {   /* 06009110 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6009110u; recomp_jump(c, 0x6009111u); return;
}

void fn_06009111(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06009111 RET 0x4 */
}

void fn_060091b0(X86 *RECOMP_CTX c) {
    {   /* 060091b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60091b0u; recomp_jump(c, 0x60091b1u); return;
}

void fn_060091b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060091b1 MOV EBP,ESP */
    c->eip = 0x60091b1u; recomp_jump(c, 0x60091b3u); return;
}

void fn_060091b3(X86 *RECOMP_CTX c) {
    {   /* 060091b3 SUB ESP,0x1c */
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
    c->eip = 0x60091b3u; recomp_jump(c, 0x60091b6u); return;
}

void fn_060091b6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060091b6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60091b6u; recomp_jump(c, 0x60091b9u); return;
}

void fn_060091b9(X86 *RECOMP_CTX c) {
    {   /* 060091b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60091b9u; recomp_jump(c, 0x60091bbu); return;
}

void fn_060091bb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060091bb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60091bbu; recomp_jump(c, 0x60091beu); return;
}

void fn_060091be(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60091beu; recomp_jump(c, 0x60091c5u); return; }  /* 060091be JL 0x60091c5 */
    c->eip = 0x60091beu; recomp_jump(c, 0x60091c0u); return;
}

void fn_060091c0(X86 *RECOMP_CTX c) {
    {   /* 060091c0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60091c0u; recomp_jump(c, 0x60091c3u); return;
}

void fn_060091c3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60091c3u; recomp_jump(c, 0x60091c6u); return; }  /* 060091c3 JL 0x60091c6 */
    c->eip = 0x60091c3u; recomp_jump(c, 0x60091c5u); return;
}

void fn_060091c5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060091c5 INT3 */
}

void fn_060091c6(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060091c6 SHL EAX,0x5 */
    c->eip = 0x60091c6u; recomp_jump(c, 0x60091c9u); return;
}

void fn_060091c9(X86 *RECOMP_CTX c) {
    {   /* 060091c9 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60091c9u; recomp_jump(c, 0x60091cbu); return;
}

void fn_060091cb(X86 *RECOMP_CTX c) {
    {   /* 060091cb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60091cbu; recomp_jump(c, 0x60091ccu); return;
}

void fn_060091cc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060091cc MOV ECX,EAX */
    c->eip = 0x60091ccu; recomp_jump(c, 0x60091ceu); return;
}

void fn_060091ce(X86 *RECOMP_CTX c) {
    {   /* 060091ce CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60091d3u);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x60091ceu; recomp_jump(c, 0x60091d3u); return;
}

void fn_060091d3(X86 *RECOMP_CTX c) {
    {   /* 060091d3 PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60091d3u; recomp_jump(c, 0x60091d8u); return;
}

void fn_060091d8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060091d8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60091d8u; recomp_jump(c, 0x60091dbu); return;
}

void fn_060091db(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x10u), (uint8_t)((uint8_t)c->r[0]));  /* 060091db MOV byte ptr [EBP + 0x10],AL */
    c->eip = 0x60091dbu; recomp_jump(c, 0x60091deu); return;
}

void fn_060091de(X86 *RECOMP_CTX c) {
    {   /* 060091de CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60091e4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60091deu; recomp_jump(c, 0x60091e4u); return;
}

void fn_060091e4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060091e4 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60091e4u; recomp_jump(c, 0x60091eau); return;
}

void fn_060091ea(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060091ea MOV EAX,dword ptr [ECX] */
    c->eip = 0x60091eau; recomp_jump(c, 0x60091ecu); return;
}

void fn_060091ec(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060091ec LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60091ecu; recomp_jump(c, 0x60091efu); return;
}

void fn_060091ef(X86 *RECOMP_CTX c) {
    {   /* 060091ef PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60091efu; recomp_jump(c, 0x60091f0u); return;
}

void fn_060091f0(X86 *RECOMP_CTX c) {
    {   /* 060091f0 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60091f3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60091f0u; recomp_jump(c, 0x60091f3u); return;
}

void fn_060091f3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060091f3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60091f3u; recomp_jump(c, 0x60091f6u); return;
}

void fn_060091f6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060091f6 MOV ESI,EAX */
    c->eip = 0x60091f6u; recomp_jump(c, 0x60091f8u); return;
}

void fn_060091f8(X86 *RECOMP_CTX c) {
    {   /* 060091f8 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60091feu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60091f8u; recomp_jump(c, 0x60091feu); return;
}

void fn_060091fe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060091fe MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60091feu; recomp_jump(c, 0x6009201u); return;
}

void fn_06009201(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06009201 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6009201u; recomp_jump(c, 0x6009203u); return;
}

void fn_06009203(X86 *RECOMP_CTX c) {
    {   /* 06009203 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009203u; recomp_jump(c, 0x6009204u); return;
}

void fn_06009204(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06009204 MOV ECX,ESI */
    c->eip = 0x6009204u; recomp_jump(c, 0x6009206u); return;
}

void fn_06009206(X86 *RECOMP_CTX c) {
    {   /* 06009206 CALL dword ptr [EAX + 0x9c] */
        uint32_t t_ = rd32((c->r[0] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], 0x600920cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009206u; recomp_jump(c, 0x600920cu); return;
}

void fn_0600920c(X86 *RECOMP_CTX c) {
    {   /* 0600920c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600920cu; recomp_jump(c, 0x600920du); return;
}

void fn_0600920d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600920d MOV ESP,EBP */
    c->eip = 0x600920du; recomp_jump(c, 0x600920fu); return;
}

void fn_0600920f(X86 *RECOMP_CTX c) {
    {   /* 0600920f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600920fu; recomp_jump(c, 0x6009210u); return;
}

void fn_06009210(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06009210 RET 0xc */
}

void fn_06009220(X86 *RECOMP_CTX c) {
    {   /* 06009220 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009220u; recomp_jump(c, 0x6009221u); return;
}

void fn_06009221(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06009221 MOV EBP,ESP */
    c->eip = 0x6009221u; recomp_jump(c, 0x6009223u); return;
}

void fn_06009223(X86 *RECOMP_CTX c) {
    {   /* 06009223 SUB ESP,0x1c */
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
    c->eip = 0x6009223u; recomp_jump(c, 0x6009226u); return;
}

void fn_06009226(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06009226 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6009226u; recomp_jump(c, 0x6009229u); return;
}

void fn_06009229(X86 *RECOMP_CTX c) {
    {   /* 06009229 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6009229u; recomp_jump(c, 0x600922bu); return;
}

void fn_0600922b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0600922b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x600922bu; recomp_jump(c, 0x600922eu); return;
}

void fn_0600922e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x600922eu; recomp_jump(c, 0x6009235u); return; }  /* 0600922e JL 0x6009235 */
    c->eip = 0x600922eu; recomp_jump(c, 0x6009230u); return;
}

void fn_06009230(X86 *RECOMP_CTX c) {
    {   /* 06009230 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6009230u; recomp_jump(c, 0x6009233u); return;
}

void fn_06009233(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6009233u; recomp_jump(c, 0x6009236u); return; }  /* 06009233 JL 0x6009236 */
    c->eip = 0x6009233u; recomp_jump(c, 0x6009235u); return;
}

void fn_06009235(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06009235 INT3 */
}

void fn_06009236(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06009236 SHL EAX,0x5 */
    c->eip = 0x6009236u; recomp_jump(c, 0x6009239u); return;
}

void fn_06009239(X86 *RECOMP_CTX c) {
    {   /* 06009239 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6009239u; recomp_jump(c, 0x600923bu); return;
}

void fn_0600923b(X86 *RECOMP_CTX c) {
    {   /* 0600923b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600923bu; recomp_jump(c, 0x600923cu); return;
}

void fn_0600923c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0600923c MOV ECX,EAX */
    c->eip = 0x600923cu; recomp_jump(c, 0x600923eu); return;
}

void fn_0600923e(X86 *RECOMP_CTX c) {
    {   /* 0600923e CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009243u);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x600923eu; recomp_jump(c, 0x6009243u); return;
}

void fn_06009243(X86 *RECOMP_CTX c) {
    {   /* 06009243 PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009243u; recomp_jump(c, 0x6009248u); return;
}

void fn_06009248(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06009248 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6009248u; recomp_jump(c, 0x600924bu); return;
}

void fn_0600924b(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x10u), (uint8_t)((uint8_t)c->r[0]));  /* 0600924b MOV byte ptr [EBP + 0x10],AL */
    c->eip = 0x600924bu; recomp_jump(c, 0x600924eu); return;
}

void fn_0600924e(X86 *RECOMP_CTX c) {
    {   /* 0600924e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009254u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600924eu; recomp_jump(c, 0x6009254u); return;
}

void fn_06009254(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06009254 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6009254u; recomp_jump(c, 0x600925au); return;
}

void fn_0600925a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600925a MOV EAX,dword ptr [ECX] */
    c->eip = 0x600925au; recomp_jump(c, 0x600925cu); return;
}

void fn_0600925c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600925c LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600925cu; recomp_jump(c, 0x600925fu); return;
}

void fn_0600925f(X86 *RECOMP_CTX c) {
    {   /* 0600925f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600925fu; recomp_jump(c, 0x6009260u); return;
}

void fn_06009260(X86 *RECOMP_CTX c) {
    {   /* 06009260 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6009263u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009260u; recomp_jump(c, 0x6009263u); return;
}

void fn_06009263(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06009263 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6009263u; recomp_jump(c, 0x6009266u); return;
}

void fn_06009266(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06009266 MOV ESI,EAX */
    c->eip = 0x6009266u; recomp_jump(c, 0x6009268u); return;
}

void fn_06009268(X86 *RECOMP_CTX c) {
    {   /* 06009268 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600926eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009268u; recomp_jump(c, 0x600926eu); return;
}

void fn_0600926e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0600926e MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x600926eu; recomp_jump(c, 0x6009271u); return;
}

void fn_06009271(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06009271 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6009271u; recomp_jump(c, 0x6009273u); return;
}

void fn_06009273(X86 *RECOMP_CTX c) {
    {   /* 06009273 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009273u; recomp_jump(c, 0x6009274u); return;
}

void fn_06009274(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06009274 MOV ECX,ESI */
    c->eip = 0x6009274u; recomp_jump(c, 0x6009276u); return;
}

void fn_06009276(X86 *RECOMP_CTX c) {
    {   /* 06009276 CALL dword ptr [EAX + 0x94] */
        uint32_t t_ = rd32((c->r[0] + 0x94u));
        c->r[4] -= 4; wr32(c->r[4], 0x600927cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009276u; recomp_jump(c, 0x600927cu); return;
}

void fn_0600927c(X86 *RECOMP_CTX c) {
    {   /* 0600927c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600927cu; recomp_jump(c, 0x600927du); return;
}

void fn_0600927d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600927d MOV ESP,EBP */
    c->eip = 0x600927du; recomp_jump(c, 0x600927fu); return;
}

void fn_0600927f(X86 *RECOMP_CTX c) {
    {   /* 0600927f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600927fu; recomp_jump(c, 0x6009280u); return;
}

void fn_06009280(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06009280 RET 0xc */
}

void fn_06009290(X86 *RECOMP_CTX c) {
    {   /* 06009290 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009290u; recomp_jump(c, 0x6009291u); return;
}

void fn_06009291(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06009291 MOV EBP,ESP */
    c->eip = 0x6009291u; recomp_jump(c, 0x6009293u); return;
}

void fn_06009293(X86 *RECOMP_CTX c) {
    {   /* 06009293 SUB ESP,0x38 */
        uint32_t a_ = c->r[4], b_ = 0x38u;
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
    c->eip = 0x6009293u; recomp_jump(c, 0x6009296u); return;
}

void fn_06009296(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06009296 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6009296u; recomp_jump(c, 0x6009299u); return;
}

void fn_06009299(X86 *RECOMP_CTX c) {
    {   /* 06009299 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6009299u; recomp_jump(c, 0x600929bu); return;
}

void fn_0600929b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0600929b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x600929bu; recomp_jump(c, 0x600929eu); return;
}

void fn_0600929e(X86 *RECOMP_CTX c) {
    {   /* 0600929e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600929eu; recomp_jump(c, 0x600929fu); return;
}

void fn_0600929f(X86 *RECOMP_CTX c) {
    {   /* 0600929f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600929fu; recomp_jump(c, 0x60092a0u); return;
}

void fn_060092a0(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60092a0u; recomp_jump(c, 0x60092a7u); return; }  /* 060092a0 JL 0x60092a7 */
    c->eip = 0x60092a0u; recomp_jump(c, 0x60092a2u); return;
}

void fn_060092a2(X86 *RECOMP_CTX c) {
    {   /* 060092a2 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60092a2u; recomp_jump(c, 0x60092a5u); return;
}

void fn_060092a5(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60092a5u; recomp_jump(c, 0x60092a8u); return; }  /* 060092a5 JL 0x60092a8 */
    c->eip = 0x60092a5u; recomp_jump(c, 0x60092a7u); return;
}

void fn_060092a7(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060092a7 INT3 */
}

void fn_060092a8(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060092a8 SHL EAX,0x5 */
    c->eip = 0x60092a8u; recomp_jump(c, 0x60092abu); return;
}

void fn_060092ab(X86 *RECOMP_CTX c) {
    {   /* 060092ab ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60092abu; recomp_jump(c, 0x60092adu); return;
}

void fn_060092ad(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060092ad MOV ECX,EAX */
    c->eip = 0x60092adu; recomp_jump(c, 0x60092afu); return;
}

void fn_060092af(X86 *RECOMP_CTX c) {
    {   /* 060092af CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60092b4u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x60092afu; recomp_jump(c, 0x60092b4u); return;
}

void fn_060092b4(X86 *RECOMP_CTX c) {
    {   /* 060092b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60092b4u; recomp_jump(c, 0x60092b5u); return;
}

void fn_060092b5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060092b5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60092b5u; recomp_jump(c, 0x60092b8u); return;
}

void fn_060092b8(X86 *RECOMP_CTX c) {
    {   /* 060092b8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60092beu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60092b8u; recomp_jump(c, 0x60092beu); return;
}

void fn_060092be(X86 *RECOMP_CTX c) {
    {   /* 060092be PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60092beu; recomp_jump(c, 0x60092c3u); return;
}

void fn_060092c3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060092c3 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x60092c3u; recomp_jump(c, 0x60092c6u); return;
}

void fn_060092c6(X86 *RECOMP_CTX c) {
    {   /* 060092c6 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60092ccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60092c6u; recomp_jump(c, 0x60092ccu); return;
}

void fn_060092cc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060092cc MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60092ccu; recomp_jump(c, 0x60092d2u); return;
}

void fn_060092d2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060092d2 MOV EAX,dword ptr [ECX] */
    c->eip = 0x60092d2u; recomp_jump(c, 0x60092d4u); return;
}

void fn_060092d4(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060092d4 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x60092d4u; recomp_jump(c, 0x60092d7u); return;
}

void fn_060092d7(X86 *RECOMP_CTX c) {
    {   /* 060092d7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60092d7u; recomp_jump(c, 0x60092d8u); return;
}

void fn_060092d8(X86 *RECOMP_CTX c) {
    {   /* 060092d8 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60092dbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60092d8u; recomp_jump(c, 0x60092dbu); return;
}

void fn_060092db(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060092db LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x60092dbu; recomp_jump(c, 0x60092deu); return;
}

void fn_060092de(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060092de MOV ESI,EAX */
    c->eip = 0x60092deu; recomp_jump(c, 0x60092e0u); return;
}

void fn_060092e0(X86 *RECOMP_CTX c) {
    {   /* 060092e0 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60092e6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60092e0u; recomp_jump(c, 0x60092e6u); return;
}

void fn_060092e6(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 060092e6 MOV EDI,dword ptr [ESI] */
    c->eip = 0x60092e6u; recomp_jump(c, 0x60092e8u); return;
}

void fn_060092e8(X86 *RECOMP_CTX c) {
    {   /* 060092e8 SUB ESP,0x1c */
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
    c->eip = 0x60092e8u; recomp_jump(c, 0x60092ebu); return;
}

void fn_060092eb(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060092eb LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60092ebu; recomp_jump(c, 0x60092eeu); return;
}

void fn_060092ee(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 060092ee MOV ECX,ESP */
    c->eip = 0x60092eeu; recomp_jump(c, 0x60092f0u); return;
}

void fn_060092f0(X86 *RECOMP_CTX c) {
    {   /* 060092f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60092f0u; recomp_jump(c, 0x60092f1u); return;
}

void fn_060092f1(X86 *RECOMP_CTX c) {
    {   /* 060092f1 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60092f7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60092f1u; recomp_jump(c, 0x60092f7u); return;
}

void fn_060092f7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060092f7 MOV ECX,ESI */
    c->eip = 0x60092f7u; recomp_jump(c, 0x60092f9u); return;
}

void fn_060092f9(X86 *RECOMP_CTX c) {
    {   /* 060092f9 CALL dword ptr [EDI + 0x6c] */
        uint32_t t_ = rd32((c->r[7] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60092fcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60092f9u; recomp_jump(c, 0x60092fcu); return;
}

void fn_060092fc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060092fc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60092fcu; recomp_jump(c, 0x60092ffu); return;
}

void fn_060092ff(X86 *RECOMP_CTX c) {
    {   /* 060092ff CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009305u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60092ffu; recomp_jump(c, 0x6009305u); return;
}

void fn_06009305(X86 *RECOMP_CTX c) {
    {   /* 06009305 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6009305u; recomp_jump(c, 0x6009306u); return;
}

void fn_06009306(X86 *RECOMP_CTX c) {
    {   /* 06009306 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6009306u; recomp_jump(c, 0x6009307u); return;
}

void fn_06009307(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06009307 MOV ESP,EBP */
    c->eip = 0x6009307u; recomp_jump(c, 0x6009309u); return;
}

void fn_06009309(X86 *RECOMP_CTX c) {
    {   /* 06009309 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6009309u; recomp_jump(c, 0x600930au); return;
}

void fn_0600930a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600930a RET 0xc */
}

void fn_06009310(X86 *RECOMP_CTX c) {
    {   /* 06009310 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009310u; recomp_jump(c, 0x6009311u); return;
}

void fn_06009311(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06009311 MOV EBP,ESP */
    c->eip = 0x6009311u; recomp_jump(c, 0x6009313u); return;
}

void fn_06009313(X86 *RECOMP_CTX c) {
    {   /* 06009313 SUB ESP,0x1c */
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
    c->eip = 0x6009313u; recomp_jump(c, 0x6009316u); return;
}

void fn_06009316(X86 *RECOMP_CTX c) {
    {   /* 06009316 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009316u; recomp_jump(c, 0x6009317u); return;
}

void fn_06009317(X86 *RECOMP_CTX c) {
    {   /* 06009317 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009317u; recomp_jump(c, 0x6009318u); return;
}

void fn_06009318(X86 *RECOMP_CTX c) {
    {   /* 06009318 PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009318u; recomp_jump(c, 0x600931du); return;
}

void fn_0600931d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600931d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600931du; recomp_jump(c, 0x6009320u); return;
}

void fn_06009320(X86 *RECOMP_CTX c) {
    {   /* 06009320 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009326u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009320u; recomp_jump(c, 0x6009326u); return;
}

void fn_06009326(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06009326 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6009326u; recomp_jump(c, 0x600932cu); return;
}

void fn_0600932c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600932c MOV EAX,dword ptr [ECX] */
    c->eip = 0x600932cu; recomp_jump(c, 0x600932eu); return;
}

void fn_0600932e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600932e LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600932eu; recomp_jump(c, 0x6009331u); return;
}

void fn_06009331(X86 *RECOMP_CTX c) {
    {   /* 06009331 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009331u; recomp_jump(c, 0x6009332u); return;
}

void fn_06009332(X86 *RECOMP_CTX c) {
    {   /* 06009332 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6009335u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009332u; recomp_jump(c, 0x6009335u); return;
}

void fn_06009335(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06009335 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6009335u; recomp_jump(c, 0x6009338u); return;
}

void fn_06009338(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06009338 MOV ESI,EAX */
    c->eip = 0x6009338u; recomp_jump(c, 0x600933au); return;
}

void fn_0600933a(X86 *RECOMP_CTX c) {
    {   /* 0600933a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009340u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600933au; recomp_jump(c, 0x6009340u); return;
}

void fn_06009340(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06009340 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6009340u; recomp_jump(c, 0x6009343u); return;
}

void fn_06009343(X86 *RECOMP_CTX c) {
    {   /* 06009343 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6009343u; recomp_jump(c, 0x6009345u); return;
}

void fn_06009345(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06009345 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6009345u; recomp_jump(c, 0x6009348u); return;
}

void fn_06009348(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6009348u; recomp_jump(c, 0x600934fu); return; }  /* 06009348 JL 0x600934f */
    c->eip = 0x6009348u; recomp_jump(c, 0x600934au); return;
}

void fn_0600934a(X86 *RECOMP_CTX c) {
    {   /* 0600934a CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x600934au; recomp_jump(c, 0x600934du); return;
}

void fn_0600934d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x600934du; recomp_jump(c, 0x6009350u); return; }  /* 0600934d JL 0x6009350 */
    c->eip = 0x600934du; recomp_jump(c, 0x600934fu); return;
}

void fn_0600934f(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0600934f INT3 */
}

void fn_06009350(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06009350 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6009350u; recomp_jump(c, 0x6009352u); return;
}

void fn_06009352(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06009352 SHL EAX,0x5 */
    c->eip = 0x6009352u; recomp_jump(c, 0x6009355u); return;
}

void fn_06009355(X86 *RECOMP_CTX c) {
    {   /* 06009355 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6009355u; recomp_jump(c, 0x6009357u); return;
}

void fn_06009357(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06009357 MOV ECX,EAX */
    c->eip = 0x6009357u; recomp_jump(c, 0x6009359u); return;
}

void fn_06009359(X86 *RECOMP_CTX c) {
    {   /* 06009359 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600935eu);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x6009359u; recomp_jump(c, 0x600935eu); return;
}

void fn_0600935e(X86 *RECOMP_CTX c) {
    {   /* 0600935e SUB ESP,0x1c */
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
    c->eip = 0x600935eu; recomp_jump(c, 0x6009361u); return;
}

void fn_06009361(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 06009361 MOV ECX,ESP */
    c->eip = 0x6009361u; recomp_jump(c, 0x6009363u); return;
}

void fn_06009363(X86 *RECOMP_CTX c) {
    {   /* 06009363 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009363u; recomp_jump(c, 0x6009364u); return;
}

void fn_06009364(X86 *RECOMP_CTX c) {
    {   /* 06009364 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600936au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009364u; recomp_jump(c, 0x600936au); return;
}

void fn_0600936a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600936a MOV ECX,ESI */
    c->eip = 0x600936au; recomp_jump(c, 0x600936cu); return;
}

void fn_0600936c(X86 *RECOMP_CTX c) {
    {   /* 0600936c CALL dword ptr [EDI + 0x74] */
        uint32_t t_ = rd32((c->r[7] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], 0x600936fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600936cu; recomp_jump(c, 0x600936fu); return;
}

void fn_0600936f(X86 *RECOMP_CTX c) {
    {   /* 0600936f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600936fu; recomp_jump(c, 0x6009370u); return;
}

void fn_06009370(X86 *RECOMP_CTX c) {
    {   /* 06009370 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6009370u; recomp_jump(c, 0x6009371u); return;
}

void fn_06009371(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06009371 MOV ESP,EBP */
    c->eip = 0x6009371u; recomp_jump(c, 0x6009373u); return;
}

void fn_06009373(X86 *RECOMP_CTX c) {
    {   /* 06009373 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6009373u; recomp_jump(c, 0x6009374u); return;
}

void fn_06009374(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06009374 RET 0xc */
}

void fn_06009380(X86 *RECOMP_CTX c) {
    {   /* 06009380 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009380u; recomp_jump(c, 0x6009381u); return;
}

void fn_06009381(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06009381 MOV EBP,ESP */
    c->eip = 0x6009381u; recomp_jump(c, 0x6009383u); return;
}

void fn_06009383(X86 *RECOMP_CTX c) {
    {   /* 06009383 SUB ESP,0x1c */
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
    c->eip = 0x6009383u; recomp_jump(c, 0x6009386u); return;
}

void fn_06009386(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06009386 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6009386u; recomp_jump(c, 0x6009389u); return;
}

void fn_06009389(X86 *RECOMP_CTX c) {
    {   /* 06009389 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6009389u; recomp_jump(c, 0x600938bu); return;
}

void fn_0600938b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0600938b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x600938bu; recomp_jump(c, 0x600938eu); return;
}

void fn_0600938e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x600938eu; recomp_jump(c, 0x6009395u); return; }  /* 0600938e JL 0x6009395 */
    c->eip = 0x600938eu; recomp_jump(c, 0x6009390u); return;
}

void fn_06009390(X86 *RECOMP_CTX c) {
    {   /* 06009390 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6009390u; recomp_jump(c, 0x6009393u); return;
}

void fn_06009393(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6009393u; recomp_jump(c, 0x6009396u); return; }  /* 06009393 JL 0x6009396 */
    c->eip = 0x6009393u; recomp_jump(c, 0x6009395u); return;
}

void fn_06009395(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06009395 INT3 */
}

void fn_06009396(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06009396 SHL EAX,0x5 */
    c->eip = 0x6009396u; recomp_jump(c, 0x6009399u); return;
}

void fn_06009399(X86 *RECOMP_CTX c) {
    {   /* 06009399 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6009399u; recomp_jump(c, 0x600939bu); return;
}

void fn_0600939b(X86 *RECOMP_CTX c) {
    {   /* 0600939b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600939bu; recomp_jump(c, 0x600939cu); return;
}

void fn_0600939c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0600939c MOV ECX,EAX */
    c->eip = 0x600939cu; recomp_jump(c, 0x600939eu); return;
}

void fn_0600939e(X86 *RECOMP_CTX c) {
    {   /* 0600939e CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60093a3u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x600939eu; recomp_jump(c, 0x60093a3u); return;
}

void fn_060093a3(X86 *RECOMP_CTX c) {
    {   /* 060093a3 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60093a3u; recomp_jump(c, 0x60093a6u); return;
}

void fn_060093a6(X86 *RECOMP_CTX c) {
    {   /* 060093a6 PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60093a6u; recomp_jump(c, 0x60093abu); return;
}

void fn_060093ab(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060093ab LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60093abu; recomp_jump(c, 0x60093aeu); return;
}

void fn_060093ae(X86 *RECOMP_CTX c) {
    {   /* 060093ae CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60093b4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60093aeu; recomp_jump(c, 0x60093b4u); return;
}

void fn_060093b4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060093b4 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60093b4u; recomp_jump(c, 0x60093bau); return;
}

void fn_060093ba(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060093ba MOV EAX,dword ptr [ECX] */
    c->eip = 0x60093bau; recomp_jump(c, 0x60093bcu); return;
}

void fn_060093bc(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060093bc LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60093bcu; recomp_jump(c, 0x60093bfu); return;
}

void fn_060093bf(X86 *RECOMP_CTX c) {
    {   /* 060093bf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60093bfu; recomp_jump(c, 0x60093c0u); return;
}

void fn_060093c0(X86 *RECOMP_CTX c) {
    {   /* 060093c0 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60093c3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60093c0u; recomp_jump(c, 0x60093c3u); return;
}

void fn_060093c3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060093c3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60093c3u; recomp_jump(c, 0x60093c6u); return;
}

void fn_060093c6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060093c6 MOV ESI,EAX */
    c->eip = 0x60093c6u; recomp_jump(c, 0x60093c8u); return;
}

void fn_060093c8(X86 *RECOMP_CTX c) {
    {   /* 060093c8 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60093ceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60093c8u; recomp_jump(c, 0x60093ceu); return;
}

void fn_060093ce(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060093ce MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60093ceu; recomp_jump(c, 0x60093d1u); return;
}

void fn_060093d1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060093d1 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60093d1u; recomp_jump(c, 0x60093d3u); return;
}

void fn_060093d3(X86 *RECOMP_CTX c) {
    {   /* 060093d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60093d3u; recomp_jump(c, 0x60093d4u); return;
}

void fn_060093d4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060093d4 MOV ECX,ESI */
    c->eip = 0x60093d4u; recomp_jump(c, 0x60093d6u); return;
}

void fn_060093d6(X86 *RECOMP_CTX c) {
    {   /* 060093d6 CALL dword ptr [EAX + 0x7c] */
        uint32_t t_ = rd32((c->r[0] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60093d9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60093d6u; recomp_jump(c, 0x60093d9u); return;
}

void fn_060093d9(X86 *RECOMP_CTX c) {
    {   /* 060093d9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60093d9u; recomp_jump(c, 0x60093dau); return;
}

void fn_060093da(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060093da MOV ESP,EBP */
    c->eip = 0x60093dau; recomp_jump(c, 0x60093dcu); return;
}

void fn_060093dc(X86 *RECOMP_CTX c) {
    {   /* 060093dc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60093dcu; recomp_jump(c, 0x60093ddu); return;
}

void fn_060093dd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060093dd RET 0xc */
}

void fn_060093e0(X86 *RECOMP_CTX c) {
    {   /* 060093e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60093e0u; recomp_jump(c, 0x60093e1u); return;
}

void fn_060093e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060093e1 MOV EBP,ESP */
    c->eip = 0x60093e1u; recomp_jump(c, 0x60093e3u); return;
}

void fn_060093e3(X86 *RECOMP_CTX c) {
    {   /* 060093e3 SUB ESP,0x1c */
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
    c->eip = 0x60093e3u; recomp_jump(c, 0x60093e6u); return;
}

void fn_060093e6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060093e6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60093e6u; recomp_jump(c, 0x60093e9u); return;
}

void fn_060093e9(X86 *RECOMP_CTX c) {
    {   /* 060093e9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60093e9u; recomp_jump(c, 0x60093ebu); return;
}

void fn_060093eb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060093eb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60093ebu; recomp_jump(c, 0x60093eeu); return;
}

void fn_060093ee(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60093eeu; recomp_jump(c, 0x60093f5u); return; }  /* 060093ee JL 0x60093f5 */
    c->eip = 0x60093eeu; recomp_jump(c, 0x60093f0u); return;
}

void fn_060093f0(X86 *RECOMP_CTX c) {
    {   /* 060093f0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60093f0u; recomp_jump(c, 0x60093f3u); return;
}

void fn_060093f3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60093f3u; recomp_jump(c, 0x60093f6u); return; }  /* 060093f3 JL 0x60093f6 */
    c->eip = 0x60093f3u; recomp_jump(c, 0x60093f5u); return;
}

void fn_060093f5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060093f5 INT3 */
}

void fn_060093f6(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060093f6 SHL EAX,0x5 */
    c->eip = 0x60093f6u; recomp_jump(c, 0x60093f9u); return;
}

void fn_060093f9(X86 *RECOMP_CTX c) {
    {   /* 060093f9 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60093f9u; recomp_jump(c, 0x60093fbu); return;
}

void fn_060093fb(X86 *RECOMP_CTX c) {
    {   /* 060093fb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60093fbu; recomp_jump(c, 0x60093fcu); return;
}

void fn_060093fc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060093fc MOV ECX,EAX */
    c->eip = 0x60093fcu; recomp_jump(c, 0x60093feu); return;
}

void fn_060093fe(X86 *RECOMP_CTX c) {
    {   /* 060093fe CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009403u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60093feu; recomp_jump(c, 0x6009403u); return;
}

void fn_06009403(X86 *RECOMP_CTX c) {
    {   /* 06009403 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6009403u; recomp_jump(c, 0x6009406u); return;
}

void fn_06009406(X86 *RECOMP_CTX c) {
    {   /* 06009406 PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009406u; recomp_jump(c, 0x600940bu); return;
}

void fn_0600940b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600940b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600940bu; recomp_jump(c, 0x600940eu); return;
}

void fn_0600940e(X86 *RECOMP_CTX c) {
    {   /* 0600940e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009414u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600940eu; recomp_jump(c, 0x6009414u); return;
}

void fn_06009414(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06009414 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6009414u; recomp_jump(c, 0x600941au); return;
}

void fn_0600941a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600941a MOV EAX,dword ptr [ECX] */
    c->eip = 0x600941au; recomp_jump(c, 0x600941cu); return;
}

void fn_0600941c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600941c LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600941cu; recomp_jump(c, 0x600941fu); return;
}

void fn_0600941f(X86 *RECOMP_CTX c) {
    {   /* 0600941f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600941fu; recomp_jump(c, 0x6009420u); return;
}

void fn_06009420(X86 *RECOMP_CTX c) {
    {   /* 06009420 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6009423u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009420u; recomp_jump(c, 0x6009423u); return;
}

void fn_06009423(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06009423 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6009423u; recomp_jump(c, 0x6009426u); return;
}

void fn_06009426(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06009426 MOV ESI,EAX */
    c->eip = 0x6009426u; recomp_jump(c, 0x6009428u); return;
}

void fn_06009428(X86 *RECOMP_CTX c) {
    {   /* 06009428 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600942eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009428u; recomp_jump(c, 0x600942eu); return;
}

void fn_0600942e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0600942e MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x600942eu; recomp_jump(c, 0x6009431u); return;
}

void fn_06009431(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06009431 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6009431u; recomp_jump(c, 0x6009433u); return;
}

void fn_06009433(X86 *RECOMP_CTX c) {
    {   /* 06009433 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009433u; recomp_jump(c, 0x6009434u); return;
}

void fn_06009434(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06009434 MOV ECX,ESI */
    c->eip = 0x6009434u; recomp_jump(c, 0x6009436u); return;
}

void fn_06009436(X86 *RECOMP_CTX c) {
    {   /* 06009436 CALL dword ptr [EAX + 0x84] */
        uint32_t t_ = rd32((c->r[0] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], 0x600943cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009436u; recomp_jump(c, 0x600943cu); return;
}

void fn_0600943c(X86 *RECOMP_CTX c) {
    {   /* 0600943c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600943cu; recomp_jump(c, 0x600943du); return;
}

void fn_0600943d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600943d MOV ESP,EBP */
    c->eip = 0x600943du; recomp_jump(c, 0x600943fu); return;
}

void fn_0600943f(X86 *RECOMP_CTX c) {
    {   /* 0600943f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600943fu; recomp_jump(c, 0x6009440u); return;
}

void fn_06009440(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06009440 RET 0xc */
}

void fn_06009450(X86 *RECOMP_CTX c) {
    {   /* 06009450 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009450u; recomp_jump(c, 0x6009451u); return;
}

void fn_06009451(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06009451 MOV EBP,ESP */
    c->eip = 0x6009451u; recomp_jump(c, 0x6009453u); return;
}

void fn_06009453(X86 *RECOMP_CTX c) {
    {   /* 06009453 SUB ESP,0x1c */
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
    c->eip = 0x6009453u; recomp_jump(c, 0x6009456u); return;
}

void fn_06009456(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06009456 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6009456u; recomp_jump(c, 0x6009459u); return;
}

void fn_06009459(X86 *RECOMP_CTX c) {
    {   /* 06009459 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6009459u; recomp_jump(c, 0x600945bu); return;
}

void fn_0600945b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0600945b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x600945bu; recomp_jump(c, 0x600945eu); return;
}

void fn_0600945e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x600945eu; recomp_jump(c, 0x6009465u); return; }  /* 0600945e JL 0x6009465 */
    c->eip = 0x600945eu; recomp_jump(c, 0x6009460u); return;
}

void fn_06009460(X86 *RECOMP_CTX c) {
    {   /* 06009460 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6009460u; recomp_jump(c, 0x6009463u); return;
}

void fn_06009463(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6009463u; recomp_jump(c, 0x6009466u); return; }  /* 06009463 JL 0x6009466 */
    c->eip = 0x6009463u; recomp_jump(c, 0x6009465u); return;
}

void fn_06009465(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06009465 INT3 */
}

void fn_06009466(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06009466 SHL EAX,0x5 */
    c->eip = 0x6009466u; recomp_jump(c, 0x6009469u); return;
}

void fn_06009469(X86 *RECOMP_CTX c) {
    {   /* 06009469 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6009469u; recomp_jump(c, 0x600946bu); return;
}

void fn_0600946b(X86 *RECOMP_CTX c) {
    {   /* 0600946b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600946bu; recomp_jump(c, 0x600946cu); return;
}

void fn_0600946c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0600946c MOV ECX,EAX */
    c->eip = 0x600946cu; recomp_jump(c, 0x600946eu); return;
}

void fn_0600946e(X86 *RECOMP_CTX c) {
    {   /* 0600946e CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009473u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x600946eu; recomp_jump(c, 0x6009473u); return;
}

void fn_06009473(X86 *RECOMP_CTX c) {
    {   /* 06009473 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6009473u; recomp_jump(c, 0x6009476u); return;
}

void fn_06009476(X86 *RECOMP_CTX c) {
    {   /* 06009476 PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009476u; recomp_jump(c, 0x600947bu); return;
}

void fn_0600947b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600947b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600947bu; recomp_jump(c, 0x600947eu); return;
}

void fn_0600947e(X86 *RECOMP_CTX c) {
    {   /* 0600947e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009484u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600947eu; recomp_jump(c, 0x6009484u); return;
}

void fn_06009484(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06009484 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6009484u; recomp_jump(c, 0x600948au); return;
}

void fn_0600948a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600948a MOV EAX,dword ptr [ECX] */
    c->eip = 0x600948au; recomp_jump(c, 0x600948cu); return;
}

void fn_0600948c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600948c LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600948cu; recomp_jump(c, 0x600948fu); return;
}

void fn_0600948f(X86 *RECOMP_CTX c) {
    {   /* 0600948f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600948fu; recomp_jump(c, 0x6009490u); return;
}

void fn_06009490(X86 *RECOMP_CTX c) {
    {   /* 06009490 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6009493u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009490u; recomp_jump(c, 0x6009493u); return;
}

void fn_06009493(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06009493 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6009493u; recomp_jump(c, 0x6009496u); return;
}

void fn_06009496(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06009496 MOV ESI,EAX */
    c->eip = 0x6009496u; recomp_jump(c, 0x6009498u); return;
}

void fn_06009498(X86 *RECOMP_CTX c) {
    {   /* 06009498 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600949eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009498u; recomp_jump(c, 0x600949eu); return;
}

void fn_0600949e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0600949e MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x600949eu; recomp_jump(c, 0x60094a1u); return;
}

void fn_060094a1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060094a1 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60094a1u; recomp_jump(c, 0x60094a3u); return;
}

void fn_060094a3(X86 *RECOMP_CTX c) {
    {   /* 060094a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60094a3u; recomp_jump(c, 0x60094a4u); return;
}

void fn_060094a4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060094a4 MOV ECX,ESI */
    c->eip = 0x60094a4u; recomp_jump(c, 0x60094a6u); return;
}

void fn_060094a6(X86 *RECOMP_CTX c) {
    {   /* 060094a6 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60094acu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60094a6u; recomp_jump(c, 0x60094acu); return;
}

void fn_060094ac(X86 *RECOMP_CTX c) {
    {   /* 060094ac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60094acu; recomp_jump(c, 0x60094adu); return;
}

void fn_060094ad(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060094ad MOV ESP,EBP */
    c->eip = 0x60094adu; recomp_jump(c, 0x60094afu); return;
}

void fn_060094af(X86 *RECOMP_CTX c) {
    {   /* 060094af POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60094afu; recomp_jump(c, 0x60094b0u); return;
}

void fn_060094b0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060094b0 RET 0xc */
}

void fn_060094c0(X86 *RECOMP_CTX c) {
    {   /* 060094c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60094c0u; recomp_jump(c, 0x60094c1u); return;
}

void fn_060094c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060094c1 MOV EBP,ESP */
    c->eip = 0x60094c1u; recomp_jump(c, 0x60094c3u); return;
}

void fn_060094c3(X86 *RECOMP_CTX c) {
    {   /* 060094c3 SUB ESP,0x1c */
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
    c->eip = 0x60094c3u; recomp_jump(c, 0x60094c6u); return;
}

void fn_060094c6(X86 *RECOMP_CTX c) {
    {   /* 060094c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60094c6u; recomp_jump(c, 0x60094c7u); return;
}

void fn_060094c7(X86 *RECOMP_CTX c) {
    {   /* 060094c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60094c7u; recomp_jump(c, 0x60094c8u); return;
}

void fn_060094c8(X86 *RECOMP_CTX c) {
    {   /* 060094c8 PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60094c8u; recomp_jump(c, 0x60094cdu); return;
}

void fn_060094cd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060094cd LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60094cdu; recomp_jump(c, 0x60094d0u); return;
}

void fn_060094d0(X86 *RECOMP_CTX c) {
    {   /* 060094d0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60094d6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60094d0u; recomp_jump(c, 0x60094d6u); return;
}

void fn_060094d6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060094d6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60094d6u; recomp_jump(c, 0x60094dcu); return;
}

void fn_060094dc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060094dc MOV EAX,dword ptr [ECX] */
    c->eip = 0x60094dcu; recomp_jump(c, 0x60094deu); return;
}

void fn_060094de(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060094de LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60094deu; recomp_jump(c, 0x60094e1u); return;
}

void fn_060094e1(X86 *RECOMP_CTX c) {
    {   /* 060094e1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60094e1u; recomp_jump(c, 0x60094e2u); return;
}

void fn_060094e2(X86 *RECOMP_CTX c) {
    {   /* 060094e2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60094e5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60094e2u; recomp_jump(c, 0x60094e5u); return;
}

void fn_060094e5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060094e5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60094e5u; recomp_jump(c, 0x60094e8u); return;
}

void fn_060094e8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060094e8 MOV ESI,EAX */
    c->eip = 0x60094e8u; recomp_jump(c, 0x60094eau); return;
}

void fn_060094ea(X86 *RECOMP_CTX c) {
    {   /* 060094ea CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60094f0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60094eau; recomp_jump(c, 0x60094f0u); return;
}

void fn_060094f0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060094f0 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60094f0u; recomp_jump(c, 0x60094f3u); return;
}

void fn_060094f3(X86 *RECOMP_CTX c) {
    {   /* 060094f3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60094f3u; recomp_jump(c, 0x60094f5u); return;
}

void fn_060094f5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060094f5 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60094f5u; recomp_jump(c, 0x60094f8u); return;
}

void fn_060094f8(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60094f8u; recomp_jump(c, 0x60094ffu); return; }  /* 060094f8 JL 0x60094ff */
    c->eip = 0x60094f8u; recomp_jump(c, 0x60094fau); return;
}

void fn_060094fa(X86 *RECOMP_CTX c) {
    {   /* 060094fa CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60094fau; recomp_jump(c, 0x60094fdu); return;
}

void fn_060094fd(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60094fdu; recomp_jump(c, 0x6009500u); return; }  /* 060094fd JL 0x6009500 */
    c->eip = 0x60094fdu; recomp_jump(c, 0x60094ffu); return;
}

void fn_060094ff(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060094ff INT3 */
}

void fn_06009500(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06009500 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6009500u; recomp_jump(c, 0x6009502u); return;
}

void fn_06009502(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06009502 SHL EAX,0x5 */
    c->eip = 0x6009502u; recomp_jump(c, 0x6009505u); return;
}

void fn_06009505(X86 *RECOMP_CTX c) {
    {   /* 06009505 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6009505u; recomp_jump(c, 0x6009507u); return;
}

void fn_06009507(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06009507 MOV ECX,EAX */
    c->eip = 0x6009507u; recomp_jump(c, 0x6009509u); return;
}

void fn_06009509(X86 *RECOMP_CTX c) {
    {   /* 06009509 CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600950eu);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x6009509u; recomp_jump(c, 0x600950eu); return;
}

void fn_0600950e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600950e MOV ECX,ESI */
    c->eip = 0x600950eu; recomp_jump(c, 0x6009510u); return;
}

void fn_06009510(X86 *RECOMP_CTX c) {
    {   /* 06009510 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009510u; recomp_jump(c, 0x6009511u); return;
}

void fn_06009511(X86 *RECOMP_CTX c) {
    {   /* 06009511 CALL dword ptr [EDI + 0x3c] */
        uint32_t t_ = rd32((c->r[7] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6009514u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009511u; recomp_jump(c, 0x6009514u); return;
}

void fn_06009514(X86 *RECOMP_CTX c) {
    {   /* 06009514 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6009514u; recomp_jump(c, 0x6009515u); return;
}

void fn_06009515(X86 *RECOMP_CTX c) {
    {   /* 06009515 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6009515u; recomp_jump(c, 0x6009516u); return;
}

void fn_06009516(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06009516 MOV ESP,EBP */
    c->eip = 0x6009516u; recomp_jump(c, 0x6009518u); return;
}

void fn_06009518(X86 *RECOMP_CTX c) {
    {   /* 06009518 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6009518u; recomp_jump(c, 0x6009519u); return;
}

void fn_06009519(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06009519 RET 0xc */
}

void fn_06009520(X86 *RECOMP_CTX c) {
    {   /* 06009520 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009520u; recomp_jump(c, 0x6009521u); return;
}

void fn_06009521(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06009521 MOV EBP,ESP */
    c->eip = 0x6009521u; recomp_jump(c, 0x6009523u); return;
}

void fn_06009523(X86 *RECOMP_CTX c) {
    {   /* 06009523 SUB ESP,0x1c */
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
    c->eip = 0x6009523u; recomp_jump(c, 0x6009526u); return;
}

void fn_06009526(X86 *RECOMP_CTX c) {
    {   /* 06009526 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009526u; recomp_jump(c, 0x6009527u); return;
}

void fn_06009527(X86 *RECOMP_CTX c) {
    {   /* 06009527 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009527u; recomp_jump(c, 0x6009528u); return;
}

void fn_06009528(X86 *RECOMP_CTX c) {
    {   /* 06009528 PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009528u; recomp_jump(c, 0x600952du); return;
}

void fn_0600952d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600952d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600952du; recomp_jump(c, 0x6009530u); return;
}

void fn_06009530(X86 *RECOMP_CTX c) {
    {   /* 06009530 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009536u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009530u; recomp_jump(c, 0x6009536u); return;
}

void fn_06009536(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06009536 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6009536u; recomp_jump(c, 0x600953cu); return;
}

void fn_0600953c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600953c MOV EAX,dword ptr [ECX] */
    c->eip = 0x600953cu; recomp_jump(c, 0x600953eu); return;
}

void fn_0600953e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600953e LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600953eu; recomp_jump(c, 0x6009541u); return;
}

void fn_06009541(X86 *RECOMP_CTX c) {
    {   /* 06009541 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009541u; recomp_jump(c, 0x6009542u); return;
}

void fn_06009542(X86 *RECOMP_CTX c) {
    {   /* 06009542 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6009545u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009542u; recomp_jump(c, 0x6009545u); return;
}

void fn_06009545(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06009545 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6009545u; recomp_jump(c, 0x6009548u); return;
}

void fn_06009548(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06009548 MOV ESI,EAX */
    c->eip = 0x6009548u; recomp_jump(c, 0x600954au); return;
}

void fn_0600954a(X86 *RECOMP_CTX c) {
    {   /* 0600954a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009550u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600954au; recomp_jump(c, 0x6009550u); return;
}

void fn_06009550(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06009550 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6009550u; recomp_jump(c, 0x6009553u); return;
}

void fn_06009553(X86 *RECOMP_CTX c) {
    {   /* 06009553 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6009553u; recomp_jump(c, 0x6009555u); return;
}

void fn_06009555(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06009555 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6009555u; recomp_jump(c, 0x6009558u); return;
}

void fn_06009558(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6009558u; recomp_jump(c, 0x600955fu); return; }  /* 06009558 JL 0x600955f */
    c->eip = 0x6009558u; recomp_jump(c, 0x600955au); return;
}

void fn_0600955a(X86 *RECOMP_CTX c) {
    {   /* 0600955a CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x600955au; recomp_jump(c, 0x600955du); return;
}

void fn_0600955d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x600955du; recomp_jump(c, 0x6009560u); return; }  /* 0600955d JL 0x6009560 */
    c->eip = 0x600955du; recomp_jump(c, 0x600955fu); return;
}

void fn_0600955f(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0600955f INT3 */
}

void fn_06009560(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06009560 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6009560u; recomp_jump(c, 0x6009562u); return;
}

void fn_06009562(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06009562 SHL EAX,0x5 */
    c->eip = 0x6009562u; recomp_jump(c, 0x6009565u); return;
}

void fn_06009565(X86 *RECOMP_CTX c) {
    {   /* 06009565 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6009565u; recomp_jump(c, 0x6009567u); return;
}

void fn_06009567(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06009567 MOV ECX,EAX */
    c->eip = 0x6009567u; recomp_jump(c, 0x6009569u); return;
}

void fn_06009569(X86 *RECOMP_CTX c) {
    {   /* 06009569 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x600956eu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6009569u; recomp_jump(c, 0x600956eu); return;
}

void fn_0600956e(X86 *RECOMP_CTX c) {
    {   /* 0600956e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600956eu; recomp_jump(c, 0x600956fu); return;
}

void fn_0600956f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600956f MOV ECX,ESI */
    c->eip = 0x600956fu; recomp_jump(c, 0x6009571u); return;
}

void fn_06009571(X86 *RECOMP_CTX c) {
    {   /* 06009571 FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6009571u; recomp_jump(c, 0x6009574u); return;
}

void fn_06009574(X86 *RECOMP_CTX c) {
    {   /* 06009574 CALL dword ptr [EDI + 0x44] */
        uint32_t t_ = rd32((c->r[7] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x6009577u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009574u; recomp_jump(c, 0x6009577u); return;
}

void fn_06009577(X86 *RECOMP_CTX c) {
    {   /* 06009577 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6009577u; recomp_jump(c, 0x6009578u); return;
}

void fn_06009578(X86 *RECOMP_CTX c) {
    {   /* 06009578 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6009578u; recomp_jump(c, 0x6009579u); return;
}

void fn_06009579(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06009579 MOV ESP,EBP */
    c->eip = 0x6009579u; recomp_jump(c, 0x600957bu); return;
}

void fn_0600957b(X86 *RECOMP_CTX c) {
    {   /* 0600957b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600957bu; recomp_jump(c, 0x600957cu); return;
}

void fn_0600957c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600957c RET 0xc */
}

void fn_06009580(X86 *RECOMP_CTX c) {
    {   /* 06009580 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009580u; recomp_jump(c, 0x6009581u); return;
}

void fn_06009581(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06009581 MOV EBP,ESP */
    c->eip = 0x6009581u; recomp_jump(c, 0x6009583u); return;
}

void fn_06009583(X86 *RECOMP_CTX c) {
    {   /* 06009583 SUB ESP,0x1c */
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
    c->eip = 0x6009583u; recomp_jump(c, 0x6009586u); return;
}

void fn_06009586(X86 *RECOMP_CTX c) {
    {   /* 06009586 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009586u; recomp_jump(c, 0x6009587u); return;
}

void fn_06009587(X86 *RECOMP_CTX c) {
    {   /* 06009587 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009587u; recomp_jump(c, 0x6009588u); return;
}

void fn_06009588(X86 *RECOMP_CTX c) {
    {   /* 06009588 PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009588u; recomp_jump(c, 0x600958du); return;
}

void fn_0600958d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600958d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600958du; recomp_jump(c, 0x6009590u); return;
}

void fn_06009590(X86 *RECOMP_CTX c) {
    {   /* 06009590 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009596u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009590u; recomp_jump(c, 0x6009596u); return;
}

void fn_06009596(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06009596 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6009596u; recomp_jump(c, 0x600959cu); return;
}

void fn_0600959c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600959c MOV EAX,dword ptr [ECX] */
    c->eip = 0x600959cu; recomp_jump(c, 0x600959eu); return;
}

void fn_0600959e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600959e LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600959eu; recomp_jump(c, 0x60095a1u); return;
}

void fn_060095a1(X86 *RECOMP_CTX c) {
    {   /* 060095a1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60095a1u; recomp_jump(c, 0x60095a2u); return;
}

void fn_060095a2(X86 *RECOMP_CTX c) {
    {   /* 060095a2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60095a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60095a2u; recomp_jump(c, 0x60095a5u); return;
}

void fn_060095a5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060095a5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60095a5u; recomp_jump(c, 0x60095a8u); return;
}

void fn_060095a8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060095a8 MOV ESI,EAX */
    c->eip = 0x60095a8u; recomp_jump(c, 0x60095aau); return;
}

void fn_060095aa(X86 *RECOMP_CTX c) {
    {   /* 060095aa CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60095b0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60095aau; recomp_jump(c, 0x60095b0u); return;
}

void fn_060095b0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060095b0 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60095b0u; recomp_jump(c, 0x60095b3u); return;
}

void fn_060095b3(X86 *RECOMP_CTX c) {
    {   /* 060095b3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60095b3u; recomp_jump(c, 0x60095b5u); return;
}

void fn_060095b5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060095b5 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60095b5u; recomp_jump(c, 0x60095b8u); return;
}

void fn_060095b8(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60095b8u; recomp_jump(c, 0x60095bfu); return; }  /* 060095b8 JL 0x60095bf */
    c->eip = 0x60095b8u; recomp_jump(c, 0x60095bau); return;
}

void fn_060095ba(X86 *RECOMP_CTX c) {
    {   /* 060095ba CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60095bau; recomp_jump(c, 0x60095bdu); return;
}

void fn_060095bd(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60095bdu; recomp_jump(c, 0x60095c0u); return; }  /* 060095bd JL 0x60095c0 */
    c->eip = 0x60095bdu; recomp_jump(c, 0x60095bfu); return;
}

void fn_060095bf(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060095bf INT3 */
}

void fn_060095c0(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 060095c0 MOV EDI,dword ptr [ESI] */
    c->eip = 0x60095c0u; recomp_jump(c, 0x60095c2u); return;
}

void fn_060095c2(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060095c2 SHL EAX,0x5 */
    c->eip = 0x60095c2u; recomp_jump(c, 0x60095c5u); return;
}

void fn_060095c5(X86 *RECOMP_CTX c) {
    {   /* 060095c5 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60095c5u; recomp_jump(c, 0x60095c7u); return;
}

void fn_060095c7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060095c7 MOV ECX,EAX */
    c->eip = 0x60095c7u; recomp_jump(c, 0x60095c9u); return;
}

void fn_060095c9(X86 *RECOMP_CTX c) {
    {   /* 060095c9 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60095ceu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60095c9u; recomp_jump(c, 0x60095ceu); return;
}

void fn_060095ce(X86 *RECOMP_CTX c) {
    {   /* 060095ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60095ceu; recomp_jump(c, 0x60095cfu); return;
}

void fn_060095cf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060095cf MOV ECX,ESI */
    c->eip = 0x60095cfu; recomp_jump(c, 0x60095d1u); return;
}

void fn_060095d1(X86 *RECOMP_CTX c) {
    {   /* 060095d1 FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60095d1u; recomp_jump(c, 0x60095d4u); return;
}

void fn_060095d4(X86 *RECOMP_CTX c) {
    {   /* 060095d4 CALL dword ptr [EDI + 0x4c] */
        uint32_t t_ = rd32((c->r[7] + 0x4cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60095d7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60095d4u; recomp_jump(c, 0x60095d7u); return;
}

void fn_060095d7(X86 *RECOMP_CTX c) {
    {   /* 060095d7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60095d7u; recomp_jump(c, 0x60095d8u); return;
}

void fn_060095d8(X86 *RECOMP_CTX c) {
    {   /* 060095d8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60095d8u; recomp_jump(c, 0x60095d9u); return;
}

void fn_060095d9(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060095d9 MOV ESP,EBP */
    c->eip = 0x60095d9u; recomp_jump(c, 0x60095dbu); return;
}

void fn_060095db(X86 *RECOMP_CTX c) {
    {   /* 060095db POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60095dbu; recomp_jump(c, 0x60095dcu); return;
}

void fn_060095dc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060095dc RET 0xc */
}

void fn_060095e0(X86 *RECOMP_CTX c) {
    {   /* 060095e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60095e0u; recomp_jump(c, 0x60095e1u); return;
}

void fn_060095e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060095e1 MOV EBP,ESP */
    c->eip = 0x60095e1u; recomp_jump(c, 0x60095e3u); return;
}

void fn_060095e3(X86 *RECOMP_CTX c) {
    {   /* 060095e3 SUB ESP,0x1c */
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
    c->eip = 0x60095e3u; recomp_jump(c, 0x60095e6u); return;
}

void fn_060095e6(X86 *RECOMP_CTX c) {
    {   /* 060095e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60095e6u; recomp_jump(c, 0x60095e7u); return;
}

void fn_060095e7(X86 *RECOMP_CTX c) {
    {   /* 060095e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60095e7u; recomp_jump(c, 0x60095e8u); return;
}

void fn_060095e8(X86 *RECOMP_CTX c) {
    {   /* 060095e8 PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60095e8u; recomp_jump(c, 0x60095edu); return;
}

void fn_060095ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060095ed LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60095edu; recomp_jump(c, 0x60095f0u); return;
}

void fn_060095f0(X86 *RECOMP_CTX c) {
    {   /* 060095f0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60095f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60095f0u; recomp_jump(c, 0x60095f6u); return;
}

void fn_060095f6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060095f6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60095f6u; recomp_jump(c, 0x60095fcu); return;
}

void fn_060095fc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060095fc MOV EAX,dword ptr [ECX] */
    c->eip = 0x60095fcu; recomp_jump(c, 0x60095feu); return;
}

void fn_060095fe(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060095fe LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60095feu; recomp_jump(c, 0x6009601u); return;
}

void fn_06009601(X86 *RECOMP_CTX c) {
    {   /* 06009601 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009601u; recomp_jump(c, 0x6009602u); return;
}

void fn_06009602(X86 *RECOMP_CTX c) {
    {   /* 06009602 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6009605u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009602u; recomp_jump(c, 0x6009605u); return;
}

void fn_06009605(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06009605 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6009605u; recomp_jump(c, 0x6009608u); return;
}

void fn_06009608(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06009608 MOV ESI,EAX */
    c->eip = 0x6009608u; recomp_jump(c, 0x600960au); return;
}

void fn_0600960a(X86 *RECOMP_CTX c) {
    {   /* 0600960a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009610u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600960au; recomp_jump(c, 0x6009610u); return;
}

void fn_06009610(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06009610 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6009610u; recomp_jump(c, 0x6009613u); return;
}

void fn_06009613(X86 *RECOMP_CTX c) {
    {   /* 06009613 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6009613u; recomp_jump(c, 0x6009615u); return;
}

void fn_06009615(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06009615 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6009615u; recomp_jump(c, 0x6009618u); return;
}

void fn_06009618(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6009618u; recomp_jump(c, 0x600961fu); return; }  /* 06009618 JL 0x600961f */
    c->eip = 0x6009618u; recomp_jump(c, 0x600961au); return;
}

void fn_0600961a(X86 *RECOMP_CTX c) {
    {   /* 0600961a CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x600961au; recomp_jump(c, 0x600961du); return;
}

void fn_0600961d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x600961du; recomp_jump(c, 0x6009620u); return; }  /* 0600961d JL 0x6009620 */
    c->eip = 0x600961du; recomp_jump(c, 0x600961fu); return;
}

void fn_0600961f(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0600961f INT3 */
}

void fn_06009620(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06009620 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6009620u; recomp_jump(c, 0x6009622u); return;
}

void fn_06009622(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06009622 SHL EAX,0x5 */
    c->eip = 0x6009622u; recomp_jump(c, 0x6009625u); return;
}

void fn_06009625(X86 *RECOMP_CTX c) {
    {   /* 06009625 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6009625u; recomp_jump(c, 0x6009627u); return;
}

void fn_06009627(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06009627 MOV ECX,EAX */
    c->eip = 0x6009627u; recomp_jump(c, 0x6009629u); return;
}

void fn_06009629(X86 *RECOMP_CTX c) {
    {   /* 06009629 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x600962eu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6009629u; recomp_jump(c, 0x600962eu); return;
}

void fn_0600962e(X86 *RECOMP_CTX c) {
    {   /* 0600962e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600962eu; recomp_jump(c, 0x600962fu); return;
}

void fn_0600962f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600962f MOV ECX,ESI */
    c->eip = 0x600962fu; recomp_jump(c, 0x6009631u); return;
}

void fn_06009631(X86 *RECOMP_CTX c) {
    {   /* 06009631 FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6009631u; recomp_jump(c, 0x6009634u); return;
}

void fn_06009634(X86 *RECOMP_CTX c) {
    {   /* 06009634 CALL dword ptr [EDI + 0x54] */
        uint32_t t_ = rd32((c->r[7] + 0x54u));
        c->r[4] -= 4; wr32(c->r[4], 0x6009637u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009634u; recomp_jump(c, 0x6009637u); return;
}

void fn_06009637(X86 *RECOMP_CTX c) {
    {   /* 06009637 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6009637u; recomp_jump(c, 0x6009638u); return;
}

void fn_06009638(X86 *RECOMP_CTX c) {
    {   /* 06009638 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6009638u; recomp_jump(c, 0x6009639u); return;
}

void fn_06009639(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06009639 MOV ESP,EBP */
    c->eip = 0x6009639u; recomp_jump(c, 0x600963bu); return;
}

void fn_0600963b(X86 *RECOMP_CTX c) {
    {   /* 0600963b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600963bu; recomp_jump(c, 0x600963cu); return;
}

void fn_0600963c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600963c RET 0xc */
}

void fn_06009640(X86 *RECOMP_CTX c) {
    {   /* 06009640 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009640u; recomp_jump(c, 0x6009641u); return;
}

void fn_06009641(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06009641 MOV EBP,ESP */
    c->eip = 0x6009641u; recomp_jump(c, 0x6009643u); return;
}

void fn_06009643(X86 *RECOMP_CTX c) {
    {   /* 06009643 SUB ESP,0x1c */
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
    c->eip = 0x6009643u; recomp_jump(c, 0x6009646u); return;
}

void fn_06009646(X86 *RECOMP_CTX c) {
    {   /* 06009646 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009646u; recomp_jump(c, 0x6009647u); return;
}

void fn_06009647(X86 *RECOMP_CTX c) {
    {   /* 06009647 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009647u; recomp_jump(c, 0x6009648u); return;
}

void fn_06009648(X86 *RECOMP_CTX c) {
    {   /* 06009648 PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009648u; recomp_jump(c, 0x600964du); return;
}

void fn_0600964d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600964d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600964du; recomp_jump(c, 0x6009650u); return;
}

void fn_06009650(X86 *RECOMP_CTX c) {
    {   /* 06009650 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009656u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009650u; recomp_jump(c, 0x6009656u); return;
}

void fn_06009656(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06009656 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6009656u; recomp_jump(c, 0x600965cu); return;
}

void fn_0600965c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600965c MOV EAX,dword ptr [ECX] */
    c->eip = 0x600965cu; recomp_jump(c, 0x600965eu); return;
}

void fn_0600965e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600965e LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600965eu; recomp_jump(c, 0x6009661u); return;
}

void fn_06009661(X86 *RECOMP_CTX c) {
    {   /* 06009661 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009661u; recomp_jump(c, 0x6009662u); return;
}

void fn_06009662(X86 *RECOMP_CTX c) {
    {   /* 06009662 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6009665u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009662u; recomp_jump(c, 0x6009665u); return;
}

void fn_06009665(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06009665 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6009665u; recomp_jump(c, 0x6009668u); return;
}

void fn_06009668(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06009668 MOV ESI,EAX */
    c->eip = 0x6009668u; recomp_jump(c, 0x600966au); return;
}

void fn_0600966a(X86 *RECOMP_CTX c) {
    {   /* 0600966a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009670u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600966au; recomp_jump(c, 0x6009670u); return;
}

void fn_06009670(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06009670 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6009670u; recomp_jump(c, 0x6009673u); return;
}

void fn_06009673(X86 *RECOMP_CTX c) {
    {   /* 06009673 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6009673u; recomp_jump(c, 0x6009675u); return;
}

void fn_06009675(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06009675 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6009675u; recomp_jump(c, 0x6009678u); return;
}

void fn_06009678(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6009678u; recomp_jump(c, 0x600967fu); return; }  /* 06009678 JL 0x600967f */
    c->eip = 0x6009678u; recomp_jump(c, 0x600967au); return;
}

void fn_0600967a(X86 *RECOMP_CTX c) {
    {   /* 0600967a CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x600967au; recomp_jump(c, 0x600967du); return;
}

void fn_0600967d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x600967du; recomp_jump(c, 0x6009680u); return; }  /* 0600967d JL 0x6009680 */
    c->eip = 0x600967du; recomp_jump(c, 0x600967fu); return;
}

void fn_0600967f(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0600967f INT3 */
}

void fn_06009680(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06009680 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6009680u; recomp_jump(c, 0x6009682u); return;
}

void fn_06009682(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06009682 SHL EAX,0x5 */
    c->eip = 0x6009682u; recomp_jump(c, 0x6009685u); return;
}

void fn_06009685(X86 *RECOMP_CTX c) {
    {   /* 06009685 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6009685u; recomp_jump(c, 0x6009687u); return;
}

void fn_06009687(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06009687 MOV ECX,EAX */
    c->eip = 0x6009687u; recomp_jump(c, 0x6009689u); return;
}

void fn_06009689(X86 *RECOMP_CTX c) {
    {   /* 06009689 CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600968eu);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x6009689u; recomp_jump(c, 0x600968eu); return;
}

void fn_0600968e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600968e MOV ECX,ESI */
    c->eip = 0x600968eu; recomp_jump(c, 0x6009690u); return;
}

void fn_06009690(X86 *RECOMP_CTX c) {
    {   /* 06009690 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009690u; recomp_jump(c, 0x6009691u); return;
}

void fn_06009691(X86 *RECOMP_CTX c) {
    {   /* 06009691 CALL dword ptr [EDI + 0x5c] */
        uint32_t t_ = rd32((c->r[7] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6009694u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009691u; recomp_jump(c, 0x6009694u); return;
}

void fn_06009694(X86 *RECOMP_CTX c) {
    {   /* 06009694 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6009694u; recomp_jump(c, 0x6009695u); return;
}

void fn_06009695(X86 *RECOMP_CTX c) {
    {   /* 06009695 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6009695u; recomp_jump(c, 0x6009696u); return;
}

void fn_06009696(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06009696 MOV ESP,EBP */
    c->eip = 0x6009696u; recomp_jump(c, 0x6009698u); return;
}

void fn_06009698(X86 *RECOMP_CTX c) {
    {   /* 06009698 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6009698u; recomp_jump(c, 0x6009699u); return;
}

void fn_06009699(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06009699 RET 0xc */
}

void fn_060096a0(X86 *RECOMP_CTX c) {
    {   /* 060096a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60096a0u; recomp_jump(c, 0x60096a1u); return;
}

void fn_060096a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060096a1 MOV EBP,ESP */
    c->eip = 0x60096a1u; recomp_jump(c, 0x60096a3u); return;
}

void fn_060096a3(X86 *RECOMP_CTX c) {
    {   /* 060096a3 SUB ESP,0x1c */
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
    c->eip = 0x60096a3u; recomp_jump(c, 0x60096a6u); return;
}

void fn_060096a6(X86 *RECOMP_CTX c) {
    {   /* 060096a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60096a6u; recomp_jump(c, 0x60096a7u); return;
}

void fn_060096a7(X86 *RECOMP_CTX c) {
    {   /* 060096a7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60096a7u; recomp_jump(c, 0x60096a8u); return;
}

void fn_060096a8(X86 *RECOMP_CTX c) {
    {   /* 060096a8 PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60096a8u; recomp_jump(c, 0x60096adu); return;
}

void fn_060096ad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060096ad LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60096adu; recomp_jump(c, 0x60096b0u); return;
}

void fn_060096b0(X86 *RECOMP_CTX c) {
    {   /* 060096b0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60096b6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60096b0u; recomp_jump(c, 0x60096b6u); return;
}

void fn_060096b6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060096b6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60096b6u; recomp_jump(c, 0x60096bcu); return;
}

void fn_060096bc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060096bc MOV EAX,dword ptr [ECX] */
    c->eip = 0x60096bcu; recomp_jump(c, 0x60096beu); return;
}

void fn_060096be(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060096be LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60096beu; recomp_jump(c, 0x60096c1u); return;
}

void fn_060096c1(X86 *RECOMP_CTX c) {
    {   /* 060096c1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60096c1u; recomp_jump(c, 0x60096c2u); return;
}

void fn_060096c2(X86 *RECOMP_CTX c) {
    {   /* 060096c2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60096c5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60096c2u; recomp_jump(c, 0x60096c5u); return;
}

void fn_060096c5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060096c5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60096c5u; recomp_jump(c, 0x60096c8u); return;
}

void fn_060096c8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060096c8 MOV ESI,EAX */
    c->eip = 0x60096c8u; recomp_jump(c, 0x60096cau); return;
}

void fn_060096ca(X86 *RECOMP_CTX c) {
    {   /* 060096ca CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60096d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60096cau; recomp_jump(c, 0x60096d0u); return;
}

void fn_060096d0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060096d0 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60096d0u; recomp_jump(c, 0x60096d3u); return;
}

void fn_060096d3(X86 *RECOMP_CTX c) {
    {   /* 060096d3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60096d3u; recomp_jump(c, 0x60096d5u); return;
}

void fn_060096d5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060096d5 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60096d5u; recomp_jump(c, 0x60096d8u); return;
}

void fn_060096d8(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60096d8u; recomp_jump(c, 0x60096dfu); return; }  /* 060096d8 JL 0x60096df */
    c->eip = 0x60096d8u; recomp_jump(c, 0x60096dau); return;
}

void fn_060096da(X86 *RECOMP_CTX c) {
    {   /* 060096da CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60096dau; recomp_jump(c, 0x60096ddu); return;
}

void fn_060096dd(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60096ddu; recomp_jump(c, 0x60096e0u); return; }  /* 060096dd JL 0x60096e0 */
    c->eip = 0x60096ddu; recomp_jump(c, 0x60096dfu); return;
}

void fn_060096df(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060096df INT3 */
}

void fn_060096e0(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 060096e0 MOV EDI,dword ptr [ESI] */
    c->eip = 0x60096e0u; recomp_jump(c, 0x60096e2u); return;
}

void fn_060096e2(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060096e2 SHL EAX,0x5 */
    c->eip = 0x60096e2u; recomp_jump(c, 0x60096e5u); return;
}

void fn_060096e5(X86 *RECOMP_CTX c) {
    {   /* 060096e5 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60096e5u; recomp_jump(c, 0x60096e7u); return;
}

void fn_060096e7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060096e7 MOV ECX,EAX */
    c->eip = 0x60096e7u; recomp_jump(c, 0x60096e9u); return;
}

void fn_060096e9(X86 *RECOMP_CTX c) {
    {   /* 060096e9 CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60096eeu);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x60096e9u; recomp_jump(c, 0x60096eeu); return;
}

void fn_060096ee(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060096ee MOV ECX,ESI */
    c->eip = 0x60096eeu; recomp_jump(c, 0x60096f0u); return;
}

void fn_060096f0(X86 *RECOMP_CTX c) {
    {   /* 060096f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60096f0u; recomp_jump(c, 0x60096f1u); return;
}

void fn_060096f1(X86 *RECOMP_CTX c) {
    {   /* 060096f1 CALL dword ptr [EDI + 0x64] */
        uint32_t t_ = rd32((c->r[7] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x60096f4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60096f1u; recomp_jump(c, 0x60096f4u); return;
}

void fn_060096f4(X86 *RECOMP_CTX c) {
    {   /* 060096f4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60096f4u; recomp_jump(c, 0x60096f5u); return;
}

void fn_060096f5(X86 *RECOMP_CTX c) {
    {   /* 060096f5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60096f5u; recomp_jump(c, 0x60096f6u); return;
}

void fn_060096f6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060096f6 MOV ESP,EBP */
    c->eip = 0x60096f6u; recomp_jump(c, 0x60096f8u); return;
}

void fn_060096f8(X86 *RECOMP_CTX c) {
    {   /* 060096f8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60096f8u; recomp_jump(c, 0x60096f9u); return;
}

void fn_060096f9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060096f9 RET 0xc */
}

void fn_06009a20(X86 *RECOMP_CTX c) {
    {   /* 06009a20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009a20u; recomp_jump(c, 0x6009a21u); return;
}

void fn_06009a21(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06009a21 MOV EBP,ESP */
    c->eip = 0x6009a21u; recomp_jump(c, 0x6009a23u); return;
}

void fn_06009a23(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06009a23 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6009a23u; recomp_jump(c, 0x6009a26u); return;
}

void fn_06009a26(X86 *RECOMP_CTX c) {
    {   /* 06009a26 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009a26u; recomp_jump(c, 0x6009a27u); return;
}

void fn_06009a27(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06009a27 MOV ESI,ECX */
    c->eip = 0x6009a27u; recomp_jump(c, 0x6009a29u); return;
}

void fn_06009a29(X86 *RECOMP_CTX c) {
    {   /* 06009a29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009a29u; recomp_jump(c, 0x6009a2au); return;
}

void fn_06009a2a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3cu);  /* 06009a2a LEA ECX,dword ptr [ESI + 0x3c] */
    c->eip = 0x6009a2au; recomp_jump(c, 0x6009a2du); return;
}

void fn_06009a2d(X86 *RECOMP_CTX c) {
    {   /* 06009a2d CALL dword ptr [0x60d7160] */
        uint32_t t_ = rd32(0x60d7160u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009a33u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009a2du; recomp_jump(c, 0x6009a33u); return;
}

void fn_06009a33(X86 *RECOMP_CTX c) {
    {   /* 06009a33 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009a33u; recomp_jump(c, 0x6009a38u); return;
}

void fn_06009a38(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 06009a38 LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x6009a38u; recomp_jump(c, 0x6009a3bu); return;
}

void fn_06009a3b(X86 *RECOMP_CTX c) {
    {   /* 06009a3b CALL 0x60097d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009a40u);
        recomp_call(c, 0x60097d0u);
    }
    c->eip = 0x6009a3bu; recomp_jump(c, 0x6009a40u); return;
}

void fn_06009a40(X86 *RECOMP_CTX c) {
    {   /* 06009a40 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6009a40u; recomp_jump(c, 0x6009a41u); return;
}

void fn_06009a41(X86 *RECOMP_CTX c) {
    {   /* 06009a41 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6009a41u; recomp_jump(c, 0x6009a42u); return;
}

void fn_06009a42(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06009a42 RET 0x4 */
}

void fn_06009a70(X86 *RECOMP_CTX c) {
    {   /* 06009a70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009a70u; recomp_jump(c, 0x6009a71u); return;
}

void fn_06009a71(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06009a71 MOV EBP,ESP */
    c->eip = 0x6009a71u; recomp_jump(c, 0x6009a73u); return;
}

void fn_06009a73(X86 *RECOMP_CTX c) {
    {   /* 06009a73 SUB ESP,0x1c */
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
    c->eip = 0x6009a73u; recomp_jump(c, 0x6009a76u); return;
}

void fn_06009a76(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06009a76 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6009a76u; recomp_jump(c, 0x6009a7cu); return;
}

void fn_06009a7c(X86 *RECOMP_CTX c) {
    {   /* 06009a7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009a7cu; recomp_jump(c, 0x6009a7du); return;
}

void fn_06009a7d(X86 *RECOMP_CTX c) {
    {   /* 06009a7d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009a7du; recomp_jump(c, 0x6009a7eu); return;
}

void fn_06009a7e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06009a7e MOV EDI,EAX */
    c->eip = 0x6009a7eu; recomp_jump(c, 0x6009a80u); return;
}

void fn_06009a80(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06009a80 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6009a80u; recomp_jump(c, 0x6009a82u); return;
}

void fn_06009a82(X86 *RECOMP_CTX c) {
    {   /* 06009a82 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6009a85u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009a82u; recomp_jump(c, 0x6009a85u); return;
}

void fn_06009a85(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06009a85 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6009a85u; recomp_jump(c, 0x6009a88u); return;
}

void fn_06009a88(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06009a88 MOV ESI,EAX */
    c->eip = 0x6009a88u; recomp_jump(c, 0x6009a8au); return;
}

void fn_06009a8a(X86 *RECOMP_CTX c) {
    {   /* 06009a8a CALL dword ptr [0x60d7148] */
        uint32_t t_ = rd32(0x60d7148u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009a90u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009a8au; recomp_jump(c, 0x6009a90u); return;
}

void fn_06009a90(X86 *RECOMP_CTX c) {
    {   /* 06009a90 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009a90u; recomp_jump(c, 0x6009a95u); return;
}

void fn_06009a95(X86 *RECOMP_CTX c) {
    {   /* 06009a95 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009a95u; recomp_jump(c, 0x6009a96u); return;
}

void fn_06009a96(X86 *RECOMP_CTX c) {
    {   /* 06009a96 CALL dword ptr [0x60d7168] */
        uint32_t t_ = rd32(0x60d7168u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009a9cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009a96u; recomp_jump(c, 0x6009a9cu); return;
}

void fn_06009a9c(X86 *RECOMP_CTX c) {
    {   /* 06009a9c ADD ESP,0x8 */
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
    c->eip = 0x6009a9cu; recomp_jump(c, 0x6009a9fu); return;
}

void fn_06009a9f(X86 *RECOMP_CTX c) {
    {   /* 06009a9f TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6009a9fu; recomp_jump(c, 0x6009aa1u); return;
}

void fn_06009aa1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6009aa1u; recomp_jump(c, 0x6009af8u); return; }  /* 06009aa1 JE 0x6009af8 */
    c->eip = 0x6009aa1u; recomp_jump(c, 0x6009aa3u); return;
}

void fn_06009aa3(X86 *RECOMP_CTX c) {
    {   /* 06009aa3 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009aa3u; recomp_jump(c, 0x6009aa5u); return;
}

void fn_06009aa5(X86 *RECOMP_CTX c) {
    {   /* 06009aa5 CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009aaau);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x6009aa5u; recomp_jump(c, 0x6009aaau); return;
}

void fn_06009aaa(X86 *RECOMP_CTX c) {
    {   /* 06009aaa ADD ESP,0x4 */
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
    c->eip = 0x6009aaau; recomp_jump(c, 0x6009aadu); return;
}

void fn_06009aad(X86 *RECOMP_CTX c) {
    {   /* 06009aad TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6009aadu; recomp_jump(c, 0x6009aafu); return;
}

void fn_06009aaf(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6009aafu; recomp_jump(c, 0x6009abeu); return; }  /* 06009aaf JE 0x6009abe */
    c->eip = 0x6009aafu; recomp_jump(c, 0x6009ab1u); return;
}

void fn_06009ab1(X86 *RECOMP_CTX c) {
    {   /* 06009ab1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009ab1u; recomp_jump(c, 0x6009ab3u); return;
}

void fn_06009ab3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06009ab3 MOV ECX,EAX */
    c->eip = 0x6009ab3u; recomp_jump(c, 0x6009ab5u); return;
}

void fn_06009ab5(X86 *RECOMP_CTX c) {
    {   /* 06009ab5 CALL 0x609bb10 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009abau);
        recomp_call(c, 0x609bb10u);
    }
    c->eip = 0x6009ab5u; recomp_jump(c, 0x6009abau); return;
}

void fn_06009aba(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06009aba MOV ESI,EAX */
    c->eip = 0x6009abau; recomp_jump(c, 0x6009abcu); return;
}

void fn_06009abc(X86 *RECOMP_CTX c) {
    c->eip = 0x6009abcu; recomp_jump(c, 0x6009ac0u); return;  /* 06009abc JMP 0x6009ac0 */
}

void fn_06009abe(X86 *RECOMP_CTX c) {
    {   /* 06009abe XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6009abeu; recomp_jump(c, 0x6009ac0u); return;
}

void fn_06009ac0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06009ac0 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6009ac0u; recomp_jump(c, 0x6009ac2u); return;
}

void fn_06009ac2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06009ac2 MOV ECX,ESI */
    c->eip = 0x6009ac2u; recomp_jump(c, 0x6009ac4u); return;
}

void fn_06009ac4(X86 *RECOMP_CTX c) {
    {   /* 06009ac4 CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6009ac7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009ac4u; recomp_jump(c, 0x6009ac7u); return;
}

void fn_06009ac7(X86 *RECOMP_CTX c) {
    {   /* 06009ac7 CMP dword ptr [EDI + 0x18],0x10 */
        uint32_t ad_ = (c->r[7] + 0x18u);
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
    c->eip = 0x6009ac7u; recomp_jump(c, 0x6009acbu); return;
}

void fn_06009acb(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x6009acbu; recomp_jump(c, 0x6009ad2u); return; }  /* 06009acb JB 0x6009ad2 */
    c->eip = 0x6009acbu; recomp_jump(c, 0x6009acdu); return;
}

void fn_06009acd(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[7] + 0x4u));  /* 06009acd MOV EDI,dword ptr [EDI + 0x4] */
    c->eip = 0x6009acdu; recomp_jump(c, 0x6009ad0u); return;
}

void fn_06009ad0(X86 *RECOMP_CTX c) {
    c->eip = 0x6009ad0u; recomp_jump(c, 0x6009ad5u); return;  /* 06009ad0 JMP 0x6009ad5 */
}

void fn_06009ad2(X86 *RECOMP_CTX c) {
    {   /* 06009ad2 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    c->eip = 0x6009ad2u; recomp_jump(c, 0x6009ad5u); return;
}

void fn_06009ad5(X86 *RECOMP_CTX c) {
    {   /* 06009ad5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009ad5u; recomp_jump(c, 0x6009ad6u); return;
}

void fn_06009ad6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 06009ad6 LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x6009ad6u; recomp_jump(c, 0x6009ad9u); return;
}

void fn_06009ad9(X86 *RECOMP_CTX c) {
    {   /* 06009ad9 CALL 0x60097d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009adeu);
        recomp_call(c, 0x60097d0u);
    }
    c->eip = 0x6009ad9u; recomp_jump(c, 0x6009adeu); return;
}

void fn_06009ade(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3cu);  /* 06009ade LEA ECX,dword ptr [ESI + 0x3c] */
    c->eip = 0x6009adeu; recomp_jump(c, 0x6009ae1u); return;
}

void fn_06009ae1(X86 *RECOMP_CTX c) {
    {   /* 06009ae1 CALL dword ptr [0x60d7164] */
        uint32_t t_ = rd32(0x60d7164u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009ae7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009ae1u; recomp_jump(c, 0x6009ae7u); return;
}

void fn_06009ae7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06009ae7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6009ae7u; recomp_jump(c, 0x6009aeau); return;
}

void fn_06009aea(X86 *RECOMP_CTX c) {
    {   /* 06009aea CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009af0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009aeau; recomp_jump(c, 0x6009af0u); return;
}

void fn_06009af0(X86 *RECOMP_CTX c) {
    {   /* 06009af0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6009af0u; recomp_jump(c, 0x6009af1u); return;
}

void fn_06009af1(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06009af1 MOV EAX,ESI */
    c->eip = 0x6009af1u; recomp_jump(c, 0x6009af3u); return;
}

void fn_06009af3(X86 *RECOMP_CTX c) {
    {   /* 06009af3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6009af3u; recomp_jump(c, 0x6009af4u); return;
}

void fn_06009af4(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06009af4 MOV ESP,EBP */
    c->eip = 0x6009af4u; recomp_jump(c, 0x6009af6u); return;
}

void fn_06009af6(X86 *RECOMP_CTX c) {
    {   /* 06009af6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6009af6u; recomp_jump(c, 0x6009af7u); return;
}

void fn_06009af7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06009af7 RET */
}

void fn_06009af8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06009af8 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6009af8u; recomp_jump(c, 0x6009afau); return;
}

void fn_06009afa(X86 *RECOMP_CTX c) {
    {   /* 06009afa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009afau; recomp_jump(c, 0x6009afbu); return;
}

void fn_06009afb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06009afb LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6009afbu; recomp_jump(c, 0x6009afeu); return;
}

void fn_06009afe(X86 *RECOMP_CTX c) {
    {   /* 06009afe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009afeu; recomp_jump(c, 0x6009affu); return;
}

void fn_06009aff(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06009aff MOV ECX,ESI */
    c->eip = 0x6009affu; recomp_jump(c, 0x6009b01u); return;
}

void fn_06009b01(X86 *RECOMP_CTX c) {
    {   /* 06009b01 CALL dword ptr [EAX + 0xa8] */
        uint32_t t_ = rd32((c->r[0] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6009b07u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009b01u; recomp_jump(c, 0x6009b07u); return;
}

void fn_06009b07(X86 *RECOMP_CTX c) {
    {   /* 06009b07 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009b07u; recomp_jump(c, 0x6009b09u); return;
}

void fn_06009b09(X86 *RECOMP_CTX c) {
    {   /* 06009b09 CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009b0eu);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x6009b09u; recomp_jump(c, 0x6009b0eu); return;
}

void fn_06009b0e(X86 *RECOMP_CTX c) {
    {   /* 06009b0e ADD ESP,0x4 */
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
    c->eip = 0x6009b0eu; recomp_jump(c, 0x6009b11u); return;
}

void fn_06009b11(X86 *RECOMP_CTX c) {
    {   /* 06009b11 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6009b11u; recomp_jump(c, 0x6009b13u); return;
}

void fn_06009b13(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6009b13u; recomp_jump(c, 0x6009b22u); return; }  /* 06009b13 JE 0x6009b22 */
    c->eip = 0x6009b13u; recomp_jump(c, 0x6009b15u); return;
}

void fn_06009b15(X86 *RECOMP_CTX c) {
    {   /* 06009b15 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009b15u; recomp_jump(c, 0x6009b17u); return;
}

void fn_06009b17(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06009b17 MOV ECX,EAX */
    c->eip = 0x6009b17u; recomp_jump(c, 0x6009b19u); return;
}

void fn_06009b19(X86 *RECOMP_CTX c) {
    {   /* 06009b19 CALL 0x609bb10 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009b1eu);
        recomp_call(c, 0x609bb10u);
    }
    c->eip = 0x6009b19u; recomp_jump(c, 0x6009b1eu); return;
}

void fn_06009b1e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06009b1e MOV ESI,EAX */
    c->eip = 0x6009b1eu; recomp_jump(c, 0x6009b20u); return;
}

void fn_06009b20(X86 *RECOMP_CTX c) {
    c->eip = 0x6009b20u; recomp_jump(c, 0x6009b24u); return;  /* 06009b20 JMP 0x6009b24 */
}

void fn_06009b22(X86 *RECOMP_CTX c) {
    {   /* 06009b22 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6009b22u; recomp_jump(c, 0x6009b24u); return;
}

void fn_06009b24(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06009b24 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6009b24u; recomp_jump(c, 0x6009b26u); return;
}

void fn_06009b26(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06009b26 MOV ECX,ESI */
    c->eip = 0x6009b26u; recomp_jump(c, 0x6009b28u); return;
}

void fn_06009b28(X86 *RECOMP_CTX c) {
    {   /* 06009b28 CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6009b2bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009b28u; recomp_jump(c, 0x6009b2bu); return;
}

void fn_06009b2b(X86 *RECOMP_CTX c) {
    {   /* 06009b2b CMP dword ptr [EBP + -0x4],0x8 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6009b2bu; recomp_jump(c, 0x6009b2fu); return;
}

void fn_06009b2f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06009b2f MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6009b2fu; recomp_jump(c, 0x6009b32u); return;
}

void fn_06009b32(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x6009b32u; recomp_jump(c, 0x6009b37u); return; }  /* 06009b32 JAE 0x6009b37 */
    c->eip = 0x6009b32u; recomp_jump(c, 0x6009b34u); return;
}

void fn_06009b34(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06009b34 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6009b34u; recomp_jump(c, 0x6009b37u); return;
}

void fn_06009b37(X86 *RECOMP_CTX c) {
    {   /* 06009b37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009b37u; recomp_jump(c, 0x6009b38u); return;
}

void fn_06009b38(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3cu);  /* 06009b38 LEA ECX,dword ptr [ESI + 0x3c] */
    c->eip = 0x6009b38u; recomp_jump(c, 0x6009b3bu); return;
}

void fn_06009b3b(X86 *RECOMP_CTX c) {
    {   /* 06009b3b CALL dword ptr [0x60d7160] */
        uint32_t t_ = rd32(0x60d7160u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009b41u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009b3bu; recomp_jump(c, 0x6009b41u); return;
}

void fn_06009b41(X86 *RECOMP_CTX c) {
    {   /* 06009b41 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009b41u; recomp_jump(c, 0x6009b46u); return;
}

void fn_06009b46(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 06009b46 LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x6009b46u; recomp_jump(c, 0x6009b49u); return;
}

void fn_06009b49(X86 *RECOMP_CTX c) {
    {   /* 06009b49 CALL 0x60097d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009b4eu);
        recomp_call(c, 0x60097d0u);
    }
    c->eip = 0x6009b49u; recomp_jump(c, 0x6009b4eu); return;
}

void fn_06009b4e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06009b4e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6009b4eu; recomp_jump(c, 0x6009b51u); return;
}

void fn_06009b51(X86 *RECOMP_CTX c) {
    {   /* 06009b51 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009b57u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009b51u; recomp_jump(c, 0x6009b57u); return;
}

void fn_06009b57(X86 *RECOMP_CTX c) {
    {   /* 06009b57 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6009b57u; recomp_jump(c, 0x6009b58u); return;
}

void fn_06009b58(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06009b58 MOV EAX,ESI */
    c->eip = 0x6009b58u; recomp_jump(c, 0x6009b5au); return;
}

void fn_06009b5a(X86 *RECOMP_CTX c) {
    {   /* 06009b5a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6009b5au; recomp_jump(c, 0x6009b5bu); return;
}

void fn_06009b5b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06009b5b MOV ESP,EBP */
    c->eip = 0x6009b5bu; recomp_jump(c, 0x6009b5du); return;
}

void fn_06009b5d(X86 *RECOMP_CTX c) {
    {   /* 06009b5d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6009b5du; recomp_jump(c, 0x6009b5eu); return;
}

void fn_06009b5e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06009b5e RET */
}

void fn_06009ba0(X86 *RECOMP_CTX c) {
    {   /* 06009ba0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009ba0u; recomp_jump(c, 0x6009ba1u); return;
}

void fn_06009ba1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06009ba1 MOV EBP,ESP */
    c->eip = 0x6009ba1u; recomp_jump(c, 0x6009ba3u); return;
}

void fn_06009ba3(X86 *RECOMP_CTX c) {
    {   /* 06009ba3 SUB ESP,0x40 */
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
    c->eip = 0x6009ba3u; recomp_jump(c, 0x6009ba6u); return;
}

void fn_06009ba6(X86 *RECOMP_CTX c) {
    {   /* 06009ba6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009ba6u; recomp_jump(c, 0x6009ba7u); return;
}

void fn_06009ba7(X86 *RECOMP_CTX c) {
    {   /* 06009ba7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009ba7u; recomp_jump(c, 0x6009ba8u); return;
}

void fn_06009ba8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06009ba8 MOV EDI,ECX */
    c->eip = 0x6009ba8u; recomp_jump(c, 0x6009baau); return;
}

void fn_06009baa(X86 *RECOMP_CTX c) {
    {   /* 06009baa PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009baau; recomp_jump(c, 0x6009bafu); return;
}

void fn_06009baf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06009baf LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6009bafu; recomp_jump(c, 0x6009bb2u); return;
}

void fn_06009bb2(X86 *RECOMP_CTX c) {
    {   /* 06009bb2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009bb8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009bb2u; recomp_jump(c, 0x6009bb8u); return;
}

void fn_06009bb8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06009bb8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6009bb8u; recomp_jump(c, 0x6009bbeu); return;
}

void fn_06009bbe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06009bbe MOV EAX,dword ptr [ECX] */
    c->eip = 0x6009bbeu; recomp_jump(c, 0x6009bc0u); return;
}

void fn_06009bc0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06009bc0 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6009bc0u; recomp_jump(c, 0x6009bc3u); return;
}

void fn_06009bc3(X86 *RECOMP_CTX c) {
    {   /* 06009bc3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009bc3u; recomp_jump(c, 0x6009bc4u); return;
}

void fn_06009bc4(X86 *RECOMP_CTX c) {
    {   /* 06009bc4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6009bc7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009bc4u; recomp_jump(c, 0x6009bc7u); return;
}

void fn_06009bc7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06009bc7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6009bc7u; recomp_jump(c, 0x6009bcau); return;
}

void fn_06009bca(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06009bca MOV ESI,EAX */
    c->eip = 0x6009bcau; recomp_jump(c, 0x6009bccu); return;
}

void fn_06009bcc(X86 *RECOMP_CTX c) {
    {   /* 06009bcc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009bd2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009bccu; recomp_jump(c, 0x6009bd2u); return;
}

void fn_06009bd2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06009bd2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6009bd2u; recomp_jump(c, 0x6009bd4u); return;
}

void fn_06009bd4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06009bd4 MOV ECX,ESI */
    c->eip = 0x6009bd4u; recomp_jump(c, 0x6009bd6u); return;
}

void fn_06009bd6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x3u));  /* 06009bd6 MOV dword ptr [EBP + -0x40],0x3 */
    c->eip = 0x6009bd6u; recomp_jump(c, 0x6009bddu); return;
}

void fn_06009bdd(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 06009bdd MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x6009bddu; recomp_jump(c, 0x6009be1u); return;
}

void fn_06009be1(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 06009be1 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x6009be1u; recomp_jump(c, 0x6009be5u); return;
}

void fn_06009be5(X86 *RECOMP_CTX c) {
    {   /* 06009be5 CALL dword ptr [EAX + 0x98] */
        uint32_t t_ = rd32((c->r[0] + 0x98u));
        c->r[4] -= 4; wr32(c->r[4], 0x6009bebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009be5u; recomp_jump(c, 0x6009bebu); return;
}

void fn_06009beb(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 06009beb MOVZX ECX,AL */
    c->eip = 0x6009bebu; recomp_jump(c, 0x6009beeu); return;
}

void fn_06009bee(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 06009bee MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x6009beeu; recomp_jump(c, 0x6009bf1u); return;
}

void fn_06009bf1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 06009bf1 LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x6009bf1u; recomp_jump(c, 0x6009bf4u); return;
}

void fn_06009bf4(X86 *RECOMP_CTX c) {
    {   /* 06009bf4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009bf4u; recomp_jump(c, 0x6009bf5u); return;
}

void fn_06009bf5(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06009bf5 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6009bf5u; recomp_jump(c, 0x6009bf8u); return;
}

void fn_06009bf8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06009bf8 MOV ECX,EDI */
    c->eip = 0x6009bf8u; recomp_jump(c, 0x6009bfau); return;
}

void fn_06009bfa(X86 *RECOMP_CTX c) {
    {   /* 06009bfa FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6009bfau; recomp_jump(c, 0x6009bfdu); return;
}

void fn_06009bfd(X86 *RECOMP_CTX c) {
    {   /* 06009bfd CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009c02u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6009bfdu; recomp_jump(c, 0x6009c02u); return;
}

void fn_06009c02(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06009c02 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6009c02u; recomp_jump(c, 0x6009c05u); return;
}

void fn_06009c05(X86 *RECOMP_CTX c) {
    {   /* 06009c05 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009c0au);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6009c05u; recomp_jump(c, 0x6009c0au); return;
}

void fn_06009c0a(X86 *RECOMP_CTX c) {
    {   /* 06009c0a CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x6009c0au; recomp_jump(c, 0x6009c0eu); return;
}

void fn_06009c0e(X86 *RECOMP_CTX c) {
    {   /* 06009c0e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6009c0eu; recomp_jump(c, 0x6009c0fu); return;
}

void fn_06009c0f(X86 *RECOMP_CTX c) {
    {   /* 06009c0f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6009c0fu; recomp_jump(c, 0x6009c10u); return;
}

void fn_06009c10(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6009c10u; recomp_jump(c, 0x6009c1eu); return; }  /* 06009c10 JNE 0x6009c1e */
    c->eip = 0x6009c10u; recomp_jump(c, 0x6009c12u); return;
}

void fn_06009c12(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 06009c12 MOV EAX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6009c12u; recomp_jump(c, 0x6009c15u); return;
}

void fn_06009c15(X86 *RECOMP_CTX c) {
    {   /* 06009c15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009c15u; recomp_jump(c, 0x6009c16u); return;
}

void fn_06009c16(X86 *RECOMP_CTX c) {
    {   /* 06009c16 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009c1bu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6009c16u; recomp_jump(c, 0x6009c1bu); return;
}

void fn_06009c1b(X86 *RECOMP_CTX c) {
    {   /* 06009c1b ADD ESP,0x4 */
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
    c->eip = 0x6009c1bu; recomp_jump(c, 0x6009c1eu); return;
}

void fn_06009c1e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06009c1e MOV ESP,EBP */
    c->eip = 0x6009c1eu; recomp_jump(c, 0x6009c20u); return;
}

void fn_06009c20(X86 *RECOMP_CTX c) {
    {   /* 06009c20 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6009c20u; recomp_jump(c, 0x6009c21u); return;
}

void fn_06009c21(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06009c21 RET 0xc */
}

void fn_06009c30(X86 *RECOMP_CTX c) {
    {   /* 06009c30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009c30u; recomp_jump(c, 0x6009c31u); return;
}

void fn_06009c31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06009c31 MOV EBP,ESP */
    c->eip = 0x6009c31u; recomp_jump(c, 0x6009c33u); return;
}

void fn_06009c33(X86 *RECOMP_CTX c) {
    {   /* 06009c33 SUB ESP,0x40 */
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
    c->eip = 0x6009c33u; recomp_jump(c, 0x6009c36u); return;
}

void fn_06009c36(X86 *RECOMP_CTX c) {
    {   /* 06009c36 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009c36u; recomp_jump(c, 0x6009c37u); return;
}

void fn_06009c37(X86 *RECOMP_CTX c) {
    {   /* 06009c37 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009c37u; recomp_jump(c, 0x6009c38u); return;
}

void fn_06009c38(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06009c38 MOV EDI,ECX */
    c->eip = 0x6009c38u; recomp_jump(c, 0x6009c3au); return;
}

void fn_06009c3a(X86 *RECOMP_CTX c) {
    {   /* 06009c3a PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009c3au; recomp_jump(c, 0x6009c3fu); return;
}

void fn_06009c3f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06009c3f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6009c3fu; recomp_jump(c, 0x6009c42u); return;
}

void fn_06009c42(X86 *RECOMP_CTX c) {
    {   /* 06009c42 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009c48u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009c42u; recomp_jump(c, 0x6009c48u); return;
}

void fn_06009c48(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06009c48 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6009c48u; recomp_jump(c, 0x6009c4eu); return;
}

void fn_06009c4e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06009c4e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6009c4eu; recomp_jump(c, 0x6009c50u); return;
}

void fn_06009c50(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06009c50 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6009c50u; recomp_jump(c, 0x6009c53u); return;
}

void fn_06009c53(X86 *RECOMP_CTX c) {
    {   /* 06009c53 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009c53u; recomp_jump(c, 0x6009c54u); return;
}

void fn_06009c54(X86 *RECOMP_CTX c) {
    {   /* 06009c54 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6009c57u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009c54u; recomp_jump(c, 0x6009c57u); return;
}

void fn_06009c57(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06009c57 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6009c57u; recomp_jump(c, 0x6009c5au); return;
}

void fn_06009c5a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06009c5a MOV ESI,EAX */
    c->eip = 0x6009c5au; recomp_jump(c, 0x6009c5cu); return;
}

void fn_06009c5c(X86 *RECOMP_CTX c) {
    {   /* 06009c5c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009c62u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009c5cu; recomp_jump(c, 0x6009c62u); return;
}

void fn_06009c62(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06009c62 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6009c62u; recomp_jump(c, 0x6009c64u); return;
}

void fn_06009c64(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06009c64 MOV ECX,ESI */
    c->eip = 0x6009c64u; recomp_jump(c, 0x6009c66u); return;
}

void fn_06009c66(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x3u));  /* 06009c66 MOV dword ptr [EBP + -0x40],0x3 */
    c->eip = 0x6009c66u; recomp_jump(c, 0x6009c6du); return;
}

void fn_06009c6d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 06009c6d MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x6009c6du; recomp_jump(c, 0x6009c71u); return;
}

void fn_06009c71(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 06009c71 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x6009c71u; recomp_jump(c, 0x6009c75u); return;
}

void fn_06009c75(X86 *RECOMP_CTX c) {
    {   /* 06009c75 CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x6009c7bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009c75u; recomp_jump(c, 0x6009c7bu); return;
}

void fn_06009c7b(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 06009c7b MOVZX ECX,AL */
    c->eip = 0x6009c7bu; recomp_jump(c, 0x6009c7eu); return;
}

void fn_06009c7e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 06009c7e MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x6009c7eu; recomp_jump(c, 0x6009c81u); return;
}

void fn_06009c81(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 06009c81 LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x6009c81u; recomp_jump(c, 0x6009c84u); return;
}

void fn_06009c84(X86 *RECOMP_CTX c) {
    {   /* 06009c84 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009c84u; recomp_jump(c, 0x6009c85u); return;
}

void fn_06009c85(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06009c85 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6009c85u; recomp_jump(c, 0x6009c88u); return;
}

void fn_06009c88(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06009c88 MOV ECX,EDI */
    c->eip = 0x6009c88u; recomp_jump(c, 0x6009c8au); return;
}

void fn_06009c8a(X86 *RECOMP_CTX c) {
    {   /* 06009c8a FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6009c8au; recomp_jump(c, 0x6009c8du); return;
}

void fn_06009c8d(X86 *RECOMP_CTX c) {
    {   /* 06009c8d CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009c92u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6009c8du; recomp_jump(c, 0x6009c92u); return;
}

void fn_06009c92(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06009c92 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6009c92u; recomp_jump(c, 0x6009c95u); return;
}

void fn_06009c95(X86 *RECOMP_CTX c) {
    {   /* 06009c95 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009c9au);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6009c95u; recomp_jump(c, 0x6009c9au); return;
}

void fn_06009c9a(X86 *RECOMP_CTX c) {
    {   /* 06009c9a CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x6009c9au; recomp_jump(c, 0x6009c9eu); return;
}

void fn_06009c9e(X86 *RECOMP_CTX c) {
    {   /* 06009c9e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6009c9eu; recomp_jump(c, 0x6009c9fu); return;
}

void fn_06009c9f(X86 *RECOMP_CTX c) {
    {   /* 06009c9f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6009c9fu; recomp_jump(c, 0x6009ca0u); return;
}

void fn_06009ca0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6009ca0u; recomp_jump(c, 0x6009caeu); return; }  /* 06009ca0 JNE 0x6009cae */
    c->eip = 0x6009ca0u; recomp_jump(c, 0x6009ca2u); return;
}

void fn_06009ca2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 06009ca2 MOV EAX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6009ca2u; recomp_jump(c, 0x6009ca5u); return;
}

void fn_06009ca5(X86 *RECOMP_CTX c) {
    {   /* 06009ca5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009ca5u; recomp_jump(c, 0x6009ca6u); return;
}

void fn_06009ca6(X86 *RECOMP_CTX c) {
    {   /* 06009ca6 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009cabu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6009ca6u; recomp_jump(c, 0x6009cabu); return;
}

void fn_06009cab(X86 *RECOMP_CTX c) {
    {   /* 06009cab ADD ESP,0x4 */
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
    c->eip = 0x6009cabu; recomp_jump(c, 0x6009caeu); return;
}

void fn_06009cae(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06009cae MOV ESP,EBP */
    c->eip = 0x6009caeu; recomp_jump(c, 0x6009cb0u); return;
}

void fn_06009cb0(X86 *RECOMP_CTX c) {
    {   /* 06009cb0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6009cb0u; recomp_jump(c, 0x6009cb1u); return;
}

void fn_06009cb1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06009cb1 RET 0xc */
}

void fn_06009cc0(X86 *RECOMP_CTX c) {
    {   /* 06009cc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009cc0u; recomp_jump(c, 0x6009cc1u); return;
}

void fn_06009cc1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06009cc1 MOV EBP,ESP */
    c->eip = 0x6009cc1u; recomp_jump(c, 0x6009cc3u); return;
}

void fn_06009cc3(X86 *RECOMP_CTX c) {
    {   /* 06009cc3 SUB ESP,0x40 */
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
    c->eip = 0x6009cc3u; recomp_jump(c, 0x6009cc6u); return;
}

void fn_06009cc6(X86 *RECOMP_CTX c) {
    {   /* 06009cc6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009cc6u; recomp_jump(c, 0x6009cc7u); return;
}

void fn_06009cc7(X86 *RECOMP_CTX c) {
    {   /* 06009cc7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009cc7u; recomp_jump(c, 0x6009cc8u); return;
}

void fn_06009cc8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06009cc8 MOV EDI,ECX */
    c->eip = 0x6009cc8u; recomp_jump(c, 0x6009ccau); return;
}

void fn_06009cca(X86 *RECOMP_CTX c) {
    {   /* 06009cca PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009ccau; recomp_jump(c, 0x6009ccfu); return;
}

void fn_06009ccf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06009ccf LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6009ccfu; recomp_jump(c, 0x6009cd2u); return;
}

void fn_06009cd2(X86 *RECOMP_CTX c) {
    {   /* 06009cd2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009cd8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009cd2u; recomp_jump(c, 0x6009cd8u); return;
}

void fn_06009cd8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06009cd8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6009cd8u; recomp_jump(c, 0x6009cdeu); return;
}

void fn_06009cde(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06009cde MOV EAX,dword ptr [ECX] */
    c->eip = 0x6009cdeu; recomp_jump(c, 0x6009ce0u); return;
}

void fn_06009ce0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06009ce0 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6009ce0u; recomp_jump(c, 0x6009ce3u); return;
}

void fn_06009ce3(X86 *RECOMP_CTX c) {
    {   /* 06009ce3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009ce3u; recomp_jump(c, 0x6009ce4u); return;
}

void fn_06009ce4(X86 *RECOMP_CTX c) {
    {   /* 06009ce4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6009ce7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009ce4u; recomp_jump(c, 0x6009ce7u); return;
}

void fn_06009ce7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06009ce7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6009ce7u; recomp_jump(c, 0x6009ceau); return;
}

void fn_06009cea(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06009cea MOV ESI,EAX */
    c->eip = 0x6009ceau; recomp_jump(c, 0x6009cecu); return;
}

void fn_06009cec(X86 *RECOMP_CTX c) {
    {   /* 06009cec CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009cf2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009cecu; recomp_jump(c, 0x6009cf2u); return;
}

void fn_06009cf2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06009cf2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6009cf2u; recomp_jump(c, 0x6009cf4u); return;
}

void fn_06009cf4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06009cf4 MOV ECX,ESI */
    c->eip = 0x6009cf4u; recomp_jump(c, 0x6009cf6u); return;
}

void fn_06009cf6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x3u));  /* 06009cf6 MOV dword ptr [EBP + -0x40],0x3 */
    c->eip = 0x6009cf6u; recomp_jump(c, 0x6009cfdu); return;
}

void fn_06009cfd(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 06009cfd MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x6009cfdu; recomp_jump(c, 0x6009d01u); return;
}

void fn_06009d01(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 06009d01 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x6009d01u; recomp_jump(c, 0x6009d05u); return;
}

void fn_06009d05(X86 *RECOMP_CTX c) {
    {   /* 06009d05 CALL dword ptr [EAX + 0x28] */
        uint32_t t_ = rd32((c->r[0] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], 0x6009d08u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009d05u; recomp_jump(c, 0x6009d08u); return;
}

void fn_06009d08(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 06009d08 MOVZX ECX,AL */
    c->eip = 0x6009d08u; recomp_jump(c, 0x6009d0bu); return;
}

void fn_06009d0b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 06009d0b MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x6009d0bu; recomp_jump(c, 0x6009d0eu); return;
}

void fn_06009d0e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 06009d0e LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x6009d0eu; recomp_jump(c, 0x6009d11u); return;
}

void fn_06009d11(X86 *RECOMP_CTX c) {
    {   /* 06009d11 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009d11u; recomp_jump(c, 0x6009d12u); return;
}

void fn_06009d12(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06009d12 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6009d12u; recomp_jump(c, 0x6009d15u); return;
}

void fn_06009d15(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06009d15 MOV ECX,EDI */
    c->eip = 0x6009d15u; recomp_jump(c, 0x6009d17u); return;
}

void fn_06009d17(X86 *RECOMP_CTX c) {
    {   /* 06009d17 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6009d17u; recomp_jump(c, 0x6009d1au); return;
}

void fn_06009d1a(X86 *RECOMP_CTX c) {
    {   /* 06009d1a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009d1fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6009d1au; recomp_jump(c, 0x6009d1fu); return;
}

void fn_06009d1f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06009d1f LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6009d1fu; recomp_jump(c, 0x6009d22u); return;
}

void fn_06009d22(X86 *RECOMP_CTX c) {
    {   /* 06009d22 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009d27u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6009d22u; recomp_jump(c, 0x6009d27u); return;
}

void fn_06009d27(X86 *RECOMP_CTX c) {
    {   /* 06009d27 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x6009d27u; recomp_jump(c, 0x6009d2bu); return;
}

void fn_06009d2b(X86 *RECOMP_CTX c) {
    {   /* 06009d2b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6009d2bu; recomp_jump(c, 0x6009d2cu); return;
}

void fn_06009d2c(X86 *RECOMP_CTX c) {
    {   /* 06009d2c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6009d2cu; recomp_jump(c, 0x6009d2du); return;
}

void fn_06009d2d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6009d2du; recomp_jump(c, 0x6009d3bu); return; }  /* 06009d2d JNE 0x6009d3b */
    c->eip = 0x6009d2du; recomp_jump(c, 0x6009d2fu); return;
}

void fn_06009d2f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 06009d2f MOV EAX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6009d2fu; recomp_jump(c, 0x6009d32u); return;
}

void fn_06009d32(X86 *RECOMP_CTX c) {
    {   /* 06009d32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009d32u; recomp_jump(c, 0x6009d33u); return;
}

void fn_06009d33(X86 *RECOMP_CTX c) {
    {   /* 06009d33 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009d38u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6009d33u; recomp_jump(c, 0x6009d38u); return;
}

void fn_06009d38(X86 *RECOMP_CTX c) {
    {   /* 06009d38 ADD ESP,0x4 */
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
    c->eip = 0x6009d38u; recomp_jump(c, 0x6009d3bu); return;
}

void fn_06009d3b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06009d3b MOV ESP,EBP */
    c->eip = 0x6009d3bu; recomp_jump(c, 0x6009d3du); return;
}

void fn_06009d3d(X86 *RECOMP_CTX c) {
    {   /* 06009d3d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6009d3du; recomp_jump(c, 0x6009d3eu); return;
}

void fn_06009d3e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06009d3e RET 0xc */
}

void fn_06009d50(X86 *RECOMP_CTX c) {
    {   /* 06009d50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009d50u; recomp_jump(c, 0x6009d51u); return;
}

void fn_06009d51(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06009d51 MOV EBP,ESP */
    c->eip = 0x6009d51u; recomp_jump(c, 0x6009d53u); return;
}

void fn_06009d53(X86 *RECOMP_CTX c) {
    {   /* 06009d53 SUB ESP,0x40 */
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
    c->eip = 0x6009d53u; recomp_jump(c, 0x6009d56u); return;
}

void fn_06009d56(X86 *RECOMP_CTX c) {
    {   /* 06009d56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009d56u; recomp_jump(c, 0x6009d57u); return;
}

void fn_06009d57(X86 *RECOMP_CTX c) {
    {   /* 06009d57 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009d57u; recomp_jump(c, 0x6009d58u); return;
}

void fn_06009d58(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06009d58 MOV EDI,ECX */
    c->eip = 0x6009d58u; recomp_jump(c, 0x6009d5au); return;
}

void fn_06009d5a(X86 *RECOMP_CTX c) {
    {   /* 06009d5a PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009d5au; recomp_jump(c, 0x6009d5fu); return;
}

void fn_06009d5f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06009d5f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6009d5fu; recomp_jump(c, 0x6009d62u); return;
}

void fn_06009d62(X86 *RECOMP_CTX c) {
    {   /* 06009d62 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009d68u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009d62u; recomp_jump(c, 0x6009d68u); return;
}

void fn_06009d68(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06009d68 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6009d68u; recomp_jump(c, 0x6009d6eu); return;
}

void fn_06009d6e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06009d6e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6009d6eu; recomp_jump(c, 0x6009d70u); return;
}

void fn_06009d70(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06009d70 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6009d70u; recomp_jump(c, 0x6009d73u); return;
}

void fn_06009d73(X86 *RECOMP_CTX c) {
    {   /* 06009d73 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009d73u; recomp_jump(c, 0x6009d74u); return;
}

void fn_06009d74(X86 *RECOMP_CTX c) {
    {   /* 06009d74 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6009d77u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009d74u; recomp_jump(c, 0x6009d77u); return;
}

void fn_06009d77(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06009d77 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6009d77u; recomp_jump(c, 0x6009d7au); return;
}

void fn_06009d7a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06009d7a MOV ESI,EAX */
    c->eip = 0x6009d7au; recomp_jump(c, 0x6009d7cu); return;
}

void fn_06009d7c(X86 *RECOMP_CTX c) {
    {   /* 06009d7c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009d82u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009d7cu; recomp_jump(c, 0x6009d82u); return;
}

void fn_06009d82(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06009d82 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6009d82u; recomp_jump(c, 0x6009d84u); return;
}

void fn_06009d84(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06009d84 MOV ECX,ESI */
    c->eip = 0x6009d84u; recomp_jump(c, 0x6009d86u); return;
}

void fn_06009d86(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x3u));  /* 06009d86 MOV dword ptr [EBP + -0x40],0x3 */
    c->eip = 0x6009d86u; recomp_jump(c, 0x6009d8du); return;
}

void fn_06009d8d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 06009d8d MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x6009d8du; recomp_jump(c, 0x6009d91u); return;
}

void fn_06009d91(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 06009d91 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x6009d91u; recomp_jump(c, 0x6009d95u); return;
}

void fn_06009d95(X86 *RECOMP_CTX c) {
    {   /* 06009d95 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x6009d98u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009d95u; recomp_jump(c, 0x6009d98u); return;
}

void fn_06009d98(X86 *RECOMP_CTX c) {
    {   /* 06009d98 CMP EAX,0x1 */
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
    c->eip = 0x6009d98u; recomp_jump(c, 0x6009d9bu); return;
}

void fn_06009d9b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 06009d9b SETE CL */
    c->eip = 0x6009d9bu; recomp_jump(c, 0x6009d9eu); return;
}

void fn_06009d9e(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)((uint8_t)c->r[1]);  /* 06009d9e MOVZX EDX,CL */
    c->eip = 0x6009d9eu; recomp_jump(c, 0x6009da1u); return;
}

void fn_06009da1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 06009da1 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x6009da1u; recomp_jump(c, 0x6009da4u); return;
}

void fn_06009da4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 06009da4 LEA EAX,dword ptr [EBP + -0x40] */
    c->eip = 0x6009da4u; recomp_jump(c, 0x6009da7u); return;
}

void fn_06009da7(X86 *RECOMP_CTX c) {
    {   /* 06009da7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009da7u; recomp_jump(c, 0x6009da8u); return;
}

void fn_06009da8(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06009da8 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6009da8u; recomp_jump(c, 0x6009dabu); return;
}

void fn_06009dab(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06009dab MOV ECX,EDI */
    c->eip = 0x6009dabu; recomp_jump(c, 0x6009dadu); return;
}

void fn_06009dad(X86 *RECOMP_CTX c) {
    {   /* 06009dad FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6009dadu; recomp_jump(c, 0x6009db0u); return;
}

void fn_06009db0(X86 *RECOMP_CTX c) {
    {   /* 06009db0 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009db5u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6009db0u; recomp_jump(c, 0x6009db5u); return;
}

void fn_06009db5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06009db5 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6009db5u; recomp_jump(c, 0x6009db8u); return;
}

void fn_06009db8(X86 *RECOMP_CTX c) {
    {   /* 06009db8 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009dbdu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6009db8u; recomp_jump(c, 0x6009dbdu); return;
}

void fn_06009dbd(X86 *RECOMP_CTX c) {
    {   /* 06009dbd CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x6009dbdu; recomp_jump(c, 0x6009dc1u); return;
}

void fn_06009dc1(X86 *RECOMP_CTX c) {
    {   /* 06009dc1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6009dc1u; recomp_jump(c, 0x6009dc2u); return;
}

void fn_06009dc2(X86 *RECOMP_CTX c) {
    {   /* 06009dc2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6009dc2u; recomp_jump(c, 0x6009dc3u); return;
}

void fn_06009dc3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6009dc3u; recomp_jump(c, 0x6009dd1u); return; }  /* 06009dc3 JNE 0x6009dd1 */
    c->eip = 0x6009dc3u; recomp_jump(c, 0x6009dc5u); return;
}

void fn_06009dc5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 06009dc5 MOV ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6009dc5u; recomp_jump(c, 0x6009dc8u); return;
}

void fn_06009dc8(X86 *RECOMP_CTX c) {
    {   /* 06009dc8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009dc8u; recomp_jump(c, 0x6009dc9u); return;
}

void fn_06009dc9(X86 *RECOMP_CTX c) {
    {   /* 06009dc9 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009dceu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6009dc9u; recomp_jump(c, 0x6009dceu); return;
}

void fn_06009dce(X86 *RECOMP_CTX c) {
    {   /* 06009dce ADD ESP,0x4 */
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
    c->eip = 0x6009dceu; recomp_jump(c, 0x6009dd1u); return;
}

void fn_06009dd1(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06009dd1 MOV ESP,EBP */
    c->eip = 0x6009dd1u; recomp_jump(c, 0x6009dd3u); return;
}

void fn_06009dd3(X86 *RECOMP_CTX c) {
    {   /* 06009dd3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6009dd3u; recomp_jump(c, 0x6009dd4u); return;
}

void fn_06009dd4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06009dd4 RET 0xc */
}

void fn_06009de0(X86 *RECOMP_CTX c) {
    {   /* 06009de0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009de0u; recomp_jump(c, 0x6009de1u); return;
}

void fn_06009de1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06009de1 MOV EBP,ESP */
    c->eip = 0x6009de1u; recomp_jump(c, 0x6009de3u); return;
}

void fn_06009de3(X86 *RECOMP_CTX c) {
    {   /* 06009de3 SUB ESP,0x3c */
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
    c->eip = 0x6009de3u; recomp_jump(c, 0x6009de6u); return;
}

void fn_06009de6(X86 *RECOMP_CTX c) {
    {   /* 06009de6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009de6u; recomp_jump(c, 0x6009de7u); return;
}

void fn_06009de7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06009de7 MOV ESI,ECX */
    c->eip = 0x6009de7u; recomp_jump(c, 0x6009de9u); return;
}

void fn_06009de9(X86 *RECOMP_CTX c) {
    {   /* 06009de9 PUSH 0x60d7e7c */
        uint32_t v_ = 0x60d7e7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009de9u; recomp_jump(c, 0x6009deeu); return;
}

void fn_06009dee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06009dee LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6009deeu; recomp_jump(c, 0x6009df1u); return;
}

void fn_06009df1(X86 *RECOMP_CTX c) {
    {   /* 06009df1 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009df7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009df1u; recomp_jump(c, 0x6009df7u); return;
}

void fn_06009df7(X86 *RECOMP_CTX c) {
    {   /* 06009df7 CMP dword ptr [EBP + -0x4],0x10 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    c->eip = 0x6009df7u; recomp_jump(c, 0x6009dfbu); return;
}

void fn_06009dfb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06009dfb MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6009dfbu; recomp_jump(c, 0x6009dfeu); return;
}

void fn_06009dfe(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x6009dfeu; recomp_jump(c, 0x6009e03u); return; }  /* 06009dfe JAE 0x6009e03 */
    c->eip = 0x6009dfeu; recomp_jump(c, 0x6009e00u); return;
}

void fn_06009e00(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06009e00 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6009e00u; recomp_jump(c, 0x6009e03u); return;
}

void fn_06009e03(X86 *RECOMP_CTX c) {
    {   /* 06009e03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009e03u; recomp_jump(c, 0x6009e04u); return;
}

void fn_06009e04(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06009e04 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6009e04u; recomp_jump(c, 0x6009e07u); return;
}

void fn_06009e07(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 06009e07 MOV dword ptr [EBP + -0x3c],0x1 */
    c->eip = 0x6009e07u; recomp_jump(c, 0x6009e0eu); return;
}

void fn_06009e0e(X86 *RECOMP_CTX c) {
    {   /* 06009e0e CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009e13u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x6009e0eu; recomp_jump(c, 0x6009e13u); return;
}

void fn_06009e13(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 06009e13 FLD double ptr [0x60d79c8] */
    c->eip = 0x6009e13u; recomp_jump(c, 0x6009e19u); return;
}

void fn_06009e19(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 06009e19 LEA EAX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6009e19u; recomp_jump(c, 0x6009e1cu); return;
}

void fn_06009e1c(X86 *RECOMP_CTX c) {
    {   /* 06009e1c FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6009e1cu; recomp_jump(c, 0x6009e1fu); return;
}

void fn_06009e1f(X86 *RECOMP_CTX c) {
    {   /* 06009e1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009e1fu; recomp_jump(c, 0x6009e20u); return;
}

void fn_06009e20(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06009e20 MOV ECX,ESI */
    c->eip = 0x6009e20u; recomp_jump(c, 0x6009e22u); return;
}

void fn_06009e22(X86 *RECOMP_CTX c) {
    {   /* 06009e22 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009e27u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6009e22u; recomp_jump(c, 0x6009e27u); return;
}

void fn_06009e27(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06009e27 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6009e27u; recomp_jump(c, 0x6009e2au); return;
}

void fn_06009e2a(X86 *RECOMP_CTX c) {
    {   /* 06009e2a CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009e2fu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6009e2au; recomp_jump(c, 0x6009e2fu); return;
}

void fn_06009e2f(X86 *RECOMP_CTX c) {
    {   /* 06009e2f CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x6009e2fu; recomp_jump(c, 0x6009e33u); return;
}

void fn_06009e33(X86 *RECOMP_CTX c) {
    {   /* 06009e33 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6009e33u; recomp_jump(c, 0x6009e34u); return;
}

void fn_06009e34(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6009e34u; recomp_jump(c, 0x6009e42u); return; }  /* 06009e34 JNE 0x6009e42 */
    c->eip = 0x6009e34u; recomp_jump(c, 0x6009e36u); return;
}

void fn_06009e36(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 06009e36 MOV ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6009e36u; recomp_jump(c, 0x6009e39u); return;
}

void fn_06009e39(X86 *RECOMP_CTX c) {
    {   /* 06009e39 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009e39u; recomp_jump(c, 0x6009e3au); return;
}

void fn_06009e3a(X86 *RECOMP_CTX c) {
    {   /* 06009e3a CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009e3fu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6009e3au; recomp_jump(c, 0x6009e3fu); return;
}

void fn_06009e3f(X86 *RECOMP_CTX c) {
    {   /* 06009e3f ADD ESP,0x4 */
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
    c->eip = 0x6009e3fu; recomp_jump(c, 0x6009e42u); return;
}

void fn_06009e42(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06009e42 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6009e42u; recomp_jump(c, 0x6009e45u); return;
}

void fn_06009e45(X86 *RECOMP_CTX c) {
    {   /* 06009e45 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009e4bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009e45u; recomp_jump(c, 0x6009e4bu); return;
}

void fn_06009e4b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06009e4b MOV ESP,EBP */
    c->eip = 0x6009e4bu; recomp_jump(c, 0x6009e4du); return;
}

void fn_06009e4d(X86 *RECOMP_CTX c) {
    {   /* 06009e4d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6009e4du; recomp_jump(c, 0x6009e4eu); return;
}

void fn_06009e4e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06009e4e RET 0xc */
}

void fn_06009e60(X86 *RECOMP_CTX c) {
    {   /* 06009e60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009e60u; recomp_jump(c, 0x6009e61u); return;
}

void fn_06009e61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06009e61 MOV EBP,ESP */
    c->eip = 0x6009e61u; recomp_jump(c, 0x6009e63u); return;
}

void fn_06009e63(X86 *RECOMP_CTX c) {
    {   /* 06009e63 SUB ESP,0x20 */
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
    c->eip = 0x6009e63u; recomp_jump(c, 0x6009e66u); return;
}

void fn_06009e66(X86 *RECOMP_CTX c) {
    {   /* 06009e66 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009e66u; recomp_jump(c, 0x6009e67u); return;
}

void fn_06009e67(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06009e67 MOV ESI,ECX */
    c->eip = 0x6009e67u; recomp_jump(c, 0x6009e69u); return;
}

void fn_06009e69(X86 *RECOMP_CTX c) {
    {   /* 06009e69 PUSH 0x60d7e84 */
        uint32_t v_ = 0x60d7e84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009e69u; recomp_jump(c, 0x6009e6eu); return;
}

void fn_06009e6e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 06009e6e LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x6009e6eu; recomp_jump(c, 0x6009e71u); return;
}

void fn_06009e71(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 06009e71 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x6009e71u; recomp_jump(c, 0x6009e78u); return;
}

void fn_06009e78(X86 *RECOMP_CTX c) {
    {   /* 06009e78 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009e7du);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x6009e78u; recomp_jump(c, 0x6009e7du); return;
}

void fn_06009e7d(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 06009e7d FLD double ptr [0x60d79c8] */
    c->eip = 0x6009e7du; recomp_jump(c, 0x6009e83u); return;
}

void fn_06009e83(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 06009e83 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x6009e83u; recomp_jump(c, 0x6009e86u); return;
}

void fn_06009e86(X86 *RECOMP_CTX c) {
    {   /* 06009e86 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6009e86u; recomp_jump(c, 0x6009e89u); return;
}

void fn_06009e89(X86 *RECOMP_CTX c) {
    {   /* 06009e89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009e89u; recomp_jump(c, 0x6009e8au); return;
}

void fn_06009e8a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06009e8a MOV ECX,ESI */
    c->eip = 0x6009e8au; recomp_jump(c, 0x6009e8cu); return;
}

void fn_06009e8c(X86 *RECOMP_CTX c) {
    {   /* 06009e8c CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009e91u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6009e8cu; recomp_jump(c, 0x6009e91u); return;
}

void fn_06009e91(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06009e91 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6009e91u; recomp_jump(c, 0x6009e94u); return;
}

void fn_06009e94(X86 *RECOMP_CTX c) {
    {   /* 06009e94 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009e99u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6009e94u; recomp_jump(c, 0x6009e99u); return;
}

void fn_06009e99(X86 *RECOMP_CTX c) {
    {   /* 06009e99 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x6009e99u; recomp_jump(c, 0x6009e9du); return;
}

void fn_06009e9d(X86 *RECOMP_CTX c) {
    {   /* 06009e9d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6009e9du; recomp_jump(c, 0x6009e9eu); return;
}

void fn_06009e9e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6009e9eu; recomp_jump(c, 0x6009eacu); return; }  /* 06009e9e JNE 0x6009eac */
    c->eip = 0x6009e9eu; recomp_jump(c, 0x6009ea0u); return;
}

void fn_06009ea0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 06009ea0 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6009ea0u; recomp_jump(c, 0x6009ea3u); return;
}

void fn_06009ea3(X86 *RECOMP_CTX c) {
    {   /* 06009ea3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009ea3u; recomp_jump(c, 0x6009ea4u); return;
}

void fn_06009ea4(X86 *RECOMP_CTX c) {
    {   /* 06009ea4 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009ea9u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6009ea4u; recomp_jump(c, 0x6009ea9u); return;
}

void fn_06009ea9(X86 *RECOMP_CTX c) {
    {   /* 06009ea9 ADD ESP,0x4 */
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
    c->eip = 0x6009ea9u; recomp_jump(c, 0x6009eacu); return;
}

void fn_06009eac(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06009eac MOV ESP,EBP */
    c->eip = 0x6009eacu; recomp_jump(c, 0x6009eaeu); return;
}

void fn_06009eae(X86 *RECOMP_CTX c) {
    {   /* 06009eae POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6009eaeu; recomp_jump(c, 0x6009eafu); return;
}

void fn_06009eaf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06009eaf RET 0xc */
}

void fn_06009ec0(X86 *RECOMP_CTX c) {
    {   /* 06009ec0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009ec0u; recomp_jump(c, 0x6009ec1u); return;
}

void fn_06009ec1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06009ec1 MOV EBP,ESP */
    c->eip = 0x6009ec1u; recomp_jump(c, 0x6009ec3u); return;
}

void fn_06009ec3(X86 *RECOMP_CTX c) {
    {   /* 06009ec3 SUB ESP,0x74 */
        uint32_t a_ = c->r[4], b_ = 0x74u;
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
    c->eip = 0x6009ec3u; recomp_jump(c, 0x6009ec6u); return;
}

void fn_06009ec6(X86 *RECOMP_CTX c) {
    {   /* 06009ec6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009ec6u; recomp_jump(c, 0x6009ec7u); return;
}

void fn_06009ec7(X86 *RECOMP_CTX c) {
    {   /* 06009ec7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009ec7u; recomp_jump(c, 0x6009ec8u); return;
}

void fn_06009ec8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06009ec8 MOV EDI,ECX */
    c->eip = 0x6009ec8u; recomp_jump(c, 0x6009ecau); return;
}

void fn_06009eca(X86 *RECOMP_CTX c) {
    {   /* 06009eca PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009ecau; recomp_jump(c, 0x6009ecfu); return;
}

void fn_06009ecf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06009ecf LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6009ecfu; recomp_jump(c, 0x6009ed2u); return;
}

void fn_06009ed2(X86 *RECOMP_CTX c) {
    {   /* 06009ed2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009ed8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009ed2u; recomp_jump(c, 0x6009ed8u); return;
}

void fn_06009ed8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06009ed8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6009ed8u; recomp_jump(c, 0x6009edeu); return;
}

void fn_06009ede(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06009ede MOV EAX,dword ptr [ECX] */
    c->eip = 0x6009edeu; recomp_jump(c, 0x6009ee0u); return;
}

void fn_06009ee0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06009ee0 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6009ee0u; recomp_jump(c, 0x6009ee3u); return;
}

void fn_06009ee3(X86 *RECOMP_CTX c) {
    {   /* 06009ee3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009ee3u; recomp_jump(c, 0x6009ee4u); return;
}

void fn_06009ee4(X86 *RECOMP_CTX c) {
    {   /* 06009ee4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6009ee7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009ee4u; recomp_jump(c, 0x6009ee7u); return;
}

void fn_06009ee7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06009ee7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6009ee7u; recomp_jump(c, 0x6009eeau); return;
}

void fn_06009eea(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06009eea MOV ESI,EAX */
    c->eip = 0x6009eeau; recomp_jump(c, 0x6009eecu); return;
}

void fn_06009eec(X86 *RECOMP_CTX c) {
    {   /* 06009eec CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009ef2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009eecu; recomp_jump(c, 0x6009ef2u); return;
}

void fn_06009ef2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06009ef2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6009ef2u; recomp_jump(c, 0x6009ef4u); return;
}

void fn_06009ef4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 06009ef4 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x6009ef4u; recomp_jump(c, 0x6009ef7u); return;
}

void fn_06009ef7(X86 *RECOMP_CTX c) {
    {   /* 06009ef7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009ef7u; recomp_jump(c, 0x6009ef8u); return;
}

void fn_06009ef8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06009ef8 MOV ECX,ESI */
    c->eip = 0x6009ef8u; recomp_jump(c, 0x6009efau); return;
}

void fn_06009efa(X86 *RECOMP_CTX c) {
    {   /* 06009efa CALL dword ptr [EAX + 0x68] */
        uint32_t t_ = rd32((c->r[0] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], 0x6009efdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009efau; recomp_jump(c, 0x6009efdu); return;
}

void fn_06009efd(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 06009efd LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x6009efdu; recomp_jump(c, 0x6009f00u); return;
}

void fn_06009f00(X86 *RECOMP_CTX c) {
    {   /* 06009f00 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009f00u; recomp_jump(c, 0x6009f01u); return;
}

void fn_06009f01(X86 *RECOMP_CTX c) {
    {   /* 06009f01 PUSH 0x60d7e90 */
        uint32_t v_ = 0x60d7e90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009f01u; recomp_jump(c, 0x6009f06u); return;
}

void fn_06009f06(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 06009f06 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x6009f06u; recomp_jump(c, 0x6009f09u); return;
}

void fn_06009f09(X86 *RECOMP_CTX c) {
    {   /* 06009f09 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009f0fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009f09u; recomp_jump(c, 0x6009f0fu); return;
}

void fn_06009f0f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06009f0f MOV ECX,EAX */
    c->eip = 0x6009f0fu; recomp_jump(c, 0x6009f11u); return;
}

void fn_06009f11(X86 *RECOMP_CTX c) {
    {   /* 06009f11 CALL dword ptr [0x60d71b4] */
        uint32_t t_ = rd32(0x60d71b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009f17u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009f11u; recomp_jump(c, 0x6009f17u); return;
}

void fn_06009f17(X86 *RECOMP_CTX c) {
    {   /* 06009f17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009f17u; recomp_jump(c, 0x6009f18u); return;
}

void fn_06009f18(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06009f18 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6009f18u; recomp_jump(c, 0x6009f1bu); return;
}

void fn_06009f1b(X86 *RECOMP_CTX c) {
    {   /* 06009f1b CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x6009f21u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009f1bu; recomp_jump(c, 0x6009f21u); return;
}

void fn_06009f21(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 06009f21 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x6009f21u; recomp_jump(c, 0x6009f24u); return;
}

void fn_06009f24(X86 *RECOMP_CTX c) {
    {   /* 06009f24 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009f2au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009f24u; recomp_jump(c, 0x6009f2au); return;
}

void fn_06009f2a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 06009f2a LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6009f2au; recomp_jump(c, 0x6009f2du); return;
}

void fn_06009f2d(X86 *RECOMP_CTX c) {
    {   /* 06009f2d CALL 0x6009a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009f32u);
        recomp_call(c, 0x6009a70u);
    }
    c->eip = 0x6009f2du; recomp_jump(c, 0x6009f32u); return;
}

void fn_06009f32(X86 *RECOMP_CTX c) {
    {   /* 06009f32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009f32u; recomp_jump(c, 0x6009f33u); return;
}

void fn_06009f33(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 06009f33 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x6009f33u; recomp_jump(c, 0x6009f36u); return;
}

void fn_06009f36(X86 *RECOMP_CTX c) {
    {   /* 06009f36 CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009f3bu);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x6009f36u; recomp_jump(c, 0x6009f3bu); return;
}

void fn_06009f3b(X86 *RECOMP_CTX c) {
    {   /* 06009f3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009f3bu; recomp_jump(c, 0x6009f3cu); return;
}

void fn_06009f3c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06009f3c MOV ECX,EDI */
    c->eip = 0x6009f3cu; recomp_jump(c, 0x6009f3eu); return;
}

void fn_06009f3e(X86 *RECOMP_CTX c) {
    {   /* 06009f3e CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009f43u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6009f3eu; recomp_jump(c, 0x6009f43u); return;
}

void fn_06009f43(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 06009f43 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x6009f43u; recomp_jump(c, 0x6009f46u); return;
}

void fn_06009f46(X86 *RECOMP_CTX c) {
    {   /* 06009f46 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009f4bu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6009f46u; recomp_jump(c, 0x6009f4bu); return;
}

void fn_06009f4b(X86 *RECOMP_CTX c) {
    {   /* 06009f4b CMP byte ptr [EBP + -0x6c],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffff94u);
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
    c->eip = 0x6009f4bu; recomp_jump(c, 0x6009f4fu); return;
}

void fn_06009f4f(X86 *RECOMP_CTX c) {
    {   /* 06009f4f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6009f4fu; recomp_jump(c, 0x6009f50u); return;
}

void fn_06009f50(X86 *RECOMP_CTX c) {
    {   /* 06009f50 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6009f50u; recomp_jump(c, 0x6009f51u); return;
}

void fn_06009f51(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6009f51u; recomp_jump(c, 0x6009f5fu); return; }  /* 06009f51 JNE 0x6009f5f */
    c->eip = 0x6009f51u; recomp_jump(c, 0x6009f53u); return;
}

void fn_06009f53(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffa0u));  /* 06009f53 MOV EAX,dword ptr [EBP + -0x60] */
    c->eip = 0x6009f53u; recomp_jump(c, 0x6009f56u); return;
}

void fn_06009f56(X86 *RECOMP_CTX c) {
    {   /* 06009f56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009f56u; recomp_jump(c, 0x6009f57u); return;
}

void fn_06009f57(X86 *RECOMP_CTX c) {
    {   /* 06009f57 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009f5cu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6009f57u; recomp_jump(c, 0x6009f5cu); return;
}

void fn_06009f5c(X86 *RECOMP_CTX c) {
    {   /* 06009f5c ADD ESP,0x4 */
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
    c->eip = 0x6009f5cu; recomp_jump(c, 0x6009f5fu); return;
}

void fn_06009f5f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06009f5f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6009f5fu; recomp_jump(c, 0x6009f62u); return;
}

void fn_06009f62(X86 *RECOMP_CTX c) {
    {   /* 06009f62 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009f68u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009f62u; recomp_jump(c, 0x6009f68u); return;
}

void fn_06009f68(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 06009f68 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x6009f68u; recomp_jump(c, 0x6009f6bu); return;
}

void fn_06009f6b(X86 *RECOMP_CTX c) {
    {   /* 06009f6b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009f71u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009f6bu; recomp_jump(c, 0x6009f71u); return;
}

void fn_06009f71(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06009f71 MOV ESP,EBP */
    c->eip = 0x6009f71u; recomp_jump(c, 0x6009f73u); return;
}

void fn_06009f73(X86 *RECOMP_CTX c) {
    {   /* 06009f73 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6009f73u; recomp_jump(c, 0x6009f74u); return;
}

void fn_06009f74(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06009f74 RET 0xc */
}

void fn_06009f80(X86 *RECOMP_CTX c) {
    {   /* 06009f80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009f80u; recomp_jump(c, 0x6009f81u); return;
}

void fn_06009f81(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06009f81 MOV EBP,ESP */
    c->eip = 0x6009f81u; recomp_jump(c, 0x6009f83u); return;
}

void fn_06009f83(X86 *RECOMP_CTX c) {
    {   /* 06009f83 SUB ESP,0x20 */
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
    c->eip = 0x6009f83u; recomp_jump(c, 0x6009f86u); return;
}

void fn_06009f86(X86 *RECOMP_CTX c) {
    {   /* 06009f86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009f86u; recomp_jump(c, 0x6009f87u); return;
}

void fn_06009f87(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06009f87 MOV ESI,ECX */
    c->eip = 0x6009f87u; recomp_jump(c, 0x6009f89u); return;
}

void fn_06009f89(X86 *RECOMP_CTX c) {
    {   /* 06009f89 PUSH 0x60d7e84 */
        uint32_t v_ = 0x60d7e84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009f89u; recomp_jump(c, 0x6009f8eu); return;
}

void fn_06009f8e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 06009f8e LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x6009f8eu; recomp_jump(c, 0x6009f91u); return;
}

void fn_06009f91(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 06009f91 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x6009f91u; recomp_jump(c, 0x6009f98u); return;
}

void fn_06009f98(X86 *RECOMP_CTX c) {
    {   /* 06009f98 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009f9du);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x6009f98u; recomp_jump(c, 0x6009f9du); return;
}

void fn_06009f9d(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 06009f9d FLD double ptr [0x60d79c8] */
    c->eip = 0x6009f9du; recomp_jump(c, 0x6009fa3u); return;
}

void fn_06009fa3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 06009fa3 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x6009fa3u; recomp_jump(c, 0x6009fa6u); return;
}

void fn_06009fa6(X86 *RECOMP_CTX c) {
    {   /* 06009fa6 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6009fa6u; recomp_jump(c, 0x6009fa9u); return;
}

void fn_06009fa9(X86 *RECOMP_CTX c) {
    {   /* 06009fa9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009fa9u; recomp_jump(c, 0x6009faau); return;
}

void fn_06009faa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06009faa MOV ECX,ESI */
    c->eip = 0x6009faau; recomp_jump(c, 0x6009facu); return;
}

void fn_06009fac(X86 *RECOMP_CTX c) {
    {   /* 06009fac CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009fb1u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6009facu; recomp_jump(c, 0x6009fb1u); return;
}

void fn_06009fb1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06009fb1 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6009fb1u; recomp_jump(c, 0x6009fb4u); return;
}

void fn_06009fb4(X86 *RECOMP_CTX c) {
    {   /* 06009fb4 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009fb9u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6009fb4u; recomp_jump(c, 0x6009fb9u); return;
}

void fn_06009fb9(X86 *RECOMP_CTX c) {
    {   /* 06009fb9 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x6009fb9u; recomp_jump(c, 0x6009fbdu); return;
}

void fn_06009fbd(X86 *RECOMP_CTX c) {
    {   /* 06009fbd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6009fbdu; recomp_jump(c, 0x6009fbeu); return;
}

void fn_06009fbe(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6009fbeu; recomp_jump(c, 0x6009fccu); return; }  /* 06009fbe JNE 0x6009fcc */
    c->eip = 0x6009fbeu; recomp_jump(c, 0x6009fc0u); return;
}

void fn_06009fc0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 06009fc0 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6009fc0u; recomp_jump(c, 0x6009fc3u); return;
}

void fn_06009fc3(X86 *RECOMP_CTX c) {
    {   /* 06009fc3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009fc3u; recomp_jump(c, 0x6009fc4u); return;
}

void fn_06009fc4(X86 *RECOMP_CTX c) {
    {   /* 06009fc4 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009fc9u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6009fc4u; recomp_jump(c, 0x6009fc9u); return;
}

void fn_06009fc9(X86 *RECOMP_CTX c) {
    {   /* 06009fc9 ADD ESP,0x4 */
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
    c->eip = 0x6009fc9u; recomp_jump(c, 0x6009fccu); return;
}

void fn_06009fcc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06009fcc MOV ESP,EBP */
    c->eip = 0x6009fccu; recomp_jump(c, 0x6009fceu); return;
}

void fn_06009fce(X86 *RECOMP_CTX c) {
    {   /* 06009fce POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6009fceu; recomp_jump(c, 0x6009fcfu); return;
}

void fn_06009fcf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06009fcf RET 0xc */
}

void fn_06009fe0(X86 *RECOMP_CTX c) {
    {   /* 06009fe0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009fe0u; recomp_jump(c, 0x6009fe1u); return;
}

void fn_06009fe1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06009fe1 MOV EBP,ESP */
    c->eip = 0x6009fe1u; recomp_jump(c, 0x6009fe3u); return;
}

void fn_06009fe3(X86 *RECOMP_CTX c) {
    {   /* 06009fe3 SUB ESP,0x74 */
        uint32_t a_ = c->r[4], b_ = 0x74u;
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
    c->eip = 0x6009fe3u; recomp_jump(c, 0x6009fe6u); return;
}

void fn_06009fe6(X86 *RECOMP_CTX c) {
    {   /* 06009fe6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009fe6u; recomp_jump(c, 0x6009fe7u); return;
}

void fn_06009fe7(X86 *RECOMP_CTX c) {
    {   /* 06009fe7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009fe7u; recomp_jump(c, 0x6009fe8u); return;
}

void fn_06009fe8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06009fe8 MOV EDI,ECX */
    c->eip = 0x6009fe8u; recomp_jump(c, 0x6009feau); return;
}

void fn_06009fea(X86 *RECOMP_CTX c) {
    {   /* 06009fea PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6009feau; recomp_jump(c, 0x6009fefu); return;
}

void fn_06009fef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06009fef LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6009fefu; recomp_jump(c, 0x6009ff2u); return;
}

void fn_06009ff2(X86 *RECOMP_CTX c) {
    {   /* 06009ff2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6009ff8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6009ff2u; recomp_jump(c, 0x6009ff8u); return;
}

void fn_06009ff8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06009ff8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6009ff8u; recomp_jump(c, 0x6009ffeu); return;
}

void fn_06009ffe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06009ffe MOV EAX,dword ptr [ECX] */
    c->eip = 0x6009ffeu; recomp_jump(c, 0x600a000u); return;
}

void fn_0600a000(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600a000 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600a000u; recomp_jump(c, 0x600a003u); return;
}

void fn_0600a003(X86 *RECOMP_CTX c) {
    {   /* 0600a003 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a003u; recomp_jump(c, 0x600a004u); return;
}

void fn_0600a004(X86 *RECOMP_CTX c) {
    {   /* 0600a004 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a007u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a004u; recomp_jump(c, 0x600a007u); return;
}

void fn_0600a007(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600a007 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600a007u; recomp_jump(c, 0x600a00au); return;
}

void fn_0600a00a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600a00a MOV ESI,EAX */
    c->eip = 0x600a00au; recomp_jump(c, 0x600a00cu); return;
}

void fn_0600a00c(X86 *RECOMP_CTX c) {
    {   /* 0600a00c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a012u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a00cu; recomp_jump(c, 0x600a012u); return;
}

void fn_0600a012(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600a012 MOV EAX,dword ptr [ESI] */
    c->eip = 0x600a012u; recomp_jump(c, 0x600a014u); return;
}

void fn_0600a014(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0600a014 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x600a014u; recomp_jump(c, 0x600a017u); return;
}

void fn_0600a017(X86 *RECOMP_CTX c) {
    {   /* 0600a017 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a017u; recomp_jump(c, 0x600a018u); return;
}

void fn_0600a018(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600a018 MOV ECX,ESI */
    c->eip = 0x600a018u; recomp_jump(c, 0x600a01au); return;
}

void fn_0600a01a(X86 *RECOMP_CTX c) {
    {   /* 0600a01a CALL dword ptr [EAX + 0x70] */
        uint32_t t_ = rd32((c->r[0] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a01du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a01au; recomp_jump(c, 0x600a01du); return;
}

void fn_0600a01d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0600a01d LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x600a01du; recomp_jump(c, 0x600a020u); return;
}

void fn_0600a020(X86 *RECOMP_CTX c) {
    {   /* 0600a020 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a020u; recomp_jump(c, 0x600a021u); return;
}

void fn_0600a021(X86 *RECOMP_CTX c) {
    {   /* 0600a021 PUSH 0x60d7e90 */
        uint32_t v_ = 0x60d7e90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a021u; recomp_jump(c, 0x600a026u); return;
}

void fn_0600a026(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0600a026 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x600a026u; recomp_jump(c, 0x600a029u); return;
}

void fn_0600a029(X86 *RECOMP_CTX c) {
    {   /* 0600a029 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a02fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a029u; recomp_jump(c, 0x600a02fu); return;
}

void fn_0600a02f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0600a02f MOV ECX,EAX */
    c->eip = 0x600a02fu; recomp_jump(c, 0x600a031u); return;
}

void fn_0600a031(X86 *RECOMP_CTX c) {
    {   /* 0600a031 CALL dword ptr [0x60d71b4] */
        uint32_t t_ = rd32(0x60d71b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a037u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a031u; recomp_jump(c, 0x600a037u); return;
}

void fn_0600a037(X86 *RECOMP_CTX c) {
    {   /* 0600a037 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a037u; recomp_jump(c, 0x600a038u); return;
}

void fn_0600a038(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600a038 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600a038u; recomp_jump(c, 0x600a03bu); return;
}

void fn_0600a03b(X86 *RECOMP_CTX c) {
    {   /* 0600a03b CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x600a041u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a03bu; recomp_jump(c, 0x600a041u); return;
}

void fn_0600a041(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0600a041 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x600a041u; recomp_jump(c, 0x600a044u); return;
}

void fn_0600a044(X86 *RECOMP_CTX c) {
    {   /* 0600a044 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a04au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a044u; recomp_jump(c, 0x600a04au); return;
}

void fn_0600a04a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0600a04a LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600a04au; recomp_jump(c, 0x600a04du); return;
}

void fn_0600a04d(X86 *RECOMP_CTX c) {
    {   /* 0600a04d CALL 0x6009a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a052u);
        recomp_call(c, 0x6009a70u);
    }
    c->eip = 0x600a04du; recomp_jump(c, 0x600a052u); return;
}

void fn_0600a052(X86 *RECOMP_CTX c) {
    {   /* 0600a052 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a052u; recomp_jump(c, 0x600a053u); return;
}

void fn_0600a053(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0600a053 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x600a053u; recomp_jump(c, 0x600a056u); return;
}

void fn_0600a056(X86 *RECOMP_CTX c) {
    {   /* 0600a056 CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a05bu);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x600a056u; recomp_jump(c, 0x600a05bu); return;
}

void fn_0600a05b(X86 *RECOMP_CTX c) {
    {   /* 0600a05b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a05bu; recomp_jump(c, 0x600a05cu); return;
}

void fn_0600a05c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0600a05c MOV ECX,EDI */
    c->eip = 0x600a05cu; recomp_jump(c, 0x600a05eu); return;
}

void fn_0600a05e(X86 *RECOMP_CTX c) {
    {   /* 0600a05e CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a063u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600a05eu; recomp_jump(c, 0x600a063u); return;
}

void fn_0600a063(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0600a063 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x600a063u; recomp_jump(c, 0x600a066u); return;
}

void fn_0600a066(X86 *RECOMP_CTX c) {
    {   /* 0600a066 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a06bu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600a066u; recomp_jump(c, 0x600a06bu); return;
}

void fn_0600a06b(X86 *RECOMP_CTX c) {
    {   /* 0600a06b CMP byte ptr [EBP + -0x6c],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffff94u);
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
    c->eip = 0x600a06bu; recomp_jump(c, 0x600a06fu); return;
}

void fn_0600a06f(X86 *RECOMP_CTX c) {
    {   /* 0600a06f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600a06fu; recomp_jump(c, 0x600a070u); return;
}

void fn_0600a070(X86 *RECOMP_CTX c) {
    {   /* 0600a070 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600a070u; recomp_jump(c, 0x600a071u); return;
}

void fn_0600a071(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600a071u; recomp_jump(c, 0x600a07fu); return; }  /* 0600a071 JNE 0x600a07f */
    c->eip = 0x600a071u; recomp_jump(c, 0x600a073u); return;
}

void fn_0600a073(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffa0u));  /* 0600a073 MOV EAX,dword ptr [EBP + -0x60] */
    c->eip = 0x600a073u; recomp_jump(c, 0x600a076u); return;
}

void fn_0600a076(X86 *RECOMP_CTX c) {
    {   /* 0600a076 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a076u; recomp_jump(c, 0x600a077u); return;
}

void fn_0600a077(X86 *RECOMP_CTX c) {
    {   /* 0600a077 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a07cu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600a077u; recomp_jump(c, 0x600a07cu); return;
}

void fn_0600a07c(X86 *RECOMP_CTX c) {
    {   /* 0600a07c ADD ESP,0x4 */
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
    c->eip = 0x600a07cu; recomp_jump(c, 0x600a07fu); return;
}

void fn_0600a07f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600a07f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600a07fu; recomp_jump(c, 0x600a082u); return;
}

void fn_0600a082(X86 *RECOMP_CTX c) {
    {   /* 0600a082 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a088u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a082u; recomp_jump(c, 0x600a088u); return;
}

void fn_0600a088(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0600a088 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x600a088u; recomp_jump(c, 0x600a08bu); return;
}

void fn_0600a08b(X86 *RECOMP_CTX c) {
    {   /* 0600a08b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a091u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a08bu; recomp_jump(c, 0x600a091u); return;
}

void fn_0600a091(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600a091 MOV ESP,EBP */
    c->eip = 0x600a091u; recomp_jump(c, 0x600a093u); return;
}

void fn_0600a093(X86 *RECOMP_CTX c) {
    {   /* 0600a093 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600a093u; recomp_jump(c, 0x600a094u); return;
}

void fn_0600a094(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600a094 RET 0xc */
}

void fn_0600a0a0(X86 *RECOMP_CTX c) {
    {   /* 0600a0a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a0a0u; recomp_jump(c, 0x600a0a1u); return;
}

void fn_0600a0a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600a0a1 MOV EBP,ESP */
    c->eip = 0x600a0a1u; recomp_jump(c, 0x600a0a3u); return;
}

void fn_0600a0a3(X86 *RECOMP_CTX c) {
    {   /* 0600a0a3 SUB ESP,0x24 */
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
    c->eip = 0x600a0a3u; recomp_jump(c, 0x600a0a6u); return;
}

void fn_0600a0a6(X86 *RECOMP_CTX c) {
    {   /* 0600a0a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a0a6u; recomp_jump(c, 0x600a0a7u); return;
}

void fn_0600a0a7(X86 *RECOMP_CTX c) {
    {   /* 0600a0a7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a0a7u; recomp_jump(c, 0x600a0a8u); return;
}

void fn_0600a0a8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0600a0a8 MOV EDI,ECX */
    c->eip = 0x600a0a8u; recomp_jump(c, 0x600a0aau); return;
}

void fn_0600a0aa(X86 *RECOMP_CTX c) {
    {   /* 0600a0aa PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a0aau; recomp_jump(c, 0x600a0afu); return;
}

void fn_0600a0af(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600a0af LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a0afu; recomp_jump(c, 0x600a0b2u); return;
}

void fn_0600a0b2(X86 *RECOMP_CTX c) {
    {   /* 0600a0b2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a0b8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a0b2u; recomp_jump(c, 0x600a0b8u); return;
}

void fn_0600a0b8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600a0b8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600a0b8u; recomp_jump(c, 0x600a0beu); return;
}

void fn_0600a0be(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600a0be MOV EAX,dword ptr [ECX] */
    c->eip = 0x600a0beu; recomp_jump(c, 0x600a0c0u); return;
}

void fn_0600a0c0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0600a0c0 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a0c0u; recomp_jump(c, 0x600a0c3u); return;
}

void fn_0600a0c3(X86 *RECOMP_CTX c) {
    {   /* 0600a0c3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a0c3u; recomp_jump(c, 0x600a0c4u); return;
}

void fn_0600a0c4(X86 *RECOMP_CTX c) {
    {   /* 0600a0c4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a0c7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a0c4u; recomp_jump(c, 0x600a0c7u); return;
}

void fn_0600a0c7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600a0c7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a0c7u; recomp_jump(c, 0x600a0cau); return;
}

void fn_0600a0ca(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600a0ca MOV ESI,EAX */
    c->eip = 0x600a0cau; recomp_jump(c, 0x600a0ccu); return;
}

void fn_0600a0cc(X86 *RECOMP_CTX c) {
    {   /* 0600a0cc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a0d2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a0ccu; recomp_jump(c, 0x600a0d2u); return;
}

void fn_0600a0d2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600a0d2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x600a0d2u; recomp_jump(c, 0x600a0d4u); return;
}

void fn_0600a0d4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600a0d4 MOV ECX,ESI */
    c->eip = 0x600a0d4u; recomp_jump(c, 0x600a0d6u); return;
}

void fn_0600a0d6(X86 *RECOMP_CTX c) {
    {   /* 0600a0d6 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a0d9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a0d6u; recomp_jump(c, 0x600a0d9u); return;
}

void fn_0600a0d9(X86 *RECOMP_CTX c) {
    {   /* 0600a0d9 PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a0d9u; recomp_jump(c, 0x600a0deu); return;
}

void fn_0600a0de(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600a0de LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a0deu; recomp_jump(c, 0x600a0e1u); return;
}

void fn_0600a0e1(X86 *RECOMP_CTX c) {
    {   /* 0600a0e1 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a0e7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a0e1u; recomp_jump(c, 0x600a0e7u); return;
}

void fn_0600a0e7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600a0e7 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600a0e7u; recomp_jump(c, 0x600a0edu); return;
}

void fn_0600a0ed(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0600a0ed MOV EDX,dword ptr [ECX] */
    c->eip = 0x600a0edu; recomp_jump(c, 0x600a0efu); return;
}

void fn_0600a0ef(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0600a0ef LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a0efu; recomp_jump(c, 0x600a0f2u); return;
}

void fn_0600a0f2(X86 *RECOMP_CTX c) {
    {   /* 0600a0f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a0f2u; recomp_jump(c, 0x600a0f3u); return;
}

void fn_0600a0f3(X86 *RECOMP_CTX c) {
    {   /* 0600a0f3 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a0f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a0f3u; recomp_jump(c, 0x600a0f6u); return;
}

void fn_0600a0f6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600a0f6 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a0f6u; recomp_jump(c, 0x600a0f9u); return;
}

void fn_0600a0f9(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600a0f9 MOV ESI,EAX */
    c->eip = 0x600a0f9u; recomp_jump(c, 0x600a0fbu); return;
}

void fn_0600a0fb(X86 *RECOMP_CTX c) {
    {   /* 0600a0fb CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a101u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a0fbu; recomp_jump(c, 0x600a101u); return;
}

void fn_0600a101(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0600a101 MOV EDX,dword ptr [ESI] */
    c->eip = 0x600a101u; recomp_jump(c, 0x600a103u); return;
}

void fn_0600a103(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600a103 MOV ECX,ESI */
    c->eip = 0x600a103u; recomp_jump(c, 0x600a105u); return;
}

void fn_0600a105(X86 *RECOMP_CTX c) {
    {   /* 0600a105 CALL dword ptr [EDX + 0x1c] */
        uint32_t t_ = rd32((c->r[2] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x600a108u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a105u; recomp_jump(c, 0x600a108u); return;
}

void fn_0600a108(X86 *RECOMP_CTX c) {
    {   /* 0600a108 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600a108u; recomp_jump(c, 0x600a10au); return;
}

void fn_0600a10a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600a10au; recomp_jump(c, 0x600a154u); return; }  /* 0600a10a JNE 0x600a154 */
    c->eip = 0x600a10au; recomp_jump(c, 0x600a10cu); return;
}

void fn_0600a10c(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d7e10u));  /* 0600a10c FLD double ptr [0x60d7e10] */
    c->eip = 0x600a10cu; recomp_jump(c, 0x600a112u); return;
}

void fn_0600a112(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)((uint8_t)c->r[0]));  /* 0600a112 MOV byte ptr [EBP + -0x1b],AL */
    c->eip = 0x600a112u; recomp_jump(c, 0x600a115u); return;
}

void fn_0600a115(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0600a115 LEA EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x600a115u; recomp_jump(c, 0x600a118u); return;
}

void fn_0600a118(X86 *RECOMP_CTX c) {
    {   /* 0600a118 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600a118u; recomp_jump(c, 0x600a11bu); return;
}

void fn_0600a11b(X86 *RECOMP_CTX c) {
    {   /* 0600a11b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a11bu; recomp_jump(c, 0x600a11cu); return;
}

void fn_0600a11c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0600a11c MOV ECX,EDI */
    c->eip = 0x600a11cu; recomp_jump(c, 0x600a11eu); return;
}

void fn_0600a11e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 0600a11e MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x600a11eu; recomp_jump(c, 0x600a125u); return;
}

void fn_0600a125(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 0600a125 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x600a125u; recomp_jump(c, 0x600a129u); return;
}

void fn_0600a129(X86 *RECOMP_CTX c) {
    {   /* 0600a129 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a12eu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600a129u; recomp_jump(c, 0x600a12eu); return;
}

void fn_0600a12e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0600a12e LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x600a12eu; recomp_jump(c, 0x600a131u); return;
}

void fn_0600a131(X86 *RECOMP_CTX c) {
    {   /* 0600a131 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a136u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600a131u; recomp_jump(c, 0x600a136u); return;
}

void fn_0600a136(X86 *RECOMP_CTX c) {
    {   /* 0600a136 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x600a136u; recomp_jump(c, 0x600a13au); return;
}

void fn_0600a13a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600a13au; recomp_jump(c, 0x600a206u); return; }  /* 0600a13a JNE 0x600a206 */
    c->eip = 0x600a13au; recomp_jump(c, 0x600a140u); return;
}

void fn_0600a140(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0600a140 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x600a140u; recomp_jump(c, 0x600a143u); return;
}

void fn_0600a143(X86 *RECOMP_CTX c) {
    {   /* 0600a143 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a143u; recomp_jump(c, 0x600a144u); return;
}

void fn_0600a144(X86 *RECOMP_CTX c) {
    {   /* 0600a144 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a149u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600a144u; recomp_jump(c, 0x600a149u); return;
}

void fn_0600a149(X86 *RECOMP_CTX c) {
    {   /* 0600a149 ADD ESP,0x4 */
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
    c->eip = 0x600a149u; recomp_jump(c, 0x600a14cu); return;
}

void fn_0600a14c(X86 *RECOMP_CTX c) {
    {   /* 0600a14c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600a14cu; recomp_jump(c, 0x600a14du); return;
}

void fn_0600a14d(X86 *RECOMP_CTX c) {
    {   /* 0600a14d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600a14du; recomp_jump(c, 0x600a14eu); return;
}

void fn_0600a14e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600a14e MOV ESP,EBP */
    c->eip = 0x600a14eu; recomp_jump(c, 0x600a150u); return;
}

void fn_0600a150(X86 *RECOMP_CTX c) {
    {   /* 0600a150 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600a150u; recomp_jump(c, 0x600a151u); return;
}

void fn_0600a151(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600a151 RET 0xc */
}

void fn_0600a154(X86 *RECOMP_CTX c) {
    {   /* 0600a154 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a154u; recomp_jump(c, 0x600a155u); return;
}

void fn_0600a155(X86 *RECOMP_CTX c) {
    {   /* 0600a155 PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a155u; recomp_jump(c, 0x600a15au); return;
}

void fn_0600a15a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600a15a LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a15au; recomp_jump(c, 0x600a15du); return;
}

void fn_0600a15d(X86 *RECOMP_CTX c) {
    {   /* 0600a15d CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a163u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a15du; recomp_jump(c, 0x600a163u); return;
}

void fn_0600a163(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600a163 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600a163u; recomp_jump(c, 0x600a169u); return;
}

void fn_0600a169(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0600a169 MOV EDX,dword ptr [ECX] */
    c->eip = 0x600a169u; recomp_jump(c, 0x600a16bu); return;
}

void fn_0600a16b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0600a16b LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a16bu; recomp_jump(c, 0x600a16eu); return;
}

void fn_0600a16e(X86 *RECOMP_CTX c) {
    {   /* 0600a16e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a16eu; recomp_jump(c, 0x600a16fu); return;
}

void fn_0600a16f(X86 *RECOMP_CTX c) {
    {   /* 0600a16f CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a172u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a16fu; recomp_jump(c, 0x600a172u); return;
}

void fn_0600a172(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600a172 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a172u; recomp_jump(c, 0x600a175u); return;
}

void fn_0600a175(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600a175 MOV ESI,EAX */
    c->eip = 0x600a175u; recomp_jump(c, 0x600a177u); return;
}

void fn_0600a177(X86 *RECOMP_CTX c) {
    {   /* 0600a177 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a17du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a177u; recomp_jump(c, 0x600a17du); return;
}

void fn_0600a17d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0600a17d MOV EDX,dword ptr [ESI] */
    c->eip = 0x600a17du; recomp_jump(c, 0x600a17fu); return;
}

void fn_0600a17f(X86 *RECOMP_CTX c) {
    {   /* 0600a17f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a17fu; recomp_jump(c, 0x600a181u); return;
}

void fn_0600a181(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600a181 MOV ECX,ESI */
    c->eip = 0x600a181u; recomp_jump(c, 0x600a183u); return;
}

void fn_0600a183(X86 *RECOMP_CTX c) {
    {   /* 0600a183 CALL dword ptr [EDX + 0x18] */
        uint32_t t_ = rd32((c->r[2] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a186u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a183u; recomp_jump(c, 0x600a186u); return;
}

void fn_0600a186(X86 *RECOMP_CTX c) {
    {   /* 0600a186 PUSH 0x60d7d54 */
        uint32_t v_ = 0x60d7d54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a186u; recomp_jump(c, 0x600a18bu); return;
}

void fn_0600a18b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600a18b LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a18bu; recomp_jump(c, 0x600a18eu); return;
}

void fn_0600a18e(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 0600a18e MOV BL,AL */
    c->eip = 0x600a18eu; recomp_jump(c, 0x600a190u); return;
}

void fn_0600a190(X86 *RECOMP_CTX c) {
    {   /* 0600a190 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a196u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a190u; recomp_jump(c, 0x600a196u); return;
}

void fn_0600a196(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600a196 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600a196u; recomp_jump(c, 0x600a19cu); return;
}

void fn_0600a19c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600a19c MOV EAX,dword ptr [ECX] */
    c->eip = 0x600a19cu; recomp_jump(c, 0x600a19eu); return;
}

void fn_0600a19e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0600a19e LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a19eu; recomp_jump(c, 0x600a1a1u); return;
}

void fn_0600a1a1(X86 *RECOMP_CTX c) {
    {   /* 0600a1a1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a1a1u; recomp_jump(c, 0x600a1a2u); return;
}

void fn_0600a1a2(X86 *RECOMP_CTX c) {
    {   /* 0600a1a2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a1a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a1a2u; recomp_jump(c, 0x600a1a5u); return;
}

void fn_0600a1a5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600a1a5 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a1a5u; recomp_jump(c, 0x600a1a8u); return;
}

void fn_0600a1a8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600a1a8 MOV ESI,EAX */
    c->eip = 0x600a1a8u; recomp_jump(c, 0x600a1aau); return;
}

void fn_0600a1aa(X86 *RECOMP_CTX c) {
    {   /* 0600a1aa CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a1b0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a1aau; recomp_jump(c, 0x600a1b0u); return;
}

void fn_0600a1b0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600a1b0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x600a1b0u; recomp_jump(c, 0x600a1b2u); return;
}

void fn_0600a1b2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600a1b2 MOV ECX,ESI */
    c->eip = 0x600a1b2u; recomp_jump(c, 0x600a1b4u); return;
}

void fn_0600a1b4(X86 *RECOMP_CTX c) {
    {   /* 0600a1b4 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a1b7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a1b4u; recomp_jump(c, 0x600a1b7u); return;
}

void fn_0600a1b7(X86 *RECOMP_CTX c) {
    {   /* 0600a1b7 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600a1b7u; recomp_jump(c, 0x600a1b9u); return;
}

void fn_0600a1b9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x600a1b9u; recomp_jump(c, 0x600a1c5u); return; }  /* 0600a1b9 JE 0x600a1c5 */
    c->eip = 0x600a1b9u; recomp_jump(c, 0x600a1bbu); return;
}

void fn_0600a1bb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0600a1bb MOV EDX,dword ptr [ESI] */
    c->eip = 0x600a1bbu; recomp_jump(c, 0x600a1bdu); return;
}

void fn_0600a1bd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600a1bd MOV ECX,ESI */
    c->eip = 0x600a1bdu; recomp_jump(c, 0x600a1bfu); return;
}

void fn_0600a1bf(X86 *RECOMP_CTX c) {
    {   /* 0600a1bf CALL dword ptr [EDX + 0x9c] */
        uint32_t t_ = rd32((c->r[2] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], 0x600a1c5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a1bfu; recomp_jump(c, 0x600a1c5u); return;
}

void fn_0600a1c5(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint8_t)c->r[3]);  /* 0600a1c5 MOVZX EAX,BL */
    c->eip = 0x600a1c5u; recomp_jump(c, 0x600a1c8u); return;
}

void fn_0600a1c8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0600a1c8 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x600a1c8u; recomp_jump(c, 0x600a1cbu); return;
}

void fn_0600a1cb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0600a1cb LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x600a1cbu; recomp_jump(c, 0x600a1ceu); return;
}

void fn_0600a1ce(X86 *RECOMP_CTX c) {
    {   /* 0600a1ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a1ceu; recomp_jump(c, 0x600a1cfu); return;
}

void fn_0600a1cf(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0600a1cf FILD dword ptr [EBP + -0x4] */
    c->eip = 0x600a1cfu; recomp_jump(c, 0x600a1d2u); return;
}

void fn_0600a1d2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0600a1d2 MOV ECX,EDI */
    c->eip = 0x600a1d2u; recomp_jump(c, 0x600a1d4u); return;
}

void fn_0600a1d4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 0600a1d4 MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x600a1d4u; recomp_jump(c, 0x600a1dbu); return;
}

void fn_0600a1db(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 0600a1db MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x600a1dbu; recomp_jump(c, 0x600a1dfu); return;
}

void fn_0600a1df(X86 *RECOMP_CTX c) {
    {   /* 0600a1df FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600a1dfu; recomp_jump(c, 0x600a1e2u); return;
}

void fn_0600a1e2(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 0600a1e2 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x600a1e2u; recomp_jump(c, 0x600a1e6u); return;
}

void fn_0600a1e6(X86 *RECOMP_CTX c) {
    {   /* 0600a1e6 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a1ebu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600a1e6u; recomp_jump(c, 0x600a1ebu); return;
}

void fn_0600a1eb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0600a1eb LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x600a1ebu; recomp_jump(c, 0x600a1eeu); return;
}

void fn_0600a1ee(X86 *RECOMP_CTX c) {
    {   /* 0600a1ee CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a1f3u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600a1eeu; recomp_jump(c, 0x600a1f3u); return;
}

void fn_0600a1f3(X86 *RECOMP_CTX c) {
    {   /* 0600a1f3 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x600a1f3u; recomp_jump(c, 0x600a1f7u); return;
}

void fn_0600a1f7(X86 *RECOMP_CTX c) {
    {   /* 0600a1f7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x600a1f7u; recomp_jump(c, 0x600a1f8u); return;
}

void fn_0600a1f8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600a1f8u; recomp_jump(c, 0x600a206u); return; }  /* 0600a1f8 JNE 0x600a206 */
    c->eip = 0x600a1f8u; recomp_jump(c, 0x600a1fau); return;
}

void fn_0600a1fa(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 0600a1fa MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x600a1fau; recomp_jump(c, 0x600a1fdu); return;
}

void fn_0600a1fd(X86 *RECOMP_CTX c) {
    {   /* 0600a1fd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a1fdu; recomp_jump(c, 0x600a1feu); return;
}

void fn_0600a1fe(X86 *RECOMP_CTX c) {
    {   /* 0600a1fe CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a203u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600a1feu; recomp_jump(c, 0x600a203u); return;
}

void fn_0600a203(X86 *RECOMP_CTX c) {
    {   /* 0600a203 ADD ESP,0x4 */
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
    c->eip = 0x600a203u; recomp_jump(c, 0x600a206u); return;
}

void fn_0600a206(X86 *RECOMP_CTX c) {
    {   /* 0600a206 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600a206u; recomp_jump(c, 0x600a207u); return;
}

void fn_0600a207(X86 *RECOMP_CTX c) {
    {   /* 0600a207 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600a207u; recomp_jump(c, 0x600a208u); return;
}

void fn_0600a208(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600a208 MOV ESP,EBP */
    c->eip = 0x600a208u; recomp_jump(c, 0x600a20au); return;
}

void fn_0600a20a(X86 *RECOMP_CTX c) {
    {   /* 0600a20a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600a20au; recomp_jump(c, 0x600a20bu); return;
}

void fn_0600a20b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600a20b RET 0xc */
}

void fn_0600a210(X86 *RECOMP_CTX c) {
    {   /* 0600a210 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a210u; recomp_jump(c, 0x600a211u); return;
}

void fn_0600a211(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600a211 MOV EBP,ESP */
    c->eip = 0x600a211u; recomp_jump(c, 0x600a213u); return;
}

void fn_0600a213(X86 *RECOMP_CTX c) {
    {   /* 0600a213 SUB ESP,0x24 */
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
    c->eip = 0x600a213u; recomp_jump(c, 0x600a216u); return;
}

void fn_0600a216(X86 *RECOMP_CTX c) {
    {   /* 0600a216 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a216u; recomp_jump(c, 0x600a217u); return;
}

void fn_0600a217(X86 *RECOMP_CTX c) {
    {   /* 0600a217 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a217u; recomp_jump(c, 0x600a218u); return;
}

void fn_0600a218(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0600a218 MOV EDI,ECX */
    c->eip = 0x600a218u; recomp_jump(c, 0x600a21au); return;
}

void fn_0600a21a(X86 *RECOMP_CTX c) {
    {   /* 0600a21a PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a21au; recomp_jump(c, 0x600a21fu); return;
}

void fn_0600a21f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600a21f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a21fu; recomp_jump(c, 0x600a222u); return;
}

void fn_0600a222(X86 *RECOMP_CTX c) {
    {   /* 0600a222 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a228u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a222u; recomp_jump(c, 0x600a228u); return;
}

void fn_0600a228(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600a228 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600a228u; recomp_jump(c, 0x600a22eu); return;
}

void fn_0600a22e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600a22e MOV EAX,dword ptr [ECX] */
    c->eip = 0x600a22eu; recomp_jump(c, 0x600a230u); return;
}

void fn_0600a230(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0600a230 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a230u; recomp_jump(c, 0x600a233u); return;
}

void fn_0600a233(X86 *RECOMP_CTX c) {
    {   /* 0600a233 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a233u; recomp_jump(c, 0x600a234u); return;
}

void fn_0600a234(X86 *RECOMP_CTX c) {
    {   /* 0600a234 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a237u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a234u; recomp_jump(c, 0x600a237u); return;
}

void fn_0600a237(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600a237 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a237u; recomp_jump(c, 0x600a23au); return;
}

void fn_0600a23a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600a23a MOV ESI,EAX */
    c->eip = 0x600a23au; recomp_jump(c, 0x600a23cu); return;
}

void fn_0600a23c(X86 *RECOMP_CTX c) {
    {   /* 0600a23c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a242u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a23cu; recomp_jump(c, 0x600a242u); return;
}

void fn_0600a242(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600a242 MOV EAX,dword ptr [ESI] */
    c->eip = 0x600a242u; recomp_jump(c, 0x600a244u); return;
}

void fn_0600a244(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600a244 MOV ECX,ESI */
    c->eip = 0x600a244u; recomp_jump(c, 0x600a246u); return;
}

void fn_0600a246(X86 *RECOMP_CTX c) {
    {   /* 0600a246 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x600a249u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a246u; recomp_jump(c, 0x600a249u); return;
}

void fn_0600a249(X86 *RECOMP_CTX c) {
    {   /* 0600a249 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600a249u; recomp_jump(c, 0x600a24bu); return;
}

void fn_0600a24b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600a24bu; recomp_jump(c, 0x600a295u); return; }  /* 0600a24b JNE 0x600a295 */
    c->eip = 0x600a24bu; recomp_jump(c, 0x600a24du); return;
}

void fn_0600a24d(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d7e10u));  /* 0600a24d FLD double ptr [0x60d7e10] */
    c->eip = 0x600a24du; recomp_jump(c, 0x600a253u); return;
}

void fn_0600a253(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0600a253 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x600a253u; recomp_jump(c, 0x600a256u); return;
}

void fn_0600a256(X86 *RECOMP_CTX c) {
    {   /* 0600a256 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a256u; recomp_jump(c, 0x600a257u); return;
}

void fn_0600a257(X86 *RECOMP_CTX c) {
    {   /* 0600a257 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600a257u; recomp_jump(c, 0x600a25au); return;
}

void fn_0600a25a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0600a25a MOV ECX,EDI */
    c->eip = 0x600a25au; recomp_jump(c, 0x600a25cu); return;
}

void fn_0600a25c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 0600a25c MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x600a25cu; recomp_jump(c, 0x600a263u); return;
}

void fn_0600a263(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 0600a263 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x600a263u; recomp_jump(c, 0x600a267u); return;
}

void fn_0600a267(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)((uint8_t)c->r[0]));  /* 0600a267 MOV byte ptr [EBP + -0x1b],AL */
    c->eip = 0x600a267u; recomp_jump(c, 0x600a26au); return;
}

void fn_0600a26a(X86 *RECOMP_CTX c) {
    {   /* 0600a26a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a26fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600a26au; recomp_jump(c, 0x600a26fu); return;
}

void fn_0600a26f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0600a26f LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x600a26fu; recomp_jump(c, 0x600a272u); return;
}

void fn_0600a272(X86 *RECOMP_CTX c) {
    {   /* 0600a272 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a277u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600a272u; recomp_jump(c, 0x600a277u); return;
}

void fn_0600a277(X86 *RECOMP_CTX c) {
    {   /* 0600a277 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x600a277u; recomp_jump(c, 0x600a27bu); return;
}

void fn_0600a27b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600a27bu; recomp_jump(c, 0x600a347u); return; }  /* 0600a27b JNE 0x600a347 */
    c->eip = 0x600a27bu; recomp_jump(c, 0x600a281u); return;
}

void fn_0600a281(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 0600a281 MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x600a281u; recomp_jump(c, 0x600a284u); return;
}

void fn_0600a284(X86 *RECOMP_CTX c) {
    {   /* 0600a284 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a284u; recomp_jump(c, 0x600a285u); return;
}

void fn_0600a285(X86 *RECOMP_CTX c) {
    {   /* 0600a285 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a28au);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600a285u; recomp_jump(c, 0x600a28au); return;
}

void fn_0600a28a(X86 *RECOMP_CTX c) {
    {   /* 0600a28a ADD ESP,0x4 */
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
    c->eip = 0x600a28au; recomp_jump(c, 0x600a28du); return;
}

void fn_0600a28d(X86 *RECOMP_CTX c) {
    {   /* 0600a28d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600a28du; recomp_jump(c, 0x600a28eu); return;
}

void fn_0600a28e(X86 *RECOMP_CTX c) {
    {   /* 0600a28e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600a28eu; recomp_jump(c, 0x600a28fu); return;
}

void fn_0600a28f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600a28f MOV ESP,EBP */
    c->eip = 0x600a28fu; recomp_jump(c, 0x600a291u); return;
}

void fn_0600a291(X86 *RECOMP_CTX c) {
    {   /* 0600a291 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600a291u; recomp_jump(c, 0x600a292u); return;
}

void fn_0600a292(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600a292 RET 0xc */
}

void fn_0600a295(X86 *RECOMP_CTX c) {
    {   /* 0600a295 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a295u; recomp_jump(c, 0x600a296u); return;
}

void fn_0600a296(X86 *RECOMP_CTX c) {
    {   /* 0600a296 PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a296u; recomp_jump(c, 0x600a29bu); return;
}

void fn_0600a29b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600a29b LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a29bu; recomp_jump(c, 0x600a29eu); return;
}

void fn_0600a29e(X86 *RECOMP_CTX c) {
    {   /* 0600a29e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a2a4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a29eu; recomp_jump(c, 0x600a2a4u); return;
}

void fn_0600a2a4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600a2a4 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600a2a4u; recomp_jump(c, 0x600a2aau); return;
}

void fn_0600a2aa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600a2aa MOV EAX,dword ptr [ECX] */
    c->eip = 0x600a2aau; recomp_jump(c, 0x600a2acu); return;
}

void fn_0600a2ac(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0600a2ac LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a2acu; recomp_jump(c, 0x600a2afu); return;
}

void fn_0600a2af(X86 *RECOMP_CTX c) {
    {   /* 0600a2af PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a2afu; recomp_jump(c, 0x600a2b0u); return;
}

void fn_0600a2b0(X86 *RECOMP_CTX c) {
    {   /* 0600a2b0 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a2b3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a2b0u; recomp_jump(c, 0x600a2b3u); return;
}

void fn_0600a2b3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600a2b3 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a2b3u; recomp_jump(c, 0x600a2b6u); return;
}

void fn_0600a2b6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600a2b6 MOV ESI,EAX */
    c->eip = 0x600a2b6u; recomp_jump(c, 0x600a2b8u); return;
}

void fn_0600a2b8(X86 *RECOMP_CTX c) {
    {   /* 0600a2b8 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a2beu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a2b8u; recomp_jump(c, 0x600a2beu); return;
}

void fn_0600a2be(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600a2be MOV EAX,dword ptr [ESI] */
    c->eip = 0x600a2beu; recomp_jump(c, 0x600a2c0u); return;
}

void fn_0600a2c0(X86 *RECOMP_CTX c) {
    {   /* 0600a2c0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a2c0u; recomp_jump(c, 0x600a2c2u); return;
}

void fn_0600a2c2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600a2c2 MOV ECX,ESI */
    c->eip = 0x600a2c2u; recomp_jump(c, 0x600a2c4u); return;
}

void fn_0600a2c4(X86 *RECOMP_CTX c) {
    {   /* 0600a2c4 CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a2c7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a2c4u; recomp_jump(c, 0x600a2c7u); return;
}

void fn_0600a2c7(X86 *RECOMP_CTX c) {
    {   /* 0600a2c7 PUSH 0x60d7d54 */
        uint32_t v_ = 0x60d7d54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a2c7u; recomp_jump(c, 0x600a2ccu); return;
}

void fn_0600a2cc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600a2cc LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a2ccu; recomp_jump(c, 0x600a2cfu); return;
}

void fn_0600a2cf(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 0600a2cf MOV BL,AL */
    c->eip = 0x600a2cfu; recomp_jump(c, 0x600a2d1u); return;
}

void fn_0600a2d1(X86 *RECOMP_CTX c) {
    {   /* 0600a2d1 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a2d7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a2d1u; recomp_jump(c, 0x600a2d7u); return;
}

void fn_0600a2d7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600a2d7 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600a2d7u; recomp_jump(c, 0x600a2ddu); return;
}

void fn_0600a2dd(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0600a2dd MOV EDX,dword ptr [ECX] */
    c->eip = 0x600a2ddu; recomp_jump(c, 0x600a2dfu); return;
}

void fn_0600a2df(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0600a2df LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a2dfu; recomp_jump(c, 0x600a2e2u); return;
}

void fn_0600a2e2(X86 *RECOMP_CTX c) {
    {   /* 0600a2e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a2e2u; recomp_jump(c, 0x600a2e3u); return;
}

void fn_0600a2e3(X86 *RECOMP_CTX c) {
    {   /* 0600a2e3 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a2e6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a2e3u; recomp_jump(c, 0x600a2e6u); return;
}

void fn_0600a2e6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600a2e6 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a2e6u; recomp_jump(c, 0x600a2e9u); return;
}

void fn_0600a2e9(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600a2e9 MOV ESI,EAX */
    c->eip = 0x600a2e9u; recomp_jump(c, 0x600a2ebu); return;
}

void fn_0600a2eb(X86 *RECOMP_CTX c) {
    {   /* 0600a2eb CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a2f1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a2ebu; recomp_jump(c, 0x600a2f1u); return;
}

void fn_0600a2f1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0600a2f1 MOV EDX,dword ptr [ESI] */
    c->eip = 0x600a2f1u; recomp_jump(c, 0x600a2f3u); return;
}

void fn_0600a2f3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600a2f3 MOV ECX,ESI */
    c->eip = 0x600a2f3u; recomp_jump(c, 0x600a2f5u); return;
}

void fn_0600a2f5(X86 *RECOMP_CTX c) {
    {   /* 0600a2f5 CALL dword ptr [EDX + 0x40] */
        uint32_t t_ = rd32((c->r[2] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a2f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a2f5u; recomp_jump(c, 0x600a2f8u); return;
}

void fn_0600a2f8(X86 *RECOMP_CTX c) {
    {   /* 0600a2f8 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600a2f8u; recomp_jump(c, 0x600a2fau); return;
}

void fn_0600a2fa(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x600a2fau; recomp_jump(c, 0x600a306u); return; }  /* 0600a2fa JE 0x600a306 */
    c->eip = 0x600a2fau; recomp_jump(c, 0x600a2fcu); return;
}

void fn_0600a2fc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600a2fc MOV EAX,dword ptr [ESI] */
    c->eip = 0x600a2fcu; recomp_jump(c, 0x600a2feu); return;
}

void fn_0600a2fe(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600a2fe MOV ECX,ESI */
    c->eip = 0x600a2feu; recomp_jump(c, 0x600a300u); return;
}

void fn_0600a300(X86 *RECOMP_CTX c) {
    {   /* 0600a300 CALL dword ptr [EAX + 0x9c] */
        uint32_t t_ = rd32((c->r[0] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], 0x600a306u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a300u; recomp_jump(c, 0x600a306u); return;
}

void fn_0600a306(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[3]);  /* 0600a306 MOVZX ECX,BL */
    c->eip = 0x600a306u; recomp_jump(c, 0x600a309u); return;
}

void fn_0600a309(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0600a309 MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x600a309u; recomp_jump(c, 0x600a30cu); return;
}

void fn_0600a30c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 0600a30c LEA EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x600a30cu; recomp_jump(c, 0x600a30fu); return;
}

void fn_0600a30f(X86 *RECOMP_CTX c) {
    {   /* 0600a30f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a30fu; recomp_jump(c, 0x600a310u); return;
}

void fn_0600a310(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0600a310 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x600a310u; recomp_jump(c, 0x600a313u); return;
}

void fn_0600a313(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0600a313 MOV ECX,EDI */
    c->eip = 0x600a313u; recomp_jump(c, 0x600a315u); return;
}

void fn_0600a315(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 0600a315 MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x600a315u; recomp_jump(c, 0x600a31cu); return;
}

void fn_0600a31c(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 0600a31c MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x600a31cu; recomp_jump(c, 0x600a320u); return;
}

void fn_0600a320(X86 *RECOMP_CTX c) {
    {   /* 0600a320 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600a320u; recomp_jump(c, 0x600a323u); return;
}

void fn_0600a323(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 0600a323 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x600a323u; recomp_jump(c, 0x600a327u); return;
}

void fn_0600a327(X86 *RECOMP_CTX c) {
    {   /* 0600a327 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a32cu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600a327u; recomp_jump(c, 0x600a32cu); return;
}

void fn_0600a32c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0600a32c LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x600a32cu; recomp_jump(c, 0x600a32fu); return;
}

void fn_0600a32f(X86 *RECOMP_CTX c) {
    {   /* 0600a32f CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a334u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600a32fu; recomp_jump(c, 0x600a334u); return;
}

void fn_0600a334(X86 *RECOMP_CTX c) {
    {   /* 0600a334 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x600a334u; recomp_jump(c, 0x600a338u); return;
}

void fn_0600a338(X86 *RECOMP_CTX c) {
    {   /* 0600a338 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x600a338u; recomp_jump(c, 0x600a339u); return;
}

void fn_0600a339(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600a339u; recomp_jump(c, 0x600a347u); return; }  /* 0600a339 JNE 0x600a347 */
    c->eip = 0x600a339u; recomp_jump(c, 0x600a33bu); return;
}

void fn_0600a33b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0600a33b MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x600a33bu; recomp_jump(c, 0x600a33eu); return;
}

void fn_0600a33e(X86 *RECOMP_CTX c) {
    {   /* 0600a33e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a33eu; recomp_jump(c, 0x600a33fu); return;
}

void fn_0600a33f(X86 *RECOMP_CTX c) {
    {   /* 0600a33f CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a344u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600a33fu; recomp_jump(c, 0x600a344u); return;
}

void fn_0600a344(X86 *RECOMP_CTX c) {
    {   /* 0600a344 ADD ESP,0x4 */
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
    c->eip = 0x600a344u; recomp_jump(c, 0x600a347u); return;
}

void fn_0600a347(X86 *RECOMP_CTX c) {
    {   /* 0600a347 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600a347u; recomp_jump(c, 0x600a348u); return;
}

void fn_0600a348(X86 *RECOMP_CTX c) {
    {   /* 0600a348 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600a348u; recomp_jump(c, 0x600a349u); return;
}

void fn_0600a349(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600a349 MOV ESP,EBP */
    c->eip = 0x600a349u; recomp_jump(c, 0x600a34bu); return;
}

void fn_0600a34b(X86 *RECOMP_CTX c) {
    {   /* 0600a34b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600a34bu; recomp_jump(c, 0x600a34cu); return;
}

void fn_0600a34c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600a34c RET 0xc */
}

void fn_0600a350(X86 *RECOMP_CTX c) {
    {   /* 0600a350 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a350u; recomp_jump(c, 0x600a351u); return;
}

void fn_0600a351(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600a351 MOV EBP,ESP */
    c->eip = 0x600a351u; recomp_jump(c, 0x600a353u); return;
}

void fn_0600a353(X86 *RECOMP_CTX c) {
    {   /* 0600a353 SUB ESP,0x40 */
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
    c->eip = 0x600a353u; recomp_jump(c, 0x600a356u); return;
}

void fn_0600a356(X86 *RECOMP_CTX c) {
    {   /* 0600a356 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a356u; recomp_jump(c, 0x600a357u); return;
}

void fn_0600a357(X86 *RECOMP_CTX c) {
    {   /* 0600a357 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a357u; recomp_jump(c, 0x600a358u); return;
}

void fn_0600a358(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0600a358 MOV EDI,ECX */
    c->eip = 0x600a358u; recomp_jump(c, 0x600a35au); return;
}

void fn_0600a35a(X86 *RECOMP_CTX c) {
    {   /* 0600a35a PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a35au; recomp_jump(c, 0x600a35fu); return;
}

void fn_0600a35f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600a35f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a35fu; recomp_jump(c, 0x600a362u); return;
}

void fn_0600a362(X86 *RECOMP_CTX c) {
    {   /* 0600a362 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a368u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a362u; recomp_jump(c, 0x600a368u); return;
}

void fn_0600a368(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600a368 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600a368u; recomp_jump(c, 0x600a36eu); return;
}

void fn_0600a36e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600a36e MOV EAX,dword ptr [ECX] */
    c->eip = 0x600a36eu; recomp_jump(c, 0x600a370u); return;
}

void fn_0600a370(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0600a370 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a370u; recomp_jump(c, 0x600a373u); return;
}

void fn_0600a373(X86 *RECOMP_CTX c) {
    {   /* 0600a373 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a373u; recomp_jump(c, 0x600a374u); return;
}

void fn_0600a374(X86 *RECOMP_CTX c) {
    {   /* 0600a374 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a377u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a374u; recomp_jump(c, 0x600a377u); return;
}

void fn_0600a377(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600a377 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a377u; recomp_jump(c, 0x600a37au); return;
}

void fn_0600a37a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600a37a MOV ESI,EAX */
    c->eip = 0x600a37au; recomp_jump(c, 0x600a37cu); return;
}

void fn_0600a37c(X86 *RECOMP_CTX c) {
    {   /* 0600a37c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a382u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a37cu; recomp_jump(c, 0x600a382u); return;
}

void fn_0600a382(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600a382 MOV EAX,dword ptr [ESI] */
    c->eip = 0x600a382u; recomp_jump(c, 0x600a384u); return;
}

void fn_0600a384(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600a384 MOV ECX,ESI */
    c->eip = 0x600a384u; recomp_jump(c, 0x600a386u); return;
}

void fn_0600a386(X86 *RECOMP_CTX c) {
    {   /* 0600a386 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x600a389u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a386u; recomp_jump(c, 0x600a389u); return;
}

void fn_0600a389(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 0600a389 MOVZX ECX,AL */
    c->eip = 0x600a389u; recomp_jump(c, 0x600a38cu); return;
}

void fn_0600a38c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0600a38c MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x600a38cu; recomp_jump(c, 0x600a38fu); return;
}

void fn_0600a38f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 0600a38f LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x600a38fu; recomp_jump(c, 0x600a392u); return;
}

void fn_0600a392(X86 *RECOMP_CTX c) {
    {   /* 0600a392 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a392u; recomp_jump(c, 0x600a393u); return;
}

void fn_0600a393(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0600a393 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x600a393u; recomp_jump(c, 0x600a396u); return;
}

void fn_0600a396(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0600a396 MOV ECX,EDI */
    c->eip = 0x600a396u; recomp_jump(c, 0x600a398u); return;
}

void fn_0600a398(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x3u));  /* 0600a398 MOV dword ptr [EBP + -0x40],0x3 */
    c->eip = 0x600a398u; recomp_jump(c, 0x600a39fu); return;
}

void fn_0600a39f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 0600a39f MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x600a39fu; recomp_jump(c, 0x600a3a3u); return;
}

void fn_0600a3a3(X86 *RECOMP_CTX c) {
    {   /* 0600a3a3 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600a3a3u; recomp_jump(c, 0x600a3a6u); return;
}

void fn_0600a3a6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 0600a3a6 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x600a3a6u; recomp_jump(c, 0x600a3aau); return;
}

void fn_0600a3aa(X86 *RECOMP_CTX c) {
    {   /* 0600a3aa CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a3afu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600a3aau; recomp_jump(c, 0x600a3afu); return;
}

void fn_0600a3af(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0600a3af LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x600a3afu; recomp_jump(c, 0x600a3b2u); return;
}

void fn_0600a3b2(X86 *RECOMP_CTX c) {
    {   /* 0600a3b2 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a3b7u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600a3b2u; recomp_jump(c, 0x600a3b7u); return;
}

void fn_0600a3b7(X86 *RECOMP_CTX c) {
    {   /* 0600a3b7 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x600a3b7u; recomp_jump(c, 0x600a3bbu); return;
}

void fn_0600a3bb(X86 *RECOMP_CTX c) {
    {   /* 0600a3bb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600a3bbu; recomp_jump(c, 0x600a3bcu); return;
}

void fn_0600a3bc(X86 *RECOMP_CTX c) {
    {   /* 0600a3bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600a3bcu; recomp_jump(c, 0x600a3bdu); return;
}

void fn_0600a3bd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600a3bdu; recomp_jump(c, 0x600a3cbu); return; }  /* 0600a3bd JNE 0x600a3cb */
    c->eip = 0x600a3bdu; recomp_jump(c, 0x600a3bfu); return;
}

void fn_0600a3bf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0600a3bf MOV EAX,dword ptr [EBP + -0x2c] */
    c->eip = 0x600a3bfu; recomp_jump(c, 0x600a3c2u); return;
}

void fn_0600a3c2(X86 *RECOMP_CTX c) {
    {   /* 0600a3c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a3c2u; recomp_jump(c, 0x600a3c3u); return;
}

void fn_0600a3c3(X86 *RECOMP_CTX c) {
    {   /* 0600a3c3 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a3c8u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600a3c3u; recomp_jump(c, 0x600a3c8u); return;
}

void fn_0600a3c8(X86 *RECOMP_CTX c) {
    {   /* 0600a3c8 ADD ESP,0x4 */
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
    c->eip = 0x600a3c8u; recomp_jump(c, 0x600a3cbu); return;
}

void fn_0600a3cb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600a3cb MOV ESP,EBP */
    c->eip = 0x600a3cbu; recomp_jump(c, 0x600a3cdu); return;
}

void fn_0600a3cd(X86 *RECOMP_CTX c) {
    {   /* 0600a3cd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600a3cdu; recomp_jump(c, 0x600a3ceu); return;
}

void fn_0600a3ce(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600a3ce RET 0xc */
}

void fn_0600a3e0(X86 *RECOMP_CTX c) {
    {   /* 0600a3e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a3e0u; recomp_jump(c, 0x600a3e1u); return;
}

void fn_0600a3e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600a3e1 MOV EBP,ESP */
    c->eip = 0x600a3e1u; recomp_jump(c, 0x600a3e3u); return;
}

void fn_0600a3e3(X86 *RECOMP_CTX c) {
    {   /* 0600a3e3 SUB ESP,0x58 */
        uint32_t a_ = c->r[4], b_ = 0x58u;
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
    c->eip = 0x600a3e3u; recomp_jump(c, 0x600a3e6u); return;
}

void fn_0600a3e6(X86 *RECOMP_CTX c) {
    {   /* 0600a3e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a3e6u; recomp_jump(c, 0x600a3e7u); return;
}

void fn_0600a3e7(X86 *RECOMP_CTX c) {
    {   /* 0600a3e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a3e7u; recomp_jump(c, 0x600a3e8u); return;
}

void fn_0600a3e8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0600a3e8 MOV EDI,ECX */
    c->eip = 0x600a3e8u; recomp_jump(c, 0x600a3eau); return;
}

void fn_0600a3ea(X86 *RECOMP_CTX c) {
    {   /* 0600a3ea PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a3eau; recomp_jump(c, 0x600a3efu); return;
}

void fn_0600a3ef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600a3ef LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600a3efu; recomp_jump(c, 0x600a3f2u); return;
}

void fn_0600a3f2(X86 *RECOMP_CTX c) {
    {   /* 0600a3f2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a3f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a3f2u; recomp_jump(c, 0x600a3f8u); return;
}

void fn_0600a3f8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600a3f8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600a3f8u; recomp_jump(c, 0x600a3feu); return;
}

void fn_0600a3fe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600a3fe MOV EAX,dword ptr [ECX] */
    c->eip = 0x600a3feu; recomp_jump(c, 0x600a400u); return;
}

void fn_0600a400(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600a400 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600a400u; recomp_jump(c, 0x600a403u); return;
}

void fn_0600a403(X86 *RECOMP_CTX c) {
    {   /* 0600a403 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a403u; recomp_jump(c, 0x600a404u); return;
}

void fn_0600a404(X86 *RECOMP_CTX c) {
    {   /* 0600a404 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a407u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a404u; recomp_jump(c, 0x600a407u); return;
}

void fn_0600a407(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600a407 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600a407u; recomp_jump(c, 0x600a40au); return;
}

void fn_0600a40a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600a40a MOV ESI,EAX */
    c->eip = 0x600a40au; recomp_jump(c, 0x600a40cu); return;
}

void fn_0600a40c(X86 *RECOMP_CTX c) {
    {   /* 0600a40c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a412u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a40cu; recomp_jump(c, 0x600a412u); return;
}

void fn_0600a412(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600a412 MOV EAX,dword ptr [ESI] */
    c->eip = 0x600a412u; recomp_jump(c, 0x600a414u); return;
}

void fn_0600a414(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0600a414 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x600a414u; recomp_jump(c, 0x600a417u); return;
}

void fn_0600a417(X86 *RECOMP_CTX c) {
    {   /* 0600a417 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a417u; recomp_jump(c, 0x600a418u); return;
}

void fn_0600a418(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600a418 MOV ECX,ESI */
    c->eip = 0x600a418u; recomp_jump(c, 0x600a41au); return;
}

void fn_0600a41a(X86 *RECOMP_CTX c) {
    {   /* 0600a41a CALL dword ptr [EAX + 0x68] */
        uint32_t t_ = rd32((c->r[0] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a41du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a41au; recomp_jump(c, 0x600a41du); return;
}

void fn_0600a41d(X86 *RECOMP_CTX c) {
    {   /* 0600a41d CMP dword ptr [EAX + 0x18],0x10 */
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
    c->eip = 0x600a41du; recomp_jump(c, 0x600a421u); return;
}

void fn_0600a421(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x600a421u; recomp_jump(c, 0x600a428u); return; }  /* 0600a421 JB 0x600a428 */
    c->eip = 0x600a421u; recomp_jump(c, 0x600a423u); return;
}

void fn_0600a423(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0600a423 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x600a423u; recomp_jump(c, 0x600a426u); return;
}

void fn_0600a426(X86 *RECOMP_CTX c) {
    c->eip = 0x600a426u; recomp_jump(c, 0x600a42bu); return;  /* 0600a426 JMP 0x600a42b */
}

void fn_0600a428(X86 *RECOMP_CTX c) {
    {   /* 0600a428 ADD EAX,0x4 */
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
    c->eip = 0x600a428u; recomp_jump(c, 0x600a42bu); return;
}

void fn_0600a42b(X86 *RECOMP_CTX c) {
    {   /* 0600a42b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a42bu; recomp_jump(c, 0x600a42cu); return;
}

void fn_0600a42c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0600a42c LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x600a42cu; recomp_jump(c, 0x600a42fu); return;
}

void fn_0600a42f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(0x1u));  /* 0600a42f MOV dword ptr [EBP + -0x58],0x1 */
    c->eip = 0x600a42fu; recomp_jump(c, 0x600a436u); return;
}

void fn_0600a436(X86 *RECOMP_CTX c) {
    {   /* 0600a436 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a43bu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x600a436u; recomp_jump(c, 0x600a43bu); return;
}

void fn_0600a43b(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0600a43b FLD double ptr [0x60d79c8] */
    c->eip = 0x600a43bu; recomp_jump(c, 0x600a441u); return;
}

void fn_0600a441(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffa8u);  /* 0600a441 LEA EDX,dword ptr [EBP + -0x58] */
    c->eip = 0x600a441u; recomp_jump(c, 0x600a444u); return;
}

void fn_0600a444(X86 *RECOMP_CTX c) {
    {   /* 0600a444 FSTP double ptr [EBP + -0x40] */
        wrf64((c->r[5] + 0xffffffc0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600a444u; recomp_jump(c, 0x600a447u); return;
}

void fn_0600a447(X86 *RECOMP_CTX c) {
    {   /* 0600a447 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a447u; recomp_jump(c, 0x600a448u); return;
}

void fn_0600a448(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0600a448 MOV ECX,EDI */
    c->eip = 0x600a448u; recomp_jump(c, 0x600a44au); return;
}

void fn_0600a44a(X86 *RECOMP_CTX c) {
    {   /* 0600a44a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a44fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600a44au; recomp_jump(c, 0x600a44fu); return;
}

void fn_0600a44f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0600a44f LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x600a44fu; recomp_jump(c, 0x600a452u); return;
}

void fn_0600a452(X86 *RECOMP_CTX c) {
    {   /* 0600a452 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a457u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600a452u; recomp_jump(c, 0x600a457u); return;
}

void fn_0600a457(X86 *RECOMP_CTX c) {
    {   /* 0600a457 CMP byte ptr [EBP + -0x50],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffb0u);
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
    c->eip = 0x600a457u; recomp_jump(c, 0x600a45bu); return;
}

void fn_0600a45b(X86 *RECOMP_CTX c) {
    {   /* 0600a45b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600a45bu; recomp_jump(c, 0x600a45cu); return;
}

void fn_0600a45c(X86 *RECOMP_CTX c) {
    {   /* 0600a45c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600a45cu; recomp_jump(c, 0x600a45du); return;
}

void fn_0600a45d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600a45du; recomp_jump(c, 0x600a46bu); return; }  /* 0600a45d JNE 0x600a46b */
    c->eip = 0x600a45du; recomp_jump(c, 0x600a45fu); return;
}

void fn_0600a45f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 0600a45f MOV EAX,dword ptr [EBP + -0x44] */
    c->eip = 0x600a45fu; recomp_jump(c, 0x600a462u); return;
}

void fn_0600a462(X86 *RECOMP_CTX c) {
    {   /* 0600a462 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a462u; recomp_jump(c, 0x600a463u); return;
}

void fn_0600a463(X86 *RECOMP_CTX c) {
    {   /* 0600a463 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a468u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600a463u; recomp_jump(c, 0x600a468u); return;
}

void fn_0600a468(X86 *RECOMP_CTX c) {
    {   /* 0600a468 ADD ESP,0x4 */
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
    c->eip = 0x600a468u; recomp_jump(c, 0x600a46bu); return;
}

void fn_0600a46b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0600a46b LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x600a46bu; recomp_jump(c, 0x600a46eu); return;
}

void fn_0600a46e(X86 *RECOMP_CTX c) {
    {   /* 0600a46e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a474u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a46eu; recomp_jump(c, 0x600a474u); return;
}

void fn_0600a474(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600a474 MOV ESP,EBP */
    c->eip = 0x600a474u; recomp_jump(c, 0x600a476u); return;
}

void fn_0600a476(X86 *RECOMP_CTX c) {
    {   /* 0600a476 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600a476u; recomp_jump(c, 0x600a477u); return;
}

void fn_0600a477(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600a477 RET 0xc */
}

void fn_0600a480(X86 *RECOMP_CTX c) {
    {   /* 0600a480 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a480u; recomp_jump(c, 0x600a481u); return;
}

void fn_0600a481(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600a481 MOV EBP,ESP */
    c->eip = 0x600a481u; recomp_jump(c, 0x600a483u); return;
}

void fn_0600a483(X86 *RECOMP_CTX c) {
    {   /* 0600a483 SUB ESP,0x58 */
        uint32_t a_ = c->r[4], b_ = 0x58u;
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
    c->eip = 0x600a483u; recomp_jump(c, 0x600a486u); return;
}

void fn_0600a486(X86 *RECOMP_CTX c) {
    {   /* 0600a486 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a486u; recomp_jump(c, 0x600a487u); return;
}

void fn_0600a487(X86 *RECOMP_CTX c) {
    {   /* 0600a487 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a487u; recomp_jump(c, 0x600a488u); return;
}

void fn_0600a488(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0600a488 MOV EDI,ECX */
    c->eip = 0x600a488u; recomp_jump(c, 0x600a48au); return;
}

void fn_0600a48a(X86 *RECOMP_CTX c) {
    {   /* 0600a48a PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a48au; recomp_jump(c, 0x600a48fu); return;
}

void fn_0600a48f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600a48f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600a48fu; recomp_jump(c, 0x600a492u); return;
}

void fn_0600a492(X86 *RECOMP_CTX c) {
    {   /* 0600a492 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a498u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a492u; recomp_jump(c, 0x600a498u); return;
}

void fn_0600a498(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600a498 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600a498u; recomp_jump(c, 0x600a49eu); return;
}

void fn_0600a49e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600a49e MOV EAX,dword ptr [ECX] */
    c->eip = 0x600a49eu; recomp_jump(c, 0x600a4a0u); return;
}

void fn_0600a4a0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600a4a0 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600a4a0u; recomp_jump(c, 0x600a4a3u); return;
}

void fn_0600a4a3(X86 *RECOMP_CTX c) {
    {   /* 0600a4a3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a4a3u; recomp_jump(c, 0x600a4a4u); return;
}

void fn_0600a4a4(X86 *RECOMP_CTX c) {
    {   /* 0600a4a4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a4a7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a4a4u; recomp_jump(c, 0x600a4a7u); return;
}

void fn_0600a4a7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600a4a7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600a4a7u; recomp_jump(c, 0x600a4aau); return;
}

void fn_0600a4aa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600a4aa MOV ESI,EAX */
    c->eip = 0x600a4aau; recomp_jump(c, 0x600a4acu); return;
}

void fn_0600a4ac(X86 *RECOMP_CTX c) {
    {   /* 0600a4ac CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a4b2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a4acu; recomp_jump(c, 0x600a4b2u); return;
}

void fn_0600a4b2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600a4b2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x600a4b2u; recomp_jump(c, 0x600a4b4u); return;
}

void fn_0600a4b4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0600a4b4 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x600a4b4u; recomp_jump(c, 0x600a4b7u); return;
}

void fn_0600a4b7(X86 *RECOMP_CTX c) {
    {   /* 0600a4b7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a4b7u; recomp_jump(c, 0x600a4b8u); return;
}

void fn_0600a4b8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600a4b8 MOV ECX,ESI */
    c->eip = 0x600a4b8u; recomp_jump(c, 0x600a4bau); return;
}

void fn_0600a4ba(X86 *RECOMP_CTX c) {
    {   /* 0600a4ba CALL dword ptr [EAX + 0x70] */
        uint32_t t_ = rd32((c->r[0] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a4bdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a4bau; recomp_jump(c, 0x600a4bdu); return;
}

void fn_0600a4bd(X86 *RECOMP_CTX c) {
    {   /* 0600a4bd CMP dword ptr [EAX + 0x18],0x10 */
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
    c->eip = 0x600a4bdu; recomp_jump(c, 0x600a4c1u); return;
}

void fn_0600a4c1(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x600a4c1u; recomp_jump(c, 0x600a4c8u); return; }  /* 0600a4c1 JB 0x600a4c8 */
    c->eip = 0x600a4c1u; recomp_jump(c, 0x600a4c3u); return;
}

void fn_0600a4c3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0600a4c3 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x600a4c3u; recomp_jump(c, 0x600a4c6u); return;
}

void fn_0600a4c6(X86 *RECOMP_CTX c) {
    c->eip = 0x600a4c6u; recomp_jump(c, 0x600a4cbu); return;  /* 0600a4c6 JMP 0x600a4cb */
}

void fn_0600a4c8(X86 *RECOMP_CTX c) {
    {   /* 0600a4c8 ADD EAX,0x4 */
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
    c->eip = 0x600a4c8u; recomp_jump(c, 0x600a4cbu); return;
}

void fn_0600a4cb(X86 *RECOMP_CTX c) {
    {   /* 0600a4cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a4cbu; recomp_jump(c, 0x600a4ccu); return;
}

void fn_0600a4cc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0600a4cc LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x600a4ccu; recomp_jump(c, 0x600a4cfu); return;
}

void fn_0600a4cf(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(0x1u));  /* 0600a4cf MOV dword ptr [EBP + -0x58],0x1 */
    c->eip = 0x600a4cfu; recomp_jump(c, 0x600a4d6u); return;
}

void fn_0600a4d6(X86 *RECOMP_CTX c) {
    {   /* 0600a4d6 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a4dbu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x600a4d6u; recomp_jump(c, 0x600a4dbu); return;
}

void fn_0600a4db(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0600a4db FLD double ptr [0x60d79c8] */
    c->eip = 0x600a4dbu; recomp_jump(c, 0x600a4e1u); return;
}

void fn_0600a4e1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffa8u);  /* 0600a4e1 LEA EDX,dword ptr [EBP + -0x58] */
    c->eip = 0x600a4e1u; recomp_jump(c, 0x600a4e4u); return;
}

void fn_0600a4e4(X86 *RECOMP_CTX c) {
    {   /* 0600a4e4 FSTP double ptr [EBP + -0x40] */
        wrf64((c->r[5] + 0xffffffc0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600a4e4u; recomp_jump(c, 0x600a4e7u); return;
}

void fn_0600a4e7(X86 *RECOMP_CTX c) {
    {   /* 0600a4e7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a4e7u; recomp_jump(c, 0x600a4e8u); return;
}

void fn_0600a4e8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0600a4e8 MOV ECX,EDI */
    c->eip = 0x600a4e8u; recomp_jump(c, 0x600a4eau); return;
}

void fn_0600a4ea(X86 *RECOMP_CTX c) {
    {   /* 0600a4ea CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a4efu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600a4eau; recomp_jump(c, 0x600a4efu); return;
}

void fn_0600a4ef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0600a4ef LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x600a4efu; recomp_jump(c, 0x600a4f2u); return;
}

void fn_0600a4f2(X86 *RECOMP_CTX c) {
    {   /* 0600a4f2 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a4f7u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600a4f2u; recomp_jump(c, 0x600a4f7u); return;
}

void fn_0600a4f7(X86 *RECOMP_CTX c) {
    {   /* 0600a4f7 CMP byte ptr [EBP + -0x50],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffb0u);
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
    c->eip = 0x600a4f7u; recomp_jump(c, 0x600a4fbu); return;
}

void fn_0600a4fb(X86 *RECOMP_CTX c) {
    {   /* 0600a4fb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600a4fbu; recomp_jump(c, 0x600a4fcu); return;
}

void fn_0600a4fc(X86 *RECOMP_CTX c) {
    {   /* 0600a4fc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600a4fcu; recomp_jump(c, 0x600a4fdu); return;
}

void fn_0600a4fd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600a4fdu; recomp_jump(c, 0x600a50bu); return; }  /* 0600a4fd JNE 0x600a50b */
    c->eip = 0x600a4fdu; recomp_jump(c, 0x600a4ffu); return;
}

void fn_0600a4ff(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 0600a4ff MOV EAX,dword ptr [EBP + -0x44] */
    c->eip = 0x600a4ffu; recomp_jump(c, 0x600a502u); return;
}

void fn_0600a502(X86 *RECOMP_CTX c) {
    {   /* 0600a502 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a502u; recomp_jump(c, 0x600a503u); return;
}

void fn_0600a503(X86 *RECOMP_CTX c) {
    {   /* 0600a503 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a508u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600a503u; recomp_jump(c, 0x600a508u); return;
}

void fn_0600a508(X86 *RECOMP_CTX c) {
    {   /* 0600a508 ADD ESP,0x4 */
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
    c->eip = 0x600a508u; recomp_jump(c, 0x600a50bu); return;
}

void fn_0600a50b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0600a50b LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x600a50bu; recomp_jump(c, 0x600a50eu); return;
}

void fn_0600a50e(X86 *RECOMP_CTX c) {
    {   /* 0600a50e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a514u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a50eu; recomp_jump(c, 0x600a514u); return;
}

void fn_0600a514(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600a514 MOV ESP,EBP */
    c->eip = 0x600a514u; recomp_jump(c, 0x600a516u); return;
}

void fn_0600a516(X86 *RECOMP_CTX c) {
    {   /* 0600a516 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600a516u; recomp_jump(c, 0x600a517u); return;
}

void fn_0600a517(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600a517 RET 0xc */
}

void fn_0600a520(X86 *RECOMP_CTX c) {
    {   /* 0600a520 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a520u; recomp_jump(c, 0x600a521u); return;
}

void fn_0600a521(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600a521 MOV EBP,ESP */
    c->eip = 0x600a521u; recomp_jump(c, 0x600a523u); return;
}

void fn_0600a523(X86 *RECOMP_CTX c) {
    {   /* 0600a523 SUB ESP,0x3c */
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
    c->eip = 0x600a523u; recomp_jump(c, 0x600a526u); return;
}

void fn_0600a526(X86 *RECOMP_CTX c) {
    {   /* 0600a526 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a526u; recomp_jump(c, 0x600a527u); return;
}

void fn_0600a527(X86 *RECOMP_CTX c) {
    {   /* 0600a527 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a527u; recomp_jump(c, 0x600a528u); return;
}

void fn_0600a528(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0600a528 MOV EDI,ECX */
    c->eip = 0x600a528u; recomp_jump(c, 0x600a52au); return;
}

void fn_0600a52a(X86 *RECOMP_CTX c) {
    {   /* 0600a52a PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a52au; recomp_jump(c, 0x600a52fu); return;
}

void fn_0600a52f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600a52f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600a52fu; recomp_jump(c, 0x600a532u); return;
}

void fn_0600a532(X86 *RECOMP_CTX c) {
    {   /* 0600a532 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a538u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a532u; recomp_jump(c, 0x600a538u); return;
}

void fn_0600a538(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600a538 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600a538u; recomp_jump(c, 0x600a53eu); return;
}

void fn_0600a53e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600a53e MOV EAX,dword ptr [ECX] */
    c->eip = 0x600a53eu; recomp_jump(c, 0x600a540u); return;
}

void fn_0600a540(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600a540 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600a540u; recomp_jump(c, 0x600a543u); return;
}

void fn_0600a543(X86 *RECOMP_CTX c) {
    {   /* 0600a543 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a543u; recomp_jump(c, 0x600a544u); return;
}

void fn_0600a544(X86 *RECOMP_CTX c) {
    {   /* 0600a544 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a547u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a544u; recomp_jump(c, 0x600a547u); return;
}

void fn_0600a547(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600a547 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600a547u; recomp_jump(c, 0x600a54au); return;
}

void fn_0600a54a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600a54a MOV ESI,EAX */
    c->eip = 0x600a54au; recomp_jump(c, 0x600a54cu); return;
}

void fn_0600a54c(X86 *RECOMP_CTX c) {
    {   /* 0600a54c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a552u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a54cu; recomp_jump(c, 0x600a552u); return;
}

void fn_0600a552(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600a552 MOV EAX,dword ptr [ESI] */
    c->eip = 0x600a552u; recomp_jump(c, 0x600a554u); return;
}

void fn_0600a554(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600a554 MOV ECX,ESI */
    c->eip = 0x600a554u; recomp_jump(c, 0x600a556u); return;
}

void fn_0600a556(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x2u));  /* 0600a556 MOV dword ptr [EBP + -0x3c],0x2 */
    c->eip = 0x600a556u; recomp_jump(c, 0x600a55du); return;
}

void fn_0600a55d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffccu), (uint8_t)(0x1u));  /* 0600a55d MOV byte ptr [EBP + -0x34],0x1 */
    c->eip = 0x600a55du; recomp_jump(c, 0x600a561u); return;
}

void fn_0600a561(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffcdu), (uint8_t)(0x0u));  /* 0600a561 MOV byte ptr [EBP + -0x33],0x0 */
    c->eip = 0x600a561u; recomp_jump(c, 0x600a565u); return;
}

void fn_0600a565(X86 *RECOMP_CTX c) {
    {   /* 0600a565 CALL dword ptr [EAX + 0x78] */
        uint32_t t_ = rd32((c->r[0] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a568u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a565u; recomp_jump(c, 0x600a568u); return;
}

void fn_0600a568(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0600a568 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x600a568u; recomp_jump(c, 0x600a56bu); return;
}

void fn_0600a56b(X86 *RECOMP_CTX c) {
    {   /* 0600a56b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a56bu; recomp_jump(c, 0x600a56cu); return;
}

void fn_0600a56c(X86 *RECOMP_CTX c) {
    {   /* 0600a56c FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600a56cu; recomp_jump(c, 0x600a56fu); return;
}

void fn_0600a56f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0600a56f MOV ECX,EDI */
    c->eip = 0x600a56fu; recomp_jump(c, 0x600a571u); return;
}

void fn_0600a571(X86 *RECOMP_CTX c) {
    {   /* 0600a571 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a576u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600a571u; recomp_jump(c, 0x600a576u); return;
}

void fn_0600a576(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0600a576 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x600a576u; recomp_jump(c, 0x600a579u); return;
}

void fn_0600a579(X86 *RECOMP_CTX c) {
    {   /* 0600a579 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a57eu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600a579u; recomp_jump(c, 0x600a57eu); return;
}

void fn_0600a57e(X86 *RECOMP_CTX c) {
    {   /* 0600a57e CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x600a57eu; recomp_jump(c, 0x600a582u); return;
}

void fn_0600a582(X86 *RECOMP_CTX c) {
    {   /* 0600a582 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600a582u; recomp_jump(c, 0x600a583u); return;
}

void fn_0600a583(X86 *RECOMP_CTX c) {
    {   /* 0600a583 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600a583u; recomp_jump(c, 0x600a584u); return;
}

void fn_0600a584(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600a584u; recomp_jump(c, 0x600a592u); return; }  /* 0600a584 JNE 0x600a592 */
    c->eip = 0x600a584u; recomp_jump(c, 0x600a586u); return;
}

void fn_0600a586(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 0600a586 MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x600a586u; recomp_jump(c, 0x600a589u); return;
}

void fn_0600a589(X86 *RECOMP_CTX c) {
    {   /* 0600a589 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a589u; recomp_jump(c, 0x600a58au); return;
}

void fn_0600a58a(X86 *RECOMP_CTX c) {
    {   /* 0600a58a CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a58fu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600a58au; recomp_jump(c, 0x600a58fu); return;
}

void fn_0600a58f(X86 *RECOMP_CTX c) {
    {   /* 0600a58f ADD ESP,0x4 */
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
    c->eip = 0x600a58fu; recomp_jump(c, 0x600a592u); return;
}

void fn_0600a592(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600a592 MOV ESP,EBP */
    c->eip = 0x600a592u; recomp_jump(c, 0x600a594u); return;
}

void fn_0600a594(X86 *RECOMP_CTX c) {
    {   /* 0600a594 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600a594u; recomp_jump(c, 0x600a595u); return;
}

void fn_0600a595(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600a595 RET 0xc */
}

void fn_0600a5a0(X86 *RECOMP_CTX c) {
    {   /* 0600a5a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a5a0u; recomp_jump(c, 0x600a5a1u); return;
}

void fn_0600a5a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600a5a1 MOV EBP,ESP */
    c->eip = 0x600a5a1u; recomp_jump(c, 0x600a5a3u); return;
}

void fn_0600a5a3(X86 *RECOMP_CTX c) {
    {   /* 0600a5a3 SUB ESP,0x3c */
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
    c->eip = 0x600a5a3u; recomp_jump(c, 0x600a5a6u); return;
}

void fn_0600a5a6(X86 *RECOMP_CTX c) {
    {   /* 0600a5a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a5a6u; recomp_jump(c, 0x600a5a7u); return;
}

void fn_0600a5a7(X86 *RECOMP_CTX c) {
    {   /* 0600a5a7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a5a7u; recomp_jump(c, 0x600a5a8u); return;
}

void fn_0600a5a8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0600a5a8 MOV EDI,ECX */
    c->eip = 0x600a5a8u; recomp_jump(c, 0x600a5aau); return;
}

void fn_0600a5aa(X86 *RECOMP_CTX c) {
    {   /* 0600a5aa PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a5aau; recomp_jump(c, 0x600a5afu); return;
}

void fn_0600a5af(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600a5af LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600a5afu; recomp_jump(c, 0x600a5b2u); return;
}

void fn_0600a5b2(X86 *RECOMP_CTX c) {
    {   /* 0600a5b2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a5b8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a5b2u; recomp_jump(c, 0x600a5b8u); return;
}

void fn_0600a5b8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600a5b8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600a5b8u; recomp_jump(c, 0x600a5beu); return;
}

void fn_0600a5be(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600a5be MOV EAX,dword ptr [ECX] */
    c->eip = 0x600a5beu; recomp_jump(c, 0x600a5c0u); return;
}

void fn_0600a5c0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600a5c0 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600a5c0u; recomp_jump(c, 0x600a5c3u); return;
}

void fn_0600a5c3(X86 *RECOMP_CTX c) {
    {   /* 0600a5c3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a5c3u; recomp_jump(c, 0x600a5c4u); return;
}

void fn_0600a5c4(X86 *RECOMP_CTX c) {
    {   /* 0600a5c4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a5c7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a5c4u; recomp_jump(c, 0x600a5c7u); return;
}

void fn_0600a5c7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600a5c7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600a5c7u; recomp_jump(c, 0x600a5cau); return;
}

void fn_0600a5ca(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600a5ca MOV ESI,EAX */
    c->eip = 0x600a5cau; recomp_jump(c, 0x600a5ccu); return;
}

void fn_0600a5cc(X86 *RECOMP_CTX c) {
    {   /* 0600a5cc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a5d2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a5ccu; recomp_jump(c, 0x600a5d2u); return;
}

void fn_0600a5d2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600a5d2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x600a5d2u; recomp_jump(c, 0x600a5d4u); return;
}

void fn_0600a5d4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600a5d4 MOV ECX,ESI */
    c->eip = 0x600a5d4u; recomp_jump(c, 0x600a5d6u); return;
}

void fn_0600a5d6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x2u));  /* 0600a5d6 MOV dword ptr [EBP + -0x3c],0x2 */
    c->eip = 0x600a5d6u; recomp_jump(c, 0x600a5ddu); return;
}

void fn_0600a5dd(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffccu), (uint8_t)(0x1u));  /* 0600a5dd MOV byte ptr [EBP + -0x34],0x1 */
    c->eip = 0x600a5ddu; recomp_jump(c, 0x600a5e1u); return;
}

void fn_0600a5e1(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffcdu), (uint8_t)(0x0u));  /* 0600a5e1 MOV byte ptr [EBP + -0x33],0x0 */
    c->eip = 0x600a5e1u; recomp_jump(c, 0x600a5e5u); return;
}

void fn_0600a5e5(X86 *RECOMP_CTX c) {
    {   /* 0600a5e5 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a5ebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a5e5u; recomp_jump(c, 0x600a5ebu); return;
}

void fn_0600a5eb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0600a5eb LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x600a5ebu; recomp_jump(c, 0x600a5eeu); return;
}

void fn_0600a5ee(X86 *RECOMP_CTX c) {
    {   /* 0600a5ee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a5eeu; recomp_jump(c, 0x600a5efu); return;
}

void fn_0600a5ef(X86 *RECOMP_CTX c) {
    {   /* 0600a5ef FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600a5efu; recomp_jump(c, 0x600a5f2u); return;
}

void fn_0600a5f2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0600a5f2 MOV ECX,EDI */
    c->eip = 0x600a5f2u; recomp_jump(c, 0x600a5f4u); return;
}

void fn_0600a5f4(X86 *RECOMP_CTX c) {
    {   /* 0600a5f4 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a5f9u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600a5f4u; recomp_jump(c, 0x600a5f9u); return;
}

void fn_0600a5f9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0600a5f9 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x600a5f9u; recomp_jump(c, 0x600a5fcu); return;
}

void fn_0600a5fc(X86 *RECOMP_CTX c) {
    {   /* 0600a5fc CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a601u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600a5fcu; recomp_jump(c, 0x600a601u); return;
}

void fn_0600a601(X86 *RECOMP_CTX c) {
    {   /* 0600a601 CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x600a601u; recomp_jump(c, 0x600a605u); return;
}

void fn_0600a605(X86 *RECOMP_CTX c) {
    {   /* 0600a605 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600a605u; recomp_jump(c, 0x600a606u); return;
}

void fn_0600a606(X86 *RECOMP_CTX c) {
    {   /* 0600a606 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600a606u; recomp_jump(c, 0x600a607u); return;
}

void fn_0600a607(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600a607u; recomp_jump(c, 0x600a615u); return; }  /* 0600a607 JNE 0x600a615 */
    c->eip = 0x600a607u; recomp_jump(c, 0x600a609u); return;
}

void fn_0600a609(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 0600a609 MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x600a609u; recomp_jump(c, 0x600a60cu); return;
}

void fn_0600a60c(X86 *RECOMP_CTX c) {
    {   /* 0600a60c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a60cu; recomp_jump(c, 0x600a60du); return;
}

void fn_0600a60d(X86 *RECOMP_CTX c) {
    {   /* 0600a60d CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a612u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600a60du; recomp_jump(c, 0x600a612u); return;
}

void fn_0600a612(X86 *RECOMP_CTX c) {
    {   /* 0600a612 ADD ESP,0x4 */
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
    c->eip = 0x600a612u; recomp_jump(c, 0x600a615u); return;
}

void fn_0600a615(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600a615 MOV ESP,EBP */
    c->eip = 0x600a615u; recomp_jump(c, 0x600a617u); return;
}

void fn_0600a617(X86 *RECOMP_CTX c) {
    {   /* 0600a617 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600a617u; recomp_jump(c, 0x600a618u); return;
}

void fn_0600a618(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600a618 RET 0xc */
}

void fn_0600a620(X86 *RECOMP_CTX c) {
    {   /* 0600a620 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a620u; recomp_jump(c, 0x600a621u); return;
}

void fn_0600a621(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600a621 MOV EBP,ESP */
    c->eip = 0x600a621u; recomp_jump(c, 0x600a623u); return;
}

void fn_0600a623(X86 *RECOMP_CTX c) {
    {   /* 0600a623 SUB ESP,0x3c */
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
    c->eip = 0x600a623u; recomp_jump(c, 0x600a626u); return;
}

void fn_0600a626(X86 *RECOMP_CTX c) {
    {   /* 0600a626 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a626u; recomp_jump(c, 0x600a627u); return;
}

void fn_0600a627(X86 *RECOMP_CTX c) {
    {   /* 0600a627 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a627u; recomp_jump(c, 0x600a628u); return;
}

void fn_0600a628(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0600a628 MOV EDI,ECX */
    c->eip = 0x600a628u; recomp_jump(c, 0x600a62au); return;
}

void fn_0600a62a(X86 *RECOMP_CTX c) {
    {   /* 0600a62a PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a62au; recomp_jump(c, 0x600a62fu); return;
}

void fn_0600a62f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600a62f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600a62fu; recomp_jump(c, 0x600a632u); return;
}

void fn_0600a632(X86 *RECOMP_CTX c) {
    {   /* 0600a632 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a638u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a632u; recomp_jump(c, 0x600a638u); return;
}

void fn_0600a638(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600a638 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600a638u; recomp_jump(c, 0x600a63eu); return;
}

void fn_0600a63e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600a63e MOV EAX,dword ptr [ECX] */
    c->eip = 0x600a63eu; recomp_jump(c, 0x600a640u); return;
}

void fn_0600a640(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600a640 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600a640u; recomp_jump(c, 0x600a643u); return;
}

void fn_0600a643(X86 *RECOMP_CTX c) {
    {   /* 0600a643 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a643u; recomp_jump(c, 0x600a644u); return;
}

void fn_0600a644(X86 *RECOMP_CTX c) {
    {   /* 0600a644 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a647u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a644u; recomp_jump(c, 0x600a647u); return;
}

void fn_0600a647(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600a647 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600a647u; recomp_jump(c, 0x600a64au); return;
}

void fn_0600a64a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600a64a MOV ESI,EAX */
    c->eip = 0x600a64au; recomp_jump(c, 0x600a64cu); return;
}

void fn_0600a64c(X86 *RECOMP_CTX c) {
    {   /* 0600a64c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a652u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a64cu; recomp_jump(c, 0x600a652u); return;
}

void fn_0600a652(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600a652 MOV EAX,dword ptr [ESI] */
    c->eip = 0x600a652u; recomp_jump(c, 0x600a654u); return;
}

void fn_0600a654(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600a654 MOV ECX,ESI */
    c->eip = 0x600a654u; recomp_jump(c, 0x600a656u); return;
}

void fn_0600a656(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x2u));  /* 0600a656 MOV dword ptr [EBP + -0x3c],0x2 */
    c->eip = 0x600a656u; recomp_jump(c, 0x600a65du); return;
}

void fn_0600a65d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffccu), (uint8_t)(0x1u));  /* 0600a65d MOV byte ptr [EBP + -0x34],0x1 */
    c->eip = 0x600a65du; recomp_jump(c, 0x600a661u); return;
}

void fn_0600a661(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffcdu), (uint8_t)(0x0u));  /* 0600a661 MOV byte ptr [EBP + -0x33],0x0 */
    c->eip = 0x600a661u; recomp_jump(c, 0x600a665u); return;
}

void fn_0600a665(X86 *RECOMP_CTX c) {
    {   /* 0600a665 CALL dword ptr [EAX + 0x88] */
        uint32_t t_ = rd32((c->r[0] + 0x88u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a66bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a665u; recomp_jump(c, 0x600a66bu); return;
}

void fn_0600a66b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0600a66b LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x600a66bu; recomp_jump(c, 0x600a66eu); return;
}

void fn_0600a66e(X86 *RECOMP_CTX c) {
    {   /* 0600a66e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a66eu; recomp_jump(c, 0x600a66fu); return;
}

void fn_0600a66f(X86 *RECOMP_CTX c) {
    {   /* 0600a66f FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600a66fu; recomp_jump(c, 0x600a672u); return;
}

void fn_0600a672(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0600a672 MOV ECX,EDI */
    c->eip = 0x600a672u; recomp_jump(c, 0x600a674u); return;
}

void fn_0600a674(X86 *RECOMP_CTX c) {
    {   /* 0600a674 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a679u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600a674u; recomp_jump(c, 0x600a679u); return;
}

void fn_0600a679(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0600a679 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x600a679u; recomp_jump(c, 0x600a67cu); return;
}

void fn_0600a67c(X86 *RECOMP_CTX c) {
    {   /* 0600a67c CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a681u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600a67cu; recomp_jump(c, 0x600a681u); return;
}

void fn_0600a681(X86 *RECOMP_CTX c) {
    {   /* 0600a681 CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x600a681u; recomp_jump(c, 0x600a685u); return;
}

void fn_0600a685(X86 *RECOMP_CTX c) {
    {   /* 0600a685 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600a685u; recomp_jump(c, 0x600a686u); return;
}

void fn_0600a686(X86 *RECOMP_CTX c) {
    {   /* 0600a686 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600a686u; recomp_jump(c, 0x600a687u); return;
}

void fn_0600a687(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600a687u; recomp_jump(c, 0x600a695u); return; }  /* 0600a687 JNE 0x600a695 */
    c->eip = 0x600a687u; recomp_jump(c, 0x600a689u); return;
}

void fn_0600a689(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 0600a689 MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x600a689u; recomp_jump(c, 0x600a68cu); return;
}

void fn_0600a68c(X86 *RECOMP_CTX c) {
    {   /* 0600a68c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a68cu; recomp_jump(c, 0x600a68du); return;
}

void fn_0600a68d(X86 *RECOMP_CTX c) {
    {   /* 0600a68d CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a692u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600a68du; recomp_jump(c, 0x600a692u); return;
}

void fn_0600a692(X86 *RECOMP_CTX c) {
    {   /* 0600a692 ADD ESP,0x4 */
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
    c->eip = 0x600a692u; recomp_jump(c, 0x600a695u); return;
}

void fn_0600a695(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600a695 MOV ESP,EBP */
    c->eip = 0x600a695u; recomp_jump(c, 0x600a697u); return;
}

void fn_0600a697(X86 *RECOMP_CTX c) {
    {   /* 0600a697 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600a697u; recomp_jump(c, 0x600a698u); return;
}

void fn_0600a698(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600a698 RET 0xc */
}

void fn_0600a6a0(X86 *RECOMP_CTX c) {
    {   /* 0600a6a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a6a0u; recomp_jump(c, 0x600a6a1u); return;
}

void fn_0600a6a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600a6a1 MOV EBP,ESP */
    c->eip = 0x600a6a1u; recomp_jump(c, 0x600a6a3u); return;
}

void fn_0600a6a3(X86 *RECOMP_CTX c) {
    {   /* 0600a6a3 SUB ESP,0x20 */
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
    c->eip = 0x600a6a3u; recomp_jump(c, 0x600a6a6u); return;
}

void fn_0600a6a6(X86 *RECOMP_CTX c) {
    {   /* 0600a6a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a6a6u; recomp_jump(c, 0x600a6a7u); return;
}

void fn_0600a6a7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0600a6a7 MOV ESI,ECX */
    c->eip = 0x600a6a7u; recomp_jump(c, 0x600a6a9u); return;
}

void fn_0600a6a9(X86 *RECOMP_CTX c) {
    {   /* 0600a6a9 PUSH 0x60d7e84 */
        uint32_t v_ = 0x60d7e84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a6a9u; recomp_jump(c, 0x600a6aeu); return;
}

void fn_0600a6ae(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0600a6ae LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x600a6aeu; recomp_jump(c, 0x600a6b1u); return;
}

void fn_0600a6b1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0600a6b1 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x600a6b1u; recomp_jump(c, 0x600a6b8u); return;
}

void fn_0600a6b8(X86 *RECOMP_CTX c) {
    {   /* 0600a6b8 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a6bdu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x600a6b8u; recomp_jump(c, 0x600a6bdu); return;
}

void fn_0600a6bd(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0600a6bd FLD double ptr [0x60d79c8] */
    c->eip = 0x600a6bdu; recomp_jump(c, 0x600a6c3u); return;
}

void fn_0600a6c3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0600a6c3 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a6c3u; recomp_jump(c, 0x600a6c6u); return;
}

void fn_0600a6c6(X86 *RECOMP_CTX c) {
    {   /* 0600a6c6 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600a6c6u; recomp_jump(c, 0x600a6c9u); return;
}

void fn_0600a6c9(X86 *RECOMP_CTX c) {
    {   /* 0600a6c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a6c9u; recomp_jump(c, 0x600a6cau); return;
}

void fn_0600a6ca(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600a6ca MOV ECX,ESI */
    c->eip = 0x600a6cau; recomp_jump(c, 0x600a6ccu); return;
}

void fn_0600a6cc(X86 *RECOMP_CTX c) {
    {   /* 0600a6cc CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a6d1u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600a6ccu; recomp_jump(c, 0x600a6d1u); return;
}

void fn_0600a6d1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600a6d1 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a6d1u; recomp_jump(c, 0x600a6d4u); return;
}

void fn_0600a6d4(X86 *RECOMP_CTX c) {
    {   /* 0600a6d4 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a6d9u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600a6d4u; recomp_jump(c, 0x600a6d9u); return;
}

void fn_0600a6d9(X86 *RECOMP_CTX c) {
    {   /* 0600a6d9 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x600a6d9u; recomp_jump(c, 0x600a6ddu); return;
}

void fn_0600a6dd(X86 *RECOMP_CTX c) {
    {   /* 0600a6dd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600a6ddu; recomp_jump(c, 0x600a6deu); return;
}

void fn_0600a6de(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600a6deu; recomp_jump(c, 0x600a6ecu); return; }  /* 0600a6de JNE 0x600a6ec */
    c->eip = 0x600a6deu; recomp_jump(c, 0x600a6e0u); return;
}

void fn_0600a6e0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0600a6e0 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x600a6e0u; recomp_jump(c, 0x600a6e3u); return;
}

void fn_0600a6e3(X86 *RECOMP_CTX c) {
    {   /* 0600a6e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a6e3u; recomp_jump(c, 0x600a6e4u); return;
}

void fn_0600a6e4(X86 *RECOMP_CTX c) {
    {   /* 0600a6e4 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a6e9u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600a6e4u; recomp_jump(c, 0x600a6e9u); return;
}

void fn_0600a6e9(X86 *RECOMP_CTX c) {
    {   /* 0600a6e9 ADD ESP,0x4 */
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
    c->eip = 0x600a6e9u; recomp_jump(c, 0x600a6ecu); return;
}

void fn_0600a6ec(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600a6ec MOV ESP,EBP */
    c->eip = 0x600a6ecu; recomp_jump(c, 0x600a6eeu); return;
}

void fn_0600a6ee(X86 *RECOMP_CTX c) {
    {   /* 0600a6ee POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600a6eeu; recomp_jump(c, 0x600a6efu); return;
}

void fn_0600a6ef(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600a6ef RET 0xc */
}

void fn_0600a700(X86 *RECOMP_CTX c) {
    {   /* 0600a700 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a700u; recomp_jump(c, 0x600a701u); return;
}

void fn_0600a701(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600a701 MOV EBP,ESP */
    c->eip = 0x600a701u; recomp_jump(c, 0x600a703u); return;
}

void fn_0600a703(X86 *RECOMP_CTX c) {
    {   /* 0600a703 SUB ESP,0x20 */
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
    c->eip = 0x600a703u; recomp_jump(c, 0x600a706u); return;
}

void fn_0600a706(X86 *RECOMP_CTX c) {
    {   /* 0600a706 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a706u; recomp_jump(c, 0x600a707u); return;
}

void fn_0600a707(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0600a707 MOV ESI,ECX */
    c->eip = 0x600a707u; recomp_jump(c, 0x600a709u); return;
}

void fn_0600a709(X86 *RECOMP_CTX c) {
    {   /* 0600a709 PUSH 0x60d7e84 */
        uint32_t v_ = 0x60d7e84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a709u; recomp_jump(c, 0x600a70eu); return;
}

void fn_0600a70e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0600a70e LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x600a70eu; recomp_jump(c, 0x600a711u); return;
}

void fn_0600a711(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0600a711 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x600a711u; recomp_jump(c, 0x600a718u); return;
}

void fn_0600a718(X86 *RECOMP_CTX c) {
    {   /* 0600a718 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a71du);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x600a718u; recomp_jump(c, 0x600a71du); return;
}

void fn_0600a71d(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0600a71d FLD double ptr [0x60d79c8] */
    c->eip = 0x600a71du; recomp_jump(c, 0x600a723u); return;
}

void fn_0600a723(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0600a723 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a723u; recomp_jump(c, 0x600a726u); return;
}

void fn_0600a726(X86 *RECOMP_CTX c) {
    {   /* 0600a726 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600a726u; recomp_jump(c, 0x600a729u); return;
}

void fn_0600a729(X86 *RECOMP_CTX c) {
    {   /* 0600a729 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a729u; recomp_jump(c, 0x600a72au); return;
}

void fn_0600a72a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600a72a MOV ECX,ESI */
    c->eip = 0x600a72au; recomp_jump(c, 0x600a72cu); return;
}

void fn_0600a72c(X86 *RECOMP_CTX c) {
    {   /* 0600a72c CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a731u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600a72cu; recomp_jump(c, 0x600a731u); return;
}

void fn_0600a731(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600a731 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a731u; recomp_jump(c, 0x600a734u); return;
}

void fn_0600a734(X86 *RECOMP_CTX c) {
    {   /* 0600a734 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a739u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600a734u; recomp_jump(c, 0x600a739u); return;
}

void fn_0600a739(X86 *RECOMP_CTX c) {
    {   /* 0600a739 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x600a739u; recomp_jump(c, 0x600a73du); return;
}

void fn_0600a73d(X86 *RECOMP_CTX c) {
    {   /* 0600a73d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600a73du; recomp_jump(c, 0x600a73eu); return;
}

void fn_0600a73e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600a73eu; recomp_jump(c, 0x600a74cu); return; }  /* 0600a73e JNE 0x600a74c */
    c->eip = 0x600a73eu; recomp_jump(c, 0x600a740u); return;
}

void fn_0600a740(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0600a740 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x600a740u; recomp_jump(c, 0x600a743u); return;
}

void fn_0600a743(X86 *RECOMP_CTX c) {
    {   /* 0600a743 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a743u; recomp_jump(c, 0x600a744u); return;
}

void fn_0600a744(X86 *RECOMP_CTX c) {
    {   /* 0600a744 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a749u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600a744u; recomp_jump(c, 0x600a749u); return;
}

void fn_0600a749(X86 *RECOMP_CTX c) {
    {   /* 0600a749 ADD ESP,0x4 */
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
    c->eip = 0x600a749u; recomp_jump(c, 0x600a74cu); return;
}

void fn_0600a74c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600a74c MOV ESP,EBP */
    c->eip = 0x600a74cu; recomp_jump(c, 0x600a74eu); return;
}

void fn_0600a74e(X86 *RECOMP_CTX c) {
    {   /* 0600a74e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600a74eu; recomp_jump(c, 0x600a74fu); return;
}

void fn_0600a74f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600a74f RET 0xc */
}

void fn_0600a760(X86 *RECOMP_CTX c) {
    {   /* 0600a760 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a760u; recomp_jump(c, 0x600a761u); return;
}

void fn_0600a761(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600a761 MOV EBP,ESP */
    c->eip = 0x600a761u; recomp_jump(c, 0x600a763u); return;
}

void fn_0600a763(X86 *RECOMP_CTX c) {
    {   /* 0600a763 SUB ESP,0x40 */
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
    c->eip = 0x600a763u; recomp_jump(c, 0x600a766u); return;
}

void fn_0600a766(X86 *RECOMP_CTX c) {
    {   /* 0600a766 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a766u; recomp_jump(c, 0x600a767u); return;
}

void fn_0600a767(X86 *RECOMP_CTX c) {
    {   /* 0600a767 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a767u; recomp_jump(c, 0x600a768u); return;
}

void fn_0600a768(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0600a768 MOV EDI,ECX */
    c->eip = 0x600a768u; recomp_jump(c, 0x600a76au); return;
}

void fn_0600a76a(X86 *RECOMP_CTX c) {
    {   /* 0600a76a PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a76au; recomp_jump(c, 0x600a76fu); return;
}

void fn_0600a76f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600a76f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a76fu; recomp_jump(c, 0x600a772u); return;
}

void fn_0600a772(X86 *RECOMP_CTX c) {
    {   /* 0600a772 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a778u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a772u; recomp_jump(c, 0x600a778u); return;
}

void fn_0600a778(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600a778 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600a778u; recomp_jump(c, 0x600a77eu); return;
}

void fn_0600a77e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600a77e MOV EAX,dword ptr [ECX] */
    c->eip = 0x600a77eu; recomp_jump(c, 0x600a780u); return;
}

void fn_0600a780(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0600a780 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a780u; recomp_jump(c, 0x600a783u); return;
}

void fn_0600a783(X86 *RECOMP_CTX c) {
    {   /* 0600a783 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a783u; recomp_jump(c, 0x600a784u); return;
}

void fn_0600a784(X86 *RECOMP_CTX c) {
    {   /* 0600a784 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a787u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a784u; recomp_jump(c, 0x600a787u); return;
}

void fn_0600a787(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600a787 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a787u; recomp_jump(c, 0x600a78au); return;
}

void fn_0600a78a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600a78a MOV ESI,EAX */
    c->eip = 0x600a78au; recomp_jump(c, 0x600a78cu); return;
}

void fn_0600a78c(X86 *RECOMP_CTX c) {
    {   /* 0600a78c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a792u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a78cu; recomp_jump(c, 0x600a792u); return;
}

void fn_0600a792(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600a792 MOV EAX,dword ptr [ESI] */
    c->eip = 0x600a792u; recomp_jump(c, 0x600a794u); return;
}

void fn_0600a794(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600a794 MOV ECX,ESI */
    c->eip = 0x600a794u; recomp_jump(c, 0x600a796u); return;
}

void fn_0600a796(X86 *RECOMP_CTX c) {
    {   /* 0600a796 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x600a799u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a796u; recomp_jump(c, 0x600a799u); return;
}

void fn_0600a799(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 0600a799 MOVZX ECX,AL */
    c->eip = 0x600a799u; recomp_jump(c, 0x600a79cu); return;
}

void fn_0600a79c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0600a79c MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x600a79cu; recomp_jump(c, 0x600a79fu); return;
}

void fn_0600a79f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 0600a79f LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x600a79fu; recomp_jump(c, 0x600a7a2u); return;
}

void fn_0600a7a2(X86 *RECOMP_CTX c) {
    {   /* 0600a7a2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a7a2u; recomp_jump(c, 0x600a7a3u); return;
}

void fn_0600a7a3(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0600a7a3 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x600a7a3u; recomp_jump(c, 0x600a7a6u); return;
}

void fn_0600a7a6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0600a7a6 MOV ECX,EDI */
    c->eip = 0x600a7a6u; recomp_jump(c, 0x600a7a8u); return;
}

void fn_0600a7a8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x3u));  /* 0600a7a8 MOV dword ptr [EBP + -0x40],0x3 */
    c->eip = 0x600a7a8u; recomp_jump(c, 0x600a7afu); return;
}

void fn_0600a7af(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 0600a7af MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x600a7afu; recomp_jump(c, 0x600a7b3u); return;
}

void fn_0600a7b3(X86 *RECOMP_CTX c) {
    {   /* 0600a7b3 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600a7b3u; recomp_jump(c, 0x600a7b6u); return;
}

void fn_0600a7b6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 0600a7b6 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x600a7b6u; recomp_jump(c, 0x600a7bau); return;
}

void fn_0600a7ba(X86 *RECOMP_CTX c) {
    {   /* 0600a7ba CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a7bfu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600a7bau; recomp_jump(c, 0x600a7bfu); return;
}

void fn_0600a7bf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0600a7bf LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x600a7bfu; recomp_jump(c, 0x600a7c2u); return;
}

void fn_0600a7c2(X86 *RECOMP_CTX c) {
    {   /* 0600a7c2 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a7c7u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600a7c2u; recomp_jump(c, 0x600a7c7u); return;
}

void fn_0600a7c7(X86 *RECOMP_CTX c) {
    {   /* 0600a7c7 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x600a7c7u; recomp_jump(c, 0x600a7cbu); return;
}

void fn_0600a7cb(X86 *RECOMP_CTX c) {
    {   /* 0600a7cb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600a7cbu; recomp_jump(c, 0x600a7ccu); return;
}

void fn_0600a7cc(X86 *RECOMP_CTX c) {
    {   /* 0600a7cc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600a7ccu; recomp_jump(c, 0x600a7cdu); return;
}

void fn_0600a7cd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600a7cdu; recomp_jump(c, 0x600a7dbu); return; }  /* 0600a7cd JNE 0x600a7db */
    c->eip = 0x600a7cdu; recomp_jump(c, 0x600a7cfu); return;
}

void fn_0600a7cf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0600a7cf MOV EAX,dword ptr [EBP + -0x2c] */
    c->eip = 0x600a7cfu; recomp_jump(c, 0x600a7d2u); return;
}

void fn_0600a7d2(X86 *RECOMP_CTX c) {
    {   /* 0600a7d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a7d2u; recomp_jump(c, 0x600a7d3u); return;
}

void fn_0600a7d3(X86 *RECOMP_CTX c) {
    {   /* 0600a7d3 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a7d8u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600a7d3u; recomp_jump(c, 0x600a7d8u); return;
}

void fn_0600a7d8(X86 *RECOMP_CTX c) {
    {   /* 0600a7d8 ADD ESP,0x4 */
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
    c->eip = 0x600a7d8u; recomp_jump(c, 0x600a7dbu); return;
}

void fn_0600a7db(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600a7db MOV ESP,EBP */
    c->eip = 0x600a7dbu; recomp_jump(c, 0x600a7ddu); return;
}

void fn_0600a7dd(X86 *RECOMP_CTX c) {
    {   /* 0600a7dd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600a7ddu; recomp_jump(c, 0x600a7deu); return;
}

void fn_0600a7de(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600a7de RET 0xc */
}

void fn_0600a7f0(X86 *RECOMP_CTX c) {
    {   /* 0600a7f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a7f0u; recomp_jump(c, 0x600a7f1u); return;
}

void fn_0600a7f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600a7f1 MOV EBP,ESP */
    c->eip = 0x600a7f1u; recomp_jump(c, 0x600a7f3u); return;
}

void fn_0600a7f3(X86 *RECOMP_CTX c) {
    {   /* 0600a7f3 SUB ESP,0x40 */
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
    c->eip = 0x600a7f3u; recomp_jump(c, 0x600a7f6u); return;
}

void fn_0600a7f6(X86 *RECOMP_CTX c) {
    {   /* 0600a7f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a7f6u; recomp_jump(c, 0x600a7f7u); return;
}

void fn_0600a7f7(X86 *RECOMP_CTX c) {
    {   /* 0600a7f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a7f7u; recomp_jump(c, 0x600a7f8u); return;
}

void fn_0600a7f8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0600a7f8 MOV EDI,ECX */
    c->eip = 0x600a7f8u; recomp_jump(c, 0x600a7fau); return;
}

void fn_0600a7fa(X86 *RECOMP_CTX c) {
    {   /* 0600a7fa PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a7fau; recomp_jump(c, 0x600a7ffu); return;
}

void fn_0600a7ff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600a7ff LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a7ffu; recomp_jump(c, 0x600a802u); return;
}

void fn_0600a802(X86 *RECOMP_CTX c) {
    {   /* 0600a802 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a808u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a802u; recomp_jump(c, 0x600a808u); return;
}

void fn_0600a808(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600a808 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600a808u; recomp_jump(c, 0x600a80eu); return;
}

void fn_0600a80e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600a80e MOV EAX,dword ptr [ECX] */
    c->eip = 0x600a80eu; recomp_jump(c, 0x600a810u); return;
}

void fn_0600a810(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0600a810 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a810u; recomp_jump(c, 0x600a813u); return;
}

void fn_0600a813(X86 *RECOMP_CTX c) {
    {   /* 0600a813 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a813u; recomp_jump(c, 0x600a814u); return;
}

void fn_0600a814(X86 *RECOMP_CTX c) {
    {   /* 0600a814 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a817u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a814u; recomp_jump(c, 0x600a817u); return;
}

void fn_0600a817(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600a817 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a817u; recomp_jump(c, 0x600a81au); return;
}

void fn_0600a81a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600a81a MOV ESI,EAX */
    c->eip = 0x600a81au; recomp_jump(c, 0x600a81cu); return;
}

void fn_0600a81c(X86 *RECOMP_CTX c) {
    {   /* 0600a81c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a822u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a81cu; recomp_jump(c, 0x600a822u); return;
}

void fn_0600a822(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600a822 MOV EAX,dword ptr [ESI] */
    c->eip = 0x600a822u; recomp_jump(c, 0x600a824u); return;
}

void fn_0600a824(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600a824 MOV ECX,ESI */
    c->eip = 0x600a824u; recomp_jump(c, 0x600a826u); return;
}

void fn_0600a826(X86 *RECOMP_CTX c) {
    {   /* 0600a826 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a829u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a826u; recomp_jump(c, 0x600a829u); return;
}

void fn_0600a829(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 0600a829 MOVZX ECX,AL */
    c->eip = 0x600a829u; recomp_jump(c, 0x600a82cu); return;
}

void fn_0600a82c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0600a82c MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x600a82cu; recomp_jump(c, 0x600a82fu); return;
}

void fn_0600a82f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 0600a82f LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x600a82fu; recomp_jump(c, 0x600a832u); return;
}

void fn_0600a832(X86 *RECOMP_CTX c) {
    {   /* 0600a832 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a832u; recomp_jump(c, 0x600a833u); return;
}

void fn_0600a833(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0600a833 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x600a833u; recomp_jump(c, 0x600a836u); return;
}

void fn_0600a836(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0600a836 MOV ECX,EDI */
    c->eip = 0x600a836u; recomp_jump(c, 0x600a838u); return;
}

void fn_0600a838(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x3u));  /* 0600a838 MOV dword ptr [EBP + -0x40],0x3 */
    c->eip = 0x600a838u; recomp_jump(c, 0x600a83fu); return;
}

void fn_0600a83f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 0600a83f MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x600a83fu; recomp_jump(c, 0x600a843u); return;
}

void fn_0600a843(X86 *RECOMP_CTX c) {
    {   /* 0600a843 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600a843u; recomp_jump(c, 0x600a846u); return;
}

void fn_0600a846(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 0600a846 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x600a846u; recomp_jump(c, 0x600a84au); return;
}

void fn_0600a84a(X86 *RECOMP_CTX c) {
    {   /* 0600a84a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a84fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600a84au; recomp_jump(c, 0x600a84fu); return;
}

void fn_0600a84f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0600a84f LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x600a84fu; recomp_jump(c, 0x600a852u); return;
}

void fn_0600a852(X86 *RECOMP_CTX c) {
    {   /* 0600a852 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a857u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600a852u; recomp_jump(c, 0x600a857u); return;
}

void fn_0600a857(X86 *RECOMP_CTX c) {
    {   /* 0600a857 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x600a857u; recomp_jump(c, 0x600a85bu); return;
}

void fn_0600a85b(X86 *RECOMP_CTX c) {
    {   /* 0600a85b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600a85bu; recomp_jump(c, 0x600a85cu); return;
}

void fn_0600a85c(X86 *RECOMP_CTX c) {
    {   /* 0600a85c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600a85cu; recomp_jump(c, 0x600a85du); return;
}

void fn_0600a85d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600a85du; recomp_jump(c, 0x600a86bu); return; }  /* 0600a85d JNE 0x600a86b */
    c->eip = 0x600a85du; recomp_jump(c, 0x600a85fu); return;
}

void fn_0600a85f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0600a85f MOV EAX,dword ptr [EBP + -0x2c] */
    c->eip = 0x600a85fu; recomp_jump(c, 0x600a862u); return;
}

void fn_0600a862(X86 *RECOMP_CTX c) {
    {   /* 0600a862 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a862u; recomp_jump(c, 0x600a863u); return;
}

void fn_0600a863(X86 *RECOMP_CTX c) {
    {   /* 0600a863 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a868u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600a863u; recomp_jump(c, 0x600a868u); return;
}

void fn_0600a868(X86 *RECOMP_CTX c) {
    {   /* 0600a868 ADD ESP,0x4 */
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
    c->eip = 0x600a868u; recomp_jump(c, 0x600a86bu); return;
}

void fn_0600a86b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600a86b MOV ESP,EBP */
    c->eip = 0x600a86bu; recomp_jump(c, 0x600a86du); return;
}

void fn_0600a86d(X86 *RECOMP_CTX c) {
    {   /* 0600a86d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600a86du; recomp_jump(c, 0x600a86eu); return;
}

void fn_0600a86e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600a86e RET 0xc */
}

void fn_0600a880(X86 *RECOMP_CTX c) {
    {   /* 0600a880 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a880u; recomp_jump(c, 0x600a881u); return;
}

void fn_0600a881(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600a881 MOV EBP,ESP */
    c->eip = 0x600a881u; recomp_jump(c, 0x600a883u); return;
}

void fn_0600a883(X86 *RECOMP_CTX c) {
    {   /* 0600a883 SUB ESP,0x40 */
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
    c->eip = 0x600a883u; recomp_jump(c, 0x600a886u); return;
}

void fn_0600a886(X86 *RECOMP_CTX c) {
    {   /* 0600a886 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a886u; recomp_jump(c, 0x600a887u); return;
}

void fn_0600a887(X86 *RECOMP_CTX c) {
    {   /* 0600a887 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a887u; recomp_jump(c, 0x600a888u); return;
}

void fn_0600a888(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0600a888 MOV EDI,ECX */
    c->eip = 0x600a888u; recomp_jump(c, 0x600a88au); return;
}

void fn_0600a88a(X86 *RECOMP_CTX c) {
    {   /* 0600a88a PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a88au; recomp_jump(c, 0x600a88fu); return;
}

void fn_0600a88f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600a88f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a88fu; recomp_jump(c, 0x600a892u); return;
}

void fn_0600a892(X86 *RECOMP_CTX c) {
    {   /* 0600a892 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a898u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a892u; recomp_jump(c, 0x600a898u); return;
}

void fn_0600a898(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600a898 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600a898u; recomp_jump(c, 0x600a89eu); return;
}

void fn_0600a89e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600a89e MOV EAX,dword ptr [ECX] */
    c->eip = 0x600a89eu; recomp_jump(c, 0x600a8a0u); return;
}

void fn_0600a8a0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0600a8a0 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a8a0u; recomp_jump(c, 0x600a8a3u); return;
}

void fn_0600a8a3(X86 *RECOMP_CTX c) {
    {   /* 0600a8a3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a8a3u; recomp_jump(c, 0x600a8a4u); return;
}

void fn_0600a8a4(X86 *RECOMP_CTX c) {
    {   /* 0600a8a4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a8a7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a8a4u; recomp_jump(c, 0x600a8a7u); return;
}

void fn_0600a8a7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600a8a7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600a8a7u; recomp_jump(c, 0x600a8aau); return;
}

void fn_0600a8aa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600a8aa MOV ESI,EAX */
    c->eip = 0x600a8aau; recomp_jump(c, 0x600a8acu); return;
}

void fn_0600a8ac(X86 *RECOMP_CTX c) {
    {   /* 0600a8ac CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a8b2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a8acu; recomp_jump(c, 0x600a8b2u); return;
}

void fn_0600a8b2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600a8b2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x600a8b2u; recomp_jump(c, 0x600a8b4u); return;
}

void fn_0600a8b4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600a8b4 MOV ECX,ESI */
    c->eip = 0x600a8b4u; recomp_jump(c, 0x600a8b6u); return;
}

void fn_0600a8b6(X86 *RECOMP_CTX c) {
    {   /* 0600a8b6 CALL dword ptr [EAX + 0x38] */
        uint32_t t_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a8b9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a8b6u; recomp_jump(c, 0x600a8b9u); return;
}

void fn_0600a8b9(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 0600a8b9 MOVZX ECX,AL */
    c->eip = 0x600a8b9u; recomp_jump(c, 0x600a8bcu); return;
}

void fn_0600a8bc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0600a8bc MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x600a8bcu; recomp_jump(c, 0x600a8bfu); return;
}

void fn_0600a8bf(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 0600a8bf LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x600a8bfu; recomp_jump(c, 0x600a8c2u); return;
}

void fn_0600a8c2(X86 *RECOMP_CTX c) {
    {   /* 0600a8c2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a8c2u; recomp_jump(c, 0x600a8c3u); return;
}

void fn_0600a8c3(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0600a8c3 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x600a8c3u; recomp_jump(c, 0x600a8c6u); return;
}

void fn_0600a8c6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0600a8c6 MOV ECX,EDI */
    c->eip = 0x600a8c6u; recomp_jump(c, 0x600a8c8u); return;
}

void fn_0600a8c8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x3u));  /* 0600a8c8 MOV dword ptr [EBP + -0x40],0x3 */
    c->eip = 0x600a8c8u; recomp_jump(c, 0x600a8cfu); return;
}

void fn_0600a8cf(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 0600a8cf MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x600a8cfu; recomp_jump(c, 0x600a8d3u); return;
}

void fn_0600a8d3(X86 *RECOMP_CTX c) {
    {   /* 0600a8d3 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600a8d3u; recomp_jump(c, 0x600a8d6u); return;
}

void fn_0600a8d6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 0600a8d6 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x600a8d6u; recomp_jump(c, 0x600a8dau); return;
}

void fn_0600a8da(X86 *RECOMP_CTX c) {
    {   /* 0600a8da CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a8dfu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600a8dau; recomp_jump(c, 0x600a8dfu); return;
}

void fn_0600a8df(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0600a8df LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x600a8dfu; recomp_jump(c, 0x600a8e2u); return;
}

void fn_0600a8e2(X86 *RECOMP_CTX c) {
    {   /* 0600a8e2 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a8e7u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600a8e2u; recomp_jump(c, 0x600a8e7u); return;
}

void fn_0600a8e7(X86 *RECOMP_CTX c) {
    {   /* 0600a8e7 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x600a8e7u; recomp_jump(c, 0x600a8ebu); return;
}

void fn_0600a8eb(X86 *RECOMP_CTX c) {
    {   /* 0600a8eb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600a8ebu; recomp_jump(c, 0x600a8ecu); return;
}

void fn_0600a8ec(X86 *RECOMP_CTX c) {
    {   /* 0600a8ec POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600a8ecu; recomp_jump(c, 0x600a8edu); return;
}

void fn_0600a8ed(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600a8edu; recomp_jump(c, 0x600a8fbu); return; }  /* 0600a8ed JNE 0x600a8fb */
    c->eip = 0x600a8edu; recomp_jump(c, 0x600a8efu); return;
}

void fn_0600a8ef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0600a8ef MOV EAX,dword ptr [EBP + -0x2c] */
    c->eip = 0x600a8efu; recomp_jump(c, 0x600a8f2u); return;
}

void fn_0600a8f2(X86 *RECOMP_CTX c) {
    {   /* 0600a8f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a8f2u; recomp_jump(c, 0x600a8f3u); return;
}

void fn_0600a8f3(X86 *RECOMP_CTX c) {
    {   /* 0600a8f3 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a8f8u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600a8f3u; recomp_jump(c, 0x600a8f8u); return;
}

void fn_0600a8f8(X86 *RECOMP_CTX c) {
    {   /* 0600a8f8 ADD ESP,0x4 */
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
    c->eip = 0x600a8f8u; recomp_jump(c, 0x600a8fbu); return;
}

void fn_0600a8fb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600a8fb MOV ESP,EBP */
    c->eip = 0x600a8fbu; recomp_jump(c, 0x600a8fdu); return;
}

void fn_0600a8fd(X86 *RECOMP_CTX c) {
    {   /* 0600a8fd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600a8fdu; recomp_jump(c, 0x600a8feu); return;
}

void fn_0600a8fe(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600a8fe RET 0xc */
}

void fn_0600a910(X86 *RECOMP_CTX c) {
    {   /* 0600a910 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a910u; recomp_jump(c, 0x600a911u); return;
}

void fn_0600a911(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600a911 MOV EBP,ESP */
    c->eip = 0x600a911u; recomp_jump(c, 0x600a913u); return;
}

void fn_0600a913(X86 *RECOMP_CTX c) {
    {   /* 0600a913 SUB ESP,0x3c */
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
    c->eip = 0x600a913u; recomp_jump(c, 0x600a916u); return;
}

void fn_0600a916(X86 *RECOMP_CTX c) {
    {   /* 0600a916 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a916u; recomp_jump(c, 0x600a917u); return;
}

void fn_0600a917(X86 *RECOMP_CTX c) {
    {   /* 0600a917 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a917u; recomp_jump(c, 0x600a918u); return;
}

void fn_0600a918(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0600a918 MOV EDI,ECX */
    c->eip = 0x600a918u; recomp_jump(c, 0x600a91au); return;
}

void fn_0600a91a(X86 *RECOMP_CTX c) {
    {   /* 0600a91a PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a91au; recomp_jump(c, 0x600a91fu); return;
}

void fn_0600a91f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600a91f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600a91fu; recomp_jump(c, 0x600a922u); return;
}

void fn_0600a922(X86 *RECOMP_CTX c) {
    {   /* 0600a922 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a928u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a922u; recomp_jump(c, 0x600a928u); return;
}

void fn_0600a928(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600a928 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600a928u; recomp_jump(c, 0x600a92eu); return;
}

void fn_0600a92e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600a92e MOV EAX,dword ptr [ECX] */
    c->eip = 0x600a92eu; recomp_jump(c, 0x600a930u); return;
}

void fn_0600a930(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600a930 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600a930u; recomp_jump(c, 0x600a933u); return;
}

void fn_0600a933(X86 *RECOMP_CTX c) {
    {   /* 0600a933 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a933u; recomp_jump(c, 0x600a934u); return;
}

void fn_0600a934(X86 *RECOMP_CTX c) {
    {   /* 0600a934 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a937u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a934u; recomp_jump(c, 0x600a937u); return;
}

void fn_0600a937(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600a937 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600a937u; recomp_jump(c, 0x600a93au); return;
}

void fn_0600a93a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600a93a MOV ESI,EAX */
    c->eip = 0x600a93au; recomp_jump(c, 0x600a93cu); return;
}

void fn_0600a93c(X86 *RECOMP_CTX c) {
    {   /* 0600a93c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a942u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a93cu; recomp_jump(c, 0x600a942u); return;
}

void fn_0600a942(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600a942 MOV EAX,dword ptr [ESI] */
    c->eip = 0x600a942u; recomp_jump(c, 0x600a944u); return;
}

void fn_0600a944(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600a944 MOV ECX,ESI */
    c->eip = 0x600a944u; recomp_jump(c, 0x600a946u); return;
}

void fn_0600a946(X86 *RECOMP_CTX c) {
    {   /* 0600a946 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a949u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a946u; recomp_jump(c, 0x600a949u); return;
}

void fn_0600a949(X86 *RECOMP_CTX c) {
    {   /* 0600a949 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600a949u; recomp_jump(c, 0x600a94cu); return;
}

void fn_0600a94c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0600a94c LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x600a94cu; recomp_jump(c, 0x600a94fu); return;
}

void fn_0600a94f(X86 *RECOMP_CTX c) {
    {   /* 0600a94f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a94fu; recomp_jump(c, 0x600a950u); return;
}

void fn_0600a950(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0600a950 MOV ECX,EDI */
    c->eip = 0x600a950u; recomp_jump(c, 0x600a952u); return;
}

void fn_0600a952(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x2u));  /* 0600a952 MOV dword ptr [EBP + -0x3c],0x2 */
    c->eip = 0x600a952u; recomp_jump(c, 0x600a959u); return;
}

void fn_0600a959(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffccu), (uint8_t)(0x1u));  /* 0600a959 MOV byte ptr [EBP + -0x34],0x1 */
    c->eip = 0x600a959u; recomp_jump(c, 0x600a95du); return;
}

void fn_0600a95d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffcdu), (uint8_t)(0x0u));  /* 0600a95d MOV byte ptr [EBP + -0x33],0x0 */
    c->eip = 0x600a95du; recomp_jump(c, 0x600a961u); return;
}

void fn_0600a961(X86 *RECOMP_CTX c) {
    {   /* 0600a961 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a966u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600a961u; recomp_jump(c, 0x600a966u); return;
}

void fn_0600a966(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0600a966 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x600a966u; recomp_jump(c, 0x600a969u); return;
}

void fn_0600a969(X86 *RECOMP_CTX c) {
    {   /* 0600a969 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a96eu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600a969u; recomp_jump(c, 0x600a96eu); return;
}

void fn_0600a96e(X86 *RECOMP_CTX c) {
    {   /* 0600a96e CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x600a96eu; recomp_jump(c, 0x600a972u); return;
}

void fn_0600a972(X86 *RECOMP_CTX c) {
    {   /* 0600a972 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600a972u; recomp_jump(c, 0x600a973u); return;
}

void fn_0600a973(X86 *RECOMP_CTX c) {
    {   /* 0600a973 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600a973u; recomp_jump(c, 0x600a974u); return;
}

void fn_0600a974(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600a974u; recomp_jump(c, 0x600a982u); return; }  /* 0600a974 JNE 0x600a982 */
    c->eip = 0x600a974u; recomp_jump(c, 0x600a976u); return;
}

void fn_0600a976(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 0600a976 MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x600a976u; recomp_jump(c, 0x600a979u); return;
}

void fn_0600a979(X86 *RECOMP_CTX c) {
    {   /* 0600a979 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a979u; recomp_jump(c, 0x600a97au); return;
}

void fn_0600a97a(X86 *RECOMP_CTX c) {
    {   /* 0600a97a CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a97fu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600a97au; recomp_jump(c, 0x600a97fu); return;
}

void fn_0600a97f(X86 *RECOMP_CTX c) {
    {   /* 0600a97f ADD ESP,0x4 */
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
    c->eip = 0x600a97fu; recomp_jump(c, 0x600a982u); return;
}

void fn_0600a982(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600a982 MOV ESP,EBP */
    c->eip = 0x600a982u; recomp_jump(c, 0x600a984u); return;
}

void fn_0600a984(X86 *RECOMP_CTX c) {
    {   /* 0600a984 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600a984u; recomp_jump(c, 0x600a985u); return;
}

void fn_0600a985(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600a985 RET 0xc */
}

void fn_0600a990(X86 *RECOMP_CTX c) {
    {   /* 0600a990 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a990u; recomp_jump(c, 0x600a991u); return;
}

void fn_0600a991(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600a991 MOV EBP,ESP */
    c->eip = 0x600a991u; recomp_jump(c, 0x600a993u); return;
}

void fn_0600a993(X86 *RECOMP_CTX c) {
    {   /* 0600a993 SUB ESP,0x3c */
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
    c->eip = 0x600a993u; recomp_jump(c, 0x600a996u); return;
}

void fn_0600a996(X86 *RECOMP_CTX c) {
    {   /* 0600a996 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a996u; recomp_jump(c, 0x600a997u); return;
}

void fn_0600a997(X86 *RECOMP_CTX c) {
    {   /* 0600a997 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a997u; recomp_jump(c, 0x600a998u); return;
}

void fn_0600a998(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0600a998 MOV EDI,ECX */
    c->eip = 0x600a998u; recomp_jump(c, 0x600a99au); return;
}

void fn_0600a99a(X86 *RECOMP_CTX c) {
    {   /* 0600a99a PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a99au; recomp_jump(c, 0x600a99fu); return;
}

void fn_0600a99f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600a99f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600a99fu; recomp_jump(c, 0x600a9a2u); return;
}

void fn_0600a9a2(X86 *RECOMP_CTX c) {
    {   /* 0600a9a2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a9a8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a9a2u; recomp_jump(c, 0x600a9a8u); return;
}

void fn_0600a9a8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600a9a8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600a9a8u; recomp_jump(c, 0x600a9aeu); return;
}

void fn_0600a9ae(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600a9ae MOV EAX,dword ptr [ECX] */
    c->eip = 0x600a9aeu; recomp_jump(c, 0x600a9b0u); return;
}

void fn_0600a9b0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600a9b0 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600a9b0u; recomp_jump(c, 0x600a9b3u); return;
}

void fn_0600a9b3(X86 *RECOMP_CTX c) {
    {   /* 0600a9b3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a9b3u; recomp_jump(c, 0x600a9b4u); return;
}

void fn_0600a9b4(X86 *RECOMP_CTX c) {
    {   /* 0600a9b4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a9b7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a9b4u; recomp_jump(c, 0x600a9b7u); return;
}

void fn_0600a9b7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600a9b7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600a9b7u; recomp_jump(c, 0x600a9bau); return;
}

void fn_0600a9ba(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600a9ba MOV ESI,EAX */
    c->eip = 0x600a9bau; recomp_jump(c, 0x600a9bcu); return;
}

void fn_0600a9bc(X86 *RECOMP_CTX c) {
    {   /* 0600a9bc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600a9c2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a9bcu; recomp_jump(c, 0x600a9c2u); return;
}

void fn_0600a9c2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600a9c2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x600a9c2u; recomp_jump(c, 0x600a9c4u); return;
}

void fn_0600a9c4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600a9c4 MOV ECX,ESI */
    c->eip = 0x600a9c4u; recomp_jump(c, 0x600a9c6u); return;
}

void fn_0600a9c6(X86 *RECOMP_CTX c) {
    {   /* 0600a9c6 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600a9c9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600a9c6u; recomp_jump(c, 0x600a9c9u); return;
}

void fn_0600a9c9(X86 *RECOMP_CTX c) {
    {   /* 0600a9c9 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600a9c9u; recomp_jump(c, 0x600a9ccu); return;
}

void fn_0600a9cc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0600a9cc LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x600a9ccu; recomp_jump(c, 0x600a9cfu); return;
}

void fn_0600a9cf(X86 *RECOMP_CTX c) {
    {   /* 0600a9cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a9cfu; recomp_jump(c, 0x600a9d0u); return;
}

void fn_0600a9d0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0600a9d0 MOV ECX,EDI */
    c->eip = 0x600a9d0u; recomp_jump(c, 0x600a9d2u); return;
}

void fn_0600a9d2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x2u));  /* 0600a9d2 MOV dword ptr [EBP + -0x3c],0x2 */
    c->eip = 0x600a9d2u; recomp_jump(c, 0x600a9d9u); return;
}

void fn_0600a9d9(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffccu), (uint8_t)(0x1u));  /* 0600a9d9 MOV byte ptr [EBP + -0x34],0x1 */
    c->eip = 0x600a9d9u; recomp_jump(c, 0x600a9ddu); return;
}

void fn_0600a9dd(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffcdu), (uint8_t)(0x0u));  /* 0600a9dd MOV byte ptr [EBP + -0x33],0x0 */
    c->eip = 0x600a9ddu; recomp_jump(c, 0x600a9e1u); return;
}

void fn_0600a9e1(X86 *RECOMP_CTX c) {
    {   /* 0600a9e1 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a9e6u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600a9e1u; recomp_jump(c, 0x600a9e6u); return;
}

void fn_0600a9e6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0600a9e6 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x600a9e6u; recomp_jump(c, 0x600a9e9u); return;
}

void fn_0600a9e9(X86 *RECOMP_CTX c) {
    {   /* 0600a9e9 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a9eeu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600a9e9u; recomp_jump(c, 0x600a9eeu); return;
}

void fn_0600a9ee(X86 *RECOMP_CTX c) {
    {   /* 0600a9ee CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x600a9eeu; recomp_jump(c, 0x600a9f2u); return;
}

void fn_0600a9f2(X86 *RECOMP_CTX c) {
    {   /* 0600a9f2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600a9f2u; recomp_jump(c, 0x600a9f3u); return;
}

void fn_0600a9f3(X86 *RECOMP_CTX c) {
    {   /* 0600a9f3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600a9f3u; recomp_jump(c, 0x600a9f4u); return;
}

void fn_0600a9f4(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600a9f4u; recomp_jump(c, 0x600aa02u); return; }  /* 0600a9f4 JNE 0x600aa02 */
    c->eip = 0x600a9f4u; recomp_jump(c, 0x600a9f6u); return;
}

void fn_0600a9f6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 0600a9f6 MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x600a9f6u; recomp_jump(c, 0x600a9f9u); return;
}

void fn_0600a9f9(X86 *RECOMP_CTX c) {
    {   /* 0600a9f9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600a9f9u; recomp_jump(c, 0x600a9fau); return;
}

void fn_0600a9fa(X86 *RECOMP_CTX c) {
    {   /* 0600a9fa CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a9ffu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600a9fau; recomp_jump(c, 0x600a9ffu); return;
}

void fn_0600a9ff(X86 *RECOMP_CTX c) {
    {   /* 0600a9ff ADD ESP,0x4 */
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
    c->eip = 0x600a9ffu; recomp_jump(c, 0x600aa02u); return;
}

void fn_0600aa02(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600aa02 MOV ESP,EBP */
    c->eip = 0x600aa02u; recomp_jump(c, 0x600aa04u); return;
}

void fn_0600aa04(X86 *RECOMP_CTX c) {
    {   /* 0600aa04 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600aa04u; recomp_jump(c, 0x600aa05u); return;
}

void fn_0600aa05(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600aa05 RET 0xc */
}

void fn_0600aa10(X86 *RECOMP_CTX c) {
    {   /* 0600aa10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600aa10u; recomp_jump(c, 0x600aa11u); return;
}

void fn_0600aa11(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600aa11 MOV EBP,ESP */
    c->eip = 0x600aa11u; recomp_jump(c, 0x600aa13u); return;
}

void fn_0600aa13(X86 *RECOMP_CTX c) {
    {   /* 0600aa13 SUB ESP,0x3c */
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
    c->eip = 0x600aa13u; recomp_jump(c, 0x600aa16u); return;
}

void fn_0600aa16(X86 *RECOMP_CTX c) {
    {   /* 0600aa16 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600aa16u; recomp_jump(c, 0x600aa17u); return;
}

void fn_0600aa17(X86 *RECOMP_CTX c) {
    {   /* 0600aa17 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600aa17u; recomp_jump(c, 0x600aa18u); return;
}

void fn_0600aa18(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0600aa18 MOV EDI,ECX */
    c->eip = 0x600aa18u; recomp_jump(c, 0x600aa1au); return;
}

void fn_0600aa1a(X86 *RECOMP_CTX c) {
    {   /* 0600aa1a PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600aa1au; recomp_jump(c, 0x600aa1fu); return;
}

void fn_0600aa1f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600aa1f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600aa1fu; recomp_jump(c, 0x600aa22u); return;
}

void fn_0600aa22(X86 *RECOMP_CTX c) {
    {   /* 0600aa22 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600aa28u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600aa22u; recomp_jump(c, 0x600aa28u); return;
}

void fn_0600aa28(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600aa28 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600aa28u; recomp_jump(c, 0x600aa2eu); return;
}

void fn_0600aa2e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600aa2e MOV EAX,dword ptr [ECX] */
    c->eip = 0x600aa2eu; recomp_jump(c, 0x600aa30u); return;
}

void fn_0600aa30(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600aa30 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600aa30u; recomp_jump(c, 0x600aa33u); return;
}

void fn_0600aa33(X86 *RECOMP_CTX c) {
    {   /* 0600aa33 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600aa33u; recomp_jump(c, 0x600aa34u); return;
}

void fn_0600aa34(X86 *RECOMP_CTX c) {
    {   /* 0600aa34 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600aa37u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600aa34u; recomp_jump(c, 0x600aa37u); return;
}

void fn_0600aa37(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600aa37 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600aa37u; recomp_jump(c, 0x600aa3au); return;
}

void fn_0600aa3a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600aa3a MOV ESI,EAX */
    c->eip = 0x600aa3au; recomp_jump(c, 0x600aa3cu); return;
}

void fn_0600aa3c(X86 *RECOMP_CTX c) {
    {   /* 0600aa3c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600aa42u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600aa3cu; recomp_jump(c, 0x600aa42u); return;
}

void fn_0600aa42(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600aa42 MOV EAX,dword ptr [ESI] */
    c->eip = 0x600aa42u; recomp_jump(c, 0x600aa44u); return;
}

void fn_0600aa44(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600aa44 MOV ECX,ESI */
    c->eip = 0x600aa44u; recomp_jump(c, 0x600aa46u); return;
}

void fn_0600aa46(X86 *RECOMP_CTX c) {
    {   /* 0600aa46 CALL dword ptr [EAX + 0x50] */
        uint32_t t_ = rd32((c->r[0] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x600aa49u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600aa46u; recomp_jump(c, 0x600aa49u); return;
}

void fn_0600aa49(X86 *RECOMP_CTX c) {
    {   /* 0600aa49 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600aa49u; recomp_jump(c, 0x600aa4cu); return;
}

void fn_0600aa4c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0600aa4c LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x600aa4cu; recomp_jump(c, 0x600aa4fu); return;
}

void fn_0600aa4f(X86 *RECOMP_CTX c) {
    {   /* 0600aa4f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600aa4fu; recomp_jump(c, 0x600aa50u); return;
}

void fn_0600aa50(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0600aa50 MOV ECX,EDI */
    c->eip = 0x600aa50u; recomp_jump(c, 0x600aa52u); return;
}

void fn_0600aa52(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x2u));  /* 0600aa52 MOV dword ptr [EBP + -0x3c],0x2 */
    c->eip = 0x600aa52u; recomp_jump(c, 0x600aa59u); return;
}

void fn_0600aa59(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffccu), (uint8_t)(0x1u));  /* 0600aa59 MOV byte ptr [EBP + -0x34],0x1 */
    c->eip = 0x600aa59u; recomp_jump(c, 0x600aa5du); return;
}

void fn_0600aa5d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffcdu), (uint8_t)(0x0u));  /* 0600aa5d MOV byte ptr [EBP + -0x33],0x0 */
    c->eip = 0x600aa5du; recomp_jump(c, 0x600aa61u); return;
}

void fn_0600aa61(X86 *RECOMP_CTX c) {
    {   /* 0600aa61 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600aa66u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600aa61u; recomp_jump(c, 0x600aa66u); return;
}

void fn_0600aa66(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0600aa66 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x600aa66u; recomp_jump(c, 0x600aa69u); return;
}

void fn_0600aa69(X86 *RECOMP_CTX c) {
    {   /* 0600aa69 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600aa6eu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600aa69u; recomp_jump(c, 0x600aa6eu); return;
}

void fn_0600aa6e(X86 *RECOMP_CTX c) {
    {   /* 0600aa6e CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x600aa6eu; recomp_jump(c, 0x600aa72u); return;
}

void fn_0600aa72(X86 *RECOMP_CTX c) {
    {   /* 0600aa72 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600aa72u; recomp_jump(c, 0x600aa73u); return;
}

void fn_0600aa73(X86 *RECOMP_CTX c) {
    {   /* 0600aa73 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600aa73u; recomp_jump(c, 0x600aa74u); return;
}

void fn_0600aa74(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600aa74u; recomp_jump(c, 0x600aa82u); return; }  /* 0600aa74 JNE 0x600aa82 */
    c->eip = 0x600aa74u; recomp_jump(c, 0x600aa76u); return;
}

void fn_0600aa76(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 0600aa76 MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x600aa76u; recomp_jump(c, 0x600aa79u); return;
}

void fn_0600aa79(X86 *RECOMP_CTX c) {
    {   /* 0600aa79 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600aa79u; recomp_jump(c, 0x600aa7au); return;
}

void fn_0600aa7a(X86 *RECOMP_CTX c) {
    {   /* 0600aa7a CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600aa7fu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600aa7au; recomp_jump(c, 0x600aa7fu); return;
}

void fn_0600aa7f(X86 *RECOMP_CTX c) {
    {   /* 0600aa7f ADD ESP,0x4 */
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
    c->eip = 0x600aa7fu; recomp_jump(c, 0x600aa82u); return;
}

void fn_0600aa82(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600aa82 MOV ESP,EBP */
    c->eip = 0x600aa82u; recomp_jump(c, 0x600aa84u); return;
}

void fn_0600aa84(X86 *RECOMP_CTX c) {
    {   /* 0600aa84 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600aa84u; recomp_jump(c, 0x600aa85u); return;
}

void fn_0600aa85(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600aa85 RET 0xc */
}

void fn_0600aa90(X86 *RECOMP_CTX c) {
    {   /* 0600aa90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600aa90u; recomp_jump(c, 0x600aa91u); return;
}

void fn_0600aa91(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600aa91 MOV EBP,ESP */
    c->eip = 0x600aa91u; recomp_jump(c, 0x600aa93u); return;
}

void fn_0600aa93(X86 *RECOMP_CTX c) {
    {   /* 0600aa93 SUB ESP,0x40 */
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
    c->eip = 0x600aa93u; recomp_jump(c, 0x600aa96u); return;
}

void fn_0600aa96(X86 *RECOMP_CTX c) {
    {   /* 0600aa96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600aa96u; recomp_jump(c, 0x600aa97u); return;
}

void fn_0600aa97(X86 *RECOMP_CTX c) {
    {   /* 0600aa97 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600aa97u; recomp_jump(c, 0x600aa98u); return;
}

void fn_0600aa98(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0600aa98 MOV EDI,ECX */
    c->eip = 0x600aa98u; recomp_jump(c, 0x600aa9au); return;
}

void fn_0600aa9a(X86 *RECOMP_CTX c) {
    {   /* 0600aa9a PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600aa9au; recomp_jump(c, 0x600aa9fu); return;
}

void fn_0600aa9f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600aa9f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600aa9fu; recomp_jump(c, 0x600aaa2u); return;
}

void fn_0600aaa2(X86 *RECOMP_CTX c) {
    {   /* 0600aaa2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600aaa8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600aaa2u; recomp_jump(c, 0x600aaa8u); return;
}

void fn_0600aaa8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600aaa8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600aaa8u; recomp_jump(c, 0x600aaaeu); return;
}

void fn_0600aaae(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600aaae MOV EAX,dword ptr [ECX] */
    c->eip = 0x600aaaeu; recomp_jump(c, 0x600aab0u); return;
}

void fn_0600aab0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0600aab0 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x600aab0u; recomp_jump(c, 0x600aab3u); return;
}

void fn_0600aab3(X86 *RECOMP_CTX c) {
    {   /* 0600aab3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600aab3u; recomp_jump(c, 0x600aab4u); return;
}

void fn_0600aab4(X86 *RECOMP_CTX c) {
    {   /* 0600aab4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600aab7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600aab4u; recomp_jump(c, 0x600aab7u); return;
}

void fn_0600aab7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600aab7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600aab7u; recomp_jump(c, 0x600aabau); return;
}

void fn_0600aaba(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600aaba MOV ESI,EAX */
    c->eip = 0x600aabau; recomp_jump(c, 0x600aabcu); return;
}

void fn_0600aabc(X86 *RECOMP_CTX c) {
    {   /* 0600aabc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600aac2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600aabcu; recomp_jump(c, 0x600aac2u); return;
}

void fn_0600aac2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600aac2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x600aac2u; recomp_jump(c, 0x600aac4u); return;
}

void fn_0600aac4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600aac4 MOV ECX,ESI */
    c->eip = 0x600aac4u; recomp_jump(c, 0x600aac6u); return;
}

void fn_0600aac6(X86 *RECOMP_CTX c) {
    {   /* 0600aac6 CALL dword ptr [EAX + 0x58] */
        uint32_t t_ = rd32((c->r[0] + 0x58u));
        c->r[4] -= 4; wr32(c->r[4], 0x600aac9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600aac6u; recomp_jump(c, 0x600aac9u); return;
}

void fn_0600aac9(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 0600aac9 MOVZX ECX,AL */
    c->eip = 0x600aac9u; recomp_jump(c, 0x600aaccu); return;
}

void fn_0600aacc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0600aacc MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x600aaccu; recomp_jump(c, 0x600aacfu); return;
}

void fn_0600aacf(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 0600aacf LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x600aacfu; recomp_jump(c, 0x600aad2u); return;
}

void fn_0600aad2(X86 *RECOMP_CTX c) {
    {   /* 0600aad2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600aad2u; recomp_jump(c, 0x600aad3u); return;
}

void fn_0600aad3(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0600aad3 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x600aad3u; recomp_jump(c, 0x600aad6u); return;
}

void fn_0600aad6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0600aad6 MOV ECX,EDI */
    c->eip = 0x600aad6u; recomp_jump(c, 0x600aad8u); return;
}

void fn_0600aad8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x3u));  /* 0600aad8 MOV dword ptr [EBP + -0x40],0x3 */
    c->eip = 0x600aad8u; recomp_jump(c, 0x600aadfu); return;
}

void fn_0600aadf(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 0600aadf MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x600aadfu; recomp_jump(c, 0x600aae3u); return;
}

void fn_0600aae3(X86 *RECOMP_CTX c) {
    {   /* 0600aae3 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600aae3u; recomp_jump(c, 0x600aae6u); return;
}

void fn_0600aae6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 0600aae6 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x600aae6u; recomp_jump(c, 0x600aaeau); return;
}

void fn_0600aaea(X86 *RECOMP_CTX c) {
    {   /* 0600aaea CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600aaefu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600aaeau; recomp_jump(c, 0x600aaefu); return;
}

void fn_0600aaef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0600aaef LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x600aaefu; recomp_jump(c, 0x600aaf2u); return;
}

void fn_0600aaf2(X86 *RECOMP_CTX c) {
    {   /* 0600aaf2 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600aaf7u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600aaf2u; recomp_jump(c, 0x600aaf7u); return;
}

void fn_0600aaf7(X86 *RECOMP_CTX c) {
    {   /* 0600aaf7 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x600aaf7u; recomp_jump(c, 0x600aafbu); return;
}

void fn_0600aafb(X86 *RECOMP_CTX c) {
    {   /* 0600aafb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600aafbu; recomp_jump(c, 0x600aafcu); return;
}

void fn_0600aafc(X86 *RECOMP_CTX c) {
    {   /* 0600aafc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600aafcu; recomp_jump(c, 0x600aafdu); return;
}

void fn_0600aafd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600aafdu; recomp_jump(c, 0x600ab0bu); return; }  /* 0600aafd JNE 0x600ab0b */
    c->eip = 0x600aafdu; recomp_jump(c, 0x600aaffu); return;
}

void fn_0600aaff(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0600aaff MOV EAX,dword ptr [EBP + -0x2c] */
    c->eip = 0x600aaffu; recomp_jump(c, 0x600ab02u); return;
}

void fn_0600ab02(X86 *RECOMP_CTX c) {
    {   /* 0600ab02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600ab02u; recomp_jump(c, 0x600ab03u); return;
}

void fn_0600ab03(X86 *RECOMP_CTX c) {
    {   /* 0600ab03 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600ab08u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600ab03u; recomp_jump(c, 0x600ab08u); return;
}

void fn_0600ab08(X86 *RECOMP_CTX c) {
    {   /* 0600ab08 ADD ESP,0x4 */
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
    c->eip = 0x600ab08u; recomp_jump(c, 0x600ab0bu); return;
}

void fn_0600ab0b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600ab0b MOV ESP,EBP */
    c->eip = 0x600ab0bu; recomp_jump(c, 0x600ab0du); return;
}

void fn_0600ab0d(X86 *RECOMP_CTX c) {
    {   /* 0600ab0d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600ab0du; recomp_jump(c, 0x600ab0eu); return;
}

void fn_0600ab0e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600ab0e RET 0xc */
}

void fn_0600ab20(X86 *RECOMP_CTX c) {
    {   /* 0600ab20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600ab20u; recomp_jump(c, 0x600ab21u); return;
}

void fn_0600ab21(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600ab21 MOV EBP,ESP */
    c->eip = 0x600ab21u; recomp_jump(c, 0x600ab23u); return;
}

void fn_0600ab23(X86 *RECOMP_CTX c) {
    {   /* 0600ab23 SUB ESP,0x40 */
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
    c->eip = 0x600ab23u; recomp_jump(c, 0x600ab26u); return;
}

void fn_0600ab26(X86 *RECOMP_CTX c) {
    {   /* 0600ab26 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600ab26u; recomp_jump(c, 0x600ab27u); return;
}

void fn_0600ab27(X86 *RECOMP_CTX c) {
    {   /* 0600ab27 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600ab27u; recomp_jump(c, 0x600ab28u); return;
}

void fn_0600ab28(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0600ab28 MOV EDI,ECX */
    c->eip = 0x600ab28u; recomp_jump(c, 0x600ab2au); return;
}

void fn_0600ab2a(X86 *RECOMP_CTX c) {
    {   /* 0600ab2a PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600ab2au; recomp_jump(c, 0x600ab2fu); return;
}

void fn_0600ab2f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600ab2f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600ab2fu; recomp_jump(c, 0x600ab32u); return;
}

void fn_0600ab32(X86 *RECOMP_CTX c) {
    {   /* 0600ab32 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600ab38u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600ab32u; recomp_jump(c, 0x600ab38u); return;
}

void fn_0600ab38(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600ab38 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600ab38u; recomp_jump(c, 0x600ab3eu); return;
}

void fn_0600ab3e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600ab3e MOV EAX,dword ptr [ECX] */
    c->eip = 0x600ab3eu; recomp_jump(c, 0x600ab40u); return;
}

void fn_0600ab40(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0600ab40 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x600ab40u; recomp_jump(c, 0x600ab43u); return;
}

void fn_0600ab43(X86 *RECOMP_CTX c) {
    {   /* 0600ab43 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600ab43u; recomp_jump(c, 0x600ab44u); return;
}

void fn_0600ab44(X86 *RECOMP_CTX c) {
    {   /* 0600ab44 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600ab47u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600ab44u; recomp_jump(c, 0x600ab47u); return;
}

void fn_0600ab47(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600ab47 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600ab47u; recomp_jump(c, 0x600ab4au); return;
}

void fn_0600ab4a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600ab4a MOV ESI,EAX */
    c->eip = 0x600ab4au; recomp_jump(c, 0x600ab4cu); return;
}

void fn_0600ab4c(X86 *RECOMP_CTX c) {
    {   /* 0600ab4c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600ab52u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600ab4cu; recomp_jump(c, 0x600ab52u); return;
}

void fn_0600ab52(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600ab52 MOV EAX,dword ptr [ESI] */
    c->eip = 0x600ab52u; recomp_jump(c, 0x600ab54u); return;
}

void fn_0600ab54(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600ab54 MOV ECX,ESI */
    c->eip = 0x600ab54u; recomp_jump(c, 0x600ab56u); return;
}

void fn_0600ab56(X86 *RECOMP_CTX c) {
    {   /* 0600ab56 CALL dword ptr [EAX + 0x60] */
        uint32_t t_ = rd32((c->r[0] + 0x60u));
        c->r[4] -= 4; wr32(c->r[4], 0x600ab59u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600ab56u; recomp_jump(c, 0x600ab59u); return;
}

void fn_0600ab59(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 0600ab59 MOVZX ECX,AL */
    c->eip = 0x600ab59u; recomp_jump(c, 0x600ab5cu); return;
}

void fn_0600ab5c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0600ab5c MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x600ab5cu; recomp_jump(c, 0x600ab5fu); return;
}

void fn_0600ab5f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 0600ab5f LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x600ab5fu; recomp_jump(c, 0x600ab62u); return;
}

void fn_0600ab62(X86 *RECOMP_CTX c) {
    {   /* 0600ab62 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600ab62u; recomp_jump(c, 0x600ab63u); return;
}

void fn_0600ab63(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0600ab63 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x600ab63u; recomp_jump(c, 0x600ab66u); return;
}

void fn_0600ab66(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0600ab66 MOV ECX,EDI */
    c->eip = 0x600ab66u; recomp_jump(c, 0x600ab68u); return;
}

void fn_0600ab68(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x3u));  /* 0600ab68 MOV dword ptr [EBP + -0x40],0x3 */
    c->eip = 0x600ab68u; recomp_jump(c, 0x600ab6fu); return;
}

void fn_0600ab6f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 0600ab6f MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x600ab6fu; recomp_jump(c, 0x600ab73u); return;
}

void fn_0600ab73(X86 *RECOMP_CTX c) {
    {   /* 0600ab73 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600ab73u; recomp_jump(c, 0x600ab76u); return;
}

void fn_0600ab76(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 0600ab76 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x600ab76u; recomp_jump(c, 0x600ab7au); return;
}

void fn_0600ab7a(X86 *RECOMP_CTX c) {
    {   /* 0600ab7a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600ab7fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600ab7au; recomp_jump(c, 0x600ab7fu); return;
}

void fn_0600ab7f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0600ab7f LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x600ab7fu; recomp_jump(c, 0x600ab82u); return;
}

void fn_0600ab82(X86 *RECOMP_CTX c) {
    {   /* 0600ab82 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600ab87u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600ab82u; recomp_jump(c, 0x600ab87u); return;
}

void fn_0600ab87(X86 *RECOMP_CTX c) {
    {   /* 0600ab87 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x600ab87u; recomp_jump(c, 0x600ab8bu); return;
}

void fn_0600ab8b(X86 *RECOMP_CTX c) {
    {   /* 0600ab8b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600ab8bu; recomp_jump(c, 0x600ab8cu); return;
}

void fn_0600ab8c(X86 *RECOMP_CTX c) {
    {   /* 0600ab8c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600ab8cu; recomp_jump(c, 0x600ab8du); return;
}

void fn_0600ab8d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600ab8du; recomp_jump(c, 0x600ab9bu); return; }  /* 0600ab8d JNE 0x600ab9b */
    c->eip = 0x600ab8du; recomp_jump(c, 0x600ab8fu); return;
}

void fn_0600ab8f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0600ab8f MOV EAX,dword ptr [EBP + -0x2c] */
    c->eip = 0x600ab8fu; recomp_jump(c, 0x600ab92u); return;
}

void fn_0600ab92(X86 *RECOMP_CTX c) {
    {   /* 0600ab92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600ab92u; recomp_jump(c, 0x600ab93u); return;
}

void fn_0600ab93(X86 *RECOMP_CTX c) {
    {   /* 0600ab93 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600ab98u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600ab93u; recomp_jump(c, 0x600ab98u); return;
}

void fn_0600ab98(X86 *RECOMP_CTX c) {
    {   /* 0600ab98 ADD ESP,0x4 */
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
    c->eip = 0x600ab98u; recomp_jump(c, 0x600ab9bu); return;
}

void fn_0600ab9b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600ab9b MOV ESP,EBP */
    c->eip = 0x600ab9bu; recomp_jump(c, 0x600ab9du); return;
}

void fn_0600ab9d(X86 *RECOMP_CTX c) {
    {   /* 0600ab9d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600ab9du; recomp_jump(c, 0x600ab9eu); return;
}

void fn_0600ab9e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600ab9e RET 0xc */
}

void fn_0600d5c0(X86 *RECOMP_CTX c) {
    {   /* 0600d5c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d5c0u; recomp_jump(c, 0x600d5c1u); return;
}

void fn_0600d5c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600d5c1 MOV EBP,ESP */
    c->eip = 0x600d5c1u; recomp_jump(c, 0x600d5c3u); return;
}

void fn_0600d5c3(X86 *RECOMP_CTX c) {
    {   /* 0600d5c3 SUB ESP,0x1c */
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
    c->eip = 0x600d5c3u; recomp_jump(c, 0x600d5c6u); return;
}

void fn_0600d5c6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0600d5c6 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x600d5c6u; recomp_jump(c, 0x600d5ccu); return;
}

void fn_0600d5cc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600d5cc MOV EAX,dword ptr [ECX] */
    c->eip = 0x600d5ccu; recomp_jump(c, 0x600d5ceu); return;
}

void fn_0600d5ce(X86 *RECOMP_CTX c) {
    {   /* 0600d5ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d5ceu; recomp_jump(c, 0x600d5cfu); return;
}

void fn_0600d5cf(X86 *RECOMP_CTX c) {
    {   /* 0600d5cf CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x600d5d2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600d5cfu; recomp_jump(c, 0x600d5d2u); return;
}

void fn_0600d5d2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0600d5d2 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x600d5d2u; recomp_jump(c, 0x600d5d5u); return;
}

void fn_0600d5d5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600d5d5 MOV ESI,EAX */
    c->eip = 0x600d5d5u; recomp_jump(c, 0x600d5d7u); return;
}

void fn_0600d5d7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0600d5d7 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x600d5d7u; recomp_jump(c, 0x600d5dau); return;
}

void fn_0600d5da(X86 *RECOMP_CTX c) {
    {   /* 0600d5da TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600d5dau; recomp_jump(c, 0x600d5dcu); return;
}

void fn_0600d5dc(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x600d5dcu; recomp_jump(c, 0x600d5e3u); return; }  /* 0600d5dc JL 0x600d5e3 */
    c->eip = 0x600d5dcu; recomp_jump(c, 0x600d5deu); return;
}

void fn_0600d5de(X86 *RECOMP_CTX c) {
    {   /* 0600d5de CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x600d5deu; recomp_jump(c, 0x600d5e1u); return;
}

void fn_0600d5e1(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x600d5e1u; recomp_jump(c, 0x600d5e4u); return; }  /* 0600d5e1 JL 0x600d5e4 */
    c->eip = 0x600d5e1u; recomp_jump(c, 0x600d5e3u); return;
}

void fn_0600d5e3(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0600d5e3 INT3 */
}

void fn_0600d5e4(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0600d5e4 SHL EAX,0x5 */
    c->eip = 0x600d5e4u; recomp_jump(c, 0x600d5e7u); return;
}

void fn_0600d5e7(X86 *RECOMP_CTX c) {
    {   /* 0600d5e7 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x600d5e7u; recomp_jump(c, 0x600d5e9u); return;
}

void fn_0600d5e9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0600d5e9 MOV ECX,EAX */
    c->eip = 0x600d5e9u; recomp_jump(c, 0x600d5ebu); return;
}

void fn_0600d5eb(X86 *RECOMP_CTX c) {
    {   /* 0600d5eb CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d5f0u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x600d5ebu; recomp_jump(c, 0x600d5f0u); return;
}

void fn_0600d5f0(X86 *RECOMP_CTX c) {
    {   /* 0600d5f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d5f0u; recomp_jump(c, 0x600d5f1u); return;
}

void fn_0600d5f1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600d5f1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600d5f1u; recomp_jump(c, 0x600d5f4u); return;
}

void fn_0600d5f4(X86 *RECOMP_CTX c) {
    {   /* 0600d5f4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600d5fau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600d5f4u; recomp_jump(c, 0x600d5fau); return;
}

void fn_0600d5fa(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0600d5fa MOV EDX,dword ptr [ESI] */
    c->eip = 0x600d5fau; recomp_jump(c, 0x600d5fcu); return;
}

void fn_0600d5fc(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0600d5fc LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600d5fcu; recomp_jump(c, 0x600d5ffu); return;
}

void fn_0600d5ff(X86 *RECOMP_CTX c) {
    {   /* 0600d5ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d5ffu; recomp_jump(c, 0x600d600u); return;
}

void fn_0600d600(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600d600 MOV ECX,ESI */
    c->eip = 0x600d600u; recomp_jump(c, 0x600d602u); return;
}

void fn_0600d602(X86 *RECOMP_CTX c) {
    {   /* 0600d602 CALL dword ptr [EDX + 0x84] */
        uint32_t t_ = rd32((c->r[2] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], 0x600d608u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600d602u; recomp_jump(c, 0x600d608u); return;
}

void fn_0600d608(X86 *RECOMP_CTX c) {
    {   /* 0600d608 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600d608u; recomp_jump(c, 0x600d609u); return;
}

void fn_0600d609(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600d609 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600d609u; recomp_jump(c, 0x600d60cu); return;
}

void fn_0600d60c(X86 *RECOMP_CTX c) {
    {   /* 0600d60c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600d612u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600d60cu; recomp_jump(c, 0x600d612u); return;
}

void fn_0600d612(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600d612 MOV ESP,EBP */
    c->eip = 0x600d612u; recomp_jump(c, 0x600d614u); return;
}

void fn_0600d614(X86 *RECOMP_CTX c) {
    {   /* 0600d614 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600d614u; recomp_jump(c, 0x600d615u); return;
}

void fn_0600d615(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600d615 RET 0xc */
}

void fn_0600d620(X86 *RECOMP_CTX c) {
    {   /* 0600d620 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d620u; recomp_jump(c, 0x600d621u); return;
}

void fn_0600d621(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600d621 MOV EBP,ESP */
    c->eip = 0x600d621u; recomp_jump(c, 0x600d623u); return;
}

void fn_0600d623(X86 *RECOMP_CTX c) {
    {   /* 0600d623 SUB ESP,0x1c */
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
    c->eip = 0x600d623u; recomp_jump(c, 0x600d626u); return;
}

void fn_0600d626(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0600d626 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x600d626u; recomp_jump(c, 0x600d62cu); return;
}

void fn_0600d62c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600d62c MOV EAX,dword ptr [ECX] */
    c->eip = 0x600d62cu; recomp_jump(c, 0x600d62eu); return;
}

void fn_0600d62e(X86 *RECOMP_CTX c) {
    {   /* 0600d62e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d62eu; recomp_jump(c, 0x600d62fu); return;
}

void fn_0600d62f(X86 *RECOMP_CTX c) {
    {   /* 0600d62f CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x600d632u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600d62fu; recomp_jump(c, 0x600d632u); return;
}

void fn_0600d632(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0600d632 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x600d632u; recomp_jump(c, 0x600d635u); return;
}

void fn_0600d635(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600d635 MOV ESI,EAX */
    c->eip = 0x600d635u; recomp_jump(c, 0x600d637u); return;
}

void fn_0600d637(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0600d637 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x600d637u; recomp_jump(c, 0x600d63au); return;
}

void fn_0600d63a(X86 *RECOMP_CTX c) {
    {   /* 0600d63a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600d63au; recomp_jump(c, 0x600d63cu); return;
}

void fn_0600d63c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x600d63cu; recomp_jump(c, 0x600d643u); return; }  /* 0600d63c JL 0x600d643 */
    c->eip = 0x600d63cu; recomp_jump(c, 0x600d63eu); return;
}

void fn_0600d63e(X86 *RECOMP_CTX c) {
    {   /* 0600d63e CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x600d63eu; recomp_jump(c, 0x600d641u); return;
}

void fn_0600d641(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x600d641u; recomp_jump(c, 0x600d644u); return; }  /* 0600d641 JL 0x600d644 */
    c->eip = 0x600d641u; recomp_jump(c, 0x600d643u); return;
}

void fn_0600d643(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0600d643 INT3 */
}

void fn_0600d644(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0600d644 SHL EAX,0x5 */
    c->eip = 0x600d644u; recomp_jump(c, 0x600d647u); return;
}

void fn_0600d647(X86 *RECOMP_CTX c) {
    {   /* 0600d647 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x600d647u; recomp_jump(c, 0x600d649u); return;
}

void fn_0600d649(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0600d649 MOV ECX,EAX */
    c->eip = 0x600d649u; recomp_jump(c, 0x600d64bu); return;
}

void fn_0600d64b(X86 *RECOMP_CTX c) {
    {   /* 0600d64b CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d650u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x600d64bu; recomp_jump(c, 0x600d650u); return;
}

void fn_0600d650(X86 *RECOMP_CTX c) {
    {   /* 0600d650 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d650u; recomp_jump(c, 0x600d651u); return;
}

void fn_0600d651(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600d651 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600d651u; recomp_jump(c, 0x600d654u); return;
}

void fn_0600d654(X86 *RECOMP_CTX c) {
    {   /* 0600d654 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600d65au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600d654u; recomp_jump(c, 0x600d65au); return;
}

void fn_0600d65a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0600d65a MOV EDX,dword ptr [ESI] */
    c->eip = 0x600d65au; recomp_jump(c, 0x600d65cu); return;
}

void fn_0600d65c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0600d65c LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600d65cu; recomp_jump(c, 0x600d65fu); return;
}

void fn_0600d65f(X86 *RECOMP_CTX c) {
    {   /* 0600d65f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d65fu; recomp_jump(c, 0x600d660u); return;
}

void fn_0600d660(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600d660 MOV ECX,ESI */
    c->eip = 0x600d660u; recomp_jump(c, 0x600d662u); return;
}

void fn_0600d662(X86 *RECOMP_CTX c) {
    {   /* 0600d662 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x600d668u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600d662u; recomp_jump(c, 0x600d668u); return;
}

void fn_0600d668(X86 *RECOMP_CTX c) {
    {   /* 0600d668 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600d668u; recomp_jump(c, 0x600d669u); return;
}

void fn_0600d669(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600d669 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600d669u; recomp_jump(c, 0x600d66cu); return;
}

void fn_0600d66c(X86 *RECOMP_CTX c) {
    {   /* 0600d66c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600d672u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600d66cu; recomp_jump(c, 0x600d672u); return;
}

void fn_0600d672(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600d672 MOV ESP,EBP */
    c->eip = 0x600d672u; recomp_jump(c, 0x600d674u); return;
}

void fn_0600d674(X86 *RECOMP_CTX c) {
    {   /* 0600d674 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600d674u; recomp_jump(c, 0x600d675u); return;
}

void fn_0600d675(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600d675 RET 0xc */
}

void fn_0600d680(X86 *RECOMP_CTX c) {
    {   /* 0600d680 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d680u; recomp_jump(c, 0x600d681u); return;
}

void fn_0600d681(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600d681 MOV EBP,ESP */
    c->eip = 0x600d681u; recomp_jump(c, 0x600d683u); return;
}

void fn_0600d683(X86 *RECOMP_CTX c) {
    {   /* 0600d683 SUB ESP,0x58 */
        uint32_t a_ = c->r[4], b_ = 0x58u;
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
    c->eip = 0x600d683u; recomp_jump(c, 0x600d686u); return;
}

void fn_0600d686(X86 *RECOMP_CTX c) {
    {   /* 0600d686 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d686u; recomp_jump(c, 0x600d687u); return;
}

void fn_0600d687(X86 *RECOMP_CTX c) {
    {   /* 0600d687 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d687u; recomp_jump(c, 0x600d688u); return;
}

void fn_0600d688(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0600d688 MOV EDI,ECX */
    c->eip = 0x600d688u; recomp_jump(c, 0x600d68au); return;
}

void fn_0600d68a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0600d68a MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x600d68au; recomp_jump(c, 0x600d690u); return;
}

void fn_0600d690(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600d690 MOV EAX,dword ptr [ECX] */
    c->eip = 0x600d690u; recomp_jump(c, 0x600d692u); return;
}

void fn_0600d692(X86 *RECOMP_CTX c) {
    {   /* 0600d692 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x600d695u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600d692u; recomp_jump(c, 0x600d695u); return;
}

void fn_0600d695(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600d695 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600d695u; recomp_jump(c, 0x600d698u); return;
}

void fn_0600d698(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600d698 MOV ESI,EAX */
    c->eip = 0x600d698u; recomp_jump(c, 0x600d69au); return;
}

void fn_0600d69a(X86 *RECOMP_CTX c) {
    {   /* 0600d69a CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600d6a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600d69au; recomp_jump(c, 0x600d6a0u); return;
}

void fn_0600d6a0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0600d6a0 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x600d6a0u; recomp_jump(c, 0x600d6a3u); return;
}

void fn_0600d6a3(X86 *RECOMP_CTX c) {
    {   /* 0600d6a3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600d6a3u; recomp_jump(c, 0x600d6a5u); return;
}

void fn_0600d6a5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0600d6a5 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x600d6a5u; recomp_jump(c, 0x600d6a8u); return;
}

void fn_0600d6a8(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x600d6a8u; recomp_jump(c, 0x600d6afu); return; }  /* 0600d6a8 JL 0x600d6af */
    c->eip = 0x600d6a8u; recomp_jump(c, 0x600d6aau); return;
}

void fn_0600d6aa(X86 *RECOMP_CTX c) {
    {   /* 0600d6aa CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x600d6aau; recomp_jump(c, 0x600d6adu); return;
}

void fn_0600d6ad(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x600d6adu; recomp_jump(c, 0x600d6b0u); return; }  /* 0600d6ad JL 0x600d6b0 */
    c->eip = 0x600d6adu; recomp_jump(c, 0x600d6afu); return;
}

void fn_0600d6af(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0600d6af INT3 */
}

void fn_0600d6b0(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0600d6b0 SHL EAX,0x5 */
    c->eip = 0x600d6b0u; recomp_jump(c, 0x600d6b3u); return;
}

void fn_0600d6b3(X86 *RECOMP_CTX c) {
    {   /* 0600d6b3 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x600d6b3u; recomp_jump(c, 0x600d6b5u); return;
}

void fn_0600d6b5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0600d6b5 MOV ECX,EAX */
    c->eip = 0x600d6b5u; recomp_jump(c, 0x600d6b7u); return;
}

void fn_0600d6b7(X86 *RECOMP_CTX c) {
    {   /* 0600d6b7 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d6bcu);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x600d6b7u; recomp_jump(c, 0x600d6bcu); return;
}

void fn_0600d6bc(X86 *RECOMP_CTX c) {
    {   /* 0600d6bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d6bcu; recomp_jump(c, 0x600d6bdu); return;
}

void fn_0600d6bd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0600d6bd LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x600d6bdu; recomp_jump(c, 0x600d6c0u); return;
}

void fn_0600d6c0(X86 *RECOMP_CTX c) {
    {   /* 0600d6c0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600d6c6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600d6c0u; recomp_jump(c, 0x600d6c6u); return;
}

void fn_0600d6c6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0600d6c6 MOV EDX,dword ptr [ESI] */
    c->eip = 0x600d6c6u; recomp_jump(c, 0x600d6c8u); return;
}

void fn_0600d6c8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0600d6c8 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x600d6c8u; recomp_jump(c, 0x600d6cbu); return;
}

void fn_0600d6cb(X86 *RECOMP_CTX c) {
    {   /* 0600d6cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d6cbu; recomp_jump(c, 0x600d6ccu); return;
}

void fn_0600d6cc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600d6cc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600d6ccu; recomp_jump(c, 0x600d6cfu); return;
}

void fn_0600d6cf(X86 *RECOMP_CTX c) {
    {   /* 0600d6cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d6cfu; recomp_jump(c, 0x600d6d0u); return;
}

void fn_0600d6d0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600d6d0 MOV ECX,ESI */
    c->eip = 0x600d6d0u; recomp_jump(c, 0x600d6d2u); return;
}

void fn_0600d6d2(X86 *RECOMP_CTX c) {
    {   /* 0600d6d2 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x600d6d8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600d6d2u; recomp_jump(c, 0x600d6d8u); return;
}

void fn_0600d6d8(X86 *RECOMP_CTX c) {
    {   /* 0600d6d8 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600d6d8u; recomp_jump(c, 0x600d6dau); return;
}

void fn_0600d6da(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x600d6dau; recomp_jump(c, 0x600d726u); return; }  /* 0600d6da JE 0x600d726 */
    c->eip = 0x600d6dau; recomp_jump(c, 0x600d6dcu); return;
}

void fn_0600d6dc(X86 *RECOMP_CTX c) {
    {   /* 0600d6dc CMP dword ptr [EBP + -0x4],0x10 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    c->eip = 0x600d6dcu; recomp_jump(c, 0x600d6e0u); return;
}

void fn_0600d6e0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0600d6e0 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x600d6e0u; recomp_jump(c, 0x600d6e3u); return;
}

void fn_0600d6e3(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x600d6e3u; recomp_jump(c, 0x600d6e8u); return; }  /* 0600d6e3 JAE 0x600d6e8 */
    c->eip = 0x600d6e3u; recomp_jump(c, 0x600d6e5u); return;
}

void fn_0600d6e5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0600d6e5 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x600d6e5u; recomp_jump(c, 0x600d6e8u); return;
}

void fn_0600d6e8(X86 *RECOMP_CTX c) {
    {   /* 0600d6e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d6e8u; recomp_jump(c, 0x600d6e9u); return;
}

void fn_0600d6e9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0600d6e9 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x600d6e9u; recomp_jump(c, 0x600d6ecu); return;
}

void fn_0600d6ec(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(0x1u));  /* 0600d6ec MOV dword ptr [EBP + -0x58],0x1 */
    c->eip = 0x600d6ecu; recomp_jump(c, 0x600d6f3u); return;
}

void fn_0600d6f3(X86 *RECOMP_CTX c) {
    {   /* 0600d6f3 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d6f8u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x600d6f3u; recomp_jump(c, 0x600d6f8u); return;
}

void fn_0600d6f8(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0600d6f8 FLD double ptr [0x60d79c8] */
    c->eip = 0x600d6f8u; recomp_jump(c, 0x600d6feu); return;
}

void fn_0600d6fe(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffa8u);  /* 0600d6fe LEA EDX,dword ptr [EBP + -0x58] */
    c->eip = 0x600d6feu; recomp_jump(c, 0x600d701u); return;
}

void fn_0600d701(X86 *RECOMP_CTX c) {
    {   /* 0600d701 FSTP double ptr [EBP + -0x40] */
        wrf64((c->r[5] + 0xffffffc0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600d701u; recomp_jump(c, 0x600d704u); return;
}

void fn_0600d704(X86 *RECOMP_CTX c) {
    {   /* 0600d704 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d704u; recomp_jump(c, 0x600d705u); return;
}

void fn_0600d705(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0600d705 MOV ECX,EDI */
    c->eip = 0x600d705u; recomp_jump(c, 0x600d707u); return;
}

void fn_0600d707(X86 *RECOMP_CTX c) {
    {   /* 0600d707 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d70cu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600d707u; recomp_jump(c, 0x600d70cu); return;
}

void fn_0600d70c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0600d70c LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x600d70cu; recomp_jump(c, 0x600d70fu); return;
}

void fn_0600d70f(X86 *RECOMP_CTX c) {
    {   /* 0600d70f CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d714u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600d70fu; recomp_jump(c, 0x600d714u); return;
}

void fn_0600d714(X86 *RECOMP_CTX c) {
    {   /* 0600d714 CMP byte ptr [EBP + -0x50],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffb0u);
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
    c->eip = 0x600d714u; recomp_jump(c, 0x600d718u); return;
}

void fn_0600d718(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600d718u; recomp_jump(c, 0x600d726u); return; }  /* 0600d718 JNE 0x600d726 */
    c->eip = 0x600d718u; recomp_jump(c, 0x600d71au); return;
}

void fn_0600d71a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 0600d71a MOV EAX,dword ptr [EBP + -0x44] */
    c->eip = 0x600d71au; recomp_jump(c, 0x600d71du); return;
}

void fn_0600d71d(X86 *RECOMP_CTX c) {
    {   /* 0600d71d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d71du; recomp_jump(c, 0x600d71eu); return;
}

void fn_0600d71e(X86 *RECOMP_CTX c) {
    {   /* 0600d71e CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d723u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600d71eu; recomp_jump(c, 0x600d723u); return;
}

void fn_0600d723(X86 *RECOMP_CTX c) {
    {   /* 0600d723 ADD ESP,0x4 */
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
    c->eip = 0x600d723u; recomp_jump(c, 0x600d726u); return;
}

void fn_0600d726(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0600d726 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x600d726u; recomp_jump(c, 0x600d729u); return;
}

void fn_0600d729(X86 *RECOMP_CTX c) {
    {   /* 0600d729 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600d72fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600d729u; recomp_jump(c, 0x600d72fu); return;
}

void fn_0600d72f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600d72f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600d72fu; recomp_jump(c, 0x600d732u); return;
}

void fn_0600d732(X86 *RECOMP_CTX c) {
    {   /* 0600d732 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600d738u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600d732u; recomp_jump(c, 0x600d738u); return;
}

void fn_0600d738(X86 *RECOMP_CTX c) {
    {   /* 0600d738 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600d738u; recomp_jump(c, 0x600d739u); return;
}

void fn_0600d739(X86 *RECOMP_CTX c) {
    {   /* 0600d739 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600d739u; recomp_jump(c, 0x600d73au); return;
}

void fn_0600d73a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600d73a MOV ESP,EBP */
    c->eip = 0x600d73au; recomp_jump(c, 0x600d73cu); return;
}

void fn_0600d73c(X86 *RECOMP_CTX c) {
    {   /* 0600d73c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600d73cu; recomp_jump(c, 0x600d73du); return;
}

void fn_0600d73d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600d73d RET 0xc */
}

void fn_0600d740(X86 *RECOMP_CTX c) {
    {   /* 0600d740 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d740u; recomp_jump(c, 0x600d741u); return;
}

void fn_0600d741(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600d741 MOV EBP,ESP */
    c->eip = 0x600d741u; recomp_jump(c, 0x600d743u); return;
}

void fn_0600d743(X86 *RECOMP_CTX c) {
    {   /* 0600d743 SUB ESP,0x3c */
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
    c->eip = 0x600d743u; recomp_jump(c, 0x600d746u); return;
}

void fn_0600d746(X86 *RECOMP_CTX c) {
    {   /* 0600d746 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d746u; recomp_jump(c, 0x600d747u); return;
}

void fn_0600d747(X86 *RECOMP_CTX c) {
    {   /* 0600d747 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d747u; recomp_jump(c, 0x600d748u); return;
}

void fn_0600d748(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0600d748 MOV EDI,ECX */
    c->eip = 0x600d748u; recomp_jump(c, 0x600d74au); return;
}

void fn_0600d74a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0600d74a MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x600d74au; recomp_jump(c, 0x600d750u); return;
}

void fn_0600d750(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600d750 MOV EAX,dword ptr [ECX] */
    c->eip = 0x600d750u; recomp_jump(c, 0x600d752u); return;
}

void fn_0600d752(X86 *RECOMP_CTX c) {
    {   /* 0600d752 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x600d755u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600d752u; recomp_jump(c, 0x600d755u); return;
}

void fn_0600d755(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600d755 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600d755u; recomp_jump(c, 0x600d758u); return;
}

void fn_0600d758(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600d758 MOV ESI,EAX */
    c->eip = 0x600d758u; recomp_jump(c, 0x600d75au); return;
}

void fn_0600d75a(X86 *RECOMP_CTX c) {
    {   /* 0600d75a CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600d760u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600d75au; recomp_jump(c, 0x600d760u); return;
}

void fn_0600d760(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0600d760 MOV EDX,dword ptr [ESI] */
    c->eip = 0x600d760u; recomp_jump(c, 0x600d762u); return;
}

void fn_0600d762(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0600d762 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600d762u; recomp_jump(c, 0x600d765u); return;
}

void fn_0600d765(X86 *RECOMP_CTX c) {
    {   /* 0600d765 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d765u; recomp_jump(c, 0x600d766u); return;
}

void fn_0600d766(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600d766 MOV ECX,ESI */
    c->eip = 0x600d766u; recomp_jump(c, 0x600d768u); return;
}

void fn_0600d768(X86 *RECOMP_CTX c) {
    {   /* 0600d768 CALL dword ptr [EDX + 0x88] */
        uint32_t t_ = rd32((c->r[2] + 0x88u));
        c->r[4] -= 4; wr32(c->r[4], 0x600d76eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600d768u; recomp_jump(c, 0x600d76eu); return;
}

void fn_0600d76e(X86 *RECOMP_CTX c) {
    {   /* 0600d76e TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600d76eu; recomp_jump(c, 0x600d770u); return;
}

void fn_0600d770(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600d770u; recomp_jump(c, 0x600d7aeu); return; }  /* 0600d770 JNE 0x600d7ae */
    c->eip = 0x600d770u; recomp_jump(c, 0x600d772u); return;
}

void fn_0600d772(X86 *RECOMP_CTX c) {
    {   /* 0600d772 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d772u; recomp_jump(c, 0x600d777u); return;
}

void fn_0600d777(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0600d777 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x600d777u; recomp_jump(c, 0x600d77au); return;
}

void fn_0600d77a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 0600d77a MOV dword ptr [EBP + -0x3c],0x1 */
    c->eip = 0x600d77au; recomp_jump(c, 0x600d781u); return;
}

void fn_0600d781(X86 *RECOMP_CTX c) {
    {   /* 0600d781 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d786u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x600d781u; recomp_jump(c, 0x600d786u); return;
}

void fn_0600d786(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0600d786 FLD double ptr [0x60d79c8] */
    c->eip = 0x600d786u; recomp_jump(c, 0x600d78cu); return;
}

void fn_0600d78c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0600d78c LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x600d78cu; recomp_jump(c, 0x600d78fu); return;
}

void fn_0600d78f(X86 *RECOMP_CTX c) {
    {   /* 0600d78f FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600d78fu; recomp_jump(c, 0x600d792u); return;
}

void fn_0600d792(X86 *RECOMP_CTX c) {
    {   /* 0600d792 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d792u; recomp_jump(c, 0x600d793u); return;
}

void fn_0600d793(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0600d793 MOV ECX,EDI */
    c->eip = 0x600d793u; recomp_jump(c, 0x600d795u); return;
}

void fn_0600d795(X86 *RECOMP_CTX c) {
    {   /* 0600d795 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d79au);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600d795u; recomp_jump(c, 0x600d79au); return;
}

void fn_0600d79a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0600d79a LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x600d79au; recomp_jump(c, 0x600d79du); return;
}

void fn_0600d79d(X86 *RECOMP_CTX c) {
    {   /* 0600d79d CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d7a2u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600d79du; recomp_jump(c, 0x600d7a2u); return;
}

void fn_0600d7a2(X86 *RECOMP_CTX c) {
    {   /* 0600d7a2 CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x600d7a2u; recomp_jump(c, 0x600d7a6u); return;
}

void fn_0600d7a6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600d7a6u; recomp_jump(c, 0x600d7f8u); return; }  /* 0600d7a6 JNE 0x600d7f8 */
    c->eip = 0x600d7a6u; recomp_jump(c, 0x600d7a8u); return;
}

void fn_0600d7a8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 0600d7a8 MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x600d7a8u; recomp_jump(c, 0x600d7abu); return;
}

void fn_0600d7ab(X86 *RECOMP_CTX c) {
    {   /* 0600d7ab PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d7abu; recomp_jump(c, 0x600d7acu); return;
}

void fn_0600d7ac(X86 *RECOMP_CTX c) {
    c->eip = 0x600d7acu; recomp_jump(c, 0x600d7f0u); return;  /* 0600d7ac JMP 0x600d7f0 */
}

void fn_0600d7ae(X86 *RECOMP_CTX c) {
    {   /* 0600d7ae CMP dword ptr [EBP + -0x4],0x10 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    c->eip = 0x600d7aeu; recomp_jump(c, 0x600d7b2u); return;
}

void fn_0600d7b2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0600d7b2 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x600d7b2u; recomp_jump(c, 0x600d7b5u); return;
}

void fn_0600d7b5(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x600d7b5u; recomp_jump(c, 0x600d7bau); return; }  /* 0600d7b5 JAE 0x600d7ba */
    c->eip = 0x600d7b5u; recomp_jump(c, 0x600d7b7u); return;
}

void fn_0600d7b7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0600d7b7 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x600d7b7u; recomp_jump(c, 0x600d7bau); return;
}

void fn_0600d7ba(X86 *RECOMP_CTX c) {
    {   /* 0600d7ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d7bau; recomp_jump(c, 0x600d7bbu); return;
}

void fn_0600d7bb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0600d7bb LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x600d7bbu; recomp_jump(c, 0x600d7beu); return;
}

void fn_0600d7be(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 0600d7be MOV dword ptr [EBP + -0x3c],0x1 */
    c->eip = 0x600d7beu; recomp_jump(c, 0x600d7c5u); return;
}

void fn_0600d7c5(X86 *RECOMP_CTX c) {
    {   /* 0600d7c5 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d7cau);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x600d7c5u; recomp_jump(c, 0x600d7cau); return;
}

void fn_0600d7ca(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0600d7ca FLD double ptr [0x60d79c8] */
    c->eip = 0x600d7cau; recomp_jump(c, 0x600d7d0u); return;
}

void fn_0600d7d0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0600d7d0 LEA EAX,dword ptr [EBP + -0x3c] */
    c->eip = 0x600d7d0u; recomp_jump(c, 0x600d7d3u); return;
}

void fn_0600d7d3(X86 *RECOMP_CTX c) {
    {   /* 0600d7d3 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600d7d3u; recomp_jump(c, 0x600d7d6u); return;
}

void fn_0600d7d6(X86 *RECOMP_CTX c) {
    {   /* 0600d7d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d7d6u; recomp_jump(c, 0x600d7d7u); return;
}

void fn_0600d7d7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0600d7d7 MOV ECX,EDI */
    c->eip = 0x600d7d7u; recomp_jump(c, 0x600d7d9u); return;
}

void fn_0600d7d9(X86 *RECOMP_CTX c) {
    {   /* 0600d7d9 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d7deu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600d7d9u; recomp_jump(c, 0x600d7deu); return;
}

void fn_0600d7de(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0600d7de LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x600d7deu; recomp_jump(c, 0x600d7e1u); return;
}

void fn_0600d7e1(X86 *RECOMP_CTX c) {
    {   /* 0600d7e1 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d7e6u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600d7e1u; recomp_jump(c, 0x600d7e6u); return;
}

void fn_0600d7e6(X86 *RECOMP_CTX c) {
    {   /* 0600d7e6 CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x600d7e6u; recomp_jump(c, 0x600d7eau); return;
}

void fn_0600d7ea(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600d7eau; recomp_jump(c, 0x600d7f8u); return; }  /* 0600d7ea JNE 0x600d7f8 */
    c->eip = 0x600d7eau; recomp_jump(c, 0x600d7ecu); return;
}

void fn_0600d7ec(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 0600d7ec MOV ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x600d7ecu; recomp_jump(c, 0x600d7efu); return;
}

void fn_0600d7ef(X86 *RECOMP_CTX c) {
    {   /* 0600d7ef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d7efu; recomp_jump(c, 0x600d7f0u); return;
}

void fn_0600d7f0(X86 *RECOMP_CTX c) {
    {   /* 0600d7f0 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d7f5u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600d7f0u; recomp_jump(c, 0x600d7f5u); return;
}

void fn_0600d7f5(X86 *RECOMP_CTX c) {
    {   /* 0600d7f5 ADD ESP,0x4 */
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
    c->eip = 0x600d7f5u; recomp_jump(c, 0x600d7f8u); return;
}

void fn_0600d7f8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600d7f8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600d7f8u; recomp_jump(c, 0x600d7fbu); return;
}

void fn_0600d7fb(X86 *RECOMP_CTX c) {
    {   /* 0600d7fb CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600d801u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600d7fbu; recomp_jump(c, 0x600d801u); return;
}

void fn_0600d801(X86 *RECOMP_CTX c) {
    {   /* 0600d801 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600d801u; recomp_jump(c, 0x600d802u); return;
}

void fn_0600d802(X86 *RECOMP_CTX c) {
    {   /* 0600d802 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600d802u; recomp_jump(c, 0x600d803u); return;
}

void fn_0600d803(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600d803 MOV ESP,EBP */
    c->eip = 0x600d803u; recomp_jump(c, 0x600d805u); return;
}

void fn_0600d805(X86 *RECOMP_CTX c) {
    {   /* 0600d805 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600d805u; recomp_jump(c, 0x600d806u); return;
}

void fn_0600d806(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600d806 RET 0xc */
}

void fn_0600d810(X86 *RECOMP_CTX c) {
    {   /* 0600d810 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d810u; recomp_jump(c, 0x600d811u); return;
}

void fn_0600d811(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600d811 MOV EBP,ESP */
    c->eip = 0x600d811u; recomp_jump(c, 0x600d813u); return;
}

void fn_0600d813(X86 *RECOMP_CTX c) {
    {   /* 0600d813 SUB ESP,0x20 */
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
    c->eip = 0x600d813u; recomp_jump(c, 0x600d816u); return;
}

void fn_0600d816(X86 *RECOMP_CTX c) {
    {   /* 0600d816 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d816u; recomp_jump(c, 0x600d817u); return;
}

void fn_0600d817(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0600d817 MOV ESI,ECX */
    c->eip = 0x600d817u; recomp_jump(c, 0x600d819u); return;
}

void fn_0600d819(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0600d819 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x600d819u; recomp_jump(c, 0x600d81fu); return;
}

void fn_0600d81f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600d81f MOV EAX,dword ptr [ECX] */
    c->eip = 0x600d81fu; recomp_jump(c, 0x600d821u); return;
}

void fn_0600d821(X86 *RECOMP_CTX c) {
    {   /* 0600d821 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x600d824u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600d821u; recomp_jump(c, 0x600d824u); return;
}

void fn_0600d824(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0600d824 MOV EDX,dword ptr [EAX] */
    c->eip = 0x600d824u; recomp_jump(c, 0x600d826u); return;
}

void fn_0600d826(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0600d826 MOV ECX,EAX */
    c->eip = 0x600d826u; recomp_jump(c, 0x600d828u); return;
}

void fn_0600d828(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 0600d828 MOV dword ptr [EBP + -0x20],0x2 */
    c->eip = 0x600d828u; recomp_jump(c, 0x600d82fu); return;
}

void fn_0600d82f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 0600d82f MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x600d82fu; recomp_jump(c, 0x600d833u); return;
}

void fn_0600d833(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 0600d833 MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x600d833u; recomp_jump(c, 0x600d837u); return;
}

void fn_0600d837(X86 *RECOMP_CTX c) {
    {   /* 0600d837 CALL dword ptr [EDX + 0x94] */
        uint32_t t_ = rd32((c->r[2] + 0x94u));
        c->r[4] -= 4; wr32(c->r[4], 0x600d83du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600d837u; recomp_jump(c, 0x600d83du); return;
}

void fn_0600d83d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0600d83d LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x600d83du; recomp_jump(c, 0x600d840u); return;
}

void fn_0600d840(X86 *RECOMP_CTX c) {
    {   /* 0600d840 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600d840u; recomp_jump(c, 0x600d843u); return;
}

void fn_0600d843(X86 *RECOMP_CTX c) {
    {   /* 0600d843 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d843u; recomp_jump(c, 0x600d844u); return;
}

void fn_0600d844(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600d844 MOV ECX,ESI */
    c->eip = 0x600d844u; recomp_jump(c, 0x600d846u); return;
}

void fn_0600d846(X86 *RECOMP_CTX c) {
    {   /* 0600d846 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d84bu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600d846u; recomp_jump(c, 0x600d84bu); return;
}

void fn_0600d84b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600d84b LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600d84bu; recomp_jump(c, 0x600d84eu); return;
}

void fn_0600d84e(X86 *RECOMP_CTX c) {
    {   /* 0600d84e CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d853u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600d84eu; recomp_jump(c, 0x600d853u); return;
}

void fn_0600d853(X86 *RECOMP_CTX c) {
    {   /* 0600d853 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x600d853u; recomp_jump(c, 0x600d857u); return;
}

void fn_0600d857(X86 *RECOMP_CTX c) {
    {   /* 0600d857 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600d857u; recomp_jump(c, 0x600d858u); return;
}

void fn_0600d858(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600d858u; recomp_jump(c, 0x600d866u); return; }  /* 0600d858 JNE 0x600d866 */
    c->eip = 0x600d858u; recomp_jump(c, 0x600d85au); return;
}

void fn_0600d85a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0600d85a MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x600d85au; recomp_jump(c, 0x600d85du); return;
}

void fn_0600d85d(X86 *RECOMP_CTX c) {
    {   /* 0600d85d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d85du; recomp_jump(c, 0x600d85eu); return;
}

void fn_0600d85e(X86 *RECOMP_CTX c) {
    {   /* 0600d85e CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d863u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600d85eu; recomp_jump(c, 0x600d863u); return;
}

void fn_0600d863(X86 *RECOMP_CTX c) {
    {   /* 0600d863 ADD ESP,0x4 */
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
    c->eip = 0x600d863u; recomp_jump(c, 0x600d866u); return;
}

void fn_0600d866(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600d866 MOV ESP,EBP */
    c->eip = 0x600d866u; recomp_jump(c, 0x600d868u); return;
}

void fn_0600d868(X86 *RECOMP_CTX c) {
    {   /* 0600d868 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600d868u; recomp_jump(c, 0x600d869u); return;
}

void fn_0600d869(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600d869 RET 0xc */
}

void fn_0600d870(X86 *RECOMP_CTX c) {
    {   /* 0600d870 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d870u; recomp_jump(c, 0x600d871u); return;
}

void fn_0600d871(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600d871 MOV EBP,ESP */
    c->eip = 0x600d871u; recomp_jump(c, 0x600d873u); return;
}

void fn_0600d873(X86 *RECOMP_CTX c) {
    {   /* 0600d873 SUB ESP,0x20 */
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
    c->eip = 0x600d873u; recomp_jump(c, 0x600d876u); return;
}

void fn_0600d876(X86 *RECOMP_CTX c) {
    {   /* 0600d876 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d876u; recomp_jump(c, 0x600d877u); return;
}

void fn_0600d877(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0600d877 MOV ESI,ECX */
    c->eip = 0x600d877u; recomp_jump(c, 0x600d879u); return;
}

void fn_0600d879(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0600d879 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x600d879u; recomp_jump(c, 0x600d87fu); return;
}

void fn_0600d87f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600d87f MOV EAX,dword ptr [ECX] */
    c->eip = 0x600d87fu; recomp_jump(c, 0x600d881u); return;
}

void fn_0600d881(X86 *RECOMP_CTX c) {
    {   /* 0600d881 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x600d884u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600d881u; recomp_jump(c, 0x600d884u); return;
}

void fn_0600d884(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0600d884 MOV EDX,dword ptr [EAX] */
    c->eip = 0x600d884u; recomp_jump(c, 0x600d886u); return;
}

void fn_0600d886(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0600d886 MOV ECX,EAX */
    c->eip = 0x600d886u; recomp_jump(c, 0x600d888u); return;
}

void fn_0600d888(X86 *RECOMP_CTX c) {
    {   /* 0600d888 CALL dword ptr [EDX + 0x98] */
        uint32_t t_ = rd32((c->r[2] + 0x98u));
        c->r[4] -= 4; wr32(c->r[4], 0x600d88eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600d888u; recomp_jump(c, 0x600d88eu); return;
}

void fn_0600d88e(X86 *RECOMP_CTX c) {
    c->r[1] = 0x1u;  /* 0600d88e MOV ECX,0x1 */
    c->eip = 0x600d88eu; recomp_jump(c, 0x600d893u); return;
}

void fn_0600d893(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)((uint8_t)c->r[1]));  /* 0600d893 MOV byte ptr [EBP + -0x18],CL */
    c->eip = 0x600d893u; recomp_jump(c, 0x600d896u); return;
}

void fn_0600d896(X86 *RECOMP_CTX c) {
    {   /* 0600d896 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    c->eip = 0x600d896u; recomp_jump(c, 0x600d898u); return;
}

void fn_0600d898(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 0600d898 MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x600d898u; recomp_jump(c, 0x600d89cu); return;
}

void fn_0600d89c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 0600d89c MOV dword ptr [EBP + -0x20],0x2 */
    c->eip = 0x600d89cu; recomp_jump(c, 0x600d8a3u); return;
}

void fn_0600d8a3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600d8a3 MOV ECX,ESI */
    c->eip = 0x600d8a3u; recomp_jump(c, 0x600d8a5u); return;
}

void fn_0600d8a5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x600d8a5u; recomp_jump(c, 0x600d8dau); return; }  /* 0600d8a5 JE 0x600d8da */
    c->eip = 0x600d8a5u; recomp_jump(c, 0x600d8a7u); return;
}

void fn_0600d8a7(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0600d8a7 FLD double ptr [0x60d79c8] */
    c->eip = 0x600d8a7u; recomp_jump(c, 0x600d8adu); return;
}

void fn_0600d8ad(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0600d8ad LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x600d8adu; recomp_jump(c, 0x600d8b0u); return;
}

void fn_0600d8b0(X86 *RECOMP_CTX c) {
    {   /* 0600d8b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d8b0u; recomp_jump(c, 0x600d8b1u); return;
}

void fn_0600d8b1(X86 *RECOMP_CTX c) {
    {   /* 0600d8b1 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600d8b1u; recomp_jump(c, 0x600d8b4u); return;
}

void fn_0600d8b4(X86 *RECOMP_CTX c) {
    {   /* 0600d8b4 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d8b9u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600d8b4u; recomp_jump(c, 0x600d8b9u); return;
}

void fn_0600d8b9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600d8b9 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600d8b9u; recomp_jump(c, 0x600d8bcu); return;
}

void fn_0600d8bc(X86 *RECOMP_CTX c) {
    {   /* 0600d8bc CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d8c1u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600d8bcu; recomp_jump(c, 0x600d8c1u); return;
}

void fn_0600d8c1(X86 *RECOMP_CTX c) {
    {   /* 0600d8c1 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x600d8c1u; recomp_jump(c, 0x600d8c5u); return;
}

void fn_0600d8c5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600d8c5u; recomp_jump(c, 0x600d906u); return; }  /* 0600d8c5 JNE 0x600d906 */
    c->eip = 0x600d8c5u; recomp_jump(c, 0x600d8c7u); return;
}

void fn_0600d8c7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0600d8c7 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x600d8c7u; recomp_jump(c, 0x600d8cau); return;
}

void fn_0600d8ca(X86 *RECOMP_CTX c) {
    {   /* 0600d8ca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d8cau; recomp_jump(c, 0x600d8cbu); return;
}

void fn_0600d8cb(X86 *RECOMP_CTX c) {
    {   /* 0600d8cb CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d8d0u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600d8cbu; recomp_jump(c, 0x600d8d0u); return;
}

void fn_0600d8d0(X86 *RECOMP_CTX c) {
    {   /* 0600d8d0 ADD ESP,0x4 */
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
    c->eip = 0x600d8d0u; recomp_jump(c, 0x600d8d3u); return;
}

void fn_0600d8d3(X86 *RECOMP_CTX c) {
    {   /* 0600d8d3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600d8d3u; recomp_jump(c, 0x600d8d4u); return;
}

void fn_0600d8d4(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600d8d4 MOV ESP,EBP */
    c->eip = 0x600d8d4u; recomp_jump(c, 0x600d8d6u); return;
}

void fn_0600d8d6(X86 *RECOMP_CTX c) {
    {   /* 0600d8d6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600d8d6u; recomp_jump(c, 0x600d8d7u); return;
}

void fn_0600d8d7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600d8d7 RET 0xc */
}

void fn_0600d8da(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d7e10u));  /* 0600d8da FLD double ptr [0x60d7e10] */
    c->eip = 0x600d8dau; recomp_jump(c, 0x600d8e0u); return;
}

void fn_0600d8e0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0600d8e0 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x600d8e0u; recomp_jump(c, 0x600d8e3u); return;
}

void fn_0600d8e3(X86 *RECOMP_CTX c) {
    {   /* 0600d8e3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d8e3u; recomp_jump(c, 0x600d8e4u); return;
}

void fn_0600d8e4(X86 *RECOMP_CTX c) {
    {   /* 0600d8e4 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600d8e4u; recomp_jump(c, 0x600d8e7u); return;
}

void fn_0600d8e7(X86 *RECOMP_CTX c) {
    {   /* 0600d8e7 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d8ecu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600d8e7u; recomp_jump(c, 0x600d8ecu); return;
}

void fn_0600d8ec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600d8ec LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600d8ecu; recomp_jump(c, 0x600d8efu); return;
}

void fn_0600d8ef(X86 *RECOMP_CTX c) {
    {   /* 0600d8ef CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d8f4u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600d8efu; recomp_jump(c, 0x600d8f4u); return;
}

void fn_0600d8f4(X86 *RECOMP_CTX c) {
    {   /* 0600d8f4 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x600d8f4u; recomp_jump(c, 0x600d8f8u); return;
}

void fn_0600d8f8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600d8f8u; recomp_jump(c, 0x600d906u); return; }  /* 0600d8f8 JNE 0x600d906 */
    c->eip = 0x600d8f8u; recomp_jump(c, 0x600d8fau); return;
}

void fn_0600d8fa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0600d8fa MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x600d8fau; recomp_jump(c, 0x600d8fdu); return;
}

void fn_0600d8fd(X86 *RECOMP_CTX c) {
    {   /* 0600d8fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d8fdu; recomp_jump(c, 0x600d8feu); return;
}

void fn_0600d8fe(X86 *RECOMP_CTX c) {
    {   /* 0600d8fe CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d903u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600d8feu; recomp_jump(c, 0x600d903u); return;
}

void fn_0600d903(X86 *RECOMP_CTX c) {
    {   /* 0600d903 ADD ESP,0x4 */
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
    c->eip = 0x600d903u; recomp_jump(c, 0x600d906u); return;
}

void fn_0600d906(X86 *RECOMP_CTX c) {
    {   /* 0600d906 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600d906u; recomp_jump(c, 0x600d907u); return;
}

void fn_0600d907(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600d907 MOV ESP,EBP */
    c->eip = 0x600d907u; recomp_jump(c, 0x600d909u); return;
}

void fn_0600d909(X86 *RECOMP_CTX c) {
    {   /* 0600d909 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600d909u; recomp_jump(c, 0x600d90au); return;
}

void fn_0600d90a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600d90a RET 0xc */
}

void fn_0600d910(X86 *RECOMP_CTX c) {
    {   /* 0600d910 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d910u; recomp_jump(c, 0x600d911u); return;
}

void fn_0600d911(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600d911 MOV EBP,ESP */
    c->eip = 0x600d911u; recomp_jump(c, 0x600d913u); return;
}

void fn_0600d913(X86 *RECOMP_CTX c) {
    {   /* 0600d913 SUB ESP,0x20 */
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
    c->eip = 0x600d913u; recomp_jump(c, 0x600d916u); return;
}

void fn_0600d916(X86 *RECOMP_CTX c) {
    {   /* 0600d916 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d916u; recomp_jump(c, 0x600d917u); return;
}

void fn_0600d917(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0600d917 MOV ESI,ECX */
    c->eip = 0x600d917u; recomp_jump(c, 0x600d919u); return;
}

void fn_0600d919(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0600d919 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x600d919u; recomp_jump(c, 0x600d91fu); return;
}

void fn_0600d91f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600d91f MOV EAX,dword ptr [ECX] */
    c->eip = 0x600d91fu; recomp_jump(c, 0x600d921u); return;
}

void fn_0600d921(X86 *RECOMP_CTX c) {
    {   /* 0600d921 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x600d924u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600d921u; recomp_jump(c, 0x600d924u); return;
}

void fn_0600d924(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0600d924 MOV EDX,dword ptr [EAX] */
    c->eip = 0x600d924u; recomp_jump(c, 0x600d926u); return;
}

void fn_0600d926(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0600d926 MOV ECX,EAX */
    c->eip = 0x600d926u; recomp_jump(c, 0x600d928u); return;
}

void fn_0600d928(X86 *RECOMP_CTX c) {
    {   /* 0600d928 CALL dword ptr [EDX + 0x9c] */
        uint32_t t_ = rd32((c->r[2] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], 0x600d92eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600d928u; recomp_jump(c, 0x600d92eu); return;
}

void fn_0600d92e(X86 *RECOMP_CTX c) {
    {   /* 0600d92e FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600d92eu; recomp_jump(c, 0x600d931u); return;
}

void fn_0600d931(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0600d931 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x600d931u; recomp_jump(c, 0x600d934u); return;
}

void fn_0600d934(X86 *RECOMP_CTX c) {
    {   /* 0600d934 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d934u; recomp_jump(c, 0x600d935u); return;
}

void fn_0600d935(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600d935 MOV ECX,ESI */
    c->eip = 0x600d935u; recomp_jump(c, 0x600d937u); return;
}

void fn_0600d937(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 0600d937 MOV dword ptr [EBP + -0x20],0x2 */
    c->eip = 0x600d937u; recomp_jump(c, 0x600d93eu); return;
}

void fn_0600d93e(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 0600d93e MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x600d93eu; recomp_jump(c, 0x600d942u); return;
}

void fn_0600d942(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 0600d942 MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x600d942u; recomp_jump(c, 0x600d946u); return;
}

void fn_0600d946(X86 *RECOMP_CTX c) {
    {   /* 0600d946 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d94bu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600d946u; recomp_jump(c, 0x600d94bu); return;
}

void fn_0600d94b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600d94b LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600d94bu; recomp_jump(c, 0x600d94eu); return;
}

void fn_0600d94e(X86 *RECOMP_CTX c) {
    {   /* 0600d94e CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d953u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600d94eu; recomp_jump(c, 0x600d953u); return;
}

void fn_0600d953(X86 *RECOMP_CTX c) {
    {   /* 0600d953 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x600d953u; recomp_jump(c, 0x600d957u); return;
}

void fn_0600d957(X86 *RECOMP_CTX c) {
    {   /* 0600d957 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600d957u; recomp_jump(c, 0x600d958u); return;
}

void fn_0600d958(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600d958u; recomp_jump(c, 0x600d966u); return; }  /* 0600d958 JNE 0x600d966 */
    c->eip = 0x600d958u; recomp_jump(c, 0x600d95au); return;
}

void fn_0600d95a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0600d95a MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x600d95au; recomp_jump(c, 0x600d95du); return;
}

void fn_0600d95d(X86 *RECOMP_CTX c) {
    {   /* 0600d95d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d95du; recomp_jump(c, 0x600d95eu); return;
}

void fn_0600d95e(X86 *RECOMP_CTX c) {
    {   /* 0600d95e CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d963u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600d95eu; recomp_jump(c, 0x600d963u); return;
}

void fn_0600d963(X86 *RECOMP_CTX c) {
    {   /* 0600d963 ADD ESP,0x4 */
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
    c->eip = 0x600d963u; recomp_jump(c, 0x600d966u); return;
}

void fn_0600d966(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600d966 MOV ESP,EBP */
    c->eip = 0x600d966u; recomp_jump(c, 0x600d968u); return;
}

void fn_0600d968(X86 *RECOMP_CTX c) {
    {   /* 0600d968 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600d968u; recomp_jump(c, 0x600d969u); return;
}

void fn_0600d969(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600d969 RET 0xc */
}

void fn_0600d970(X86 *RECOMP_CTX c) {
    {   /* 0600d970 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d970u; recomp_jump(c, 0x600d971u); return;
}

void fn_0600d971(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600d971 MOV EBP,ESP */
    c->eip = 0x600d971u; recomp_jump(c, 0x600d973u); return;
}

void fn_0600d973(X86 *RECOMP_CTX c) {
    {   /* 0600d973 SUB ESP,0x20 */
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
    c->eip = 0x600d973u; recomp_jump(c, 0x600d976u); return;
}

void fn_0600d976(X86 *RECOMP_CTX c) {
    {   /* 0600d976 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d976u; recomp_jump(c, 0x600d977u); return;
}

void fn_0600d977(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0600d977 MOV ESI,ECX */
    c->eip = 0x600d977u; recomp_jump(c, 0x600d979u); return;
}

void fn_0600d979(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0600d979 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x600d979u; recomp_jump(c, 0x600d97fu); return;
}

void fn_0600d97f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600d97f MOV EAX,dword ptr [ECX] */
    c->eip = 0x600d97fu; recomp_jump(c, 0x600d981u); return;
}

void fn_0600d981(X86 *RECOMP_CTX c) {
    {   /* 0600d981 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x600d984u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600d981u; recomp_jump(c, 0x600d984u); return;
}

void fn_0600d984(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0600d984 FLD double ptr [0x60d79c8] */
    c->eip = 0x600d984u; recomp_jump(c, 0x600d98au); return;
}

void fn_0600d98a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600d98a LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600d98au; recomp_jump(c, 0x600d98du); return;
}

void fn_0600d98d(X86 *RECOMP_CTX c) {
    {   /* 0600d98d FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600d98du; recomp_jump(c, 0x600d990u); return;
}

void fn_0600d990(X86 *RECOMP_CTX c) {
    {   /* 0600d990 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d990u; recomp_jump(c, 0x600d991u); return;
}

void fn_0600d991(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600d991 MOV ECX,ESI */
    c->eip = 0x600d991u; recomp_jump(c, 0x600d993u); return;
}

void fn_0600d993(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 0600d993 MOV dword ptr [EBP + -0x20],0x2 */
    c->eip = 0x600d993u; recomp_jump(c, 0x600d99au); return;
}

void fn_0600d99a(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 0600d99a MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x600d99au; recomp_jump(c, 0x600d99eu); return;
}

void fn_0600d99e(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 0600d99e MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x600d99eu; recomp_jump(c, 0x600d9a2u); return;
}

void fn_0600d9a2(X86 *RECOMP_CTX c) {
    {   /* 0600d9a2 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d9a7u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600d9a2u; recomp_jump(c, 0x600d9a7u); return;
}

void fn_0600d9a7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600d9a7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600d9a7u; recomp_jump(c, 0x600d9aau); return;
}

void fn_0600d9aa(X86 *RECOMP_CTX c) {
    {   /* 0600d9aa CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d9afu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600d9aau; recomp_jump(c, 0x600d9afu); return;
}

void fn_0600d9af(X86 *RECOMP_CTX c) {
    {   /* 0600d9af CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x600d9afu; recomp_jump(c, 0x600d9b3u); return;
}

void fn_0600d9b3(X86 *RECOMP_CTX c) {
    {   /* 0600d9b3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600d9b3u; recomp_jump(c, 0x600d9b4u); return;
}

void fn_0600d9b4(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600d9b4u; recomp_jump(c, 0x600d9c2u); return; }  /* 0600d9b4 JNE 0x600d9c2 */
    c->eip = 0x600d9b4u; recomp_jump(c, 0x600d9b6u); return;
}

void fn_0600d9b6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 0600d9b6 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x600d9b6u; recomp_jump(c, 0x600d9b9u); return;
}

void fn_0600d9b9(X86 *RECOMP_CTX c) {
    {   /* 0600d9b9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d9b9u; recomp_jump(c, 0x600d9bau); return;
}

void fn_0600d9ba(X86 *RECOMP_CTX c) {
    {   /* 0600d9ba CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d9bfu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600d9bau; recomp_jump(c, 0x600d9bfu); return;
}

void fn_0600d9bf(X86 *RECOMP_CTX c) {
    {   /* 0600d9bf ADD ESP,0x4 */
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
    c->eip = 0x600d9bfu; recomp_jump(c, 0x600d9c2u); return;
}

void fn_0600d9c2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600d9c2 MOV ESP,EBP */
    c->eip = 0x600d9c2u; recomp_jump(c, 0x600d9c4u); return;
}

void fn_0600d9c4(X86 *RECOMP_CTX c) {
    {   /* 0600d9c4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600d9c4u; recomp_jump(c, 0x600d9c5u); return;
}

void fn_0600d9c5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600d9c5 RET 0xc */
}

void fn_0600d9d0(X86 *RECOMP_CTX c) {
    {   /* 0600d9d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d9d0u; recomp_jump(c, 0x600d9d1u); return;
}

void fn_0600d9d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600d9d1 MOV EBP,ESP */
    c->eip = 0x600d9d1u; recomp_jump(c, 0x600d9d3u); return;
}

void fn_0600d9d3(X86 *RECOMP_CTX c) {
    {   /* 0600d9d3 SUB ESP,0x3c */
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
    c->eip = 0x600d9d3u; recomp_jump(c, 0x600d9d6u); return;
}

void fn_0600d9d6(X86 *RECOMP_CTX c) {
    {   /* 0600d9d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d9d6u; recomp_jump(c, 0x600d9d7u); return;
}

void fn_0600d9d7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0600d9d7 MOV ESI,ECX */
    c->eip = 0x600d9d7u; recomp_jump(c, 0x600d9d9u); return;
}

void fn_0600d9d9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0600d9d9 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x600d9d9u; recomp_jump(c, 0x600d9dfu); return;
}

void fn_0600d9df(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600d9df MOV EAX,dword ptr [ECX] */
    c->eip = 0x600d9dfu; recomp_jump(c, 0x600d9e1u); return;
}

void fn_0600d9e1(X86 *RECOMP_CTX c) {
    {   /* 0600d9e1 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x600d9e4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600d9e1u; recomp_jump(c, 0x600d9e4u); return;
}

void fn_0600d9e4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0600d9e4 MOV EDX,dword ptr [EAX] */
    c->eip = 0x600d9e4u; recomp_jump(c, 0x600d9e6u); return;
}

void fn_0600d9e6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600d9e6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600d9e6u; recomp_jump(c, 0x600d9e9u); return;
}

void fn_0600d9e9(X86 *RECOMP_CTX c) {
    {   /* 0600d9e9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600d9e9u; recomp_jump(c, 0x600d9eau); return;
}

void fn_0600d9ea(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0600d9ea MOV ECX,EAX */
    c->eip = 0x600d9eau; recomp_jump(c, 0x600d9ecu); return;
}

void fn_0600d9ec(X86 *RECOMP_CTX c) {
    {   /* 0600d9ec CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x600d9f2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600d9ecu; recomp_jump(c, 0x600d9f2u); return;
}

void fn_0600d9f2(X86 *RECOMP_CTX c) {
    {   /* 0600d9f2 CMP dword ptr [EAX + 0x18],0x10 */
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
    c->eip = 0x600d9f2u; recomp_jump(c, 0x600d9f6u); return;
}

void fn_0600d9f6(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x600d9f6u; recomp_jump(c, 0x600d9fdu); return; }  /* 0600d9f6 JB 0x600d9fd */
    c->eip = 0x600d9f6u; recomp_jump(c, 0x600d9f8u); return;
}

void fn_0600d9f8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0600d9f8 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x600d9f8u; recomp_jump(c, 0x600d9fbu); return;
}

void fn_0600d9fb(X86 *RECOMP_CTX c) {
    c->eip = 0x600d9fbu; recomp_jump(c, 0x600da00u); return;  /* 0600d9fb JMP 0x600da00 */
}

void fn_0600d9fd(X86 *RECOMP_CTX c) {
    {   /* 0600d9fd ADD EAX,0x4 */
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
    c->eip = 0x600d9fdu; recomp_jump(c, 0x600da00u); return;
}

void fn_0600da00(X86 *RECOMP_CTX c) {
    {   /* 0600da00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600da00u; recomp_jump(c, 0x600da01u); return;
}

void fn_0600da01(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0600da01 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x600da01u; recomp_jump(c, 0x600da04u); return;
}

void fn_0600da04(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 0600da04 MOV dword ptr [EBP + -0x3c],0x1 */
    c->eip = 0x600da04u; recomp_jump(c, 0x600da0bu); return;
}

void fn_0600da0b(X86 *RECOMP_CTX c) {
    {   /* 0600da0b CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x600da10u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x600da0bu; recomp_jump(c, 0x600da10u); return;
}

void fn_0600da10(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0600da10 FLD double ptr [0x60d79c8] */
    c->eip = 0x600da10u; recomp_jump(c, 0x600da16u); return;
}

void fn_0600da16(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 0600da16 LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x600da16u; recomp_jump(c, 0x600da19u); return;
}

void fn_0600da19(X86 *RECOMP_CTX c) {
    {   /* 0600da19 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600da19u; recomp_jump(c, 0x600da1cu); return;
}

void fn_0600da1c(X86 *RECOMP_CTX c) {
    {   /* 0600da1c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600da1cu; recomp_jump(c, 0x600da1du); return;
}

void fn_0600da1d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600da1d MOV ECX,ESI */
    c->eip = 0x600da1du; recomp_jump(c, 0x600da1fu); return;
}

void fn_0600da1f(X86 *RECOMP_CTX c) {
    {   /* 0600da1f CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600da24u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600da1fu; recomp_jump(c, 0x600da24u); return;
}

void fn_0600da24(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0600da24 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x600da24u; recomp_jump(c, 0x600da27u); return;
}

void fn_0600da27(X86 *RECOMP_CTX c) {
    {   /* 0600da27 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600da2cu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600da27u; recomp_jump(c, 0x600da2cu); return;
}

void fn_0600da2c(X86 *RECOMP_CTX c) {
    {   /* 0600da2c CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x600da2cu; recomp_jump(c, 0x600da30u); return;
}

void fn_0600da30(X86 *RECOMP_CTX c) {
    {   /* 0600da30 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600da30u; recomp_jump(c, 0x600da31u); return;
}

void fn_0600da31(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600da31u; recomp_jump(c, 0x600da3fu); return; }  /* 0600da31 JNE 0x600da3f */
    c->eip = 0x600da31u; recomp_jump(c, 0x600da33u); return;
}

void fn_0600da33(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0600da33 MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x600da33u; recomp_jump(c, 0x600da36u); return;
}

void fn_0600da36(X86 *RECOMP_CTX c) {
    {   /* 0600da36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600da36u; recomp_jump(c, 0x600da37u); return;
}

void fn_0600da37(X86 *RECOMP_CTX c) {
    {   /* 0600da37 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600da3cu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600da37u; recomp_jump(c, 0x600da3cu); return;
}

void fn_0600da3c(X86 *RECOMP_CTX c) {
    {   /* 0600da3c ADD ESP,0x4 */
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
    c->eip = 0x600da3cu; recomp_jump(c, 0x600da3fu); return;
}

void fn_0600da3f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600da3f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600da3fu; recomp_jump(c, 0x600da42u); return;
}

void fn_0600da42(X86 *RECOMP_CTX c) {
    {   /* 0600da42 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600da48u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600da42u; recomp_jump(c, 0x600da48u); return;
}

void fn_0600da48(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600da48 MOV ESP,EBP */
    c->eip = 0x600da48u; recomp_jump(c, 0x600da4au); return;
}

void fn_0600da4a(X86 *RECOMP_CTX c) {
    {   /* 0600da4a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600da4au; recomp_jump(c, 0x600da4bu); return;
}

void fn_0600da4b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600da4b RET 0xc */
}

void fn_0600da50(X86 *RECOMP_CTX c) {
    {   /* 0600da50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600da50u; recomp_jump(c, 0x600da51u); return;
}

void fn_0600da51(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600da51 MOV EBP,ESP */
    c->eip = 0x600da51u; recomp_jump(c, 0x600da53u); return;
}

void fn_0600da53(X86 *RECOMP_CTX c) {
    {   /* 0600da53 SUB ESP,0x28 */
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
    c->eip = 0x600da53u; recomp_jump(c, 0x600da56u); return;
}

void fn_0600da56(X86 *RECOMP_CTX c) {
    {   /* 0600da56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600da56u; recomp_jump(c, 0x600da57u); return;
}

void fn_0600da57(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0600da57 MOV ESI,ECX */
    c->eip = 0x600da57u; recomp_jump(c, 0x600da59u); return;
}

void fn_0600da59(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0600da59 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x600da59u; recomp_jump(c, 0x600da5fu); return;
}

void fn_0600da5f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600da5f MOV EAX,dword ptr [ECX] */
    c->eip = 0x600da5fu; recomp_jump(c, 0x600da61u); return;
}

void fn_0600da61(X86 *RECOMP_CTX c) {
    {   /* 0600da61 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x600da64u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600da61u; recomp_jump(c, 0x600da64u); return;
}

void fn_0600da64(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 0600da64 LEA ECX,dword ptr [EBP + -0x1] */
    c->eip = 0x600da64u; recomp_jump(c, 0x600da67u); return;
}

void fn_0600da67(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)(0x0u));  /* 0600da67 MOV byte ptr [EBP + -0x1],0x0 */
    c->eip = 0x600da67u; recomp_jump(c, 0x600da6bu); return;
}

void fn_0600da6b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0600da6b MOV EDX,dword ptr [EAX] */
    c->eip = 0x600da6bu; recomp_jump(c, 0x600da6du); return;
}

void fn_0600da6d(X86 *RECOMP_CTX c) {
    {   /* 0600da6d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600da6du; recomp_jump(c, 0x600da6eu); return;
}

void fn_0600da6e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0600da6e MOV ECX,EAX */
    c->eip = 0x600da6eu; recomp_jump(c, 0x600da70u); return;
}

void fn_0600da70(X86 *RECOMP_CTX c) {
    {   /* 0600da70 CALL dword ptr [EDX + 0xb8] */
        uint32_t t_ = rd32((c->r[2] + 0xb8u));
        c->r[4] -= 4; wr32(c->r[4], 0x600da76u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600da70u; recomp_jump(c, 0x600da76u); return;
}

void fn_0600da76(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0xffffffffu)));  /* 0600da76 MOVZX EDX,byte ptr [EBP + -0x1] */
    c->eip = 0x600da76u; recomp_jump(c, 0x600da7au); return;
}

void fn_0600da7a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 0600da7a MOV dword ptr [EBP + -0x8],EDX */
    c->eip = 0x600da7au; recomp_jump(c, 0x600da7du); return;
}

void fn_0600da7d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0600da7d LEA EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x600da7du; recomp_jump(c, 0x600da80u); return;
}

void fn_0600da80(X86 *RECOMP_CTX c) {
    {   /* 0600da80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600da80u; recomp_jump(c, 0x600da81u); return;
}

void fn_0600da81(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff8u)));  /* 0600da81 FILD dword ptr [EBP + -0x8] */
    c->eip = 0x600da81u; recomp_jump(c, 0x600da84u); return;
}

void fn_0600da84(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600da84 MOV ECX,ESI */
    c->eip = 0x600da84u; recomp_jump(c, 0x600da86u); return;
}

void fn_0600da86(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x3u));  /* 0600da86 MOV dword ptr [EBP + -0x28],0x3 */
    c->eip = 0x600da86u; recomp_jump(c, 0x600da8du); return;
}

void fn_0600da8d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe0u), (uint8_t)(0x1u));  /* 0600da8d MOV byte ptr [EBP + -0x20],0x1 */
    c->eip = 0x600da8du; recomp_jump(c, 0x600da91u); return;
}

void fn_0600da91(X86 *RECOMP_CTX c) {
    {   /* 0600da91 FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600da91u; recomp_jump(c, 0x600da94u); return;
}

void fn_0600da94(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe1u), (uint8_t)(0x0u));  /* 0600da94 MOV byte ptr [EBP + -0x1f],0x0 */
    c->eip = 0x600da94u; recomp_jump(c, 0x600da98u); return;
}

void fn_0600da98(X86 *RECOMP_CTX c) {
    {   /* 0600da98 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600da9du);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600da98u; recomp_jump(c, 0x600da9du); return;
}

void fn_0600da9d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0600da9d LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x600da9du; recomp_jump(c, 0x600daa0u); return;
}

void fn_0600daa0(X86 *RECOMP_CTX c) {
    {   /* 0600daa0 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600daa5u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600daa0u; recomp_jump(c, 0x600daa5u); return;
}

void fn_0600daa5(X86 *RECOMP_CTX c) {
    {   /* 0600daa5 CMP byte ptr [EBP + -0x20],0xff */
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
    c->eip = 0x600daa5u; recomp_jump(c, 0x600daa9u); return;
}

void fn_0600daa9(X86 *RECOMP_CTX c) {
    {   /* 0600daa9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600daa9u; recomp_jump(c, 0x600daaau); return;
}

void fn_0600daaa(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600daaau; recomp_jump(c, 0x600dab8u); return; }  /* 0600daaa JNE 0x600dab8 */
    c->eip = 0x600daaau; recomp_jump(c, 0x600daacu); return;
}

void fn_0600daac(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0600daac MOV ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x600daacu; recomp_jump(c, 0x600daafu); return;
}

void fn_0600daaf(X86 *RECOMP_CTX c) {
    {   /* 0600daaf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600daafu; recomp_jump(c, 0x600dab0u); return;
}

void fn_0600dab0(X86 *RECOMP_CTX c) {
    {   /* 0600dab0 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600dab5u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600dab0u; recomp_jump(c, 0x600dab5u); return;
}

void fn_0600dab5(X86 *RECOMP_CTX c) {
    {   /* 0600dab5 ADD ESP,0x4 */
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
    c->eip = 0x600dab5u; recomp_jump(c, 0x600dab8u); return;
}

void fn_0600dab8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600dab8 MOV ESP,EBP */
    c->eip = 0x600dab8u; recomp_jump(c, 0x600dabau); return;
}

void fn_0600daba(X86 *RECOMP_CTX c) {
    {   /* 0600daba POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600dabau; recomp_jump(c, 0x600dabbu); return;
}

void fn_0600dabb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600dabb RET 0xc */
}

void fn_0600df70(X86 *RECOMP_CTX c) {
    {   /* 0600df70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600df70u; recomp_jump(c, 0x600df71u); return;
}

void fn_0600df71(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600df71 MOV EBP,ESP */
    c->eip = 0x600df71u; recomp_jump(c, 0x600df73u); return;
}

void fn_0600df73(X86 *RECOMP_CTX c) {
    {   /* 0600df73 SUB ESP,0x1c */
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
    c->eip = 0x600df73u; recomp_jump(c, 0x600df76u); return;
}

void fn_0600df76(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0600df76 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x600df76u; recomp_jump(c, 0x600df7cu); return;
}

void fn_0600df7c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600df7c MOV EAX,dword ptr [ECX] */
    c->eip = 0x600df7cu; recomp_jump(c, 0x600df7eu); return;
}

void fn_0600df7e(X86 *RECOMP_CTX c) {
    {   /* 0600df7e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600df7eu; recomp_jump(c, 0x600df7fu); return;
}

void fn_0600df7f(X86 *RECOMP_CTX c) {
    {   /* 0600df7f CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x600df82u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600df7fu; recomp_jump(c, 0x600df82u); return;
}

void fn_0600df82(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600df82 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600df82u; recomp_jump(c, 0x600df85u); return;
}

void fn_0600df85(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600df85 MOV ESI,EAX */
    c->eip = 0x600df85u; recomp_jump(c, 0x600df87u); return;
}

void fn_0600df87(X86 *RECOMP_CTX c) {
    {   /* 0600df87 CALL dword ptr [0x60d7148] */
        uint32_t t_ = rd32(0x60d7148u);
        c->r[4] -= 4; wr32(c->r[4], 0x600df8du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600df87u; recomp_jump(c, 0x600df8du); return;
}

void fn_0600df8d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0600df8d MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x600df8du; recomp_jump(c, 0x600df90u); return;
}

void fn_0600df90(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0600df90 MOV EDX,dword ptr [ESI] */
    c->eip = 0x600df90u; recomp_jump(c, 0x600df92u); return;
}

void fn_0600df92(X86 *RECOMP_CTX c) {
    {   /* 0600df92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600df92u; recomp_jump(c, 0x600df93u); return;
}

void fn_0600df93(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600df93 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600df93u; recomp_jump(c, 0x600df96u); return;
}

void fn_0600df96(X86 *RECOMP_CTX c) {
    {   /* 0600df96 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600df96u; recomp_jump(c, 0x600df97u); return;
}

void fn_0600df97(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600df97 MOV ECX,ESI */
    c->eip = 0x600df97u; recomp_jump(c, 0x600df99u); return;
}

void fn_0600df99(X86 *RECOMP_CTX c) {
    {   /* 0600df99 CALL dword ptr [EDX + 0xa8] */
        uint32_t t_ = rd32((c->r[2] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], 0x600df9fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600df99u; recomp_jump(c, 0x600df9fu); return;
}

void fn_0600df9f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600df9f LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600df9fu; recomp_jump(c, 0x600dfa2u); return;
}

void fn_0600dfa2(X86 *RECOMP_CTX c) {
    {   /* 0600dfa2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600dfa2u; recomp_jump(c, 0x600dfa3u); return;
}

void fn_0600dfa3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0600dfa3 MOV ECX,EDI */
    c->eip = 0x600dfa3u; recomp_jump(c, 0x600dfa5u); return;
}

void fn_0600dfa5(X86 *RECOMP_CTX c) {
    {   /* 0600dfa5 CALL dword ptr [0x60d708c] */
        uint32_t t_ = rd32(0x60d708cu);
        c->r[4] -= 4; wr32(c->r[4], 0x600dfabu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600dfa5u; recomp_jump(c, 0x600dfabu); return;
}

void fn_0600dfab(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600dfab LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600dfabu; recomp_jump(c, 0x600dfaeu); return;
}

void fn_0600dfae(X86 *RECOMP_CTX c) {
    {   /* 0600dfae CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x600dfb4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600dfaeu; recomp_jump(c, 0x600dfb4u); return;
}

void fn_0600dfb4(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0600dfb4 MOV EAX,EDI */
    c->eip = 0x600dfb4u; recomp_jump(c, 0x600dfb6u); return;
}

void fn_0600dfb6(X86 *RECOMP_CTX c) {
    {   /* 0600dfb6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600dfb6u; recomp_jump(c, 0x600dfb7u); return;
}

void fn_0600dfb7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600dfb7 MOV ESP,EBP */
    c->eip = 0x600dfb7u; recomp_jump(c, 0x600dfb9u); return;
}

void fn_0600dfb9(X86 *RECOMP_CTX c) {
    {   /* 0600dfb9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600dfb9u; recomp_jump(c, 0x600dfbau); return;
}

void fn_0600dfba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0600dfba RET 0x4 */
}

void fn_0600e000(X86 *RECOMP_CTX c) {
    {   /* 0600e000 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e000u; recomp_jump(c, 0x600e001u); return;
}

void fn_0600e001(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600e001 MOV EBP,ESP */
    c->eip = 0x600e001u; recomp_jump(c, 0x600e003u); return;
}

void fn_0600e003(X86 *RECOMP_CTX c) {
    {   /* 0600e003 SUB ESP,0x1c */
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
    c->eip = 0x600e003u; recomp_jump(c, 0x600e006u); return;
}

void fn_0600e006(X86 *RECOMP_CTX c) {
    {   /* 0600e006 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e006u; recomp_jump(c, 0x600e007u); return;
}

void fn_0600e007(X86 *RECOMP_CTX c) {
    {   /* 0600e007 PUSH 0x60d7a74 */
        uint32_t v_ = 0x60d7a74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e007u; recomp_jump(c, 0x600e00cu); return;
}

void fn_0600e00c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e00c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e00cu; recomp_jump(c, 0x600e00fu); return;
}

void fn_0600e00f(X86 *RECOMP_CTX c) {
    {   /* 0600e00f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e015u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e00fu; recomp_jump(c, 0x600e015u); return;
}

void fn_0600e015(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600e015 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600e015u; recomp_jump(c, 0x600e01bu); return;
}

void fn_0600e01b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600e01b MOV EAX,dword ptr [ECX] */
    c->eip = 0x600e01bu; recomp_jump(c, 0x600e01du); return;
}

void fn_0600e01d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600e01d LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e01du; recomp_jump(c, 0x600e020u); return;
}

void fn_0600e020(X86 *RECOMP_CTX c) {
    {   /* 0600e020 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e020u; recomp_jump(c, 0x600e021u); return;
}

void fn_0600e021(X86 *RECOMP_CTX c) {
    {   /* 0600e021 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e024u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e021u; recomp_jump(c, 0x600e024u); return;
}

void fn_0600e024(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e024 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e024u; recomp_jump(c, 0x600e027u); return;
}

void fn_0600e027(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600e027 MOV ESI,EAX */
    c->eip = 0x600e027u; recomp_jump(c, 0x600e029u); return;
}

void fn_0600e029(X86 *RECOMP_CTX c) {
    {   /* 0600e029 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e02fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e029u; recomp_jump(c, 0x600e02fu); return;
}

void fn_0600e02f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0600e02f MOV EAX,ESI */
    c->eip = 0x600e02fu; recomp_jump(c, 0x600e031u); return;
}

void fn_0600e031(X86 *RECOMP_CTX c) {
    {   /* 0600e031 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600e031u; recomp_jump(c, 0x600e032u); return;
}

void fn_0600e032(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600e032 MOV ESP,EBP */
    c->eip = 0x600e032u; recomp_jump(c, 0x600e034u); return;
}

void fn_0600e034(X86 *RECOMP_CTX c) {
    {   /* 0600e034 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600e034u; recomp_jump(c, 0x600e035u); return;
}

void fn_0600e035(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0600e035 RET */
}

void fn_0600e040(X86 *RECOMP_CTX c) {
    {   /* 0600e040 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e040u; recomp_jump(c, 0x600e041u); return;
}

void fn_0600e041(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600e041 MOV EBP,ESP */
    c->eip = 0x600e041u; recomp_jump(c, 0x600e043u); return;
}

void fn_0600e043(X86 *RECOMP_CTX c) {
    {   /* 0600e043 SUB ESP,0x1c */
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
    c->eip = 0x600e043u; recomp_jump(c, 0x600e046u); return;
}

void fn_0600e046(X86 *RECOMP_CTX c) {
    {   /* 0600e046 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e046u; recomp_jump(c, 0x600e047u); return;
}

void fn_0600e047(X86 *RECOMP_CTX c) {
    {   /* 0600e047 PUSH 0x60d7a74 */
        uint32_t v_ = 0x60d7a74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e047u; recomp_jump(c, 0x600e04cu); return;
}

void fn_0600e04c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e04c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e04cu; recomp_jump(c, 0x600e04fu); return;
}

void fn_0600e04f(X86 *RECOMP_CTX c) {
    {   /* 0600e04f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e055u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e04fu; recomp_jump(c, 0x600e055u); return;
}

void fn_0600e055(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600e055 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600e055u; recomp_jump(c, 0x600e05bu); return;
}

void fn_0600e05b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600e05b MOV EAX,dword ptr [ECX] */
    c->eip = 0x600e05bu; recomp_jump(c, 0x600e05du); return;
}

void fn_0600e05d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600e05d LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e05du; recomp_jump(c, 0x600e060u); return;
}

void fn_0600e060(X86 *RECOMP_CTX c) {
    {   /* 0600e060 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e060u; recomp_jump(c, 0x600e061u); return;
}

void fn_0600e061(X86 *RECOMP_CTX c) {
    {   /* 0600e061 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e064u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e061u; recomp_jump(c, 0x600e064u); return;
}

void fn_0600e064(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e064 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e064u; recomp_jump(c, 0x600e067u); return;
}

void fn_0600e067(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600e067 MOV ESI,EAX */
    c->eip = 0x600e067u; recomp_jump(c, 0x600e069u); return;
}

void fn_0600e069(X86 *RECOMP_CTX c) {
    {   /* 0600e069 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e06fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e069u; recomp_jump(c, 0x600e06fu); return;
}

void fn_0600e06f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600e06f MOV EAX,dword ptr [ESI] */
    c->eip = 0x600e06fu; recomp_jump(c, 0x600e071u); return;
}

void fn_0600e071(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600e071 MOV ECX,ESI */
    c->eip = 0x600e071u; recomp_jump(c, 0x600e073u); return;
}

void fn_0600e073(X86 *RECOMP_CTX c) {
    {   /* 0600e073 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e076u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e073u; recomp_jump(c, 0x600e076u); return;
}

void fn_0600e076(X86 *RECOMP_CTX c) {
    {   /* 0600e076 PUSH 0x60d7d54 */
        uint32_t v_ = 0x60d7d54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e076u; recomp_jump(c, 0x600e07bu); return;
}

void fn_0600e07b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e07b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e07bu; recomp_jump(c, 0x600e07eu); return;
}

void fn_0600e07e(X86 *RECOMP_CTX c) {
    {   /* 0600e07e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e084u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e07eu; recomp_jump(c, 0x600e084u); return;
}

void fn_0600e084(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600e084 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600e084u; recomp_jump(c, 0x600e08au); return;
}

void fn_0600e08a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0600e08a MOV EDX,dword ptr [ECX] */
    c->eip = 0x600e08au; recomp_jump(c, 0x600e08cu); return;
}

void fn_0600e08c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0600e08c LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e08cu; recomp_jump(c, 0x600e08fu); return;
}

void fn_0600e08f(X86 *RECOMP_CTX c) {
    {   /* 0600e08f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e08fu; recomp_jump(c, 0x600e090u); return;
}

void fn_0600e090(X86 *RECOMP_CTX c) {
    {   /* 0600e090 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e093u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e090u; recomp_jump(c, 0x600e093u); return;
}

void fn_0600e093(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e093 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e093u; recomp_jump(c, 0x600e096u); return;
}

void fn_0600e096(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600e096 MOV ESI,EAX */
    c->eip = 0x600e096u; recomp_jump(c, 0x600e098u); return;
}

void fn_0600e098(X86 *RECOMP_CTX c) {
    {   /* 0600e098 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e09eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e098u; recomp_jump(c, 0x600e09eu); return;
}

void fn_0600e09e(X86 *RECOMP_CTX c) {
    {   /* 0600e09e TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600e09eu; recomp_jump(c, 0x600e0a0u); return;
}

void fn_0600e0a0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x600e0a0u; recomp_jump(c, 0x600e0b4u); return; }  /* 0600e0a0 JE 0x600e0b4 */
    c->eip = 0x600e0a0u; recomp_jump(c, 0x600e0a2u); return;
}

void fn_0600e0a2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0600e0a2 MOV EDX,dword ptr [ESI] */
    c->eip = 0x600e0a2u; recomp_jump(c, 0x600e0a4u); return;
}

void fn_0600e0a4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600e0a4 MOV ECX,ESI */
    c->eip = 0x600e0a4u; recomp_jump(c, 0x600e0a6u); return;
}

void fn_0600e0a6(X86 *RECOMP_CTX c) {
    {   /* 0600e0a6 CALL dword ptr [EDX + 0x44] */
        uint32_t t_ = rd32((c->r[2] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e0a9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e0a6u; recomp_jump(c, 0x600e0a9u); return;
}

void fn_0600e0a9(X86 *RECOMP_CTX c) {
    {   /* 0600e0a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600e0a9u; recomp_jump(c, 0x600e0abu); return;
}

void fn_0600e0ab(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x600e0abu; recomp_jump(c, 0x600e0b4u); return; }  /* 0600e0ab JE 0x600e0b4 */
    c->eip = 0x600e0abu; recomp_jump(c, 0x600e0adu); return;
}

void fn_0600e0ad(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600e0ad MOV EAX,dword ptr [ESI] */
    c->eip = 0x600e0adu; recomp_jump(c, 0x600e0afu); return;
}

void fn_0600e0af(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600e0af MOV ECX,ESI */
    c->eip = 0x600e0afu; recomp_jump(c, 0x600e0b1u); return;
}

void fn_0600e0b1(X86 *RECOMP_CTX c) {
    {   /* 0600e0b1 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e0b4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e0b1u; recomp_jump(c, 0x600e0b4u); return;
}

void fn_0600e0b4(X86 *RECOMP_CTX c) {
    {   /* 0600e0b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600e0b4u; recomp_jump(c, 0x600e0b5u); return;
}

void fn_0600e0b5(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600e0b5 MOV ESP,EBP */
    c->eip = 0x600e0b5u; recomp_jump(c, 0x600e0b7u); return;
}

void fn_0600e0b7(X86 *RECOMP_CTX c) {
    {   /* 0600e0b7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600e0b7u; recomp_jump(c, 0x600e0b8u); return;
}

void fn_0600e0b8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600e0b8 RET 0xc */
}

void fn_0600e0c0(X86 *RECOMP_CTX c) {
    {   /* 0600e0c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e0c0u; recomp_jump(c, 0x600e0c1u); return;
}

void fn_0600e0c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600e0c1 MOV EBP,ESP */
    c->eip = 0x600e0c1u; recomp_jump(c, 0x600e0c3u); return;
}

void fn_0600e0c3(X86 *RECOMP_CTX c) {
    {   /* 0600e0c3 SUB ESP,0x1c */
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
    c->eip = 0x600e0c3u; recomp_jump(c, 0x600e0c6u); return;
}

void fn_0600e0c6(X86 *RECOMP_CTX c) {
    {   /* 0600e0c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e0c6u; recomp_jump(c, 0x600e0c7u); return;
}

void fn_0600e0c7(X86 *RECOMP_CTX c) {
    {   /* 0600e0c7 PUSH 0x60d7a74 */
        uint32_t v_ = 0x60d7a74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e0c7u; recomp_jump(c, 0x600e0ccu); return;
}

void fn_0600e0cc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e0cc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e0ccu; recomp_jump(c, 0x600e0cfu); return;
}

void fn_0600e0cf(X86 *RECOMP_CTX c) {
    {   /* 0600e0cf CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e0d5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e0cfu; recomp_jump(c, 0x600e0d5u); return;
}

void fn_0600e0d5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600e0d5 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600e0d5u; recomp_jump(c, 0x600e0dbu); return;
}

void fn_0600e0db(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600e0db MOV EAX,dword ptr [ECX] */
    c->eip = 0x600e0dbu; recomp_jump(c, 0x600e0ddu); return;
}

void fn_0600e0dd(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600e0dd LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e0ddu; recomp_jump(c, 0x600e0e0u); return;
}

void fn_0600e0e0(X86 *RECOMP_CTX c) {
    {   /* 0600e0e0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e0e0u; recomp_jump(c, 0x600e0e1u); return;
}

void fn_0600e0e1(X86 *RECOMP_CTX c) {
    {   /* 0600e0e1 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e0e4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e0e1u; recomp_jump(c, 0x600e0e4u); return;
}

void fn_0600e0e4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e0e4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e0e4u; recomp_jump(c, 0x600e0e7u); return;
}

void fn_0600e0e7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600e0e7 MOV ESI,EAX */
    c->eip = 0x600e0e7u; recomp_jump(c, 0x600e0e9u); return;
}

void fn_0600e0e9(X86 *RECOMP_CTX c) {
    {   /* 0600e0e9 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e0efu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e0e9u; recomp_jump(c, 0x600e0efu); return;
}

void fn_0600e0ef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600e0ef MOV EAX,dword ptr [ESI] */
    c->eip = 0x600e0efu; recomp_jump(c, 0x600e0f1u); return;
}

void fn_0600e0f1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600e0f1 MOV ECX,ESI */
    c->eip = 0x600e0f1u; recomp_jump(c, 0x600e0f3u); return;
}

void fn_0600e0f3(X86 *RECOMP_CTX c) {
    {   /* 0600e0f3 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e0f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e0f3u; recomp_jump(c, 0x600e0f6u); return;
}

void fn_0600e0f6(X86 *RECOMP_CTX c) {
    {   /* 0600e0f6 PUSH 0x60d7d54 */
        uint32_t v_ = 0x60d7d54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e0f6u; recomp_jump(c, 0x600e0fbu); return;
}

void fn_0600e0fb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e0fb LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e0fbu; recomp_jump(c, 0x600e0feu); return;
}

void fn_0600e0fe(X86 *RECOMP_CTX c) {
    {   /* 0600e0fe CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e104u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e0feu; recomp_jump(c, 0x600e104u); return;
}

void fn_0600e104(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600e104 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600e104u; recomp_jump(c, 0x600e10au); return;
}

void fn_0600e10a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0600e10a MOV EDX,dword ptr [ECX] */
    c->eip = 0x600e10au; recomp_jump(c, 0x600e10cu); return;
}

void fn_0600e10c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0600e10c LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e10cu; recomp_jump(c, 0x600e10fu); return;
}

void fn_0600e10f(X86 *RECOMP_CTX c) {
    {   /* 0600e10f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e10fu; recomp_jump(c, 0x600e110u); return;
}

void fn_0600e110(X86 *RECOMP_CTX c) {
    {   /* 0600e110 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e113u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e110u; recomp_jump(c, 0x600e113u); return;
}

void fn_0600e113(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e113 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e113u; recomp_jump(c, 0x600e116u); return;
}

void fn_0600e116(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600e116 MOV ESI,EAX */
    c->eip = 0x600e116u; recomp_jump(c, 0x600e118u); return;
}

void fn_0600e118(X86 *RECOMP_CTX c) {
    {   /* 0600e118 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e11eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e118u; recomp_jump(c, 0x600e11eu); return;
}

void fn_0600e11e(X86 *RECOMP_CTX c) {
    {   /* 0600e11e TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600e11eu; recomp_jump(c, 0x600e120u); return;
}

void fn_0600e120(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x600e120u; recomp_jump(c, 0x600e134u); return; }  /* 0600e120 JE 0x600e134 */
    c->eip = 0x600e120u; recomp_jump(c, 0x600e122u); return;
}

void fn_0600e122(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0600e122 MOV EDX,dword ptr [ESI] */
    c->eip = 0x600e122u; recomp_jump(c, 0x600e124u); return;
}

void fn_0600e124(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600e124 MOV ECX,ESI */
    c->eip = 0x600e124u; recomp_jump(c, 0x600e126u); return;
}

void fn_0600e126(X86 *RECOMP_CTX c) {
    {   /* 0600e126 CALL dword ptr [EDX + 0x44] */
        uint32_t t_ = rd32((c->r[2] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e129u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e126u; recomp_jump(c, 0x600e129u); return;
}

void fn_0600e129(X86 *RECOMP_CTX c) {
    {   /* 0600e129 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600e129u; recomp_jump(c, 0x600e12bu); return;
}

void fn_0600e12b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x600e12bu; recomp_jump(c, 0x600e134u); return; }  /* 0600e12b JE 0x600e134 */
    c->eip = 0x600e12bu; recomp_jump(c, 0x600e12du); return;
}

void fn_0600e12d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600e12d MOV EAX,dword ptr [ESI] */
    c->eip = 0x600e12du; recomp_jump(c, 0x600e12fu); return;
}

void fn_0600e12f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600e12f MOV ECX,ESI */
    c->eip = 0x600e12fu; recomp_jump(c, 0x600e131u); return;
}

void fn_0600e131(X86 *RECOMP_CTX c) {
    {   /* 0600e131 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e134u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e131u; recomp_jump(c, 0x600e134u); return;
}

void fn_0600e134(X86 *RECOMP_CTX c) {
    {   /* 0600e134 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600e134u; recomp_jump(c, 0x600e135u); return;
}

void fn_0600e135(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600e135 MOV ESP,EBP */
    c->eip = 0x600e135u; recomp_jump(c, 0x600e137u); return;
}

void fn_0600e137(X86 *RECOMP_CTX c) {
    {   /* 0600e137 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600e137u; recomp_jump(c, 0x600e138u); return;
}

void fn_0600e138(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600e138 RET 0xc */
}

void fn_0600e140(X86 *RECOMP_CTX c) {
    {   /* 0600e140 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e140u; recomp_jump(c, 0x600e141u); return;
}

void fn_0600e141(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600e141 MOV EBP,ESP */
    c->eip = 0x600e141u; recomp_jump(c, 0x600e143u); return;
}

void fn_0600e143(X86 *RECOMP_CTX c) {
    {   /* 0600e143 SUB ESP,0x1c */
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
    c->eip = 0x600e143u; recomp_jump(c, 0x600e146u); return;
}

void fn_0600e146(X86 *RECOMP_CTX c) {
    {   /* 0600e146 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e146u; recomp_jump(c, 0x600e147u); return;
}

void fn_0600e147(X86 *RECOMP_CTX c) {
    {   /* 0600e147 PUSH 0x60d7a74 */
        uint32_t v_ = 0x60d7a74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e147u; recomp_jump(c, 0x600e14cu); return;
}

void fn_0600e14c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e14c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e14cu; recomp_jump(c, 0x600e14fu); return;
}

void fn_0600e14f(X86 *RECOMP_CTX c) {
    {   /* 0600e14f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e155u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e14fu; recomp_jump(c, 0x600e155u); return;
}

void fn_0600e155(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600e155 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600e155u; recomp_jump(c, 0x600e15bu); return;
}

void fn_0600e15b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600e15b MOV EAX,dword ptr [ECX] */
    c->eip = 0x600e15bu; recomp_jump(c, 0x600e15du); return;
}

void fn_0600e15d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600e15d LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e15du; recomp_jump(c, 0x600e160u); return;
}

void fn_0600e160(X86 *RECOMP_CTX c) {
    {   /* 0600e160 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e160u; recomp_jump(c, 0x600e161u); return;
}

void fn_0600e161(X86 *RECOMP_CTX c) {
    {   /* 0600e161 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e164u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e161u; recomp_jump(c, 0x600e164u); return;
}

void fn_0600e164(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e164 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e164u; recomp_jump(c, 0x600e167u); return;
}

void fn_0600e167(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600e167 MOV ESI,EAX */
    c->eip = 0x600e167u; recomp_jump(c, 0x600e169u); return;
}

void fn_0600e169(X86 *RECOMP_CTX c) {
    {   /* 0600e169 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e16fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e169u; recomp_jump(c, 0x600e16fu); return;
}

void fn_0600e16f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600e16f MOV EAX,dword ptr [ESI] */
    c->eip = 0x600e16fu; recomp_jump(c, 0x600e171u); return;
}

void fn_0600e171(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600e171 MOV ECX,ESI */
    c->eip = 0x600e171u; recomp_jump(c, 0x600e173u); return;
}

void fn_0600e173(X86 *RECOMP_CTX c) {
    {   /* 0600e173 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e176u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e173u; recomp_jump(c, 0x600e176u); return;
}

void fn_0600e176(X86 *RECOMP_CTX c) {
    {   /* 0600e176 PUSH 0x60d7d54 */
        uint32_t v_ = 0x60d7d54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e176u; recomp_jump(c, 0x600e17bu); return;
}

void fn_0600e17b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e17b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e17bu; recomp_jump(c, 0x600e17eu); return;
}

void fn_0600e17e(X86 *RECOMP_CTX c) {
    {   /* 0600e17e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e184u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e17eu; recomp_jump(c, 0x600e184u); return;
}

void fn_0600e184(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600e184 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600e184u; recomp_jump(c, 0x600e18au); return;
}

void fn_0600e18a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0600e18a MOV EDX,dword ptr [ECX] */
    c->eip = 0x600e18au; recomp_jump(c, 0x600e18cu); return;
}

void fn_0600e18c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0600e18c LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e18cu; recomp_jump(c, 0x600e18fu); return;
}

void fn_0600e18f(X86 *RECOMP_CTX c) {
    {   /* 0600e18f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e18fu; recomp_jump(c, 0x600e190u); return;
}

void fn_0600e190(X86 *RECOMP_CTX c) {
    {   /* 0600e190 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e193u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e190u; recomp_jump(c, 0x600e193u); return;
}

void fn_0600e193(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e193 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e193u; recomp_jump(c, 0x600e196u); return;
}

void fn_0600e196(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600e196 MOV ESI,EAX */
    c->eip = 0x600e196u; recomp_jump(c, 0x600e198u); return;
}

void fn_0600e198(X86 *RECOMP_CTX c) {
    {   /* 0600e198 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e19eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e198u; recomp_jump(c, 0x600e19eu); return;
}

void fn_0600e19e(X86 *RECOMP_CTX c) {
    {   /* 0600e19e TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600e19eu; recomp_jump(c, 0x600e1a0u); return;
}

void fn_0600e1a0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x600e1a0u; recomp_jump(c, 0x600e1b4u); return; }  /* 0600e1a0 JE 0x600e1b4 */
    c->eip = 0x600e1a0u; recomp_jump(c, 0x600e1a2u); return;
}

void fn_0600e1a2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0600e1a2 MOV EDX,dword ptr [ESI] */
    c->eip = 0x600e1a2u; recomp_jump(c, 0x600e1a4u); return;
}

void fn_0600e1a4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600e1a4 MOV ECX,ESI */
    c->eip = 0x600e1a4u; recomp_jump(c, 0x600e1a6u); return;
}

void fn_0600e1a6(X86 *RECOMP_CTX c) {
    {   /* 0600e1a6 CALL dword ptr [EDX + 0x44] */
        uint32_t t_ = rd32((c->r[2] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e1a9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e1a6u; recomp_jump(c, 0x600e1a9u); return;
}

void fn_0600e1a9(X86 *RECOMP_CTX c) {
    {   /* 0600e1a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600e1a9u; recomp_jump(c, 0x600e1abu); return;
}

void fn_0600e1ab(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x600e1abu; recomp_jump(c, 0x600e1b4u); return; }  /* 0600e1ab JE 0x600e1b4 */
    c->eip = 0x600e1abu; recomp_jump(c, 0x600e1adu); return;
}

void fn_0600e1ad(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600e1ad MOV EAX,dword ptr [ESI] */
    c->eip = 0x600e1adu; recomp_jump(c, 0x600e1afu); return;
}

void fn_0600e1af(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600e1af MOV ECX,ESI */
    c->eip = 0x600e1afu; recomp_jump(c, 0x600e1b1u); return;
}

void fn_0600e1b1(X86 *RECOMP_CTX c) {
    {   /* 0600e1b1 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e1b4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e1b1u; recomp_jump(c, 0x600e1b4u); return;
}

void fn_0600e1b4(X86 *RECOMP_CTX c) {
    {   /* 0600e1b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600e1b4u; recomp_jump(c, 0x600e1b5u); return;
}

void fn_0600e1b5(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600e1b5 MOV ESP,EBP */
    c->eip = 0x600e1b5u; recomp_jump(c, 0x600e1b7u); return;
}

void fn_0600e1b7(X86 *RECOMP_CTX c) {
    {   /* 0600e1b7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600e1b7u; recomp_jump(c, 0x600e1b8u); return;
}

void fn_0600e1b8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600e1b8 RET 0xc */
}

void fn_0600e1c0(X86 *RECOMP_CTX c) {
    {   /* 0600e1c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e1c0u; recomp_jump(c, 0x600e1c1u); return;
}

void fn_0600e1c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600e1c1 MOV EBP,ESP */
    c->eip = 0x600e1c1u; recomp_jump(c, 0x600e1c3u); return;
}

void fn_0600e1c3(X86 *RECOMP_CTX c) {
    {   /* 0600e1c3 SUB ESP,0x1c */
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
    c->eip = 0x600e1c3u; recomp_jump(c, 0x600e1c6u); return;
}

void fn_0600e1c6(X86 *RECOMP_CTX c) {
    {   /* 0600e1c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e1c6u; recomp_jump(c, 0x600e1c7u); return;
}

void fn_0600e1c7(X86 *RECOMP_CTX c) {
    {   /* 0600e1c7 PUSH 0x60d7a74 */
        uint32_t v_ = 0x60d7a74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e1c7u; recomp_jump(c, 0x600e1ccu); return;
}

void fn_0600e1cc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e1cc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e1ccu; recomp_jump(c, 0x600e1cfu); return;
}

void fn_0600e1cf(X86 *RECOMP_CTX c) {
    {   /* 0600e1cf CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e1d5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e1cfu; recomp_jump(c, 0x600e1d5u); return;
}

void fn_0600e1d5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600e1d5 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600e1d5u; recomp_jump(c, 0x600e1dbu); return;
}

void fn_0600e1db(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600e1db MOV EAX,dword ptr [ECX] */
    c->eip = 0x600e1dbu; recomp_jump(c, 0x600e1ddu); return;
}

void fn_0600e1dd(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600e1dd LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e1ddu; recomp_jump(c, 0x600e1e0u); return;
}

void fn_0600e1e0(X86 *RECOMP_CTX c) {
    {   /* 0600e1e0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e1e0u; recomp_jump(c, 0x600e1e1u); return;
}

void fn_0600e1e1(X86 *RECOMP_CTX c) {
    {   /* 0600e1e1 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e1e4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e1e1u; recomp_jump(c, 0x600e1e4u); return;
}

void fn_0600e1e4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e1e4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e1e4u; recomp_jump(c, 0x600e1e7u); return;
}

void fn_0600e1e7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600e1e7 MOV ESI,EAX */
    c->eip = 0x600e1e7u; recomp_jump(c, 0x600e1e9u); return;
}

void fn_0600e1e9(X86 *RECOMP_CTX c) {
    {   /* 0600e1e9 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e1efu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e1e9u; recomp_jump(c, 0x600e1efu); return;
}

void fn_0600e1ef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600e1ef MOV EAX,dword ptr [ESI] */
    c->eip = 0x600e1efu; recomp_jump(c, 0x600e1f1u); return;
}

void fn_0600e1f1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600e1f1 MOV ECX,ESI */
    c->eip = 0x600e1f1u; recomp_jump(c, 0x600e1f3u); return;
}

void fn_0600e1f3(X86 *RECOMP_CTX c) {
    {   /* 0600e1f3 CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e1f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e1f3u; recomp_jump(c, 0x600e1f6u); return;
}

void fn_0600e1f6(X86 *RECOMP_CTX c) {
    {   /* 0600e1f6 PUSH 0x60d7d54 */
        uint32_t v_ = 0x60d7d54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e1f6u; recomp_jump(c, 0x600e1fbu); return;
}

void fn_0600e1fb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e1fb LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e1fbu; recomp_jump(c, 0x600e1feu); return;
}

void fn_0600e1fe(X86 *RECOMP_CTX c) {
    {   /* 0600e1fe CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e204u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e1feu; recomp_jump(c, 0x600e204u); return;
}

void fn_0600e204(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600e204 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600e204u; recomp_jump(c, 0x600e20au); return;
}

void fn_0600e20a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0600e20a MOV EDX,dword ptr [ECX] */
    c->eip = 0x600e20au; recomp_jump(c, 0x600e20cu); return;
}

void fn_0600e20c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0600e20c LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e20cu; recomp_jump(c, 0x600e20fu); return;
}

void fn_0600e20f(X86 *RECOMP_CTX c) {
    {   /* 0600e20f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e20fu; recomp_jump(c, 0x600e210u); return;
}

void fn_0600e210(X86 *RECOMP_CTX c) {
    {   /* 0600e210 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e213u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e210u; recomp_jump(c, 0x600e213u); return;
}

void fn_0600e213(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e213 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e213u; recomp_jump(c, 0x600e216u); return;
}

void fn_0600e216(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600e216 MOV ESI,EAX */
    c->eip = 0x600e216u; recomp_jump(c, 0x600e218u); return;
}

void fn_0600e218(X86 *RECOMP_CTX c) {
    {   /* 0600e218 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e21eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e218u; recomp_jump(c, 0x600e21eu); return;
}

void fn_0600e21e(X86 *RECOMP_CTX c) {
    {   /* 0600e21e TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600e21eu; recomp_jump(c, 0x600e220u); return;
}

void fn_0600e220(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x600e220u; recomp_jump(c, 0x600e234u); return; }  /* 0600e220 JE 0x600e234 */
    c->eip = 0x600e220u; recomp_jump(c, 0x600e222u); return;
}

void fn_0600e222(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0600e222 MOV EDX,dword ptr [ESI] */
    c->eip = 0x600e222u; recomp_jump(c, 0x600e224u); return;
}

void fn_0600e224(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600e224 MOV ECX,ESI */
    c->eip = 0x600e224u; recomp_jump(c, 0x600e226u); return;
}

void fn_0600e226(X86 *RECOMP_CTX c) {
    {   /* 0600e226 CALL dword ptr [EDX + 0x44] */
        uint32_t t_ = rd32((c->r[2] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e229u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e226u; recomp_jump(c, 0x600e229u); return;
}

void fn_0600e229(X86 *RECOMP_CTX c) {
    {   /* 0600e229 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600e229u; recomp_jump(c, 0x600e22bu); return;
}

void fn_0600e22b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x600e22bu; recomp_jump(c, 0x600e234u); return; }  /* 0600e22b JE 0x600e234 */
    c->eip = 0x600e22bu; recomp_jump(c, 0x600e22du); return;
}

void fn_0600e22d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600e22d MOV EAX,dword ptr [ESI] */
    c->eip = 0x600e22du; recomp_jump(c, 0x600e22fu); return;
}

void fn_0600e22f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600e22f MOV ECX,ESI */
    c->eip = 0x600e22fu; recomp_jump(c, 0x600e231u); return;
}

void fn_0600e231(X86 *RECOMP_CTX c) {
    {   /* 0600e231 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e234u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e231u; recomp_jump(c, 0x600e234u); return;
}

void fn_0600e234(X86 *RECOMP_CTX c) {
    {   /* 0600e234 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600e234u; recomp_jump(c, 0x600e235u); return;
}

void fn_0600e235(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600e235 MOV ESP,EBP */
    c->eip = 0x600e235u; recomp_jump(c, 0x600e237u); return;
}

void fn_0600e237(X86 *RECOMP_CTX c) {
    {   /* 0600e237 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600e237u; recomp_jump(c, 0x600e238u); return;
}

void fn_0600e238(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600e238 RET 0xc */
}

void fn_0600e250(X86 *RECOMP_CTX c) {
    {   /* 0600e250 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e250u; recomp_jump(c, 0x600e251u); return;
}

void fn_0600e251(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600e251 MOV EBP,ESP */
    c->eip = 0x600e251u; recomp_jump(c, 0x600e253u); return;
}

void fn_0600e253(X86 *RECOMP_CTX c) {
    {   /* 0600e253 SUB ESP,0x38 */
        uint32_t a_ = c->r[4], b_ = 0x38u;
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
    c->eip = 0x600e253u; recomp_jump(c, 0x600e256u); return;
}

void fn_0600e256(X86 *RECOMP_CTX c) {
    {   /* 0600e256 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e256u; recomp_jump(c, 0x600e257u); return;
}

void fn_0600e257(X86 *RECOMP_CTX c) {
    {   /* 0600e257 PUSH 0x60d7a74 */
        uint32_t v_ = 0x60d7a74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e257u; recomp_jump(c, 0x600e25cu); return;
}

void fn_0600e25c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e25c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e25cu; recomp_jump(c, 0x600e25fu); return;
}

void fn_0600e25f(X86 *RECOMP_CTX c) {
    {   /* 0600e25f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e265u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e25fu; recomp_jump(c, 0x600e265u); return;
}

void fn_0600e265(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600e265 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600e265u; recomp_jump(c, 0x600e26bu); return;
}

void fn_0600e26b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600e26b MOV EAX,dword ptr [ECX] */
    c->eip = 0x600e26bu; recomp_jump(c, 0x600e26du); return;
}

void fn_0600e26d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600e26d LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e26du; recomp_jump(c, 0x600e270u); return;
}

void fn_0600e270(X86 *RECOMP_CTX c) {
    {   /* 0600e270 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e270u; recomp_jump(c, 0x600e271u); return;
}

void fn_0600e271(X86 *RECOMP_CTX c) {
    {   /* 0600e271 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e274u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e271u; recomp_jump(c, 0x600e274u); return;
}

void fn_0600e274(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e274 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e274u; recomp_jump(c, 0x600e277u); return;
}

void fn_0600e277(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600e277 MOV ESI,EAX */
    c->eip = 0x600e277u; recomp_jump(c, 0x600e279u); return;
}

void fn_0600e279(X86 *RECOMP_CTX c) {
    {   /* 0600e279 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e27fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e279u; recomp_jump(c, 0x600e27fu); return;
}

void fn_0600e27f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600e27f MOV EAX,dword ptr [ESI] */
    c->eip = 0x600e27fu; recomp_jump(c, 0x600e281u); return;
}

void fn_0600e281(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0600e281 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x600e281u; recomp_jump(c, 0x600e284u); return;
}

void fn_0600e284(X86 *RECOMP_CTX c) {
    {   /* 0600e284 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e284u; recomp_jump(c, 0x600e285u); return;
}

void fn_0600e285(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600e285 MOV ECX,ESI */
    c->eip = 0x600e285u; recomp_jump(c, 0x600e287u); return;
}

void fn_0600e287(X86 *RECOMP_CTX c) {
    {   /* 0600e287 CALL dword ptr [EAX + 0x3c] */
        uint32_t t_ = rd32((c->r[0] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x600e28au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e287u; recomp_jump(c, 0x600e28au); return;
}

void fn_0600e28a(X86 *RECOMP_CTX c) {
    {   /* 0600e28a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e28au; recomp_jump(c, 0x600e28bu); return;
}

void fn_0600e28b(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f321cu;  /* 0600e28b MOV ECX,0x60f321c */
    c->eip = 0x600e28bu; recomp_jump(c, 0x600e290u); return;
}

void fn_0600e290(X86 *RECOMP_CTX c) {
    {   /* 0600e290 CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x600e296u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e290u; recomp_jump(c, 0x600e296u); return;
}

void fn_0600e296(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0600e296 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x600e296u; recomp_jump(c, 0x600e299u); return;
}

void fn_0600e299(X86 *RECOMP_CTX c) {
    {   /* 0600e299 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e29fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e299u; recomp_jump(c, 0x600e29fu); return;
}

void fn_0600e29f(X86 *RECOMP_CTX c) {
    {   /* 0600e29f PUSH 0x60d7a74 */
        uint32_t v_ = 0x60d7a74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e29fu; recomp_jump(c, 0x600e2a4u); return;
}

void fn_0600e2a4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e2a4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e2a4u; recomp_jump(c, 0x600e2a7u); return;
}

void fn_0600e2a7(X86 *RECOMP_CTX c) {
    {   /* 0600e2a7 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e2adu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e2a7u; recomp_jump(c, 0x600e2adu); return;
}

void fn_0600e2ad(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600e2ad MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600e2adu; recomp_jump(c, 0x600e2b3u); return;
}

void fn_0600e2b3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0600e2b3 MOV EDX,dword ptr [ECX] */
    c->eip = 0x600e2b3u; recomp_jump(c, 0x600e2b5u); return;
}

void fn_0600e2b5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0600e2b5 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e2b5u; recomp_jump(c, 0x600e2b8u); return;
}

void fn_0600e2b8(X86 *RECOMP_CTX c) {
    {   /* 0600e2b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e2b8u; recomp_jump(c, 0x600e2b9u); return;
}

void fn_0600e2b9(X86 *RECOMP_CTX c) {
    {   /* 0600e2b9 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e2bcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e2b9u; recomp_jump(c, 0x600e2bcu); return;
}

void fn_0600e2bc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e2bc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e2bcu; recomp_jump(c, 0x600e2bfu); return;
}

void fn_0600e2bf(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600e2bf MOV ESI,EAX */
    c->eip = 0x600e2bfu; recomp_jump(c, 0x600e2c1u); return;
}

void fn_0600e2c1(X86 *RECOMP_CTX c) {
    {   /* 0600e2c1 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e2c7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e2c1u; recomp_jump(c, 0x600e2c7u); return;
}

void fn_0600e2c7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0600e2c7 MOV EDX,dword ptr [ESI] */
    c->eip = 0x600e2c7u; recomp_jump(c, 0x600e2c9u); return;
}

void fn_0600e2c9(X86 *RECOMP_CTX c) {
    {   /* 0600e2c9 PUSH 0x60f3138 */
        uint32_t v_ = 0x60f3138u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e2c9u; recomp_jump(c, 0x600e2ceu); return;
}

void fn_0600e2ce(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600e2ce MOV ECX,ESI */
    c->eip = 0x600e2ceu; recomp_jump(c, 0x600e2d0u); return;
}

void fn_0600e2d0(X86 *RECOMP_CTX c) {
    {   /* 0600e2d0 CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e2d3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e2d0u; recomp_jump(c, 0x600e2d3u); return;
}

void fn_0600e2d3(X86 *RECOMP_CTX c) {
    {   /* 0600e2d3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600e2d3u; recomp_jump(c, 0x600e2d4u); return;
}

void fn_0600e2d4(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600e2d4 MOV ESP,EBP */
    c->eip = 0x600e2d4u; recomp_jump(c, 0x600e2d6u); return;
}

void fn_0600e2d6(X86 *RECOMP_CTX c) {
    {   /* 0600e2d6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600e2d6u; recomp_jump(c, 0x600e2d7u); return;
}

void fn_0600e2d7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0600e2d7 RET */
}

void fn_0600e2e0(X86 *RECOMP_CTX c) {
    {   /* 0600e2e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e2e0u; recomp_jump(c, 0x600e2e1u); return;
}

void fn_0600e2e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600e2e1 MOV EBP,ESP */
    c->eip = 0x600e2e1u; recomp_jump(c, 0x600e2e3u); return;
}

void fn_0600e2e3(X86 *RECOMP_CTX c) {
    {   /* 0600e2e3 SUB ESP,0x1c */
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
    c->eip = 0x600e2e3u; recomp_jump(c, 0x600e2e6u); return;
}

void fn_0600e2e6(X86 *RECOMP_CTX c) {
    {   /* 0600e2e6 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e2e6u; recomp_jump(c, 0x600e2ebu); return;
}

void fn_0600e2eb(X86 *RECOMP_CTX c) {
    {   /* 0600e2eb PUSH 0x60f321c */
        uint32_t v_ = 0x60f321cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e2ebu; recomp_jump(c, 0x600e2f0u); return;
}

void fn_0600e2f0(X86 *RECOMP_CTX c) {
    {   /* 0600e2f0 CALL dword ptr [0x60d716c] */
        uint32_t t_ = rd32(0x60d716cu);
        c->r[4] -= 4; wr32(c->r[4], 0x600e2f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e2f0u; recomp_jump(c, 0x600e2f6u); return;
}

void fn_0600e2f6(X86 *RECOMP_CTX c) {
    {   /* 0600e2f6 ADD ESP,0x8 */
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
    c->eip = 0x600e2f6u; recomp_jump(c, 0x600e2f9u); return;
}

void fn_0600e2f9(X86 *RECOMP_CTX c) {
    {   /* 0600e2f9 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600e2f9u; recomp_jump(c, 0x600e2fbu); return;
}

void fn_0600e2fb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x600e2fbu; recomp_jump(c, 0x600e333u); return; }  /* 0600e2fb JE 0x600e333 */
    c->eip = 0x600e2fbu; recomp_jump(c, 0x600e2fdu); return;
}

void fn_0600e2fd(X86 *RECOMP_CTX c) {
    {   /* 0600e2fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e2fdu; recomp_jump(c, 0x600e2feu); return;
}

void fn_0600e2fe(X86 *RECOMP_CTX c) {
    {   /* 0600e2fe PUSH 0x60d7a74 */
        uint32_t v_ = 0x60d7a74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e2feu; recomp_jump(c, 0x600e303u); return;
}

void fn_0600e303(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e303 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e303u; recomp_jump(c, 0x600e306u); return;
}

void fn_0600e306(X86 *RECOMP_CTX c) {
    {   /* 0600e306 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e30cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e306u; recomp_jump(c, 0x600e30cu); return;
}

void fn_0600e30c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600e30c MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600e30cu; recomp_jump(c, 0x600e312u); return;
}

void fn_0600e312(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600e312 MOV EAX,dword ptr [ECX] */
    c->eip = 0x600e312u; recomp_jump(c, 0x600e314u); return;
}

void fn_0600e314(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600e314 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e314u; recomp_jump(c, 0x600e317u); return;
}

void fn_0600e317(X86 *RECOMP_CTX c) {
    {   /* 0600e317 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e317u; recomp_jump(c, 0x600e318u); return;
}

void fn_0600e318(X86 *RECOMP_CTX c) {
    {   /* 0600e318 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e31bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e318u; recomp_jump(c, 0x600e31bu); return;
}

void fn_0600e31b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e31b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e31bu; recomp_jump(c, 0x600e31eu); return;
}

void fn_0600e31e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600e31e MOV ESI,EAX */
    c->eip = 0x600e31eu; recomp_jump(c, 0x600e320u); return;
}

void fn_0600e320(X86 *RECOMP_CTX c) {
    {   /* 0600e320 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e326u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e320u; recomp_jump(c, 0x600e326u); return;
}

void fn_0600e326(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600e326 MOV EAX,dword ptr [ESI] */
    c->eip = 0x600e326u; recomp_jump(c, 0x600e328u); return;
}

void fn_0600e328(X86 *RECOMP_CTX c) {
    {   /* 0600e328 PUSH 0x60f321c */
        uint32_t v_ = 0x60f321cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e328u; recomp_jump(c, 0x600e32du); return;
}

void fn_0600e32d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600e32d MOV ECX,ESI */
    c->eip = 0x600e32du; recomp_jump(c, 0x600e32fu); return;
}

void fn_0600e32f(X86 *RECOMP_CTX c) {
    {   /* 0600e32f CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e332u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e32fu; recomp_jump(c, 0x600e332u); return;
}

void fn_0600e332(X86 *RECOMP_CTX c) {
    {   /* 0600e332 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600e332u; recomp_jump(c, 0x600e333u); return;
}

void fn_0600e333(X86 *RECOMP_CTX c) {
    {   /* 0600e333 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e333u; recomp_jump(c, 0x600e338u); return;
}

void fn_0600e338(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f321cu;  /* 0600e338 MOV ECX,0x60f321c */
    c->eip = 0x600e338u; recomp_jump(c, 0x600e33du); return;
}

void fn_0600e33d(X86 *RECOMP_CTX c) {
    {   /* 0600e33d CALL dword ptr [0x60d712c] */
        uint32_t t_ = rd32(0x60d712cu);
        c->r[4] -= 4; wr32(c->r[4], 0x600e343u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e33du; recomp_jump(c, 0x600e343u); return;
}

void fn_0600e343(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600e343 MOV ESP,EBP */
    c->eip = 0x600e343u; recomp_jump(c, 0x600e345u); return;
}

void fn_0600e345(X86 *RECOMP_CTX c) {
    {   /* 0600e345 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600e345u; recomp_jump(c, 0x600e346u); return;
}

void fn_0600e346(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0600e346 RET */
}

void fn_0600e350(X86 *RECOMP_CTX c) {
    {   /* 0600e350 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e350u; recomp_jump(c, 0x600e351u); return;
}

void fn_0600e351(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600e351 MOV EBP,ESP */
    c->eip = 0x600e351u; recomp_jump(c, 0x600e353u); return;
}

void fn_0600e353(X86 *RECOMP_CTX c) {
    {   /* 0600e353 SUB ESP,0x1c */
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
    c->eip = 0x600e353u; recomp_jump(c, 0x600e356u); return;
}

void fn_0600e356(X86 *RECOMP_CTX c) {
    {   /* 0600e356 CALL 0x600e250 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e35bu);
        recomp_call(c, 0x600e250u);
    }
    c->eip = 0x600e356u; recomp_jump(c, 0x600e35bu); return;
}

void fn_0600e35b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0600e35b MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x600e35bu; recomp_jump(c, 0x600e35eu); return;
}

void fn_0600e35e(X86 *RECOMP_CTX c) {
    {   /* 0600e35e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600e35eu; recomp_jump(c, 0x600e360u); return;
}

void fn_0600e360(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0600e360 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x600e360u; recomp_jump(c, 0x600e363u); return;
}

void fn_0600e363(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x600e363u; recomp_jump(c, 0x600e36au); return; }  /* 0600e363 JL 0x600e36a */
    c->eip = 0x600e363u; recomp_jump(c, 0x600e365u); return;
}

void fn_0600e365(X86 *RECOMP_CTX c) {
    {   /* 0600e365 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x600e365u; recomp_jump(c, 0x600e368u); return;
}

void fn_0600e368(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x600e368u; recomp_jump(c, 0x600e36bu); return; }  /* 0600e368 JL 0x600e36b */
    c->eip = 0x600e368u; recomp_jump(c, 0x600e36au); return;
}

void fn_0600e36a(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0600e36a INT3 */
}

void fn_0600e36b(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0600e36b SHL EAX,0x5 */
    c->eip = 0x600e36bu; recomp_jump(c, 0x600e36eu); return;
}

void fn_0600e36e(X86 *RECOMP_CTX c) {
    {   /* 0600e36e ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x600e36eu; recomp_jump(c, 0x600e370u); return;
}

void fn_0600e370(X86 *RECOMP_CTX c) {
    {   /* 0600e370 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e370u; recomp_jump(c, 0x600e371u); return;
}

void fn_0600e371(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0600e371 MOV ECX,EAX */
    c->eip = 0x600e371u; recomp_jump(c, 0x600e373u); return;
}

void fn_0600e373(X86 *RECOMP_CTX c) {
    {   /* 0600e373 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e378u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x600e373u; recomp_jump(c, 0x600e378u); return;
}

void fn_0600e378(X86 *RECOMP_CTX c) {
    {   /* 0600e378 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x600e378u; recomp_jump(c, 0x600e37bu); return;
}

void fn_0600e37b(X86 *RECOMP_CTX c) {
    {   /* 0600e37b PUSH 0x60d7a74 */
        uint32_t v_ = 0x60d7a74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e37bu; recomp_jump(c, 0x600e380u); return;
}

void fn_0600e380(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e380 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e380u; recomp_jump(c, 0x600e383u); return;
}

void fn_0600e383(X86 *RECOMP_CTX c) {
    {   /* 0600e383 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e389u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e383u; recomp_jump(c, 0x600e389u); return;
}

void fn_0600e389(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600e389 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600e389u; recomp_jump(c, 0x600e38fu); return;
}

void fn_0600e38f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600e38f MOV EAX,dword ptr [ECX] */
    c->eip = 0x600e38fu; recomp_jump(c, 0x600e391u); return;
}

void fn_0600e391(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600e391 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e391u; recomp_jump(c, 0x600e394u); return;
}

void fn_0600e394(X86 *RECOMP_CTX c) {
    {   /* 0600e394 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e394u; recomp_jump(c, 0x600e395u); return;
}

void fn_0600e395(X86 *RECOMP_CTX c) {
    {   /* 0600e395 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e398u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e395u; recomp_jump(c, 0x600e398u); return;
}

void fn_0600e398(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e398 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e398u; recomp_jump(c, 0x600e39bu); return;
}

void fn_0600e39b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600e39b MOV ESI,EAX */
    c->eip = 0x600e39bu; recomp_jump(c, 0x600e39du); return;
}

void fn_0600e39d(X86 *RECOMP_CTX c) {
    {   /* 0600e39d CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e3a3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e39du; recomp_jump(c, 0x600e3a3u); return;
}

void fn_0600e3a3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0600e3a3 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x600e3a3u; recomp_jump(c, 0x600e3a6u); return;
}

void fn_0600e3a6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600e3a6 MOV EAX,dword ptr [ESI] */
    c->eip = 0x600e3a6u; recomp_jump(c, 0x600e3a8u); return;
}

void fn_0600e3a8(X86 *RECOMP_CTX c) {
    {   /* 0600e3a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e3a8u; recomp_jump(c, 0x600e3a9u); return;
}

void fn_0600e3a9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600e3a9 MOV ECX,ESI */
    c->eip = 0x600e3a9u; recomp_jump(c, 0x600e3abu); return;
}

void fn_0600e3ab(X86 *RECOMP_CTX c) {
    {   /* 0600e3ab CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e3aeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e3abu; recomp_jump(c, 0x600e3aeu); return;
}

void fn_0600e3ae(X86 *RECOMP_CTX c) {
    {   /* 0600e3ae CALL 0x600e2e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e3b3u);
        recomp_call(c, 0x600e2e0u);
    }
    c->eip = 0x600e3aeu; recomp_jump(c, 0x600e3b3u); return;
}

void fn_0600e3b3(X86 *RECOMP_CTX c) {
    {   /* 0600e3b3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600e3b3u; recomp_jump(c, 0x600e3b4u); return;
}

void fn_0600e3b4(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600e3b4 MOV ESP,EBP */
    c->eip = 0x600e3b4u; recomp_jump(c, 0x600e3b6u); return;
}

void fn_0600e3b6(X86 *RECOMP_CTX c) {
    {   /* 0600e3b6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600e3b6u; recomp_jump(c, 0x600e3b7u); return;
}

void fn_0600e3b7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600e3b7 RET 0xc */
}

void fn_0600e3c0(X86 *RECOMP_CTX c) {
    {   /* 0600e3c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e3c0u; recomp_jump(c, 0x600e3c1u); return;
}

void fn_0600e3c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600e3c1 MOV EBP,ESP */
    c->eip = 0x600e3c1u; recomp_jump(c, 0x600e3c3u); return;
}

void fn_0600e3c3(X86 *RECOMP_CTX c) {
    {   /* 0600e3c3 SUB ESP,0x1c */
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
    c->eip = 0x600e3c3u; recomp_jump(c, 0x600e3c6u); return;
}

void fn_0600e3c6(X86 *RECOMP_CTX c) {
    {   /* 0600e3c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e3c6u; recomp_jump(c, 0x600e3c7u); return;
}

void fn_0600e3c7(X86 *RECOMP_CTX c) {
    {   /* 0600e3c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e3c7u; recomp_jump(c, 0x600e3c8u); return;
}

void fn_0600e3c8(X86 *RECOMP_CTX c) {
    {   /* 0600e3c8 CALL 0x600e250 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e3cdu);
        recomp_call(c, 0x600e250u);
    }
    c->eip = 0x600e3c8u; recomp_jump(c, 0x600e3cdu); return;
}

void fn_0600e3cd(X86 *RECOMP_CTX c) {
    {   /* 0600e3cd PUSH 0x60d7a74 */
        uint32_t v_ = 0x60d7a74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e3cdu; recomp_jump(c, 0x600e3d2u); return;
}

void fn_0600e3d2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e3d2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e3d2u; recomp_jump(c, 0x600e3d5u); return;
}

void fn_0600e3d5(X86 *RECOMP_CTX c) {
    {   /* 0600e3d5 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e3dbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e3d5u; recomp_jump(c, 0x600e3dbu); return;
}

void fn_0600e3db(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600e3db MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600e3dbu; recomp_jump(c, 0x600e3e1u); return;
}

void fn_0600e3e1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600e3e1 MOV EAX,dword ptr [ECX] */
    c->eip = 0x600e3e1u; recomp_jump(c, 0x600e3e3u); return;
}

void fn_0600e3e3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600e3e3 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e3e3u; recomp_jump(c, 0x600e3e6u); return;
}

void fn_0600e3e6(X86 *RECOMP_CTX c) {
    {   /* 0600e3e6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e3e6u; recomp_jump(c, 0x600e3e7u); return;
}

void fn_0600e3e7(X86 *RECOMP_CTX c) {
    {   /* 0600e3e7 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e3eau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e3e7u; recomp_jump(c, 0x600e3eau); return;
}

void fn_0600e3ea(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e3ea LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e3eau; recomp_jump(c, 0x600e3edu); return;
}

void fn_0600e3ed(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600e3ed MOV ESI,EAX */
    c->eip = 0x600e3edu; recomp_jump(c, 0x600e3efu); return;
}

void fn_0600e3ef(X86 *RECOMP_CTX c) {
    {   /* 0600e3ef CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e3f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e3efu; recomp_jump(c, 0x600e3f5u); return;
}

void fn_0600e3f5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0600e3f5 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x600e3f5u; recomp_jump(c, 0x600e3f8u); return;
}

void fn_0600e3f8(X86 *RECOMP_CTX c) {
    {   /* 0600e3f8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600e3f8u; recomp_jump(c, 0x600e3fau); return;
}

void fn_0600e3fa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0600e3fa MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x600e3fau; recomp_jump(c, 0x600e3fdu); return;
}

void fn_0600e3fd(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x600e3fdu; recomp_jump(c, 0x600e404u); return; }  /* 0600e3fd JL 0x600e404 */
    c->eip = 0x600e3fdu; recomp_jump(c, 0x600e3ffu); return;
}

void fn_0600e3ff(X86 *RECOMP_CTX c) {
    {   /* 0600e3ff CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x600e3ffu; recomp_jump(c, 0x600e402u); return;
}

void fn_0600e402(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x600e402u; recomp_jump(c, 0x600e405u); return; }  /* 0600e402 JL 0x600e405 */
    c->eip = 0x600e402u; recomp_jump(c, 0x600e404u); return;
}

void fn_0600e404(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0600e404 INT3 */
}

void fn_0600e405(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 0600e405 MOV EDI,dword ptr [ESI] */
    c->eip = 0x600e405u; recomp_jump(c, 0x600e407u); return;
}

void fn_0600e407(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0600e407 SHL EAX,0x5 */
    c->eip = 0x600e407u; recomp_jump(c, 0x600e40au); return;
}

void fn_0600e40a(X86 *RECOMP_CTX c) {
    {   /* 0600e40a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x600e40au; recomp_jump(c, 0x600e40cu); return;
}

void fn_0600e40c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0600e40c MOV ECX,EAX */
    c->eip = 0x600e40cu; recomp_jump(c, 0x600e40eu); return;
}

void fn_0600e40e(X86 *RECOMP_CTX c) {
    {   /* 0600e40e CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e413u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x600e40eu; recomp_jump(c, 0x600e413u); return;
}

void fn_0600e413(X86 *RECOMP_CTX c) {
    {   /* 0600e413 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e413u; recomp_jump(c, 0x600e414u); return;
}

void fn_0600e414(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600e414 MOV ECX,ESI */
    c->eip = 0x600e414u; recomp_jump(c, 0x600e416u); return;
}

void fn_0600e416(X86 *RECOMP_CTX c) {
    {   /* 0600e416 FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x600e416u; recomp_jump(c, 0x600e419u); return;
}

void fn_0600e419(X86 *RECOMP_CTX c) {
    {   /* 0600e419 CALL dword ptr [EDI + 0x4c] */
        uint32_t t_ = rd32((c->r[7] + 0x4cu));
        c->r[4] -= 4; wr32(c->r[4], 0x600e41cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e419u; recomp_jump(c, 0x600e41cu); return;
}

void fn_0600e41c(X86 *RECOMP_CTX c) {
    {   /* 0600e41c CALL 0x600e2e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e421u);
        recomp_call(c, 0x600e2e0u);
    }
    c->eip = 0x600e41cu; recomp_jump(c, 0x600e421u); return;
}

void fn_0600e421(X86 *RECOMP_CTX c) {
    {   /* 0600e421 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600e421u; recomp_jump(c, 0x600e422u); return;
}

void fn_0600e422(X86 *RECOMP_CTX c) {
    {   /* 0600e422 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600e422u; recomp_jump(c, 0x600e423u); return;
}

void fn_0600e423(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600e423 MOV ESP,EBP */
    c->eip = 0x600e423u; recomp_jump(c, 0x600e425u); return;
}

void fn_0600e425(X86 *RECOMP_CTX c) {
    {   /* 0600e425 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600e425u; recomp_jump(c, 0x600e426u); return;
}

void fn_0600e426(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600e426 RET 0xc */
}

void fn_0600e430(X86 *RECOMP_CTX c) {
    {   /* 0600e430 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e430u; recomp_jump(c, 0x600e431u); return;
}

void fn_0600e431(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600e431 MOV EBP,ESP */
    c->eip = 0x600e431u; recomp_jump(c, 0x600e433u); return;
}

void fn_0600e433(X86 *RECOMP_CTX c) {
    {   /* 0600e433 SUB ESP,0x1c */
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
    c->eip = 0x600e433u; recomp_jump(c, 0x600e436u); return;
}

void fn_0600e436(X86 *RECOMP_CTX c) {
    {   /* 0600e436 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e436u; recomp_jump(c, 0x600e437u); return;
}

void fn_0600e437(X86 *RECOMP_CTX c) {
    {   /* 0600e437 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e437u; recomp_jump(c, 0x600e438u); return;
}

void fn_0600e438(X86 *RECOMP_CTX c) {
    {   /* 0600e438 CALL 0x600e250 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e43du);
        recomp_call(c, 0x600e250u);
    }
    c->eip = 0x600e438u; recomp_jump(c, 0x600e43du); return;
}

void fn_0600e43d(X86 *RECOMP_CTX c) {
    {   /* 0600e43d PUSH 0x60d7a74 */
        uint32_t v_ = 0x60d7a74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e43du; recomp_jump(c, 0x600e442u); return;
}

void fn_0600e442(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e442 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e442u; recomp_jump(c, 0x600e445u); return;
}

void fn_0600e445(X86 *RECOMP_CTX c) {
    {   /* 0600e445 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e44bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e445u; recomp_jump(c, 0x600e44bu); return;
}

void fn_0600e44b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600e44b MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600e44bu; recomp_jump(c, 0x600e451u); return;
}

void fn_0600e451(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600e451 MOV EAX,dword ptr [ECX] */
    c->eip = 0x600e451u; recomp_jump(c, 0x600e453u); return;
}

void fn_0600e453(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600e453 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e453u; recomp_jump(c, 0x600e456u); return;
}

void fn_0600e456(X86 *RECOMP_CTX c) {
    {   /* 0600e456 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e456u; recomp_jump(c, 0x600e457u); return;
}

void fn_0600e457(X86 *RECOMP_CTX c) {
    {   /* 0600e457 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e45au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e457u; recomp_jump(c, 0x600e45au); return;
}

void fn_0600e45a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e45a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e45au; recomp_jump(c, 0x600e45du); return;
}

void fn_0600e45d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600e45d MOV ESI,EAX */
    c->eip = 0x600e45du; recomp_jump(c, 0x600e45fu); return;
}

void fn_0600e45f(X86 *RECOMP_CTX c) {
    {   /* 0600e45f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e465u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e45fu; recomp_jump(c, 0x600e465u); return;
}

void fn_0600e465(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0600e465 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x600e465u; recomp_jump(c, 0x600e468u); return;
}

void fn_0600e468(X86 *RECOMP_CTX c) {
    {   /* 0600e468 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600e468u; recomp_jump(c, 0x600e46au); return;
}

void fn_0600e46a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0600e46a MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x600e46au; recomp_jump(c, 0x600e46du); return;
}

void fn_0600e46d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x600e46du; recomp_jump(c, 0x600e474u); return; }  /* 0600e46d JL 0x600e474 */
    c->eip = 0x600e46du; recomp_jump(c, 0x600e46fu); return;
}

void fn_0600e46f(X86 *RECOMP_CTX c) {
    {   /* 0600e46f CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x600e46fu; recomp_jump(c, 0x600e472u); return;
}

void fn_0600e472(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x600e472u; recomp_jump(c, 0x600e475u); return; }  /* 0600e472 JL 0x600e475 */
    c->eip = 0x600e472u; recomp_jump(c, 0x600e474u); return;
}

void fn_0600e474(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0600e474 INT3 */
}

void fn_0600e475(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 0600e475 MOV EDI,dword ptr [ESI] */
    c->eip = 0x600e475u; recomp_jump(c, 0x600e477u); return;
}

void fn_0600e477(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0600e477 SHL EAX,0x5 */
    c->eip = 0x600e477u; recomp_jump(c, 0x600e47au); return;
}

void fn_0600e47a(X86 *RECOMP_CTX c) {
    {   /* 0600e47a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x600e47au; recomp_jump(c, 0x600e47cu); return;
}

void fn_0600e47c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0600e47c MOV ECX,EAX */
    c->eip = 0x600e47cu; recomp_jump(c, 0x600e47eu); return;
}

void fn_0600e47e(X86 *RECOMP_CTX c) {
    {   /* 0600e47e CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e483u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x600e47eu; recomp_jump(c, 0x600e483u); return;
}

void fn_0600e483(X86 *RECOMP_CTX c) {
    {   /* 0600e483 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e483u; recomp_jump(c, 0x600e484u); return;
}

void fn_0600e484(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600e484 MOV ECX,ESI */
    c->eip = 0x600e484u; recomp_jump(c, 0x600e486u); return;
}

void fn_0600e486(X86 *RECOMP_CTX c) {
    {   /* 0600e486 FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x600e486u; recomp_jump(c, 0x600e489u); return;
}

void fn_0600e489(X86 *RECOMP_CTX c) {
    {   /* 0600e489 CALL dword ptr [EDI + 0x54] */
        uint32_t t_ = rd32((c->r[7] + 0x54u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e48cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e489u; recomp_jump(c, 0x600e48cu); return;
}

void fn_0600e48c(X86 *RECOMP_CTX c) {
    {   /* 0600e48c CALL 0x600e2e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e491u);
        recomp_call(c, 0x600e2e0u);
    }
    c->eip = 0x600e48cu; recomp_jump(c, 0x600e491u); return;
}

void fn_0600e491(X86 *RECOMP_CTX c) {
    {   /* 0600e491 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600e491u; recomp_jump(c, 0x600e492u); return;
}

void fn_0600e492(X86 *RECOMP_CTX c) {
    {   /* 0600e492 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600e492u; recomp_jump(c, 0x600e493u); return;
}

void fn_0600e493(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600e493 MOV ESP,EBP */
    c->eip = 0x600e493u; recomp_jump(c, 0x600e495u); return;
}

void fn_0600e495(X86 *RECOMP_CTX c) {
    {   /* 0600e495 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600e495u; recomp_jump(c, 0x600e496u); return;
}

void fn_0600e496(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600e496 RET 0xc */
}

void fn_0600e4a0(X86 *RECOMP_CTX c) {
    {   /* 0600e4a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e4a0u; recomp_jump(c, 0x600e4a1u); return;
}

void fn_0600e4a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600e4a1 MOV EBP,ESP */
    c->eip = 0x600e4a1u; recomp_jump(c, 0x600e4a3u); return;
}

void fn_0600e4a3(X86 *RECOMP_CTX c) {
    {   /* 0600e4a3 SUB ESP,0x1c */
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
    c->eip = 0x600e4a3u; recomp_jump(c, 0x600e4a6u); return;
}

void fn_0600e4a6(X86 *RECOMP_CTX c) {
    {   /* 0600e4a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e4a6u; recomp_jump(c, 0x600e4a7u); return;
}

void fn_0600e4a7(X86 *RECOMP_CTX c) {
    {   /* 0600e4a7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e4a7u; recomp_jump(c, 0x600e4a8u); return;
}

void fn_0600e4a8(X86 *RECOMP_CTX c) {
    {   /* 0600e4a8 CALL 0x600e250 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e4adu);
        recomp_call(c, 0x600e250u);
    }
    c->eip = 0x600e4a8u; recomp_jump(c, 0x600e4adu); return;
}

void fn_0600e4ad(X86 *RECOMP_CTX c) {
    {   /* 0600e4ad PUSH 0x60d7a74 */
        uint32_t v_ = 0x60d7a74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e4adu; recomp_jump(c, 0x600e4b2u); return;
}

void fn_0600e4b2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e4b2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e4b2u; recomp_jump(c, 0x600e4b5u); return;
}

void fn_0600e4b5(X86 *RECOMP_CTX c) {
    {   /* 0600e4b5 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e4bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e4b5u; recomp_jump(c, 0x600e4bbu); return;
}

void fn_0600e4bb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600e4bb MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600e4bbu; recomp_jump(c, 0x600e4c1u); return;
}

void fn_0600e4c1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600e4c1 MOV EAX,dword ptr [ECX] */
    c->eip = 0x600e4c1u; recomp_jump(c, 0x600e4c3u); return;
}

void fn_0600e4c3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600e4c3 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e4c3u; recomp_jump(c, 0x600e4c6u); return;
}

void fn_0600e4c6(X86 *RECOMP_CTX c) {
    {   /* 0600e4c6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e4c6u; recomp_jump(c, 0x600e4c7u); return;
}

void fn_0600e4c7(X86 *RECOMP_CTX c) {
    {   /* 0600e4c7 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e4cau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e4c7u; recomp_jump(c, 0x600e4cau); return;
}

void fn_0600e4ca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e4ca LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e4cau; recomp_jump(c, 0x600e4cdu); return;
}

void fn_0600e4cd(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600e4cd MOV ESI,EAX */
    c->eip = 0x600e4cdu; recomp_jump(c, 0x600e4cfu); return;
}

void fn_0600e4cf(X86 *RECOMP_CTX c) {
    {   /* 0600e4cf CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e4d5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e4cfu; recomp_jump(c, 0x600e4d5u); return;
}

void fn_0600e4d5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0600e4d5 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x600e4d5u; recomp_jump(c, 0x600e4d8u); return;
}

void fn_0600e4d8(X86 *RECOMP_CTX c) {
    {   /* 0600e4d8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600e4d8u; recomp_jump(c, 0x600e4dau); return;
}

void fn_0600e4da(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0600e4da MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x600e4dau; recomp_jump(c, 0x600e4ddu); return;
}

void fn_0600e4dd(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x600e4ddu; recomp_jump(c, 0x600e4e4u); return; }  /* 0600e4dd JL 0x600e4e4 */
    c->eip = 0x600e4ddu; recomp_jump(c, 0x600e4dfu); return;
}

void fn_0600e4df(X86 *RECOMP_CTX c) {
    {   /* 0600e4df CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x600e4dfu; recomp_jump(c, 0x600e4e2u); return;
}

void fn_0600e4e2(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x600e4e2u; recomp_jump(c, 0x600e4e5u); return; }  /* 0600e4e2 JL 0x600e4e5 */
    c->eip = 0x600e4e2u; recomp_jump(c, 0x600e4e4u); return;
}

void fn_0600e4e4(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0600e4e4 INT3 */
}

void fn_0600e4e5(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 0600e4e5 MOV EDI,dword ptr [ESI] */
    c->eip = 0x600e4e5u; recomp_jump(c, 0x600e4e7u); return;
}

void fn_0600e4e7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0600e4e7 SHL EAX,0x5 */
    c->eip = 0x600e4e7u; recomp_jump(c, 0x600e4eau); return;
}

void fn_0600e4ea(X86 *RECOMP_CTX c) {
    {   /* 0600e4ea ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x600e4eau; recomp_jump(c, 0x600e4ecu); return;
}

void fn_0600e4ec(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0600e4ec MOV ECX,EAX */
    c->eip = 0x600e4ecu; recomp_jump(c, 0x600e4eeu); return;
}

void fn_0600e4ee(X86 *RECOMP_CTX c) {
    {   /* 0600e4ee CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e4f3u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x600e4eeu; recomp_jump(c, 0x600e4f3u); return;
}

void fn_0600e4f3(X86 *RECOMP_CTX c) {
    {   /* 0600e4f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e4f3u; recomp_jump(c, 0x600e4f4u); return;
}

void fn_0600e4f4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600e4f4 MOV ECX,ESI */
    c->eip = 0x600e4f4u; recomp_jump(c, 0x600e4f6u); return;
}

void fn_0600e4f6(X86 *RECOMP_CTX c) {
    {   /* 0600e4f6 FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x600e4f6u; recomp_jump(c, 0x600e4f9u); return;
}

void fn_0600e4f9(X86 *RECOMP_CTX c) {
    {   /* 0600e4f9 CALL dword ptr [EDI + 0x5c] */
        uint32_t t_ = rd32((c->r[7] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x600e4fcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e4f9u; recomp_jump(c, 0x600e4fcu); return;
}

void fn_0600e4fc(X86 *RECOMP_CTX c) {
    {   /* 0600e4fc CALL 0x600e2e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e501u);
        recomp_call(c, 0x600e2e0u);
    }
    c->eip = 0x600e4fcu; recomp_jump(c, 0x600e501u); return;
}

void fn_0600e501(X86 *RECOMP_CTX c) {
    {   /* 0600e501 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600e501u; recomp_jump(c, 0x600e502u); return;
}

void fn_0600e502(X86 *RECOMP_CTX c) {
    {   /* 0600e502 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600e502u; recomp_jump(c, 0x600e503u); return;
}

void fn_0600e503(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600e503 MOV ESP,EBP */
    c->eip = 0x600e503u; recomp_jump(c, 0x600e505u); return;
}

void fn_0600e505(X86 *RECOMP_CTX c) {
    {   /* 0600e505 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600e505u; recomp_jump(c, 0x600e506u); return;
}

void fn_0600e506(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600e506 RET 0xc */
}

void fn_0600e510(X86 *RECOMP_CTX c) {
    {   /* 0600e510 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e510u; recomp_jump(c, 0x600e511u); return;
}

void fn_0600e511(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600e511 MOV EBP,ESP */
    c->eip = 0x600e511u; recomp_jump(c, 0x600e513u); return;
}

void fn_0600e513(X86 *RECOMP_CTX c) {
    {   /* 0600e513 SUB ESP,0x1c */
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
    c->eip = 0x600e513u; recomp_jump(c, 0x600e516u); return;
}

void fn_0600e516(X86 *RECOMP_CTX c) {
    {   /* 0600e516 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e516u; recomp_jump(c, 0x600e517u); return;
}

void fn_0600e517(X86 *RECOMP_CTX c) {
    {   /* 0600e517 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e517u; recomp_jump(c, 0x600e518u); return;
}

void fn_0600e518(X86 *RECOMP_CTX c) {
    {   /* 0600e518 CALL 0x600e250 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e51du);
        recomp_call(c, 0x600e250u);
    }
    c->eip = 0x600e518u; recomp_jump(c, 0x600e51du); return;
}

void fn_0600e51d(X86 *RECOMP_CTX c) {
    {   /* 0600e51d PUSH 0x60d7a74 */
        uint32_t v_ = 0x60d7a74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e51du; recomp_jump(c, 0x600e522u); return;
}

void fn_0600e522(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e522 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e522u; recomp_jump(c, 0x600e525u); return;
}

void fn_0600e525(X86 *RECOMP_CTX c) {
    {   /* 0600e525 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e52bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e525u; recomp_jump(c, 0x600e52bu); return;
}

void fn_0600e52b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600e52b MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600e52bu; recomp_jump(c, 0x600e531u); return;
}

void fn_0600e531(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600e531 MOV EAX,dword ptr [ECX] */
    c->eip = 0x600e531u; recomp_jump(c, 0x600e533u); return;
}

void fn_0600e533(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600e533 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e533u; recomp_jump(c, 0x600e536u); return;
}

void fn_0600e536(X86 *RECOMP_CTX c) {
    {   /* 0600e536 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e536u; recomp_jump(c, 0x600e537u); return;
}

void fn_0600e537(X86 *RECOMP_CTX c) {
    {   /* 0600e537 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e53au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e537u; recomp_jump(c, 0x600e53au); return;
}

void fn_0600e53a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e53a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e53au; recomp_jump(c, 0x600e53du); return;
}

void fn_0600e53d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600e53d MOV ESI,EAX */
    c->eip = 0x600e53du; recomp_jump(c, 0x600e53fu); return;
}

void fn_0600e53f(X86 *RECOMP_CTX c) {
    {   /* 0600e53f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e545u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e53fu; recomp_jump(c, 0x600e545u); return;
}

void fn_0600e545(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0600e545 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x600e545u; recomp_jump(c, 0x600e548u); return;
}

void fn_0600e548(X86 *RECOMP_CTX c) {
    {   /* 0600e548 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600e548u; recomp_jump(c, 0x600e54au); return;
}

void fn_0600e54a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0600e54a MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x600e54au; recomp_jump(c, 0x600e54du); return;
}

void fn_0600e54d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x600e54du; recomp_jump(c, 0x600e554u); return; }  /* 0600e54d JL 0x600e554 */
    c->eip = 0x600e54du; recomp_jump(c, 0x600e54fu); return;
}

void fn_0600e54f(X86 *RECOMP_CTX c) {
    {   /* 0600e54f CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x600e54fu; recomp_jump(c, 0x600e552u); return;
}

void fn_0600e552(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x600e552u; recomp_jump(c, 0x600e555u); return; }  /* 0600e552 JL 0x600e555 */
    c->eip = 0x600e552u; recomp_jump(c, 0x600e554u); return;
}

void fn_0600e554(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0600e554 INT3 */
}

void fn_0600e555(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 0600e555 MOV EDI,dword ptr [ESI] */
    c->eip = 0x600e555u; recomp_jump(c, 0x600e557u); return;
}

void fn_0600e557(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0600e557 SHL EAX,0x5 */
    c->eip = 0x600e557u; recomp_jump(c, 0x600e55au); return;
}

void fn_0600e55a(X86 *RECOMP_CTX c) {
    {   /* 0600e55a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x600e55au; recomp_jump(c, 0x600e55cu); return;
}

void fn_0600e55c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0600e55c MOV ECX,EAX */
    c->eip = 0x600e55cu; recomp_jump(c, 0x600e55eu); return;
}

void fn_0600e55e(X86 *RECOMP_CTX c) {
    {   /* 0600e55e CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e563u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x600e55eu; recomp_jump(c, 0x600e563u); return;
}

void fn_0600e563(X86 *RECOMP_CTX c) {
    {   /* 0600e563 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e563u; recomp_jump(c, 0x600e564u); return;
}

void fn_0600e564(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600e564 MOV ECX,ESI */
    c->eip = 0x600e564u; recomp_jump(c, 0x600e566u); return;
}

void fn_0600e566(X86 *RECOMP_CTX c) {
    {   /* 0600e566 FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x600e566u; recomp_jump(c, 0x600e569u); return;
}

void fn_0600e569(X86 *RECOMP_CTX c) {
    {   /* 0600e569 CALL dword ptr [EDI + 0x64] */
        uint32_t t_ = rd32((c->r[7] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e56cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e569u; recomp_jump(c, 0x600e56cu); return;
}

void fn_0600e56c(X86 *RECOMP_CTX c) {
    {   /* 0600e56c CALL 0x600e2e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e571u);
        recomp_call(c, 0x600e2e0u);
    }
    c->eip = 0x600e56cu; recomp_jump(c, 0x600e571u); return;
}

void fn_0600e571(X86 *RECOMP_CTX c) {
    {   /* 0600e571 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600e571u; recomp_jump(c, 0x600e572u); return;
}

void fn_0600e572(X86 *RECOMP_CTX c) {
    {   /* 0600e572 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600e572u; recomp_jump(c, 0x600e573u); return;
}

void fn_0600e573(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600e573 MOV ESP,EBP */
    c->eip = 0x600e573u; recomp_jump(c, 0x600e575u); return;
}

void fn_0600e575(X86 *RECOMP_CTX c) {
    {   /* 0600e575 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600e575u; recomp_jump(c, 0x600e576u); return;
}

void fn_0600e576(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600e576 RET 0xc */
}

void fn_0600e580(X86 *RECOMP_CTX c) {
    {   /* 0600e580 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e580u; recomp_jump(c, 0x600e581u); return;
}

void fn_0600e581(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600e581 MOV EBP,ESP */
    c->eip = 0x600e581u; recomp_jump(c, 0x600e583u); return;
}

void fn_0600e583(X86 *RECOMP_CTX c) {
    {   /* 0600e583 SUB ESP,0x1c */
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
    c->eip = 0x600e583u; recomp_jump(c, 0x600e586u); return;
}

void fn_0600e586(X86 *RECOMP_CTX c) {
    {   /* 0600e586 CALL 0x600e250 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e58bu);
        recomp_call(c, 0x600e250u);
    }
    c->eip = 0x600e586u; recomp_jump(c, 0x600e58bu); return;
}

void fn_0600e58b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0600e58b MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x600e58bu; recomp_jump(c, 0x600e58eu); return;
}

void fn_0600e58e(X86 *RECOMP_CTX c) {
    {   /* 0600e58e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600e58eu; recomp_jump(c, 0x600e590u); return;
}

void fn_0600e590(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0600e590 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x600e590u; recomp_jump(c, 0x600e593u); return;
}

void fn_0600e593(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x600e593u; recomp_jump(c, 0x600e59au); return; }  /* 0600e593 JL 0x600e59a */
    c->eip = 0x600e593u; recomp_jump(c, 0x600e595u); return;
}

void fn_0600e595(X86 *RECOMP_CTX c) {
    {   /* 0600e595 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x600e595u; recomp_jump(c, 0x600e598u); return;
}

void fn_0600e598(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x600e598u; recomp_jump(c, 0x600e59bu); return; }  /* 0600e598 JL 0x600e59b */
    c->eip = 0x600e598u; recomp_jump(c, 0x600e59au); return;
}

void fn_0600e59a(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0600e59a INT3 */
}

void fn_0600e59b(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0600e59b SHL EAX,0x5 */
    c->eip = 0x600e59bu; recomp_jump(c, 0x600e59eu); return;
}

void fn_0600e59e(X86 *RECOMP_CTX c) {
    {   /* 0600e59e ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x600e59eu; recomp_jump(c, 0x600e5a0u); return;
}

void fn_0600e5a0(X86 *RECOMP_CTX c) {
    {   /* 0600e5a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e5a0u; recomp_jump(c, 0x600e5a1u); return;
}

void fn_0600e5a1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0600e5a1 MOV ECX,EAX */
    c->eip = 0x600e5a1u; recomp_jump(c, 0x600e5a3u); return;
}

void fn_0600e5a3(X86 *RECOMP_CTX c) {
    {   /* 0600e5a3 CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e5a8u);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x600e5a3u; recomp_jump(c, 0x600e5a8u); return;
}

void fn_0600e5a8(X86 *RECOMP_CTX c) {
    {   /* 0600e5a8 PUSH 0x60d7a74 */
        uint32_t v_ = 0x60d7a74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e5a8u; recomp_jump(c, 0x600e5adu); return;
}

void fn_0600e5ad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e5ad LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e5adu; recomp_jump(c, 0x600e5b0u); return;
}

void fn_0600e5b0(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x10u), (uint8_t)((uint8_t)c->r[0]));  /* 0600e5b0 MOV byte ptr [EBP + 0x10],AL */
    c->eip = 0x600e5b0u; recomp_jump(c, 0x600e5b3u); return;
}

void fn_0600e5b3(X86 *RECOMP_CTX c) {
    {   /* 0600e5b3 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e5b9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e5b3u; recomp_jump(c, 0x600e5b9u); return;
}

void fn_0600e5b9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600e5b9 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600e5b9u; recomp_jump(c, 0x600e5bfu); return;
}

void fn_0600e5bf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600e5bf MOV EAX,dword ptr [ECX] */
    c->eip = 0x600e5bfu; recomp_jump(c, 0x600e5c1u); return;
}

void fn_0600e5c1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600e5c1 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e5c1u; recomp_jump(c, 0x600e5c4u); return;
}

void fn_0600e5c4(X86 *RECOMP_CTX c) {
    {   /* 0600e5c4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e5c4u; recomp_jump(c, 0x600e5c5u); return;
}

void fn_0600e5c5(X86 *RECOMP_CTX c) {
    {   /* 0600e5c5 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e5c8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e5c5u; recomp_jump(c, 0x600e5c8u); return;
}

void fn_0600e5c8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e5c8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e5c8u; recomp_jump(c, 0x600e5cbu); return;
}

void fn_0600e5cb(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600e5cb MOV ESI,EAX */
    c->eip = 0x600e5cbu; recomp_jump(c, 0x600e5cdu); return;
}

void fn_0600e5cd(X86 *RECOMP_CTX c) {
    {   /* 0600e5cd CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e5d3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e5cdu; recomp_jump(c, 0x600e5d3u); return;
}

void fn_0600e5d3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0600e5d3 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x600e5d3u; recomp_jump(c, 0x600e5d6u); return;
}

void fn_0600e5d6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600e5d6 MOV EAX,dword ptr [ESI] */
    c->eip = 0x600e5d6u; recomp_jump(c, 0x600e5d8u); return;
}

void fn_0600e5d8(X86 *RECOMP_CTX c) {
    {   /* 0600e5d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e5d8u; recomp_jump(c, 0x600e5d9u); return;
}

void fn_0600e5d9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600e5d9 MOV ECX,ESI */
    c->eip = 0x600e5d9u; recomp_jump(c, 0x600e5dbu); return;
}

void fn_0600e5db(X86 *RECOMP_CTX c) {
    {   /* 0600e5db CALL dword ptr [EAX + 0x6c] */
        uint32_t t_ = rd32((c->r[0] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x600e5deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e5dbu; recomp_jump(c, 0x600e5deu); return;
}

void fn_0600e5de(X86 *RECOMP_CTX c) {
    {   /* 0600e5de CALL 0x600e2e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e5e3u);
        recomp_call(c, 0x600e2e0u);
    }
    c->eip = 0x600e5deu; recomp_jump(c, 0x600e5e3u); return;
}

void fn_0600e5e3(X86 *RECOMP_CTX c) {
    {   /* 0600e5e3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600e5e3u; recomp_jump(c, 0x600e5e4u); return;
}

void fn_0600e5e4(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600e5e4 MOV ESP,EBP */
    c->eip = 0x600e5e4u; recomp_jump(c, 0x600e5e6u); return;
}

void fn_0600e5e6(X86 *RECOMP_CTX c) {
    {   /* 0600e5e6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600e5e6u; recomp_jump(c, 0x600e5e7u); return;
}

void fn_0600e5e7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600e5e7 RET 0xc */
}

void fn_0600e5f0(X86 *RECOMP_CTX c) {
    {   /* 0600e5f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e5f0u; recomp_jump(c, 0x600e5f1u); return;
}

void fn_0600e5f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600e5f1 MOV EBP,ESP */
    c->eip = 0x600e5f1u; recomp_jump(c, 0x600e5f3u); return;
}

void fn_0600e5f3(X86 *RECOMP_CTX c) {
    {   /* 0600e5f3 SUB ESP,0x1c */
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
    c->eip = 0x600e5f3u; recomp_jump(c, 0x600e5f6u); return;
}

void fn_0600e5f6(X86 *RECOMP_CTX c) {
    {   /* 0600e5f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e5f6u; recomp_jump(c, 0x600e5f7u); return;
}

void fn_0600e5f7(X86 *RECOMP_CTX c) {
    {   /* 0600e5f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e5f7u; recomp_jump(c, 0x600e5f8u); return;
}

void fn_0600e5f8(X86 *RECOMP_CTX c) {
    {   /* 0600e5f8 CALL 0x600e250 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e5fdu);
        recomp_call(c, 0x600e250u);
    }
    c->eip = 0x600e5f8u; recomp_jump(c, 0x600e5fdu); return;
}

void fn_0600e5fd(X86 *RECOMP_CTX c) {
    {   /* 0600e5fd PUSH 0x60d7a74 */
        uint32_t v_ = 0x60d7a74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e5fdu; recomp_jump(c, 0x600e602u); return;
}

void fn_0600e602(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e602 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e602u; recomp_jump(c, 0x600e605u); return;
}

void fn_0600e605(X86 *RECOMP_CTX c) {
    {   /* 0600e605 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e60bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e605u; recomp_jump(c, 0x600e60bu); return;
}

void fn_0600e60b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600e60b MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600e60bu; recomp_jump(c, 0x600e611u); return;
}

void fn_0600e611(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600e611 MOV EAX,dword ptr [ECX] */
    c->eip = 0x600e611u; recomp_jump(c, 0x600e613u); return;
}

void fn_0600e613(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600e613 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e613u; recomp_jump(c, 0x600e616u); return;
}

void fn_0600e616(X86 *RECOMP_CTX c) {
    {   /* 0600e616 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e616u; recomp_jump(c, 0x600e617u); return;
}

void fn_0600e617(X86 *RECOMP_CTX c) {
    {   /* 0600e617 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e61au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e617u; recomp_jump(c, 0x600e61au); return;
}

void fn_0600e61a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e61a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e61au; recomp_jump(c, 0x600e61du); return;
}

void fn_0600e61d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600e61d MOV ESI,EAX */
    c->eip = 0x600e61du; recomp_jump(c, 0x600e61fu); return;
}

void fn_0600e61f(X86 *RECOMP_CTX c) {
    {   /* 0600e61f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e625u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e61fu; recomp_jump(c, 0x600e625u); return;
}

void fn_0600e625(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0600e625 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x600e625u; recomp_jump(c, 0x600e628u); return;
}

void fn_0600e628(X86 *RECOMP_CTX c) {
    {   /* 0600e628 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600e628u; recomp_jump(c, 0x600e62au); return;
}

void fn_0600e62a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0600e62a MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x600e62au; recomp_jump(c, 0x600e62du); return;
}

void fn_0600e62d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x600e62du; recomp_jump(c, 0x600e634u); return; }  /* 0600e62d JL 0x600e634 */
    c->eip = 0x600e62du; recomp_jump(c, 0x600e62fu); return;
}

void fn_0600e62f(X86 *RECOMP_CTX c) {
    {   /* 0600e62f CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x600e62fu; recomp_jump(c, 0x600e632u); return;
}

void fn_0600e632(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x600e632u; recomp_jump(c, 0x600e635u); return; }  /* 0600e632 JL 0x600e635 */
    c->eip = 0x600e632u; recomp_jump(c, 0x600e634u); return;
}

void fn_0600e634(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0600e634 INT3 */
}

void fn_0600e635(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 0600e635 MOV EDI,dword ptr [ESI] */
    c->eip = 0x600e635u; recomp_jump(c, 0x600e637u); return;
}

void fn_0600e637(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0600e637 SHL EAX,0x5 */
    c->eip = 0x600e637u; recomp_jump(c, 0x600e63au); return;
}

void fn_0600e63a(X86 *RECOMP_CTX c) {
    {   /* 0600e63a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x600e63au; recomp_jump(c, 0x600e63cu); return;
}

void fn_0600e63c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0600e63c MOV ECX,EAX */
    c->eip = 0x600e63cu; recomp_jump(c, 0x600e63eu); return;
}

void fn_0600e63e(X86 *RECOMP_CTX c) {
    {   /* 0600e63e CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e643u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x600e63eu; recomp_jump(c, 0x600e643u); return;
}

void fn_0600e643(X86 *RECOMP_CTX c) {
    {   /* 0600e643 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e643u; recomp_jump(c, 0x600e644u); return;
}

void fn_0600e644(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600e644 MOV ECX,ESI */
    c->eip = 0x600e644u; recomp_jump(c, 0x600e646u); return;
}

void fn_0600e646(X86 *RECOMP_CTX c) {
    {   /* 0600e646 FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x600e646u; recomp_jump(c, 0x600e649u); return;
}

void fn_0600e649(X86 *RECOMP_CTX c) {
    {   /* 0600e649 CALL dword ptr [EDI + 0x74] */
        uint32_t t_ = rd32((c->r[7] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e64cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e649u; recomp_jump(c, 0x600e64cu); return;
}

void fn_0600e64c(X86 *RECOMP_CTX c) {
    {   /* 0600e64c CALL 0x600e2e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e651u);
        recomp_call(c, 0x600e2e0u);
    }
    c->eip = 0x600e64cu; recomp_jump(c, 0x600e651u); return;
}

void fn_0600e651(X86 *RECOMP_CTX c) {
    {   /* 0600e651 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600e651u; recomp_jump(c, 0x600e652u); return;
}

void fn_0600e652(X86 *RECOMP_CTX c) {
    {   /* 0600e652 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600e652u; recomp_jump(c, 0x600e653u); return;
}

void fn_0600e653(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600e653 MOV ESP,EBP */
    c->eip = 0x600e653u; recomp_jump(c, 0x600e655u); return;
}

void fn_0600e655(X86 *RECOMP_CTX c) {
    {   /* 0600e655 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600e655u; recomp_jump(c, 0x600e656u); return;
}

void fn_0600e656(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600e656 RET 0xc */
}

void fn_0600e660(X86 *RECOMP_CTX c) {
    {   /* 0600e660 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e660u; recomp_jump(c, 0x600e661u); return;
}

void fn_0600e661(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600e661 MOV EBP,ESP */
    c->eip = 0x600e661u; recomp_jump(c, 0x600e663u); return;
}

void fn_0600e663(X86 *RECOMP_CTX c) {
    {   /* 0600e663 SUB ESP,0x1c */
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
    c->eip = 0x600e663u; recomp_jump(c, 0x600e666u); return;
}

void fn_0600e666(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0600e666 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x600e666u; recomp_jump(c, 0x600e66cu); return;
}

void fn_0600e66c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600e66c MOV EAX,dword ptr [ECX] */
    c->eip = 0x600e66cu; recomp_jump(c, 0x600e66eu); return;
}

void fn_0600e66e(X86 *RECOMP_CTX c) {
    {   /* 0600e66e CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x600e671u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e66eu; recomp_jump(c, 0x600e671u); return;
}

void fn_0600e671(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0600e671 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x600e671u; recomp_jump(c, 0x600e674u); return;
}

void fn_0600e674(X86 *RECOMP_CTX c) {
    {   /* 0600e674 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600e674u; recomp_jump(c, 0x600e676u); return;
}

void fn_0600e676(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0600e676 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x600e676u; recomp_jump(c, 0x600e679u); return;
}

void fn_0600e679(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x600e679u; recomp_jump(c, 0x600e680u); return; }  /* 0600e679 JL 0x600e680 */
    c->eip = 0x600e679u; recomp_jump(c, 0x600e67bu); return;
}

void fn_0600e67b(X86 *RECOMP_CTX c) {
    {   /* 0600e67b CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x600e67bu; recomp_jump(c, 0x600e67eu); return;
}

void fn_0600e67e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x600e67eu; recomp_jump(c, 0x600e681u); return; }  /* 0600e67e JL 0x600e681 */
    c->eip = 0x600e67eu; recomp_jump(c, 0x600e680u); return;
}

void fn_0600e680(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0600e680 INT3 */
}

void fn_0600e681(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0600e681 SHL EAX,0x5 */
    c->eip = 0x600e681u; recomp_jump(c, 0x600e684u); return;
}

void fn_0600e684(X86 *RECOMP_CTX c) {
    {   /* 0600e684 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x600e684u; recomp_jump(c, 0x600e686u); return;
}

void fn_0600e686(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0600e686 MOV ECX,EAX */
    c->eip = 0x600e686u; recomp_jump(c, 0x600e688u); return;
}

void fn_0600e688(X86 *RECOMP_CTX c) {
    {   /* 0600e688 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e68du);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x600e688u; recomp_jump(c, 0x600e68du); return;
}

void fn_0600e68d(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0600e68d FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x600e68du; recomp_jump(c, 0x600e690u); return;
}

void fn_0600e690(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0600e690 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x600e690u; recomp_jump(c, 0x600e694u); return;
}

void fn_0600e694(X86 *RECOMP_CTX c) {
    {   /* 0600e694 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600e694u; recomp_jump(c, 0x600e697u); return;
}

void fn_0600e697(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0600e697 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x600e697u; recomp_jump(c, 0x600e69au); return;
}

void fn_0600e69a(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0600e69a FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x600e69au; recomp_jump(c, 0x600e69du); return;
}

void fn_0600e69d(X86 *RECOMP_CTX c) {
    {   /* 0600e69d FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x600e69du; recomp_jump(c, 0x600e6a0u); return;
}

void fn_0600e6a0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0600e6a0 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x600e6a0u; recomp_jump(c, 0x600e6a3u); return;
}

void fn_0600e6a3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0] * 8u;  /* 0600e6a3 LEA ECX,dword ptr [EAX*0x8] */
    c->eip = 0x600e6a3u; recomp_jump(c, 0x600e6aau); return;
}

void fn_0600e6aa(X86 *RECOMP_CTX c) {
    {   /* 0600e6aa SUB ECX,EAX */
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
    c->eip = 0x600e6aau; recomp_jump(c, 0x600e6acu); return;
}

void fn_0600e6ac(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 0600e6ac FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x600e6acu; recomp_jump(c, 0x600e6afu); return;
}

void fn_0600e6af(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[1] * 4u + 0x60f3158u);  /* 0600e6af LEA EDX,dword ptr [ECX*0x4 + 0x60f3158] */
    c->eip = 0x600e6afu; recomp_jump(c, 0x600e6b6u); return;
}

void fn_0600e6b6(X86 *RECOMP_CTX c) {
    {   /* 0600e6b6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e6b6u; recomp_jump(c, 0x600e6b7u); return;
}

void fn_0600e6b7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e6b7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e6b7u; recomp_jump(c, 0x600e6bau); return;
}

void fn_0600e6ba(X86 *RECOMP_CTX c) {
    {   /* 0600e6ba CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x600e6c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e6bau; recomp_jump(c, 0x600e6c0u); return;
}

void fn_0600e6c0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0600e6c0 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e6c0u; recomp_jump(c, 0x600e6c3u); return;
}

void fn_0600e6c3(X86 *RECOMP_CTX c) {
    {   /* 0600e6c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e6c3u; recomp_jump(c, 0x600e6c4u); return;
}

void fn_0600e6c4(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f3138u;  /* 0600e6c4 MOV ECX,0x60f3138 */
    c->eip = 0x600e6c4u; recomp_jump(c, 0x600e6c9u); return;
}

void fn_0600e6c9(X86 *RECOMP_CTX c) {
    {   /* 0600e6c9 CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x600e6cfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e6c9u; recomp_jump(c, 0x600e6cfu); return;
}

void fn_0600e6cf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e6cf LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e6cfu; recomp_jump(c, 0x600e6d2u); return;
}

void fn_0600e6d2(X86 *RECOMP_CTX c) {
    {   /* 0600e6d2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e6d8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e6d2u; recomp_jump(c, 0x600e6d8u); return;
}

void fn_0600e6d8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600e6d8 MOV ESP,EBP */
    c->eip = 0x600e6d8u; recomp_jump(c, 0x600e6dau); return;
}

void fn_0600e6da(X86 *RECOMP_CTX c) {
    {   /* 0600e6da POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600e6dau; recomp_jump(c, 0x600e6dbu); return;
}

void fn_0600e6db(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600e6db RET 0xc */
}

void fn_0600e6e0(X86 *RECOMP_CTX c) {
    {   /* 0600e6e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e6e0u; recomp_jump(c, 0x600e6e1u); return;
}

void fn_0600e6e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600e6e1 MOV EBP,ESP */
    c->eip = 0x600e6e1u; recomp_jump(c, 0x600e6e3u); return;
}

void fn_0600e6e3(X86 *RECOMP_CTX c) {
    {   /* 0600e6e3 SUB ESP,0x3c */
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
    c->eip = 0x600e6e3u; recomp_jump(c, 0x600e6e6u); return;
}

void fn_0600e6e6(X86 *RECOMP_CTX c) {
    {   /* 0600e6e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e6e6u; recomp_jump(c, 0x600e6e7u); return;
}

void fn_0600e6e7(X86 *RECOMP_CTX c) {
    {   /* 0600e6e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e6e7u; recomp_jump(c, 0x600e6e8u); return;
}

void fn_0600e6e8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0600e6e8 MOV EDI,ECX */
    c->eip = 0x600e6e8u; recomp_jump(c, 0x600e6eau); return;
}

void fn_0600e6ea(X86 *RECOMP_CTX c) {
    {   /* 0600e6ea CALL 0x600e250 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e6efu);
        recomp_call(c, 0x600e250u);
    }
    c->eip = 0x600e6eau; recomp_jump(c, 0x600e6efu); return;
}

void fn_0600e6ef(X86 *RECOMP_CTX c) {
    {   /* 0600e6ef PUSH 0x60d7a74 */
        uint32_t v_ = 0x60d7a74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e6efu; recomp_jump(c, 0x600e6f4u); return;
}

void fn_0600e6f4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e6f4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e6f4u; recomp_jump(c, 0x600e6f7u); return;
}

void fn_0600e6f7(X86 *RECOMP_CTX c) {
    {   /* 0600e6f7 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e6fdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e6f7u; recomp_jump(c, 0x600e6fdu); return;
}

void fn_0600e6fd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600e6fd MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600e6fdu; recomp_jump(c, 0x600e703u); return;
}

void fn_0600e703(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600e703 MOV EAX,dword ptr [ECX] */
    c->eip = 0x600e703u; recomp_jump(c, 0x600e705u); return;
}

void fn_0600e705(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600e705 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e705u; recomp_jump(c, 0x600e708u); return;
}

void fn_0600e708(X86 *RECOMP_CTX c) {
    {   /* 0600e708 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e708u; recomp_jump(c, 0x600e709u); return;
}

void fn_0600e709(X86 *RECOMP_CTX c) {
    {   /* 0600e709 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e70cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e709u; recomp_jump(c, 0x600e70cu); return;
}

void fn_0600e70c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e70c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e70cu; recomp_jump(c, 0x600e70fu); return;
}

void fn_0600e70f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600e70f MOV ESI,EAX */
    c->eip = 0x600e70fu; recomp_jump(c, 0x600e711u); return;
}

void fn_0600e711(X86 *RECOMP_CTX c) {
    {   /* 0600e711 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e717u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e711u; recomp_jump(c, 0x600e717u); return;
}

void fn_0600e717(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600e717 MOV EAX,dword ptr [ESI] */
    c->eip = 0x600e717u; recomp_jump(c, 0x600e719u); return;
}

void fn_0600e719(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600e719 MOV ECX,ESI */
    c->eip = 0x600e719u; recomp_jump(c, 0x600e71bu); return;
}

void fn_0600e71b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x2u));  /* 0600e71b MOV dword ptr [EBP + -0x3c],0x2 */
    c->eip = 0x600e71bu; recomp_jump(c, 0x600e722u); return;
}

void fn_0600e722(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffccu), (uint8_t)(0x1u));  /* 0600e722 MOV byte ptr [EBP + -0x34],0x1 */
    c->eip = 0x600e722u; recomp_jump(c, 0x600e726u); return;
}

void fn_0600e726(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffcdu), (uint8_t)(0x0u));  /* 0600e726 MOV byte ptr [EBP + -0x33],0x0 */
    c->eip = 0x600e726u; recomp_jump(c, 0x600e72au); return;
}

void fn_0600e72a(X86 *RECOMP_CTX c) {
    {   /* 0600e72a CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e72du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e72au; recomp_jump(c, 0x600e72du); return;
}

void fn_0600e72d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0600e72d LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x600e72du; recomp_jump(c, 0x600e730u); return;
}

void fn_0600e730(X86 *RECOMP_CTX c) {
    {   /* 0600e730 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e730u; recomp_jump(c, 0x600e731u); return;
}

void fn_0600e731(X86 *RECOMP_CTX c) {
    {   /* 0600e731 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600e731u; recomp_jump(c, 0x600e734u); return;
}

void fn_0600e734(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0600e734 MOV ECX,EDI */
    c->eip = 0x600e734u; recomp_jump(c, 0x600e736u); return;
}

void fn_0600e736(X86 *RECOMP_CTX c) {
    {   /* 0600e736 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e73bu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600e736u; recomp_jump(c, 0x600e73bu); return;
}

void fn_0600e73b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0600e73b LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x600e73bu; recomp_jump(c, 0x600e73eu); return;
}

void fn_0600e73e(X86 *RECOMP_CTX c) {
    {   /* 0600e73e CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e743u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600e73eu; recomp_jump(c, 0x600e743u); return;
}

void fn_0600e743(X86 *RECOMP_CTX c) {
    {   /* 0600e743 CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x600e743u; recomp_jump(c, 0x600e747u); return;
}

void fn_0600e747(X86 *RECOMP_CTX c) {
    {   /* 0600e747 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600e747u; recomp_jump(c, 0x600e748u); return;
}

void fn_0600e748(X86 *RECOMP_CTX c) {
    {   /* 0600e748 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600e748u; recomp_jump(c, 0x600e749u); return;
}

void fn_0600e749(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600e749u; recomp_jump(c, 0x600e757u); return; }  /* 0600e749 JNE 0x600e757 */
    c->eip = 0x600e749u; recomp_jump(c, 0x600e74bu); return;
}

void fn_0600e74b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 0600e74b MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x600e74bu; recomp_jump(c, 0x600e74eu); return;
}

void fn_0600e74e(X86 *RECOMP_CTX c) {
    {   /* 0600e74e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e74eu; recomp_jump(c, 0x600e74fu); return;
}

void fn_0600e74f(X86 *RECOMP_CTX c) {
    {   /* 0600e74f CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e754u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600e74fu; recomp_jump(c, 0x600e754u); return;
}

void fn_0600e754(X86 *RECOMP_CTX c) {
    {   /* 0600e754 ADD ESP,0x4 */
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
    c->eip = 0x600e754u; recomp_jump(c, 0x600e757u); return;
}

void fn_0600e757(X86 *RECOMP_CTX c) {
    {   /* 0600e757 CALL 0x600e2e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e75cu);
        recomp_call(c, 0x600e2e0u);
    }
    c->eip = 0x600e757u; recomp_jump(c, 0x600e75cu); return;
}

void fn_0600e75c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600e75c MOV ESP,EBP */
    c->eip = 0x600e75cu; recomp_jump(c, 0x600e75eu); return;
}

void fn_0600e75e(X86 *RECOMP_CTX c) {
    {   /* 0600e75e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600e75eu; recomp_jump(c, 0x600e75fu); return;
}

void fn_0600e75f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600e75f RET 0xc */
}

void fn_0600e770(X86 *RECOMP_CTX c) {
    {   /* 0600e770 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e770u; recomp_jump(c, 0x600e771u); return;
}

void fn_0600e771(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600e771 MOV EBP,ESP */
    c->eip = 0x600e771u; recomp_jump(c, 0x600e773u); return;
}

void fn_0600e773(X86 *RECOMP_CTX c) {
    {   /* 0600e773 SUB ESP,0x3c */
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
    c->eip = 0x600e773u; recomp_jump(c, 0x600e776u); return;
}

void fn_0600e776(X86 *RECOMP_CTX c) {
    {   /* 0600e776 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e776u; recomp_jump(c, 0x600e777u); return;
}

void fn_0600e777(X86 *RECOMP_CTX c) {
    {   /* 0600e777 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e777u; recomp_jump(c, 0x600e778u); return;
}

void fn_0600e778(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0600e778 MOV EDI,ECX */
    c->eip = 0x600e778u; recomp_jump(c, 0x600e77au); return;
}

void fn_0600e77a(X86 *RECOMP_CTX c) {
    {   /* 0600e77a CALL 0x600e250 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e77fu);
        recomp_call(c, 0x600e250u);
    }
    c->eip = 0x600e77au; recomp_jump(c, 0x600e77fu); return;
}

void fn_0600e77f(X86 *RECOMP_CTX c) {
    {   /* 0600e77f PUSH 0x60d7a74 */
        uint32_t v_ = 0x60d7a74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e77fu; recomp_jump(c, 0x600e784u); return;
}

void fn_0600e784(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e784 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e784u; recomp_jump(c, 0x600e787u); return;
}

void fn_0600e787(X86 *RECOMP_CTX c) {
    {   /* 0600e787 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e78du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e787u; recomp_jump(c, 0x600e78du); return;
}

void fn_0600e78d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600e78d MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600e78du; recomp_jump(c, 0x600e793u); return;
}

void fn_0600e793(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600e793 MOV EAX,dword ptr [ECX] */
    c->eip = 0x600e793u; recomp_jump(c, 0x600e795u); return;
}

void fn_0600e795(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600e795 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e795u; recomp_jump(c, 0x600e798u); return;
}

void fn_0600e798(X86 *RECOMP_CTX c) {
    {   /* 0600e798 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e798u; recomp_jump(c, 0x600e799u); return;
}

void fn_0600e799(X86 *RECOMP_CTX c) {
    {   /* 0600e799 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e79cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e799u; recomp_jump(c, 0x600e79cu); return;
}

void fn_0600e79c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e79c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e79cu; recomp_jump(c, 0x600e79fu); return;
}

void fn_0600e79f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600e79f MOV ESI,EAX */
    c->eip = 0x600e79fu; recomp_jump(c, 0x600e7a1u); return;
}

void fn_0600e7a1(X86 *RECOMP_CTX c) {
    {   /* 0600e7a1 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e7a7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e7a1u; recomp_jump(c, 0x600e7a7u); return;
}

void fn_0600e7a7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600e7a7 MOV EAX,dword ptr [ESI] */
    c->eip = 0x600e7a7u; recomp_jump(c, 0x600e7a9u); return;
}

void fn_0600e7a9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600e7a9 MOV ECX,ESI */
    c->eip = 0x600e7a9u; recomp_jump(c, 0x600e7abu); return;
}

void fn_0600e7ab(X86 *RECOMP_CTX c) {
    {   /* 0600e7ab CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e7aeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e7abu; recomp_jump(c, 0x600e7aeu); return;
}

void fn_0600e7ae(X86 *RECOMP_CTX c) {
    {   /* 0600e7ae FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600e7aeu; recomp_jump(c, 0x600e7b1u); return;
}

void fn_0600e7b1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0600e7b1 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x600e7b1u; recomp_jump(c, 0x600e7b4u); return;
}

void fn_0600e7b4(X86 *RECOMP_CTX c) {
    {   /* 0600e7b4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e7b4u; recomp_jump(c, 0x600e7b5u); return;
}

void fn_0600e7b5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0600e7b5 MOV ECX,EDI */
    c->eip = 0x600e7b5u; recomp_jump(c, 0x600e7b7u); return;
}

void fn_0600e7b7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x2u));  /* 0600e7b7 MOV dword ptr [EBP + -0x3c],0x2 */
    c->eip = 0x600e7b7u; recomp_jump(c, 0x600e7beu); return;
}

void fn_0600e7be(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffccu), (uint8_t)(0x1u));  /* 0600e7be MOV byte ptr [EBP + -0x34],0x1 */
    c->eip = 0x600e7beu; recomp_jump(c, 0x600e7c2u); return;
}

void fn_0600e7c2(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffcdu), (uint8_t)(0x0u));  /* 0600e7c2 MOV byte ptr [EBP + -0x33],0x0 */
    c->eip = 0x600e7c2u; recomp_jump(c, 0x600e7c6u); return;
}

void fn_0600e7c6(X86 *RECOMP_CTX c) {
    {   /* 0600e7c6 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e7cbu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600e7c6u; recomp_jump(c, 0x600e7cbu); return;
}

void fn_0600e7cb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0600e7cb LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x600e7cbu; recomp_jump(c, 0x600e7ceu); return;
}

void fn_0600e7ce(X86 *RECOMP_CTX c) {
    {   /* 0600e7ce CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e7d3u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600e7ceu; recomp_jump(c, 0x600e7d3u); return;
}

void fn_0600e7d3(X86 *RECOMP_CTX c) {
    {   /* 0600e7d3 CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x600e7d3u; recomp_jump(c, 0x600e7d7u); return;
}

void fn_0600e7d7(X86 *RECOMP_CTX c) {
    {   /* 0600e7d7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600e7d7u; recomp_jump(c, 0x600e7d8u); return;
}

void fn_0600e7d8(X86 *RECOMP_CTX c) {
    {   /* 0600e7d8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600e7d8u; recomp_jump(c, 0x600e7d9u); return;
}

void fn_0600e7d9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600e7d9u; recomp_jump(c, 0x600e7e7u); return; }  /* 0600e7d9 JNE 0x600e7e7 */
    c->eip = 0x600e7d9u; recomp_jump(c, 0x600e7dbu); return;
}

void fn_0600e7db(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 0600e7db MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x600e7dbu; recomp_jump(c, 0x600e7deu); return;
}

void fn_0600e7de(X86 *RECOMP_CTX c) {
    {   /* 0600e7de PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e7deu; recomp_jump(c, 0x600e7dfu); return;
}

void fn_0600e7df(X86 *RECOMP_CTX c) {
    {   /* 0600e7df CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e7e4u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600e7dfu; recomp_jump(c, 0x600e7e4u); return;
}

void fn_0600e7e4(X86 *RECOMP_CTX c) {
    {   /* 0600e7e4 ADD ESP,0x4 */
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
    c->eip = 0x600e7e4u; recomp_jump(c, 0x600e7e7u); return;
}

void fn_0600e7e7(X86 *RECOMP_CTX c) {
    {   /* 0600e7e7 CALL 0x600e2e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e7ecu);
        recomp_call(c, 0x600e2e0u);
    }
    c->eip = 0x600e7e7u; recomp_jump(c, 0x600e7ecu); return;
}

void fn_0600e7ec(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600e7ec MOV ESP,EBP */
    c->eip = 0x600e7ecu; recomp_jump(c, 0x600e7eeu); return;
}

void fn_0600e7ee(X86 *RECOMP_CTX c) {
    {   /* 0600e7ee POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600e7eeu; recomp_jump(c, 0x600e7efu); return;
}

void fn_0600e7ef(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600e7ef RET 0xc */
}

void fn_0600e800(X86 *RECOMP_CTX c) {
    {   /* 0600e800 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e800u; recomp_jump(c, 0x600e801u); return;
}

void fn_0600e801(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600e801 MOV EBP,ESP */
    c->eip = 0x600e801u; recomp_jump(c, 0x600e803u); return;
}

void fn_0600e803(X86 *RECOMP_CTX c) {
    {   /* 0600e803 SUB ESP,0x3c */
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
    c->eip = 0x600e803u; recomp_jump(c, 0x600e806u); return;
}

void fn_0600e806(X86 *RECOMP_CTX c) {
    {   /* 0600e806 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e806u; recomp_jump(c, 0x600e807u); return;
}

void fn_0600e807(X86 *RECOMP_CTX c) {
    {   /* 0600e807 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e807u; recomp_jump(c, 0x600e808u); return;
}

void fn_0600e808(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0600e808 MOV EDI,ECX */
    c->eip = 0x600e808u; recomp_jump(c, 0x600e80au); return;
}

void fn_0600e80a(X86 *RECOMP_CTX c) {
    {   /* 0600e80a CALL 0x600e250 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e80fu);
        recomp_call(c, 0x600e250u);
    }
    c->eip = 0x600e80au; recomp_jump(c, 0x600e80fu); return;
}

void fn_0600e80f(X86 *RECOMP_CTX c) {
    {   /* 0600e80f PUSH 0x60d7a74 */
        uint32_t v_ = 0x60d7a74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e80fu; recomp_jump(c, 0x600e814u); return;
}

void fn_0600e814(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e814 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e814u; recomp_jump(c, 0x600e817u); return;
}

void fn_0600e817(X86 *RECOMP_CTX c) {
    {   /* 0600e817 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e81du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e817u; recomp_jump(c, 0x600e81du); return;
}

void fn_0600e81d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600e81d MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600e81du; recomp_jump(c, 0x600e823u); return;
}

void fn_0600e823(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600e823 MOV EAX,dword ptr [ECX] */
    c->eip = 0x600e823u; recomp_jump(c, 0x600e825u); return;
}

void fn_0600e825(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600e825 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e825u; recomp_jump(c, 0x600e828u); return;
}

void fn_0600e828(X86 *RECOMP_CTX c) {
    {   /* 0600e828 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e828u; recomp_jump(c, 0x600e829u); return;
}

void fn_0600e829(X86 *RECOMP_CTX c) {
    {   /* 0600e829 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e82cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e829u; recomp_jump(c, 0x600e82cu); return;
}

void fn_0600e82c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e82c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e82cu; recomp_jump(c, 0x600e82fu); return;
}

void fn_0600e82f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600e82f MOV ESI,EAX */
    c->eip = 0x600e82fu; recomp_jump(c, 0x600e831u); return;
}

void fn_0600e831(X86 *RECOMP_CTX c) {
    {   /* 0600e831 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e837u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e831u; recomp_jump(c, 0x600e837u); return;
}

void fn_0600e837(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600e837 MOV EAX,dword ptr [ESI] */
    c->eip = 0x600e837u; recomp_jump(c, 0x600e839u); return;
}

void fn_0600e839(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600e839 MOV ECX,ESI */
    c->eip = 0x600e839u; recomp_jump(c, 0x600e83bu); return;
}

void fn_0600e83b(X86 *RECOMP_CTX c) {
    {   /* 0600e83b CALL dword ptr [EAX + 0x50] */
        uint32_t t_ = rd32((c->r[0] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e83eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e83bu; recomp_jump(c, 0x600e83eu); return;
}

void fn_0600e83e(X86 *RECOMP_CTX c) {
    {   /* 0600e83e FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600e83eu; recomp_jump(c, 0x600e841u); return;
}

void fn_0600e841(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0600e841 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x600e841u; recomp_jump(c, 0x600e844u); return;
}

void fn_0600e844(X86 *RECOMP_CTX c) {
    {   /* 0600e844 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e844u; recomp_jump(c, 0x600e845u); return;
}

void fn_0600e845(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0600e845 MOV ECX,EDI */
    c->eip = 0x600e845u; recomp_jump(c, 0x600e847u); return;
}

void fn_0600e847(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x2u));  /* 0600e847 MOV dword ptr [EBP + -0x3c],0x2 */
    c->eip = 0x600e847u; recomp_jump(c, 0x600e84eu); return;
}

void fn_0600e84e(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffccu), (uint8_t)(0x1u));  /* 0600e84e MOV byte ptr [EBP + -0x34],0x1 */
    c->eip = 0x600e84eu; recomp_jump(c, 0x600e852u); return;
}

void fn_0600e852(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffcdu), (uint8_t)(0x0u));  /* 0600e852 MOV byte ptr [EBP + -0x33],0x0 */
    c->eip = 0x600e852u; recomp_jump(c, 0x600e856u); return;
}

void fn_0600e856(X86 *RECOMP_CTX c) {
    {   /* 0600e856 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e85bu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600e856u; recomp_jump(c, 0x600e85bu); return;
}

void fn_0600e85b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0600e85b LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x600e85bu; recomp_jump(c, 0x600e85eu); return;
}

void fn_0600e85e(X86 *RECOMP_CTX c) {
    {   /* 0600e85e CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e863u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600e85eu; recomp_jump(c, 0x600e863u); return;
}

void fn_0600e863(X86 *RECOMP_CTX c) {
    {   /* 0600e863 CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x600e863u; recomp_jump(c, 0x600e867u); return;
}

void fn_0600e867(X86 *RECOMP_CTX c) {
    {   /* 0600e867 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600e867u; recomp_jump(c, 0x600e868u); return;
}

void fn_0600e868(X86 *RECOMP_CTX c) {
    {   /* 0600e868 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600e868u; recomp_jump(c, 0x600e869u); return;
}

void fn_0600e869(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600e869u; recomp_jump(c, 0x600e877u); return; }  /* 0600e869 JNE 0x600e877 */
    c->eip = 0x600e869u; recomp_jump(c, 0x600e86bu); return;
}

void fn_0600e86b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 0600e86b MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x600e86bu; recomp_jump(c, 0x600e86eu); return;
}

void fn_0600e86e(X86 *RECOMP_CTX c) {
    {   /* 0600e86e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e86eu; recomp_jump(c, 0x600e86fu); return;
}

void fn_0600e86f(X86 *RECOMP_CTX c) {
    {   /* 0600e86f CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e874u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600e86fu; recomp_jump(c, 0x600e874u); return;
}

void fn_0600e874(X86 *RECOMP_CTX c) {
    {   /* 0600e874 ADD ESP,0x4 */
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
    c->eip = 0x600e874u; recomp_jump(c, 0x600e877u); return;
}

void fn_0600e877(X86 *RECOMP_CTX c) {
    {   /* 0600e877 CALL 0x600e2e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e87cu);
        recomp_call(c, 0x600e2e0u);
    }
    c->eip = 0x600e877u; recomp_jump(c, 0x600e87cu); return;
}

void fn_0600e87c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600e87c MOV ESP,EBP */
    c->eip = 0x600e87cu; recomp_jump(c, 0x600e87eu); return;
}

void fn_0600e87e(X86 *RECOMP_CTX c) {
    {   /* 0600e87e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600e87eu; recomp_jump(c, 0x600e87fu); return;
}

void fn_0600e87f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600e87f RET 0xc */
}

void fn_0600e890(X86 *RECOMP_CTX c) {
    {   /* 0600e890 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e890u; recomp_jump(c, 0x600e891u); return;
}

void fn_0600e891(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600e891 MOV EBP,ESP */
    c->eip = 0x600e891u; recomp_jump(c, 0x600e893u); return;
}

void fn_0600e893(X86 *RECOMP_CTX c) {
    {   /* 0600e893 SUB ESP,0x3c */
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
    c->eip = 0x600e893u; recomp_jump(c, 0x600e896u); return;
}

void fn_0600e896(X86 *RECOMP_CTX c) {
    {   /* 0600e896 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e896u; recomp_jump(c, 0x600e897u); return;
}

void fn_0600e897(X86 *RECOMP_CTX c) {
    {   /* 0600e897 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e897u; recomp_jump(c, 0x600e898u); return;
}

void fn_0600e898(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0600e898 MOV EDI,ECX */
    c->eip = 0x600e898u; recomp_jump(c, 0x600e89au); return;
}

void fn_0600e89a(X86 *RECOMP_CTX c) {
    {   /* 0600e89a CALL 0x600e250 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e89fu);
        recomp_call(c, 0x600e250u);
    }
    c->eip = 0x600e89au; recomp_jump(c, 0x600e89fu); return;
}

void fn_0600e89f(X86 *RECOMP_CTX c) {
    {   /* 0600e89f PUSH 0x60d7a74 */
        uint32_t v_ = 0x60d7a74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e89fu; recomp_jump(c, 0x600e8a4u); return;
}

void fn_0600e8a4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e8a4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e8a4u; recomp_jump(c, 0x600e8a7u); return;
}

void fn_0600e8a7(X86 *RECOMP_CTX c) {
    {   /* 0600e8a7 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e8adu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e8a7u; recomp_jump(c, 0x600e8adu); return;
}

void fn_0600e8ad(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600e8ad MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600e8adu; recomp_jump(c, 0x600e8b3u); return;
}

void fn_0600e8b3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600e8b3 MOV EAX,dword ptr [ECX] */
    c->eip = 0x600e8b3u; recomp_jump(c, 0x600e8b5u); return;
}

void fn_0600e8b5(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600e8b5 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e8b5u; recomp_jump(c, 0x600e8b8u); return;
}

void fn_0600e8b8(X86 *RECOMP_CTX c) {
    {   /* 0600e8b8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e8b8u; recomp_jump(c, 0x600e8b9u); return;
}

void fn_0600e8b9(X86 *RECOMP_CTX c) {
    {   /* 0600e8b9 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e8bcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e8b9u; recomp_jump(c, 0x600e8bcu); return;
}

void fn_0600e8bc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e8bc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e8bcu; recomp_jump(c, 0x600e8bfu); return;
}

void fn_0600e8bf(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600e8bf MOV ESI,EAX */
    c->eip = 0x600e8bfu; recomp_jump(c, 0x600e8c1u); return;
}

void fn_0600e8c1(X86 *RECOMP_CTX c) {
    {   /* 0600e8c1 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e8c7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e8c1u; recomp_jump(c, 0x600e8c7u); return;
}

void fn_0600e8c7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600e8c7 MOV EAX,dword ptr [ESI] */
    c->eip = 0x600e8c7u; recomp_jump(c, 0x600e8c9u); return;
}

void fn_0600e8c9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600e8c9 MOV ECX,ESI */
    c->eip = 0x600e8c9u; recomp_jump(c, 0x600e8cbu); return;
}

void fn_0600e8cb(X86 *RECOMP_CTX c) {
    {   /* 0600e8cb CALL dword ptr [EAX + 0x58] */
        uint32_t t_ = rd32((c->r[0] + 0x58u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e8ceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e8cbu; recomp_jump(c, 0x600e8ceu); return;
}

void fn_0600e8ce(X86 *RECOMP_CTX c) {
    {   /* 0600e8ce FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600e8ceu; recomp_jump(c, 0x600e8d1u); return;
}

void fn_0600e8d1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0600e8d1 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x600e8d1u; recomp_jump(c, 0x600e8d4u); return;
}

void fn_0600e8d4(X86 *RECOMP_CTX c) {
    {   /* 0600e8d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e8d4u; recomp_jump(c, 0x600e8d5u); return;
}

void fn_0600e8d5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0600e8d5 MOV ECX,EDI */
    c->eip = 0x600e8d5u; recomp_jump(c, 0x600e8d7u); return;
}

void fn_0600e8d7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x2u));  /* 0600e8d7 MOV dword ptr [EBP + -0x3c],0x2 */
    c->eip = 0x600e8d7u; recomp_jump(c, 0x600e8deu); return;
}

void fn_0600e8de(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffccu), (uint8_t)(0x1u));  /* 0600e8de MOV byte ptr [EBP + -0x34],0x1 */
    c->eip = 0x600e8deu; recomp_jump(c, 0x600e8e2u); return;
}

void fn_0600e8e2(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffcdu), (uint8_t)(0x0u));  /* 0600e8e2 MOV byte ptr [EBP + -0x33],0x0 */
    c->eip = 0x600e8e2u; recomp_jump(c, 0x600e8e6u); return;
}

void fn_0600e8e6(X86 *RECOMP_CTX c) {
    {   /* 0600e8e6 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e8ebu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600e8e6u; recomp_jump(c, 0x600e8ebu); return;
}

void fn_0600e8eb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0600e8eb LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x600e8ebu; recomp_jump(c, 0x600e8eeu); return;
}

void fn_0600e8ee(X86 *RECOMP_CTX c) {
    {   /* 0600e8ee CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e8f3u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600e8eeu; recomp_jump(c, 0x600e8f3u); return;
}

void fn_0600e8f3(X86 *RECOMP_CTX c) {
    {   /* 0600e8f3 CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x600e8f3u; recomp_jump(c, 0x600e8f7u); return;
}

void fn_0600e8f7(X86 *RECOMP_CTX c) {
    {   /* 0600e8f7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600e8f7u; recomp_jump(c, 0x600e8f8u); return;
}

void fn_0600e8f8(X86 *RECOMP_CTX c) {
    {   /* 0600e8f8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600e8f8u; recomp_jump(c, 0x600e8f9u); return;
}

void fn_0600e8f9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600e8f9u; recomp_jump(c, 0x600e907u); return; }  /* 0600e8f9 JNE 0x600e907 */
    c->eip = 0x600e8f9u; recomp_jump(c, 0x600e8fbu); return;
}

void fn_0600e8fb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 0600e8fb MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x600e8fbu; recomp_jump(c, 0x600e8feu); return;
}

void fn_0600e8fe(X86 *RECOMP_CTX c) {
    {   /* 0600e8fe PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e8feu; recomp_jump(c, 0x600e8ffu); return;
}

void fn_0600e8ff(X86 *RECOMP_CTX c) {
    {   /* 0600e8ff CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e904u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600e8ffu; recomp_jump(c, 0x600e904u); return;
}

void fn_0600e904(X86 *RECOMP_CTX c) {
    {   /* 0600e904 ADD ESP,0x4 */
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
    c->eip = 0x600e904u; recomp_jump(c, 0x600e907u); return;
}

void fn_0600e907(X86 *RECOMP_CTX c) {
    {   /* 0600e907 CALL 0x600e2e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e90cu);
        recomp_call(c, 0x600e2e0u);
    }
    c->eip = 0x600e907u; recomp_jump(c, 0x600e90cu); return;
}

void fn_0600e90c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600e90c MOV ESP,EBP */
    c->eip = 0x600e90cu; recomp_jump(c, 0x600e90eu); return;
}

void fn_0600e90e(X86 *RECOMP_CTX c) {
    {   /* 0600e90e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600e90eu; recomp_jump(c, 0x600e90fu); return;
}

void fn_0600e90f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600e90f RET 0xc */
}

void fn_0600e920(X86 *RECOMP_CTX c) {
    {   /* 0600e920 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e920u; recomp_jump(c, 0x600e921u); return;
}

void fn_0600e921(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600e921 MOV EBP,ESP */
    c->eip = 0x600e921u; recomp_jump(c, 0x600e923u); return;
}

void fn_0600e923(X86 *RECOMP_CTX c) {
    {   /* 0600e923 SUB ESP,0x3c */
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
    c->eip = 0x600e923u; recomp_jump(c, 0x600e926u); return;
}

void fn_0600e926(X86 *RECOMP_CTX c) {
    {   /* 0600e926 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e926u; recomp_jump(c, 0x600e927u); return;
}

void fn_0600e927(X86 *RECOMP_CTX c) {
    {   /* 0600e927 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e927u; recomp_jump(c, 0x600e928u); return;
}

void fn_0600e928(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0600e928 MOV EDI,ECX */
    c->eip = 0x600e928u; recomp_jump(c, 0x600e92au); return;
}

void fn_0600e92a(X86 *RECOMP_CTX c) {
    {   /* 0600e92a CALL 0x600e250 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e92fu);
        recomp_call(c, 0x600e250u);
    }
    c->eip = 0x600e92au; recomp_jump(c, 0x600e92fu); return;
}

void fn_0600e92f(X86 *RECOMP_CTX c) {
    {   /* 0600e92f PUSH 0x60d7a74 */
        uint32_t v_ = 0x60d7a74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e92fu; recomp_jump(c, 0x600e934u); return;
}

void fn_0600e934(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e934 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e934u; recomp_jump(c, 0x600e937u); return;
}

void fn_0600e937(X86 *RECOMP_CTX c) {
    {   /* 0600e937 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e93du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e937u; recomp_jump(c, 0x600e93du); return;
}

void fn_0600e93d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600e93d MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600e93du; recomp_jump(c, 0x600e943u); return;
}

void fn_0600e943(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600e943 MOV EAX,dword ptr [ECX] */
    c->eip = 0x600e943u; recomp_jump(c, 0x600e945u); return;
}

void fn_0600e945(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600e945 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e945u; recomp_jump(c, 0x600e948u); return;
}

void fn_0600e948(X86 *RECOMP_CTX c) {
    {   /* 0600e948 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e948u; recomp_jump(c, 0x600e949u); return;
}

void fn_0600e949(X86 *RECOMP_CTX c) {
    {   /* 0600e949 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e94cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e949u; recomp_jump(c, 0x600e94cu); return;
}

void fn_0600e94c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600e94c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600e94cu; recomp_jump(c, 0x600e94fu); return;
}

void fn_0600e94f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600e94f MOV ESI,EAX */
    c->eip = 0x600e94fu; recomp_jump(c, 0x600e951u); return;
}

void fn_0600e951(X86 *RECOMP_CTX c) {
    {   /* 0600e951 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e957u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e951u; recomp_jump(c, 0x600e957u); return;
}

void fn_0600e957(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600e957 MOV EAX,dword ptr [ESI] */
    c->eip = 0x600e957u; recomp_jump(c, 0x600e959u); return;
}

void fn_0600e959(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600e959 MOV ECX,ESI */
    c->eip = 0x600e959u; recomp_jump(c, 0x600e95bu); return;
}

void fn_0600e95b(X86 *RECOMP_CTX c) {
    {   /* 0600e95b CALL dword ptr [EAX + 0x60] */
        uint32_t t_ = rd32((c->r[0] + 0x60u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e95eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e95bu; recomp_jump(c, 0x600e95eu); return;
}

void fn_0600e95e(X86 *RECOMP_CTX c) {
    {   /* 0600e95e FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600e95eu; recomp_jump(c, 0x600e961u); return;
}

void fn_0600e961(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0600e961 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x600e961u; recomp_jump(c, 0x600e964u); return;
}

void fn_0600e964(X86 *RECOMP_CTX c) {
    {   /* 0600e964 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e964u; recomp_jump(c, 0x600e965u); return;
}

void fn_0600e965(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0600e965 MOV ECX,EDI */
    c->eip = 0x600e965u; recomp_jump(c, 0x600e967u); return;
}

void fn_0600e967(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x2u));  /* 0600e967 MOV dword ptr [EBP + -0x3c],0x2 */
    c->eip = 0x600e967u; recomp_jump(c, 0x600e96eu); return;
}

void fn_0600e96e(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffccu), (uint8_t)(0x1u));  /* 0600e96e MOV byte ptr [EBP + -0x34],0x1 */
    c->eip = 0x600e96eu; recomp_jump(c, 0x600e972u); return;
}

void fn_0600e972(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffcdu), (uint8_t)(0x0u));  /* 0600e972 MOV byte ptr [EBP + -0x33],0x0 */
    c->eip = 0x600e972u; recomp_jump(c, 0x600e976u); return;
}

void fn_0600e976(X86 *RECOMP_CTX c) {
    {   /* 0600e976 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e97bu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600e976u; recomp_jump(c, 0x600e97bu); return;
}

void fn_0600e97b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0600e97b LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x600e97bu; recomp_jump(c, 0x600e97eu); return;
}

void fn_0600e97e(X86 *RECOMP_CTX c) {
    {   /* 0600e97e CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e983u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600e97eu; recomp_jump(c, 0x600e983u); return;
}

void fn_0600e983(X86 *RECOMP_CTX c) {
    {   /* 0600e983 CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x600e983u; recomp_jump(c, 0x600e987u); return;
}

void fn_0600e987(X86 *RECOMP_CTX c) {
    {   /* 0600e987 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600e987u; recomp_jump(c, 0x600e988u); return;
}

void fn_0600e988(X86 *RECOMP_CTX c) {
    {   /* 0600e988 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600e988u; recomp_jump(c, 0x600e989u); return;
}

void fn_0600e989(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600e989u; recomp_jump(c, 0x600e997u); return; }  /* 0600e989 JNE 0x600e997 */
    c->eip = 0x600e989u; recomp_jump(c, 0x600e98bu); return;
}

void fn_0600e98b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 0600e98b MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x600e98bu; recomp_jump(c, 0x600e98eu); return;
}

void fn_0600e98e(X86 *RECOMP_CTX c) {
    {   /* 0600e98e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e98eu; recomp_jump(c, 0x600e98fu); return;
}

void fn_0600e98f(X86 *RECOMP_CTX c) {
    {   /* 0600e98f CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e994u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600e98fu; recomp_jump(c, 0x600e994u); return;
}

void fn_0600e994(X86 *RECOMP_CTX c) {
    {   /* 0600e994 ADD ESP,0x4 */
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
    c->eip = 0x600e994u; recomp_jump(c, 0x600e997u); return;
}

void fn_0600e997(X86 *RECOMP_CTX c) {
    {   /* 0600e997 CALL 0x600e2e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e99cu);
        recomp_call(c, 0x600e2e0u);
    }
    c->eip = 0x600e997u; recomp_jump(c, 0x600e99cu); return;
}

void fn_0600e99c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600e99c MOV ESP,EBP */
    c->eip = 0x600e99cu; recomp_jump(c, 0x600e99eu); return;
}

void fn_0600e99e(X86 *RECOMP_CTX c) {
    {   /* 0600e99e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600e99eu; recomp_jump(c, 0x600e99fu); return;
}

void fn_0600e99f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600e99f RET 0xc */
}

void fn_0600e9b0(X86 *RECOMP_CTX c) {
    {   /* 0600e9b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e9b0u; recomp_jump(c, 0x600e9b1u); return;
}

void fn_0600e9b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600e9b1 MOV EBP,ESP */
    c->eip = 0x600e9b1u; recomp_jump(c, 0x600e9b3u); return;
}

void fn_0600e9b3(X86 *RECOMP_CTX c) {
    {   /* 0600e9b3 SUB ESP,0x40 */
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
    c->eip = 0x600e9b3u; recomp_jump(c, 0x600e9b6u); return;
}

void fn_0600e9b6(X86 *RECOMP_CTX c) {
    {   /* 0600e9b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e9b6u; recomp_jump(c, 0x600e9b7u); return;
}

void fn_0600e9b7(X86 *RECOMP_CTX c) {
    {   /* 0600e9b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e9b7u; recomp_jump(c, 0x600e9b8u); return;
}

void fn_0600e9b8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0600e9b8 MOV EDI,ECX */
    c->eip = 0x600e9b8u; recomp_jump(c, 0x600e9bau); return;
}

void fn_0600e9ba(X86 *RECOMP_CTX c) {
    {   /* 0600e9ba CALL 0x600e250 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e9bfu);
        recomp_call(c, 0x600e250u);
    }
    c->eip = 0x600e9bau; recomp_jump(c, 0x600e9bfu); return;
}

void fn_0600e9bf(X86 *RECOMP_CTX c) {
    {   /* 0600e9bf PUSH 0x60d7a74 */
        uint32_t v_ = 0x60d7a74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e9bfu; recomp_jump(c, 0x600e9c4u); return;
}

void fn_0600e9c4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600e9c4 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600e9c4u; recomp_jump(c, 0x600e9c7u); return;
}

void fn_0600e9c7(X86 *RECOMP_CTX c) {
    {   /* 0600e9c7 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e9cdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e9c7u; recomp_jump(c, 0x600e9cdu); return;
}

void fn_0600e9cd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600e9cd MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600e9cdu; recomp_jump(c, 0x600e9d3u); return;
}

void fn_0600e9d3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600e9d3 MOV EAX,dword ptr [ECX] */
    c->eip = 0x600e9d3u; recomp_jump(c, 0x600e9d5u); return;
}

void fn_0600e9d5(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0600e9d5 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x600e9d5u; recomp_jump(c, 0x600e9d8u); return;
}

void fn_0600e9d8(X86 *RECOMP_CTX c) {
    {   /* 0600e9d8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600e9d8u; recomp_jump(c, 0x600e9d9u); return;
}

void fn_0600e9d9(X86 *RECOMP_CTX c) {
    {   /* 0600e9d9 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e9dcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e9d9u; recomp_jump(c, 0x600e9dcu); return;
}

void fn_0600e9dc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0600e9dc LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x600e9dcu; recomp_jump(c, 0x600e9dfu); return;
}

void fn_0600e9df(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600e9df MOV ESI,EAX */
    c->eip = 0x600e9dfu; recomp_jump(c, 0x600e9e1u); return;
}

void fn_0600e9e1(X86 *RECOMP_CTX c) {
    {   /* 0600e9e1 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600e9e7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e9e1u; recomp_jump(c, 0x600e9e7u); return;
}

void fn_0600e9e7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600e9e7 MOV EAX,dword ptr [ESI] */
    c->eip = 0x600e9e7u; recomp_jump(c, 0x600e9e9u); return;
}

void fn_0600e9e9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600e9e9 MOV ECX,ESI */
    c->eip = 0x600e9e9u; recomp_jump(c, 0x600e9ebu); return;
}

void fn_0600e9eb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x3u));  /* 0600e9eb MOV dword ptr [EBP + -0x40],0x3 */
    c->eip = 0x600e9ebu; recomp_jump(c, 0x600e9f2u); return;
}

void fn_0600e9f2(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 0600e9f2 MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x600e9f2u; recomp_jump(c, 0x600e9f6u); return;
}

void fn_0600e9f6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 0600e9f6 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x600e9f6u; recomp_jump(c, 0x600e9fau); return;
}

void fn_0600e9fa(X86 *RECOMP_CTX c) {
    {   /* 0600e9fa CALL dword ptr [EAX + 0x68] */
        uint32_t t_ = rd32((c->r[0] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], 0x600e9fdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600e9fau; recomp_jump(c, 0x600e9fdu); return;
}

void fn_0600e9fd(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 0600e9fd MOVZX ECX,AL */
    c->eip = 0x600e9fdu; recomp_jump(c, 0x600ea00u); return;
}

void fn_0600ea00(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0600ea00 MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x600ea00u; recomp_jump(c, 0x600ea03u); return;
}

void fn_0600ea03(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 0600ea03 LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x600ea03u; recomp_jump(c, 0x600ea06u); return;
}

void fn_0600ea06(X86 *RECOMP_CTX c) {
    {   /* 0600ea06 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600ea06u; recomp_jump(c, 0x600ea07u); return;
}

void fn_0600ea07(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0600ea07 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x600ea07u; recomp_jump(c, 0x600ea0au); return;
}

void fn_0600ea0a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0600ea0a MOV ECX,EDI */
    c->eip = 0x600ea0au; recomp_jump(c, 0x600ea0cu); return;
}

void fn_0600ea0c(X86 *RECOMP_CTX c) {
    {   /* 0600ea0c FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600ea0cu; recomp_jump(c, 0x600ea0fu); return;
}

void fn_0600ea0f(X86 *RECOMP_CTX c) {
    {   /* 0600ea0f CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600ea14u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600ea0fu; recomp_jump(c, 0x600ea14u); return;
}

void fn_0600ea14(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0600ea14 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x600ea14u; recomp_jump(c, 0x600ea17u); return;
}

void fn_0600ea17(X86 *RECOMP_CTX c) {
    {   /* 0600ea17 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600ea1cu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600ea17u; recomp_jump(c, 0x600ea1cu); return;
}

void fn_0600ea1c(X86 *RECOMP_CTX c) {
    {   /* 0600ea1c CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x600ea1cu; recomp_jump(c, 0x600ea20u); return;
}

void fn_0600ea20(X86 *RECOMP_CTX c) {
    {   /* 0600ea20 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600ea20u; recomp_jump(c, 0x600ea21u); return;
}

void fn_0600ea21(X86 *RECOMP_CTX c) {
    {   /* 0600ea21 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600ea21u; recomp_jump(c, 0x600ea22u); return;
}

void fn_0600ea22(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600ea22u; recomp_jump(c, 0x600ea30u); return; }  /* 0600ea22 JNE 0x600ea30 */
    c->eip = 0x600ea22u; recomp_jump(c, 0x600ea24u); return;
}

void fn_0600ea24(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0600ea24 MOV EAX,dword ptr [EBP + -0x2c] */
    c->eip = 0x600ea24u; recomp_jump(c, 0x600ea27u); return;
}

void fn_0600ea27(X86 *RECOMP_CTX c) {
    {   /* 0600ea27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600ea27u; recomp_jump(c, 0x600ea28u); return;
}

void fn_0600ea28(X86 *RECOMP_CTX c) {
    {   /* 0600ea28 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600ea2du);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600ea28u; recomp_jump(c, 0x600ea2du); return;
}

void fn_0600ea2d(X86 *RECOMP_CTX c) {
    {   /* 0600ea2d ADD ESP,0x4 */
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
    c->eip = 0x600ea2du; recomp_jump(c, 0x600ea30u); return;
}

void fn_0600ea30(X86 *RECOMP_CTX c) {
    {   /* 0600ea30 CALL 0x600e2e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600ea35u);
        recomp_call(c, 0x600e2e0u);
    }
    c->eip = 0x600ea30u; recomp_jump(c, 0x600ea35u); return;
}

void fn_0600ea35(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0600ea35 MOV ESP,EBP */
    c->eip = 0x600ea35u; recomp_jump(c, 0x600ea37u); return;
}

void fn_0600ea37(X86 *RECOMP_CTX c) {
    {   /* 0600ea37 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x600ea37u; recomp_jump(c, 0x600ea38u); return;
}

void fn_0600ea38(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0600ea38 RET 0xc */
}

void fn_0600ea40(X86 *RECOMP_CTX c) {
    {   /* 0600ea40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600ea40u; recomp_jump(c, 0x600ea41u); return;
}

void fn_0600ea41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0600ea41 MOV EBP,ESP */
    c->eip = 0x600ea41u; recomp_jump(c, 0x600ea43u); return;
}

void fn_0600ea43(X86 *RECOMP_CTX c) {
    {   /* 0600ea43 SUB ESP,0x3c */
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
    c->eip = 0x600ea43u; recomp_jump(c, 0x600ea46u); return;
}

void fn_0600ea46(X86 *RECOMP_CTX c) {
    {   /* 0600ea46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600ea46u; recomp_jump(c, 0x600ea47u); return;
}

void fn_0600ea47(X86 *RECOMP_CTX c) {
    {   /* 0600ea47 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600ea47u; recomp_jump(c, 0x600ea48u); return;
}

void fn_0600ea48(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0600ea48 MOV EDI,ECX */
    c->eip = 0x600ea48u; recomp_jump(c, 0x600ea4au); return;
}

void fn_0600ea4a(X86 *RECOMP_CTX c) {
    {   /* 0600ea4a CALL 0x600e250 */
        c->r[4] -= 4; wr32(c->r[4], 0x600ea4fu);
        recomp_call(c, 0x600e250u);
    }
    c->eip = 0x600ea4au; recomp_jump(c, 0x600ea4fu); return;
}

void fn_0600ea4f(X86 *RECOMP_CTX c) {
    {   /* 0600ea4f PUSH 0x60d7a74 */
        uint32_t v_ = 0x60d7a74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600ea4fu; recomp_jump(c, 0x600ea54u); return;
}

void fn_0600ea54(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600ea54 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600ea54u; recomp_jump(c, 0x600ea57u); return;
}

void fn_0600ea57(X86 *RECOMP_CTX c) {
    {   /* 0600ea57 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x600ea5du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600ea57u; recomp_jump(c, 0x600ea5du); return;
}

void fn_0600ea5d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0600ea5d MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x600ea5du; recomp_jump(c, 0x600ea63u); return;
}

void fn_0600ea63(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0600ea63 MOV EAX,dword ptr [ECX] */
    c->eip = 0x600ea63u; recomp_jump(c, 0x600ea65u); return;
}

void fn_0600ea65(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0600ea65 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600ea65u; recomp_jump(c, 0x600ea68u); return;
}

void fn_0600ea68(X86 *RECOMP_CTX c) {
    {   /* 0600ea68 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600ea68u; recomp_jump(c, 0x600ea69u); return;
}

void fn_0600ea69(X86 *RECOMP_CTX c) {
    {   /* 0600ea69 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x600ea6cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600ea69u; recomp_jump(c, 0x600ea6cu); return;
}

void fn_0600ea6c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0600ea6c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x600ea6cu; recomp_jump(c, 0x600ea6fu); return;
}

void fn_0600ea6f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0600ea6f MOV ESI,EAX */
    c->eip = 0x600ea6fu; recomp_jump(c, 0x600ea71u); return;
}

void fn_0600ea71(X86 *RECOMP_CTX c) {
    {   /* 0600ea71 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x600ea77u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600ea71u; recomp_jump(c, 0x600ea77u); return;
}

void fn_0600ea77(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0600ea77 MOV EAX,dword ptr [ESI] */
    c->eip = 0x600ea77u; recomp_jump(c, 0x600ea79u); return;
}

void fn_0600ea79(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0600ea79 MOV ECX,ESI */
    c->eip = 0x600ea79u; recomp_jump(c, 0x600ea7bu); return;
}

void fn_0600ea7b(X86 *RECOMP_CTX c) {
    {   /* 0600ea7b CALL dword ptr [EAX + 0x70] */
        uint32_t t_ = rd32((c->r[0] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], 0x600ea7eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x600ea7bu; recomp_jump(c, 0x600ea7eu); return;
}

void fn_0600ea7e(X86 *RECOMP_CTX c) {
    {   /* 0600ea7e FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x600ea7eu; recomp_jump(c, 0x600ea81u); return;
}

void fn_0600ea81(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0600ea81 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x600ea81u; recomp_jump(c, 0x600ea84u); return;
}

void fn_0600ea84(X86 *RECOMP_CTX c) {
    {   /* 0600ea84 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600ea84u; recomp_jump(c, 0x600ea85u); return;
}

void fn_0600ea85(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0600ea85 MOV ECX,EDI */
    c->eip = 0x600ea85u; recomp_jump(c, 0x600ea87u); return;
}

void fn_0600ea87(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x2u));  /* 0600ea87 MOV dword ptr [EBP + -0x3c],0x2 */
    c->eip = 0x600ea87u; recomp_jump(c, 0x600ea8eu); return;
}

void fn_0600ea8e(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffccu), (uint8_t)(0x1u));  /* 0600ea8e MOV byte ptr [EBP + -0x34],0x1 */
    c->eip = 0x600ea8eu; recomp_jump(c, 0x600ea92u); return;
}

void fn_0600ea92(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffcdu), (uint8_t)(0x0u));  /* 0600ea92 MOV byte ptr [EBP + -0x33],0x0 */
    c->eip = 0x600ea92u; recomp_jump(c, 0x600ea96u); return;
}

void fn_0600ea96(X86 *RECOMP_CTX c) {
    {   /* 0600ea96 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x600ea9bu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x600ea96u; recomp_jump(c, 0x600ea9bu); return;
}

void fn_0600ea9b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0600ea9b LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x600ea9bu; recomp_jump(c, 0x600ea9eu); return;
}

void fn_0600ea9e(X86 *RECOMP_CTX c) {
    {   /* 0600ea9e CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600eaa3u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x600ea9eu; recomp_jump(c, 0x600eaa3u); return;
}

void fn_0600eaa3(X86 *RECOMP_CTX c) {
    {   /* 0600eaa3 CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x600eaa3u; recomp_jump(c, 0x600eaa7u); return;
}

void fn_0600eaa7(X86 *RECOMP_CTX c) {
    {   /* 0600eaa7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600eaa7u; recomp_jump(c, 0x600eaa8u); return;
}

void fn_0600eaa8(X86 *RECOMP_CTX c) {
    {   /* 0600eaa8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x600eaa8u; recomp_jump(c, 0x600eaa9u); return;
}

void fn_0600eaa9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x600eaa9u; recomp_jump(c, 0x600eab7u); return; }  /* 0600eaa9 JNE 0x600eab7 */
    c->eip = 0x600eaa9u; recomp_jump(c, 0x600eaabu); return;
}

void fn_0600eaab(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 0600eaab MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x600eaabu; recomp_jump(c, 0x600eaaeu); return;
}

void fn_0600eaae(X86 *RECOMP_CTX c) {
    {   /* 0600eaae PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600eaaeu; recomp_jump(c, 0x600eaafu); return;
}

void fn_0600eaaf(X86 *RECOMP_CTX c) {
    {   /* 0600eaaf CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x600eab4u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x600eaafu; recomp_jump(c, 0x600eab4u); return;
}
