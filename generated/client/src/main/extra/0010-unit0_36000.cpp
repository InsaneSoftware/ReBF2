#include "x86.h"
#include "intrinsics.h"
void fn_0068e68b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[3]));  /* 0068e68b MOV dword ptr [ESI + 0x7c],EBX */
    c->eip = 0x68e68bu; recomp_jump(c, 0x68e68eu); return;
}

void fn_0068e68e(X86 *RECOMP_CTX c) {
    {   /* 0068e68e CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x68e694u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x68e68eu; recomp_jump(c, 0x68e694u); return;
}

void fn_0068e694(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 0068e694 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x68e694u; recomp_jump(c, 0x68e69au); return;
}

void fn_0068e69a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0068e69a MOV EAX,dword ptr [ECX] */
    c->eip = 0x68e69au; recomp_jump(c, 0x68e69cu); return;
}

void fn_0068e69c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0068e69c LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x68e69cu; recomp_jump(c, 0x68e69fu); return;
}

void fn_0068e69f(X86 *RECOMP_CTX c) {
    {   /* 0068e69f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68e69fu; recomp_jump(c, 0x68e6a0u); return;
}

void fn_0068e6a0(X86 *RECOMP_CTX c) {
    {   /* 0068e6a0 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68e6a0u; recomp_jump(c, 0x68e6a2u); return;
}

void fn_0068e6a2(X86 *RECOMP_CTX c) {
    {   /* 0068e6a2 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68e6a2u; recomp_jump(c, 0x68e6a4u); return;
}

void fn_0068e6a4(X86 *RECOMP_CTX c) {
    {   /* 0068e6a4 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x68e6a7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x68e6a4u; recomp_jump(c, 0x68e6a7u); return;
}

void fn_0068e6a7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0068e6a7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x68e6a7u; recomp_jump(c, 0x68e6aau); return;
}

void fn_0068e6aa(X86 *RECOMP_CTX c) {
    {   /* 0068e6aa CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e6b0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x68e6aau; recomp_jump(c, 0x68e6b0u); return;
}

void fn_0068e6b0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 0068e6b0 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x68e6b0u; recomp_jump(c, 0x68e6b6u); return;
}

void fn_0068e6b6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0068e6b6 MOV EAX,dword ptr [ECX] */
    c->eip = 0x68e6b6u; recomp_jump(c, 0x68e6b8u); return;
}

void fn_0068e6b8(X86 *RECOMP_CTX c) {
    {   /* 0068e6b8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68e6b8u; recomp_jump(c, 0x68e6b9u); return;
}

void fn_0068e6b9(X86 *RECOMP_CTX c) {
    {   /* 0068e6b9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68e6b9u; recomp_jump(c, 0x68e6bau); return;
}

void fn_0068e6ba(X86 *RECOMP_CTX c) {
    {   /* 0068e6ba PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68e6bau; recomp_jump(c, 0x68e6bcu); return;
}

void fn_0068e6bc(X86 *RECOMP_CTX c) {
    {   /* 0068e6bc CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x68e6bfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x68e6bcu; recomp_jump(c, 0x68e6bfu); return;
}

void fn_0068e6bf(X86 *RECOMP_CTX c) {
    {   /* 0068e6bf TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68e6bfu; recomp_jump(c, 0x68e6c1u); return;
}

void fn_0068e6c1(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x68e6c1u; recomp_jump(c, 0x68e725u); return; }  /* 0068e6c1 JNE 0x68e725 */
    c->eip = 0x68e6c1u; recomp_jump(c, 0x68e6c3u); return;
}

void fn_0068e6c3(X86 *RECOMP_CTX c) {
    {   /* 0068e6c3 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68e6c3u; recomp_jump(c, 0x68e6c8u); return;
}

void fn_0068e6c8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0068e6c8 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x68e6c8u; recomp_jump(c, 0x68e6cbu); return;
}

void fn_0068e6cb(X86 *RECOMP_CTX c) {
    {   /* 0068e6cb CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x68e6d1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x68e6cbu; recomp_jump(c, 0x68e6d1u); return;
}

void fn_0068e6d1(X86 *RECOMP_CTX c) {
    {   /* 0068e6d1 PUSH 0x90d5f0 */
        uint32_t v_ = 0x90d5f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68e6d1u; recomp_jump(c, 0x68e6d6u); return;
}

void fn_0068e6d6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0068e6d6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x68e6d6u; recomp_jump(c, 0x68e6d9u); return;
}

void fn_0068e6d9(X86 *RECOMP_CTX c) {
    {   /* 0068e6d9 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x68e6dfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x68e6d9u; recomp_jump(c, 0x68e6dfu); return;
}

void fn_0068e6df(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0068e6df LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x68e6dfu; recomp_jump(c, 0x68e6e2u); return;
}

void fn_0068e6e2(X86 *RECOMP_CTX c) {
    {   /* 0068e6e2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68e6e2u; recomp_jump(c, 0x68e6e3u); return;
}

void fn_0068e6e3(X86 *RECOMP_CTX c) {
    {   /* 0068e6e3 PUSH 0x2d */
        uint32_t v_ = 0x2du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68e6e3u; recomp_jump(c, 0x68e6e5u); return;
}

void fn_0068e6e5(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0068e6e5 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x68e6e5u; recomp_jump(c, 0x68e6e8u); return;
}

void fn_0068e6e8(X86 *RECOMP_CTX c) {
    {   /* 0068e6e8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68e6e8u; recomp_jump(c, 0x68e6e9u); return;
}

void fn_0068e6e9(X86 *RECOMP_CTX c) {
    {   /* 0068e6e9 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68e6e9u; recomp_jump(c, 0x68e6ebu); return;
}

void fn_0068e6eb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 0068e6eb LEA ECX,dword ptr [EBP + -0xf8] */
    c->eip = 0x68e6ebu; recomp_jump(c, 0x68e6f1u); return;
}

void fn_0068e6f1(X86 *RECOMP_CTX c) {
    {   /* 0068e6f1 CALL 0x454b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x68e6f6u);
        recomp_call(c, 0x454b90u);
    }
    c->eip = 0x68e6f1u; recomp_jump(c, 0x68e6f6u); return;
}

void fn_0068e6f6(X86 *RECOMP_CTX c) {
    {   /* 0068e6f6 ADD EAX,0x40 */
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
    c->eip = 0x68e6f6u; recomp_jump(c, 0x68e6f9u); return;
}

void fn_0068e6f9(X86 *RECOMP_CTX c) {
    {   /* 0068e6f9 PUSH 0x90d5a8 */
        uint32_t v_ = 0x90d5a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68e6f9u; recomp_jump(c, 0x68e6feu); return;
}

void fn_0068e6fe(X86 *RECOMP_CTX c) {
    {   /* 0068e6fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68e6feu; recomp_jump(c, 0x68e6ffu); return;
}

void fn_0068e6ff(X86 *RECOMP_CTX c) {
    {   /* 0068e6ff CALL dword ptr [0x87f328] */
        uint32_t t_ = rd32(0x87f328u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e705u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x68e6ffu; recomp_jump(c, 0x68e705u); return;
}

void fn_0068e705(X86 *RECOMP_CTX c) {
    {   /* 0068e705 ADD ESP,0x8 */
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
    c->eip = 0x68e705u; recomp_jump(c, 0x68e708u); return;
}

void fn_0068e708(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 0068e708 LEA ECX,dword ptr [EBP + -0xf8] */
    c->eip = 0x68e708u; recomp_jump(c, 0x68e70eu); return;
}

void fn_0068e70e(X86 *RECOMP_CTX c) {
    {   /* 0068e70e CALL 0x455000 */
        c->r[4] -= 4; wr32(c->r[4], 0x68e713u);
        recomp_call(c, 0x455000u);
    }
    c->eip = 0x68e70eu; recomp_jump(c, 0x68e713u); return;
}

void fn_0068e713(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0068e713 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x68e713u; recomp_jump(c, 0x68e716u); return;
}

void fn_0068e716(X86 *RECOMP_CTX c) {
    {   /* 0068e716 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e71cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x68e716u; recomp_jump(c, 0x68e71cu); return;
}

void fn_0068e71c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0068e71c LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x68e71cu; recomp_jump(c, 0x68e71fu); return;
}

void fn_0068e71f(X86 *RECOMP_CTX c) {
    {   /* 0068e71f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e725u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x68e71fu; recomp_jump(c, 0x68e725u); return;
}

void fn_0068e725(X86 *RECOMP_CTX c) {
    {   /* 0068e725 PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68e725u; recomp_jump(c, 0x68e72au); return;
}

void fn_0068e72a(X86 *RECOMP_CTX c) {
    {   /* 0068e72a CALL 0x402cf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x68e72fu);
        recomp_call(c, 0x402cf0u);
    }
    c->eip = 0x68e72au; recomp_jump(c, 0x68e72fu); return;
}

void fn_0068e72f(X86 *RECOMP_CTX c) {
    {   /* 0068e72f ADD ESP,0x4 */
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
    c->eip = 0x68e72fu; recomp_jump(c, 0x68e732u); return;
}

void fn_0068e732(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[0]));  /* 0068e732 MOV dword ptr [ESI + 0x7c],EAX */
    c->eip = 0x68e732u; recomp_jump(c, 0x68e735u); return;
}

void fn_0068e735(X86 *RECOMP_CTX c) {
    {   /* 0068e735 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68e735u; recomp_jump(c, 0x68e736u); return;
}

void fn_0068e736(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0068e736 MOV EAX,ESI */
    c->eip = 0x68e736u; recomp_jump(c, 0x68e738u); return;
}

void fn_0068e738(X86 *RECOMP_CTX c) {
    {   /* 0068e738 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x68e738u; recomp_jump(c, 0x68e739u); return;
}

void fn_0068e739(X86 *RECOMP_CTX c) {
    {   /* 0068e739 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x68e739u; recomp_jump(c, 0x68e73au); return;
}

void fn_0068e73a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0068e73a MOV ESP,EBP */
    c->eip = 0x68e73au; recomp_jump(c, 0x68e73cu); return;
}

void fn_0068e73c(X86 *RECOMP_CTX c) {
    {   /* 0068e73c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x68e73cu; recomp_jump(c, 0x68e73du); return;
}

void fn_0068e73d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068e73d RET */
}

void fn_0068ee89(X86 *RECOMP_CTX c) {
    {   /* 0068ee89 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68ee89u; recomp_jump(c, 0x68ee8bu); return;
}

void fn_0068ee8b(X86 *RECOMP_CTX c) {
    {   /* 0068ee8b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68ee8bu; recomp_jump(c, 0x68ee8cu); return;
}

void fn_0068ee8c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0068ee8c MOV EDI,ECX */
    c->eip = 0x68ee8cu; recomp_jump(c, 0x68ee8eu); return;
}

void fn_0068ee8e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68ee8eu; recomp_jump(c, 0x68ee94u); return; }  /* 0068ee8e JE 0x68ee94 */
    c->eip = 0x68ee8eu; recomp_jump(c, 0x68ee90u); return;
}

void fn_0068ee90(X86 *RECOMP_CTX c) {
    {   /* 0068ee90 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68ee90u; recomp_jump(c, 0x68ee92u); return;
}

void fn_0068ee92(X86 *RECOMP_CTX c) {
    {   /* 0068ee92 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68ee92u; recomp_jump(c, 0x68ee93u); return;
}

void fn_0068ee93(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068ee93 RET */
}

void fn_0068ee94(X86 *RECOMP_CTX c) {
    {   /* 0068ee94 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68ee94u; recomp_jump(c, 0x68ee95u); return;
}

void fn_0068ee95(X86 *RECOMP_CTX c) {
    {   /* 0068ee95 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68ee95u; recomp_jump(c, 0x68ee97u); return;
}

void fn_0068ee97(X86 *RECOMP_CTX c) {
    {   /* 0068ee97 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x68ee9cu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x68ee97u; recomp_jump(c, 0x68ee9cu); return;
}

void fn_0068ee9c(X86 *RECOMP_CTX c) {
    {   /* 0068ee9c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68ee9cu; recomp_jump(c, 0x68ee9eu); return;
}

void fn_0068ee9e(X86 *RECOMP_CTX c) {
    {   /* 0068ee9e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x68ee9eu; recomp_jump(c, 0x68ee9fu); return;
}

void fn_0068ee9f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68ee9fu; recomp_jump(c, 0x68eeacu); return; }  /* 0068ee9f JE 0x68eeac */
    c->eip = 0x68ee9fu; recomp_jump(c, 0x68eea1u); return;
}

void fn_0068eea1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0068eea1 MOV ECX,EAX */
    c->eip = 0x68eea1u; recomp_jump(c, 0x68eea3u); return;
}

void fn_0068eea3(X86 *RECOMP_CTX c) {
    {   /* 0068eea3 CALL 0x6c3520 */
        c->r[4] -= 4; wr32(c->r[4], 0x68eea8u);
        recomp_call(c, 0x6c3520u);
    }
    c->eip = 0x68eea3u; recomp_jump(c, 0x68eea8u); return;
}

void fn_0068eea8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0068eea8 MOV ESI,EAX */
    c->eip = 0x68eea8u; recomp_jump(c, 0x68eeaau); return;
}

void fn_0068eeaa(X86 *RECOMP_CTX c) {
    c->eip = 0x68eeaau; recomp_jump(c, 0x68eeaeu); return;  /* 0068eeaa JMP 0x68eeae */
}

void fn_0068eeac(X86 *RECOMP_CTX c) {
    {   /* 0068eeac XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68eeacu; recomp_jump(c, 0x68eeaeu); return;
}

void fn_0068eeae(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0068eeae MOV EAX,dword ptr [ESI] */
    c->eip = 0x68eeaeu; recomp_jump(c, 0x68eeb0u); return;
}

void fn_0068eeb0(X86 *RECOMP_CTX c) {
    {   /* 0068eeb0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68eeb0u; recomp_jump(c, 0x68eeb1u); return;
}

void fn_0068eeb1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0068eeb1 MOV ECX,ESI */
    c->eip = 0x68eeb1u; recomp_jump(c, 0x68eeb3u); return;
}

void fn_0068eeb3(X86 *RECOMP_CTX c) {
    {   /* 0068eeb3 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x68eeb6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x68eeb3u; recomp_jump(c, 0x68eeb6u); return;
}

void fn_0068eeb6(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0068eeb6 MOV EDI,EAX */
    c->eip = 0x68eeb6u; recomp_jump(c, 0x68eeb8u); return;
}

void fn_0068eeb8(X86 *RECOMP_CTX c) {
    {   /* 0068eeb8 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68eeb8u; recomp_jump(c, 0x68eebau); return;
}

void fn_0068eeba(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x68eebau; recomp_jump(c, 0x68eec3u); return; }  /* 0068eeba JNE 0x68eec3 */
    c->eip = 0x68eebau; recomp_jump(c, 0x68eebcu); return;
}

void fn_0068eebc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0068eebc MOV EAX,dword ptr [ESI] */
    c->eip = 0x68eebcu; recomp_jump(c, 0x68eebeu); return;
}

void fn_0068eebe(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0068eebe MOV ECX,ESI */
    c->eip = 0x68eebeu; recomp_jump(c, 0x68eec0u); return;
}

void fn_0068eec0(X86 *RECOMP_CTX c) {
    {   /* 0068eec0 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x68eec3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x68eec0u; recomp_jump(c, 0x68eec3u); return;
}

void fn_0068eec3(X86 *RECOMP_CTX c) {
    {   /* 0068eec3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x68eec3u; recomp_jump(c, 0x68eec4u); return;
}

void fn_0068eec4(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0068eec4 MOV EAX,EDI */
    c->eip = 0x68eec4u; recomp_jump(c, 0x68eec6u); return;
}

void fn_0068eec6(X86 *RECOMP_CTX c) {
    {   /* 0068eec6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68eec6u; recomp_jump(c, 0x68eec7u); return;
}

void fn_0068eec7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068eec7 RET */
}

void fn_0068eec8(X86 *RECOMP_CTX c) {
    {   /* 0068eec8 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68eec8u; recomp_jump(c, 0x68eecau); return;
}

void fn_0068eeca(X86 *RECOMP_CTX c) {
    {   /* 0068eeca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68eecau; recomp_jump(c, 0x68eecbu); return;
}

void fn_0068eecb(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0068eecb MOV EDI,ECX */
    c->eip = 0x68eecbu; recomp_jump(c, 0x68eecdu); return;
}

void fn_0068eecd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68eecdu; recomp_jump(c, 0x68eed3u); return; }  /* 0068eecd JE 0x68eed3 */
    c->eip = 0x68eecdu; recomp_jump(c, 0x68eecfu); return;
}

void fn_0068eecf(X86 *RECOMP_CTX c) {
    {   /* 0068eecf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68eecfu; recomp_jump(c, 0x68eed1u); return;
}

void fn_0068eed1(X86 *RECOMP_CTX c) {
    {   /* 0068eed1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68eed1u; recomp_jump(c, 0x68eed2u); return;
}

void fn_0068eed2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068eed2 RET */
}

void fn_0068eed3(X86 *RECOMP_CTX c) {
    {   /* 0068eed3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68eed3u; recomp_jump(c, 0x68eed4u); return;
}

void fn_0068eed4(X86 *RECOMP_CTX c) {
    {   /* 0068eed4 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68eed4u; recomp_jump(c, 0x68eed6u); return;
}

void fn_0068eed6(X86 *RECOMP_CTX c) {
    {   /* 0068eed6 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x68eedbu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x68eed6u; recomp_jump(c, 0x68eedbu); return;
}

void fn_0068eedb(X86 *RECOMP_CTX c) {
    {   /* 0068eedb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68eedbu; recomp_jump(c, 0x68eeddu); return;
}

void fn_0068eedd(X86 *RECOMP_CTX c) {
    {   /* 0068eedd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x68eeddu; recomp_jump(c, 0x68eedeu); return;
}

void fn_0068eede(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68eedeu; recomp_jump(c, 0x68eeebu); return; }  /* 0068eede JE 0x68eeeb */
    c->eip = 0x68eedeu; recomp_jump(c, 0x68eee0u); return;
}

void fn_0068eee0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0068eee0 MOV ECX,EAX */
    c->eip = 0x68eee0u; recomp_jump(c, 0x68eee2u); return;
}

void fn_0068eee2(X86 *RECOMP_CTX c) {
    {   /* 0068eee2 CALL 0x6c4060 */
        c->r[4] -= 4; wr32(c->r[4], 0x68eee7u);
        recomp_call(c, 0x6c4060u);
    }
    c->eip = 0x68eee2u; recomp_jump(c, 0x68eee7u); return;
}

void fn_0068eee7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0068eee7 MOV ESI,EAX */
    c->eip = 0x68eee7u; recomp_jump(c, 0x68eee9u); return;
}

void fn_0068eee9(X86 *RECOMP_CTX c) {
    c->eip = 0x68eee9u; recomp_jump(c, 0x68eeedu); return;  /* 0068eee9 JMP 0x68eeed */
}

void fn_0068eeeb(X86 *RECOMP_CTX c) {
    {   /* 0068eeeb XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68eeebu; recomp_jump(c, 0x68eeedu); return;
}

void fn_0068eeed(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0068eeed MOV EAX,dword ptr [ESI] */
    c->eip = 0x68eeedu; recomp_jump(c, 0x68eeefu); return;
}

void fn_0068eeef(X86 *RECOMP_CTX c) {
    {   /* 0068eeef PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68eeefu; recomp_jump(c, 0x68eef0u); return;
}

void fn_0068eef0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0068eef0 MOV ECX,ESI */
    c->eip = 0x68eef0u; recomp_jump(c, 0x68eef2u); return;
}

void fn_0068eef2(X86 *RECOMP_CTX c) {
    {   /* 0068eef2 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x68eef5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x68eef2u; recomp_jump(c, 0x68eef5u); return;
}

void fn_0068eef5(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0068eef5 MOV EDI,EAX */
    c->eip = 0x68eef5u; recomp_jump(c, 0x68eef7u); return;
}

void fn_0068eef7(X86 *RECOMP_CTX c) {
    {   /* 0068eef7 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68eef7u; recomp_jump(c, 0x68eef9u); return;
}

void fn_0068eef9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x68eef9u; recomp_jump(c, 0x68ef02u); return; }  /* 0068eef9 JNE 0x68ef02 */
    c->eip = 0x68eef9u; recomp_jump(c, 0x68eefbu); return;
}

void fn_0068eefb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0068eefb MOV EAX,dword ptr [ESI] */
    c->eip = 0x68eefbu; recomp_jump(c, 0x68eefdu); return;
}

void fn_0068eefd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0068eefd MOV ECX,ESI */
    c->eip = 0x68eefdu; recomp_jump(c, 0x68eeffu); return;
}

void fn_0068eeff(X86 *RECOMP_CTX c) {
    {   /* 0068eeff CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x68ef02u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x68eeffu; recomp_jump(c, 0x68ef02u); return;
}

void fn_0068ef02(X86 *RECOMP_CTX c) {
    {   /* 0068ef02 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x68ef02u; recomp_jump(c, 0x68ef03u); return;
}

void fn_0068ef03(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0068ef03 MOV EAX,EDI */
    c->eip = 0x68ef03u; recomp_jump(c, 0x68ef05u); return;
}

void fn_0068ef05(X86 *RECOMP_CTX c) {
    {   /* 0068ef05 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68ef05u; recomp_jump(c, 0x68ef06u); return;
}

void fn_0068ef06(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068ef06 RET */
}

void fn_0068ef07(X86 *RECOMP_CTX c) {
    {   /* 0068ef07 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68ef07u; recomp_jump(c, 0x68ef09u); return;
}

void fn_0068ef09(X86 *RECOMP_CTX c) {
    {   /* 0068ef09 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68ef09u; recomp_jump(c, 0x68ef0au); return;
}

void fn_0068ef0a(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0068ef0a MOV EDI,ECX */
    c->eip = 0x68ef0au; recomp_jump(c, 0x68ef0cu); return;
}

void fn_0068ef0c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68ef0cu; recomp_jump(c, 0x68ef12u); return; }  /* 0068ef0c JE 0x68ef12 */
    c->eip = 0x68ef0cu; recomp_jump(c, 0x68ef0eu); return;
}

void fn_0068ef0e(X86 *RECOMP_CTX c) {
    {   /* 0068ef0e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68ef0eu; recomp_jump(c, 0x68ef10u); return;
}

void fn_0068ef10(X86 *RECOMP_CTX c) {
    {   /* 0068ef10 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68ef10u; recomp_jump(c, 0x68ef11u); return;
}

void fn_0068ef11(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068ef11 RET */
}

void fn_0068ef12(X86 *RECOMP_CTX c) {
    {   /* 0068ef12 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68ef12u; recomp_jump(c, 0x68ef13u); return;
}

void fn_0068ef13(X86 *RECOMP_CTX c) {
    {   /* 0068ef13 PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68ef13u; recomp_jump(c, 0x68ef18u); return;
}

void fn_0068ef18(X86 *RECOMP_CTX c) {
    {   /* 0068ef18 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x68ef1du);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x68ef18u; recomp_jump(c, 0x68ef1du); return;
}

void fn_0068ef1d(X86 *RECOMP_CTX c) {
    {   /* 0068ef1d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68ef1du; recomp_jump(c, 0x68ef1fu); return;
}

void fn_0068ef1f(X86 *RECOMP_CTX c) {
    {   /* 0068ef1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x68ef1fu; recomp_jump(c, 0x68ef20u); return;
}

void fn_0068ef20(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68ef20u; recomp_jump(c, 0x68ef2du); return; }  /* 0068ef20 JE 0x68ef2d */
    c->eip = 0x68ef20u; recomp_jump(c, 0x68ef22u); return;
}

void fn_0068ef22(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0068ef22 MOV ECX,EAX */
    c->eip = 0x68ef22u; recomp_jump(c, 0x68ef24u); return;
}

void fn_0068ef24(X86 *RECOMP_CTX c) {
    {   /* 0068ef24 CALL 0x6b0ba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x68ef29u);
        recomp_call(c, 0x6b0ba0u);
    }
    c->eip = 0x68ef24u; recomp_jump(c, 0x68ef29u); return;
}

void fn_0068ef29(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0068ef29 MOV ESI,EAX */
    c->eip = 0x68ef29u; recomp_jump(c, 0x68ef2bu); return;
}

void fn_0068ef2b(X86 *RECOMP_CTX c) {
    c->eip = 0x68ef2bu; recomp_jump(c, 0x68ef2fu); return;  /* 0068ef2b JMP 0x68ef2f */
}

void fn_0068ef2d(X86 *RECOMP_CTX c) {
    {   /* 0068ef2d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68ef2du; recomp_jump(c, 0x68ef2fu); return;
}

void fn_0068ef2f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0068ef2f MOV EAX,dword ptr [ESI] */
    c->eip = 0x68ef2fu; recomp_jump(c, 0x68ef31u); return;
}

void fn_0068ef31(X86 *RECOMP_CTX c) {
    {   /* 0068ef31 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68ef31u; recomp_jump(c, 0x68ef32u); return;
}

void fn_0068ef32(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0068ef32 MOV ECX,ESI */
    c->eip = 0x68ef32u; recomp_jump(c, 0x68ef34u); return;
}

void fn_0068ef34(X86 *RECOMP_CTX c) {
    {   /* 0068ef34 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x68ef37u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x68ef34u; recomp_jump(c, 0x68ef37u); return;
}

void fn_0068ef37(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0068ef37 MOV EDI,EAX */
    c->eip = 0x68ef37u; recomp_jump(c, 0x68ef39u); return;
}

void fn_0068ef39(X86 *RECOMP_CTX c) {
    {   /* 0068ef39 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68ef39u; recomp_jump(c, 0x68ef3bu); return;
}

void fn_0068ef3b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x68ef3bu; recomp_jump(c, 0x68ef44u); return; }  /* 0068ef3b JNE 0x68ef44 */
    c->eip = 0x68ef3bu; recomp_jump(c, 0x68ef3du); return;
}

void fn_0068ef3d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0068ef3d MOV EAX,dword ptr [ESI] */
    c->eip = 0x68ef3du; recomp_jump(c, 0x68ef3fu); return;
}

void fn_0068ef3f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0068ef3f MOV ECX,ESI */
    c->eip = 0x68ef3fu; recomp_jump(c, 0x68ef41u); return;
}

void fn_0068ef41(X86 *RECOMP_CTX c) {
    {   /* 0068ef41 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x68ef44u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x68ef41u; recomp_jump(c, 0x68ef44u); return;
}

void fn_0068ef44(X86 *RECOMP_CTX c) {
    {   /* 0068ef44 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x68ef44u; recomp_jump(c, 0x68ef45u); return;
}

void fn_0068ef45(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0068ef45 MOV EAX,EDI */
    c->eip = 0x68ef45u; recomp_jump(c, 0x68ef47u); return;
}

void fn_0068ef47(X86 *RECOMP_CTX c) {
    {   /* 0068ef47 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68ef47u; recomp_jump(c, 0x68ef48u); return;
}

void fn_0068ef48(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068ef48 RET */
}

void fn_0068ef49(X86 *RECOMP_CTX c) {
    {   /* 0068ef49 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68ef49u; recomp_jump(c, 0x68ef4bu); return;
}

void fn_0068ef4b(X86 *RECOMP_CTX c) {
    {   /* 0068ef4b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68ef4bu; recomp_jump(c, 0x68ef4cu); return;
}

void fn_0068ef4c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0068ef4c MOV EDI,ECX */
    c->eip = 0x68ef4cu; recomp_jump(c, 0x68ef4eu); return;
}

void fn_0068ef4e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68ef4eu; recomp_jump(c, 0x68ef54u); return; }  /* 0068ef4e JE 0x68ef54 */
    c->eip = 0x68ef4eu; recomp_jump(c, 0x68ef50u); return;
}

void fn_0068ef50(X86 *RECOMP_CTX c) {
    {   /* 0068ef50 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68ef50u; recomp_jump(c, 0x68ef52u); return;
}

void fn_0068ef52(X86 *RECOMP_CTX c) {
    {   /* 0068ef52 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68ef52u; recomp_jump(c, 0x68ef53u); return;
}

void fn_0068ef53(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068ef53 RET */
}

void fn_0068ef54(X86 *RECOMP_CTX c) {
    {   /* 0068ef54 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68ef54u; recomp_jump(c, 0x68ef55u); return;
}

void fn_0068ef55(X86 *RECOMP_CTX c) {
    {   /* 0068ef55 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68ef55u; recomp_jump(c, 0x68ef57u); return;
}

void fn_0068ef57(X86 *RECOMP_CTX c) {
    {   /* 0068ef57 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x68ef5cu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x68ef57u; recomp_jump(c, 0x68ef5cu); return;
}

void fn_0068ef5c(X86 *RECOMP_CTX c) {
    {   /* 0068ef5c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68ef5cu; recomp_jump(c, 0x68ef5eu); return;
}

void fn_0068ef5e(X86 *RECOMP_CTX c) {
    {   /* 0068ef5e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x68ef5eu; recomp_jump(c, 0x68ef5fu); return;
}

void fn_0068ef5f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68ef5fu; recomp_jump(c, 0x68ef6cu); return; }  /* 0068ef5f JE 0x68ef6c */
    c->eip = 0x68ef5fu; recomp_jump(c, 0x68ef61u); return;
}

void fn_0068ef61(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0068ef61 MOV ECX,EAX */
    c->eip = 0x68ef61u; recomp_jump(c, 0x68ef63u); return;
}

void fn_0068ef63(X86 *RECOMP_CTX c) {
    {   /* 0068ef63 CALL 0x6c4ce0 */
        c->r[4] -= 4; wr32(c->r[4], 0x68ef68u);
        recomp_call(c, 0x6c4ce0u);
    }
    c->eip = 0x68ef63u; recomp_jump(c, 0x68ef68u); return;
}

void fn_0068ef68(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0068ef68 MOV ESI,EAX */
    c->eip = 0x68ef68u; recomp_jump(c, 0x68ef6au); return;
}

void fn_0068ef6a(X86 *RECOMP_CTX c) {
    c->eip = 0x68ef6au; recomp_jump(c, 0x68ef6eu); return;  /* 0068ef6a JMP 0x68ef6e */
}

void fn_0068ef6c(X86 *RECOMP_CTX c) {
    {   /* 0068ef6c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68ef6cu; recomp_jump(c, 0x68ef6eu); return;
}

void fn_0068ef6e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0068ef6e MOV EAX,dword ptr [ESI] */
    c->eip = 0x68ef6eu; recomp_jump(c, 0x68ef70u); return;
}

void fn_0068ef70(X86 *RECOMP_CTX c) {
    {   /* 0068ef70 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68ef70u; recomp_jump(c, 0x68ef71u); return;
}

void fn_0068ef71(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0068ef71 MOV ECX,ESI */
    c->eip = 0x68ef71u; recomp_jump(c, 0x68ef73u); return;
}

void fn_0068ef73(X86 *RECOMP_CTX c) {
    {   /* 0068ef73 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x68ef76u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x68ef73u; recomp_jump(c, 0x68ef76u); return;
}

void fn_0068ef76(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0068ef76 MOV EDI,EAX */
    c->eip = 0x68ef76u; recomp_jump(c, 0x68ef78u); return;
}

void fn_0068ef78(X86 *RECOMP_CTX c) {
    {   /* 0068ef78 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68ef78u; recomp_jump(c, 0x68ef7au); return;
}

void fn_0068ef7a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x68ef7au; recomp_jump(c, 0x68ef83u); return; }  /* 0068ef7a JNE 0x68ef83 */
    c->eip = 0x68ef7au; recomp_jump(c, 0x68ef7cu); return;
}

void fn_0068ef7c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0068ef7c MOV EAX,dword ptr [ESI] */
    c->eip = 0x68ef7cu; recomp_jump(c, 0x68ef7eu); return;
}

void fn_0068ef7e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0068ef7e MOV ECX,ESI */
    c->eip = 0x68ef7eu; recomp_jump(c, 0x68ef80u); return;
}

void fn_0068ef80(X86 *RECOMP_CTX c) {
    {   /* 0068ef80 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x68ef83u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x68ef80u; recomp_jump(c, 0x68ef83u); return;
}

void fn_0068ef83(X86 *RECOMP_CTX c) {
    {   /* 0068ef83 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x68ef83u; recomp_jump(c, 0x68ef84u); return;
}

void fn_0068ef84(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0068ef84 MOV EAX,EDI */
    c->eip = 0x68ef84u; recomp_jump(c, 0x68ef86u); return;
}

void fn_0068ef86(X86 *RECOMP_CTX c) {
    {   /* 0068ef86 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68ef86u; recomp_jump(c, 0x68ef87u); return;
}

void fn_0068ef87(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068ef87 RET */
}

void fn_00690f79(X86 *RECOMP_CTX c) {
    {   /* 00690f79 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x690f79u; recomp_jump(c, 0x690f7bu); return;
}

void fn_00690f7b(X86 *RECOMP_CTX c) {
    {   /* 00690f7b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x690f7bu; recomp_jump(c, 0x690f7cu); return;
}

void fn_00690f7c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00690f7c MOV EDI,ECX */
    c->eip = 0x690f7cu; recomp_jump(c, 0x690f7eu); return;
}

void fn_00690f7e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x690f7eu; recomp_jump(c, 0x690f84u); return; }  /* 00690f7e JE 0x690f84 */
    c->eip = 0x690f7eu; recomp_jump(c, 0x690f80u); return;
}

void fn_00690f80(X86 *RECOMP_CTX c) {
    {   /* 00690f80 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x690f80u; recomp_jump(c, 0x690f82u); return;
}

void fn_00690f82(X86 *RECOMP_CTX c) {
    {   /* 00690f82 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x690f82u; recomp_jump(c, 0x690f83u); return;
}

void fn_00690f83(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00690f83 RET */
}

void fn_00690f84(X86 *RECOMP_CTX c) {
    {   /* 00690f84 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x690f84u; recomp_jump(c, 0x690f85u); return;
}

void fn_00690f85(X86 *RECOMP_CTX c) {
    {   /* 00690f85 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x690f85u; recomp_jump(c, 0x690f87u); return;
}

void fn_00690f87(X86 *RECOMP_CTX c) {
    {   /* 00690f87 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x690f8cu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x690f87u; recomp_jump(c, 0x690f8cu); return;
}

void fn_00690f8c(X86 *RECOMP_CTX c) {
    {   /* 00690f8c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x690f8cu; recomp_jump(c, 0x690f8eu); return;
}

void fn_00690f8e(X86 *RECOMP_CTX c) {
    {   /* 00690f8e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x690f8eu; recomp_jump(c, 0x690f8fu); return;
}

void fn_00690f8f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x690f8fu; recomp_jump(c, 0x690fa2u); return; }  /* 00690f8f JE 0x690fa2 */
    c->eip = 0x690f8fu; recomp_jump(c, 0x690f91u); return;
}

void fn_00690f91(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x90e15cu));  /* 00690f91 MOV dword ptr [EAX],0x90e15c */
    c->eip = 0x690f91u; recomp_jump(c, 0x690f97u); return;
}

void fn_00690f97(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 00690f97 MOV dword ptr [EAX + 0x4],0x1 */
    c->eip = 0x690f97u; recomp_jump(c, 0x690f9eu); return;
}

void fn_00690f9e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00690f9e MOV ESI,EAX */
    c->eip = 0x690f9eu; recomp_jump(c, 0x690fa0u); return;
}

void fn_00690fa0(X86 *RECOMP_CTX c) {
    c->eip = 0x690fa0u; recomp_jump(c, 0x690fa4u); return;  /* 00690fa0 JMP 0x690fa4 */
}

void fn_00690fa2(X86 *RECOMP_CTX c) {
    {   /* 00690fa2 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x690fa2u; recomp_jump(c, 0x690fa4u); return;
}

void fn_00690fa4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00690fa4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x690fa4u; recomp_jump(c, 0x690fa6u); return;
}

void fn_00690fa6(X86 *RECOMP_CTX c) {
    {   /* 00690fa6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x690fa6u; recomp_jump(c, 0x690fa7u); return;
}

void fn_00690fa7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00690fa7 MOV ECX,ESI */
    c->eip = 0x690fa7u; recomp_jump(c, 0x690fa9u); return;
}

void fn_00690fa9(X86 *RECOMP_CTX c) {
    {   /* 00690fa9 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x690facu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x690fa9u; recomp_jump(c, 0x690facu); return;
}

void fn_00690fac(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00690fac MOV EDI,EAX */
    c->eip = 0x690facu; recomp_jump(c, 0x690faeu); return;
}

void fn_00690fae(X86 *RECOMP_CTX c) {
    {   /* 00690fae TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x690faeu; recomp_jump(c, 0x690fb0u); return;
}

void fn_00690fb0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x690fb0u; recomp_jump(c, 0x690fb9u); return; }  /* 00690fb0 JNE 0x690fb9 */
    c->eip = 0x690fb0u; recomp_jump(c, 0x690fb2u); return;
}

void fn_00690fb2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00690fb2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x690fb2u; recomp_jump(c, 0x690fb4u); return;
}

void fn_00690fb4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00690fb4 MOV ECX,ESI */
    c->eip = 0x690fb4u; recomp_jump(c, 0x690fb6u); return;
}

void fn_00690fb6(X86 *RECOMP_CTX c) {
    {   /* 00690fb6 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x690fb9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x690fb6u; recomp_jump(c, 0x690fb9u); return;
}

void fn_00690fb9(X86 *RECOMP_CTX c) {
    {   /* 00690fb9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x690fb9u; recomp_jump(c, 0x690fbau); return;
}

void fn_00690fba(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00690fba MOV EAX,EDI */
    c->eip = 0x690fbau; recomp_jump(c, 0x690fbcu); return;
}

void fn_00690fbc(X86 *RECOMP_CTX c) {
    {   /* 00690fbc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x690fbcu; recomp_jump(c, 0x690fbdu); return;
}

void fn_00690fbd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00690fbd RET */
}

void fn_00691113(X86 *RECOMP_CTX c) {
    c->r[0] = 0x83fc5au;  /* 00691113 MOV EAX,0x83fc5a */
    c->eip = 0x691113u; recomp_jump(c, 0x691118u); return;
}

void fn_00691118(X86 *RECOMP_CTX c) {
    {   /* 00691118 CALL 0x83d6c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x69111du);
        recomp_call(c, 0x83d6c0u);
    }
    c->eip = 0x691118u; recomp_jump(c, 0x69111du); return;
}

void fn_0069111d(X86 *RECOMP_CTX c) {
    {   /* 0069111d SUB ESP,0x24 */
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
    c->eip = 0x69111du; recomp_jump(c, 0x691120u); return;
}

void fn_00691120(X86 *RECOMP_CTX c) {
    {   /* 00691120 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x691120u; recomp_jump(c, 0x691121u); return;
}

void fn_00691121(X86 *RECOMP_CTX c) {
    {   /* 00691121 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x691121u; recomp_jump(c, 0x691122u); return;
}

void fn_00691122(X86 *RECOMP_CTX c) {
    {   /* 00691122 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x691122u; recomp_jump(c, 0x691123u); return;
}

void fn_00691123(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00691123 MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x691123u; recomp_jump(c, 0x691126u); return;
}

void fn_00691126(X86 *RECOMP_CTX c) {
    {   /* 00691126 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x691126u; recomp_jump(c, 0x691128u); return;
}

void fn_00691128(X86 *RECOMP_CTX c) {
    {   /* 00691128 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x69112du);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x691128u; recomp_jump(c, 0x69112du); return;
}

void fn_0069112d(X86 *RECOMP_CTX c) {
    {   /* 0069112d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x69112du; recomp_jump(c, 0x69112eu); return;
}

void fn_0069112e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0069112e MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x69112eu; recomp_jump(c, 0x691131u); return;
}

void fn_00691131(X86 *RECOMP_CTX c) {
    {   /* 00691131 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x691131u; recomp_jump(c, 0x691133u); return;
}

void fn_00691133(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 00691133 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x691133u; recomp_jump(c, 0x691136u); return;
}

void fn_00691136(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 00691136 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x691136u; recomp_jump(c, 0x691139u); return;
}

void fn_00691139(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00691139 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x691139u; recomp_jump(c, 0x69113cu); return;
}

void fn_0069113c(X86 *RECOMP_CTX c) {
    {   /* 0069113c CMP EAX,EDX */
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
    c->eip = 0x69113cu; recomp_jump(c, 0x69113eu); return;
}

void fn_0069113e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x69113eu; recomp_jump(c, 0x691142u); return; }  /* 0069113e JE 0x691142 */
    c->eip = 0x69113eu; recomp_jump(c, 0x691140u); return;
}

void fn_00691140(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 00691140 MOV dword ptr [EAX],EDX */
    c->eip = 0x691140u; recomp_jump(c, 0x691142u); return;
}

void fn_00691142(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x1u));  /* 00691142 MOV dword ptr [EBP + -0x14],0x1 */
    c->eip = 0x691142u; recomp_jump(c, 0x691149u); return;
}

void fn_00691149(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 00691149 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x691149u; recomp_jump(c, 0x69114cu); return;
}

void fn_0069114c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0069114c LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x69114cu; recomp_jump(c, 0x69114fu); return;
}

void fn_0069114f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0069114f MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x69114fu; recomp_jump(c, 0x691152u); return;
}

void fn_00691152(X86 *RECOMP_CTX c) {
    {   /* 00691152 CMP ECX,EDX */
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
    c->eip = 0x691152u; recomp_jump(c, 0x691154u); return;
}

void fn_00691154(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x691154u; recomp_jump(c, 0x691158u); return; }  /* 00691154 JE 0x691158 */
    c->eip = 0x691154u; recomp_jump(c, 0x691156u); return;
}

void fn_00691156(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 00691156 MOV dword ptr [ECX],EDX */
    c->eip = 0x691156u; recomp_jump(c, 0x691158u); return;
}

void fn_00691158(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 00691158 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x691158u; recomp_jump(c, 0x69115fu); return;
}

void fn_0069115f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 0069115f MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x69115fu; recomp_jump(c, 0x691162u); return;
}

void fn_00691162(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 00691162 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x691162u; recomp_jump(c, 0x691165u); return;
}

void fn_00691165(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 00691165 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x691165u; recomp_jump(c, 0x691168u); return;
}

void fn_00691168(X86 *RECOMP_CTX c) {
    {   /* 00691168 CMP ECX,EDX */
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
    c->eip = 0x691168u; recomp_jump(c, 0x69116au); return;
}

void fn_0069116a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x69116au; recomp_jump(c, 0x69116eu); return; }  /* 0069116a JE 0x69116e */
    c->eip = 0x69116au; recomp_jump(c, 0x69116cu); return;
}

void fn_0069116c(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0069116c MOV dword ptr [ECX],EDX */
    c->eip = 0x69116cu; recomp_jump(c, 0x69116eu); return;
}

void fn_0069116e(X86 *RECOMP_CTX c) {
    {   /* 0069116e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x69116eu; recomp_jump(c, 0x691172u); return;
}

void fn_00691172(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x14u), (uint8_t)(0x1u));  /* 00691172 MOV byte ptr [EAX + 0x14],0x1 */
    c->eip = 0x691172u; recomp_jump(c, 0x691176u); return;
}

void fn_00691176(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)((uint8_t)c->r[2]));  /* 00691176 MOV byte ptr [EAX + 0x15],DL */
    c->eip = 0x691176u; recomp_jump(c, 0x691179u); return;
}

void fn_00691179(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00691179 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x691179u; recomp_jump(c, 0x69117cu); return;
}

void fn_0069117c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0069117c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x69117cu; recomp_jump(c, 0x691183u); return;
}

void fn_00691183(X86 *RECOMP_CTX c) {
    {   /* 00691183 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x691183u; recomp_jump(c, 0x691184u); return;
}

void fn_00691184(X86 *RECOMP_CTX c) {
    {   /* 00691184 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x691184u; recomp_jump(c, 0x691185u); return;
}

void fn_00691185(X86 *RECOMP_CTX c) {
    {   /* 00691185 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x691185u; recomp_jump(c, 0x691186u); return;
}

void fn_00691186(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00691186 LEAVE */
    c->eip = 0x691186u; recomp_jump(c, 0x691187u); return;
}

void fn_00691187(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00691187 RET */
}

void fn_006911d0(X86 *RECOMP_CTX c) {
    {   /* 006911d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6911d0u; recomp_jump(c, 0x6911d1u); return;
}

void fn_006911d1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 006911d1 MOV ESI,ECX */
    c->eip = 0x6911d1u; recomp_jump(c, 0x6911d3u); return;
}

void fn_006911d3(X86 *RECOMP_CTX c) {
    {   /* 006911d3 CALL 0x691113 */
        c->r[4] -= 4; wr32(c->r[4], 0x6911d8u);
        recomp_call(c, 0x691113u);
    }
    c->eip = 0x6911d3u; recomp_jump(c, 0x6911d8u); return;
}

void fn_006911d8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x4u);  /* 006911d8 LEA ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6911d8u; recomp_jump(c, 0x6911dbu); return;
}

void fn_006911db(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 006911db MOV dword ptr [ECX],EAX */
    c->eip = 0x6911dbu; recomp_jump(c, 0x6911ddu); return;
}

void fn_006911dd(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 006911dd MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x6911ddu; recomp_jump(c, 0x6911e1u); return;
}

void fn_006911e1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 006911e1 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6911e1u; recomp_jump(c, 0x6911e3u); return;
}

void fn_006911e3(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 006911e3 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x6911e3u; recomp_jump(c, 0x6911e6u); return;
}

void fn_006911e6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 006911e6 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6911e6u; recomp_jump(c, 0x6911e8u); return;
}

void fn_006911e8(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 006911e8 MOV dword ptr [EAX],EAX */
    c->eip = 0x6911e8u; recomp_jump(c, 0x6911eau); return;
}

void fn_006911ea(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[1]);  /* 006911ea MOV ECX,dword ptr [ECX] */
    c->eip = 0x6911eau; recomp_jump(c, 0x6911ecu); return;
}

void fn_006911ec(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[1]));  /* 006911ec MOV dword ptr [ECX + 0x8],ECX */
    c->eip = 0x6911ecu; recomp_jump(c, 0x6911efu); return;
}

void fn_006911ef(X86 *RECOMP_CTX c) {
    {   /* 006911ef AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6911efu; recomp_jump(c, 0x6911f3u); return;
}

void fn_006911f3(X86 *RECOMP_CTX c) {
    {   /* 006911f3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6911f3u; recomp_jump(c, 0x6911f4u); return;
}

void fn_006911f4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006911f4 RET */
}

void fn_0069838b(X86 *RECOMP_CTX c) {
    {   /* 0069838b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x69838bu; recomp_jump(c, 0x69838cu); return;
}

void fn_0069838c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0069838c MOV ESI,ECX */
    c->eip = 0x69838cu; recomp_jump(c, 0x69838eu); return;
}

void fn_0069838e(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x910688u));  /* 0069838e MOV dword ptr [ESI],0x910688 */
    c->eip = 0x69838eu; recomp_jump(c, 0x698394u); return;
}

void fn_00698394(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x8u);  /* 00698394 LEA ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x698394u; recomp_jump(c, 0x698397u); return;
}

void fn_00698397(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 00698397 MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x698397u; recomp_jump(c, 0x69839eu); return;
}

void fn_0069839e(X86 *RECOMP_CTX c) {
    {   /* 0069839e CALL 0x6911d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6983a3u);
        recomp_call(c, 0x6911d0u);
    }
    c->eip = 0x69839eu; recomp_jump(c, 0x6983a3u); return;
}

void fn_006983a3(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 006983a3 MOV EAX,ESI */
    c->eip = 0x6983a3u; recomp_jump(c, 0x6983a5u); return;
}

void fn_006983a5(X86 *RECOMP_CTX c) {
    {   /* 006983a5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6983a5u; recomp_jump(c, 0x6983a6u); return;
}

void fn_006983a6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006983a6 RET */
}

void fn_006986f8(X86 *RECOMP_CTX c) {
    {   /* 006986f8 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6986f8u; recomp_jump(c, 0x6986fau); return;
}

void fn_006986fa(X86 *RECOMP_CTX c) {
    {   /* 006986fa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6986fau; recomp_jump(c, 0x6986fbu); return;
}

void fn_006986fb(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 006986fb MOV EDI,ECX */
    c->eip = 0x6986fbu; recomp_jump(c, 0x6986fdu); return;
}

void fn_006986fd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6986fdu; recomp_jump(c, 0x698703u); return; }  /* 006986fd JE 0x698703 */
    c->eip = 0x6986fdu; recomp_jump(c, 0x6986ffu); return;
}

void fn_006986ff(X86 *RECOMP_CTX c) {
    {   /* 006986ff XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6986ffu; recomp_jump(c, 0x698701u); return;
}

void fn_00698701(X86 *RECOMP_CTX c) {
    {   /* 00698701 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x698701u; recomp_jump(c, 0x698702u); return;
}

void fn_00698702(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00698702 RET */
}

void fn_00698703(X86 *RECOMP_CTX c) {
    {   /* 00698703 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x698703u; recomp_jump(c, 0x698704u); return;
}

void fn_00698704(X86 *RECOMP_CTX c) {
    {   /* 00698704 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x698704u; recomp_jump(c, 0x698706u); return;
}

void fn_00698706(X86 *RECOMP_CTX c) {
    {   /* 00698706 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x69870bu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x698706u; recomp_jump(c, 0x69870bu); return;
}

void fn_0069870b(X86 *RECOMP_CTX c) {
    {   /* 0069870b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x69870bu; recomp_jump(c, 0x69870du); return;
}

void fn_0069870d(X86 *RECOMP_CTX c) {
    {   /* 0069870d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x69870du; recomp_jump(c, 0x69870eu); return;
}

void fn_0069870e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x69870eu; recomp_jump(c, 0x69871bu); return; }  /* 0069870e JE 0x69871b */
    c->eip = 0x69870eu; recomp_jump(c, 0x698710u); return;
}

void fn_00698710(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00698710 MOV ECX,EAX */
    c->eip = 0x698710u; recomp_jump(c, 0x698712u); return;
}

void fn_00698712(X86 *RECOMP_CTX c) {
    {   /* 00698712 CALL 0x69838b */
        c->r[4] -= 4; wr32(c->r[4], 0x698717u);
        recomp_call(c, 0x69838bu);
    }
    c->eip = 0x698712u; recomp_jump(c, 0x698717u); return;
}

void fn_00698717(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00698717 MOV ESI,EAX */
    c->eip = 0x698717u; recomp_jump(c, 0x698719u); return;
}

void fn_00698719(X86 *RECOMP_CTX c) {
    c->eip = 0x698719u; recomp_jump(c, 0x69871du); return;  /* 00698719 JMP 0x69871d */
}

void fn_0069871b(X86 *RECOMP_CTX c) {
    {   /* 0069871b XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x69871bu; recomp_jump(c, 0x69871du); return;
}

void fn_0069871d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0069871d MOV EAX,dword ptr [ESI] */
    c->eip = 0x69871du; recomp_jump(c, 0x69871fu); return;
}

void fn_0069871f(X86 *RECOMP_CTX c) {
    {   /* 0069871f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x69871fu; recomp_jump(c, 0x698720u); return;
}

void fn_00698720(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00698720 MOV ECX,ESI */
    c->eip = 0x698720u; recomp_jump(c, 0x698722u); return;
}

void fn_00698722(X86 *RECOMP_CTX c) {
    {   /* 00698722 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x698725u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x698722u; recomp_jump(c, 0x698725u); return;
}

void fn_00698725(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00698725 MOV EDI,EAX */
    c->eip = 0x698725u; recomp_jump(c, 0x698727u); return;
}

void fn_00698727(X86 *RECOMP_CTX c) {
    {   /* 00698727 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x698727u; recomp_jump(c, 0x698729u); return;
}

void fn_00698729(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x698729u; recomp_jump(c, 0x698732u); return; }  /* 00698729 JNE 0x698732 */
    c->eip = 0x698729u; recomp_jump(c, 0x69872bu); return;
}

void fn_0069872b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0069872b MOV EAX,dword ptr [ESI] */
    c->eip = 0x69872bu; recomp_jump(c, 0x69872du); return;
}

void fn_0069872d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0069872d MOV ECX,ESI */
    c->eip = 0x69872du; recomp_jump(c, 0x69872fu); return;
}

void fn_0069872f(X86 *RECOMP_CTX c) {
    {   /* 0069872f CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x698732u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x69872fu; recomp_jump(c, 0x698732u); return;
}

void fn_00698732(X86 *RECOMP_CTX c) {
    {   /* 00698732 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x698732u; recomp_jump(c, 0x698733u); return;
}

void fn_00698733(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00698733 MOV EAX,EDI */
    c->eip = 0x698733u; recomp_jump(c, 0x698735u); return;
}

void fn_00698735(X86 *RECOMP_CTX c) {
    {   /* 00698735 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x698735u; recomp_jump(c, 0x698736u); return;
}

void fn_00698736(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00698736 RET */
}

void fn_00699450(X86 *RECOMP_CTX c) {
    {   /* 00699450 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x699450u; recomp_jump(c, 0x699451u); return;
}

void fn_00699451(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00699451 MOV EBP,ESP */
    c->eip = 0x699451u; recomp_jump(c, 0x699453u); return;
}

void fn_00699453(X86 *RECOMP_CTX c) {
    {   /* 00699453 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x699453u; recomp_jump(c, 0x699455u); return;
}

void fn_00699455(X86 *RECOMP_CTX c) {
    {   /* 00699455 PUSH 0x83fc70 */
        uint32_t v_ = 0x83fc70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x699455u; recomp_jump(c, 0x69945au); return;
}

void fn_0069945a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0069945a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x69945au; recomp_jump(c, 0x699460u); return;
}

void fn_00699460(X86 *RECOMP_CTX c) {
    {   /* 00699460 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x699460u; recomp_jump(c, 0x699461u); return;
}

void fn_00699461(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 00699461 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x699461u; recomp_jump(c, 0x699468u); return;
}

void fn_00699468(X86 *RECOMP_CTX c) {
    {   /* 00699468 SUB ESP,0x1c */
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
    c->eip = 0x699468u; recomp_jump(c, 0x69946bu); return;
}

void fn_0069946b(X86 *RECOMP_CTX c) {
    {   /* 0069946b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x69946bu; recomp_jump(c, 0x69946cu); return;
}

void fn_0069946c(X86 *RECOMP_CTX c) {
    {   /* 0069946c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x69946cu; recomp_jump(c, 0x69946du); return;
}

void fn_0069946d(X86 *RECOMP_CTX c) {
    {   /* 0069946d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x69946du; recomp_jump(c, 0x69946eu); return;
}

void fn_0069946e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0069946e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x69946eu; recomp_jump(c, 0x699471u); return;
}

void fn_00699471(X86 *RECOMP_CTX c) {
    {   /* 00699471 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x699471u; recomp_jump(c, 0x699473u); return;
}

void fn_00699473(X86 *RECOMP_CTX c) {
    {   /* 00699473 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x699478u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x699473u; recomp_jump(c, 0x699478u); return;
}

void fn_00699478(X86 *RECOMP_CTX c) {
    {   /* 00699478 ADD ESP,0x4 */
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
    c->eip = 0x699478u; recomp_jump(c, 0x69947bu); return;
}

void fn_0069947b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0069947b MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x69947bu; recomp_jump(c, 0x69947eu); return;
}

void fn_0069947e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 0069947e MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x69947eu; recomp_jump(c, 0x699485u); return;
}

void fn_00699485(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00699485 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x699485u; recomp_jump(c, 0x699488u); return;
}

void fn_00699488(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00699488 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x699488u; recomp_jump(c, 0x69948bu); return;
}

void fn_0069948b(X86 *RECOMP_CTX c) {
    {   /* 0069948b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x69948bu; recomp_jump(c, 0x69948du); return;
}

void fn_0069948d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x69948du; recomp_jump(c, 0x699491u); return; }  /* 0069948d JE 0x699491 */
    c->eip = 0x69948du; recomp_jump(c, 0x69948fu); return;
}

void fn_0069948f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0069948f MOV dword ptr [EAX],EAX */
    c->eip = 0x69948fu; recomp_jump(c, 0x699491u); return;
}

void fn_00699491(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 00699491 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x699491u; recomp_jump(c, 0x699498u); return;
}

void fn_00699498(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 00699498 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x699498u; recomp_jump(c, 0x69949bu); return;
}

void fn_0069949b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 0069949b MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x69949bu; recomp_jump(c, 0x69949eu); return;
}

void fn_0069949e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0069949e MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x69949eu; recomp_jump(c, 0x6994a1u); return;
}

void fn_006994a1(X86 *RECOMP_CTX c) {
    {   /* 006994a1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6994a1u; recomp_jump(c, 0x6994a3u); return;
}

void fn_006994a3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6994a3u; recomp_jump(c, 0x6994a7u); return; }  /* 006994a3 JE 0x6994a7 */
    c->eip = 0x6994a3u; recomp_jump(c, 0x6994a5u); return;
}

void fn_006994a5(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 006994a5 MOV dword ptr [ECX],EAX */
    c->eip = 0x6994a5u; recomp_jump(c, 0x6994a7u); return;
}

void fn_006994a7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 006994a7 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x6994a7u; recomp_jump(c, 0x6994aeu); return;
}

void fn_006994ae(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006994ae MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6994aeu; recomp_jump(c, 0x6994b1u); return;
}

void fn_006994b1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006994b1 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x6994b1u; recomp_jump(c, 0x6994b8u); return;
}

void fn_006994b8(X86 *RECOMP_CTX c) {
    {   /* 006994b8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6994b8u; recomp_jump(c, 0x6994b9u); return;
}

void fn_006994b9(X86 *RECOMP_CTX c) {
    {   /* 006994b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6994b9u; recomp_jump(c, 0x6994bau); return;
}

void fn_006994ba(X86 *RECOMP_CTX c) {
    {   /* 006994ba POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6994bau; recomp_jump(c, 0x6994bbu); return;
}

void fn_006994bb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 006994bb MOV ESP,EBP */
    c->eip = 0x6994bbu; recomp_jump(c, 0x6994bdu); return;
}

void fn_006994bd(X86 *RECOMP_CTX c) {
    {   /* 006994bd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6994bdu; recomp_jump(c, 0x6994beu); return;
}

void fn_006994be(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006994be RET */
}

void fn_006995e0(X86 *RECOMP_CTX c) {
    {   /* 006995e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6995e0u; recomp_jump(c, 0x6995e1u); return;
}

void fn_006995e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 006995e1 MOV EBP,ESP */
    c->eip = 0x6995e1u; recomp_jump(c, 0x6995e3u); return;
}

void fn_006995e3(X86 *RECOMP_CTX c) {
    {   /* 006995e3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6995e3u; recomp_jump(c, 0x6995e5u); return;
}

void fn_006995e5(X86 *RECOMP_CTX c) {
    {   /* 006995e5 PUSH 0x83fc90 */
        uint32_t v_ = 0x83fc90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6995e5u; recomp_jump(c, 0x6995eau); return;
}

void fn_006995ea(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 006995ea MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x6995eau; recomp_jump(c, 0x6995f0u); return;
}

void fn_006995f0(X86 *RECOMP_CTX c) {
    {   /* 006995f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6995f0u; recomp_jump(c, 0x6995f1u); return;
}

void fn_006995f1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 006995f1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x6995f1u; recomp_jump(c, 0x6995f8u); return;
}

void fn_006995f8(X86 *RECOMP_CTX c) {
    {   /* 006995f8 SUB ESP,0x24 */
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
    c->eip = 0x6995f8u; recomp_jump(c, 0x6995fbu); return;
}

void fn_006995fb(X86 *RECOMP_CTX c) {
    {   /* 006995fb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6995fbu; recomp_jump(c, 0x6995fcu); return;
}

void fn_006995fc(X86 *RECOMP_CTX c) {
    {   /* 006995fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6995fcu; recomp_jump(c, 0x6995fdu); return;
}

void fn_006995fd(X86 *RECOMP_CTX c) {
    {   /* 006995fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6995fdu; recomp_jump(c, 0x6995feu); return;
}

void fn_006995fe(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006995fe MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x6995feu; recomp_jump(c, 0x699601u); return;
}

void fn_00699601(X86 *RECOMP_CTX c) {
    {   /* 00699601 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x699601u; recomp_jump(c, 0x699603u); return;
}

void fn_00699603(X86 *RECOMP_CTX c) {
    {   /* 00699603 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x699608u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x699603u; recomp_jump(c, 0x699608u); return;
}

void fn_00699608(X86 *RECOMP_CTX c) {
    {   /* 00699608 ADD ESP,0x4 */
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
    c->eip = 0x699608u; recomp_jump(c, 0x69960bu); return;
}

void fn_0069960b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0069960b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x69960bu; recomp_jump(c, 0x69960eu); return;
}

void fn_0069960e(X86 *RECOMP_CTX c) {
    {   /* 0069960e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x69960eu; recomp_jump(c, 0x699610u); return;
}

void fn_00699610(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 00699610 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x699610u; recomp_jump(c, 0x699613u); return;
}

void fn_00699613(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 00699613 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x699613u; recomp_jump(c, 0x699616u); return;
}

void fn_00699616(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00699616 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x699616u; recomp_jump(c, 0x699619u); return;
}

void fn_00699619(X86 *RECOMP_CTX c) {
    {   /* 00699619 CMP EAX,EDX */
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
    c->eip = 0x699619u; recomp_jump(c, 0x69961bu); return;
}

void fn_0069961b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x69961bu; recomp_jump(c, 0x69961fu); return; }  /* 0069961b JE 0x69961f */
    c->eip = 0x69961bu; recomp_jump(c, 0x69961du); return;
}

void fn_0069961d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0069961d MOV dword ptr [EAX],EDX */
    c->eip = 0x69961du; recomp_jump(c, 0x69961fu); return;
}

void fn_0069961f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 0069961f MOV EBX,0x1 */
    c->eip = 0x69961fu; recomp_jump(c, 0x699624u); return;
}

void fn_00699624(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00699624 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x699624u; recomp_jump(c, 0x699627u); return;
}

void fn_00699627(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 00699627 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x699627u; recomp_jump(c, 0x69962au); return;
}

void fn_0069962a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0069962a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x69962au; recomp_jump(c, 0x69962du); return;
}

void fn_0069962d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0069962d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x69962du; recomp_jump(c, 0x699630u); return;
}

void fn_00699630(X86 *RECOMP_CTX c) {
    {   /* 00699630 CMP ECX,EDX */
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
    c->eip = 0x699630u; recomp_jump(c, 0x699632u); return;
}

void fn_00699632(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x699632u; recomp_jump(c, 0x699636u); return; }  /* 00699632 JE 0x699636 */
    c->eip = 0x699632u; recomp_jump(c, 0x699634u); return;
}

void fn_00699634(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 00699634 MOV dword ptr [ECX],EDX */
    c->eip = 0x699634u; recomp_jump(c, 0x699636u); return;
}

void fn_00699636(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 00699636 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x699636u; recomp_jump(c, 0x69963du); return;
}

void fn_0069963d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 0069963d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x69963du; recomp_jump(c, 0x699640u); return;
}

void fn_00699640(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 00699640 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x699640u; recomp_jump(c, 0x699643u); return;
}

void fn_00699643(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 00699643 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x699643u; recomp_jump(c, 0x699646u); return;
}

void fn_00699646(X86 *RECOMP_CTX c) {
    {   /* 00699646 CMP ECX,EDX */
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
    c->eip = 0x699646u; recomp_jump(c, 0x699648u); return;
}

void fn_00699648(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x699648u; recomp_jump(c, 0x69964cu); return; }  /* 00699648 JE 0x69964c */
    c->eip = 0x699648u; recomp_jump(c, 0x69964au); return;
}

void fn_0069964a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0069964a MOV dword ptr [ECX],EDX */
    c->eip = 0x69964au; recomp_jump(c, 0x69964cu); return;
}

void fn_0069964c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0069964c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x69964cu; recomp_jump(c, 0x699653u); return;
}

void fn_00699653(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x38u), (uint8_t)((uint8_t)c->r[3]));  /* 00699653 MOV byte ptr [EAX + 0x38],BL */
    c->eip = 0x699653u; recomp_jump(c, 0x699656u); return;
}

void fn_00699656(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x39u), (uint8_t)((uint8_t)c->r[2]));  /* 00699656 MOV byte ptr [EAX + 0x39],DL */
    c->eip = 0x699656u; recomp_jump(c, 0x699659u); return;
}

void fn_00699659(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00699659 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x699659u; recomp_jump(c, 0x69965cu); return;
}

void fn_0069965c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0069965c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x69965cu; recomp_jump(c, 0x699663u); return;
}

void fn_00699663(X86 *RECOMP_CTX c) {
    {   /* 00699663 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x699663u; recomp_jump(c, 0x699664u); return;
}

void fn_00699664(X86 *RECOMP_CTX c) {
    {   /* 00699664 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x699664u; recomp_jump(c, 0x699665u); return;
}

void fn_00699665(X86 *RECOMP_CTX c) {
    {   /* 00699665 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x699665u; recomp_jump(c, 0x699666u); return;
}

void fn_00699666(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00699666 MOV ESP,EBP */
    c->eip = 0x699666u; recomp_jump(c, 0x699668u); return;
}

void fn_00699668(X86 *RECOMP_CTX c) {
    {   /* 00699668 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x699668u; recomp_jump(c, 0x699669u); return;
}

void fn_00699669(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00699669 RET */
}

void fn_00699680(X86 *RECOMP_CTX c) {
    {   /* 00699680 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x699680u; recomp_jump(c, 0x699681u); return;
}

void fn_00699681(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00699681 MOV EBP,ESP */
    c->eip = 0x699681u; recomp_jump(c, 0x699683u); return;
}

void fn_00699683(X86 *RECOMP_CTX c) {
    {   /* 00699683 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x699683u; recomp_jump(c, 0x699685u); return;
}

void fn_00699685(X86 *RECOMP_CTX c) {
    {   /* 00699685 PUSH 0x83fca0 */
        uint32_t v_ = 0x83fca0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x699685u; recomp_jump(c, 0x69968au); return;
}

void fn_0069968a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0069968a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x69968au; recomp_jump(c, 0x699690u); return;
}

void fn_00699690(X86 *RECOMP_CTX c) {
    {   /* 00699690 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x699690u; recomp_jump(c, 0x699691u); return;
}

void fn_00699691(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 00699691 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x699691u; recomp_jump(c, 0x699698u); return;
}

void fn_00699698(X86 *RECOMP_CTX c) {
    {   /* 00699698 SUB ESP,0x24 */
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
    c->eip = 0x699698u; recomp_jump(c, 0x69969bu); return;
}

void fn_0069969b(X86 *RECOMP_CTX c) {
    {   /* 0069969b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x69969bu; recomp_jump(c, 0x69969cu); return;
}

void fn_0069969c(X86 *RECOMP_CTX c) {
    {   /* 0069969c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x69969cu; recomp_jump(c, 0x69969du); return;
}

void fn_0069969d(X86 *RECOMP_CTX c) {
    {   /* 0069969d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x69969du; recomp_jump(c, 0x69969eu); return;
}

void fn_0069969e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0069969e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x69969eu; recomp_jump(c, 0x6996a1u); return;
}

void fn_006996a1(X86 *RECOMP_CTX c) {
    {   /* 006996a1 PUSH 0x48 */
        uint32_t v_ = 0x48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6996a1u; recomp_jump(c, 0x6996a3u); return;
}

void fn_006996a3(X86 *RECOMP_CTX c) {
    {   /* 006996a3 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6996a8u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6996a3u; recomp_jump(c, 0x6996a8u); return;
}

void fn_006996a8(X86 *RECOMP_CTX c) {
    {   /* 006996a8 ADD ESP,0x4 */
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
    c->eip = 0x6996a8u; recomp_jump(c, 0x6996abu); return;
}

void fn_006996ab(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006996ab MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x6996abu; recomp_jump(c, 0x6996aeu); return;
}

void fn_006996ae(X86 *RECOMP_CTX c) {
    {   /* 006996ae XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6996aeu; recomp_jump(c, 0x6996b0u); return;
}

void fn_006996b0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 006996b0 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x6996b0u; recomp_jump(c, 0x6996b3u); return;
}

void fn_006996b3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 006996b3 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x6996b3u; recomp_jump(c, 0x6996b6u); return;
}

void fn_006996b6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 006996b6 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x6996b6u; recomp_jump(c, 0x6996b9u); return;
}

void fn_006996b9(X86 *RECOMP_CTX c) {
    {   /* 006996b9 CMP EAX,EDX */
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
    c->eip = 0x6996b9u; recomp_jump(c, 0x6996bbu); return;
}

void fn_006996bb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6996bbu; recomp_jump(c, 0x6996bfu); return; }  /* 006996bb JE 0x6996bf */
    c->eip = 0x6996bbu; recomp_jump(c, 0x6996bdu); return;
}

void fn_006996bd(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 006996bd MOV dword ptr [EAX],EDX */
    c->eip = 0x6996bdu; recomp_jump(c, 0x6996bfu); return;
}

void fn_006996bf(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 006996bf MOV EBX,0x1 */
    c->eip = 0x6996bfu; recomp_jump(c, 0x6996c4u); return;
}

void fn_006996c4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 006996c4 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x6996c4u; recomp_jump(c, 0x6996c7u); return;
}

void fn_006996c7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 006996c7 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x6996c7u; recomp_jump(c, 0x6996cau); return;
}

void fn_006996ca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 006996ca LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x6996cau; recomp_jump(c, 0x6996cdu); return;
}

void fn_006996cd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 006996cd MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x6996cdu; recomp_jump(c, 0x6996d0u); return;
}

void fn_006996d0(X86 *RECOMP_CTX c) {
    {   /* 006996d0 CMP ECX,EDX */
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
    c->eip = 0x6996d0u; recomp_jump(c, 0x6996d2u); return;
}

void fn_006996d2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6996d2u; recomp_jump(c, 0x6996d6u); return; }  /* 006996d2 JE 0x6996d6 */
    c->eip = 0x6996d2u; recomp_jump(c, 0x6996d4u); return;
}

void fn_006996d4(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 006996d4 MOV dword ptr [ECX],EDX */
    c->eip = 0x6996d4u; recomp_jump(c, 0x6996d6u); return;
}

void fn_006996d6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 006996d6 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x6996d6u; recomp_jump(c, 0x6996ddu); return;
}

void fn_006996dd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 006996dd MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x6996ddu; recomp_jump(c, 0x6996e0u); return;
}

void fn_006996e0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 006996e0 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x6996e0u; recomp_jump(c, 0x6996e3u); return;
}

void fn_006996e3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 006996e3 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x6996e3u; recomp_jump(c, 0x6996e6u); return;
}

void fn_006996e6(X86 *RECOMP_CTX c) {
    {   /* 006996e6 CMP ECX,EDX */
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
    c->eip = 0x6996e6u; recomp_jump(c, 0x6996e8u); return;
}

void fn_006996e8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6996e8u; recomp_jump(c, 0x6996ecu); return; }  /* 006996e8 JE 0x6996ec */
    c->eip = 0x6996e8u; recomp_jump(c, 0x6996eau); return;
}

void fn_006996ea(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 006996ea MOV dword ptr [ECX],EDX */
    c->eip = 0x6996eau; recomp_jump(c, 0x6996ecu); return;
}

void fn_006996ec(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 006996ec MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x6996ecu; recomp_jump(c, 0x6996f3u); return;
}

void fn_006996f3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x44u), (uint8_t)((uint8_t)c->r[3]));  /* 006996f3 MOV byte ptr [EAX + 0x44],BL */
    c->eip = 0x6996f3u; recomp_jump(c, 0x6996f6u); return;
}

void fn_006996f6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x45u), (uint8_t)((uint8_t)c->r[2]));  /* 006996f6 MOV byte ptr [EAX + 0x45],DL */
    c->eip = 0x6996f6u; recomp_jump(c, 0x6996f9u); return;
}

void fn_006996f9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006996f9 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6996f9u; recomp_jump(c, 0x6996fcu); return;
}

void fn_006996fc(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006996fc MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x6996fcu; recomp_jump(c, 0x699703u); return;
}

void fn_00699703(X86 *RECOMP_CTX c) {
    {   /* 00699703 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x699703u; recomp_jump(c, 0x699704u); return;
}

void fn_00699704(X86 *RECOMP_CTX c) {
    {   /* 00699704 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x699704u; recomp_jump(c, 0x699705u); return;
}

void fn_00699705(X86 *RECOMP_CTX c) {
    {   /* 00699705 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x699705u; recomp_jump(c, 0x699706u); return;
}

void fn_00699706(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00699706 MOV ESP,EBP */
    c->eip = 0x699706u; recomp_jump(c, 0x699708u); return;
}

void fn_00699708(X86 *RECOMP_CTX c) {
    {   /* 00699708 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x699708u; recomp_jump(c, 0x699709u); return;
}

void fn_00699709(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00699709 RET */
}

void fn_0069c940(X86 *RECOMP_CTX c) {
    {   /* 0069c940 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x69c940u; recomp_jump(c, 0x69c941u); return;
}

void fn_0069c941(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0069c941 MOV EBP,ESP */
    c->eip = 0x69c941u; recomp_jump(c, 0x69c943u); return;
}

void fn_0069c943(X86 *RECOMP_CTX c) {
    {   /* 0069c943 SUB ESP,0x1c */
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
    c->eip = 0x69c943u; recomp_jump(c, 0x69c946u); return;
}

void fn_0069c946(X86 *RECOMP_CTX c) {
    {   /* 0069c946 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x69c946u; recomp_jump(c, 0x69c947u); return;
}

void fn_0069c947(X86 *RECOMP_CTX c) {
    {   /* 0069c947 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x69c947u; recomp_jump(c, 0x69c948u); return;
}

void fn_0069c948(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0069c948 MOV ESI,ECX */
    c->eip = 0x69c948u; recomp_jump(c, 0x69c94au); return;
}

void fn_0069c94a(X86 *RECOMP_CTX c) {
    {   /* 0069c94a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x69c94au; recomp_jump(c, 0x69c94bu); return;
}

void fn_0069c94b(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x8u);  /* 0069c94b LEA EDI,dword ptr [ESI + 0x8] */
    c->eip = 0x69c94bu; recomp_jump(c, 0x69c94eu); return;
}

void fn_0069c94e(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x910950u));  /* 0069c94e MOV dword ptr [ESI],0x910950 */
    c->eip = 0x69c94eu; recomp_jump(c, 0x69c954u); return;
}

void fn_0069c954(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0069c954 MOV ECX,EDI */
    c->eip = 0x69c954u; recomp_jump(c, 0x69c956u); return;
}

void fn_0069c956(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 0069c956 MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x69c956u; recomp_jump(c, 0x69c95du); return;
}

void fn_0069c95d(X86 *RECOMP_CTX c) {
    {   /* 0069c95d CALL 0x6995e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x69c962u);
        recomp_call(c, 0x6995e0u);
    }
    c->eip = 0x69c95du; recomp_jump(c, 0x69c962u); return;
}

void fn_0069c962(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 0069c962 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x69c962u; recomp_jump(c, 0x69c965u); return;
}

void fn_0069c965(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x39u), (uint8_t)(0x1u));  /* 0069c965 MOV byte ptr [EAX + 0x39],0x1 */
    c->eip = 0x69c965u; recomp_jump(c, 0x69c969u); return;
}

void fn_0069c969(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0069c969 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x69c969u; recomp_jump(c, 0x69c96cu); return;
}

void fn_0069c96c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 0069c96c MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x69c96cu; recomp_jump(c, 0x69c96fu); return;
}

void fn_0069c96f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0069c96f MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x69c96fu; recomp_jump(c, 0x69c972u); return;
}

void fn_0069c972(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0069c972 MOV dword ptr [EAX],EAX */
    c->eip = 0x69c972u; recomp_jump(c, 0x69c974u); return;
}

void fn_0069c974(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0069c974 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x69c974u; recomp_jump(c, 0x69c977u); return;
}

void fn_0069c977(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 0069c977 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x69c977u; recomp_jump(c, 0x69c97au); return;
}

void fn_0069c97a(X86 *RECOMP_CTX c) {
    {   /* 0069c97a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x69c97au; recomp_jump(c, 0x69c97cu); return;
}

void fn_0069c97c(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 0069c97c MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x69c97cu; recomp_jump(c, 0x69c97fu); return;
}

void fn_0069c97f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 0069c97f MOV dword ptr [ESI + 0x14],EBX */
    c->eip = 0x69c97fu; recomp_jump(c, 0x69c982u); return;
}

void fn_0069c982(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x28u);  /* 0069c982 LEA EDI,dword ptr [ESI + 0x28] */
    c->eip = 0x69c982u; recomp_jump(c, 0x69c985u); return;
}

void fn_0069c985(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0069c985 MOV ECX,EDI */
    c->eip = 0x69c985u; recomp_jump(c, 0x69c987u); return;
}

void fn_0069c987(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[3]));  /* 0069c987 MOV dword ptr [ESI + 0x1c],EBX */
    c->eip = 0x69c987u; recomp_jump(c, 0x69c98au); return;
}

void fn_0069c98a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[3]));  /* 0069c98a MOV dword ptr [ESI + 0x20],EBX */
    c->eip = 0x69c98au; recomp_jump(c, 0x69c98du); return;
}

void fn_0069c98d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[3]));  /* 0069c98d MOV dword ptr [ESI + 0x24],EBX */
    c->eip = 0x69c98du; recomp_jump(c, 0x69c990u); return;
}

void fn_0069c990(X86 *RECOMP_CTX c) {
    {   /* 0069c990 CALL 0x699450 */
        c->r[4] -= 4; wr32(c->r[4], 0x69c995u);
        recomp_call(c, 0x699450u);
    }
    c->eip = 0x69c990u; recomp_jump(c, 0x69c995u); return;
}

void fn_0069c995(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 0069c995 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x69c995u; recomp_jump(c, 0x69c998u); return;
}

void fn_0069c998(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 0069c998 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x69c998u; recomp_jump(c, 0x69c99bu); return;
}

void fn_0069c99b(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x34u);  /* 0069c99b LEA EDI,dword ptr [ESI + 0x34] */
    c->eip = 0x69c99bu; recomp_jump(c, 0x69c99eu); return;
}

void fn_0069c99e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0069c99e MOV ECX,EDI */
    c->eip = 0x69c99eu; recomp_jump(c, 0x69c9a0u); return;
}

void fn_0069c9a0(X86 *RECOMP_CTX c) {
    {   /* 0069c9a0 CALL 0x699680 */
        c->r[4] -= 4; wr32(c->r[4], 0x69c9a5u);
        recomp_call(c, 0x699680u);
    }
    c->eip = 0x69c9a0u; recomp_jump(c, 0x69c9a5u); return;
}

void fn_0069c9a5(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 0069c9a5 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x69c9a5u; recomp_jump(c, 0x69c9a8u); return;
}

void fn_0069c9a8(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x45u), (uint8_t)(0x1u));  /* 0069c9a8 MOV byte ptr [EAX + 0x45],0x1 */
    c->eip = 0x69c9a8u; recomp_jump(c, 0x69c9acu); return;
}

void fn_0069c9ac(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0069c9ac MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x69c9acu; recomp_jump(c, 0x69c9afu); return;
}

void fn_0069c9af(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 0069c9af MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x69c9afu; recomp_jump(c, 0x69c9b2u); return;
}

void fn_0069c9b2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0069c9b2 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x69c9b2u; recomp_jump(c, 0x69c9b5u); return;
}

void fn_0069c9b5(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0069c9b5 MOV dword ptr [EAX],EAX */
    c->eip = 0x69c9b5u; recomp_jump(c, 0x69c9b7u); return;
}

void fn_0069c9b7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0069c9b7 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x69c9b7u; recomp_jump(c, 0x69c9bau); return;
}

void fn_0069c9ba(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 0069c9ba MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x69c9bau; recomp_jump(c, 0x69c9bdu); return;
}

void fn_0069c9bd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x40u);  /* 0069c9bd LEA ECX,dword ptr [ESI + 0x40] */
    c->eip = 0x69c9bdu; recomp_jump(c, 0x69c9c0u); return;
}

void fn_0069c9c0(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 0069c9c0 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x69c9c0u; recomp_jump(c, 0x69c9c3u); return;
}

void fn_0069c9c3(X86 *RECOMP_CTX c) {
    {   /* 0069c9c3 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x69c9c9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x69c9c3u; recomp_jump(c, 0x69c9c9u); return;
}

void fn_0069c9c9(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x5cu);  /* 0069c9c9 LEA EDI,dword ptr [ESI + 0x5c] */
    c->eip = 0x69c9c9u; recomp_jump(c, 0x69c9ccu); return;
}

void fn_0069c9cc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0069c9cc MOV ECX,EDI */
    c->eip = 0x69c9ccu; recomp_jump(c, 0x69c9ceu); return;
}

void fn_0069c9ce(X86 *RECOMP_CTX c) {
    {   /* 0069c9ce CALL 0x4055f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x69c9d3u);
        recomp_call(c, 0x4055f0u);
    }
    c->eip = 0x69c9ceu; recomp_jump(c, 0x69c9d3u); return;
}

void fn_0069c9d3(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 0069c9d3 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x69c9d3u; recomp_jump(c, 0x69c9d6u); return;
}

void fn_0069c9d6(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 0069c9d6 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x69c9d6u; recomp_jump(c, 0x69c9d9u); return;
}

void fn_0069c9d9(X86 *RECOMP_CTX c) {
    {   /* 0069c9d9 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x69c9d9u; recomp_jump(c, 0x69c9deu); return;
}

void fn_0069c9de(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0069c9de LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x69c9deu; recomp_jump(c, 0x69c9e1u); return;
}

void fn_0069c9e1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[3]));  /* 0069c9e1 MOV dword ptr [ESI + 0x68],EBX */
    c->eip = 0x69c9e1u; recomp_jump(c, 0x69c9e4u); return;
}

void fn_0069c9e4(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x6cu), (uint8_t)((uint8_t)c->r[3]));  /* 0069c9e4 MOV byte ptr [ESI + 0x6c],BL */
    c->eip = 0x69c9e4u; recomp_jump(c, 0x69c9e7u); return;
}

void fn_0069c9e7(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x6du), (uint8_t)((uint8_t)c->r[3]));  /* 0069c9e7 MOV byte ptr [ESI + 0x6d],BL */
    c->eip = 0x69c9e7u; recomp_jump(c, 0x69c9eau); return;
}

void fn_0069c9ea(X86 *RECOMP_CTX c) {
    {   /* 0069c9ea CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x69c9f0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x69c9eau; recomp_jump(c, 0x69c9f0u); return;
}

void fn_0069c9f0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0069c9f0 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x69c9f0u; recomp_jump(c, 0x69c9f3u); return;
}

void fn_0069c9f3(X86 *RECOMP_CTX c) {
    {   /* 0069c9f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x69c9f3u; recomp_jump(c, 0x69c9f4u); return;
}

void fn_0069c9f4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0069c9f4 MOV ECX,ESI */
    c->eip = 0x69c9f4u; recomp_jump(c, 0x69c9f6u); return;
}

void fn_0069c9f6(X86 *RECOMP_CTX c) {
    {   /* 0069c9f6 CALL 0x69b1c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x69c9fbu);
        recomp_call(c, 0x69b1c0u);
    }
    c->eip = 0x69c9f6u; recomp_jump(c, 0x69c9fbu); return;
}

void fn_0069c9fb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0069c9fb LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x69c9fbu; recomp_jump(c, 0x69c9feu); return;
}

void fn_0069c9fe(X86 *RECOMP_CTX c) {
    {   /* 0069c9fe CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x69ca04u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x69c9feu; recomp_jump(c, 0x69ca04u); return;
}

void fn_0069ca04(X86 *RECOMP_CTX c) {
    {   /* 0069ca04 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x69ca04u; recomp_jump(c, 0x69ca05u); return;
}

void fn_0069ca05(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0069ca05 MOV EAX,ESI */
    c->eip = 0x69ca05u; recomp_jump(c, 0x69ca07u); return;
}

void fn_0069ca07(X86 *RECOMP_CTX c) {
    {   /* 0069ca07 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x69ca07u; recomp_jump(c, 0x69ca08u); return;
}

void fn_0069ca08(X86 *RECOMP_CTX c) {
    {   /* 0069ca08 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x69ca08u; recomp_jump(c, 0x69ca09u); return;
}

void fn_0069ca09(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0069ca09 MOV ESP,EBP */
    c->eip = 0x69ca09u; recomp_jump(c, 0x69ca0bu); return;
}

void fn_0069ca0b(X86 *RECOMP_CTX c) {
    {   /* 0069ca0b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x69ca0bu; recomp_jump(c, 0x69ca0cu); return;
}

void fn_0069ca0c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0069ca0c RET */
}

void fn_006a48a0(X86 *RECOMP_CTX c) {
    {   /* 006a48a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a48a0u; recomp_jump(c, 0x6a48a1u); return;
}

void fn_006a48a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 006a48a1 MOV EBP,ESP */
    c->eip = 0x6a48a1u; recomp_jump(c, 0x6a48a3u); return;
}

void fn_006a48a3(X86 *RECOMP_CTX c) {
    {   /* 006a48a3 SUB ESP,0x100 */
        uint32_t a_ = c->r[4], b_ = 0x100u;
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
    c->eip = 0x6a48a3u; recomp_jump(c, 0x6a48a9u); return;
}

void fn_006a48a9(X86 *RECOMP_CTX c) {
    {   /* 006a48a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a48a9u; recomp_jump(c, 0x6a48aau); return;
}

void fn_006a48aa(X86 *RECOMP_CTX c) {
    {   /* 006a48aa XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6a48aau; recomp_jump(c, 0x6a48acu); return;
}

void fn_006a48ac(X86 *RECOMP_CTX c) {
    {   /* 006a48ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a48acu; recomp_jump(c, 0x6a48adu); return;
}

void fn_006a48ad(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 006a48ad MOV ESI,ECX */
    c->eip = 0x6a48adu; recomp_jump(c, 0x6a48afu); return;
}

void fn_006a48af(X86 *RECOMP_CTX c) {
    {   /* 006a48af PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a48afu; recomp_jump(c, 0x6a48b0u); return;
}

void fn_006a48b0(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x911548u));  /* 006a48b0 MOV dword ptr [ESI],0x911548 */
    c->eip = 0x6a48b0u; recomp_jump(c, 0x6a48b6u); return;
}

void fn_006a48b6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 006a48b6 MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x6a48b6u; recomp_jump(c, 0x6a48bdu); return;
}

void fn_006a48bd(X86 *RECOMP_CTX c) {
    c->r[7] = 0x10u;  /* 006a48bd MOV EDI,0x10 */
    c->eip = 0x6a48bdu; recomp_jump(c, 0x6a48c2u); return;
}

void fn_006a48c2(X86 *RECOMP_CTX c) {
    {   /* 006a48c2 PUSH 0x1400 */
        uint32_t v_ = 0x1400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a48c2u; recomp_jump(c, 0x6a48c7u); return;
}

void fn_006a48c7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[3]));  /* 006a48c7 MOV dword ptr [ESI + 0x10],EBX */
    c->eip = 0x6a48c7u; recomp_jump(c, 0x6a48cau); return;
}

void fn_006a48ca(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 006a48ca MOV dword ptr [ESI + 0x14],EBX */
    c->eip = 0x6a48cau; recomp_jump(c, 0x6a48cdu); return;
}

void fn_006a48cd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 006a48cd MOV dword ptr [ESI + 0x18],EBX */
    c->eip = 0x6a48cdu; recomp_jump(c, 0x6a48d0u); return;
}

void fn_006a48d0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[3]));  /* 006a48d0 MOV dword ptr [ESI + 0x1c],EBX */
    c->eip = 0x6a48d0u; recomp_jump(c, 0x6a48d3u); return;
}

void fn_006a48d3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[3]));  /* 006a48d3 MOV dword ptr [ESI + 0x20],EBX */
    c->eip = 0x6a48d3u; recomp_jump(c, 0x6a48d6u); return;
}

void fn_006a48d6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[3]));  /* 006a48d6 MOV dword ptr [ESI + 0x24],EBX */
    c->eip = 0x6a48d6u; recomp_jump(c, 0x6a48d9u); return;
}

void fn_006a48d9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[3]));  /* 006a48d9 MOV dword ptr [ESI + 0x28],EBX */
    c->eip = 0x6a48d9u; recomp_jump(c, 0x6a48dcu); return;
}

void fn_006a48dc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[7]));  /* 006a48dc MOV dword ptr [ESI + 0x2c],EDI */
    c->eip = 0x6a48dcu; recomp_jump(c, 0x6a48dfu); return;
}

void fn_006a48df(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[3]));  /* 006a48df MOV dword ptr [ESI + 0x30],EBX */
    c->eip = 0x6a48dfu; recomp_jump(c, 0x6a48e2u); return;
}

void fn_006a48e2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[3]));  /* 006a48e2 MOV dword ptr [ESI + 0x34],EBX */
    c->eip = 0x6a48e2u; recomp_jump(c, 0x6a48e5u); return;
}

void fn_006a48e5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[3]));  /* 006a48e5 MOV dword ptr [ESI + 0x38],EBX */
    c->eip = 0x6a48e5u; recomp_jump(c, 0x6a48e8u); return;
}

void fn_006a48e8(X86 *RECOMP_CTX c) {
    {   /* 006a48e8 CALL 0x402cf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a48edu);
        recomp_call(c, 0x402cf0u);
    }
    c->eip = 0x6a48e8u; recomp_jump(c, 0x6a48edu); return;
}

void fn_006a48ed(X86 *RECOMP_CTX c) {
    {   /* 006a48ed ADD ESP,0x4 */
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
    c->eip = 0x6a48edu; recomp_jump(c, 0x6a48f0u); return;
}

void fn_006a48f0(X86 *RECOMP_CTX c) {
    {   /* 006a48f0 CMP EAX,EBX */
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
    c->eip = 0x6a48f0u; recomp_jump(c, 0x6a48f2u); return;
}

void fn_006a48f2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 006a48f2 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x6a48f2u; recomp_jump(c, 0x6a48f5u); return;
}

void fn_006a48f5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6a48f5u; recomp_jump(c, 0x6a492eu); return; }  /* 006a48f5 JE 0x6a492e */
    c->eip = 0x6a48f5u; recomp_jump(c, 0x6a48f7u); return;
}

void fn_006a48f7(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + 0x130u);  /* 006a48f7 LEA EDX,dword ptr [EAX + 0x130] */
    c->eip = 0x6a48f7u; recomp_jump(c, 0x6a48fdu); return;
}

void fn_006a48fd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 006a48fd MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x6a48fdu; recomp_jump(c, 0x6a4900u); return;
}

void fn_006a4900(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 006a4900 MOV dword ptr [EDX + -0x8],EBX */
    c->eip = 0x6a4900u; recomp_jump(c, 0x6a4903u); return;
}

void fn_006a4903(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 006a4903 MOV dword ptr [EDX + -0x4],EBX */
    c->eip = 0x6a4903u; recomp_jump(c, 0x6a4906u); return;
}

void fn_006a4906(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[3]));  /* 006a4906 MOV dword ptr [EDX],EBX */
    c->eip = 0x6a4906u; recomp_jump(c, 0x6a4908u); return;
}

void fn_006a4908(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[3]));  /* 006a4908 MOV dword ptr [EDX + 0x4],EBX */
    c->eip = 0x6a4908u; recomp_jump(c, 0x6a490bu); return;
}

void fn_006a490b(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x8u), (uint8_t)((uint8_t)c->r[3]));  /* 006a490b MOV byte ptr [EDX + 0x8],BL */
    c->eip = 0x6a490bu; recomp_jump(c, 0x6a490eu); return;
}

void fn_006a490e(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[2] + 0xfffffed0u);  /* 006a490e LEA EDI,dword ptr [EDX + -0x130] */
    c->eip = 0x6a490eu; recomp_jump(c, 0x6a4914u); return;
}

void fn_006a4914(X86 *RECOMP_CTX c) {
    {   /* 006a4914 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6a4914u; recomp_jump(c, 0x6a4916u); return;
}

void fn_006a4916(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4au;  /* 006a4916 MOV ECX,0x4a */
    c->eip = 0x6a4916u; recomp_jump(c, 0x6a491bu); return;
}

void fn_006a491b(X86 *RECOMP_CTX c) {
    {   /* 006a491b ADD EDX,0x140 */
        uint32_t a_ = c->r[2], b_ = 0x140u;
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
    c->eip = 0x6a491bu; recomp_jump(c, 0x6a4921u); return;
}

void fn_006a4921(X86 *RECOMP_CTX c) {
    {   /* 006a4921 SUB dword ptr [EBP + -0x4],0x1 */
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
    c->eip = 0x6a4921u; recomp_jump(c, 0x6a4925u); return;
}

void fn_006a4925(X86 *RECOMP_CTX c) {
    rep_stosd(c);  /* 006a4925 STOSD.REP */
    c->eip = 0x6a4925u; recomp_jump(c, 0x6a4927u); return;
}

void fn_006a4927(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6a4927u; recomp_jump(c, 0x6a4900u); return; }  /* 006a4927 JNE 0x6a4900 */
    c->eip = 0x6a4927u; recomp_jump(c, 0x6a4929u); return;
}

void fn_006a4929(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 006a4929 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x6a4929u; recomp_jump(c, 0x6a492cu); return;
}

void fn_006a492c(X86 *RECOMP_CTX c) {
    c->eip = 0x6a492cu; recomp_jump(c, 0x6a4930u); return;  /* 006a492c JMP 0x6a4930 */
}

void fn_006a492e(X86 *RECOMP_CTX c) {
    {   /* 006a492e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6a492eu; recomp_jump(c, 0x6a4930u); return;
}

void fn_006a4930(X86 *RECOMP_CTX c) {
    {   /* 006a4930 CMP EAX,EBX */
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
    c->eip = 0x6a4930u; recomp_jump(c, 0x6a4932u); return;
}

void fn_006a4932(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 006a4932 MOV dword ptr [ESI + 0x30],EAX */
    c->eip = 0x6a4932u; recomp_jump(c, 0x6a4935u); return;
}

void fn_006a4935(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6a4935u; recomp_jump(c, 0x6a4999u); return; }  /* 006a4935 JNE 0x6a4999 */
    c->eip = 0x6a4935u; recomp_jump(c, 0x6a4937u); return;
}

void fn_006a4937(X86 *RECOMP_CTX c) {
    {   /* 006a4937 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a4937u; recomp_jump(c, 0x6a493cu); return;
}

void fn_006a493c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 006a493c LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6a493cu; recomp_jump(c, 0x6a493fu); return;
}

void fn_006a493f(X86 *RECOMP_CTX c) {
    {   /* 006a493f CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6a4945u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6a493fu; recomp_jump(c, 0x6a4945u); return;
}

void fn_006a4945(X86 *RECOMP_CTX c) {
    {   /* 006a4945 PUSH 0x9115a8 */
        uint32_t v_ = 0x9115a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a4945u; recomp_jump(c, 0x6a494au); return;
}

void fn_006a494a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006a494a LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6a494au; recomp_jump(c, 0x6a494du); return;
}

void fn_006a494d(X86 *RECOMP_CTX c) {
    {   /* 006a494d CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6a4953u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6a494du; recomp_jump(c, 0x6a4953u); return;
}

void fn_006a4953(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006a4953 LEA EAX,dword ptr [EBP + -0x40] */
    c->eip = 0x6a4953u; recomp_jump(c, 0x6a4956u); return;
}

void fn_006a4956(X86 *RECOMP_CTX c) {
    {   /* 006a4956 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a4956u; recomp_jump(c, 0x6a4957u); return;
}

void fn_006a4957(X86 *RECOMP_CTX c) {
    {   /* 006a4957 PUSH 0x26 */
        uint32_t v_ = 0x26u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a4957u; recomp_jump(c, 0x6a4959u); return;
}

void fn_006a4959(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006a4959 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6a4959u; recomp_jump(c, 0x6a495cu); return;
}

void fn_006a495c(X86 *RECOMP_CTX c) {
    {   /* 006a495c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a495cu; recomp_jump(c, 0x6a495du); return;
}

void fn_006a495d(X86 *RECOMP_CTX c) {
    {   /* 006a495d PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a495du; recomp_jump(c, 0x6a495fu); return;
}

void fn_006a495f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 006a495f LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x6a495fu; recomp_jump(c, 0x6a4965u); return;
}

void fn_006a4965(X86 *RECOMP_CTX c) {
    {   /* 006a4965 CALL 0x454b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a496au);
        recomp_call(c, 0x454b90u);
    }
    c->eip = 0x6a4965u; recomp_jump(c, 0x6a496au); return;
}

void fn_006a496a(X86 *RECOMP_CTX c) {
    {   /* 006a496a ADD EAX,0x40 */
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
    c->eip = 0x6a496au; recomp_jump(c, 0x6a496du); return;
}

void fn_006a496d(X86 *RECOMP_CTX c) {
    {   /* 006a496d PUSH 0x91160c */
        uint32_t v_ = 0x91160cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a496du; recomp_jump(c, 0x6a4972u); return;
}

void fn_006a4972(X86 *RECOMP_CTX c) {
    {   /* 006a4972 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a4972u; recomp_jump(c, 0x6a4973u); return;
}

void fn_006a4973(X86 *RECOMP_CTX c) {
    {   /* 006a4973 CALL dword ptr [0x87f328] */
        uint32_t t_ = rd32(0x87f328u);
        c->r[4] -= 4; wr32(c->r[4], 0x6a4979u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6a4973u; recomp_jump(c, 0x6a4979u); return;
}

void fn_006a4979(X86 *RECOMP_CTX c) {
    {   /* 006a4979 ADD ESP,0x8 */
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
    c->eip = 0x6a4979u; recomp_jump(c, 0x6a497cu); return;
}

void fn_006a497c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 006a497c LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x6a497cu; recomp_jump(c, 0x6a4982u); return;
}

void fn_006a4982(X86 *RECOMP_CTX c) {
    {   /* 006a4982 CALL 0x455000 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a4987u);
        recomp_call(c, 0x455000u);
    }
    c->eip = 0x6a4982u; recomp_jump(c, 0x6a4987u); return;
}

void fn_006a4987(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006a4987 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6a4987u; recomp_jump(c, 0x6a498au); return;
}

void fn_006a498a(X86 *RECOMP_CTX c) {
    {   /* 006a498a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x6a4990u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6a498au; recomp_jump(c, 0x6a4990u); return;
}

void fn_006a4990(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 006a4990 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6a4990u; recomp_jump(c, 0x6a4993u); return;
}

void fn_006a4993(X86 *RECOMP_CTX c) {
    {   /* 006a4993 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x6a4999u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6a4993u; recomp_jump(c, 0x6a4999u); return;
}

void fn_006a4999(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0x2cu));  /* 006a4999 MOV EDI,dword ptr [ESI + 0x2c] */
    c->eip = 0x6a4999u; recomp_jump(c, 0x6a499cu); return;
}

void fn_006a499c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7] * 8u;  /* 006a499c LEA EAX,dword ptr [EDI*0x8] */
    c->eip = 0x6a499cu; recomp_jump(c, 0x6a49a3u); return;
}

void fn_006a49a3(X86 *RECOMP_CTX c) {
    {   /* 006a49a3 SUB EAX,EDI */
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
    c->eip = 0x6a49a3u; recomp_jump(c, 0x6a49a5u); return;
}

void fn_006a49a5(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + c->r[0] * 4u);  /* 006a49a5 LEA EDX,dword ptr [EAX + EAX*0x4] */
    c->eip = 0x6a49a5u; recomp_jump(c, 0x6a49a8u); return;
}

void fn_006a49a8(X86 *RECOMP_CTX c) {
    {   /* 006a49a8 ADD EDX,EDX */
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
    c->eip = 0x6a49a8u; recomp_jump(c, 0x6a49aau); return;
}

void fn_006a49aa(X86 *RECOMP_CTX c) {
    {   /* 006a49aa ADD EDX,EDX */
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
    c->eip = 0x6a49aau; recomp_jump(c, 0x6a49acu); return;
}

void fn_006a49ac(X86 *RECOMP_CTX c) {
    {   /* 006a49ac ADD EDX,EDX */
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
    c->eip = 0x6a49acu; recomp_jump(c, 0x6a49aeu); return;
}

void fn_006a49ae(X86 *RECOMP_CTX c) {
    {   /* 006a49ae PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a49aeu; recomp_jump(c, 0x6a49afu); return;
}

void fn_006a49af(X86 *RECOMP_CTX c) {
    {   /* 006a49af CALL 0x402cf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a49b4u);
        recomp_call(c, 0x402cf0u);
    }
    c->eip = 0x6a49afu; recomp_jump(c, 0x6a49b4u); return;
}

void fn_006a49b4(X86 *RECOMP_CTX c) {
    {   /* 006a49b4 ADD ESP,0x4 */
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
    c->eip = 0x6a49b4u; recomp_jump(c, 0x6a49b7u); return;
}

void fn_006a49b7(X86 *RECOMP_CTX c) {
    {   /* 006a49b7 CMP EAX,EBX */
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
    c->eip = 0x6a49b7u; recomp_jump(c, 0x6a49b9u); return;
}

void fn_006a49b9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 006a49b9 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x6a49b9u; recomp_jump(c, 0x6a49bcu); return;
}

void fn_006a49bc(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6a49bcu; recomp_jump(c, 0x6a49ffu); return; }  /* 006a49bc JE 0x6a49ff */
    c->eip = 0x6a49bcu; recomp_jump(c, 0x6a49beu); return;
}

void fn_006a49be(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0xffffffffu);  /* 006a49be LEA ECX,dword ptr [EDI + -0x1] */
    c->eip = 0x6a49beu; recomp_jump(c, 0x6a49c1u); return;
}

void fn_006a49c1(X86 *RECOMP_CTX c) {
    {   /* 006a49c1 CMP ECX,EBX */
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
    c->eip = 0x6a49c1u; recomp_jump(c, 0x6a49c3u); return;
}

void fn_006a49c3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6a49c3u; recomp_jump(c, 0x6a4a01u); return; }  /* 006a49c3 JL 0x6a4a01 */
    c->eip = 0x6a49c3u; recomp_jump(c, 0x6a49c5u); return;
}

void fn_006a49c5(X86 *RECOMP_CTX c) {
    {   /* 006a49c5 ADD ECX,0x1 */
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
    c->eip = 0x6a49c5u; recomp_jump(c, 0x6a49c8u); return;
}

void fn_006a49c8(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + 0x108u);  /* 006a49c8 LEA EDX,dword ptr [EAX + 0x108] */
    c->eip = 0x6a49c8u; recomp_jump(c, 0x6a49ceu); return;
}

void fn_006a49ce(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 006a49ce MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x6a49ceu; recomp_jump(c, 0x6a49d1u); return;
}

void fn_006a49d1(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 006a49d1 MOV dword ptr [EDX + -0x8],EBX */
    c->eip = 0x6a49d1u; recomp_jump(c, 0x6a49d4u); return;
}

void fn_006a49d4(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 006a49d4 MOV dword ptr [EDX + -0x4],EBX */
    c->eip = 0x6a49d4u; recomp_jump(c, 0x6a49d7u); return;
}

void fn_006a49d7(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[3]));  /* 006a49d7 MOV dword ptr [EDX],EBX */
    c->eip = 0x6a49d7u; recomp_jump(c, 0x6a49d9u); return;
}

void fn_006a49d9(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[3]));  /* 006a49d9 MOV dword ptr [EDX + 0x4],EBX */
    c->eip = 0x6a49d9u; recomp_jump(c, 0x6a49dcu); return;
}

void fn_006a49dc(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x8u), (uint8_t)((uint8_t)c->r[3]));  /* 006a49dc MOV byte ptr [EDX + 0x8],BL */
    c->eip = 0x6a49dcu; recomp_jump(c, 0x6a49dfu); return;
}

void fn_006a49df(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[2] + 0xfffffef8u);  /* 006a49df LEA EDI,dword ptr [EDX + -0x108] */
    c->eip = 0x6a49dfu; recomp_jump(c, 0x6a49e5u); return;
}

void fn_006a49e5(X86 *RECOMP_CTX c) {
    {   /* 006a49e5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6a49e5u; recomp_jump(c, 0x6a49e7u); return;
}

void fn_006a49e7(X86 *RECOMP_CTX c) {
    c->r[1] = 0x40u;  /* 006a49e7 MOV ECX,0x40 */
    c->eip = 0x6a49e7u; recomp_jump(c, 0x6a49ecu); return;
}

void fn_006a49ec(X86 *RECOMP_CTX c) {
    {   /* 006a49ec ADD EDX,0x118 */
        uint32_t a_ = c->r[2], b_ = 0x118u;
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
    c->eip = 0x6a49ecu; recomp_jump(c, 0x6a49f2u); return;
}

void fn_006a49f2(X86 *RECOMP_CTX c) {
    {   /* 006a49f2 SUB dword ptr [EBP + -0x4],0x1 */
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
    c->eip = 0x6a49f2u; recomp_jump(c, 0x6a49f6u); return;
}

void fn_006a49f6(X86 *RECOMP_CTX c) {
    rep_stosd(c);  /* 006a49f6 STOSD.REP */
    c->eip = 0x6a49f6u; recomp_jump(c, 0x6a49f8u); return;
}

void fn_006a49f8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6a49f8u; recomp_jump(c, 0x6a49d1u); return; }  /* 006a49f8 JNE 0x6a49d1 */
    c->eip = 0x6a49f8u; recomp_jump(c, 0x6a49fau); return;
}

void fn_006a49fa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 006a49fa MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x6a49fau; recomp_jump(c, 0x6a49fdu); return;
}

void fn_006a49fd(X86 *RECOMP_CTX c) {
    c->eip = 0x6a49fdu; recomp_jump(c, 0x6a4a01u); return;  /* 006a49fd JMP 0x6a4a01 */
}

void fn_006a49ff(X86 *RECOMP_CTX c) {
    {   /* 006a49ff XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6a49ffu; recomp_jump(c, 0x6a4a01u); return;
}

void fn_006a4a01(X86 *RECOMP_CTX c) {
    {   /* 006a4a01 CMP EAX,EBX */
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
    c->eip = 0x6a4a01u; recomp_jump(c, 0x6a4a03u); return;
}

void fn_006a4a03(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[0]));  /* 006a4a03 MOV dword ptr [ESI + 0x34],EAX */
    c->eip = 0x6a4a03u; recomp_jump(c, 0x6a4a06u); return;
}

void fn_006a4a06(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6a4a06u; recomp_jump(c, 0x6a4a6au); return; }  /* 006a4a06 JNE 0x6a4a6a */
    c->eip = 0x6a4a06u; recomp_jump(c, 0x6a4a08u); return;
}

void fn_006a4a08(X86 *RECOMP_CTX c) {
    {   /* 006a4a08 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a4a08u; recomp_jump(c, 0x6a4a0du); return;
}

void fn_006a4a0d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006a4a0d LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6a4a0du; recomp_jump(c, 0x6a4a10u); return;
}

void fn_006a4a10(X86 *RECOMP_CTX c) {
    {   /* 006a4a10 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6a4a16u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6a4a10u; recomp_jump(c, 0x6a4a16u); return;
}

void fn_006a4a16(X86 *RECOMP_CTX c) {
    {   /* 006a4a16 PUSH 0x9115a8 */
        uint32_t v_ = 0x9115a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a4a16u; recomp_jump(c, 0x6a4a1bu); return;
}

void fn_006a4a1b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 006a4a1b LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6a4a1bu; recomp_jump(c, 0x6a4a1eu); return;
}

void fn_006a4a1e(X86 *RECOMP_CTX c) {
    {   /* 006a4a1e CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6a4a24u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6a4a1eu; recomp_jump(c, 0x6a4a24u); return;
}

void fn_006a4a24(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 006a4a24 LEA EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x6a4a24u; recomp_jump(c, 0x6a4a27u); return;
}

void fn_006a4a27(X86 *RECOMP_CTX c) {
    {   /* 006a4a27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a4a27u; recomp_jump(c, 0x6a4a28u); return;
}

void fn_006a4a28(X86 *RECOMP_CTX c) {
    {   /* 006a4a28 PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a4a28u; recomp_jump(c, 0x6a4a2au); return;
}

void fn_006a4a2a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 006a4a2a LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6a4a2au; recomp_jump(c, 0x6a4a2du); return;
}

void fn_006a4a2d(X86 *RECOMP_CTX c) {
    {   /* 006a4a2d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a4a2du; recomp_jump(c, 0x6a4a2eu); return;
}

void fn_006a4a2e(X86 *RECOMP_CTX c) {
    {   /* 006a4a2e PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a4a2eu; recomp_jump(c, 0x6a4a30u); return;
}

void fn_006a4a30(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 006a4a30 LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x6a4a30u; recomp_jump(c, 0x6a4a36u); return;
}

void fn_006a4a36(X86 *RECOMP_CTX c) {
    {   /* 006a4a36 CALL 0x454b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a4a3bu);
        recomp_call(c, 0x454b90u);
    }
    c->eip = 0x6a4a36u; recomp_jump(c, 0x6a4a3bu); return;
}

void fn_006a4a3b(X86 *RECOMP_CTX c) {
    {   /* 006a4a3b ADD EAX,0x40 */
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
    c->eip = 0x6a4a3bu; recomp_jump(c, 0x6a4a3eu); return;
}

void fn_006a4a3e(X86 *RECOMP_CTX c) {
    {   /* 006a4a3e PUSH 0x91160c */
        uint32_t v_ = 0x91160cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a4a3eu; recomp_jump(c, 0x6a4a43u); return;
}

void fn_006a4a43(X86 *RECOMP_CTX c) {
    {   /* 006a4a43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a4a43u; recomp_jump(c, 0x6a4a44u); return;
}

void fn_006a4a44(X86 *RECOMP_CTX c) {
    {   /* 006a4a44 CALL dword ptr [0x87f328] */
        uint32_t t_ = rd32(0x87f328u);
        c->r[4] -= 4; wr32(c->r[4], 0x6a4a4au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6a4a44u; recomp_jump(c, 0x6a4a4au); return;
}

void fn_006a4a4a(X86 *RECOMP_CTX c) {
    {   /* 006a4a4a ADD ESP,0x8 */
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
    c->eip = 0x6a4a4au; recomp_jump(c, 0x6a4a4du); return;
}

void fn_006a4a4d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 006a4a4d LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x6a4a4du; recomp_jump(c, 0x6a4a53u); return;
}

void fn_006a4a53(X86 *RECOMP_CTX c) {
    {   /* 006a4a53 CALL 0x455000 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a4a58u);
        recomp_call(c, 0x455000u);
    }
    c->eip = 0x6a4a53u; recomp_jump(c, 0x6a4a58u); return;
}

void fn_006a4a58(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 006a4a58 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6a4a58u; recomp_jump(c, 0x6a4a5bu); return;
}

void fn_006a4a5b(X86 *RECOMP_CTX c) {
    {   /* 006a4a5b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x6a4a61u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6a4a5bu; recomp_jump(c, 0x6a4a61u); return;
}

void fn_006a4a61(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006a4a61 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6a4a61u; recomp_jump(c, 0x6a4a64u); return;
}

void fn_006a4a64(X86 *RECOMP_CTX c) {
    {   /* 006a4a64 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x6a4a6au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6a4a64u; recomp_jump(c, 0x6a4a6au); return;
}

void fn_006a4a6a(X86 *RECOMP_CTX c) {
    {   /* 006a4a6a PUSH 0x140 */
        uint32_t v_ = 0x140u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a4a6au; recomp_jump(c, 0x6a4a6fu); return;
}

void fn_006a4a6f(X86 *RECOMP_CTX c) {
    {   /* 006a4a6f CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a4a74u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6a4a6fu; recomp_jump(c, 0x6a4a74u); return;
}

void fn_006a4a74(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0];  /* 006a4a74 MOV EDX,EAX */
    c->eip = 0x6a4a74u; recomp_jump(c, 0x6a4a76u); return;
}

void fn_006a4a76(X86 *RECOMP_CTX c) {
    {   /* 006a4a76 ADD ESP,0x4 */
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
    c->eip = 0x6a4a76u; recomp_jump(c, 0x6a4a79u); return;
}

void fn_006a4a79(X86 *RECOMP_CTX c) {
    {   /* 006a4a79 CMP EDX,EBX */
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
    c->eip = 0x6a4a79u; recomp_jump(c, 0x6a4a7bu); return;
}

void fn_006a4a7b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6a4a7bu; recomp_jump(c, 0x6a4aa8u); return; }  /* 006a4a7b JE 0x6a4aa8 */
    c->eip = 0x6a4a7bu; recomp_jump(c, 0x6a4a7du); return;
}

void fn_006a4a7d(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4au;  /* 006a4a7d MOV ECX,0x4a */
    c->eip = 0x6a4a7du; recomp_jump(c, 0x6a4a82u); return;
}

void fn_006a4a82(X86 *RECOMP_CTX c) {
    {   /* 006a4a82 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6a4a82u; recomp_jump(c, 0x6a4a84u); return;
}

void fn_006a4a84(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2];  /* 006a4a84 MOV EDI,EDX */
    c->eip = 0x6a4a84u; recomp_jump(c, 0x6a4a86u); return;
}

void fn_006a4a86(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x128u), (uint32_t)(c->r[3]));  /* 006a4a86 MOV dword ptr [EDX + 0x128],EBX */
    c->eip = 0x6a4a86u; recomp_jump(c, 0x6a4a8cu); return;
}

void fn_006a4a8c(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x12cu), (uint32_t)(c->r[3]));  /* 006a4a8c MOV dword ptr [EDX + 0x12c],EBX */
    c->eip = 0x6a4a8cu; recomp_jump(c, 0x6a4a92u); return;
}

void fn_006a4a92(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x130u), (uint32_t)(c->r[3]));  /* 006a4a92 MOV dword ptr [EDX + 0x130],EBX */
    c->eip = 0x6a4a92u; recomp_jump(c, 0x6a4a98u); return;
}

void fn_006a4a98(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x134u), (uint32_t)(c->r[3]));  /* 006a4a98 MOV dword ptr [EDX + 0x134],EBX */
    c->eip = 0x6a4a98u; recomp_jump(c, 0x6a4a9eu); return;
}

void fn_006a4a9e(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x138u), (uint8_t)((uint8_t)c->r[3]));  /* 006a4a9e MOV byte ptr [EDX + 0x138],BL */
    c->eip = 0x6a4a9eu; recomp_jump(c, 0x6a4aa4u); return;
}

void fn_006a4aa4(X86 *RECOMP_CTX c) {
    rep_stosd(c);  /* 006a4aa4 STOSD.REP */
    c->eip = 0x6a4aa4u; recomp_jump(c, 0x6a4aa6u); return;
}

void fn_006a4aa6(X86 *RECOMP_CTX c) {
    c->eip = 0x6a4aa6u; recomp_jump(c, 0x6a4aaau); return;  /* 006a4aa6 JMP 0x6a4aaa */
}

void fn_006a4aa8(X86 *RECOMP_CTX c) {
    {   /* 006a4aa8 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6a4aa8u; recomp_jump(c, 0x6a4aaau); return;
}

void fn_006a4aaa(X86 *RECOMP_CTX c) {
    {   /* 006a4aaa PUSH 0x118 */
        uint32_t v_ = 0x118u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a4aaau; recomp_jump(c, 0x6a4aafu); return;
}

void fn_006a4aaf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[2]));  /* 006a4aaf MOV dword ptr [ESI + 0x8],EDX */
    c->eip = 0x6a4aafu; recomp_jump(c, 0x6a4ab2u); return;
}

void fn_006a4ab2(X86 *RECOMP_CTX c) {
    {   /* 006a4ab2 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a4ab7u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6a4ab2u; recomp_jump(c, 0x6a4ab7u); return;
}

void fn_006a4ab7(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0];  /* 006a4ab7 MOV EDX,EAX */
    c->eip = 0x6a4ab7u; recomp_jump(c, 0x6a4ab9u); return;
}

void fn_006a4ab9(X86 *RECOMP_CTX c) {
    {   /* 006a4ab9 ADD ESP,0x4 */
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
    c->eip = 0x6a4ab9u; recomp_jump(c, 0x6a4abcu); return;
}

void fn_006a4abc(X86 *RECOMP_CTX c) {
    {   /* 006a4abc CMP EDX,EBX */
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
    c->eip = 0x6a4abcu; recomp_jump(c, 0x6a4abeu); return;
}

void fn_006a4abe(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6a4abeu; recomp_jump(c, 0x6a4aebu); return; }  /* 006a4abe JE 0x6a4aeb */
    c->eip = 0x6a4abeu; recomp_jump(c, 0x6a4ac0u); return;
}

void fn_006a4ac0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x40u;  /* 006a4ac0 MOV ECX,0x40 */
    c->eip = 0x6a4ac0u; recomp_jump(c, 0x6a4ac5u); return;
}

void fn_006a4ac5(X86 *RECOMP_CTX c) {
    {   /* 006a4ac5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6a4ac5u; recomp_jump(c, 0x6a4ac7u); return;
}

void fn_006a4ac7(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2];  /* 006a4ac7 MOV EDI,EDX */
    c->eip = 0x6a4ac7u; recomp_jump(c, 0x6a4ac9u); return;
}

void fn_006a4ac9(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x100u), (uint32_t)(c->r[3]));  /* 006a4ac9 MOV dword ptr [EDX + 0x100],EBX */
    c->eip = 0x6a4ac9u; recomp_jump(c, 0x6a4acfu); return;
}

void fn_006a4acf(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x104u), (uint32_t)(c->r[3]));  /* 006a4acf MOV dword ptr [EDX + 0x104],EBX */
    c->eip = 0x6a4acfu; recomp_jump(c, 0x6a4ad5u); return;
}

void fn_006a4ad5(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x108u), (uint32_t)(c->r[3]));  /* 006a4ad5 MOV dword ptr [EDX + 0x108],EBX */
    c->eip = 0x6a4ad5u; recomp_jump(c, 0x6a4adbu); return;
}

void fn_006a4adb(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x10cu), (uint32_t)(c->r[3]));  /* 006a4adb MOV dword ptr [EDX + 0x10c],EBX */
    c->eip = 0x6a4adbu; recomp_jump(c, 0x6a4ae1u); return;
}

void fn_006a4ae1(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x110u), (uint8_t)((uint8_t)c->r[3]));  /* 006a4ae1 MOV byte ptr [EDX + 0x110],BL */
    c->eip = 0x6a4ae1u; recomp_jump(c, 0x6a4ae7u); return;
}

void fn_006a4ae7(X86 *RECOMP_CTX c) {
    rep_stosd(c);  /* 006a4ae7 STOSD.REP */
    c->eip = 0x6a4ae7u; recomp_jump(c, 0x6a4ae9u); return;
}

void fn_006a4ae9(X86 *RECOMP_CTX c) {
    c->eip = 0x6a4ae9u; recomp_jump(c, 0x6a4aedu); return;  /* 006a4ae9 JMP 0x6a4aed */
}

void fn_006a4aeb(X86 *RECOMP_CTX c) {
    {   /* 006a4aeb XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6a4aebu; recomp_jump(c, 0x6a4aedu); return;
}

void fn_006a4aed(X86 *RECOMP_CTX c) {
    {   /* 006a4aed CMP dword ptr [ESI + 0x8],EBX */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    c->eip = 0x6a4aedu; recomp_jump(c, 0x6a4af0u); return;
}

void fn_006a4af0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[2]));  /* 006a4af0 MOV dword ptr [ESI + 0xc],EDX */
    c->eip = 0x6a4af0u; recomp_jump(c, 0x6a4af3u); return;
}

void fn_006a4af3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6a4af3u; recomp_jump(c, 0x6a4af9u); return; }  /* 006a4af3 JE 0x6a4af9 */
    c->eip = 0x6a4af3u; recomp_jump(c, 0x6a4af5u); return;
}

void fn_006a4af5(X86 *RECOMP_CTX c) {
    {   /* 006a4af5 CMP EDX,EBX */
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
    c->eip = 0x6a4af5u; recomp_jump(c, 0x6a4af7u); return;
}

void fn_006a4af7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6a4af7u; recomp_jump(c, 0x6a4b5bu); return; }  /* 006a4af7 JNE 0x6a4b5b */
    c->eip = 0x6a4af7u; recomp_jump(c, 0x6a4af9u); return;
}

void fn_006a4af9(X86 *RECOMP_CTX c) {
    {   /* 006a4af9 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a4af9u; recomp_jump(c, 0x6a4afeu); return;
}

void fn_006a4afe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006a4afe LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6a4afeu; recomp_jump(c, 0x6a4b01u); return;
}

void fn_006a4b01(X86 *RECOMP_CTX c) {
    {   /* 006a4b01 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6a4b07u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6a4b01u; recomp_jump(c, 0x6a4b07u); return;
}

void fn_006a4b07(X86 *RECOMP_CTX c) {
    {   /* 006a4b07 PUSH 0x9115a8 */
        uint32_t v_ = 0x9115a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a4b07u; recomp_jump(c, 0x6a4b0cu); return;
}

void fn_006a4b0c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 006a4b0c LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6a4b0cu; recomp_jump(c, 0x6a4b0fu); return;
}

void fn_006a4b0f(X86 *RECOMP_CTX c) {
    {   /* 006a4b0f CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6a4b15u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6a4b0fu; recomp_jump(c, 0x6a4b15u); return;
}

void fn_006a4b15(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 006a4b15 LEA EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x6a4b15u; recomp_jump(c, 0x6a4b18u); return;
}

void fn_006a4b18(X86 *RECOMP_CTX c) {
    {   /* 006a4b18 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a4b18u; recomp_jump(c, 0x6a4b19u); return;
}

void fn_006a4b19(X86 *RECOMP_CTX c) {
    {   /* 006a4b19 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a4b19u; recomp_jump(c, 0x6a4b1bu); return;
}

void fn_006a4b1b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006a4b1b LEA EAX,dword ptr [EBP + -0x40] */
    c->eip = 0x6a4b1bu; recomp_jump(c, 0x6a4b1eu); return;
}

void fn_006a4b1e(X86 *RECOMP_CTX c) {
    {   /* 006a4b1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a4b1eu; recomp_jump(c, 0x6a4b1fu); return;
}

void fn_006a4b1f(X86 *RECOMP_CTX c) {
    {   /* 006a4b1f PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a4b1fu; recomp_jump(c, 0x6a4b21u); return;
}

void fn_006a4b21(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 006a4b21 LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x6a4b21u; recomp_jump(c, 0x6a4b27u); return;
}

void fn_006a4b27(X86 *RECOMP_CTX c) {
    {   /* 006a4b27 CALL 0x454b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a4b2cu);
        recomp_call(c, 0x454b90u);
    }
    c->eip = 0x6a4b27u; recomp_jump(c, 0x6a4b2cu); return;
}

void fn_006a4b2c(X86 *RECOMP_CTX c) {
    {   /* 006a4b2c ADD EAX,0x40 */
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
    c->eip = 0x6a4b2cu; recomp_jump(c, 0x6a4b2fu); return;
}

void fn_006a4b2f(X86 *RECOMP_CTX c) {
    {   /* 006a4b2f PUSH 0x9115f4 */
        uint32_t v_ = 0x9115f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a4b2fu; recomp_jump(c, 0x6a4b34u); return;
}

void fn_006a4b34(X86 *RECOMP_CTX c) {
    {   /* 006a4b34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6a4b34u; recomp_jump(c, 0x6a4b35u); return;
}

void fn_006a4b35(X86 *RECOMP_CTX c) {
    {   /* 006a4b35 CALL dword ptr [0x87f328] */
        uint32_t t_ = rd32(0x87f328u);
        c->r[4] -= 4; wr32(c->r[4], 0x6a4b3bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6a4b35u; recomp_jump(c, 0x6a4b3bu); return;
}

void fn_006a4b3b(X86 *RECOMP_CTX c) {
    {   /* 006a4b3b ADD ESP,0x8 */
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
    c->eip = 0x6a4b3bu; recomp_jump(c, 0x6a4b3eu); return;
}

void fn_006a4b3e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 006a4b3e LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x6a4b3eu; recomp_jump(c, 0x6a4b44u); return;
}

void fn_006a4b44(X86 *RECOMP_CTX c) {
    {   /* 006a4b44 CALL 0x455000 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a4b49u);
        recomp_call(c, 0x455000u);
    }
    c->eip = 0x6a4b44u; recomp_jump(c, 0x6a4b49u); return;
}

void fn_006a4b49(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 006a4b49 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6a4b49u; recomp_jump(c, 0x6a4b4cu); return;
}

void fn_006a4b4c(X86 *RECOMP_CTX c) {
    {   /* 006a4b4c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x6a4b52u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6a4b4cu; recomp_jump(c, 0x6a4b52u); return;
}

void fn_006a4b52(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006a4b52 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6a4b52u; recomp_jump(c, 0x6a4b55u); return;
}

void fn_006a4b55(X86 *RECOMP_CTX c) {
    {   /* 006a4b55 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x6a4b5bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6a4b55u; recomp_jump(c, 0x6a4b5bu); return;
}

void fn_006a4b5b(X86 *RECOMP_CTX c) {
    {   /* 006a4b5b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6a4b5bu; recomp_jump(c, 0x6a4b5cu); return;
}

void fn_006a4b5c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 006a4b5c MOV EAX,ESI */
    c->eip = 0x6a4b5cu; recomp_jump(c, 0x6a4b5eu); return;
}

void fn_006a4b5e(X86 *RECOMP_CTX c) {
    {   /* 006a4b5e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6a4b5eu; recomp_jump(c, 0x6a4b5fu); return;
}

void fn_006a4b5f(X86 *RECOMP_CTX c) {
    {   /* 006a4b5f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6a4b5fu; recomp_jump(c, 0x6a4b60u); return;
}

void fn_006a4b60(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 006a4b60 MOV ESP,EBP */
    c->eip = 0x6a4b60u; recomp_jump(c, 0x6a4b62u); return;
}

void fn_006a4b62(X86 *RECOMP_CTX c) {
    {   /* 006a4b62 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6a4b62u; recomp_jump(c, 0x6a4b63u); return;
}

void fn_006a4b63(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006a4b63 RET */
}

void fn_006abe71(X86 *RECOMP_CTX c) {
    {   /* 006abe71 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6abe71u; recomp_jump(c, 0x6abe73u); return;
}

void fn_006abe73(X86 *RECOMP_CTX c) {
    {   /* 006abe73 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6abe73u; recomp_jump(c, 0x6abe74u); return;
}

void fn_006abe74(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 006abe74 MOV EDI,ECX */
    c->eip = 0x6abe74u; recomp_jump(c, 0x6abe76u); return;
}

void fn_006abe76(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6abe76u; recomp_jump(c, 0x6abe7cu); return; }  /* 006abe76 JE 0x6abe7c */
    c->eip = 0x6abe76u; recomp_jump(c, 0x6abe78u); return;
}

void fn_006abe78(X86 *RECOMP_CTX c) {
    {   /* 006abe78 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6abe78u; recomp_jump(c, 0x6abe7au); return;
}

void fn_006abe7a(X86 *RECOMP_CTX c) {
    {   /* 006abe7a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6abe7au; recomp_jump(c, 0x6abe7bu); return;
}

void fn_006abe7b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006abe7b RET */
}

void fn_006abe7c(X86 *RECOMP_CTX c) {
    {   /* 006abe7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6abe7cu; recomp_jump(c, 0x6abe7du); return;
}

void fn_006abe7d(X86 *RECOMP_CTX c) {
    {   /* 006abe7d PUSH 0x70 */
        uint32_t v_ = 0x70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6abe7du; recomp_jump(c, 0x6abe7fu); return;
}

void fn_006abe7f(X86 *RECOMP_CTX c) {
    {   /* 006abe7f CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6abe84u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6abe7fu; recomp_jump(c, 0x6abe84u); return;
}

void fn_006abe84(X86 *RECOMP_CTX c) {
    {   /* 006abe84 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6abe84u; recomp_jump(c, 0x6abe86u); return;
}

void fn_006abe86(X86 *RECOMP_CTX c) {
    {   /* 006abe86 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x6abe86u; recomp_jump(c, 0x6abe87u); return;
}

void fn_006abe87(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6abe87u; recomp_jump(c, 0x6abe94u); return; }  /* 006abe87 JE 0x6abe94 */
    c->eip = 0x6abe87u; recomp_jump(c, 0x6abe89u); return;
}

void fn_006abe89(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 006abe89 MOV ECX,EAX */
    c->eip = 0x6abe89u; recomp_jump(c, 0x6abe8bu); return;
}

void fn_006abe8b(X86 *RECOMP_CTX c) {
    {   /* 006abe8b CALL 0x69c940 */
        c->r[4] -= 4; wr32(c->r[4], 0x6abe90u);
        recomp_call(c, 0x69c940u);
    }
    c->eip = 0x6abe8bu; recomp_jump(c, 0x6abe90u); return;
}

void fn_006abe90(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 006abe90 MOV ESI,EAX */
    c->eip = 0x6abe90u; recomp_jump(c, 0x6abe92u); return;
}

void fn_006abe92(X86 *RECOMP_CTX c) {
    c->eip = 0x6abe92u; recomp_jump(c, 0x6abe96u); return;  /* 006abe92 JMP 0x6abe96 */
}

void fn_006abe94(X86 *RECOMP_CTX c) {
    {   /* 006abe94 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6abe94u; recomp_jump(c, 0x6abe96u); return;
}

void fn_006abe96(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006abe96 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6abe96u; recomp_jump(c, 0x6abe98u); return;
}

void fn_006abe98(X86 *RECOMP_CTX c) {
    {   /* 006abe98 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6abe98u; recomp_jump(c, 0x6abe99u); return;
}

void fn_006abe99(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006abe99 MOV ECX,ESI */
    c->eip = 0x6abe99u; recomp_jump(c, 0x6abe9bu); return;
}

void fn_006abe9b(X86 *RECOMP_CTX c) {
    {   /* 006abe9b CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6abe9eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6abe9bu; recomp_jump(c, 0x6abe9eu); return;
}

void fn_006abe9e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 006abe9e MOV EDI,EAX */
    c->eip = 0x6abe9eu; recomp_jump(c, 0x6abea0u); return;
}

void fn_006abea0(X86 *RECOMP_CTX c) {
    {   /* 006abea0 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6abea0u; recomp_jump(c, 0x6abea2u); return;
}

void fn_006abea2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6abea2u; recomp_jump(c, 0x6abeabu); return; }  /* 006abea2 JNE 0x6abeab */
    c->eip = 0x6abea2u; recomp_jump(c, 0x6abea4u); return;
}

void fn_006abea4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006abea4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6abea4u; recomp_jump(c, 0x6abea6u); return;
}

void fn_006abea6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006abea6 MOV ECX,ESI */
    c->eip = 0x6abea6u; recomp_jump(c, 0x6abea8u); return;
}

void fn_006abea8(X86 *RECOMP_CTX c) {
    {   /* 006abea8 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6abeabu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6abea8u; recomp_jump(c, 0x6abeabu); return;
}

void fn_006abeab(X86 *RECOMP_CTX c) {
    {   /* 006abeab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6abeabu; recomp_jump(c, 0x6abeacu); return;
}

void fn_006abeac(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 006abeac MOV EAX,EDI */
    c->eip = 0x6abeacu; recomp_jump(c, 0x6abeaeu); return;
}

void fn_006abeae(X86 *RECOMP_CTX c) {
    {   /* 006abeae POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6abeaeu; recomp_jump(c, 0x6abeafu); return;
}

void fn_006abeaf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006abeaf RET */
}

void fn_006abeb0(X86 *RECOMP_CTX c) {
    {   /* 006abeb0 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6abeb0u; recomp_jump(c, 0x6abeb2u); return;
}

void fn_006abeb2(X86 *RECOMP_CTX c) {
    {   /* 006abeb2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6abeb2u; recomp_jump(c, 0x6abeb3u); return;
}

void fn_006abeb3(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 006abeb3 MOV EDI,ECX */
    c->eip = 0x6abeb3u; recomp_jump(c, 0x6abeb5u); return;
}

void fn_006abeb5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6abeb5u; recomp_jump(c, 0x6abebbu); return; }  /* 006abeb5 JE 0x6abebb */
    c->eip = 0x6abeb5u; recomp_jump(c, 0x6abeb7u); return;
}

void fn_006abeb7(X86 *RECOMP_CTX c) {
    {   /* 006abeb7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6abeb7u; recomp_jump(c, 0x6abeb9u); return;
}

void fn_006abeb9(X86 *RECOMP_CTX c) {
    {   /* 006abeb9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6abeb9u; recomp_jump(c, 0x6abebau); return;
}

void fn_006abeba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006abeba RET */
}

void fn_006abebb(X86 *RECOMP_CTX c) {
    {   /* 006abebb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6abebbu; recomp_jump(c, 0x6abebcu); return;
}

void fn_006abebc(X86 *RECOMP_CTX c) {
    {   /* 006abebc PUSH 0x48 */
        uint32_t v_ = 0x48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6abebcu; recomp_jump(c, 0x6abebeu); return;
}

void fn_006abebe(X86 *RECOMP_CTX c) {
    {   /* 006abebe CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6abec3u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6abebeu; recomp_jump(c, 0x6abec3u); return;
}

void fn_006abec3(X86 *RECOMP_CTX c) {
    {   /* 006abec3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6abec3u; recomp_jump(c, 0x6abec5u); return;
}

void fn_006abec5(X86 *RECOMP_CTX c) {
    {   /* 006abec5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x6abec5u; recomp_jump(c, 0x6abec6u); return;
}

void fn_006abec6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6abec6u; recomp_jump(c, 0x6abed3u); return; }  /* 006abec6 JE 0x6abed3 */
    c->eip = 0x6abec6u; recomp_jump(c, 0x6abec8u); return;
}

void fn_006abec8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 006abec8 MOV ECX,EAX */
    c->eip = 0x6abec8u; recomp_jump(c, 0x6abecau); return;
}

void fn_006abeca(X86 *RECOMP_CTX c) {
    {   /* 006abeca CALL 0x6cb850 */
        c->r[4] -= 4; wr32(c->r[4], 0x6abecfu);
        recomp_call(c, 0x6cb850u);
    }
    c->eip = 0x6abecau; recomp_jump(c, 0x6abecfu); return;
}

void fn_006abecf(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 006abecf MOV ESI,EAX */
    c->eip = 0x6abecfu; recomp_jump(c, 0x6abed1u); return;
}

void fn_006abed1(X86 *RECOMP_CTX c) {
    c->eip = 0x6abed1u; recomp_jump(c, 0x6abed5u); return;  /* 006abed1 JMP 0x6abed5 */
}

void fn_006abed3(X86 *RECOMP_CTX c) {
    {   /* 006abed3 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6abed3u; recomp_jump(c, 0x6abed5u); return;
}

void fn_006abed5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006abed5 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6abed5u; recomp_jump(c, 0x6abed7u); return;
}

void fn_006abed7(X86 *RECOMP_CTX c) {
    {   /* 006abed7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6abed7u; recomp_jump(c, 0x6abed8u); return;
}

void fn_006abed8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006abed8 MOV ECX,ESI */
    c->eip = 0x6abed8u; recomp_jump(c, 0x6abedau); return;
}

void fn_006abeda(X86 *RECOMP_CTX c) {
    {   /* 006abeda CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6abeddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6abedau; recomp_jump(c, 0x6abeddu); return;
}

void fn_006abedd(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 006abedd MOV EDI,EAX */
    c->eip = 0x6abeddu; recomp_jump(c, 0x6abedfu); return;
}

void fn_006abedf(X86 *RECOMP_CTX c) {
    {   /* 006abedf TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6abedfu; recomp_jump(c, 0x6abee1u); return;
}

void fn_006abee1(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6abee1u; recomp_jump(c, 0x6abeeau); return; }  /* 006abee1 JNE 0x6abeea */
    c->eip = 0x6abee1u; recomp_jump(c, 0x6abee3u); return;
}

void fn_006abee3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006abee3 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6abee3u; recomp_jump(c, 0x6abee5u); return;
}

void fn_006abee5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006abee5 MOV ECX,ESI */
    c->eip = 0x6abee5u; recomp_jump(c, 0x6abee7u); return;
}

void fn_006abee7(X86 *RECOMP_CTX c) {
    {   /* 006abee7 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6abeeau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6abee7u; recomp_jump(c, 0x6abeeau); return;
}

void fn_006abeea(X86 *RECOMP_CTX c) {
    {   /* 006abeea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6abeeau; recomp_jump(c, 0x6abeebu); return;
}

void fn_006abeeb(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 006abeeb MOV EAX,EDI */
    c->eip = 0x6abeebu; recomp_jump(c, 0x6abeedu); return;
}

void fn_006abeed(X86 *RECOMP_CTX c) {
    {   /* 006abeed POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6abeedu; recomp_jump(c, 0x6abeeeu); return;
}

void fn_006abeee(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006abeee RET */
}

void fn_006abeef(X86 *RECOMP_CTX c) {
    {   /* 006abeef TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6abeefu; recomp_jump(c, 0x6abef1u); return;
}

void fn_006abef1(X86 *RECOMP_CTX c) {
    {   /* 006abef1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6abef1u; recomp_jump(c, 0x6abef2u); return;
}

void fn_006abef2(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 006abef2 MOV EDI,ECX */
    c->eip = 0x6abef2u; recomp_jump(c, 0x6abef4u); return;
}

void fn_006abef4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6abef4u; recomp_jump(c, 0x6abefau); return; }  /* 006abef4 JE 0x6abefa */
    c->eip = 0x6abef4u; recomp_jump(c, 0x6abef6u); return;
}

void fn_006abef6(X86 *RECOMP_CTX c) {
    {   /* 006abef6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6abef6u; recomp_jump(c, 0x6abef8u); return;
}

void fn_006abef8(X86 *RECOMP_CTX c) {
    {   /* 006abef8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6abef8u; recomp_jump(c, 0x6abef9u); return;
}

void fn_006abef9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006abef9 RET */
}

void fn_006abefa(X86 *RECOMP_CTX c) {
    {   /* 006abefa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6abefau; recomp_jump(c, 0x6abefbu); return;
}

void fn_006abefb(X86 *RECOMP_CTX c) {
    {   /* 006abefb PUSH 0x48 */
        uint32_t v_ = 0x48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6abefbu; recomp_jump(c, 0x6abefdu); return;
}

void fn_006abefd(X86 *RECOMP_CTX c) {
    {   /* 006abefd CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6abf02u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6abefdu; recomp_jump(c, 0x6abf02u); return;
}

void fn_006abf02(X86 *RECOMP_CTX c) {
    {   /* 006abf02 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6abf02u; recomp_jump(c, 0x6abf04u); return;
}

void fn_006abf04(X86 *RECOMP_CTX c) {
    {   /* 006abf04 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x6abf04u; recomp_jump(c, 0x6abf05u); return;
}

void fn_006abf05(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6abf05u; recomp_jump(c, 0x6abf12u); return; }  /* 006abf05 JE 0x6abf12 */
    c->eip = 0x6abf05u; recomp_jump(c, 0x6abf07u); return;
}

void fn_006abf07(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 006abf07 MOV ECX,EAX */
    c->eip = 0x6abf07u; recomp_jump(c, 0x6abf09u); return;
}

void fn_006abf09(X86 *RECOMP_CTX c) {
    {   /* 006abf09 CALL 0x6c81c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6abf0eu);
        recomp_call(c, 0x6c81c0u);
    }
    c->eip = 0x6abf09u; recomp_jump(c, 0x6abf0eu); return;
}

void fn_006abf0e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 006abf0e MOV ESI,EAX */
    c->eip = 0x6abf0eu; recomp_jump(c, 0x6abf10u); return;
}

void fn_006abf10(X86 *RECOMP_CTX c) {
    c->eip = 0x6abf10u; recomp_jump(c, 0x6abf14u); return;  /* 006abf10 JMP 0x6abf14 */
}

void fn_006abf12(X86 *RECOMP_CTX c) {
    {   /* 006abf12 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6abf12u; recomp_jump(c, 0x6abf14u); return;
}

void fn_006abf14(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006abf14 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6abf14u; recomp_jump(c, 0x6abf16u); return;
}

void fn_006abf16(X86 *RECOMP_CTX c) {
    {   /* 006abf16 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6abf16u; recomp_jump(c, 0x6abf17u); return;
}

void fn_006abf17(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006abf17 MOV ECX,ESI */
    c->eip = 0x6abf17u; recomp_jump(c, 0x6abf19u); return;
}

void fn_006abf19(X86 *RECOMP_CTX c) {
    {   /* 006abf19 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6abf1cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6abf19u; recomp_jump(c, 0x6abf1cu); return;
}

void fn_006abf1c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 006abf1c MOV EDI,EAX */
    c->eip = 0x6abf1cu; recomp_jump(c, 0x6abf1eu); return;
}

void fn_006abf1e(X86 *RECOMP_CTX c) {
    {   /* 006abf1e TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6abf1eu; recomp_jump(c, 0x6abf20u); return;
}

void fn_006abf20(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6abf20u; recomp_jump(c, 0x6abf29u); return; }  /* 006abf20 JNE 0x6abf29 */
    c->eip = 0x6abf20u; recomp_jump(c, 0x6abf22u); return;
}

void fn_006abf22(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006abf22 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6abf22u; recomp_jump(c, 0x6abf24u); return;
}

void fn_006abf24(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006abf24 MOV ECX,ESI */
    c->eip = 0x6abf24u; recomp_jump(c, 0x6abf26u); return;
}

void fn_006abf26(X86 *RECOMP_CTX c) {
    {   /* 006abf26 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6abf29u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6abf26u; recomp_jump(c, 0x6abf29u); return;
}

void fn_006abf29(X86 *RECOMP_CTX c) {
    {   /* 006abf29 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6abf29u; recomp_jump(c, 0x6abf2au); return;
}

void fn_006abf2a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 006abf2a MOV EAX,EDI */
    c->eip = 0x6abf2au; recomp_jump(c, 0x6abf2cu); return;
}

void fn_006abf2c(X86 *RECOMP_CTX c) {
    {   /* 006abf2c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6abf2cu; recomp_jump(c, 0x6abf2du); return;
}

void fn_006abf2d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006abf2d RET */
}

void fn_006abf2e(X86 *RECOMP_CTX c) {
    {   /* 006abf2e TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6abf2eu; recomp_jump(c, 0x6abf30u); return;
}

void fn_006abf30(X86 *RECOMP_CTX c) {
    {   /* 006abf30 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6abf30u; recomp_jump(c, 0x6abf31u); return;
}

void fn_006abf31(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 006abf31 MOV EDI,ECX */
    c->eip = 0x6abf31u; recomp_jump(c, 0x6abf33u); return;
}

void fn_006abf33(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6abf33u; recomp_jump(c, 0x6abf39u); return; }  /* 006abf33 JE 0x6abf39 */
    c->eip = 0x6abf33u; recomp_jump(c, 0x6abf35u); return;
}

void fn_006abf35(X86 *RECOMP_CTX c) {
    {   /* 006abf35 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6abf35u; recomp_jump(c, 0x6abf37u); return;
}

void fn_006abf37(X86 *RECOMP_CTX c) {
    {   /* 006abf37 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6abf37u; recomp_jump(c, 0x6abf38u); return;
}

void fn_006abf38(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006abf38 RET */
}

void fn_006abf39(X86 *RECOMP_CTX c) {
    {   /* 006abf39 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6abf39u; recomp_jump(c, 0x6abf3au); return;
}

void fn_006abf3a(X86 *RECOMP_CTX c) {
    {   /* 006abf3a PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6abf3au; recomp_jump(c, 0x6abf3cu); return;
}

void fn_006abf3c(X86 *RECOMP_CTX c) {
    {   /* 006abf3c CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6abf41u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6abf3cu; recomp_jump(c, 0x6abf41u); return;
}

void fn_006abf41(X86 *RECOMP_CTX c) {
    {   /* 006abf41 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6abf41u; recomp_jump(c, 0x6abf43u); return;
}

void fn_006abf43(X86 *RECOMP_CTX c) {
    {   /* 006abf43 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x6abf43u; recomp_jump(c, 0x6abf44u); return;
}

void fn_006abf44(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6abf44u; recomp_jump(c, 0x6abf51u); return; }  /* 006abf44 JE 0x6abf51 */
    c->eip = 0x6abf44u; recomp_jump(c, 0x6abf46u); return;
}

void fn_006abf46(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 006abf46 MOV ECX,EAX */
    c->eip = 0x6abf46u; recomp_jump(c, 0x6abf48u); return;
}

void fn_006abf48(X86 *RECOMP_CTX c) {
    {   /* 006abf48 CALL 0x6cbcc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6abf4du);
        recomp_call(c, 0x6cbcc0u);
    }
    c->eip = 0x6abf48u; recomp_jump(c, 0x6abf4du); return;
}

void fn_006abf4d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 006abf4d MOV ESI,EAX */
    c->eip = 0x6abf4du; recomp_jump(c, 0x6abf4fu); return;
}

void fn_006abf4f(X86 *RECOMP_CTX c) {
    c->eip = 0x6abf4fu; recomp_jump(c, 0x6abf53u); return;  /* 006abf4f JMP 0x6abf53 */
}

void fn_006abf51(X86 *RECOMP_CTX c) {
    {   /* 006abf51 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6abf51u; recomp_jump(c, 0x6abf53u); return;
}

void fn_006abf53(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006abf53 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6abf53u; recomp_jump(c, 0x6abf55u); return;
}

void fn_006abf55(X86 *RECOMP_CTX c) {
    {   /* 006abf55 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6abf55u; recomp_jump(c, 0x6abf56u); return;
}

void fn_006abf56(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006abf56 MOV ECX,ESI */
    c->eip = 0x6abf56u; recomp_jump(c, 0x6abf58u); return;
}

void fn_006abf58(X86 *RECOMP_CTX c) {
    {   /* 006abf58 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6abf5bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6abf58u; recomp_jump(c, 0x6abf5bu); return;
}

void fn_006abf5b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 006abf5b MOV EDI,EAX */
    c->eip = 0x6abf5bu; recomp_jump(c, 0x6abf5du); return;
}

void fn_006abf5d(X86 *RECOMP_CTX c) {
    {   /* 006abf5d TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6abf5du; recomp_jump(c, 0x6abf5fu); return;
}

void fn_006abf5f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6abf5fu; recomp_jump(c, 0x6abf68u); return; }  /* 006abf5f JNE 0x6abf68 */
    c->eip = 0x6abf5fu; recomp_jump(c, 0x6abf61u); return;
}

void fn_006abf61(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006abf61 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6abf61u; recomp_jump(c, 0x6abf63u); return;
}

void fn_006abf63(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006abf63 MOV ECX,ESI */
    c->eip = 0x6abf63u; recomp_jump(c, 0x6abf65u); return;
}

void fn_006abf65(X86 *RECOMP_CTX c) {
    {   /* 006abf65 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6abf68u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6abf65u; recomp_jump(c, 0x6abf68u); return;
}

void fn_006abf68(X86 *RECOMP_CTX c) {
    {   /* 006abf68 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6abf68u; recomp_jump(c, 0x6abf69u); return;
}

void fn_006abf69(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 006abf69 MOV EAX,EDI */
    c->eip = 0x6abf69u; recomp_jump(c, 0x6abf6bu); return;
}

void fn_006abf6b(X86 *RECOMP_CTX c) {
    {   /* 006abf6b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6abf6bu; recomp_jump(c, 0x6abf6cu); return;
}

void fn_006abf6c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006abf6c RET */
}

void fn_006abf6d(X86 *RECOMP_CTX c) {
    {   /* 006abf6d TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6abf6du; recomp_jump(c, 0x6abf6fu); return;
}

void fn_006abf6f(X86 *RECOMP_CTX c) {
    {   /* 006abf6f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6abf6fu; recomp_jump(c, 0x6abf70u); return;
}

void fn_006abf70(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 006abf70 MOV EDI,ECX */
    c->eip = 0x6abf70u; recomp_jump(c, 0x6abf72u); return;
}

void fn_006abf72(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6abf72u; recomp_jump(c, 0x6abf78u); return; }  /* 006abf72 JE 0x6abf78 */
    c->eip = 0x6abf72u; recomp_jump(c, 0x6abf74u); return;
}

void fn_006abf74(X86 *RECOMP_CTX c) {
    {   /* 006abf74 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6abf74u; recomp_jump(c, 0x6abf76u); return;
}

void fn_006abf76(X86 *RECOMP_CTX c) {
    {   /* 006abf76 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6abf76u; recomp_jump(c, 0x6abf77u); return;
}

void fn_006abf77(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006abf77 RET */
}

void fn_006abf78(X86 *RECOMP_CTX c) {
    {   /* 006abf78 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6abf78u; recomp_jump(c, 0x6abf79u); return;
}

void fn_006abf79(X86 *RECOMP_CTX c) {
    {   /* 006abf79 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6abf79u; recomp_jump(c, 0x6abf7bu); return;
}

void fn_006abf7b(X86 *RECOMP_CTX c) {
    {   /* 006abf7b CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6abf80u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6abf7bu; recomp_jump(c, 0x6abf80u); return;
}

void fn_006abf80(X86 *RECOMP_CTX c) {
    {   /* 006abf80 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6abf80u; recomp_jump(c, 0x6abf82u); return;
}

void fn_006abf82(X86 *RECOMP_CTX c) {
    {   /* 006abf82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x6abf82u; recomp_jump(c, 0x6abf83u); return;
}

void fn_006abf83(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6abf83u; recomp_jump(c, 0x6abf90u); return; }  /* 006abf83 JE 0x6abf90 */
    c->eip = 0x6abf83u; recomp_jump(c, 0x6abf85u); return;
}

void fn_006abf85(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 006abf85 MOV ECX,EAX */
    c->eip = 0x6abf85u; recomp_jump(c, 0x6abf87u); return;
}

void fn_006abf87(X86 *RECOMP_CTX c) {
    {   /* 006abf87 CALL 0x6cc430 */
        c->r[4] -= 4; wr32(c->r[4], 0x6abf8cu);
        recomp_call(c, 0x6cc430u);
    }
    c->eip = 0x6abf87u; recomp_jump(c, 0x6abf8cu); return;
}

void fn_006abf8c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 006abf8c MOV ESI,EAX */
    c->eip = 0x6abf8cu; recomp_jump(c, 0x6abf8eu); return;
}

void fn_006abf8e(X86 *RECOMP_CTX c) {
    c->eip = 0x6abf8eu; recomp_jump(c, 0x6abf92u); return;  /* 006abf8e JMP 0x6abf92 */
}

void fn_006abf90(X86 *RECOMP_CTX c) {
    {   /* 006abf90 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6abf90u; recomp_jump(c, 0x6abf92u); return;
}

void fn_006abf92(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006abf92 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6abf92u; recomp_jump(c, 0x6abf94u); return;
}

void fn_006abf94(X86 *RECOMP_CTX c) {
    {   /* 006abf94 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6abf94u; recomp_jump(c, 0x6abf95u); return;
}

void fn_006abf95(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006abf95 MOV ECX,ESI */
    c->eip = 0x6abf95u; recomp_jump(c, 0x6abf97u); return;
}

void fn_006abf97(X86 *RECOMP_CTX c) {
    {   /* 006abf97 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6abf9au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6abf97u; recomp_jump(c, 0x6abf9au); return;
}

void fn_006abf9a(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 006abf9a MOV EDI,EAX */
    c->eip = 0x6abf9au; recomp_jump(c, 0x6abf9cu); return;
}

void fn_006abf9c(X86 *RECOMP_CTX c) {
    {   /* 006abf9c TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6abf9cu; recomp_jump(c, 0x6abf9eu); return;
}

void fn_006abf9e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6abf9eu; recomp_jump(c, 0x6abfa7u); return; }  /* 006abf9e JNE 0x6abfa7 */
    c->eip = 0x6abf9eu; recomp_jump(c, 0x6abfa0u); return;
}

void fn_006abfa0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006abfa0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6abfa0u; recomp_jump(c, 0x6abfa2u); return;
}

void fn_006abfa2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006abfa2 MOV ECX,ESI */
    c->eip = 0x6abfa2u; recomp_jump(c, 0x6abfa4u); return;
}

void fn_006abfa4(X86 *RECOMP_CTX c) {
    {   /* 006abfa4 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6abfa7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6abfa4u; recomp_jump(c, 0x6abfa7u); return;
}

void fn_006abfa7(X86 *RECOMP_CTX c) {
    {   /* 006abfa7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6abfa7u; recomp_jump(c, 0x6abfa8u); return;
}

void fn_006abfa8(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 006abfa8 MOV EAX,EDI */
    c->eip = 0x6abfa8u; recomp_jump(c, 0x6abfaau); return;
}

void fn_006abfaa(X86 *RECOMP_CTX c) {
    {   /* 006abfaa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6abfaau; recomp_jump(c, 0x6abfabu); return;
}

void fn_006abfab(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006abfab RET */
}

void fn_006abfe6(X86 *RECOMP_CTX c) {
    c->r[0] = 0x83ff8au;  /* 006abfe6 MOV EAX,0x83ff8a */
    c->eip = 0x6abfe6u; recomp_jump(c, 0x6abfebu); return;
}

void fn_006abfeb(X86 *RECOMP_CTX c) {
    {   /* 006abfeb CALL 0x83d6c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6abff0u);
        recomp_call(c, 0x83d6c0u);
    }
    c->eip = 0x6abfebu; recomp_jump(c, 0x6abff0u); return;
}

void fn_006abff0(X86 *RECOMP_CTX c) {
    {   /* 006abff0 SUB ESP,0x1c */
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
    c->eip = 0x6abff0u; recomp_jump(c, 0x6abff3u); return;
}

void fn_006abff3(X86 *RECOMP_CTX c) {
    {   /* 006abff3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6abff3u; recomp_jump(c, 0x6abff4u); return;
}

void fn_006abff4(X86 *RECOMP_CTX c) {
    {   /* 006abff4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6abff4u; recomp_jump(c, 0x6abff5u); return;
}

void fn_006abff5(X86 *RECOMP_CTX c) {
    {   /* 006abff5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6abff5u; recomp_jump(c, 0x6abff6u); return;
}

void fn_006abff6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006abff6 MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x6abff6u; recomp_jump(c, 0x6abff9u); return;
}

void fn_006abff9(X86 *RECOMP_CTX c) {
    {   /* 006abff9 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6abff9u; recomp_jump(c, 0x6abffbu); return;
}

void fn_006abffb(X86 *RECOMP_CTX c) {
    {   /* 006abffb CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ac000u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6abffbu; recomp_jump(c, 0x6ac000u); return;
}

void fn_006ac000(X86 *RECOMP_CTX c) {
    {   /* 006ac000 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x6ac000u; recomp_jump(c, 0x6ac001u); return;
}

void fn_006ac001(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006ac001 MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x6ac001u; recomp_jump(c, 0x6ac004u); return;
}

void fn_006ac004(X86 *RECOMP_CTX c) {
    {   /* 006ac004 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ac004u; recomp_jump(c, 0x6ac008u); return;
}

void fn_006ac008(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006ac008 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x6ac008u; recomp_jump(c, 0x6ac00bu); return;
}

void fn_006ac00b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 006ac00b MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x6ac00bu; recomp_jump(c, 0x6ac00eu); return;
}

void fn_006ac00e(X86 *RECOMP_CTX c) {
    {   /* 006ac00e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ac00eu; recomp_jump(c, 0x6ac010u); return;
}

void fn_006ac010(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6ac010u; recomp_jump(c, 0x6ac014u); return; }  /* 006ac010 JE 0x6ac014 */
    c->eip = 0x6ac010u; recomp_jump(c, 0x6ac012u); return;
}

void fn_006ac012(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 006ac012 MOV dword ptr [EAX],EAX */
    c->eip = 0x6ac012u; recomp_jump(c, 0x6ac014u); return;
}

void fn_006ac014(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 006ac014 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x6ac014u; recomp_jump(c, 0x6ac01bu); return;
}

void fn_006ac01b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 006ac01b LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x6ac01bu; recomp_jump(c, 0x6ac01eu); return;
}

void fn_006ac01e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 006ac01e MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x6ac01eu; recomp_jump(c, 0x6ac021u); return;
}

void fn_006ac021(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 006ac021 MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x6ac021u; recomp_jump(c, 0x6ac024u); return;
}

void fn_006ac024(X86 *RECOMP_CTX c) {
    {   /* 006ac024 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ac024u; recomp_jump(c, 0x6ac026u); return;
}

void fn_006ac026(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6ac026u; recomp_jump(c, 0x6ac02au); return; }  /* 006ac026 JE 0x6ac02a */
    c->eip = 0x6ac026u; recomp_jump(c, 0x6ac028u); return;
}

void fn_006ac028(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 006ac028 MOV dword ptr [ECX],EAX */
    c->eip = 0x6ac028u; recomp_jump(c, 0x6ac02au); return;
}

void fn_006ac02a(X86 *RECOMP_CTX c) {
    {   /* 006ac02a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ac02au; recomp_jump(c, 0x6ac02eu); return;
}

void fn_006ac02e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006ac02e MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6ac02eu; recomp_jump(c, 0x6ac031u); return;
}

void fn_006ac031(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006ac031 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x6ac031u; recomp_jump(c, 0x6ac038u); return;
}

void fn_006ac038(X86 *RECOMP_CTX c) {
    {   /* 006ac038 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6ac038u; recomp_jump(c, 0x6ac039u); return;
}

void fn_006ac039(X86 *RECOMP_CTX c) {
    {   /* 006ac039 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6ac039u; recomp_jump(c, 0x6ac03au); return;
}

void fn_006ac03a(X86 *RECOMP_CTX c) {
    {   /* 006ac03a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6ac03au; recomp_jump(c, 0x6ac03bu); return;
}

void fn_006ac03b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006ac03b LEAVE */
    c->eip = 0x6ac03bu; recomp_jump(c, 0x6ac03cu); return;
}

void fn_006ac03c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ac03c RET */
}

void fn_006ac07d(X86 *RECOMP_CTX c) {
    {   /* 006ac07d TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ac07du; recomp_jump(c, 0x6ac07fu); return;
}

void fn_006ac07f(X86 *RECOMP_CTX c) {
    {   /* 006ac07f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6ac07fu; recomp_jump(c, 0x6ac080u); return;
}

void fn_006ac080(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 006ac080 MOV EDI,ECX */
    c->eip = 0x6ac080u; recomp_jump(c, 0x6ac082u); return;
}

void fn_006ac082(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6ac082u; recomp_jump(c, 0x6ac088u); return; }  /* 006ac082 JE 0x6ac088 */
    c->eip = 0x6ac082u; recomp_jump(c, 0x6ac084u); return;
}

void fn_006ac084(X86 *RECOMP_CTX c) {
    {   /* 006ac084 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ac084u; recomp_jump(c, 0x6ac086u); return;
}

void fn_006ac086(X86 *RECOMP_CTX c) {
    {   /* 006ac086 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6ac086u; recomp_jump(c, 0x6ac087u); return;
}

void fn_006ac087(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ac087 RET */
}

void fn_006ac088(X86 *RECOMP_CTX c) {
    {   /* 006ac088 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6ac088u; recomp_jump(c, 0x6ac089u); return;
}

void fn_006ac089(X86 *RECOMP_CTX c) {
    {   /* 006ac089 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6ac089u; recomp_jump(c, 0x6ac08bu); return;
}

void fn_006ac08b(X86 *RECOMP_CTX c) {
    {   /* 006ac08b CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ac090u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6ac08bu; recomp_jump(c, 0x6ac090u); return;
}

void fn_006ac090(X86 *RECOMP_CTX c) {
    {   /* 006ac090 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ac090u; recomp_jump(c, 0x6ac092u); return;
}

void fn_006ac092(X86 *RECOMP_CTX c) {
    {   /* 006ac092 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x6ac092u; recomp_jump(c, 0x6ac093u); return;
}

void fn_006ac093(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6ac093u; recomp_jump(c, 0x6ac0a6u); return; }  /* 006ac093 JE 0x6ac0a6 */
    c->eip = 0x6ac093u; recomp_jump(c, 0x6ac095u); return;
}

void fn_006ac095(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x911b80u));  /* 006ac095 MOV dword ptr [EAX],0x911b80 */
    c->eip = 0x6ac095u; recomp_jump(c, 0x6ac09bu); return;
}

void fn_006ac09b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 006ac09b MOV dword ptr [EAX + 0x4],0x1 */
    c->eip = 0x6ac09bu; recomp_jump(c, 0x6ac0a2u); return;
}

void fn_006ac0a2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 006ac0a2 MOV ESI,EAX */
    c->eip = 0x6ac0a2u; recomp_jump(c, 0x6ac0a4u); return;
}

void fn_006ac0a4(X86 *RECOMP_CTX c) {
    c->eip = 0x6ac0a4u; recomp_jump(c, 0x6ac0a8u); return;  /* 006ac0a4 JMP 0x6ac0a8 */
}

void fn_006ac0a6(X86 *RECOMP_CTX c) {
    {   /* 006ac0a6 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ac0a6u; recomp_jump(c, 0x6ac0a8u); return;
}

void fn_006ac0a8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006ac0a8 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6ac0a8u; recomp_jump(c, 0x6ac0aau); return;
}

void fn_006ac0aa(X86 *RECOMP_CTX c) {
    {   /* 006ac0aa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6ac0aau; recomp_jump(c, 0x6ac0abu); return;
}

void fn_006ac0ab(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006ac0ab MOV ECX,ESI */
    c->eip = 0x6ac0abu; recomp_jump(c, 0x6ac0adu); return;
}

void fn_006ac0ad(X86 *RECOMP_CTX c) {
    {   /* 006ac0ad CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6ac0b0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6ac0adu; recomp_jump(c, 0x6ac0b0u); return;
}

void fn_006ac0b0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 006ac0b0 MOV EDI,EAX */
    c->eip = 0x6ac0b0u; recomp_jump(c, 0x6ac0b2u); return;
}

void fn_006ac0b2(X86 *RECOMP_CTX c) {
    {   /* 006ac0b2 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ac0b2u; recomp_jump(c, 0x6ac0b4u); return;
}

void fn_006ac0b4(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6ac0b4u; recomp_jump(c, 0x6ac0bdu); return; }  /* 006ac0b4 JNE 0x6ac0bd */
    c->eip = 0x6ac0b4u; recomp_jump(c, 0x6ac0b6u); return;
}

void fn_006ac0b6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006ac0b6 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6ac0b6u; recomp_jump(c, 0x6ac0b8u); return;
}

void fn_006ac0b8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006ac0b8 MOV ECX,ESI */
    c->eip = 0x6ac0b8u; recomp_jump(c, 0x6ac0bau); return;
}

void fn_006ac0ba(X86 *RECOMP_CTX c) {
    {   /* 006ac0ba CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6ac0bdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6ac0bau; recomp_jump(c, 0x6ac0bdu); return;
}

void fn_006ac0bd(X86 *RECOMP_CTX c) {
    {   /* 006ac0bd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6ac0bdu; recomp_jump(c, 0x6ac0beu); return;
}

void fn_006ac0be(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 006ac0be MOV EAX,EDI */
    c->eip = 0x6ac0beu; recomp_jump(c, 0x6ac0c0u); return;
}

void fn_006ac0c0(X86 *RECOMP_CTX c) {
    {   /* 006ac0c0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6ac0c0u; recomp_jump(c, 0x6ac0c1u); return;
}

void fn_006ac0c1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ac0c1 RET */
}

void fn_006ac0d9(X86 *RECOMP_CTX c) {
    {   /* 006ac0d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6ac0d9u; recomp_jump(c, 0x6ac0dau); return;
}

void fn_006ac0da(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 006ac0da MOV ESI,ECX */
    c->eip = 0x6ac0dau; recomp_jump(c, 0x6ac0dcu); return;
}

void fn_006ac0dc(X86 *RECOMP_CTX c) {
    {   /* 006ac0dc CALL 0x6abfe6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ac0e1u);
        recomp_call(c, 0x6abfe6u);
    }
    c->eip = 0x6ac0dcu; recomp_jump(c, 0x6ac0e1u); return;
}

void fn_006ac0e1(X86 *RECOMP_CTX c) {
    {   /* 006ac0e1 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ac0e1u; recomp_jump(c, 0x6ac0e5u); return;
}

void fn_006ac0e5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 006ac0e5 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x6ac0e5u; recomp_jump(c, 0x6ac0e8u); return;
}

void fn_006ac0e8(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 006ac0e8 MOV EAX,ESI */
    c->eip = 0x6ac0e8u; recomp_jump(c, 0x6ac0eau); return;
}

void fn_006ac0ea(X86 *RECOMP_CTX c) {
    {   /* 006ac0ea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6ac0eau; recomp_jump(c, 0x6ac0ebu); return;
}

void fn_006ac0eb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ac0eb RET */
}

void fn_006ac0ec(X86 *RECOMP_CTX c) {
    {   /* 006ac0ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6ac0ecu; recomp_jump(c, 0x6ac0edu); return;
}

void fn_006ac0ed(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 006ac0ed MOV ESI,ECX */
    c->eip = 0x6ac0edu; recomp_jump(c, 0x6ac0efu); return;
}

void fn_006ac0ef(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x911b9cu));  /* 006ac0ef MOV dword ptr [ESI],0x911b9c */
    c->eip = 0x6ac0efu; recomp_jump(c, 0x6ac0f5u); return;
}

void fn_006ac0f5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x8u);  /* 006ac0f5 LEA ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x6ac0f5u; recomp_jump(c, 0x6ac0f8u); return;
}

void fn_006ac0f8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 006ac0f8 MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x6ac0f8u; recomp_jump(c, 0x6ac0ffu); return;
}

void fn_006ac0ff(X86 *RECOMP_CTX c) {
    {   /* 006ac0ff CALL 0x6ac0d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ac104u);
        recomp_call(c, 0x6ac0d9u);
    }
    c->eip = 0x6ac0ffu; recomp_jump(c, 0x6ac104u); return;
}

void fn_006ac104(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 006ac104 MOV EAX,ESI */
    c->eip = 0x6ac104u; recomp_jump(c, 0x6ac106u); return;
}

void fn_006ac106(X86 *RECOMP_CTX c) {
    {   /* 006ac106 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6ac106u; recomp_jump(c, 0x6ac107u); return;
}

void fn_006ac107(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ac107 RET */
}

void fn_006ac161(X86 *RECOMP_CTX c) {
    {   /* 006ac161 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ac161u; recomp_jump(c, 0x6ac163u); return;
}

void fn_006ac163(X86 *RECOMP_CTX c) {
    {   /* 006ac163 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6ac163u; recomp_jump(c, 0x6ac164u); return;
}

void fn_006ac164(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 006ac164 MOV EDI,ECX */
    c->eip = 0x6ac164u; recomp_jump(c, 0x6ac166u); return;
}

void fn_006ac166(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6ac166u; recomp_jump(c, 0x6ac16cu); return; }  /* 006ac166 JE 0x6ac16c */
    c->eip = 0x6ac166u; recomp_jump(c, 0x6ac168u); return;
}

void fn_006ac168(X86 *RECOMP_CTX c) {
    {   /* 006ac168 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ac168u; recomp_jump(c, 0x6ac16au); return;
}

void fn_006ac16a(X86 *RECOMP_CTX c) {
    {   /* 006ac16a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6ac16au; recomp_jump(c, 0x6ac16bu); return;
}

void fn_006ac16b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ac16b RET */
}

void fn_006ac16c(X86 *RECOMP_CTX c) {
    {   /* 006ac16c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6ac16cu; recomp_jump(c, 0x6ac16du); return;
}

void fn_006ac16d(X86 *RECOMP_CTX c) {
    {   /* 006ac16d PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6ac16du; recomp_jump(c, 0x6ac16fu); return;
}

void fn_006ac16f(X86 *RECOMP_CTX c) {
    {   /* 006ac16f CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ac174u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6ac16fu; recomp_jump(c, 0x6ac174u); return;
}

void fn_006ac174(X86 *RECOMP_CTX c) {
    {   /* 006ac174 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ac174u; recomp_jump(c, 0x6ac176u); return;
}

void fn_006ac176(X86 *RECOMP_CTX c) {
    {   /* 006ac176 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x6ac176u; recomp_jump(c, 0x6ac177u); return;
}

void fn_006ac177(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6ac177u; recomp_jump(c, 0x6ac184u); return; }  /* 006ac177 JE 0x6ac184 */
    c->eip = 0x6ac177u; recomp_jump(c, 0x6ac179u); return;
}

void fn_006ac179(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 006ac179 MOV ECX,EAX */
    c->eip = 0x6ac179u; recomp_jump(c, 0x6ac17bu); return;
}

void fn_006ac17b(X86 *RECOMP_CTX c) {
    {   /* 006ac17b CALL 0x6ac0ec */
        c->r[4] -= 4; wr32(c->r[4], 0x6ac180u);
        recomp_call(c, 0x6ac0ecu);
    }
    c->eip = 0x6ac17bu; recomp_jump(c, 0x6ac180u); return;
}

void fn_006ac180(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 006ac180 MOV ESI,EAX */
    c->eip = 0x6ac180u; recomp_jump(c, 0x6ac182u); return;
}

void fn_006ac182(X86 *RECOMP_CTX c) {
    c->eip = 0x6ac182u; recomp_jump(c, 0x6ac186u); return;  /* 006ac182 JMP 0x6ac186 */
}

void fn_006ac184(X86 *RECOMP_CTX c) {
    {   /* 006ac184 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ac184u; recomp_jump(c, 0x6ac186u); return;
}

void fn_006ac186(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006ac186 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6ac186u; recomp_jump(c, 0x6ac188u); return;
}

void fn_006ac188(X86 *RECOMP_CTX c) {
    {   /* 006ac188 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6ac188u; recomp_jump(c, 0x6ac189u); return;
}

void fn_006ac189(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006ac189 MOV ECX,ESI */
    c->eip = 0x6ac189u; recomp_jump(c, 0x6ac18bu); return;
}

void fn_006ac18b(X86 *RECOMP_CTX c) {
    {   /* 006ac18b CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6ac18eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6ac18bu; recomp_jump(c, 0x6ac18eu); return;
}

void fn_006ac18e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 006ac18e MOV EDI,EAX */
    c->eip = 0x6ac18eu; recomp_jump(c, 0x6ac190u); return;
}

void fn_006ac190(X86 *RECOMP_CTX c) {
    {   /* 006ac190 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ac190u; recomp_jump(c, 0x6ac192u); return;
}

void fn_006ac192(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6ac192u; recomp_jump(c, 0x6ac19bu); return; }  /* 006ac192 JNE 0x6ac19b */
    c->eip = 0x6ac192u; recomp_jump(c, 0x6ac194u); return;
}

void fn_006ac194(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006ac194 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6ac194u; recomp_jump(c, 0x6ac196u); return;
}

void fn_006ac196(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006ac196 MOV ECX,ESI */
    c->eip = 0x6ac196u; recomp_jump(c, 0x6ac198u); return;
}

void fn_006ac198(X86 *RECOMP_CTX c) {
    {   /* 006ac198 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6ac19bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6ac198u; recomp_jump(c, 0x6ac19bu); return;
}

void fn_006ac19b(X86 *RECOMP_CTX c) {
    {   /* 006ac19b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6ac19bu; recomp_jump(c, 0x6ac19cu); return;
}

void fn_006ac19c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 006ac19c MOV EAX,EDI */
    c->eip = 0x6ac19cu; recomp_jump(c, 0x6ac19eu); return;
}

void fn_006ac19e(X86 *RECOMP_CTX c) {
    {   /* 006ac19e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6ac19eu; recomp_jump(c, 0x6ac19fu); return;
}

void fn_006ac19f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ac19f RET */
}

void fn_006ac368(X86 *RECOMP_CTX c) {
    {   /* 006ac368 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ac368u; recomp_jump(c, 0x6ac36au); return;
}

void fn_006ac36a(X86 *RECOMP_CTX c) {
    {   /* 006ac36a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6ac36au; recomp_jump(c, 0x6ac36bu); return;
}

void fn_006ac36b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 006ac36b MOV EDI,ECX */
    c->eip = 0x6ac36bu; recomp_jump(c, 0x6ac36du); return;
}

void fn_006ac36d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6ac36du; recomp_jump(c, 0x6ac373u); return; }  /* 006ac36d JE 0x6ac373 */
    c->eip = 0x6ac36du; recomp_jump(c, 0x6ac36fu); return;
}

void fn_006ac36f(X86 *RECOMP_CTX c) {
    {   /* 006ac36f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ac36fu; recomp_jump(c, 0x6ac371u); return;
}

void fn_006ac371(X86 *RECOMP_CTX c) {
    {   /* 006ac371 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6ac371u; recomp_jump(c, 0x6ac372u); return;
}

void fn_006ac372(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ac372 RET */
}

void fn_006ac373(X86 *RECOMP_CTX c) {
    {   /* 006ac373 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6ac373u; recomp_jump(c, 0x6ac374u); return;
}

void fn_006ac374(X86 *RECOMP_CTX c) {
    {   /* 006ac374 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6ac374u; recomp_jump(c, 0x6ac376u); return;
}

void fn_006ac376(X86 *RECOMP_CTX c) {
    {   /* 006ac376 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ac37bu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6ac376u; recomp_jump(c, 0x6ac37bu); return;
}

void fn_006ac37b(X86 *RECOMP_CTX c) {
    {   /* 006ac37b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ac37bu; recomp_jump(c, 0x6ac37du); return;
}

void fn_006ac37d(X86 *RECOMP_CTX c) {
    {   /* 006ac37d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x6ac37du; recomp_jump(c, 0x6ac37eu); return;
}

void fn_006ac37e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6ac37eu; recomp_jump(c, 0x6ac38bu); return; }  /* 006ac37e JE 0x6ac38b */
    c->eip = 0x6ac37eu; recomp_jump(c, 0x6ac380u); return;
}

void fn_006ac380(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 006ac380 MOV ECX,EAX */
    c->eip = 0x6ac380u; recomp_jump(c, 0x6ac382u); return;
}

void fn_006ac382(X86 *RECOMP_CTX c) {
    {   /* 006ac382 CALL 0x6cfaa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ac387u);
        recomp_call(c, 0x6cfaa0u);
    }
    c->eip = 0x6ac382u; recomp_jump(c, 0x6ac387u); return;
}

void fn_006ac387(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 006ac387 MOV ESI,EAX */
    c->eip = 0x6ac387u; recomp_jump(c, 0x6ac389u); return;
}

void fn_006ac389(X86 *RECOMP_CTX c) {
    c->eip = 0x6ac389u; recomp_jump(c, 0x6ac38du); return;  /* 006ac389 JMP 0x6ac38d */
}

void fn_006ac38b(X86 *RECOMP_CTX c) {
    {   /* 006ac38b XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ac38bu; recomp_jump(c, 0x6ac38du); return;
}

void fn_006ac38d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006ac38d MOV EAX,dword ptr [ESI] */
    c->eip = 0x6ac38du; recomp_jump(c, 0x6ac38fu); return;
}

void fn_006ac38f(X86 *RECOMP_CTX c) {
    {   /* 006ac38f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6ac38fu; recomp_jump(c, 0x6ac390u); return;
}

void fn_006ac390(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006ac390 MOV ECX,ESI */
    c->eip = 0x6ac390u; recomp_jump(c, 0x6ac392u); return;
}

void fn_006ac392(X86 *RECOMP_CTX c) {
    {   /* 006ac392 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6ac395u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6ac392u; recomp_jump(c, 0x6ac395u); return;
}

void fn_006ac395(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 006ac395 MOV EDI,EAX */
    c->eip = 0x6ac395u; recomp_jump(c, 0x6ac397u); return;
}

void fn_006ac397(X86 *RECOMP_CTX c) {
    {   /* 006ac397 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ac397u; recomp_jump(c, 0x6ac399u); return;
}

void fn_006ac399(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6ac399u; recomp_jump(c, 0x6ac3a2u); return; }  /* 006ac399 JNE 0x6ac3a2 */
    c->eip = 0x6ac399u; recomp_jump(c, 0x6ac39bu); return;
}

void fn_006ac39b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006ac39b MOV EAX,dword ptr [ESI] */
    c->eip = 0x6ac39bu; recomp_jump(c, 0x6ac39du); return;
}

void fn_006ac39d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006ac39d MOV ECX,ESI */
    c->eip = 0x6ac39du; recomp_jump(c, 0x6ac39fu); return;
}

void fn_006ac39f(X86 *RECOMP_CTX c) {
    {   /* 006ac39f CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6ac3a2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6ac39fu; recomp_jump(c, 0x6ac3a2u); return;
}

void fn_006ac3a2(X86 *RECOMP_CTX c) {
    {   /* 006ac3a2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6ac3a2u; recomp_jump(c, 0x6ac3a3u); return;
}

void fn_006ac3a3(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 006ac3a3 MOV EAX,EDI */
    c->eip = 0x6ac3a3u; recomp_jump(c, 0x6ac3a5u); return;
}

void fn_006ac3a5(X86 *RECOMP_CTX c) {
    {   /* 006ac3a5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6ac3a5u; recomp_jump(c, 0x6ac3a6u); return;
}

void fn_006ac3a6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ac3a6 RET */
}

void fn_006ac3a7(X86 *RECOMP_CTX c) {
    {   /* 006ac3a7 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ac3a7u; recomp_jump(c, 0x6ac3a9u); return;
}

void fn_006ac3a9(X86 *RECOMP_CTX c) {
    {   /* 006ac3a9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6ac3a9u; recomp_jump(c, 0x6ac3aau); return;
}

void fn_006ac3aa(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 006ac3aa MOV EDI,ECX */
    c->eip = 0x6ac3aau; recomp_jump(c, 0x6ac3acu); return;
}

void fn_006ac3ac(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6ac3acu; recomp_jump(c, 0x6ac3b2u); return; }  /* 006ac3ac JE 0x6ac3b2 */
    c->eip = 0x6ac3acu; recomp_jump(c, 0x6ac3aeu); return;
}

void fn_006ac3ae(X86 *RECOMP_CTX c) {
    {   /* 006ac3ae XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ac3aeu; recomp_jump(c, 0x6ac3b0u); return;
}

void fn_006ac3b0(X86 *RECOMP_CTX c) {
    {   /* 006ac3b0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6ac3b0u; recomp_jump(c, 0x6ac3b1u); return;
}

void fn_006ac3b1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ac3b1 RET */
}

void fn_006ac3b2(X86 *RECOMP_CTX c) {
    {   /* 006ac3b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6ac3b2u; recomp_jump(c, 0x6ac3b3u); return;
}

void fn_006ac3b3(X86 *RECOMP_CTX c) {
    {   /* 006ac3b3 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6ac3b3u; recomp_jump(c, 0x6ac3b5u); return;
}

void fn_006ac3b5(X86 *RECOMP_CTX c) {
    {   /* 006ac3b5 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ac3bau);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6ac3b5u; recomp_jump(c, 0x6ac3bau); return;
}

void fn_006ac3ba(X86 *RECOMP_CTX c) {
    {   /* 006ac3ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ac3bau; recomp_jump(c, 0x6ac3bcu); return;
}

void fn_006ac3bc(X86 *RECOMP_CTX c) {
    {   /* 006ac3bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x6ac3bcu; recomp_jump(c, 0x6ac3bdu); return;
}

void fn_006ac3bd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6ac3bdu; recomp_jump(c, 0x6ac3cau); return; }  /* 006ac3bd JE 0x6ac3ca */
    c->eip = 0x6ac3bdu; recomp_jump(c, 0x6ac3bfu); return;
}

void fn_006ac3bf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 006ac3bf MOV ECX,EAX */
    c->eip = 0x6ac3bfu; recomp_jump(c, 0x6ac3c1u); return;
}

void fn_006ac3c1(X86 *RECOMP_CTX c) {
    {   /* 006ac3c1 CALL 0x6a48a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ac3c6u);
        recomp_call(c, 0x6a48a0u);
    }
    c->eip = 0x6ac3c1u; recomp_jump(c, 0x6ac3c6u); return;
}

void fn_006ac3c6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 006ac3c6 MOV ESI,EAX */
    c->eip = 0x6ac3c6u; recomp_jump(c, 0x6ac3c8u); return;
}

void fn_006ac3c8(X86 *RECOMP_CTX c) {
    c->eip = 0x6ac3c8u; recomp_jump(c, 0x6ac3ccu); return;  /* 006ac3c8 JMP 0x6ac3cc */
}

void fn_006ac3ca(X86 *RECOMP_CTX c) {
    {   /* 006ac3ca XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ac3cau; recomp_jump(c, 0x6ac3ccu); return;
}

void fn_006ac3cc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006ac3cc MOV EAX,dword ptr [ESI] */
    c->eip = 0x6ac3ccu; recomp_jump(c, 0x6ac3ceu); return;
}

void fn_006ac3ce(X86 *RECOMP_CTX c) {
    {   /* 006ac3ce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6ac3ceu; recomp_jump(c, 0x6ac3cfu); return;
}

void fn_006ac3cf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006ac3cf MOV ECX,ESI */
    c->eip = 0x6ac3cfu; recomp_jump(c, 0x6ac3d1u); return;
}

void fn_006ac3d1(X86 *RECOMP_CTX c) {
    {   /* 006ac3d1 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6ac3d4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6ac3d1u; recomp_jump(c, 0x6ac3d4u); return;
}

void fn_006ac3d4(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 006ac3d4 MOV EDI,EAX */
    c->eip = 0x6ac3d4u; recomp_jump(c, 0x6ac3d6u); return;
}

void fn_006ac3d6(X86 *RECOMP_CTX c) {
    {   /* 006ac3d6 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ac3d6u; recomp_jump(c, 0x6ac3d8u); return;
}

void fn_006ac3d8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6ac3d8u; recomp_jump(c, 0x6ac3e1u); return; }  /* 006ac3d8 JNE 0x6ac3e1 */
    c->eip = 0x6ac3d8u; recomp_jump(c, 0x6ac3dau); return;
}

void fn_006ac3da(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006ac3da MOV EAX,dword ptr [ESI] */
    c->eip = 0x6ac3dau; recomp_jump(c, 0x6ac3dcu); return;
}

void fn_006ac3dc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006ac3dc MOV ECX,ESI */
    c->eip = 0x6ac3dcu; recomp_jump(c, 0x6ac3deu); return;
}

void fn_006ac3de(X86 *RECOMP_CTX c) {
    {   /* 006ac3de CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6ac3e1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6ac3deu; recomp_jump(c, 0x6ac3e1u); return;
}

void fn_006ac3e1(X86 *RECOMP_CTX c) {
    {   /* 006ac3e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6ac3e1u; recomp_jump(c, 0x6ac3e2u); return;
}

void fn_006ac3e2(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 006ac3e2 MOV EAX,EDI */
    c->eip = 0x6ac3e2u; recomp_jump(c, 0x6ac3e4u); return;
}

void fn_006ac3e4(X86 *RECOMP_CTX c) {
    {   /* 006ac3e4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6ac3e4u; recomp_jump(c, 0x6ac3e5u); return;
}

void fn_006ac3e5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ac3e5 RET */
}

void fn_006ac470(X86 *RECOMP_CTX c) {
    {   /* 006ac470 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ac470u; recomp_jump(c, 0x6ac472u); return;
}

void fn_006ac472(X86 *RECOMP_CTX c) {
    {   /* 006ac472 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6ac472u; recomp_jump(c, 0x6ac473u); return;
}

void fn_006ac473(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 006ac473 MOV EDI,ECX */
    c->eip = 0x6ac473u; recomp_jump(c, 0x6ac475u); return;
}

void fn_006ac475(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6ac475u; recomp_jump(c, 0x6ac47bu); return; }  /* 006ac475 JE 0x6ac47b */
    c->eip = 0x6ac475u; recomp_jump(c, 0x6ac477u); return;
}

void fn_006ac477(X86 *RECOMP_CTX c) {
    {   /* 006ac477 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ac477u; recomp_jump(c, 0x6ac479u); return;
}

void fn_006ac479(X86 *RECOMP_CTX c) {
    {   /* 006ac479 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6ac479u; recomp_jump(c, 0x6ac47au); return;
}

void fn_006ac47a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ac47a RET */
}

void fn_006ac47b(X86 *RECOMP_CTX c) {
    {   /* 006ac47b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6ac47bu; recomp_jump(c, 0x6ac47cu); return;
}

void fn_006ac47c(X86 *RECOMP_CTX c) {
    {   /* 006ac47c PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6ac47cu; recomp_jump(c, 0x6ac47eu); return;
}

void fn_006ac47e(X86 *RECOMP_CTX c) {
    {   /* 006ac47e CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ac483u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6ac47eu; recomp_jump(c, 0x6ac483u); return;
}

void fn_006ac483(X86 *RECOMP_CTX c) {
    {   /* 006ac483 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ac483u; recomp_jump(c, 0x6ac485u); return;
}

void fn_006ac485(X86 *RECOMP_CTX c) {
    {   /* 006ac485 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x6ac485u; recomp_jump(c, 0x6ac486u); return;
}

void fn_006ac486(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6ac486u; recomp_jump(c, 0x6ac493u); return; }  /* 006ac486 JE 0x6ac493 */
    c->eip = 0x6ac486u; recomp_jump(c, 0x6ac488u); return;
}

void fn_006ac488(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 006ac488 MOV ECX,EAX */
    c->eip = 0x6ac488u; recomp_jump(c, 0x6ac48au); return;
}

void fn_006ac48a(X86 *RECOMP_CTX c) {
    {   /* 006ac48a CALL 0x6d09f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ac48fu);
        recomp_call(c, 0x6d09f0u);
    }
    c->eip = 0x6ac48au; recomp_jump(c, 0x6ac48fu); return;
}

void fn_006ac48f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 006ac48f MOV ESI,EAX */
    c->eip = 0x6ac48fu; recomp_jump(c, 0x6ac491u); return;
}

void fn_006ac491(X86 *RECOMP_CTX c) {
    c->eip = 0x6ac491u; recomp_jump(c, 0x6ac495u); return;  /* 006ac491 JMP 0x6ac495 */
}

void fn_006ac493(X86 *RECOMP_CTX c) {
    {   /* 006ac493 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ac493u; recomp_jump(c, 0x6ac495u); return;
}

void fn_006ac495(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006ac495 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6ac495u; recomp_jump(c, 0x6ac497u); return;
}

void fn_006ac497(X86 *RECOMP_CTX c) {
    {   /* 006ac497 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6ac497u; recomp_jump(c, 0x6ac498u); return;
}

void fn_006ac498(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006ac498 MOV ECX,ESI */
    c->eip = 0x6ac498u; recomp_jump(c, 0x6ac49au); return;
}

void fn_006ac49a(X86 *RECOMP_CTX c) {
    {   /* 006ac49a CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6ac49du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6ac49au; recomp_jump(c, 0x6ac49du); return;
}

void fn_006ac49d(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 006ac49d MOV EDI,EAX */
    c->eip = 0x6ac49du; recomp_jump(c, 0x6ac49fu); return;
}

void fn_006ac49f(X86 *RECOMP_CTX c) {
    {   /* 006ac49f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ac49fu; recomp_jump(c, 0x6ac4a1u); return;
}

void fn_006ac4a1(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6ac4a1u; recomp_jump(c, 0x6ac4aau); return; }  /* 006ac4a1 JNE 0x6ac4aa */
    c->eip = 0x6ac4a1u; recomp_jump(c, 0x6ac4a3u); return;
}

void fn_006ac4a3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006ac4a3 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6ac4a3u; recomp_jump(c, 0x6ac4a5u); return;
}

void fn_006ac4a5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006ac4a5 MOV ECX,ESI */
    c->eip = 0x6ac4a5u; recomp_jump(c, 0x6ac4a7u); return;
}

void fn_006ac4a7(X86 *RECOMP_CTX c) {
    {   /* 006ac4a7 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6ac4aau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6ac4a7u; recomp_jump(c, 0x6ac4aau); return;
}

void fn_006ac4aa(X86 *RECOMP_CTX c) {
    {   /* 006ac4aa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6ac4aau; recomp_jump(c, 0x6ac4abu); return;
}

void fn_006ac4ab(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 006ac4ab MOV EAX,EDI */
    c->eip = 0x6ac4abu; recomp_jump(c, 0x6ac4adu); return;
}

void fn_006ac4ad(X86 *RECOMP_CTX c) {
    {   /* 006ac4ad POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6ac4adu; recomp_jump(c, 0x6ac4aeu); return;
}

void fn_006ac4ae(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ac4ae RET */
}

void fn_006af240(X86 *RECOMP_CTX c) {
    {   /* 006af240 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6af240u; recomp_jump(c, 0x6af241u); return;
}

void fn_006af241(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 006af241 MOV EBP,ESP */
    c->eip = 0x6af241u; recomp_jump(c, 0x6af243u); return;
}

void fn_006af243(X86 *RECOMP_CTX c) {
    {   /* 006af243 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6af243u; recomp_jump(c, 0x6af245u); return;
}

void fn_006af245(X86 *RECOMP_CTX c) {
    {   /* 006af245 PUSH 0x83ffe0 */
        uint32_t v_ = 0x83ffe0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6af245u; recomp_jump(c, 0x6af24au); return;
}

void fn_006af24a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 006af24a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x6af24au; recomp_jump(c, 0x6af250u); return;
}

void fn_006af250(X86 *RECOMP_CTX c) {
    {   /* 006af250 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6af250u; recomp_jump(c, 0x6af251u); return;
}

void fn_006af251(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 006af251 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x6af251u; recomp_jump(c, 0x6af258u); return;
}

void fn_006af258(X86 *RECOMP_CTX c) {
    {   /* 006af258 SUB ESP,0x24 */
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
    c->eip = 0x6af258u; recomp_jump(c, 0x6af25bu); return;
}

void fn_006af25b(X86 *RECOMP_CTX c) {
    {   /* 006af25b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6af25bu; recomp_jump(c, 0x6af25cu); return;
}

void fn_006af25c(X86 *RECOMP_CTX c) {
    {   /* 006af25c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6af25cu; recomp_jump(c, 0x6af25du); return;
}

void fn_006af25d(X86 *RECOMP_CTX c) {
    {   /* 006af25d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6af25du; recomp_jump(c, 0x6af25eu); return;
}

void fn_006af25e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006af25e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x6af25eu; recomp_jump(c, 0x6af261u); return;
}

void fn_006af261(X86 *RECOMP_CTX c) {
    {   /* 006af261 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6af261u; recomp_jump(c, 0x6af263u); return;
}

void fn_006af263(X86 *RECOMP_CTX c) {
    {   /* 006af263 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6af268u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6af263u; recomp_jump(c, 0x6af268u); return;
}

void fn_006af268(X86 *RECOMP_CTX c) {
    {   /* 006af268 ADD ESP,0x4 */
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
    c->eip = 0x6af268u; recomp_jump(c, 0x6af26bu); return;
}

void fn_006af26b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006af26b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x6af26bu; recomp_jump(c, 0x6af26eu); return;
}

void fn_006af26e(X86 *RECOMP_CTX c) {
    {   /* 006af26e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6af26eu; recomp_jump(c, 0x6af270u); return;
}

void fn_006af270(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 006af270 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x6af270u; recomp_jump(c, 0x6af273u); return;
}

void fn_006af273(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 006af273 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x6af273u; recomp_jump(c, 0x6af276u); return;
}

void fn_006af276(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 006af276 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x6af276u; recomp_jump(c, 0x6af279u); return;
}

void fn_006af279(X86 *RECOMP_CTX c) {
    {   /* 006af279 CMP EAX,EDX */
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
    c->eip = 0x6af279u; recomp_jump(c, 0x6af27bu); return;
}

void fn_006af27b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6af27bu; recomp_jump(c, 0x6af27fu); return; }  /* 006af27b JE 0x6af27f */
    c->eip = 0x6af27bu; recomp_jump(c, 0x6af27du); return;
}

void fn_006af27d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 006af27d MOV dword ptr [EAX],EDX */
    c->eip = 0x6af27du; recomp_jump(c, 0x6af27fu); return;
}

void fn_006af27f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 006af27f MOV EBX,0x1 */
    c->eip = 0x6af27fu; recomp_jump(c, 0x6af284u); return;
}

void fn_006af284(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 006af284 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x6af284u; recomp_jump(c, 0x6af287u); return;
}

void fn_006af287(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 006af287 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x6af287u; recomp_jump(c, 0x6af28au); return;
}

void fn_006af28a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 006af28a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x6af28au; recomp_jump(c, 0x6af28du); return;
}

void fn_006af28d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 006af28d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x6af28du; recomp_jump(c, 0x6af290u); return;
}

void fn_006af290(X86 *RECOMP_CTX c) {
    {   /* 006af290 CMP ECX,EDX */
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
    c->eip = 0x6af290u; recomp_jump(c, 0x6af292u); return;
}

void fn_006af292(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6af292u; recomp_jump(c, 0x6af296u); return; }  /* 006af292 JE 0x6af296 */
    c->eip = 0x6af292u; recomp_jump(c, 0x6af294u); return;
}

void fn_006af294(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 006af294 MOV dword ptr [ECX],EDX */
    c->eip = 0x6af294u; recomp_jump(c, 0x6af296u); return;
}

void fn_006af296(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 006af296 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x6af296u; recomp_jump(c, 0x6af29du); return;
}

void fn_006af29d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 006af29d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x6af29du; recomp_jump(c, 0x6af2a0u); return;
}

void fn_006af2a0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 006af2a0 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x6af2a0u; recomp_jump(c, 0x6af2a3u); return;
}

void fn_006af2a3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 006af2a3 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x6af2a3u; recomp_jump(c, 0x6af2a6u); return;
}

void fn_006af2a6(X86 *RECOMP_CTX c) {
    {   /* 006af2a6 CMP ECX,EDX */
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
    c->eip = 0x6af2a6u; recomp_jump(c, 0x6af2a8u); return;
}

void fn_006af2a8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6af2a8u; recomp_jump(c, 0x6af2acu); return; }  /* 006af2a8 JE 0x6af2ac */
    c->eip = 0x6af2a8u; recomp_jump(c, 0x6af2aau); return;
}

void fn_006af2aa(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 006af2aa MOV dword ptr [ECX],EDX */
    c->eip = 0x6af2aau; recomp_jump(c, 0x6af2acu); return;
}

void fn_006af2ac(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 006af2ac MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x6af2acu; recomp_jump(c, 0x6af2b3u); return;
}

void fn_006af2b3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x14u), (uint8_t)((uint8_t)c->r[3]));  /* 006af2b3 MOV byte ptr [EAX + 0x14],BL */
    c->eip = 0x6af2b3u; recomp_jump(c, 0x6af2b6u); return;
}

void fn_006af2b6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)((uint8_t)c->r[2]));  /* 006af2b6 MOV byte ptr [EAX + 0x15],DL */
    c->eip = 0x6af2b6u; recomp_jump(c, 0x6af2b9u); return;
}

void fn_006af2b9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006af2b9 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6af2b9u; recomp_jump(c, 0x6af2bcu); return;
}

void fn_006af2bc(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006af2bc MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x6af2bcu; recomp_jump(c, 0x6af2c3u); return;
}

void fn_006af2c3(X86 *RECOMP_CTX c) {
    {   /* 006af2c3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6af2c3u; recomp_jump(c, 0x6af2c4u); return;
}

void fn_006af2c4(X86 *RECOMP_CTX c) {
    {   /* 006af2c4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6af2c4u; recomp_jump(c, 0x6af2c5u); return;
}

void fn_006af2c5(X86 *RECOMP_CTX c) {
    {   /* 006af2c5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6af2c5u; recomp_jump(c, 0x6af2c6u); return;
}

void fn_006af2c6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 006af2c6 MOV ESP,EBP */
    c->eip = 0x6af2c6u; recomp_jump(c, 0x6af2c8u); return;
}

void fn_006af2c8(X86 *RECOMP_CTX c) {
    {   /* 006af2c8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6af2c8u; recomp_jump(c, 0x6af2c9u); return;
}

void fn_006af2c9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006af2c9 RET */
}

void fn_006b0ba0(X86 *RECOMP_CTX c) {
    {   /* 006b0ba0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6b0ba0u; recomp_jump(c, 0x6b0ba1u); return;
}

void fn_006b0ba1(X86 *RECOMP_CTX c) {
    {   /* 006b0ba1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6b0ba1u; recomp_jump(c, 0x6b0ba2u); return;
}

void fn_006b0ba2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 006b0ba2 MOV ESI,ECX */
    c->eip = 0x6b0ba2u; recomp_jump(c, 0x6b0ba4u); return;
}

void fn_006b0ba4(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x912640u));  /* 006b0ba4 MOV dword ptr [ESI],0x912640 */
    c->eip = 0x6b0ba4u; recomp_jump(c, 0x6b0baau); return;
}

void fn_006b0baa(X86 *RECOMP_CTX c) {
    {   /* 006b0baa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6b0baau; recomp_jump(c, 0x6b0babu); return;
}

void fn_006b0bab(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x8u);  /* 006b0bab LEA ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x6b0babu; recomp_jump(c, 0x6b0baeu); return;
}

void fn_006b0bae(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 006b0bae MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x6b0baeu; recomp_jump(c, 0x6b0bb5u); return;
}

void fn_006b0bb5(X86 *RECOMP_CTX c) {
    {   /* 006b0bb5 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6b0bbbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6b0bb5u; recomp_jump(c, 0x6b0bbbu); return;
}

void fn_006b0bbb(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x28u);  /* 006b0bbb LEA EDI,dword ptr [ESI + 0x28] */
    c->eip = 0x6b0bbbu; recomp_jump(c, 0x6b0bbeu); return;
}

void fn_006b0bbe(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 006b0bbe MOV ECX,EDI */
    c->eip = 0x6b0bbeu; recomp_jump(c, 0x6b0bc0u); return;
}

void fn_006b0bc0(X86 *RECOMP_CTX c) {
    {   /* 006b0bc0 CALL 0x6af240 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b0bc5u);
        recomp_call(c, 0x6af240u);
    }
    c->eip = 0x6b0bc0u; recomp_jump(c, 0x6b0bc5u); return;
}

void fn_006b0bc5(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 006b0bc5 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x6b0bc5u; recomp_jump(c, 0x6b0bc8u); return;
}

void fn_006b0bc8(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 006b0bc8 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x6b0bc8u; recomp_jump(c, 0x6b0bccu); return;
}

void fn_006b0bcc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006b0bcc MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6b0bccu; recomp_jump(c, 0x6b0bcfu); return;
}

void fn_006b0bcf(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 006b0bcf MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x6b0bcfu; recomp_jump(c, 0x6b0bd2u); return;
}

void fn_006b0bd2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006b0bd2 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6b0bd2u; recomp_jump(c, 0x6b0bd5u); return;
}

void fn_006b0bd5(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 006b0bd5 MOV dword ptr [EAX],EAX */
    c->eip = 0x6b0bd5u; recomp_jump(c, 0x6b0bd7u); return;
}

void fn_006b0bd7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006b0bd7 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6b0bd7u; recomp_jump(c, 0x6b0bdau); return;
}

void fn_006b0bda(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[6] + 0x34u);  /* 006b0bda LEA EBX,dword ptr [ESI + 0x34] */
    c->eip = 0x6b0bdau; recomp_jump(c, 0x6b0bddu); return;
}

void fn_006b0bdd(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 006b0bdd MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x6b0bddu; recomp_jump(c, 0x6b0be0u); return;
}

void fn_006b0be0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 006b0be0 MOV ECX,EBX */
    c->eip = 0x6b0be0u; recomp_jump(c, 0x6b0be2u); return;
}

void fn_006b0be2(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 006b0be2 MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x6b0be2u; recomp_jump(c, 0x6b0be9u); return;
}

void fn_006b0be9(X86 *RECOMP_CTX c) {
    {   /* 006b0be9 CALL 0x6af240 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b0beeu);
        recomp_call(c, 0x6af240u);
    }
    c->eip = 0x6b0be9u; recomp_jump(c, 0x6b0beeu); return;
}

void fn_006b0bee(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[0]));  /* 006b0bee MOV dword ptr [EBX + 0x4],EAX */
    c->eip = 0x6b0beeu; recomp_jump(c, 0x6b0bf1u); return;
}

void fn_006b0bf1(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 006b0bf1 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x6b0bf1u; recomp_jump(c, 0x6b0bf5u); return;
}

void fn_006b0bf5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 006b0bf5 MOV EAX,dword ptr [EBX + 0x4] */
    c->eip = 0x6b0bf5u; recomp_jump(c, 0x6b0bf8u); return;
}

void fn_006b0bf8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 006b0bf8 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x6b0bf8u; recomp_jump(c, 0x6b0bfbu); return;
}

void fn_006b0bfb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 006b0bfb MOV EAX,dword ptr [EBX + 0x4] */
    c->eip = 0x6b0bfbu; recomp_jump(c, 0x6b0bfeu); return;
}

void fn_006b0bfe(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 006b0bfe MOV dword ptr [EAX],EAX */
    c->eip = 0x6b0bfeu; recomp_jump(c, 0x6b0c00u); return;
}

void fn_006b0c00(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 006b0c00 MOV EAX,dword ptr [EBX + 0x4] */
    c->eip = 0x6b0c00u; recomp_jump(c, 0x6b0c03u); return;
}

void fn_006b0c03(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 006b0c03 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x6b0c03u; recomp_jump(c, 0x6b0c06u); return;
}

void fn_006b0c06(X86 *RECOMP_CTX c) {
    {   /* 006b0c06 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6b0c06u; recomp_jump(c, 0x6b0c08u); return;
}

void fn_006b0c08(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[0]));  /* 006b0c08 MOV dword ptr [EBX + 0x8],EAX */
    c->eip = 0x6b0c08u; recomp_jump(c, 0x6b0c0bu); return;
}

void fn_006b0c0b(X86 *RECOMP_CTX c) {
    c->r[1] = 0x3a83126fu;  /* 006b0c0b MOV ECX,0x3a83126f */
    c->eip = 0x6b0c0bu; recomp_jump(c, 0x6b0c10u); return;
}

void fn_006b0c10(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[1]));  /* 006b0c10 MOV dword ptr [ESI + 0x40],ECX */
    c->eip = 0x6b0c10u; recomp_jump(c, 0x6b0c13u); return;
}

void fn_006b0c13(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[1]));  /* 006b0c13 MOV dword ptr [ESI + 0x44],ECX */
    c->eip = 0x6b0c13u; recomp_jump(c, 0x6b0c16u); return;
}

void fn_006b0c16(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(0x3e4ccccdu));  /* 006b0c16 MOV dword ptr [ESI + 0x48],0x3e4ccccd */
    c->eip = 0x6b0c16u; recomp_jump(c, 0x6b0c1du); return;
}

void fn_006b0c1d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4cu), (uint8_t)((uint8_t)c->r[0]));  /* 006b0c1d MOV byte ptr [ESI + 0x4c],AL */
    c->eip = 0x6b0c1du; recomp_jump(c, 0x6b0c20u); return;
}

void fn_006b0c20(X86 *RECOMP_CTX c) {
    c->r[1] = 0x3f800000u;  /* 006b0c20 MOV ECX,0x3f800000 */
    c->eip = 0x6b0c20u; recomp_jump(c, 0x6b0c25u); return;
}

void fn_006b0c25(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[1]));  /* 006b0c25 MOV dword ptr [ESI + 0x50],ECX */
    c->eip = 0x6b0c25u; recomp_jump(c, 0x6b0c28u); return;
}

void fn_006b0c28(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[1]));  /* 006b0c28 MOV dword ptr [ESI + 0x68],ECX */
    c->eip = 0x6b0c28u; recomp_jump(c, 0x6b0c2bu); return;
}

void fn_006b0c2b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[1]));  /* 006b0c2b MOV dword ptr [ESI + 0x6c],ECX */
    c->eip = 0x6b0c2bu; recomp_jump(c, 0x6b0c2eu); return;
}

void fn_006b0c2e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(0x3dcccccdu));  /* 006b0c2e MOV dword ptr [ESI + 0x54],0x3dcccccd */
    c->eip = 0x6b0c2eu; recomp_jump(c, 0x6b0c35u); return;
}

void fn_006b0c35(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[0]));  /* 006b0c35 MOV dword ptr [ESI + 0x74],EAX */
    c->eip = 0x6b0c35u; recomp_jump(c, 0x6b0c38u); return;
}

void fn_006b0c38(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[0]));  /* 006b0c38 MOV dword ptr [ESI + 0x78],EAX */
    c->eip = 0x6b0c38u; recomp_jump(c, 0x6b0c3bu); return;
}

void fn_006b0c3b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[0]));  /* 006b0c3b MOV dword ptr [ESI + 0x7c],EAX */
    c->eip = 0x6b0c3bu; recomp_jump(c, 0x6b0c3eu); return;
}

void fn_006b0c3e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006b0c3e MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6b0c3eu; recomp_jump(c, 0x6b0c41u); return;
}

void fn_006b0c41(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 006b0c41 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x6b0c41u; recomp_jump(c, 0x6b0c44u); return;
}

void fn_006b0c44(X86 *RECOMP_CTX c) {
    {   /* 006b0c44 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6b0c44u; recomp_jump(c, 0x6b0c45u); return;
}

void fn_006b0c45(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 006b0c45 MOV ECX,EDI */
    c->eip = 0x6b0c45u; recomp_jump(c, 0x6b0c47u); return;
}

void fn_006b0c47(X86 *RECOMP_CTX c) {
    {   /* 006b0c47 CALL 0x6af130 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b0c4cu);
        recomp_call(c, 0x6af130u);
    }
    c->eip = 0x6b0c47u; recomp_jump(c, 0x6b0c4cu); return;
}

void fn_006b0c4c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006b0c4c MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6b0c4cu; recomp_jump(c, 0x6b0c4fu); return;
}

void fn_006b0c4f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 006b0c4f MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x6b0c4fu; recomp_jump(c, 0x6b0c52u); return;
}

void fn_006b0c52(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006b0c52 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6b0c52u; recomp_jump(c, 0x6b0c55u); return;
}

void fn_006b0c55(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 006b0c55 MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x6b0c55u; recomp_jump(c, 0x6b0c5cu); return;
}

void fn_006b0c5c(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 006b0c5c MOV dword ptr [EAX],EAX */
    c->eip = 0x6b0c5cu; recomp_jump(c, 0x6b0c5eu); return;
}

void fn_006b0c5e(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[7] + 0x4u));  /* 006b0c5e MOV EDI,dword ptr [EDI + 0x4] */
    c->eip = 0x6b0c5eu; recomp_jump(c, 0x6b0c61u); return;
}

void fn_006b0c61(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[7]));  /* 006b0c61 MOV dword ptr [EDI + 0x8],EDI */
    c->eip = 0x6b0c61u; recomp_jump(c, 0x6b0c64u); return;
}

void fn_006b0c64(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x4u));  /* 006b0c64 MOV EDX,dword ptr [EBX + 0x4] */
    c->eip = 0x6b0c64u; recomp_jump(c, 0x6b0c67u); return;
}

void fn_006b0c67(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 006b0c67 MOV EAX,dword ptr [EDX + 0x4] */
    c->eip = 0x6b0c67u; recomp_jump(c, 0x6b0c6au); return;
}

void fn_006b0c6a(X86 *RECOMP_CTX c) {
    {   /* 006b0c6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6b0c6au; recomp_jump(c, 0x6b0c6bu); return;
}

void fn_006b0c6b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 006b0c6b MOV ECX,EBX */
    c->eip = 0x6b0c6bu; recomp_jump(c, 0x6b0c6du); return;
}

void fn_006b0c6d(X86 *RECOMP_CTX c) {
    {   /* 006b0c6d CALL 0x6af170 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b0c72u);
        recomp_call(c, 0x6af170u);
    }
    c->eip = 0x6b0c6du; recomp_jump(c, 0x6b0c72u); return;
}

void fn_006b0c72(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 006b0c72 MOV EAX,dword ptr [EBX + 0x4] */
    c->eip = 0x6b0c72u; recomp_jump(c, 0x6b0c75u); return;
}

void fn_006b0c75(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 006b0c75 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x6b0c75u; recomp_jump(c, 0x6b0c78u); return;
}

void fn_006b0c78(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 006b0c78 MOV EAX,dword ptr [EBX + 0x4] */
    c->eip = 0x6b0c78u; recomp_jump(c, 0x6b0c7bu); return;
}

void fn_006b0c7b(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x8u), (uint32_t)(0x0u));  /* 006b0c7b MOV dword ptr [EBX + 0x8],0x0 */
    c->eip = 0x6b0c7bu; recomp_jump(c, 0x6b0c82u); return;
}

void fn_006b0c82(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 006b0c82 MOV dword ptr [EAX],EAX */
    c->eip = 0x6b0c82u; recomp_jump(c, 0x6b0c84u); return;
}

void fn_006b0c84(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[3] + 0x4u));  /* 006b0c84 MOV EBX,dword ptr [EBX + 0x4] */
    c->eip = 0x6b0c84u; recomp_jump(c, 0x6b0c87u); return;
}

void fn_006b0c87(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3cf5c28fu;  /* 006b0c87 MOV EAX,0x3cf5c28f */
    c->eip = 0x6b0c87u; recomp_jump(c, 0x6b0c8cu); return;
}

void fn_006b0c8c(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[3]));  /* 006b0c8c MOV dword ptr [EBX + 0x8],EBX */
    c->eip = 0x6b0c8cu; recomp_jump(c, 0x6b0c8fu); return;
}

void fn_006b0c8f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 006b0c8f MOV dword ptr [ESI + 0x58],EAX */
    c->eip = 0x6b0c8fu; recomp_jump(c, 0x6b0c92u); return;
}

void fn_006b0c92(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[0]));  /* 006b0c92 MOV dword ptr [ESI + 0x5c],EAX */
    c->eip = 0x6b0c92u; recomp_jump(c, 0x6b0c95u); return;
}

void fn_006b0c95(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[0]));  /* 006b0c95 MOV dword ptr [ESI + 0x60],EAX */
    c->eip = 0x6b0c95u; recomp_jump(c, 0x6b0c98u); return;
}

void fn_006b0c98(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[0]));  /* 006b0c98 MOV dword ptr [ESI + 0x64],EAX */
    c->eip = 0x6b0c98u; recomp_jump(c, 0x6b0c9bu); return;
}

void fn_006b0c9b(X86 *RECOMP_CTX c) {
    {   /* 006b0c9b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6b0c9bu; recomp_jump(c, 0x6b0c9cu); return;
}

void fn_006b0c9c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 006b0c9c MOV EAX,ESI */
    c->eip = 0x6b0c9cu; recomp_jump(c, 0x6b0c9eu); return;
}

void fn_006b0c9e(X86 *RECOMP_CTX c) {
    {   /* 006b0c9e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6b0c9eu; recomp_jump(c, 0x6b0c9fu); return;
}

void fn_006b0c9f(X86 *RECOMP_CTX c) {
    {   /* 006b0c9f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6b0c9fu; recomp_jump(c, 0x6b0ca0u); return;
}

void fn_006b0ca0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b0ca0 RET */
}

void fn_006b7960(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 006b7960 MOV EAX,ECX */
    c->eip = 0x6b7960u; recomp_jump(c, 0x6b7962u); return;
}

void fn_006b7962(X86 *RECOMP_CTX c) {
    {   /* 006b7962 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6b7962u; recomp_jump(c, 0x6b7964u); return;
}

void fn_006b7964(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 006b7964 MOV dword ptr [EAX],ECX */
    c->eip = 0x6b7964u; recomp_jump(c, 0x6b7966u); return;
}

void fn_006b7966(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 006b7966 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x6b7966u; recomp_jump(c, 0x6b7969u); return;
}

void fn_006b7969(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006b7969 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x6b7969u; recomp_jump(c, 0x6b796cu); return;
}

void fn_006b796c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006b796c MOV dword ptr [EAX + 0xc],ECX */
    c->eip = 0x6b796cu; recomp_jump(c, 0x6b796fu); return;
}

void fn_006b796f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 006b796f MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x6b796fu; recomp_jump(c, 0x6b7972u); return;
}

void fn_006b7972(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006b7972 MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x6b7972u; recomp_jump(c, 0x6b7975u); return;
}

void fn_006b7975(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 006b7975 MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x6b7975u; recomp_jump(c, 0x6b7978u); return;
}

void fn_006b7978(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[1]));  /* 006b7978 MOV dword ptr [EAX + 0x1c],ECX */
    c->eip = 0x6b7978u; recomp_jump(c, 0x6b797bu); return;
}

void fn_006b797b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[1]));  /* 006b797b MOV dword ptr [EAX + 0x20],ECX */
    c->eip = 0x6b797bu; recomp_jump(c, 0x6b797eu); return;
}

void fn_006b797e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b797e RET */
}

void fn_006be130(X86 *RECOMP_CTX c) {
    {   /* 006be130 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6be130u; recomp_jump(c, 0x6be131u); return;
}

void fn_006be131(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 006be131 MOV EBP,ESP */
    c->eip = 0x6be131u; recomp_jump(c, 0x6be133u); return;
}

void fn_006be133(X86 *RECOMP_CTX c) {
    {   /* 006be133 SUB ESP,0x10 */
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
    c->eip = 0x6be133u; recomp_jump(c, 0x6be136u); return;
}

void fn_006be136(X86 *RECOMP_CTX c) {
    {   /* 006be136 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6be136u; recomp_jump(c, 0x6be137u); return;
}

void fn_006be137(X86 *RECOMP_CTX c) {
    {   /* 006be137 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6be137u; recomp_jump(c, 0x6be138u); return;
}

void fn_006be138(X86 *RECOMP_CTX c) {
    {   /* 006be138 CALL dword ptr [0x87f180] */
        uint32_t t_ = rd32(0x87f180u);
        c->r[4] -= 4; wr32(c->r[4], 0x6be13eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6be138u; recomp_jump(c, 0x6be13eu); return;
}

void fn_006be13e(X86 *RECOMP_CTX c) {
    {   /* 006be13e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6be13eu; recomp_jump(c, 0x6be140u); return;
}

void fn_006be140(X86 *RECOMP_CTX c) {
    {   /* 006be140 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6be140u; recomp_jump(c, 0x6be141u); return;
}

void fn_006be141(X86 *RECOMP_CTX c) {
    {   /* 006be141 CALL dword ptr [0x87f0f4] */
        uint32_t t_ = rd32(0x87f0f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x6be147u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6be141u; recomp_jump(c, 0x6be147u); return;
}

void fn_006be147(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 006be147 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x6be147u; recomp_jump(c, 0x6be14au); return;
}

void fn_006be14a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xe0u);  /* 006be14a LEA EAX,dword ptr [ESI + 0xe0] */
    c->eip = 0x6be14au; recomp_jump(c, 0x6be150u); return;
}

void fn_006be150(X86 *RECOMP_CTX c) {
    {   /* 006be150 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6be150u; recomp_jump(c, 0x6be151u); return;
}

void fn_006be151(X86 *RECOMP_CTX c) {
    {   /* 006be151 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6be151u; recomp_jump(c, 0x6be153u); return;
}

void fn_006be153(X86 *RECOMP_CTX c) {
    {   /* 006be153 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6be153u; recomp_jump(c, 0x6be155u); return;
}

void fn_006be155(X86 *RECOMP_CTX c) {
    {   /* 006be155 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6be155u; recomp_jump(c, 0x6be157u); return;
}

void fn_006be157(X86 *RECOMP_CTX c) {
    {   /* 006be157 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6be157u; recomp_jump(c, 0x6be158u); return;
}

void fn_006be158(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006be158 LEA ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x6be158u; recomp_jump(c, 0x6be15bu); return;
}

void fn_006be15b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[7]));  /* 006be15b MOV dword ptr [EBP + -0xc],EDI */
    c->eip = 0x6be15bu; recomp_jump(c, 0x6be15eu); return;
}

void fn_006be15e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 006be15e MOV dword ptr [EBP + -0x8],EDI */
    c->eip = 0x6be15eu; recomp_jump(c, 0x6be161u); return;
}

void fn_006be161(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 006be161 MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x6be161u; recomp_jump(c, 0x6be164u); return;
}

void fn_006be164(X86 *RECOMP_CTX c) {
    {   /* 006be164 CALL 0x6bd530 */
        c->r[4] -= 4; wr32(c->r[4], 0x6be169u);
        recomp_call(c, 0x6bd530u);
    }
    c->eip = 0x6be164u; recomp_jump(c, 0x6be169u); return;
}

void fn_006be169(X86 *RECOMP_CTX c) {
    {   /* 006be169 CMP byte ptr [ESI + 0x118],0x0 */
        uint32_t ad_ = (c->r[6] + 0x118u);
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
    c->eip = 0x6be169u; recomp_jump(c, 0x6be170u); return;
}

void fn_006be170(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6be170u; recomp_jump(c, 0x6be1c6u); return; }  /* 006be170 JNE 0x6be1c6 */
    c->eip = 0x6be170u; recomp_jump(c, 0x6be172u); return;
}

void fn_006be172(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(0x87f108u);  /* 006be172 MOV EDI,dword ptr [0x87f108] */
    c->eip = 0x6be172u; recomp_jump(c, 0x6be178u); return;
}

void fn_006be178(X86 *RECOMP_CTX c) {
    {   /* 006be178 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6be178u; recomp_jump(c, 0x6be179u); return;
}

void fn_006be179(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(0x87f138u);  /* 006be179 MOV EBX,dword ptr [0x87f138] */
    c->eip = 0x6be179u; recomp_jump(c, 0x6be17fu); return;
}

void fn_006be17f(X86 *RECOMP_CTX c) {
    ;  /* 006be17f NOP */
    c->eip = 0x6be17fu; recomp_jump(c, 0x6be180u); return;
}

void fn_006be180(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ffcc4u);  /* 006be180 MOV ECX,dword ptr [0x9ffcc4] */
    c->eip = 0x6be180u; recomp_jump(c, 0x6be186u); return;
}

void fn_006be186(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 006be186 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6be186u; recomp_jump(c, 0x6be188u); return;
}

void fn_006be188(X86 *RECOMP_CTX c) {
    {   /* 006be188 PUSH 0x40400000 */
        uint32_t v_ = 0x40400000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6be188u; recomp_jump(c, 0x6be18du); return;
}

void fn_006be18d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff0u);  /* 006be18d LEA EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x6be18du; recomp_jump(c, 0x6be190u); return;
}

void fn_006be190(X86 *RECOMP_CTX c) {
    {   /* 006be190 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6be190u; recomp_jump(c, 0x6be191u); return;
}

void fn_006be191(X86 *RECOMP_CTX c) {
    {   /* 006be191 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6be194u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6be191u; recomp_jump(c, 0x6be194u); return;
}

void fn_006be194(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x110u));  /* 006be194 MOV EAX,dword ptr [ESI + 0x110] */
    c->eip = 0x6be194u; recomp_jump(c, 0x6be19au); return;
}

void fn_006be19a(X86 *RECOMP_CTX c) {
    {   /* 006be19a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6be19au; recomp_jump(c, 0x6be19cu); return;
}

void fn_006be19c(X86 *RECOMP_CTX c) {
    {   /* 006be19c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6be19cu; recomp_jump(c, 0x6be19du); return;
}

void fn_006be19d(X86 *RECOMP_CTX c) {
    {   /* 006be19d CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x6be19fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6be19du; recomp_jump(c, 0x6be19fu); return;
}

void fn_006be19f(X86 *RECOMP_CTX c) {
    ;  /* 006be19f NOP */
    c->eip = 0x6be19fu; recomp_jump(c, 0x6be1a0u); return;
}

void fn_006be1a0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 006be1a0 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6be1a0u; recomp_jump(c, 0x6be1a2u); return;
}

void fn_006be1a2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006be1a2 MOV ECX,ESI */
    c->eip = 0x6be1a2u; recomp_jump(c, 0x6be1a4u); return;
}

void fn_006be1a4(X86 *RECOMP_CTX c) {
    {   /* 006be1a4 CALL dword ptr [EDX + 0x38] */
        uint32_t t_ = rd32((c->r[2] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x6be1a7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6be1a4u; recomp_jump(c, 0x6be1a7u); return;
}

void fn_006be1a7(X86 *RECOMP_CTX c) {
    {   /* 006be1a7 CMP EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6be1a7u; recomp_jump(c, 0x6be1aau); return;
}

void fn_006be1aa(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6be1aau; recomp_jump(c, 0x6be1b1u); return; }  /* 006be1aa JE 0x6be1b1 */
    c->eip = 0x6be1aau; recomp_jump(c, 0x6be1acu); return;
}

void fn_006be1ac(X86 *RECOMP_CTX c) {
    {   /* 006be1ac CMP EAX,0xe */
        uint32_t a_ = c->r[0], b_ = 0xeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6be1acu; recomp_jump(c, 0x6be1afu); return;
}

void fn_006be1af(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6be1afu; recomp_jump(c, 0x6be1a0u); return; }  /* 006be1af JNE 0x6be1a0 */
    c->eip = 0x6be1afu; recomp_jump(c, 0x6be1b1u); return;
}

void fn_006be1b1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x110u));  /* 006be1b1 MOV EAX,dword ptr [ESI + 0x110] */
    c->eip = 0x6be1b1u; recomp_jump(c, 0x6be1b7u); return;
}

void fn_006be1b7(X86 *RECOMP_CTX c) {
    {   /* 006be1b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6be1b7u; recomp_jump(c, 0x6be1b8u); return;
}

void fn_006be1b8(X86 *RECOMP_CTX c) {
    {   /* 006be1b8 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x6be1bau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6be1b8u; recomp_jump(c, 0x6be1bau); return;
}

void fn_006be1ba(X86 *RECOMP_CTX c) {
    {   /* 006be1ba CMP byte ptr [ESI + 0x118],0x0 */
        uint32_t ad_ = (c->r[6] + 0x118u);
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
    c->eip = 0x6be1bau; recomp_jump(c, 0x6be1c1u); return;
}

void fn_006be1c1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6be1c1u; recomp_jump(c, 0x6be180u); return; }  /* 006be1c1 JE 0x6be180 */
    c->eip = 0x6be1c1u; recomp_jump(c, 0x6be1c3u); return;
}

void fn_006be1c3(X86 *RECOMP_CTX c) {
    {   /* 006be1c3 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6be1c3u; recomp_jump(c, 0x6be1c5u); return;
}

void fn_006be1c5(X86 *RECOMP_CTX c) {
    {   /* 006be1c5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6be1c5u; recomp_jump(c, 0x6be1c6u); return;
}

void fn_006be1c6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 006be1c6 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6be1c6u; recomp_jump(c, 0x6be1c9u); return;
}

void fn_006be1c9(X86 *RECOMP_CTX c) {
    {   /* 006be1c9 CMP EAX,EDI */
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
    c->eip = 0x6be1c9u; recomp_jump(c, 0x6be1cbu); return;
}

void fn_006be1cb(X86 *RECOMP_CTX c) {
    {   /* 006be1cb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6be1cbu; recomp_jump(c, 0x6be1ccu); return;
}

void fn_006be1cc(X86 *RECOMP_CTX c) {
    {   /* 006be1cc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6be1ccu; recomp_jump(c, 0x6be1cdu); return;
}

void fn_006be1cd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6be1cdu; recomp_jump(c, 0x6be1d8u); return; }  /* 006be1cd JE 0x6be1d8 */
    c->eip = 0x6be1cdu; recomp_jump(c, 0x6be1cfu); return;
}

void fn_006be1cf(X86 *RECOMP_CTX c) {
    {   /* 006be1cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6be1cfu; recomp_jump(c, 0x6be1d0u); return;
}

void fn_006be1d0(X86 *RECOMP_CTX c) {
    {   /* 006be1d0 CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x6be1d5u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x6be1d0u; recomp_jump(c, 0x6be1d5u); return;
}

void fn_006be1d5(X86 *RECOMP_CTX c) {
    {   /* 006be1d5 ADD ESP,0x4 */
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
    c->eip = 0x6be1d5u; recomp_jump(c, 0x6be1d8u); return;
}

void fn_006be1d8(X86 *RECOMP_CTX c) {
    {   /* 006be1d8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6be1d8u; recomp_jump(c, 0x6be1dau); return;
}

void fn_006be1da(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 006be1da MOV ESP,EBP */
    c->eip = 0x6be1dau; recomp_jump(c, 0x6be1dcu); return;
}

void fn_006be1dc(X86 *RECOMP_CTX c) {
    {   /* 006be1dc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6be1dcu; recomp_jump(c, 0x6be1ddu); return;
}

void fn_006be1dd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006be1dd RET 0x4 */
}

void fn_006c3300(X86 *RECOMP_CTX c) {
    {   /* 006c3300 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c3300u; recomp_jump(c, 0x6c3301u); return;
}

void fn_006c3301(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 006c3301 MOV EBP,ESP */
    c->eip = 0x6c3301u; recomp_jump(c, 0x6c3303u); return;
}

void fn_006c3303(X86 *RECOMP_CTX c) {
    {   /* 006c3303 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c3303u; recomp_jump(c, 0x6c3304u); return;
}

void fn_006c3304(X86 *RECOMP_CTX c) {
    {   /* 006c3304 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c3304u; recomp_jump(c, 0x6c3305u); return;
}

void fn_006c3305(X86 *RECOMP_CTX c) {
    {   /* 006c3305 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c3305u; recomp_jump(c, 0x6c3306u); return;
}

void fn_006c3306(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 006c3306 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x6c3306u; recomp_jump(c, 0x6c3309u); return;
}

void fn_006c3309(X86 *RECOMP_CTX c) {
    {   /* 006c3309 CMP byte ptr [EDI + 0x2d],0x0 */
        uint32_t ad_ = (c->r[7] + 0x2du);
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
    c->eip = 0x6c3309u; recomp_jump(c, 0x6c330du); return;
}

void fn_006c330d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 006c330d MOV EBX,ECX */
    c->eip = 0x6c330du; recomp_jump(c, 0x6c330fu); return;
}

void fn_006c330f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[7];  /* 006c330f MOV ESI,EDI */
    c->eip = 0x6c330fu; recomp_jump(c, 0x6c3311u); return;
}

void fn_006c3311(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6c3311u; recomp_jump(c, 0x6c333au); return; }  /* 006c3311 JNE 0x6c333a */
    c->eip = 0x6c3311u; recomp_jump(c, 0x6c3313u); return;
}

void fn_006c3313(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006c3313 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x6c3313u; recomp_jump(c, 0x6c3316u); return;
}

void fn_006c3316(X86 *RECOMP_CTX c) {
    {   /* 006c3316 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c3316u; recomp_jump(c, 0x6c3317u); return;
}

void fn_006c3317(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 006c3317 MOV ECX,EBX */
    c->eip = 0x6c3317u; recomp_jump(c, 0x6c3319u); return;
}

void fn_006c3319(X86 *RECOMP_CTX c) {
    {   /* 006c3319 CALL 0x6c3300 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c331eu);
        recomp_call(c, 0x6c3300u);
    }
    c->eip = 0x6c3319u; recomp_jump(c, 0x6c331eu); return;
}

void fn_006c331e(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[6]);  /* 006c331e MOV ESI,dword ptr [ESI] */
    c->eip = 0x6c331eu; recomp_jump(c, 0x6c3320u); return;
}

void fn_006c3320(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0xcu);  /* 006c3320 LEA ECX,dword ptr [EDI + 0xc] */
    c->eip = 0x6c3320u; recomp_jump(c, 0x6c3323u); return;
}

void fn_006c3323(X86 *RECOMP_CTX c) {
    {   /* 006c3323 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x6c3329u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6c3323u; recomp_jump(c, 0x6c3329u); return;
}

void fn_006c3329(X86 *RECOMP_CTX c) {
    {   /* 006c3329 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c3329u; recomp_jump(c, 0x6c332au); return;
}

void fn_006c332a(X86 *RECOMP_CTX c) {
    {   /* 006c332a CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c332fu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x6c332au; recomp_jump(c, 0x6c332fu); return;
}

void fn_006c332f(X86 *RECOMP_CTX c) {
    {   /* 006c332f ADD ESP,0x4 */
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
    c->eip = 0x6c332fu; recomp_jump(c, 0x6c3332u); return;
}

void fn_006c3332(X86 *RECOMP_CTX c) {
    {   /* 006c3332 CMP byte ptr [ESI + 0x2d],0x0 */
        uint32_t ad_ = (c->r[6] + 0x2du);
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
    c->eip = 0x6c3332u; recomp_jump(c, 0x6c3336u); return;
}

void fn_006c3336(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 006c3336 MOV EDI,ESI */
    c->eip = 0x6c3336u; recomp_jump(c, 0x6c3338u); return;
}

void fn_006c3338(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6c3338u; recomp_jump(c, 0x6c3313u); return; }  /* 006c3338 JE 0x6c3313 */
    c->eip = 0x6c3338u; recomp_jump(c, 0x6c333au); return;
}

void fn_006c333a(X86 *RECOMP_CTX c) {
    {   /* 006c333a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6c333au; recomp_jump(c, 0x6c333bu); return;
}

void fn_006c333b(X86 *RECOMP_CTX c) {
    {   /* 006c333b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6c333bu; recomp_jump(c, 0x6c333cu); return;
}

void fn_006c333c(X86 *RECOMP_CTX c) {
    {   /* 006c333c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6c333cu; recomp_jump(c, 0x6c333du); return;
}

void fn_006c333d(X86 *RECOMP_CTX c) {
    {   /* 006c333d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6c333du; recomp_jump(c, 0x6c333eu); return;
}

void fn_006c333e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006c333e RET 0x4 */
}

void fn_006c3350(X86 *RECOMP_CTX c) {
    {   /* 006c3350 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c3350u; recomp_jump(c, 0x6c3351u); return;
}

void fn_006c3351(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 006c3351 MOV EBP,ESP */
    c->eip = 0x6c3351u; recomp_jump(c, 0x6c3353u); return;
}

void fn_006c3353(X86 *RECOMP_CTX c) {
    {   /* 006c3353 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c3353u; recomp_jump(c, 0x6c3354u); return;
}

void fn_006c3354(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 006c3354 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x6c3354u; recomp_jump(c, 0x6c3357u); return;
}

void fn_006c3357(X86 *RECOMP_CTX c) {
    {   /* 006c3357 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c3357u; recomp_jump(c, 0x6c3358u); return;
}

void fn_006c3358(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 006c3358 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x6c3358u; recomp_jump(c, 0x6c335bu); return;
}

void fn_006c335b(X86 *RECOMP_CTX c) {
    {   /* 006c335b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c335bu; recomp_jump(c, 0x6c335cu); return;
}

void fn_006c335c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 006c335c MOV EDI,ECX */
    c->eip = 0x6c335cu; recomp_jump(c, 0x6c335eu); return;
}

void fn_006c335e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006c335e MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6c335eu; recomp_jump(c, 0x6c3361u); return;
}

void fn_006c3361(X86 *RECOMP_CTX c) {
    {   /* 006c3361 CMP ESI,dword ptr [EAX] */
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
    c->eip = 0x6c3361u; recomp_jump(c, 0x6c3363u); return;
}

void fn_006c3363(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6c3363u; recomp_jump(c, 0x6c339bu); return; }  /* 006c3363 JNE 0x6c339b */
    c->eip = 0x6c3363u; recomp_jump(c, 0x6c3365u); return;
}

void fn_006c3365(X86 *RECOMP_CTX c) {
    {   /* 006c3365 CMP EBX,EAX */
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
    c->eip = 0x6c3365u; recomp_jump(c, 0x6c3367u); return;
}

void fn_006c3367(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6c3367u; recomp_jump(c, 0x6c339bu); return; }  /* 006c3367 JNE 0x6c339b */
    c->eip = 0x6c3367u; recomp_jump(c, 0x6c3369u); return;
}

void fn_006c3369(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 006c3369 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6c3369u; recomp_jump(c, 0x6c336cu); return;
}

void fn_006c336c(X86 *RECOMP_CTX c) {
    {   /* 006c336c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c336cu; recomp_jump(c, 0x6c336du); return;
}

void fn_006c336d(X86 *RECOMP_CTX c) {
    {   /* 006c336d CALL 0x6c3300 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c3372u);
        recomp_call(c, 0x6c3300u);
    }
    c->eip = 0x6c336du; recomp_jump(c, 0x6c3372u); return;
}

void fn_006c3372(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006c3372 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6c3372u; recomp_jump(c, 0x6c3375u); return;
}

void fn_006c3375(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 006c3375 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x6c3375u; recomp_jump(c, 0x6c3378u); return;
}

void fn_006c3378(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006c3378 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6c3378u; recomp_jump(c, 0x6c337bu); return;
}

void fn_006c337b(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 006c337b MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x6c337bu; recomp_jump(c, 0x6c3382u); return;
}

void fn_006c3382(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 006c3382 MOV dword ptr [EAX],EAX */
    c->eip = 0x6c3382u; recomp_jump(c, 0x6c3384u); return;
}

void fn_006c3384(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006c3384 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6c3384u; recomp_jump(c, 0x6c3387u); return;
}

void fn_006c3387(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 006c3387 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x6c3387u; recomp_jump(c, 0x6c338au); return;
}

void fn_006c338a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 006c338a MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x6c338au; recomp_jump(c, 0x6c338du); return;
}

void fn_006c338d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 006c338d MOV EDX,dword ptr [ECX] */
    c->eip = 0x6c338du; recomp_jump(c, 0x6c338fu); return;
}

void fn_006c338f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c338f MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6c338fu; recomp_jump(c, 0x6c3392u); return;
}

void fn_006c3392(X86 *RECOMP_CTX c) {
    {   /* 006c3392 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6c3392u; recomp_jump(c, 0x6c3393u); return;
}

void fn_006c3393(X86 *RECOMP_CTX c) {
    {   /* 006c3393 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6c3393u; recomp_jump(c, 0x6c3394u); return;
}

void fn_006c3394(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 006c3394 MOV dword ptr [EAX],EDX */
    c->eip = 0x6c3394u; recomp_jump(c, 0x6c3396u); return;
}

void fn_006c3396(X86 *RECOMP_CTX c) {
    {   /* 006c3396 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6c3396u; recomp_jump(c, 0x6c3397u); return;
}

void fn_006c3397(X86 *RECOMP_CTX c) {
    {   /* 006c3397 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6c3397u; recomp_jump(c, 0x6c3398u); return;
}

void fn_006c3398(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 006c3398 RET 0xc */
}

void fn_006c339b(X86 *RECOMP_CTX c) {
    {   /* 006c339b CMP ESI,EBX */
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
    c->eip = 0x6c339bu; recomp_jump(c, 0x6c339du); return;
}

void fn_006c339d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6c339du; recomp_jump(c, 0x6c33f7u); return; }  /* 006c339d JE 0x6c33f7 */
    c->eip = 0x6c339du; recomp_jump(c, 0x6c339fu); return;
}

void fn_006c339f(X86 *RECOMP_CTX c) {
    ;  /* 006c339f NOP */
    c->eip = 0x6c339fu; recomp_jump(c, 0x6c33a0u); return;
}

void fn_006c33a0(X86 *RECOMP_CTX c) {
    {   /* 006c33a0 CMP byte ptr [ESI + 0x2d],0x0 */
        uint32_t ad_ = (c->r[6] + 0x2du);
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
    c->eip = 0x6c33a0u; recomp_jump(c, 0x6c33a4u); return;
}

void fn_006c33a4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006c33a4 MOV ECX,ESI */
    c->eip = 0x6c33a4u; recomp_jump(c, 0x6c33a6u); return;
}

void fn_006c33a6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6c33a6u; recomp_jump(c, 0x6c33e7u); return; }  /* 006c33a6 JNE 0x6c33e7 */
    c->eip = 0x6c33a6u; recomp_jump(c, 0x6c33a8u); return;
}

void fn_006c33a8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006c33a8 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x6c33a8u; recomp_jump(c, 0x6c33abu); return;
}

void fn_006c33ab(X86 *RECOMP_CTX c) {
    {   /* 006c33ab CMP byte ptr [EAX + 0x2d],0x0 */
        uint32_t ad_ = (c->r[0] + 0x2du);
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
    c->eip = 0x6c33abu; recomp_jump(c, 0x6c33afu); return;
}

void fn_006c33af(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6c33afu; recomp_jump(c, 0x6c33ccu); return; }  /* 006c33af JNE 0x6c33cc */
    c->eip = 0x6c33afu; recomp_jump(c, 0x6c33b1u); return;
}

void fn_006c33b1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 006c33b1 MOV ESI,EAX */
    c->eip = 0x6c33b1u; recomp_jump(c, 0x6c33b3u); return;
}

void fn_006c33b3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006c33b3 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6c33b3u; recomp_jump(c, 0x6c33b5u); return;
}

void fn_006c33b5(X86 *RECOMP_CTX c) {
    {   /* 006c33b5 CMP byte ptr [EAX + 0x2d],0x0 */
        uint32_t ad_ = (c->r[0] + 0x2du);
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
    c->eip = 0x6c33b5u; recomp_jump(c, 0x6c33b9u); return;
}

void fn_006c33b9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6c33b9u; recomp_jump(c, 0x6c33e7u); return; }  /* 006c33b9 JNE 0x6c33e7 */
    c->eip = 0x6c33b9u; recomp_jump(c, 0x6c33bbu); return;
}

void fn_006c33bb(X86 *RECOMP_CTX c) {
    c->eip = 0x6c33bbu; recomp_jump(c, 0x6c33c0u); return;  /* 006c33bb JMP 0x6c33c0 */
}

void fn_006c33c0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 006c33c0 MOV ESI,EAX */
    c->eip = 0x6c33c0u; recomp_jump(c, 0x6c33c2u); return;
}

void fn_006c33c2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006c33c2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6c33c2u; recomp_jump(c, 0x6c33c4u); return;
}

void fn_006c33c4(X86 *RECOMP_CTX c) {
    {   /* 006c33c4 CMP byte ptr [EAX + 0x2d],0x0 */
        uint32_t ad_ = (c->r[0] + 0x2du);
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
    c->eip = 0x6c33c4u; recomp_jump(c, 0x6c33c8u); return;
}

void fn_006c33c8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6c33c8u; recomp_jump(c, 0x6c33c0u); return; }  /* 006c33c8 JE 0x6c33c0 */
    c->eip = 0x6c33c8u; recomp_jump(c, 0x6c33cau); return;
}

void fn_006c33ca(X86 *RECOMP_CTX c) {
    c->eip = 0x6c33cau; recomp_jump(c, 0x6c33e7u); return;  /* 006c33ca JMP 0x6c33e7 */
}

void fn_006c33cc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006c33cc MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6c33ccu; recomp_jump(c, 0x6c33cfu); return;
}

void fn_006c33cf(X86 *RECOMP_CTX c) {
    {   /* 006c33cf CMP byte ptr [EAX + 0x2d],0x0 */
        uint32_t ad_ = (c->r[0] + 0x2du);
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
    c->eip = 0x6c33cfu; recomp_jump(c, 0x6c33d3u); return;
}

void fn_006c33d3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6c33d3u; recomp_jump(c, 0x6c33e5u); return; }  /* 006c33d3 JNE 0x6c33e5 */
    c->eip = 0x6c33d3u; recomp_jump(c, 0x6c33d5u); return;
}

void fn_006c33d5(X86 *RECOMP_CTX c) {
    {   /* 006c33d5 CMP ESI,dword ptr [EAX + 0x8] */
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
    c->eip = 0x6c33d5u; recomp_jump(c, 0x6c33d8u); return;
}

void fn_006c33d8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6c33d8u; recomp_jump(c, 0x6c33e5u); return; }  /* 006c33d8 JNE 0x6c33e5 */
    c->eip = 0x6c33d8u; recomp_jump(c, 0x6c33dau); return;
}

void fn_006c33da(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 006c33da MOV ESI,EAX */
    c->eip = 0x6c33dau; recomp_jump(c, 0x6c33dcu); return;
}

void fn_006c33dc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 006c33dc MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6c33dcu; recomp_jump(c, 0x6c33dfu); return;
}

void fn_006c33df(X86 *RECOMP_CTX c) {
    {   /* 006c33df CMP byte ptr [EAX + 0x2d],0x0 */
        uint32_t ad_ = (c->r[0] + 0x2du);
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
    c->eip = 0x6c33dfu; recomp_jump(c, 0x6c33e3u); return;
}

void fn_006c33e3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6c33e3u; recomp_jump(c, 0x6c33d5u); return; }  /* 006c33e3 JE 0x6c33d5 */
    c->eip = 0x6c33e3u; recomp_jump(c, 0x6c33e5u); return;
}

void fn_006c33e5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 006c33e5 MOV ESI,EAX */
    c->eip = 0x6c33e5u; recomp_jump(c, 0x6c33e7u); return;
}

void fn_006c33e7(X86 *RECOMP_CTX c) {
    {   /* 006c33e7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c33e7u; recomp_jump(c, 0x6c33e8u); return;
}

void fn_006c33e8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xcu);  /* 006c33e8 LEA EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x6c33e8u; recomp_jump(c, 0x6c33ebu); return;
}

void fn_006c33eb(X86 *RECOMP_CTX c) {
    {   /* 006c33eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c33ebu; recomp_jump(c, 0x6c33ecu); return;
}

void fn_006c33ec(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 006c33ec MOV ECX,EDI */
    c->eip = 0x6c33ecu; recomp_jump(c, 0x6c33eeu); return;
}

void fn_006c33ee(X86 *RECOMP_CTX c) {
    {   /* 006c33ee CALL 0x6c3060 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c33f3u);
        recomp_call(c, 0x6c3060u);
    }
    c->eip = 0x6c33eeu; recomp_jump(c, 0x6c33f3u); return;
}

void fn_006c33f3(X86 *RECOMP_CTX c) {
    {   /* 006c33f3 CMP ESI,EBX */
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
    c->eip = 0x6c33f3u; recomp_jump(c, 0x6c33f5u); return;
}

void fn_006c33f5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6c33f5u; recomp_jump(c, 0x6c33a0u); return; }  /* 006c33f5 JNE 0x6c33a0 */
    c->eip = 0x6c33f5u; recomp_jump(c, 0x6c33f7u); return;
}

void fn_006c33f7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c33f7 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6c33f7u; recomp_jump(c, 0x6c33fau); return;
}

void fn_006c33fa(X86 *RECOMP_CTX c) {
    {   /* 006c33fa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6c33fau; recomp_jump(c, 0x6c33fbu); return;
}

void fn_006c33fb(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 006c33fb MOV dword ptr [EAX],ESI */
    c->eip = 0x6c33fbu; recomp_jump(c, 0x6c33fdu); return;
}

void fn_006c33fd(X86 *RECOMP_CTX c) {
    {   /* 006c33fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6c33fdu; recomp_jump(c, 0x6c33feu); return;
}

void fn_006c33fe(X86 *RECOMP_CTX c) {
    {   /* 006c33fe POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6c33feu; recomp_jump(c, 0x6c33ffu); return;
}

void fn_006c33ff(X86 *RECOMP_CTX c) {
    {   /* 006c33ff POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6c33ffu; recomp_jump(c, 0x6c3400u); return;
}

void fn_006c3400(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 006c3400 RET 0xc */
}

void fn_006c3520(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 006c3520 MOV EAX,ECX */
    c->eip = 0x6c3520u; recomp_jump(c, 0x6c3522u); return;
}

void fn_006c3522(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x913b84u));  /* 006c3522 MOV dword ptr [EAX],0x913b84 */
    c->eip = 0x6c3522u; recomp_jump(c, 0x6c3528u); return;
}

void fn_006c3528(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 006c3528 MOV dword ptr [EAX + 0x4],0x1 */
    c->eip = 0x6c3528u; recomp_jump(c, 0x6c352fu); return;
}

void fn_006c352f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(0xc350u));  /* 006c352f MOV dword ptr [EAX + 0x8],0xc350 */
    c->eip = 0x6c352fu; recomp_jump(c, 0x6c3536u); return;
}

void fn_006c3536(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c3536 RET */
}

void fn_006c3940(X86 *RECOMP_CTX c) {
    {   /* 006c3940 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c3940u; recomp_jump(c, 0x6c3941u); return;
}

void fn_006c3941(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 006c3941 MOV EBP,ESP */
    c->eip = 0x6c3941u; recomp_jump(c, 0x6c3943u); return;
}

void fn_006c3943(X86 *RECOMP_CTX c) {
    {   /* 006c3943 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c3943u; recomp_jump(c, 0x6c3945u); return;
}

void fn_006c3945(X86 *RECOMP_CTX c) {
    {   /* 006c3945 PUSH 0x840080 */
        uint32_t v_ = 0x840080u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c3945u; recomp_jump(c, 0x6c394au); return;
}

void fn_006c394a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 006c394a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x6c394au; recomp_jump(c, 0x6c3950u); return;
}

void fn_006c3950(X86 *RECOMP_CTX c) {
    {   /* 006c3950 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c3950u; recomp_jump(c, 0x6c3951u); return;
}

void fn_006c3951(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 006c3951 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x6c3951u; recomp_jump(c, 0x6c3958u); return;
}

void fn_006c3958(X86 *RECOMP_CTX c) {
    {   /* 006c3958 SUB ESP,0x24 */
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
    c->eip = 0x6c3958u; recomp_jump(c, 0x6c395bu); return;
}

void fn_006c395b(X86 *RECOMP_CTX c) {
    {   /* 006c395b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c395bu; recomp_jump(c, 0x6c395cu); return;
}

void fn_006c395c(X86 *RECOMP_CTX c) {
    {   /* 006c395c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c395cu; recomp_jump(c, 0x6c395du); return;
}

void fn_006c395d(X86 *RECOMP_CTX c) {
    {   /* 006c395d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c395du; recomp_jump(c, 0x6c395eu); return;
}

void fn_006c395e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006c395e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x6c395eu; recomp_jump(c, 0x6c3961u); return;
}

void fn_006c3961(X86 *RECOMP_CTX c) {
    {   /* 006c3961 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c3961u; recomp_jump(c, 0x6c3963u); return;
}

void fn_006c3963(X86 *RECOMP_CTX c) {
    {   /* 006c3963 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c3968u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6c3963u; recomp_jump(c, 0x6c3968u); return;
}

void fn_006c3968(X86 *RECOMP_CTX c) {
    {   /* 006c3968 ADD ESP,0x4 */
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
    c->eip = 0x6c3968u; recomp_jump(c, 0x6c396bu); return;
}

void fn_006c396b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006c396b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x6c396bu; recomp_jump(c, 0x6c396eu); return;
}

void fn_006c396e(X86 *RECOMP_CTX c) {
    {   /* 006c396e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6c396eu; recomp_jump(c, 0x6c3970u); return;
}

void fn_006c3970(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 006c3970 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x6c3970u; recomp_jump(c, 0x6c3973u); return;
}

void fn_006c3973(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 006c3973 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x6c3973u; recomp_jump(c, 0x6c3976u); return;
}

void fn_006c3976(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 006c3976 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x6c3976u; recomp_jump(c, 0x6c3979u); return;
}

void fn_006c3979(X86 *RECOMP_CTX c) {
    {   /* 006c3979 CMP EAX,EDX */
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
    c->eip = 0x6c3979u; recomp_jump(c, 0x6c397bu); return;
}

void fn_006c397b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6c397bu; recomp_jump(c, 0x6c397fu); return; }  /* 006c397b JE 0x6c397f */
    c->eip = 0x6c397bu; recomp_jump(c, 0x6c397du); return;
}

void fn_006c397d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 006c397d MOV dword ptr [EAX],EDX */
    c->eip = 0x6c397du; recomp_jump(c, 0x6c397fu); return;
}

void fn_006c397f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 006c397f MOV EBX,0x1 */
    c->eip = 0x6c397fu; recomp_jump(c, 0x6c3984u); return;
}

void fn_006c3984(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 006c3984 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x6c3984u; recomp_jump(c, 0x6c3987u); return;
}

void fn_006c3987(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 006c3987 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x6c3987u; recomp_jump(c, 0x6c398au); return;
}

void fn_006c398a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 006c398a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x6c398au; recomp_jump(c, 0x6c398du); return;
}

void fn_006c398d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 006c398d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x6c398du; recomp_jump(c, 0x6c3990u); return;
}

void fn_006c3990(X86 *RECOMP_CTX c) {
    {   /* 006c3990 CMP ECX,EDX */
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
    c->eip = 0x6c3990u; recomp_jump(c, 0x6c3992u); return;
}

void fn_006c3992(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6c3992u; recomp_jump(c, 0x6c3996u); return; }  /* 006c3992 JE 0x6c3996 */
    c->eip = 0x6c3992u; recomp_jump(c, 0x6c3994u); return;
}

void fn_006c3994(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 006c3994 MOV dword ptr [ECX],EDX */
    c->eip = 0x6c3994u; recomp_jump(c, 0x6c3996u); return;
}

void fn_006c3996(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 006c3996 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x6c3996u; recomp_jump(c, 0x6c399du); return;
}

void fn_006c399d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 006c399d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x6c399du; recomp_jump(c, 0x6c39a0u); return;
}

void fn_006c39a0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 006c39a0 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x6c39a0u; recomp_jump(c, 0x6c39a3u); return;
}

void fn_006c39a3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 006c39a3 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x6c39a3u; recomp_jump(c, 0x6c39a6u); return;
}

void fn_006c39a6(X86 *RECOMP_CTX c) {
    {   /* 006c39a6 CMP ECX,EDX */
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
    c->eip = 0x6c39a6u; recomp_jump(c, 0x6c39a8u); return;
}

void fn_006c39a8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6c39a8u; recomp_jump(c, 0x6c39acu); return; }  /* 006c39a8 JE 0x6c39ac */
    c->eip = 0x6c39a8u; recomp_jump(c, 0x6c39aau); return;
}

void fn_006c39aa(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 006c39aa MOV dword ptr [ECX],EDX */
    c->eip = 0x6c39aau; recomp_jump(c, 0x6c39acu); return;
}

void fn_006c39ac(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 006c39ac MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x6c39acu; recomp_jump(c, 0x6c39b3u); return;
}

void fn_006c39b3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x14u), (uint8_t)((uint8_t)c->r[3]));  /* 006c39b3 MOV byte ptr [EAX + 0x14],BL */
    c->eip = 0x6c39b3u; recomp_jump(c, 0x6c39b6u); return;
}

void fn_006c39b6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)((uint8_t)c->r[2]));  /* 006c39b6 MOV byte ptr [EAX + 0x15],DL */
    c->eip = 0x6c39b6u; recomp_jump(c, 0x6c39b9u); return;
}

void fn_006c39b9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006c39b9 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6c39b9u; recomp_jump(c, 0x6c39bcu); return;
}

void fn_006c39bc(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006c39bc MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x6c39bcu; recomp_jump(c, 0x6c39c3u); return;
}

void fn_006c39c3(X86 *RECOMP_CTX c) {
    {   /* 006c39c3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6c39c3u; recomp_jump(c, 0x6c39c4u); return;
}

void fn_006c39c4(X86 *RECOMP_CTX c) {
    {   /* 006c39c4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6c39c4u; recomp_jump(c, 0x6c39c5u); return;
}

void fn_006c39c5(X86 *RECOMP_CTX c) {
    {   /* 006c39c5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6c39c5u; recomp_jump(c, 0x6c39c6u); return;
}

void fn_006c39c6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 006c39c6 MOV ESP,EBP */
    c->eip = 0x6c39c6u; recomp_jump(c, 0x6c39c8u); return;
}

void fn_006c39c8(X86 *RECOMP_CTX c) {
    {   /* 006c39c8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6c39c8u; recomp_jump(c, 0x6c39c9u); return;
}

void fn_006c39c9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c39c9 RET */
}

void fn_006c4060(X86 *RECOMP_CTX c) {
    {   /* 006c4060 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c4060u; recomp_jump(c, 0x6c4061u); return;
}

void fn_006c4061(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 006c4061 MOV EBP,ESP */
    c->eip = 0x6c4061u; recomp_jump(c, 0x6c4063u); return;
}

void fn_006c4063(X86 *RECOMP_CTX c) {
    {   /* 006c4063 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c4063u; recomp_jump(c, 0x6c4064u); return;
}

void fn_006c4064(X86 *RECOMP_CTX c) {
    {   /* 006c4064 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c4064u; recomp_jump(c, 0x6c4065u); return;
}

void fn_006c4065(X86 *RECOMP_CTX c) {
    {   /* 006c4065 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c4065u; recomp_jump(c, 0x6c4066u); return;
}

void fn_006c4066(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 006c4066 MOV ESI,ECX */
    c->eip = 0x6c4066u; recomp_jump(c, 0x6c4068u); return;
}

void fn_006c4068(X86 *RECOMP_CTX c) {
    {   /* 006c4068 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c4068u; recomp_jump(c, 0x6c4069u); return;
}

void fn_006c4069(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x8u);  /* 006c4069 LEA EDI,dword ptr [ESI + 0x8] */
    c->eip = 0x6c4069u; recomp_jump(c, 0x6c406cu); return;
}

void fn_006c406c(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x913bc8u));  /* 006c406c MOV dword ptr [ESI],0x913bc8 */
    c->eip = 0x6c406cu; recomp_jump(c, 0x6c4072u); return;
}

void fn_006c4072(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 006c4072 MOV EBX,0x1 */
    c->eip = 0x6c4072u; recomp_jump(c, 0x6c4077u); return;
}

void fn_006c4077(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 006c4077 MOV ECX,EDI */
    c->eip = 0x6c4077u; recomp_jump(c, 0x6c4079u); return;
}

void fn_006c4079(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 006c4079 MOV dword ptr [ESI + 0x4],EBX */
    c->eip = 0x6c4079u; recomp_jump(c, 0x6c407cu); return;
}

void fn_006c407c(X86 *RECOMP_CTX c) {
    {   /* 006c407c CALL 0x6c3940 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c4081u);
        recomp_call(c, 0x6c3940u);
    }
    c->eip = 0x6c407cu; recomp_jump(c, 0x6c4081u); return;
}

void fn_006c4081(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 006c4081 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x6c4081u; recomp_jump(c, 0x6c4084u); return;
}

void fn_006c4084(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)((uint8_t)c->r[3]));  /* 006c4084 MOV byte ptr [EAX + 0x15],BL */
    c->eip = 0x6c4084u; recomp_jump(c, 0x6c4087u); return;
}

void fn_006c4087(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006c4087 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6c4087u; recomp_jump(c, 0x6c408au); return;
}

void fn_006c408a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 006c408a MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x6c408au; recomp_jump(c, 0x6c408du); return;
}

void fn_006c408d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006c408d MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6c408du; recomp_jump(c, 0x6c4090u); return;
}

void fn_006c4090(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 006c4090 MOV dword ptr [EAX],EAX */
    c->eip = 0x6c4090u; recomp_jump(c, 0x6c4092u); return;
}

void fn_006c4092(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006c4092 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6c4092u; recomp_jump(c, 0x6c4095u); return;
}

void fn_006c4095(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 006c4095 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x6c4095u; recomp_jump(c, 0x6c4098u); return;
}

void fn_006c4098(X86 *RECOMP_CTX c) {
    {   /* 006c4098 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6c4098u; recomp_jump(c, 0x6c409au); return;
}

void fn_006c409a(X86 *RECOMP_CTX c) {
    {   /* 006c409a PUSH 0xbc3 */
        uint32_t v_ = 0xbc3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c409au; recomp_jump(c, 0x6c409fu); return;
}

void fn_006c409f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 006c409f LEA EAX,dword ptr [EBP + -0x1] */
    c->eip = 0x6c409fu; recomp_jump(c, 0x6c40a2u); return;
}

void fn_006c40a2(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 006c40a2 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x6c40a2u; recomp_jump(c, 0x6c40a5u); return;
}

void fn_006c40a5(X86 *RECOMP_CTX c) {
    {   /* 006c40a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c40a5u; recomp_jump(c, 0x6c40a6u); return;
}

void fn_006c40a6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x18u);  /* 006c40a6 LEA ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x6c40a6u; recomp_jump(c, 0x6c40a9u); return;
}

void fn_006c40a9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 006c40a9 MOV dword ptr [ESI + 0x14],EBX */
    c->eip = 0x6c40a9u; recomp_jump(c, 0x6c40acu); return;
}

void fn_006c40ac(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[3]));  /* 006c40ac MOV byte ptr [EBP + -0x1],BL */
    c->eip = 0x6c40acu; recomp_jump(c, 0x6c40afu); return;
}

void fn_006c40af(X86 *RECOMP_CTX c) {
    {   /* 006c40af CALL 0x6cfb90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c40b4u);
        recomp_call(c, 0x6cfb90u);
    }
    c->eip = 0x6c40afu; recomp_jump(c, 0x6c40b4u); return;
}

void fn_006c40b4(X86 *RECOMP_CTX c) {
    {   /* 006c40b4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6c40b4u; recomp_jump(c, 0x6c40b5u); return;
}

void fn_006c40b5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[3]));  /* 006c40b5 MOV dword ptr [ESI + 0x24],EBX */
    c->eip = 0x6c40b5u; recomp_jump(c, 0x6c40b8u); return;
}

void fn_006c40b8(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 006c40b8 MOV EAX,ESI */
    c->eip = 0x6c40b8u; recomp_jump(c, 0x6c40bau); return;
}

void fn_006c40ba(X86 *RECOMP_CTX c) {
    {   /* 006c40ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6c40bau; recomp_jump(c, 0x6c40bbu); return;
}

void fn_006c40bb(X86 *RECOMP_CTX c) {
    {   /* 006c40bb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6c40bbu; recomp_jump(c, 0x6c40bcu); return;
}

void fn_006c40bc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 006c40bc MOV ESP,EBP */
    c->eip = 0x6c40bcu; recomp_jump(c, 0x6c40beu); return;
}

void fn_006c40be(X86 *RECOMP_CTX c) {
    {   /* 006c40be POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6c40beu; recomp_jump(c, 0x6c40bfu); return;
}

void fn_006c40bf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c40bf RET */
}

void fn_006c4ce0(X86 *RECOMP_CTX c) {
    {   /* 006c4ce0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c4ce0u; recomp_jump(c, 0x6c4ce1u); return;
}

void fn_006c4ce1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 006c4ce1 MOV EBP,ESP */
    c->eip = 0x6c4ce1u; recomp_jump(c, 0x6c4ce3u); return;
}

void fn_006c4ce3(X86 *RECOMP_CTX c) {
    {   /* 006c4ce3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c4ce3u; recomp_jump(c, 0x6c4ce4u); return;
}

void fn_006c4ce4(X86 *RECOMP_CTX c) {
    {   /* 006c4ce4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c4ce4u; recomp_jump(c, 0x6c4ce5u); return;
}

void fn_006c4ce5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 006c4ce5 MOV ESI,ECX */
    c->eip = 0x6c4ce5u; recomp_jump(c, 0x6c4ce7u); return;
}

void fn_006c4ce7(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x913d1cu));  /* 006c4ce7 MOV dword ptr [ESI],0x913d1c */
    c->eip = 0x6c4ce7u; recomp_jump(c, 0x6c4cedu); return;
}

void fn_006c4ced(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x8u);  /* 006c4ced LEA ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x6c4cedu; recomp_jump(c, 0x6c4cf0u); return;
}

void fn_006c4cf0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 006c4cf0 MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x6c4cf0u; recomp_jump(c, 0x6c4cf7u); return;
}

void fn_006c4cf7(X86 *RECOMP_CTX c) {
    {   /* 006c4cf7 CALL dword ptr [0x87f224] */
        uint32_t t_ = rd32(0x87f224u);
        c->r[4] -= 4; wr32(c->r[4], 0x6c4cfdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6c4cf7u; recomp_jump(c, 0x6c4cfdu); return;
}

void fn_006c4cfd(X86 *RECOMP_CTX c) {
    {   /* 006c4cfd PUSH 0x1267 */
        uint32_t v_ = 0x1267u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c4cfdu; recomp_jump(c, 0x6c4d02u); return;
}

void fn_006c4d02(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 006c4d02 LEA EAX,dword ptr [EBP + -0x1] */
    c->eip = 0x6c4d02u; recomp_jump(c, 0x6c4d05u); return;
}

void fn_006c4d05(X86 *RECOMP_CTX c) {
    {   /* 006c4d05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c4d05u; recomp_jump(c, 0x6c4d06u); return;
}

void fn_006c4d06(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x24u);  /* 006c4d06 LEA ECX,dword ptr [ESI + 0x24] */
    c->eip = 0x6c4d06u; recomp_jump(c, 0x6c4d09u); return;
}

void fn_006c4d09(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)(0x0u));  /* 006c4d09 MOV byte ptr [EBP + -0x1],0x0 */
    c->eip = 0x6c4d09u; recomp_jump(c, 0x6c4d0du); return;
}

void fn_006c4d0d(X86 *RECOMP_CTX c) {
    {   /* 006c4d0d CALL 0x6cfb90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c4d12u);
        recomp_call(c, 0x6cfb90u);
    }
    c->eip = 0x6c4d0du; recomp_jump(c, 0x6c4d12u); return;
}

void fn_006c4d12(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 006c4d12 MOV EAX,ESI */
    c->eip = 0x6c4d12u; recomp_jump(c, 0x6c4d14u); return;
}

void fn_006c4d14(X86 *RECOMP_CTX c) {
    {   /* 006c4d14 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6c4d14u; recomp_jump(c, 0x6c4d15u); return;
}

void fn_006c4d15(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 006c4d15 MOV ESP,EBP */
    c->eip = 0x6c4d15u; recomp_jump(c, 0x6c4d17u); return;
}

void fn_006c4d17(X86 *RECOMP_CTX c) {
    {   /* 006c4d17 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6c4d17u; recomp_jump(c, 0x6c4d18u); return;
}

void fn_006c4d18(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c4d18 RET */
}

void fn_006c67e0(X86 *RECOMP_CTX c) {
    {   /* 006c67e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c67e0u; recomp_jump(c, 0x6c67e1u); return;
}

void fn_006c67e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 006c67e1 MOV EBP,ESP */
    c->eip = 0x6c67e1u; recomp_jump(c, 0x6c67e3u); return;
}

void fn_006c67e3(X86 *RECOMP_CTX c) {
    {   /* 006c67e3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c67e3u; recomp_jump(c, 0x6c67e5u); return;
}

void fn_006c67e5(X86 *RECOMP_CTX c) {
    {   /* 006c67e5 PUSH 0x840090 */
        uint32_t v_ = 0x840090u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c67e5u; recomp_jump(c, 0x6c67eau); return;
}

void fn_006c67ea(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 006c67ea MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x6c67eau; recomp_jump(c, 0x6c67f0u); return;
}

void fn_006c67f0(X86 *RECOMP_CTX c) {
    {   /* 006c67f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c67f0u; recomp_jump(c, 0x6c67f1u); return;
}

void fn_006c67f1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 006c67f1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x6c67f1u; recomp_jump(c, 0x6c67f8u); return;
}

void fn_006c67f8(X86 *RECOMP_CTX c) {
    {   /* 006c67f8 SUB ESP,0x1c */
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
    c->eip = 0x6c67f8u; recomp_jump(c, 0x6c67fbu); return;
}

void fn_006c67fb(X86 *RECOMP_CTX c) {
    {   /* 006c67fb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c67fbu; recomp_jump(c, 0x6c67fcu); return;
}

void fn_006c67fc(X86 *RECOMP_CTX c) {
    {   /* 006c67fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c67fcu; recomp_jump(c, 0x6c67fdu); return;
}

void fn_006c67fd(X86 *RECOMP_CTX c) {
    {   /* 006c67fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c67fdu; recomp_jump(c, 0x6c67feu); return;
}

void fn_006c67fe(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006c67fe MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x6c67feu; recomp_jump(c, 0x6c6801u); return;
}

void fn_006c6801(X86 *RECOMP_CTX c) {
    {   /* 006c6801 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c6801u; recomp_jump(c, 0x6c6803u); return;
}

void fn_006c6803(X86 *RECOMP_CTX c) {
    {   /* 006c6803 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c6808u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6c6803u; recomp_jump(c, 0x6c6808u); return;
}

void fn_006c6808(X86 *RECOMP_CTX c) {
    {   /* 006c6808 ADD ESP,0x4 */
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
    c->eip = 0x6c6808u; recomp_jump(c, 0x6c680bu); return;
}

void fn_006c680b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006c680b MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x6c680bu; recomp_jump(c, 0x6c680eu); return;
}

void fn_006c680e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 006c680e MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x6c680eu; recomp_jump(c, 0x6c6815u); return;
}

void fn_006c6815(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006c6815 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x6c6815u; recomp_jump(c, 0x6c6818u); return;
}

void fn_006c6818(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 006c6818 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x6c6818u; recomp_jump(c, 0x6c681bu); return;
}

void fn_006c681b(X86 *RECOMP_CTX c) {
    {   /* 006c681b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6c681bu; recomp_jump(c, 0x6c681du); return;
}

void fn_006c681d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6c681du; recomp_jump(c, 0x6c6821u); return; }  /* 006c681d JE 0x6c6821 */
    c->eip = 0x6c681du; recomp_jump(c, 0x6c681fu); return;
}

void fn_006c681f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 006c681f MOV dword ptr [EAX],EAX */
    c->eip = 0x6c681fu; recomp_jump(c, 0x6c6821u); return;
}

void fn_006c6821(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 006c6821 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x6c6821u; recomp_jump(c, 0x6c6828u); return;
}

void fn_006c6828(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 006c6828 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x6c6828u; recomp_jump(c, 0x6c682bu); return;
}

void fn_006c682b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 006c682b MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x6c682bu; recomp_jump(c, 0x6c682eu); return;
}

void fn_006c682e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 006c682e MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x6c682eu; recomp_jump(c, 0x6c6831u); return;
}

void fn_006c6831(X86 *RECOMP_CTX c) {
    {   /* 006c6831 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6c6831u; recomp_jump(c, 0x6c6833u); return;
}

void fn_006c6833(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6c6833u; recomp_jump(c, 0x6c6837u); return; }  /* 006c6833 JE 0x6c6837 */
    c->eip = 0x6c6833u; recomp_jump(c, 0x6c6835u); return;
}

void fn_006c6835(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 006c6835 MOV dword ptr [ECX],EAX */
    c->eip = 0x6c6835u; recomp_jump(c, 0x6c6837u); return;
}

void fn_006c6837(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 006c6837 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x6c6837u; recomp_jump(c, 0x6c683eu); return;
}

void fn_006c683e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006c683e MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6c683eu; recomp_jump(c, 0x6c6841u); return;
}

void fn_006c6841(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006c6841 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x6c6841u; recomp_jump(c, 0x6c6848u); return;
}

void fn_006c6848(X86 *RECOMP_CTX c) {
    {   /* 006c6848 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6c6848u; recomp_jump(c, 0x6c6849u); return;
}

void fn_006c6849(X86 *RECOMP_CTX c) {
    {   /* 006c6849 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6c6849u; recomp_jump(c, 0x6c684au); return;
}

void fn_006c684a(X86 *RECOMP_CTX c) {
    {   /* 006c684a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6c684au; recomp_jump(c, 0x6c684bu); return;
}

void fn_006c684b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 006c684b MOV ESP,EBP */
    c->eip = 0x6c684bu; recomp_jump(c, 0x6c684du); return;
}

void fn_006c684d(X86 *RECOMP_CTX c) {
    {   /* 006c684d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6c684du; recomp_jump(c, 0x6c684eu); return;
}

void fn_006c684e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c684e RET */
}

void fn_006c6870(X86 *RECOMP_CTX c) {
    {   /* 006c6870 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c6870u; recomp_jump(c, 0x6c6871u); return;
}

void fn_006c6871(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 006c6871 MOV EBP,ESP */
    c->eip = 0x6c6871u; recomp_jump(c, 0x6c6873u); return;
}

void fn_006c6873(X86 *RECOMP_CTX c) {
    {   /* 006c6873 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c6873u; recomp_jump(c, 0x6c6875u); return;
}

void fn_006c6875(X86 *RECOMP_CTX c) {
    {   /* 006c6875 PUSH 0x8400a0 */
        uint32_t v_ = 0x8400a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c6875u; recomp_jump(c, 0x6c687au); return;
}

void fn_006c687a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 006c687a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x6c687au; recomp_jump(c, 0x6c6880u); return;
}

void fn_006c6880(X86 *RECOMP_CTX c) {
    {   /* 006c6880 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c6880u; recomp_jump(c, 0x6c6881u); return;
}

void fn_006c6881(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 006c6881 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x6c6881u; recomp_jump(c, 0x6c6888u); return;
}

void fn_006c6888(X86 *RECOMP_CTX c) {
    {   /* 006c6888 SUB ESP,0x24 */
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
    c->eip = 0x6c6888u; recomp_jump(c, 0x6c688bu); return;
}

void fn_006c688b(X86 *RECOMP_CTX c) {
    {   /* 006c688b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c688bu; recomp_jump(c, 0x6c688cu); return;
}

void fn_006c688c(X86 *RECOMP_CTX c) {
    {   /* 006c688c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c688cu; recomp_jump(c, 0x6c688du); return;
}

void fn_006c688d(X86 *RECOMP_CTX c) {
    {   /* 006c688d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c688du; recomp_jump(c, 0x6c688eu); return;
}

void fn_006c688e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006c688e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x6c688eu; recomp_jump(c, 0x6c6891u); return;
}

void fn_006c6891(X86 *RECOMP_CTX c) {
    {   /* 006c6891 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c6891u; recomp_jump(c, 0x6c6893u); return;
}

void fn_006c6893(X86 *RECOMP_CTX c) {
    {   /* 006c6893 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c6898u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6c6893u; recomp_jump(c, 0x6c6898u); return;
}

void fn_006c6898(X86 *RECOMP_CTX c) {
    {   /* 006c6898 ADD ESP,0x4 */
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
    c->eip = 0x6c6898u; recomp_jump(c, 0x6c689bu); return;
}

void fn_006c689b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006c689b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x6c689bu; recomp_jump(c, 0x6c689eu); return;
}

void fn_006c689e(X86 *RECOMP_CTX c) {
    {   /* 006c689e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6c689eu; recomp_jump(c, 0x6c68a0u); return;
}

void fn_006c68a0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 006c68a0 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x6c68a0u; recomp_jump(c, 0x6c68a3u); return;
}

void fn_006c68a3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 006c68a3 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x6c68a3u; recomp_jump(c, 0x6c68a6u); return;
}

void fn_006c68a6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 006c68a6 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x6c68a6u; recomp_jump(c, 0x6c68a9u); return;
}

void fn_006c68a9(X86 *RECOMP_CTX c) {
    {   /* 006c68a9 CMP EAX,EDX */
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
    c->eip = 0x6c68a9u; recomp_jump(c, 0x6c68abu); return;
}

void fn_006c68ab(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6c68abu; recomp_jump(c, 0x6c68afu); return; }  /* 006c68ab JE 0x6c68af */
    c->eip = 0x6c68abu; recomp_jump(c, 0x6c68adu); return;
}

void fn_006c68ad(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 006c68ad MOV dword ptr [EAX],EDX */
    c->eip = 0x6c68adu; recomp_jump(c, 0x6c68afu); return;
}

void fn_006c68af(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 006c68af MOV EBX,0x1 */
    c->eip = 0x6c68afu; recomp_jump(c, 0x6c68b4u); return;
}

void fn_006c68b4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 006c68b4 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x6c68b4u; recomp_jump(c, 0x6c68b7u); return;
}

void fn_006c68b7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 006c68b7 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x6c68b7u; recomp_jump(c, 0x6c68bau); return;
}

void fn_006c68ba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 006c68ba LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x6c68bau; recomp_jump(c, 0x6c68bdu); return;
}

void fn_006c68bd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 006c68bd MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x6c68bdu; recomp_jump(c, 0x6c68c0u); return;
}

void fn_006c68c0(X86 *RECOMP_CTX c) {
    {   /* 006c68c0 CMP ECX,EDX */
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
    c->eip = 0x6c68c0u; recomp_jump(c, 0x6c68c2u); return;
}

void fn_006c68c2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6c68c2u; recomp_jump(c, 0x6c68c6u); return; }  /* 006c68c2 JE 0x6c68c6 */
    c->eip = 0x6c68c2u; recomp_jump(c, 0x6c68c4u); return;
}

void fn_006c68c4(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 006c68c4 MOV dword ptr [ECX],EDX */
    c->eip = 0x6c68c4u; recomp_jump(c, 0x6c68c6u); return;
}

void fn_006c68c6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 006c68c6 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x6c68c6u; recomp_jump(c, 0x6c68cdu); return;
}

void fn_006c68cd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 006c68cd MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x6c68cdu; recomp_jump(c, 0x6c68d0u); return;
}

void fn_006c68d0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 006c68d0 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x6c68d0u; recomp_jump(c, 0x6c68d3u); return;
}

void fn_006c68d3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 006c68d3 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x6c68d3u; recomp_jump(c, 0x6c68d6u); return;
}

void fn_006c68d6(X86 *RECOMP_CTX c) {
    {   /* 006c68d6 CMP ECX,EDX */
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
    c->eip = 0x6c68d6u; recomp_jump(c, 0x6c68d8u); return;
}

void fn_006c68d8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6c68d8u; recomp_jump(c, 0x6c68dcu); return; }  /* 006c68d8 JE 0x6c68dc */
    c->eip = 0x6c68d8u; recomp_jump(c, 0x6c68dau); return;
}

void fn_006c68da(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 006c68da MOV dword ptr [ECX],EDX */
    c->eip = 0x6c68dau; recomp_jump(c, 0x6c68dcu); return;
}

void fn_006c68dc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 006c68dc MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x6c68dcu; recomp_jump(c, 0x6c68e3u); return;
}

void fn_006c68e3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x38u), (uint8_t)((uint8_t)c->r[3]));  /* 006c68e3 MOV byte ptr [EAX + 0x38],BL */
    c->eip = 0x6c68e3u; recomp_jump(c, 0x6c68e6u); return;
}

void fn_006c68e6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x39u), (uint8_t)((uint8_t)c->r[2]));  /* 006c68e6 MOV byte ptr [EAX + 0x39],DL */
    c->eip = 0x6c68e6u; recomp_jump(c, 0x6c68e9u); return;
}

void fn_006c68e9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006c68e9 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6c68e9u; recomp_jump(c, 0x6c68ecu); return;
}

void fn_006c68ec(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006c68ec MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x6c68ecu; recomp_jump(c, 0x6c68f3u); return;
}

void fn_006c68f3(X86 *RECOMP_CTX c) {
    {   /* 006c68f3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6c68f3u; recomp_jump(c, 0x6c68f4u); return;
}

void fn_006c68f4(X86 *RECOMP_CTX c) {
    {   /* 006c68f4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6c68f4u; recomp_jump(c, 0x6c68f5u); return;
}

void fn_006c68f5(X86 *RECOMP_CTX c) {
    {   /* 006c68f5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6c68f5u; recomp_jump(c, 0x6c68f6u); return;
}

void fn_006c68f6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 006c68f6 MOV ESP,EBP */
    c->eip = 0x6c68f6u; recomp_jump(c, 0x6c68f8u); return;
}

void fn_006c68f8(X86 *RECOMP_CTX c) {
    {   /* 006c68f8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6c68f8u; recomp_jump(c, 0x6c68f9u); return;
}

void fn_006c68f9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c68f9 RET */
}

void fn_006c81c0(X86 *RECOMP_CTX c) {
    {   /* 006c81c0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c81c0u; recomp_jump(c, 0x6c81c1u); return;
}

void fn_006c81c1(X86 *RECOMP_CTX c) {
    {   /* 006c81c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c81c1u; recomp_jump(c, 0x6c81c2u); return;
}

void fn_006c81c2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 006c81c2 MOV ESI,ECX */
    c->eip = 0x6c81c2u; recomp_jump(c, 0x6c81c4u); return;
}

void fn_006c81c4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8c6cb4u));  /* 006c81c4 MOV dword ptr [ESI + 0x4],0x8c6cb4 */
    c->eip = 0x6c81c4u; recomp_jump(c, 0x6c81cbu); return;
}

void fn_006c81cb(X86 *RECOMP_CTX c) {
    {   /* 006c81cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c81cbu; recomp_jump(c, 0x6c81ccu); return;
}

void fn_006c81cc(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x914060u));  /* 006c81cc MOV dword ptr [ESI],0x914060 */
    c->eip = 0x6c81ccu; recomp_jump(c, 0x6c81d2u); return;
}

void fn_006c81d2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x914044u));  /* 006c81d2 MOV dword ptr [ESI + 0x4],0x914044 */
    c->eip = 0x6c81d2u; recomp_jump(c, 0x6c81d9u); return;
}

void fn_006c81d9(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x1cu);  /* 006c81d9 LEA EDI,dword ptr [ESI + 0x1c] */
    c->eip = 0x6c81d9u; recomp_jump(c, 0x6c81dcu); return;
}

void fn_006c81dc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 006c81dc MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x6c81dcu; recomp_jump(c, 0x6c81e3u); return;
}

void fn_006c81e3(X86 *RECOMP_CTX c) {
    {   /* 006c81e3 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6c81e3u; recomp_jump(c, 0x6c81e5u); return;
}

void fn_006c81e5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 006c81e5 MOV ECX,EDI */
    c->eip = 0x6c81e5u; recomp_jump(c, 0x6c81e7u); return;
}

void fn_006c81e7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 006c81e7 MOV dword ptr [ESI + 0xc],EBX */
    c->eip = 0x6c81e7u; recomp_jump(c, 0x6c81eau); return;
}

void fn_006c81ea(X86 *RECOMP_CTX c) {
    {   /* 006c81ea CALL 0x6c6870 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c81efu);
        recomp_call(c, 0x6c6870u);
    }
    c->eip = 0x6c81eau; recomp_jump(c, 0x6c81efu); return;
}

void fn_006c81ef(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 006c81ef MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x6c81efu; recomp_jump(c, 0x6c81f2u); return;
}

void fn_006c81f2(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x39u), (uint8_t)(0x1u));  /* 006c81f2 MOV byte ptr [EAX + 0x39],0x1 */
    c->eip = 0x6c81f2u; recomp_jump(c, 0x6c81f6u); return;
}

void fn_006c81f6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006c81f6 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6c81f6u; recomp_jump(c, 0x6c81f9u); return;
}

void fn_006c81f9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 006c81f9 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x6c81f9u; recomp_jump(c, 0x6c81fcu); return;
}

void fn_006c81fc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006c81fc MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6c81fcu; recomp_jump(c, 0x6c81ffu); return;
}

void fn_006c81ff(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 006c81ff MOV dword ptr [EAX],EAX */
    c->eip = 0x6c81ffu; recomp_jump(c, 0x6c8201u); return;
}

void fn_006c8201(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006c8201 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6c8201u; recomp_jump(c, 0x6c8204u); return;
}

void fn_006c8204(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 006c8204 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x6c8204u; recomp_jump(c, 0x6c8207u); return;
}

void fn_006c8207(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 006c8207 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x6c8207u; recomp_jump(c, 0x6c820au); return;
}

void fn_006c820a(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x3cu);  /* 006c820a LEA EDI,dword ptr [ESI + 0x3c] */
    c->eip = 0x6c820au; recomp_jump(c, 0x6c820du); return;
}

void fn_006c820d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 006c820d MOV ECX,EDI */
    c->eip = 0x6c820du; recomp_jump(c, 0x6c820fu); return;
}

void fn_006c820f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[3]));  /* 006c820f MOV dword ptr [ESI + 0x2c],EBX */
    c->eip = 0x6c820fu; recomp_jump(c, 0x6c8212u); return;
}

void fn_006c8212(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[3]));  /* 006c8212 MOV dword ptr [ESI + 0x30],EBX */
    c->eip = 0x6c8212u; recomp_jump(c, 0x6c8215u); return;
}

void fn_006c8215(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[3]));  /* 006c8215 MOV dword ptr [ESI + 0x34],EBX */
    c->eip = 0x6c8215u; recomp_jump(c, 0x6c8218u); return;
}

void fn_006c8218(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[3]));  /* 006c8218 MOV dword ptr [ESI + 0x38],EBX */
    c->eip = 0x6c8218u; recomp_jump(c, 0x6c821bu); return;
}

void fn_006c821b(X86 *RECOMP_CTX c) {
    {   /* 006c821b CALL 0x6c67e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c8220u);
        recomp_call(c, 0x6c67e0u);
    }
    c->eip = 0x6c821bu; recomp_jump(c, 0x6c8220u); return;
}

void fn_006c8220(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 006c8220 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x6c8220u; recomp_jump(c, 0x6c8223u); return;
}

void fn_006c8223(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 006c8223 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x6c8223u; recomp_jump(c, 0x6c8226u); return;
}

void fn_006c8226(X86 *RECOMP_CTX c) {
    {   /* 006c8226 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6c8226u; recomp_jump(c, 0x6c8227u); return;
}

void fn_006c8227(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 006c8227 MOV EAX,ESI */
    c->eip = 0x6c8227u; recomp_jump(c, 0x6c8229u); return;
}

void fn_006c8229(X86 *RECOMP_CTX c) {
    {   /* 006c8229 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6c8229u; recomp_jump(c, 0x6c822au); return;
}

void fn_006c822a(X86 *RECOMP_CTX c) {
    {   /* 006c822a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6c822au; recomp_jump(c, 0x6c822bu); return;
}

void fn_006c822b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c822b RET */
}

void fn_006c9720(X86 *RECOMP_CTX c) {
    {   /* 006c9720 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c9720u; recomp_jump(c, 0x6c9721u); return;
}

void fn_006c9721(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 006c9721 MOV EBP,ESP */
    c->eip = 0x6c9721u; recomp_jump(c, 0x6c9723u); return;
}

void fn_006c9723(X86 *RECOMP_CTX c) {
    {   /* 006c9723 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c9723u; recomp_jump(c, 0x6c9725u); return;
}

void fn_006c9725(X86 *RECOMP_CTX c) {
    {   /* 006c9725 PUSH 0x8400f0 */
        uint32_t v_ = 0x8400f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c9725u; recomp_jump(c, 0x6c972au); return;
}

void fn_006c972a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 006c972a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x6c972au; recomp_jump(c, 0x6c9730u); return;
}

void fn_006c9730(X86 *RECOMP_CTX c) {
    {   /* 006c9730 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c9730u; recomp_jump(c, 0x6c9731u); return;
}

void fn_006c9731(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 006c9731 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x6c9731u; recomp_jump(c, 0x6c9738u); return;
}

void fn_006c9738(X86 *RECOMP_CTX c) {
    {   /* 006c9738 SUB ESP,0x24 */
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
    c->eip = 0x6c9738u; recomp_jump(c, 0x6c973bu); return;
}

void fn_006c973b(X86 *RECOMP_CTX c) {
    {   /* 006c973b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c973bu; recomp_jump(c, 0x6c973cu); return;
}

void fn_006c973c(X86 *RECOMP_CTX c) {
    {   /* 006c973c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c973cu; recomp_jump(c, 0x6c973du); return;
}

void fn_006c973d(X86 *RECOMP_CTX c) {
    {   /* 006c973d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c973du; recomp_jump(c, 0x6c973eu); return;
}

void fn_006c973e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006c973e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x6c973eu; recomp_jump(c, 0x6c9741u); return;
}

void fn_006c9741(X86 *RECOMP_CTX c) {
    {   /* 006c9741 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6c9741u; recomp_jump(c, 0x6c9743u); return;
}

void fn_006c9743(X86 *RECOMP_CTX c) {
    {   /* 006c9743 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c9748u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6c9743u; recomp_jump(c, 0x6c9748u); return;
}

void fn_006c9748(X86 *RECOMP_CTX c) {
    {   /* 006c9748 ADD ESP,0x4 */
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
    c->eip = 0x6c9748u; recomp_jump(c, 0x6c974bu); return;
}

void fn_006c974b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006c974b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x6c974bu; recomp_jump(c, 0x6c974eu); return;
}

void fn_006c974e(X86 *RECOMP_CTX c) {
    {   /* 006c974e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6c974eu; recomp_jump(c, 0x6c9750u); return;
}

void fn_006c9750(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 006c9750 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x6c9750u; recomp_jump(c, 0x6c9753u); return;
}

void fn_006c9753(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 006c9753 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x6c9753u; recomp_jump(c, 0x6c9756u); return;
}

void fn_006c9756(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 006c9756 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x6c9756u; recomp_jump(c, 0x6c9759u); return;
}

void fn_006c9759(X86 *RECOMP_CTX c) {
    {   /* 006c9759 CMP EAX,EDX */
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
    c->eip = 0x6c9759u; recomp_jump(c, 0x6c975bu); return;
}

void fn_006c975b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6c975bu; recomp_jump(c, 0x6c975fu); return; }  /* 006c975b JE 0x6c975f */
    c->eip = 0x6c975bu; recomp_jump(c, 0x6c975du); return;
}

void fn_006c975d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 006c975d MOV dword ptr [EAX],EDX */
    c->eip = 0x6c975du; recomp_jump(c, 0x6c975fu); return;
}

void fn_006c975f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 006c975f MOV EBX,0x1 */
    c->eip = 0x6c975fu; recomp_jump(c, 0x6c9764u); return;
}

void fn_006c9764(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 006c9764 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x6c9764u; recomp_jump(c, 0x6c9767u); return;
}

void fn_006c9767(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 006c9767 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x6c9767u; recomp_jump(c, 0x6c976au); return;
}

void fn_006c976a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 006c976a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x6c976au; recomp_jump(c, 0x6c976du); return;
}

void fn_006c976d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 006c976d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x6c976du; recomp_jump(c, 0x6c9770u); return;
}

void fn_006c9770(X86 *RECOMP_CTX c) {
    {   /* 006c9770 CMP ECX,EDX */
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
    c->eip = 0x6c9770u; recomp_jump(c, 0x6c9772u); return;
}

void fn_006c9772(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6c9772u; recomp_jump(c, 0x6c9776u); return; }  /* 006c9772 JE 0x6c9776 */
    c->eip = 0x6c9772u; recomp_jump(c, 0x6c9774u); return;
}

void fn_006c9774(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 006c9774 MOV dword ptr [ECX],EDX */
    c->eip = 0x6c9774u; recomp_jump(c, 0x6c9776u); return;
}

void fn_006c9776(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 006c9776 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x6c9776u; recomp_jump(c, 0x6c977du); return;
}

void fn_006c977d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 006c977d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x6c977du; recomp_jump(c, 0x6c9780u); return;
}

void fn_006c9780(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 006c9780 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x6c9780u; recomp_jump(c, 0x6c9783u); return;
}

void fn_006c9783(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 006c9783 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x6c9783u; recomp_jump(c, 0x6c9786u); return;
}

void fn_006c9786(X86 *RECOMP_CTX c) {
    {   /* 006c9786 CMP ECX,EDX */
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
    c->eip = 0x6c9786u; recomp_jump(c, 0x6c9788u); return;
}

void fn_006c9788(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6c9788u; recomp_jump(c, 0x6c978cu); return; }  /* 006c9788 JE 0x6c978c */
    c->eip = 0x6c9788u; recomp_jump(c, 0x6c978au); return;
}

void fn_006c978a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 006c978a MOV dword ptr [ECX],EDX */
    c->eip = 0x6c978au; recomp_jump(c, 0x6c978cu); return;
}

void fn_006c978c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 006c978c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x6c978cu; recomp_jump(c, 0x6c9793u); return;
}

void fn_006c9793(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x38u), (uint8_t)((uint8_t)c->r[3]));  /* 006c9793 MOV byte ptr [EAX + 0x38],BL */
    c->eip = 0x6c9793u; recomp_jump(c, 0x6c9796u); return;
}

void fn_006c9796(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x39u), (uint8_t)((uint8_t)c->r[2]));  /* 006c9796 MOV byte ptr [EAX + 0x39],DL */
    c->eip = 0x6c9796u; recomp_jump(c, 0x6c9799u); return;
}

void fn_006c9799(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006c9799 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6c9799u; recomp_jump(c, 0x6c979cu); return;
}

void fn_006c979c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006c979c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x6c979cu; recomp_jump(c, 0x6c97a3u); return;
}

void fn_006c97a3(X86 *RECOMP_CTX c) {
    {   /* 006c97a3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6c97a3u; recomp_jump(c, 0x6c97a4u); return;
}

void fn_006c97a4(X86 *RECOMP_CTX c) {
    {   /* 006c97a4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6c97a4u; recomp_jump(c, 0x6c97a5u); return;
}

void fn_006c97a5(X86 *RECOMP_CTX c) {
    {   /* 006c97a5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6c97a5u; recomp_jump(c, 0x6c97a6u); return;
}

void fn_006c97a6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 006c97a6 MOV ESP,EBP */
    c->eip = 0x6c97a6u; recomp_jump(c, 0x6c97a8u); return;
}

void fn_006c97a8(X86 *RECOMP_CTX c) {
    {   /* 006c97a8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6c97a8u; recomp_jump(c, 0x6c97a9u); return;
}

void fn_006c97a9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c97a9 RET */
}

void fn_006cb850(X86 *RECOMP_CTX c) {
    {   /* 006cb850 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6cb850u; recomp_jump(c, 0x6cb851u); return;
}

void fn_006cb851(X86 *RECOMP_CTX c) {
    {   /* 006cb851 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6cb851u; recomp_jump(c, 0x6cb852u); return;
}

void fn_006cb852(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 006cb852 MOV ESI,ECX */
    c->eip = 0x6cb852u; recomp_jump(c, 0x6cb854u); return;
}

void fn_006cb854(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8ac144u));  /* 006cb854 MOV dword ptr [ESI + 0x4],0x8ac144 */
    c->eip = 0x6cb854u; recomp_jump(c, 0x6cb85bu); return;
}

void fn_006cb85b(X86 *RECOMP_CTX c) {
    {   /* 006cb85b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6cb85bu; recomp_jump(c, 0x6cb85cu); return;
}

void fn_006cb85c(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x91420cu));  /* 006cb85c MOV dword ptr [ESI],0x91420c */
    c->eip = 0x6cb85cu; recomp_jump(c, 0x6cb862u); return;
}

void fn_006cb862(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x9141f8u));  /* 006cb862 MOV dword ptr [ESI + 0x4],0x9141f8 */
    c->eip = 0x6cb862u; recomp_jump(c, 0x6cb869u); return;
}

void fn_006cb869(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x10u);  /* 006cb869 LEA EDI,dword ptr [ESI + 0x10] */
    c->eip = 0x6cb869u; recomp_jump(c, 0x6cb86cu); return;
}

void fn_006cb86c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 006cb86c MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x6cb86cu; recomp_jump(c, 0x6cb873u); return;
}

void fn_006cb873(X86 *RECOMP_CTX c) {
    {   /* 006cb873 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6cb873u; recomp_jump(c, 0x6cb875u); return;
}

void fn_006cb875(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 006cb875 MOV ECX,EDI */
    c->eip = 0x6cb875u; recomp_jump(c, 0x6cb877u); return;
}

void fn_006cb877(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xcu), (uint8_t)((uint8_t)c->r[3]));  /* 006cb877 MOV byte ptr [ESI + 0xc],BL */
    c->eip = 0x6cb877u; recomp_jump(c, 0x6cb87au); return;
}

void fn_006cb87a(X86 *RECOMP_CTX c) {
    {   /* 006cb87a CALL 0x6c9720 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb87fu);
        recomp_call(c, 0x6c9720u);
    }
    c->eip = 0x6cb87au; recomp_jump(c, 0x6cb87fu); return;
}

void fn_006cb87f(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 006cb87f MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x6cb87fu; recomp_jump(c, 0x6cb882u); return;
}

void fn_006cb882(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x39u), (uint8_t)(0x1u));  /* 006cb882 MOV byte ptr [EAX + 0x39],0x1 */
    c->eip = 0x6cb882u; recomp_jump(c, 0x6cb886u); return;
}

void fn_006cb886(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006cb886 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6cb886u; recomp_jump(c, 0x6cb889u); return;
}

void fn_006cb889(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 006cb889 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x6cb889u; recomp_jump(c, 0x6cb88cu); return;
}

void fn_006cb88c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006cb88c MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6cb88cu; recomp_jump(c, 0x6cb88fu); return;
}

void fn_006cb88f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 006cb88f MOV dword ptr [EAX],EAX */
    c->eip = 0x6cb88fu; recomp_jump(c, 0x6cb891u); return;
}

void fn_006cb891(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006cb891 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6cb891u; recomp_jump(c, 0x6cb894u); return;
}

void fn_006cb894(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 006cb894 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x6cb894u; recomp_jump(c, 0x6cb897u); return;
}

void fn_006cb897(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 006cb897 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x6cb897u; recomp_jump(c, 0x6cb89au); return;
}

void fn_006cb89a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[3]));  /* 006cb89a MOV dword ptr [ESI + 0x20],EBX */
    c->eip = 0x6cb89au; recomp_jump(c, 0x6cb89du); return;
}

void fn_006cb89d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[3]));  /* 006cb89d MOV dword ptr [ESI + 0x24],EBX */
    c->eip = 0x6cb89du; recomp_jump(c, 0x6cb8a0u); return;
}

void fn_006cb8a0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[3]));  /* 006cb8a0 MOV dword ptr [ESI + 0x28],EBX */
    c->eip = 0x6cb8a0u; recomp_jump(c, 0x6cb8a3u); return;
}

void fn_006cb8a3(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2cu), (uint8_t)((uint8_t)c->r[3]));  /* 006cb8a3 MOV byte ptr [ESI + 0x2c],BL */
    c->eip = 0x6cb8a3u; recomp_jump(c, 0x6cb8a6u); return;
}

void fn_006cb8a6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[3]));  /* 006cb8a6 MOV dword ptr [ESI + 0x34],EBX */
    c->eip = 0x6cb8a6u; recomp_jump(c, 0x6cb8a9u); return;
}

void fn_006cb8a9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[3]));  /* 006cb8a9 MOV dword ptr [ESI + 0x38],EBX */
    c->eip = 0x6cb8a9u; recomp_jump(c, 0x6cb8acu); return;
}

void fn_006cb8ac(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[3]));  /* 006cb8ac MOV dword ptr [ESI + 0x3c],EBX */
    c->eip = 0x6cb8acu; recomp_jump(c, 0x6cb8afu); return;
}

void fn_006cb8af(X86 *RECOMP_CTX c) {
    {   /* 006cb8af POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6cb8afu; recomp_jump(c, 0x6cb8b0u); return;
}

void fn_006cb8b0(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x44u), (uint8_t)((uint8_t)c->r[3]));  /* 006cb8b0 MOV byte ptr [ESI + 0x44],BL */
    c->eip = 0x6cb8b0u; recomp_jump(c, 0x6cb8b3u); return;
}

void fn_006cb8b3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(0x3dcccccdu));  /* 006cb8b3 MOV dword ptr [ESI + 0x40],0x3dcccccd */
    c->eip = 0x6cb8b3u; recomp_jump(c, 0x6cb8bau); return;
}

void fn_006cb8ba(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 006cb8ba MOV EAX,ESI */
    c->eip = 0x6cb8bau; recomp_jump(c, 0x6cb8bcu); return;
}

void fn_006cb8bc(X86 *RECOMP_CTX c) {
    {   /* 006cb8bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6cb8bcu; recomp_jump(c, 0x6cb8bdu); return;
}

void fn_006cb8bd(X86 *RECOMP_CTX c) {
    {   /* 006cb8bd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6cb8bdu; recomp_jump(c, 0x6cb8beu); return;
}

void fn_006cb8be(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cb8be RET */
}

void fn_006cbcc0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 006cbcc0 MOV EAX,ECX */
    c->eip = 0x6cbcc0u; recomp_jump(c, 0x6cbcc2u); return;
}

void fn_006cbcc2(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x913f48u));  /* 006cbcc2 MOV dword ptr [EAX + 0x4],0x913f48 */
    c->eip = 0x6cbcc2u; recomp_jump(c, 0x6cbcc9u); return;
}

void fn_006cbcc9(X86 *RECOMP_CTX c) {
    {   /* 006cbcc9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6cbcc9u; recomp_jump(c, 0x6cbccbu); return;
}

void fn_006cbccb(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x9142a8u));  /* 006cbccb MOV dword ptr [EAX],0x9142a8 */
    c->eip = 0x6cbccbu; recomp_jump(c, 0x6cbcd1u); return;
}

void fn_006cbcd1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x914268u));  /* 006cbcd1 MOV dword ptr [EAX + 0x4],0x914268 */
    c->eip = 0x6cbcd1u; recomp_jump(c, 0x6cbcd8u); return;
}

void fn_006cbcd8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(0x1u));  /* 006cbcd8 MOV dword ptr [EAX + 0x8],0x1 */
    c->eip = 0x6cbcd8u; recomp_jump(c, 0x6cbcdfu); return;
}

void fn_006cbcdf(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cbcdf MOV dword ptr [EAX + 0xc],ECX */
    c->eip = 0x6cbcdfu; recomp_jump(c, 0x6cbce2u); return;
}

void fn_006cbce2(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 006cbce2 MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x6cbce2u; recomp_jump(c, 0x6cbce5u); return;
}

void fn_006cbce5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cbce5 MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x6cbce5u; recomp_jump(c, 0x6cbce8u); return;
}

void fn_006cbce8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 006cbce8 MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x6cbce8u; recomp_jump(c, 0x6cbcebu); return;
}

void fn_006cbceb(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[1]));  /* 006cbceb MOV dword ptr [EAX + 0x1c],ECX */
    c->eip = 0x6cbcebu; recomp_jump(c, 0x6cbceeu); return;
}

void fn_006cbcee(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cbcee RET */
}

void fn_006cc430(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 006cc430 MOV EAX,ECX */
    c->eip = 0x6cc430u; recomp_jump(c, 0x6cc432u); return;
}

void fn_006cc432(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x913f08u));  /* 006cc432 MOV dword ptr [EAX + 0x4],0x913f08 */
    c->eip = 0x6cc432u; recomp_jump(c, 0x6cc439u); return;
}

void fn_006cc439(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(0x913f48u));  /* 006cc439 MOV dword ptr [EAX + 0x8],0x913f48 */
    c->eip = 0x6cc439u; recomp_jump(c, 0x6cc440u); return;
}

void fn_006cc440(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x914438u));  /* 006cc440 MOV dword ptr [EAX],0x914438 */
    c->eip = 0x6cc440u; recomp_jump(c, 0x6cc446u); return;
}

void fn_006cc446(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x9143f8u));  /* 006cc446 MOV dword ptr [EAX + 0x4],0x9143f8 */
    c->eip = 0x6cc446u; recomp_jump(c, 0x6cc44du); return;
}

void fn_006cc44d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(0x9143b8u));  /* 006cc44d MOV dword ptr [EAX + 0x8],0x9143b8 */
    c->eip = 0x6cc44du; recomp_jump(c, 0x6cc454u); return;
}

void fn_006cc454(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(0x1u));  /* 006cc454 MOV dword ptr [EAX + 0xc],0x1 */
    c->eip = 0x6cc454u; recomp_jump(c, 0x6cc45bu); return;
}

void fn_006cc45b(X86 *RECOMP_CTX c) {
    {   /* 006cc45b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6cc45bu; recomp_jump(c, 0x6cc45du); return;
}

void fn_006cc45d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 006cc45d MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x6cc45du; recomp_jump(c, 0x6cc460u); return;
}

void fn_006cc460(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cc460 MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x6cc460u; recomp_jump(c, 0x6cc463u); return;
}

void fn_006cc463(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 006cc463 MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x6cc463u; recomp_jump(c, 0x6cc466u); return;
}

void fn_006cc466(X86 *RECOMP_CTX c) {
    c->r[2] = 0x10000u;  /* 006cc466 MOV EDX,0x10000 */
    c->eip = 0x6cc466u; recomp_jump(c, 0x6cc46bu); return;
}

void fn_006cc46b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[2]));  /* 006cc46b MOV dword ptr [EAX + 0x1c],EDX */
    c->eip = 0x6cc46bu; recomp_jump(c, 0x6cc46eu); return;
}

void fn_006cc46e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[1]));  /* 006cc46e MOV dword ptr [EAX + 0x20],ECX */
    c->eip = 0x6cc46eu; recomp_jump(c, 0x6cc471u); return;
}

void fn_006cc471(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[1]));  /* 006cc471 MOV dword ptr [EAX + 0x24],ECX */
    c->eip = 0x6cc471u; recomp_jump(c, 0x6cc474u); return;
}

void fn_006cc474(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[1]));  /* 006cc474 MOV dword ptr [EAX + 0x28],ECX */
    c->eip = 0x6cc474u; recomp_jump(c, 0x6cc477u); return;
}

void fn_006cc477(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x2cu), (uint32_t)(c->r[2]));  /* 006cc477 MOV dword ptr [EAX + 0x2c],EDX */
    c->eip = 0x6cc477u; recomp_jump(c, 0x6cc47au); return;
}

void fn_006cc47a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x30u), (uint32_t)(c->r[1]));  /* 006cc47a MOV dword ptr [EAX + 0x30],ECX */
    c->eip = 0x6cc47au; recomp_jump(c, 0x6cc47du); return;
}

void fn_006cc47d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x34u), (uint32_t)(c->r[1]));  /* 006cc47d MOV dword ptr [EAX + 0x34],ECX */
    c->eip = 0x6cc47du; recomp_jump(c, 0x6cc480u); return;
}

void fn_006cc480(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x38u), (uint32_t)(c->r[1]));  /* 006cc480 MOV dword ptr [EAX + 0x38],ECX */
    c->eip = 0x6cc480u; recomp_jump(c, 0x6cc483u); return;
}

void fn_006cc483(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cc483 RET */
}

void fn_006cfaa0(X86 *RECOMP_CTX c) {
    {   /* 006cfaa0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6cfaa0u; recomp_jump(c, 0x6cfaa1u); return;
}

void fn_006cfaa1(X86 *RECOMP_CTX c) {
    {   /* 006cfaa1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6cfaa1u; recomp_jump(c, 0x6cfaa2u); return;
}

void fn_006cfaa2(X86 *RECOMP_CTX c) {
    {   /* 006cfaa2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6cfaa2u; recomp_jump(c, 0x6cfaa3u); return;
}

void fn_006cfaa3(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 006cfaa3 MOV EDI,ECX */
    c->eip = 0x6cfaa3u; recomp_jump(c, 0x6cfaa5u); return;
}

void fn_006cfaa5(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[7] + 0x8u);  /* 006cfaa5 LEA ESI,dword ptr [EDI + 0x8] */
    c->eip = 0x6cfaa5u; recomp_jump(c, 0x6cfaa8u); return;
}

void fn_006cfaa8(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x9146fcu));  /* 006cfaa8 MOV dword ptr [EDI],0x9146fc */
    c->eip = 0x6cfaa8u; recomp_jump(c, 0x6cfaaeu); return;
}

void fn_006cfaae(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 006cfaae MOV EBX,0x1 */
    c->eip = 0x6cfaaeu; recomp_jump(c, 0x6cfab3u); return;
}

void fn_006cfab3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006cfab3 MOV ECX,ESI */
    c->eip = 0x6cfab3u; recomp_jump(c, 0x6cfab5u); return;
}

void fn_006cfab5(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 006cfab5 MOV dword ptr [EDI + 0x4],EBX */
    c->eip = 0x6cfab5u; recomp_jump(c, 0x6cfab8u); return;
}

void fn_006cfab8(X86 *RECOMP_CTX c) {
    {   /* 006cfab8 CALL 0x691113 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfabdu);
        recomp_call(c, 0x691113u);
    }
    c->eip = 0x6cfab8u; recomp_jump(c, 0x6cfabdu); return;
}

void fn_006cfabd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 006cfabd MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x6cfabdu; recomp_jump(c, 0x6cfac0u); return;
}

void fn_006cfac0(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)((uint8_t)c->r[3]));  /* 006cfac0 MOV byte ptr [EAX + 0x15],BL */
    c->eip = 0x6cfac0u; recomp_jump(c, 0x6cfac3u); return;
}

void fn_006cfac3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006cfac3 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6cfac3u; recomp_jump(c, 0x6cfac6u); return;
}

void fn_006cfac6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 006cfac6 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x6cfac6u; recomp_jump(c, 0x6cfac9u); return;
}

void fn_006cfac9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006cfac9 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6cfac9u; recomp_jump(c, 0x6cfaccu); return;
}

void fn_006cfacc(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 006cfacc MOV dword ptr [EAX],EAX */
    c->eip = 0x6cfaccu; recomp_jump(c, 0x6cfaceu); return;
}

void fn_006cface(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006cface MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6cfaceu; recomp_jump(c, 0x6cfad1u); return;
}

void fn_006cfad1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 006cfad1 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x6cfad1u; recomp_jump(c, 0x6cfad4u); return;
}

void fn_006cfad4(X86 *RECOMP_CTX c) {
    {   /* 006cfad4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6cfad4u; recomp_jump(c, 0x6cfad6u); return;
}

void fn_006cfad6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 006cfad6 MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x6cfad6u; recomp_jump(c, 0x6cfad9u); return;
}

void fn_006cfad9(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[3]));  /* 006cfad9 MOV dword ptr [EDI + 0x14],EBX */
    c->eip = 0x6cfad9u; recomp_jump(c, 0x6cfadcu); return;
}

void fn_006cfadc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006cfadc MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6cfadcu; recomp_jump(c, 0x6cfadfu); return;
}

void fn_006cfadf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 006cfadf MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x6cfadfu; recomp_jump(c, 0x6cfae2u); return;
}

void fn_006cfae2(X86 *RECOMP_CTX c) {
    {   /* 006cfae2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6cfae2u; recomp_jump(c, 0x6cfae3u); return;
}

void fn_006cfae3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006cfae3 MOV ECX,ESI */
    c->eip = 0x6cfae3u; recomp_jump(c, 0x6cfae5u); return;
}

void fn_006cfae5(X86 *RECOMP_CTX c) {
    {   /* 006cfae5 CALL 0x69119b */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfaeau);
        recomp_call(c, 0x69119bu);
    }
    c->eip = 0x6cfae5u; recomp_jump(c, 0x6cfaeau); return;
}

void fn_006cfaea(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006cfaea MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6cfaeau; recomp_jump(c, 0x6cfaedu); return;
}

void fn_006cfaed(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 006cfaed MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x6cfaedu; recomp_jump(c, 0x6cfaf0u); return;
}

void fn_006cfaf0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006cfaf0 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6cfaf0u; recomp_jump(c, 0x6cfaf3u); return;
}

void fn_006cfaf3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 006cfaf3 MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x6cfaf3u; recomp_jump(c, 0x6cfaf6u); return;
}

void fn_006cfaf6(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 006cfaf6 MOV dword ptr [EAX],EAX */
    c->eip = 0x6cfaf6u; recomp_jump(c, 0x6cfaf8u); return;
}

void fn_006cfaf8(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 006cfaf8 MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x6cfaf8u; recomp_jump(c, 0x6cfafbu); return;
}

void fn_006cfafb(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 006cfafb MOV EAX,EDI */
    c->eip = 0x6cfafbu; recomp_jump(c, 0x6cfafdu); return;
}

void fn_006cfafd(X86 *RECOMP_CTX c) {
    {   /* 006cfafd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6cfafdu; recomp_jump(c, 0x6cfafeu); return;
}

void fn_006cfafe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[6]));  /* 006cfafe MOV dword ptr [ESI + 0x8],ESI */
    c->eip = 0x6cfafeu; recomp_jump(c, 0x6cfb01u); return;
}

void fn_006cfb01(X86 *RECOMP_CTX c) {
    {   /* 006cfb01 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6cfb01u; recomp_jump(c, 0x6cfb02u); return;
}

void fn_006cfb02(X86 *RECOMP_CTX c) {
    {   /* 006cfb02 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6cfb02u; recomp_jump(c, 0x6cfb03u); return;
}

void fn_006cfb03(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cfb03 RET */
}

void fn_006cfd40(X86 *RECOMP_CTX c) {
    {   /* 006cfd40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6cfd40u; recomp_jump(c, 0x6cfd41u); return;
}

void fn_006cfd41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 006cfd41 MOV EBP,ESP */
    c->eip = 0x6cfd41u; recomp_jump(c, 0x6cfd43u); return;
}

void fn_006cfd43(X86 *RECOMP_CTX c) {
    {   /* 006cfd43 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6cfd43u; recomp_jump(c, 0x6cfd45u); return;
}

void fn_006cfd45(X86 *RECOMP_CTX c) {
    {   /* 006cfd45 PUSH 0x840250 */
        uint32_t v_ = 0x840250u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6cfd45u; recomp_jump(c, 0x6cfd4au); return;
}

void fn_006cfd4a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 006cfd4a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x6cfd4au; recomp_jump(c, 0x6cfd50u); return;
}

void fn_006cfd50(X86 *RECOMP_CTX c) {
    {   /* 006cfd50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6cfd50u; recomp_jump(c, 0x6cfd51u); return;
}

void fn_006cfd51(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 006cfd51 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x6cfd51u; recomp_jump(c, 0x6cfd58u); return;
}

void fn_006cfd58(X86 *RECOMP_CTX c) {
    {   /* 006cfd58 SUB ESP,0x24 */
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
    c->eip = 0x6cfd58u; recomp_jump(c, 0x6cfd5bu); return;
}

void fn_006cfd5b(X86 *RECOMP_CTX c) {
    {   /* 006cfd5b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6cfd5bu; recomp_jump(c, 0x6cfd5cu); return;
}

void fn_006cfd5c(X86 *RECOMP_CTX c) {
    {   /* 006cfd5c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6cfd5cu; recomp_jump(c, 0x6cfd5du); return;
}

void fn_006cfd5d(X86 *RECOMP_CTX c) {
    {   /* 006cfd5d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6cfd5du; recomp_jump(c, 0x6cfd5eu); return;
}

void fn_006cfd5e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006cfd5e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x6cfd5eu; recomp_jump(c, 0x6cfd61u); return;
}

void fn_006cfd61(X86 *RECOMP_CTX c) {
    {   /* 006cfd61 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6cfd61u; recomp_jump(c, 0x6cfd63u); return;
}

void fn_006cfd63(X86 *RECOMP_CTX c) {
    {   /* 006cfd63 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfd68u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6cfd63u; recomp_jump(c, 0x6cfd68u); return;
}

void fn_006cfd68(X86 *RECOMP_CTX c) {
    {   /* 006cfd68 ADD ESP,0x4 */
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
    c->eip = 0x6cfd68u; recomp_jump(c, 0x6cfd6bu); return;
}

void fn_006cfd6b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006cfd6b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x6cfd6bu; recomp_jump(c, 0x6cfd6eu); return;
}

void fn_006cfd6e(X86 *RECOMP_CTX c) {
    {   /* 006cfd6e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6cfd6eu; recomp_jump(c, 0x6cfd70u); return;
}

void fn_006cfd70(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 006cfd70 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x6cfd70u; recomp_jump(c, 0x6cfd73u); return;
}

void fn_006cfd73(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 006cfd73 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x6cfd73u; recomp_jump(c, 0x6cfd76u); return;
}

void fn_006cfd76(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 006cfd76 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x6cfd76u; recomp_jump(c, 0x6cfd79u); return;
}

void fn_006cfd79(X86 *RECOMP_CTX c) {
    {   /* 006cfd79 CMP EAX,EDX */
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
    c->eip = 0x6cfd79u; recomp_jump(c, 0x6cfd7bu); return;
}

void fn_006cfd7b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6cfd7bu; recomp_jump(c, 0x6cfd7fu); return; }  /* 006cfd7b JE 0x6cfd7f */
    c->eip = 0x6cfd7bu; recomp_jump(c, 0x6cfd7du); return;
}

void fn_006cfd7d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 006cfd7d MOV dword ptr [EAX],EDX */
    c->eip = 0x6cfd7du; recomp_jump(c, 0x6cfd7fu); return;
}

void fn_006cfd7f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 006cfd7f MOV EBX,0x1 */
    c->eip = 0x6cfd7fu; recomp_jump(c, 0x6cfd84u); return;
}

void fn_006cfd84(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 006cfd84 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x6cfd84u; recomp_jump(c, 0x6cfd87u); return;
}

void fn_006cfd87(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 006cfd87 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x6cfd87u; recomp_jump(c, 0x6cfd8au); return;
}

void fn_006cfd8a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 006cfd8a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x6cfd8au; recomp_jump(c, 0x6cfd8du); return;
}

void fn_006cfd8d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 006cfd8d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x6cfd8du; recomp_jump(c, 0x6cfd90u); return;
}

void fn_006cfd90(X86 *RECOMP_CTX c) {
    {   /* 006cfd90 CMP ECX,EDX */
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
    c->eip = 0x6cfd90u; recomp_jump(c, 0x6cfd92u); return;
}

void fn_006cfd92(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6cfd92u; recomp_jump(c, 0x6cfd96u); return; }  /* 006cfd92 JE 0x6cfd96 */
    c->eip = 0x6cfd92u; recomp_jump(c, 0x6cfd94u); return;
}

void fn_006cfd94(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 006cfd94 MOV dword ptr [ECX],EDX */
    c->eip = 0x6cfd94u; recomp_jump(c, 0x6cfd96u); return;
}

void fn_006cfd96(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 006cfd96 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x6cfd96u; recomp_jump(c, 0x6cfd9du); return;
}

void fn_006cfd9d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 006cfd9d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x6cfd9du; recomp_jump(c, 0x6cfda0u); return;
}

void fn_006cfda0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 006cfda0 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x6cfda0u; recomp_jump(c, 0x6cfda3u); return;
}

void fn_006cfda3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 006cfda3 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x6cfda3u; recomp_jump(c, 0x6cfda6u); return;
}

void fn_006cfda6(X86 *RECOMP_CTX c) {
    {   /* 006cfda6 CMP ECX,EDX */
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
    c->eip = 0x6cfda6u; recomp_jump(c, 0x6cfda8u); return;
}

void fn_006cfda8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6cfda8u; recomp_jump(c, 0x6cfdacu); return; }  /* 006cfda8 JE 0x6cfdac */
    c->eip = 0x6cfda8u; recomp_jump(c, 0x6cfdaau); return;
}

void fn_006cfdaa(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 006cfdaa MOV dword ptr [ECX],EDX */
    c->eip = 0x6cfdaau; recomp_jump(c, 0x6cfdacu); return;
}

void fn_006cfdac(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 006cfdac MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x6cfdacu; recomp_jump(c, 0x6cfdb3u); return;
}

void fn_006cfdb3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x14u), (uint8_t)((uint8_t)c->r[3]));  /* 006cfdb3 MOV byte ptr [EAX + 0x14],BL */
    c->eip = 0x6cfdb3u; recomp_jump(c, 0x6cfdb6u); return;
}

void fn_006cfdb6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)((uint8_t)c->r[2]));  /* 006cfdb6 MOV byte ptr [EAX + 0x15],DL */
    c->eip = 0x6cfdb6u; recomp_jump(c, 0x6cfdb9u); return;
}

void fn_006cfdb9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006cfdb9 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6cfdb9u; recomp_jump(c, 0x6cfdbcu); return;
}

void fn_006cfdbc(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006cfdbc MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x6cfdbcu; recomp_jump(c, 0x6cfdc3u); return;
}

void fn_006cfdc3(X86 *RECOMP_CTX c) {
    {   /* 006cfdc3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6cfdc3u; recomp_jump(c, 0x6cfdc4u); return;
}

void fn_006cfdc4(X86 *RECOMP_CTX c) {
    {   /* 006cfdc4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6cfdc4u; recomp_jump(c, 0x6cfdc5u); return;
}

void fn_006cfdc5(X86 *RECOMP_CTX c) {
    {   /* 006cfdc5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6cfdc5u; recomp_jump(c, 0x6cfdc6u); return;
}

void fn_006cfdc6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 006cfdc6 MOV ESP,EBP */
    c->eip = 0x6cfdc6u; recomp_jump(c, 0x6cfdc8u); return;
}

void fn_006cfdc8(X86 *RECOMP_CTX c) {
    {   /* 006cfdc8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6cfdc8u; recomp_jump(c, 0x6cfdc9u); return;
}

void fn_006cfdc9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cfdc9 RET */
}

void fn_006d09f0(X86 *RECOMP_CTX c) {
    {   /* 006d09f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6d09f0u; recomp_jump(c, 0x6d09f1u); return;
}

void fn_006d09f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 006d09f1 MOV EBP,ESP */
    c->eip = 0x6d09f1u; recomp_jump(c, 0x6d09f3u); return;
}

void fn_006d09f3(X86 *RECOMP_CTX c) {
    {   /* 006d09f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6d09f3u; recomp_jump(c, 0x6d09f4u); return;
}

void fn_006d09f4(X86 *RECOMP_CTX c) {
    {   /* 006d09f4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6d09f4u; recomp_jump(c, 0x6d09f5u); return;
}

void fn_006d09f5(X86 *RECOMP_CTX c) {
    {   /* 006d09f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6d09f5u; recomp_jump(c, 0x6d09f6u); return;
}

void fn_006d09f6(X86 *RECOMP_CTX c) {
    {   /* 006d09f6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6d09f6u; recomp_jump(c, 0x6d09f7u); return;
}

void fn_006d09f7(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 006d09f7 MOV EDI,ECX */
    c->eip = 0x6d09f7u; recomp_jump(c, 0x6d09f9u); return;
}

void fn_006d09f9(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[7] + 0x8u);  /* 006d09f9 LEA ESI,dword ptr [EDI + 0x8] */
    c->eip = 0x6d09f9u; recomp_jump(c, 0x6d09fcu); return;
}

void fn_006d09fc(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x914730u));  /* 006d09fc MOV dword ptr [EDI],0x914730 */
    c->eip = 0x6d09fcu; recomp_jump(c, 0x6d0a02u); return;
}

void fn_006d0a02(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006d0a02 MOV ECX,ESI */
    c->eip = 0x6d0a02u; recomp_jump(c, 0x6d0a04u); return;
}

void fn_006d0a04(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(0x1u));  /* 006d0a04 MOV dword ptr [EDI + 0x4],0x1 */
    c->eip = 0x6d0a04u; recomp_jump(c, 0x6d0a0bu); return;
}

void fn_006d0a0b(X86 *RECOMP_CTX c) {
    {   /* 006d0a0b CALL 0x4055f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d0a10u);
        recomp_call(c, 0x4055f0u);
    }
    c->eip = 0x6d0a0bu; recomp_jump(c, 0x6d0a10u); return;
}

void fn_006d0a10(X86 *RECOMP_CTX c) {
    {   /* 006d0a10 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6d0a10u; recomp_jump(c, 0x6d0a12u); return;
}

void fn_006d0a12(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 006d0a12 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x6d0a12u; recomp_jump(c, 0x6d0a15u); return;
}

void fn_006d0a15(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 006d0a15 MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x6d0a15u; recomp_jump(c, 0x6d0a18u); return;
}

void fn_006d0a18(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[7] + 0x14u);  /* 006d0a18 LEA ESI,dword ptr [EDI + 0x14] */
    c->eip = 0x6d0a18u; recomp_jump(c, 0x6d0a1bu); return;
}

void fn_006d0a1b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006d0a1b MOV ECX,ESI */
    c->eip = 0x6d0a1bu; recomp_jump(c, 0x6d0a1du); return;
}

void fn_006d0a1d(X86 *RECOMP_CTX c) {
    {   /* 006d0a1d CALL 0x6cfd40 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d0a22u);
        recomp_call(c, 0x6cfd40u);
    }
    c->eip = 0x6d0a1du; recomp_jump(c, 0x6d0a22u); return;
}

void fn_006d0a22(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 006d0a22 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x6d0a22u; recomp_jump(c, 0x6d0a25u); return;
}

void fn_006d0a25(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 006d0a25 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x6d0a25u; recomp_jump(c, 0x6d0a29u); return;
}

void fn_006d0a29(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006d0a29 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6d0a29u; recomp_jump(c, 0x6d0a2cu); return;
}

void fn_006d0a2c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 006d0a2c MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x6d0a2cu; recomp_jump(c, 0x6d0a2fu); return;
}

void fn_006d0a2f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006d0a2f MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6d0a2fu; recomp_jump(c, 0x6d0a32u); return;
}

void fn_006d0a32(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 006d0a32 MOV dword ptr [EAX],EAX */
    c->eip = 0x6d0a32u; recomp_jump(c, 0x6d0a34u); return;
}

void fn_006d0a34(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006d0a34 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6d0a34u; recomp_jump(c, 0x6d0a37u); return;
}

void fn_006d0a37(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 006d0a37 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x6d0a37u; recomp_jump(c, 0x6d0a3au); return;
}

void fn_006d0a3a(X86 *RECOMP_CTX c) {
    {   /* 006d0a3a PUSH 0xbc3 */
        uint32_t v_ = 0xbc3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6d0a3au; recomp_jump(c, 0x6d0a3fu); return;
}

void fn_006d0a3f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 006d0a3f LEA EAX,dword ptr [EBP + -0x1] */
    c->eip = 0x6d0a3fu; recomp_jump(c, 0x6d0a42u); return;
}

void fn_006d0a42(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 006d0a42 MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x6d0a42u; recomp_jump(c, 0x6d0a45u); return;
}

void fn_006d0a45(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x24u);  /* 006d0a45 LEA ECX,dword ptr [EDI + 0x24] */
    c->eip = 0x6d0a45u; recomp_jump(c, 0x6d0a48u); return;
}

void fn_006d0a48(X86 *RECOMP_CTX c) {
    {   /* 006d0a48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6d0a48u; recomp_jump(c, 0x6d0a49u); return;
}

void fn_006d0a49(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x20u), (uint32_t)(c->r[3]));  /* 006d0a49 MOV dword ptr [EDI + 0x20],EBX */
    c->eip = 0x6d0a49u; recomp_jump(c, 0x6d0a4cu); return;
}

void fn_006d0a4c(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[3]));  /* 006d0a4c MOV byte ptr [EBP + -0x1],BL */
    c->eip = 0x6d0a4cu; recomp_jump(c, 0x6d0a4fu); return;
}

void fn_006d0a4f(X86 *RECOMP_CTX c) {
    {   /* 006d0a4f CALL 0x6cfb90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d0a54u);
        recomp_call(c, 0x6cfb90u);
    }
    c->eip = 0x6d0a4fu; recomp_jump(c, 0x6d0a54u); return;
}

void fn_006d0a54(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x30u), (uint32_t)(c->r[3]));  /* 006d0a54 MOV dword ptr [EDI + 0x30],EBX */
    c->eip = 0x6d0a54u; recomp_jump(c, 0x6d0a57u); return;
}

void fn_006d0a57(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[7] + 0x34u);  /* 006d0a57 LEA EBX,dword ptr [EDI + 0x34] */
    c->eip = 0x6d0a57u; recomp_jump(c, 0x6d0a5au); return;
}

void fn_006d0a5a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 006d0a5a MOV ECX,EBX */
    c->eip = 0x6d0a5au; recomp_jump(c, 0x6d0a5cu); return;
}

void fn_006d0a5c(X86 *RECOMP_CTX c) {
    {   /* 006d0a5c CALL 0x405ad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d0a61u);
        recomp_call(c, 0x405ad0u);
    }
    c->eip = 0x6d0a5cu; recomp_jump(c, 0x6d0a61u); return;
}

void fn_006d0a61(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[0]));  /* 006d0a61 MOV dword ptr [EBX + 0x4],EAX */
    c->eip = 0x6d0a61u; recomp_jump(c, 0x6d0a64u); return;
}

void fn_006d0a64(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 006d0a64 MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x6d0a64u; recomp_jump(c, 0x6d0a68u); return;
}

void fn_006d0a68(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 006d0a68 MOV EAX,dword ptr [EBX + 0x4] */
    c->eip = 0x6d0a68u; recomp_jump(c, 0x6d0a6bu); return;
}

void fn_006d0a6b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 006d0a6b MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x6d0a6bu; recomp_jump(c, 0x6d0a6eu); return;
}

void fn_006d0a6e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 006d0a6e MOV EAX,dword ptr [EBX + 0x4] */
    c->eip = 0x6d0a6eu; recomp_jump(c, 0x6d0a71u); return;
}

void fn_006d0a71(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 006d0a71 MOV dword ptr [EAX],EAX */
    c->eip = 0x6d0a71u; recomp_jump(c, 0x6d0a73u); return;
}

void fn_006d0a73(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 006d0a73 MOV EAX,dword ptr [EBX + 0x4] */
    c->eip = 0x6d0a73u; recomp_jump(c, 0x6d0a76u); return;
}

void fn_006d0a76(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 006d0a76 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x6d0a76u; recomp_jump(c, 0x6d0a79u); return;
}

void fn_006d0a79(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x8u), (uint32_t)(0x0u));  /* 006d0a79 MOV dword ptr [EBX + 0x8],0x0 */
    c->eip = 0x6d0a79u; recomp_jump(c, 0x6d0a80u); return;
}

void fn_006d0a80(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 006d0a80 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6d0a80u; recomp_jump(c, 0x6d0a83u); return;
}

void fn_006d0a83(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 006d0a83 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x6d0a83u; recomp_jump(c, 0x6d0a86u); return;
}

void fn_006d0a86(X86 *RECOMP_CTX c) {
    {   /* 006d0a86 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6d0a86u; recomp_jump(c, 0x6d0a87u); return;
}

void fn_006d0a87(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006d0a87 MOV ECX,ESI */
    c->eip = 0x6d0a87u; recomp_jump(c, 0x6d0a89u); return;
}

void fn_006d0a89(X86 *RECOMP_CTX c) {
    {   /* 006d0a89 CALL 0x6cfc70 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d0a8eu);
        recomp_call(c, 0x6cfc70u);
    }
    c->eip = 0x6d0a89u; recomp_jump(c, 0x6d0a8eu); return;
}

void fn_006d0a8e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006d0a8e MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6d0a8eu; recomp_jump(c, 0x6d0a91u); return;
}

void fn_006d0a91(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 006d0a91 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x6d0a91u; recomp_jump(c, 0x6d0a94u); return;
}

void fn_006d0a94(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006d0a94 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6d0a94u; recomp_jump(c, 0x6d0a97u); return;
}

void fn_006d0a97(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 006d0a97 MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x6d0a97u; recomp_jump(c, 0x6d0a9eu); return;
}

void fn_006d0a9e(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 006d0a9e MOV dword ptr [EAX],EAX */
    c->eip = 0x6d0a9eu; recomp_jump(c, 0x6d0aa0u); return;
}

void fn_006d0aa0(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 006d0aa0 MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x6d0aa0u; recomp_jump(c, 0x6d0aa3u); return;
}

void fn_006d0aa3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x24u);  /* 006d0aa3 LEA ECX,dword ptr [EDI + 0x24] */
    c->eip = 0x6d0aa3u; recomp_jump(c, 0x6d0aa6u); return;
}

void fn_006d0aa6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[6]));  /* 006d0aa6 MOV dword ptr [ESI + 0x8],ESI */
    c->eip = 0x6d0aa6u; recomp_jump(c, 0x6d0aa9u); return;
}

void fn_006d0aa9(X86 *RECOMP_CTX c) {
    {   /* 006d0aa9 CALL 0x4d74b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d0aaeu);
        recomp_call(c, 0x4d74b0u);
    }
    c->eip = 0x6d0aa9u; recomp_jump(c, 0x6d0aaeu); return;
}

void fn_006d0aae(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 006d0aae MOV EAX,EDI */
    c->eip = 0x6d0aaeu; recomp_jump(c, 0x6d0ab0u); return;
}

void fn_006d0ab0(X86 *RECOMP_CTX c) {
    {   /* 006d0ab0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6d0ab0u; recomp_jump(c, 0x6d0ab1u); return;
}

void fn_006d0ab1(X86 *RECOMP_CTX c) {
    {   /* 006d0ab1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6d0ab1u; recomp_jump(c, 0x6d0ab2u); return;
}

void fn_006d0ab2(X86 *RECOMP_CTX c) {
    {   /* 006d0ab2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6d0ab2u; recomp_jump(c, 0x6d0ab3u); return;
}

void fn_006d0ab3(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 006d0ab3 MOV ESP,EBP */
    c->eip = 0x6d0ab3u; recomp_jump(c, 0x6d0ab5u); return;
}

void fn_006d0ab5(X86 *RECOMP_CTX c) {
    {   /* 006d0ab5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6d0ab5u; recomp_jump(c, 0x6d0ab6u); return;
}

void fn_006d0ab6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006d0ab6 RET */
}

void fn_006d74c0(X86 *RECOMP_CTX c) {
    {   /* 006d74c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6d74c0u; recomp_jump(c, 0x6d74c1u); return;
}

void fn_006d74c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 006d74c1 MOV EBP,ESP */
    c->eip = 0x6d74c1u; recomp_jump(c, 0x6d74c3u); return;
}

void fn_006d74c3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006d74c3 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x6d74c3u; recomp_jump(c, 0x6d74c6u); return;
}

void fn_006d74c6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 006d74c6 MOV ECX,dword ptr [EAX + 0xc] */
    c->eip = 0x6d74c6u; recomp_jump(c, 0x6d74c9u); return;
}

void fn_006d74c9(X86 *RECOMP_CTX c) {
    {   /* 006d74c9 CMP dword ptr [EAX + 0x8],ECX */
        uint32_t ad_ = (c->r[0] + 0x8u);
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
    c->eip = 0x6d74c9u; recomp_jump(c, 0x6d74ccu); return;
}

void fn_006d74cc(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6d74ccu; recomp_jump(c, 0x6d74e7u); return; }  /* 006d74cc JNE 0x6d74e7 */
    c->eip = 0x6d74ccu; recomp_jump(c, 0x6d74ceu); return;
}

void fn_006d74ce(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 006d74ce MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x6d74ceu; recomp_jump(c, 0x6d74d1u); return;
}

void fn_006d74d1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 006d74d1 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6d74d1u; recomp_jump(c, 0x6d74d3u); return;
}

void fn_006d74d3(X86 *RECOMP_CTX c) {
    {   /* 006d74d3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6d74d3u; recomp_jump(c, 0x6d74d5u); return;
}

void fn_006d74d5(X86 *RECOMP_CTX c) {
    {   /* 006d74d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6d74d5u; recomp_jump(c, 0x6d74d6u); return;
}

void fn_006d74d6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006d74d6 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6d74d6u; recomp_jump(c, 0x6d74d9u); return;
}

void fn_006d74d9(X86 *RECOMP_CTX c) {
    {   /* 006d74d9 ADD EAX,0x4 */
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
    c->eip = 0x6d74d9u; recomp_jump(c, 0x6d74dcu); return;
}

void fn_006d74dc(X86 *RECOMP_CTX c) {
    {   /* 006d74dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6d74dcu; recomp_jump(c, 0x6d74ddu); return;
}

void fn_006d74dd(X86 *RECOMP_CTX c) {
    {   /* 006d74dd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6d74ddu; recomp_jump(c, 0x6d74deu); return;
}

void fn_006d74de(X86 *RECOMP_CTX c) {
    {   /* 006d74de CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6d74e1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6d74deu; recomp_jump(c, 0x6d74e1u); return;
}

void fn_006d74e1(X86 *RECOMP_CTX c) {
    {   /* 006d74e1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6d74e1u; recomp_jump(c, 0x6d74e3u); return;
}

void fn_006d74e3(X86 *RECOMP_CTX c) {
    {   /* 006d74e3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6d74e3u; recomp_jump(c, 0x6d74e4u); return;
}

void fn_006d74e4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006d74e4 RET 0x8 */
}

void fn_006d74e7(X86 *RECOMP_CTX c) {
    {   /* 006d74e7 ADD ECX,0x1 */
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
    c->eip = 0x6d74e7u; recomp_jump(c, 0x6d74eau); return;
}

void fn_006d74ea(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006d74ea MOV dword ptr [EAX + 0xc],ECX */
    c->eip = 0x6d74eau; recomp_jump(c, 0x6d74edu); return;
}

void fn_006d74ed(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 006d74ed MOV EAX,0x1 */
    c->eip = 0x6d74edu; recomp_jump(c, 0x6d74f2u); return;
}

void fn_006d74f2(X86 *RECOMP_CTX c) {
    {   /* 006d74f2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6d74f2u; recomp_jump(c, 0x6d74f3u); return;
}

void fn_006d74f3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006d74f3 RET 0x8 */
}

void fn_006d7500(X86 *RECOMP_CTX c) {
    {   /* 006d7500 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6d7500u; recomp_jump(c, 0x6d7501u); return;
}

void fn_006d7501(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 006d7501 MOV EBP,ESP */
    c->eip = 0x6d7501u; recomp_jump(c, 0x6d7503u); return;
}

void fn_006d7503(X86 *RECOMP_CTX c) {
    {   /* 006d7503 SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    c->eip = 0x6d7503u; recomp_jump(c, 0x6d7506u); return;
}

void fn_006d7506(X86 *RECOMP_CTX c) {
    {   /* 006d7506 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6d7506u; recomp_jump(c, 0x6d7507u); return;
}

void fn_006d7507(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 006d7507 MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x6d7507u; recomp_jump(c, 0x6d750au); return;
}

void fn_006d750a(X86 *RECOMP_CTX c) {
    {   /* 006d750a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6d750au; recomp_jump(c, 0x6d750bu); return;
}

void fn_006d750b(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[3]);  /* 006d750b MOV ESI,dword ptr [EBX] */
    c->eip = 0x6d750bu; recomp_jump(c, 0x6d750du); return;
}

void fn_006d750d(X86 *RECOMP_CTX c) {
    {   /* 006d750d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6d750du; recomp_jump(c, 0x6d750eu); return;
}

void fn_006d750e(X86 *RECOMP_CTX c) {
    {   /* 006d750e CALL dword ptr [0x87f844] */
        uint32_t t_ = rd32(0x87f844u);
        c->r[4] -= 4; wr32(c->r[4], 0x6d7514u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6d750eu; recomp_jump(c, 0x6d7514u); return;
}

void fn_006d7514(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 006d7514 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x6d7514u; recomp_jump(c, 0x6d7517u); return;
}

void fn_006d7517(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x18u));  /* 006d7517 MOV EAX,dword ptr [EDI + 0x18] */
    c->eip = 0x6d7517u; recomp_jump(c, 0x6d751au); return;
}

void fn_006d751a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 006d751a LEA EDX,dword ptr [EBP + -0x18] */
    c->eip = 0x6d751au; recomp_jump(c, 0x6d751du); return;
}

void fn_006d751d(X86 *RECOMP_CTX c) {
    {   /* 006d751d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6d751du; recomp_jump(c, 0x6d751eu); return;
}

void fn_006d751e(X86 *RECOMP_CTX c) {
    {   /* 006d751e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6d751eu; recomp_jump(c, 0x6d7520u); return;
}

void fn_006d7520(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x18u));  /* 006d7520 MOV dword ptr [EBP + -0x18],0x18 */
    c->eip = 0x6d7520u; recomp_jump(c, 0x6d7527u); return;
}

void fn_006d7527(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x10u));  /* 006d7527 MOV dword ptr [EBP + -0x14],0x10 */
    c->eip = 0x6d7527u; recomp_jump(c, 0x6d752eu); return;
}

void fn_006d752e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x2u));  /* 006d752e MOV dword ptr [EBP + -0xc],0x2 */
    c->eip = 0x6d752eu; recomp_jump(c, 0x6d7535u); return;
}

void fn_006d7535(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006d7535 MOV dword ptr [EBP + -0x10],EAX */
    c->eip = 0x6d7535u; recomp_jump(c, 0x6d7538u); return;
}

void fn_006d7538(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0xfffffc18u));  /* 006d7538 MOV dword ptr [EBP + -0x8],0xfffffc18 */
    c->eip = 0x6d7538u; recomp_jump(c, 0x6d753fu); return;
}

void fn_006d753f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3e8u));  /* 006d753f MOV dword ptr [EBP + -0x4],0x3e8 */
    c->eip = 0x6d753fu; recomp_jump(c, 0x6d7546u); return;
}

void fn_006d7546(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 006d7546 MOV ECX,dword ptr [ESI] */
    c->eip = 0x6d7546u; recomp_jump(c, 0x6d7548u); return;
}

void fn_006d7548(X86 *RECOMP_CTX c) {
    {   /* 006d7548 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6d7548u; recomp_jump(c, 0x6d7549u); return;
}

void fn_006d7549(X86 *RECOMP_CTX c) {
    {   /* 006d7549 CALL dword ptr [ECX + 0x18] */
        uint32_t t_ = rd32((c->r[1] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x6d754cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6d7549u; recomp_jump(c, 0x6d754cu); return;
}

void fn_006d754c(X86 *RECOMP_CTX c) {
    {   /* 006d754c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6d754cu; recomp_jump(c, 0x6d754eu); return;
}

void fn_006d754e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x6d754eu; recomp_jump(c, 0x6d755bu); return; }  /* 006d754e JGE 0x6d755b */
    c->eip = 0x6d754eu; recomp_jump(c, 0x6d7550u); return;
}

void fn_006d7550(X86 *RECOMP_CTX c) {
    {   /* 006d7550 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6d7550u; recomp_jump(c, 0x6d7551u); return;
}

void fn_006d7551(X86 *RECOMP_CTX c) {
    {   /* 006d7551 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6d7551u; recomp_jump(c, 0x6d7552u); return;
}

void fn_006d7552(X86 *RECOMP_CTX c) {
    {   /* 006d7552 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6d7552u; recomp_jump(c, 0x6d7554u); return;
}

void fn_006d7554(X86 *RECOMP_CTX c) {
    {   /* 006d7554 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6d7554u; recomp_jump(c, 0x6d7555u); return;
}

void fn_006d7555(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 006d7555 MOV ESP,EBP */
    c->eip = 0x6d7555u; recomp_jump(c, 0x6d7557u); return;
}

void fn_006d7557(X86 *RECOMP_CTX c) {
    {   /* 006d7557 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6d7557u; recomp_jump(c, 0x6d7558u); return;
}

void fn_006d7558(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006d7558 RET 0x8 */
}

void fn_006d755b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[7] + 0x4u);  /* 006d755b LEA EDX,dword ptr [EDI + 0x4] */
    c->eip = 0x6d755bu; recomp_jump(c, 0x6d755eu); return;
}

void fn_006d755e(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4u;  /* 006d755e MOV ECX,0x4 */
    c->eip = 0x6d755eu; recomp_jump(c, 0x6d7563u); return;
}

void fn_006d7563(X86 *RECOMP_CTX c) {
    c->r[7] = 0x924a00u;  /* 006d7563 MOV EDI,0x924a00 */
    c->eip = 0x6d7563u; recomp_jump(c, 0x6d7568u); return;
}

void fn_006d7568(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 006d7568 MOV ESI,EDX */
    c->eip = 0x6d7568u; recomp_jump(c, 0x6d756au); return;
}

void fn_006d756a(X86 *RECOMP_CTX c) {
    {   /* 006d756a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6d756au; recomp_jump(c, 0x6d756cu); return;
}

void fn_006d756c(X86 *RECOMP_CTX c) {
    repe_cmpsd(c);  /* 006d756c CMPSD.REPE */
    c->eip = 0x6d756cu; recomp_jump(c, 0x6d756eu); return;
}

void fn_006d756e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6d756eu; recomp_jump(c, 0x6d7574u); return; }  /* 006d756e JNE 0x6d7574 */
    c->eip = 0x6d756eu; recomp_jump(c, 0x6d7570u); return;
}

void fn_006d7570(X86 *RECOMP_CTX c) {
    {   /* 006d7570 OR dword ptr [EBX + 0x4],0x1 */
        uint32_t ad_ = (c->r[3] + 0x4u);
        uint32_t r_ = (rd32(ad_) | 0x1u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6d7570u; recomp_jump(c, 0x6d7574u); return;
}

void fn_006d7574(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4u;  /* 006d7574 MOV ECX,0x4 */
    c->eip = 0x6d7574u; recomp_jump(c, 0x6d7579u); return;
}

void fn_006d7579(X86 *RECOMP_CTX c) {
    c->r[7] = 0x9249f0u;  /* 006d7579 MOV EDI,0x9249f0 */
    c->eip = 0x6d7579u; recomp_jump(c, 0x6d757eu); return;
}

void fn_006d757e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 006d757e MOV ESI,EDX */
    c->eip = 0x6d757eu; recomp_jump(c, 0x6d7580u); return;
}

void fn_006d7580(X86 *RECOMP_CTX c) {
    {   /* 006d7580 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6d7580u; recomp_jump(c, 0x6d7582u); return;
}

void fn_006d7582(X86 *RECOMP_CTX c) {
    repe_cmpsd(c);  /* 006d7582 CMPSD.REPE */
    c->eip = 0x6d7582u; recomp_jump(c, 0x6d7584u); return;
}

void fn_006d7584(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6d7584u; recomp_jump(c, 0x6d758au); return; }  /* 006d7584 JNE 0x6d758a */
    c->eip = 0x6d7584u; recomp_jump(c, 0x6d7586u); return;
}

void fn_006d7586(X86 *RECOMP_CTX c) {
    {   /* 006d7586 OR dword ptr [EBX + 0x4],0x2 */
        uint32_t ad_ = (c->r[3] + 0x4u);
        uint32_t r_ = (rd32(ad_) | 0x2u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6d7586u; recomp_jump(c, 0x6d758au); return;
}

void fn_006d758a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4u;  /* 006d758a MOV ECX,0x4 */
    c->eip = 0x6d758au; recomp_jump(c, 0x6d758fu); return;
}

void fn_006d758f(X86 *RECOMP_CTX c) {
    c->r[7] = 0x9249e0u;  /* 006d758f MOV EDI,0x9249e0 */
    c->eip = 0x6d758fu; recomp_jump(c, 0x6d7594u); return;
}

void fn_006d7594(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 006d7594 MOV ESI,EDX */
    c->eip = 0x6d7594u; recomp_jump(c, 0x6d7596u); return;
}

void fn_006d7596(X86 *RECOMP_CTX c) {
    {   /* 006d7596 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6d7596u; recomp_jump(c, 0x6d7598u); return;
}

void fn_006d7598(X86 *RECOMP_CTX c) {
    repe_cmpsd(c);  /* 006d7598 CMPSD.REPE */
    c->eip = 0x6d7598u; recomp_jump(c, 0x6d759au); return;
}

void fn_006d759a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6d759au; recomp_jump(c, 0x6d75a0u); return; }  /* 006d759a JNE 0x6d75a0 */
    c->eip = 0x6d759au; recomp_jump(c, 0x6d759cu); return;
}

void fn_006d759c(X86 *RECOMP_CTX c) {
    {   /* 006d759c OR dword ptr [EBX + 0x4],0x4 */
        uint32_t ad_ = (c->r[3] + 0x4u);
        uint32_t r_ = (rd32(ad_) | 0x4u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6d759cu; recomp_jump(c, 0x6d75a0u); return;
}

void fn_006d75a0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4u;  /* 006d75a0 MOV ECX,0x4 */
    c->eip = 0x6d75a0u; recomp_jump(c, 0x6d75a5u); return;
}

void fn_006d75a5(X86 *RECOMP_CTX c) {
    c->r[7] = 0x9249d0u;  /* 006d75a5 MOV EDI,0x9249d0 */
    c->eip = 0x6d75a5u; recomp_jump(c, 0x6d75aau); return;
}

void fn_006d75aa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 006d75aa MOV ESI,EDX */
    c->eip = 0x6d75aau; recomp_jump(c, 0x6d75acu); return;
}

void fn_006d75ac(X86 *RECOMP_CTX c) {
    {   /* 006d75ac XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6d75acu; recomp_jump(c, 0x6d75aeu); return;
}

void fn_006d75ae(X86 *RECOMP_CTX c) {
    repe_cmpsd(c);  /* 006d75ae CMPSD.REPE */
    c->eip = 0x6d75aeu; recomp_jump(c, 0x6d75b0u); return;
}

void fn_006d75b0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6d75b0u; recomp_jump(c, 0x6d75b6u); return; }  /* 006d75b0 JNE 0x6d75b6 */
    c->eip = 0x6d75b0u; recomp_jump(c, 0x6d75b2u); return;
}

void fn_006d75b2(X86 *RECOMP_CTX c) {
    {   /* 006d75b2 OR dword ptr [EBX + 0x4],0x8 */
        uint32_t ad_ = (c->r[3] + 0x4u);
        uint32_t r_ = (rd32(ad_) | 0x8u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6d75b2u; recomp_jump(c, 0x6d75b6u); return;
}

void fn_006d75b6(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4u;  /* 006d75b6 MOV ECX,0x4 */
    c->eip = 0x6d75b6u; recomp_jump(c, 0x6d75bbu); return;
}

void fn_006d75bb(X86 *RECOMP_CTX c) {
    c->r[7] = 0x9249c0u;  /* 006d75bb MOV EDI,0x9249c0 */
    c->eip = 0x6d75bbu; recomp_jump(c, 0x6d75c0u); return;
}

void fn_006d75c0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 006d75c0 MOV ESI,EDX */
    c->eip = 0x6d75c0u; recomp_jump(c, 0x6d75c2u); return;
}

void fn_006d75c2(X86 *RECOMP_CTX c) {
    {   /* 006d75c2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6d75c2u; recomp_jump(c, 0x6d75c4u); return;
}

void fn_006d75c4(X86 *RECOMP_CTX c) {
    repe_cmpsd(c);  /* 006d75c4 CMPSD.REPE */
    c->eip = 0x6d75c4u; recomp_jump(c, 0x6d75c6u); return;
}

void fn_006d75c6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6d75c6u; recomp_jump(c, 0x6d75ccu); return; }  /* 006d75c6 JNE 0x6d75cc */
    c->eip = 0x6d75c6u; recomp_jump(c, 0x6d75c8u); return;
}

void fn_006d75c8(X86 *RECOMP_CTX c) {
    {   /* 006d75c8 OR dword ptr [EBX + 0x4],0x10 */
        uint32_t ad_ = (c->r[3] + 0x4u);
        uint32_t r_ = (rd32(ad_) | 0x10u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6d75c8u; recomp_jump(c, 0x6d75ccu); return;
}

void fn_006d75cc(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4u;  /* 006d75cc MOV ECX,0x4 */
    c->eip = 0x6d75ccu; recomp_jump(c, 0x6d75d1u); return;
}

void fn_006d75d1(X86 *RECOMP_CTX c) {
    c->r[7] = 0x9249b0u;  /* 006d75d1 MOV EDI,0x9249b0 */
    c->eip = 0x6d75d1u; recomp_jump(c, 0x6d75d6u); return;
}

void fn_006d75d6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 006d75d6 MOV ESI,EDX */
    c->eip = 0x6d75d6u; recomp_jump(c, 0x6d75d8u); return;
}

void fn_006d75d8(X86 *RECOMP_CTX c) {
    {   /* 006d75d8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6d75d8u; recomp_jump(c, 0x6d75dau); return;
}

void fn_006d75da(X86 *RECOMP_CTX c) {
    repe_cmpsd(c);  /* 006d75da CMPSD.REPE */
    c->eip = 0x6d75dau; recomp_jump(c, 0x6d75dcu); return;
}

void fn_006d75dc(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6d75dcu; recomp_jump(c, 0x6d75e2u); return; }  /* 006d75dc JNE 0x6d75e2 */
    c->eip = 0x6d75dcu; recomp_jump(c, 0x6d75deu); return;
}

void fn_006d75de(X86 *RECOMP_CTX c) {
    {   /* 006d75de OR dword ptr [EBX + 0x4],0x20 */
        uint32_t ad_ = (c->r[3] + 0x4u);
        uint32_t r_ = (rd32(ad_) | 0x20u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6d75deu; recomp_jump(c, 0x6d75e2u); return;
}

void fn_006d75e2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 006d75e2 MOV ESI,EDX */
    c->eip = 0x6d75e2u; recomp_jump(c, 0x6d75e4u); return;
}

void fn_006d75e4(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4u;  /* 006d75e4 MOV ECX,0x4 */
    c->eip = 0x6d75e4u; recomp_jump(c, 0x6d75e9u); return;
}

void fn_006d75e9(X86 *RECOMP_CTX c) {
    c->r[7] = 0x9249a0u;  /* 006d75e9 MOV EDI,0x9249a0 */
    c->eip = 0x6d75e9u; recomp_jump(c, 0x6d75eeu); return;
}

void fn_006d75ee(X86 *RECOMP_CTX c) {
    {   /* 006d75ee XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6d75eeu; recomp_jump(c, 0x6d75f0u); return;
}

void fn_006d75f0(X86 *RECOMP_CTX c) {
    repe_cmpsd(c);  /* 006d75f0 CMPSD.REPE */
    c->eip = 0x6d75f0u; recomp_jump(c, 0x6d75f2u); return;
}

void fn_006d75f2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6d75f2u; recomp_jump(c, 0x6d75fcu); return; }  /* 006d75f2 JNE 0x6d75fc */
    c->eip = 0x6d75f2u; recomp_jump(c, 0x6d75f4u); return;
}

void fn_006d75f4(X86 *RECOMP_CTX c) {
    {   /* 006d75f4 OR dword ptr [EBX + 0x4],0x40 */
        uint32_t ad_ = (c->r[3] + 0x4u);
        uint32_t r_ = (rd32(ad_) | 0x40u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6d75f4u; recomp_jump(c, 0x6d75f8u); return;
}

void fn_006d75f8(X86 *RECOMP_CTX c) {
    {   /* 006d75f8 ADD dword ptr [EBX + 0x8],0x1 */
        uint32_t ad_ = (c->r[3] + 0x8u);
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
    c->eip = 0x6d75f8u; recomp_jump(c, 0x6d75fcu); return;
}

void fn_006d75fc(X86 *RECOMP_CTX c) {
    {   /* 006d75fc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6d75fcu; recomp_jump(c, 0x6d75fdu); return;
}

void fn_006d75fd(X86 *RECOMP_CTX c) {
    {   /* 006d75fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6d75fdu; recomp_jump(c, 0x6d75feu); return;
}

void fn_006d75fe(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 006d75fe MOV EAX,0x1 */
    c->eip = 0x6d75feu; recomp_jump(c, 0x6d7603u); return;
}

void fn_006d7603(X86 *RECOMP_CTX c) {
    {   /* 006d7603 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6d7603u; recomp_jump(c, 0x6d7604u); return;
}

void fn_006d7604(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 006d7604 MOV ESP,EBP */
    c->eip = 0x6d7604u; recomp_jump(c, 0x6d7606u); return;
}

void fn_006d7606(X86 *RECOMP_CTX c) {
    {   /* 006d7606 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6d7606u; recomp_jump(c, 0x6d7607u); return;
}

void fn_006d7607(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006d7607 RET 0x8 */
}

void fn_006d8810(X86 *RECOMP_CTX c) {
    {   /* 006d8810 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6d8810u; recomp_jump(c, 0x6d8811u); return;
}

void fn_006d8811(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 006d8811 MOV EBP,ESP */
    c->eip = 0x6d8811u; recomp_jump(c, 0x6d8813u); return;
}

void fn_006d8813(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0x8u))) & 0xffu);  /* 006d8813 MOV AL,byte ptr [EBP + 0x8] */
    c->eip = 0x6d8813u; recomp_jump(c, 0x6d8816u); return;
}

void fn_006d8816(X86 *RECOMP_CTX c) {
    wr8((c->r[1] + 0x1cu), (uint8_t)((uint8_t)c->r[0]));  /* 006d8816 MOV byte ptr [ECX + 0x1c],AL */
    c->eip = 0x6d8816u; recomp_jump(c, 0x6d8819u); return;
}

void fn_006d8819(X86 *RECOMP_CTX c) {
    {   /* 006d8819 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6d8819u; recomp_jump(c, 0x6d881au); return;
}

void fn_006d881a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006d881a RET 0x4 */
}

void fn_006de7fb(X86 *RECOMP_CTX c) {
    {   /* 006de7fb TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de7fbu; recomp_jump(c, 0x6de7fdu); return;
}

void fn_006de7fd(X86 *RECOMP_CTX c) {
    {   /* 006de7fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6de7fdu; recomp_jump(c, 0x6de7feu); return;
}

void fn_006de7fe(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 006de7fe MOV EDI,ECX */
    c->eip = 0x6de7feu; recomp_jump(c, 0x6de800u); return;
}

void fn_006de800(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6de800u; recomp_jump(c, 0x6de806u); return; }  /* 006de800 JE 0x6de806 */
    c->eip = 0x6de800u; recomp_jump(c, 0x6de802u); return;
}

void fn_006de802(X86 *RECOMP_CTX c) {
    {   /* 006de802 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de802u; recomp_jump(c, 0x6de804u); return;
}

void fn_006de804(X86 *RECOMP_CTX c) {
    {   /* 006de804 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6de804u; recomp_jump(c, 0x6de805u); return;
}

void fn_006de805(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006de805 RET */
}

void fn_006de806(X86 *RECOMP_CTX c) {
    {   /* 006de806 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6de806u; recomp_jump(c, 0x6de807u); return;
}

void fn_006de807(X86 *RECOMP_CTX c) {
    {   /* 006de807 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6de807u; recomp_jump(c, 0x6de809u); return;
}

void fn_006de809(X86 *RECOMP_CTX c) {
    {   /* 006de809 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6de80eu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6de809u; recomp_jump(c, 0x6de80eu); return;
}

void fn_006de80e(X86 *RECOMP_CTX c) {
    {   /* 006de80e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de80eu; recomp_jump(c, 0x6de810u); return;
}

void fn_006de810(X86 *RECOMP_CTX c) {
    {   /* 006de810 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x6de810u; recomp_jump(c, 0x6de811u); return;
}

void fn_006de811(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6de811u; recomp_jump(c, 0x6de81eu); return; }  /* 006de811 JE 0x6de81e */
    c->eip = 0x6de811u; recomp_jump(c, 0x6de813u); return;
}

void fn_006de813(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 006de813 MOV ECX,EAX */
    c->eip = 0x6de813u; recomp_jump(c, 0x6de815u); return;
}

void fn_006de815(X86 *RECOMP_CTX c) {
    {   /* 006de815 CALL 0x6e22b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6de81au);
        recomp_call(c, 0x6e22b0u);
    }
    c->eip = 0x6de815u; recomp_jump(c, 0x6de81au); return;
}

void fn_006de81a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 006de81a MOV ESI,EAX */
    c->eip = 0x6de81au; recomp_jump(c, 0x6de81cu); return;
}

void fn_006de81c(X86 *RECOMP_CTX c) {
    c->eip = 0x6de81cu; recomp_jump(c, 0x6de820u); return;  /* 006de81c JMP 0x6de820 */
}

void fn_006de81e(X86 *RECOMP_CTX c) {
    {   /* 006de81e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de81eu; recomp_jump(c, 0x6de820u); return;
}

void fn_006de820(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006de820 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6de820u; recomp_jump(c, 0x6de822u); return;
}

void fn_006de822(X86 *RECOMP_CTX c) {
    {   /* 006de822 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6de822u; recomp_jump(c, 0x6de823u); return;
}

void fn_006de823(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006de823 MOV ECX,ESI */
    c->eip = 0x6de823u; recomp_jump(c, 0x6de825u); return;
}

void fn_006de825(X86 *RECOMP_CTX c) {
    {   /* 006de825 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6de828u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6de825u; recomp_jump(c, 0x6de828u); return;
}

void fn_006de828(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 006de828 MOV EDI,EAX */
    c->eip = 0x6de828u; recomp_jump(c, 0x6de82au); return;
}

void fn_006de82a(X86 *RECOMP_CTX c) {
    {   /* 006de82a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de82au; recomp_jump(c, 0x6de82cu); return;
}

void fn_006de82c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6de82cu; recomp_jump(c, 0x6de835u); return; }  /* 006de82c JNE 0x6de835 */
    c->eip = 0x6de82cu; recomp_jump(c, 0x6de82eu); return;
}

void fn_006de82e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006de82e MOV EAX,dword ptr [ESI] */
    c->eip = 0x6de82eu; recomp_jump(c, 0x6de830u); return;
}

void fn_006de830(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006de830 MOV ECX,ESI */
    c->eip = 0x6de830u; recomp_jump(c, 0x6de832u); return;
}

void fn_006de832(X86 *RECOMP_CTX c) {
    {   /* 006de832 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6de835u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6de832u; recomp_jump(c, 0x6de835u); return;
}

void fn_006de835(X86 *RECOMP_CTX c) {
    {   /* 006de835 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6de835u; recomp_jump(c, 0x6de836u); return;
}

void fn_006de836(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 006de836 MOV EAX,EDI */
    c->eip = 0x6de836u; recomp_jump(c, 0x6de838u); return;
}

void fn_006de838(X86 *RECOMP_CTX c) {
    {   /* 006de838 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6de838u; recomp_jump(c, 0x6de839u); return;
}

void fn_006de839(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006de839 RET */
}

void fn_006de83a(X86 *RECOMP_CTX c) {
    {   /* 006de83a TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de83au; recomp_jump(c, 0x6de83cu); return;
}

void fn_006de83c(X86 *RECOMP_CTX c) {
    {   /* 006de83c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6de83cu; recomp_jump(c, 0x6de83du); return;
}

void fn_006de83d(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 006de83d MOV EDI,ECX */
    c->eip = 0x6de83du; recomp_jump(c, 0x6de83fu); return;
}

void fn_006de83f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6de83fu; recomp_jump(c, 0x6de845u); return; }  /* 006de83f JE 0x6de845 */
    c->eip = 0x6de83fu; recomp_jump(c, 0x6de841u); return;
}

void fn_006de841(X86 *RECOMP_CTX c) {
    {   /* 006de841 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de841u; recomp_jump(c, 0x6de843u); return;
}

void fn_006de843(X86 *RECOMP_CTX c) {
    {   /* 006de843 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6de843u; recomp_jump(c, 0x6de844u); return;
}

void fn_006de844(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006de844 RET */
}

void fn_006de845(X86 *RECOMP_CTX c) {
    {   /* 006de845 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6de845u; recomp_jump(c, 0x6de846u); return;
}

void fn_006de846(X86 *RECOMP_CTX c) {
    {   /* 006de846 PUSH 0xe4 */
        uint32_t v_ = 0xe4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6de846u; recomp_jump(c, 0x6de84bu); return;
}

void fn_006de84b(X86 *RECOMP_CTX c) {
    {   /* 006de84b CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6de850u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6de84bu; recomp_jump(c, 0x6de850u); return;
}

void fn_006de850(X86 *RECOMP_CTX c) {
    {   /* 006de850 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de850u; recomp_jump(c, 0x6de852u); return;
}

void fn_006de852(X86 *RECOMP_CTX c) {
    {   /* 006de852 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x6de852u; recomp_jump(c, 0x6de853u); return;
}

void fn_006de853(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6de853u; recomp_jump(c, 0x6de860u); return; }  /* 006de853 JE 0x6de860 */
    c->eip = 0x6de853u; recomp_jump(c, 0x6de855u); return;
}

void fn_006de855(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 006de855 MOV ECX,EAX */
    c->eip = 0x6de855u; recomp_jump(c, 0x6de857u); return;
}

void fn_006de857(X86 *RECOMP_CTX c) {
    {   /* 006de857 CALL 0x6f48f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6de85cu);
        recomp_call(c, 0x6f48f0u);
    }
    c->eip = 0x6de857u; recomp_jump(c, 0x6de85cu); return;
}

void fn_006de85c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 006de85c MOV ESI,EAX */
    c->eip = 0x6de85cu; recomp_jump(c, 0x6de85eu); return;
}

void fn_006de85e(X86 *RECOMP_CTX c) {
    c->eip = 0x6de85eu; recomp_jump(c, 0x6de862u); return;  /* 006de85e JMP 0x6de862 */
}

void fn_006de860(X86 *RECOMP_CTX c) {
    {   /* 006de860 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de860u; recomp_jump(c, 0x6de862u); return;
}

void fn_006de862(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006de862 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6de862u; recomp_jump(c, 0x6de864u); return;
}

void fn_006de864(X86 *RECOMP_CTX c) {
    {   /* 006de864 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6de864u; recomp_jump(c, 0x6de865u); return;
}

void fn_006de865(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006de865 MOV ECX,ESI */
    c->eip = 0x6de865u; recomp_jump(c, 0x6de867u); return;
}

void fn_006de867(X86 *RECOMP_CTX c) {
    {   /* 006de867 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6de86au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6de867u; recomp_jump(c, 0x6de86au); return;
}

void fn_006de86a(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 006de86a MOV EDI,EAX */
    c->eip = 0x6de86au; recomp_jump(c, 0x6de86cu); return;
}

void fn_006de86c(X86 *RECOMP_CTX c) {
    {   /* 006de86c TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de86cu; recomp_jump(c, 0x6de86eu); return;
}

void fn_006de86e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6de86eu; recomp_jump(c, 0x6de877u); return; }  /* 006de86e JNE 0x6de877 */
    c->eip = 0x6de86eu; recomp_jump(c, 0x6de870u); return;
}

void fn_006de870(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006de870 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6de870u; recomp_jump(c, 0x6de872u); return;
}

void fn_006de872(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006de872 MOV ECX,ESI */
    c->eip = 0x6de872u; recomp_jump(c, 0x6de874u); return;
}

void fn_006de874(X86 *RECOMP_CTX c) {
    {   /* 006de874 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6de877u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6de874u; recomp_jump(c, 0x6de877u); return;
}

void fn_006de877(X86 *RECOMP_CTX c) {
    {   /* 006de877 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6de877u; recomp_jump(c, 0x6de878u); return;
}

void fn_006de878(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 006de878 MOV EAX,EDI */
    c->eip = 0x6de878u; recomp_jump(c, 0x6de87au); return;
}

void fn_006de87a(X86 *RECOMP_CTX c) {
    {   /* 006de87a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6de87au; recomp_jump(c, 0x6de87bu); return;
}

void fn_006de87b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006de87b RET */
}

void fn_006de87c(X86 *RECOMP_CTX c) {
    {   /* 006de87c TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de87cu; recomp_jump(c, 0x6de87eu); return;
}

void fn_006de87e(X86 *RECOMP_CTX c) {
    {   /* 006de87e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6de87eu; recomp_jump(c, 0x6de87fu); return;
}

void fn_006de87f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 006de87f MOV EDI,ECX */
    c->eip = 0x6de87fu; recomp_jump(c, 0x6de881u); return;
}

void fn_006de881(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6de881u; recomp_jump(c, 0x6de887u); return; }  /* 006de881 JE 0x6de887 */
    c->eip = 0x6de881u; recomp_jump(c, 0x6de883u); return;
}

void fn_006de883(X86 *RECOMP_CTX c) {
    {   /* 006de883 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de883u; recomp_jump(c, 0x6de885u); return;
}

void fn_006de885(X86 *RECOMP_CTX c) {
    {   /* 006de885 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6de885u; recomp_jump(c, 0x6de886u); return;
}

void fn_006de886(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006de886 RET */
}

void fn_006de887(X86 *RECOMP_CTX c) {
    {   /* 006de887 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6de887u; recomp_jump(c, 0x6de888u); return;
}

void fn_006de888(X86 *RECOMP_CTX c) {
    {   /* 006de888 PUSH 0xf4 */
        uint32_t v_ = 0xf4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6de888u; recomp_jump(c, 0x6de88du); return;
}

void fn_006de88d(X86 *RECOMP_CTX c) {
    {   /* 006de88d CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6de892u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6de88du; recomp_jump(c, 0x6de892u); return;
}

void fn_006de892(X86 *RECOMP_CTX c) {
    {   /* 006de892 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de892u; recomp_jump(c, 0x6de894u); return;
}

void fn_006de894(X86 *RECOMP_CTX c) {
    {   /* 006de894 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x6de894u; recomp_jump(c, 0x6de895u); return;
}

void fn_006de895(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6de895u; recomp_jump(c, 0x6de8a2u); return; }  /* 006de895 JE 0x6de8a2 */
    c->eip = 0x6de895u; recomp_jump(c, 0x6de897u); return;
}

void fn_006de897(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 006de897 MOV ECX,EAX */
    c->eip = 0x6de897u; recomp_jump(c, 0x6de899u); return;
}

void fn_006de899(X86 *RECOMP_CTX c) {
    {   /* 006de899 CALL 0x6f7e60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6de89eu);
        recomp_call(c, 0x6f7e60u);
    }
    c->eip = 0x6de899u; recomp_jump(c, 0x6de89eu); return;
}

void fn_006de89e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 006de89e MOV ESI,EAX */
    c->eip = 0x6de89eu; recomp_jump(c, 0x6de8a0u); return;
}

void fn_006de8a0(X86 *RECOMP_CTX c) {
    c->eip = 0x6de8a0u; recomp_jump(c, 0x6de8a4u); return;  /* 006de8a0 JMP 0x6de8a4 */
}

void fn_006de8a2(X86 *RECOMP_CTX c) {
    {   /* 006de8a2 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de8a2u; recomp_jump(c, 0x6de8a4u); return;
}

void fn_006de8a4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006de8a4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6de8a4u; recomp_jump(c, 0x6de8a6u); return;
}

void fn_006de8a6(X86 *RECOMP_CTX c) {
    {   /* 006de8a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6de8a6u; recomp_jump(c, 0x6de8a7u); return;
}

void fn_006de8a7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006de8a7 MOV ECX,ESI */
    c->eip = 0x6de8a7u; recomp_jump(c, 0x6de8a9u); return;
}

void fn_006de8a9(X86 *RECOMP_CTX c) {
    {   /* 006de8a9 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6de8acu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6de8a9u; recomp_jump(c, 0x6de8acu); return;
}

void fn_006de8ac(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 006de8ac MOV EDI,EAX */
    c->eip = 0x6de8acu; recomp_jump(c, 0x6de8aeu); return;
}

void fn_006de8ae(X86 *RECOMP_CTX c) {
    {   /* 006de8ae TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de8aeu; recomp_jump(c, 0x6de8b0u); return;
}

void fn_006de8b0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6de8b0u; recomp_jump(c, 0x6de8b9u); return; }  /* 006de8b0 JNE 0x6de8b9 */
    c->eip = 0x6de8b0u; recomp_jump(c, 0x6de8b2u); return;
}

void fn_006de8b2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006de8b2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6de8b2u; recomp_jump(c, 0x6de8b4u); return;
}

void fn_006de8b4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006de8b4 MOV ECX,ESI */
    c->eip = 0x6de8b4u; recomp_jump(c, 0x6de8b6u); return;
}

void fn_006de8b6(X86 *RECOMP_CTX c) {
    {   /* 006de8b6 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6de8b9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6de8b6u; recomp_jump(c, 0x6de8b9u); return;
}

void fn_006de8b9(X86 *RECOMP_CTX c) {
    {   /* 006de8b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6de8b9u; recomp_jump(c, 0x6de8bau); return;
}

void fn_006de8ba(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 006de8ba MOV EAX,EDI */
    c->eip = 0x6de8bau; recomp_jump(c, 0x6de8bcu); return;
}

void fn_006de8bc(X86 *RECOMP_CTX c) {
    {   /* 006de8bc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6de8bcu; recomp_jump(c, 0x6de8bdu); return;
}

void fn_006de8bd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006de8bd RET */
}

void fn_006de8be(X86 *RECOMP_CTX c) {
    {   /* 006de8be TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de8beu; recomp_jump(c, 0x6de8c0u); return;
}

void fn_006de8c0(X86 *RECOMP_CTX c) {
    {   /* 006de8c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6de8c0u; recomp_jump(c, 0x6de8c1u); return;
}

void fn_006de8c1(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 006de8c1 MOV EDI,ECX */
    c->eip = 0x6de8c1u; recomp_jump(c, 0x6de8c3u); return;
}

void fn_006de8c3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6de8c3u; recomp_jump(c, 0x6de8c9u); return; }  /* 006de8c3 JE 0x6de8c9 */
    c->eip = 0x6de8c3u; recomp_jump(c, 0x6de8c5u); return;
}

void fn_006de8c5(X86 *RECOMP_CTX c) {
    {   /* 006de8c5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de8c5u; recomp_jump(c, 0x6de8c7u); return;
}

void fn_006de8c7(X86 *RECOMP_CTX c) {
    {   /* 006de8c7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6de8c7u; recomp_jump(c, 0x6de8c8u); return;
}

void fn_006de8c8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006de8c8 RET */
}

void fn_006de8c9(X86 *RECOMP_CTX c) {
    {   /* 006de8c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6de8c9u; recomp_jump(c, 0x6de8cau); return;
}

void fn_006de8ca(X86 *RECOMP_CTX c) {
    {   /* 006de8ca PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6de8cau; recomp_jump(c, 0x6de8ccu); return;
}

void fn_006de8cc(X86 *RECOMP_CTX c) {
    {   /* 006de8cc CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6de8d1u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6de8ccu; recomp_jump(c, 0x6de8d1u); return;
}

void fn_006de8d1(X86 *RECOMP_CTX c) {
    {   /* 006de8d1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de8d1u; recomp_jump(c, 0x6de8d3u); return;
}

void fn_006de8d3(X86 *RECOMP_CTX c) {
    {   /* 006de8d3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x6de8d3u; recomp_jump(c, 0x6de8d4u); return;
}

void fn_006de8d4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6de8d4u; recomp_jump(c, 0x6de8e1u); return; }  /* 006de8d4 JE 0x6de8e1 */
    c->eip = 0x6de8d4u; recomp_jump(c, 0x6de8d6u); return;
}

void fn_006de8d6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 006de8d6 MOV ECX,EAX */
    c->eip = 0x6de8d6u; recomp_jump(c, 0x6de8d8u); return;
}

void fn_006de8d8(X86 *RECOMP_CTX c) {
    {   /* 006de8d8 CALL 0x6f86d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6de8ddu);
        recomp_call(c, 0x6f86d0u);
    }
    c->eip = 0x6de8d8u; recomp_jump(c, 0x6de8ddu); return;
}

void fn_006de8dd(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 006de8dd MOV ESI,EAX */
    c->eip = 0x6de8ddu; recomp_jump(c, 0x6de8dfu); return;
}

void fn_006de8df(X86 *RECOMP_CTX c) {
    c->eip = 0x6de8dfu; recomp_jump(c, 0x6de8e3u); return;  /* 006de8df JMP 0x6de8e3 */
}

void fn_006de8e1(X86 *RECOMP_CTX c) {
    {   /* 006de8e1 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de8e1u; recomp_jump(c, 0x6de8e3u); return;
}

void fn_006de8e3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006de8e3 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6de8e3u; recomp_jump(c, 0x6de8e5u); return;
}

void fn_006de8e5(X86 *RECOMP_CTX c) {
    {   /* 006de8e5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6de8e5u; recomp_jump(c, 0x6de8e6u); return;
}

void fn_006de8e6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006de8e6 MOV ECX,ESI */
    c->eip = 0x6de8e6u; recomp_jump(c, 0x6de8e8u); return;
}

void fn_006de8e8(X86 *RECOMP_CTX c) {
    {   /* 006de8e8 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6de8ebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6de8e8u; recomp_jump(c, 0x6de8ebu); return;
}

void fn_006de8eb(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 006de8eb MOV EDI,EAX */
    c->eip = 0x6de8ebu; recomp_jump(c, 0x6de8edu); return;
}

void fn_006de8ed(X86 *RECOMP_CTX c) {
    {   /* 006de8ed TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de8edu; recomp_jump(c, 0x6de8efu); return;
}

void fn_006de8ef(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6de8efu; recomp_jump(c, 0x6de8f8u); return; }  /* 006de8ef JNE 0x6de8f8 */
    c->eip = 0x6de8efu; recomp_jump(c, 0x6de8f1u); return;
}

void fn_006de8f1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006de8f1 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6de8f1u; recomp_jump(c, 0x6de8f3u); return;
}

void fn_006de8f3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006de8f3 MOV ECX,ESI */
    c->eip = 0x6de8f3u; recomp_jump(c, 0x6de8f5u); return;
}

void fn_006de8f5(X86 *RECOMP_CTX c) {
    {   /* 006de8f5 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6de8f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6de8f5u; recomp_jump(c, 0x6de8f8u); return;
}

void fn_006de8f8(X86 *RECOMP_CTX c) {
    {   /* 006de8f8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6de8f8u; recomp_jump(c, 0x6de8f9u); return;
}

void fn_006de8f9(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 006de8f9 MOV EAX,EDI */
    c->eip = 0x6de8f9u; recomp_jump(c, 0x6de8fbu); return;
}

void fn_006de8fb(X86 *RECOMP_CTX c) {
    {   /* 006de8fb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6de8fbu; recomp_jump(c, 0x6de8fcu); return;
}

void fn_006de8fc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006de8fc RET */
}

void fn_006de8fd(X86 *RECOMP_CTX c) {
    {   /* 006de8fd TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de8fdu; recomp_jump(c, 0x6de8ffu); return;
}

void fn_006de8ff(X86 *RECOMP_CTX c) {
    {   /* 006de8ff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6de8ffu; recomp_jump(c, 0x6de900u); return;
}

void fn_006de900(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 006de900 MOV EDI,ECX */
    c->eip = 0x6de900u; recomp_jump(c, 0x6de902u); return;
}

void fn_006de902(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6de902u; recomp_jump(c, 0x6de908u); return; }  /* 006de902 JE 0x6de908 */
    c->eip = 0x6de902u; recomp_jump(c, 0x6de904u); return;
}

void fn_006de904(X86 *RECOMP_CTX c) {
    {   /* 006de904 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de904u; recomp_jump(c, 0x6de906u); return;
}

void fn_006de906(X86 *RECOMP_CTX c) {
    {   /* 006de906 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6de906u; recomp_jump(c, 0x6de907u); return;
}

void fn_006de907(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006de907 RET */
}

void fn_006de908(X86 *RECOMP_CTX c) {
    {   /* 006de908 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6de908u; recomp_jump(c, 0x6de909u); return;
}

void fn_006de909(X86 *RECOMP_CTX c) {
    {   /* 006de909 PUSH 0x84 */
        uint32_t v_ = 0x84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6de909u; recomp_jump(c, 0x6de90eu); return;
}

void fn_006de90e(X86 *RECOMP_CTX c) {
    {   /* 006de90e CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6de913u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6de90eu; recomp_jump(c, 0x6de913u); return;
}

void fn_006de913(X86 *RECOMP_CTX c) {
    {   /* 006de913 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de913u; recomp_jump(c, 0x6de915u); return;
}

void fn_006de915(X86 *RECOMP_CTX c) {
    {   /* 006de915 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x6de915u; recomp_jump(c, 0x6de916u); return;
}

void fn_006de916(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6de916u; recomp_jump(c, 0x6de923u); return; }  /* 006de916 JE 0x6de923 */
    c->eip = 0x6de916u; recomp_jump(c, 0x6de918u); return;
}

void fn_006de918(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 006de918 MOV ECX,EAX */
    c->eip = 0x6de918u; recomp_jump(c, 0x6de91au); return;
}

void fn_006de91a(X86 *RECOMP_CTX c) {
    {   /* 006de91a CALL 0x6fe870 */
        c->r[4] -= 4; wr32(c->r[4], 0x6de91fu);
        recomp_call(c, 0x6fe870u);
    }
    c->eip = 0x6de91au; recomp_jump(c, 0x6de91fu); return;
}

void fn_006de91f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 006de91f MOV ESI,EAX */
    c->eip = 0x6de91fu; recomp_jump(c, 0x6de921u); return;
}

void fn_006de921(X86 *RECOMP_CTX c) {
    c->eip = 0x6de921u; recomp_jump(c, 0x6de925u); return;  /* 006de921 JMP 0x6de925 */
}

void fn_006de923(X86 *RECOMP_CTX c) {
    {   /* 006de923 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de923u; recomp_jump(c, 0x6de925u); return;
}

void fn_006de925(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006de925 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6de925u; recomp_jump(c, 0x6de927u); return;
}

void fn_006de927(X86 *RECOMP_CTX c) {
    {   /* 006de927 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6de927u; recomp_jump(c, 0x6de928u); return;
}

void fn_006de928(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006de928 MOV ECX,ESI */
    c->eip = 0x6de928u; recomp_jump(c, 0x6de92au); return;
}

void fn_006de92a(X86 *RECOMP_CTX c) {
    {   /* 006de92a CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6de92du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6de92au; recomp_jump(c, 0x6de92du); return;
}

void fn_006de92d(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 006de92d MOV EDI,EAX */
    c->eip = 0x6de92du; recomp_jump(c, 0x6de92fu); return;
}

void fn_006de92f(X86 *RECOMP_CTX c) {
    {   /* 006de92f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de92fu; recomp_jump(c, 0x6de931u); return;
}

void fn_006de931(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6de931u; recomp_jump(c, 0x6de93au); return; }  /* 006de931 JNE 0x6de93a */
    c->eip = 0x6de931u; recomp_jump(c, 0x6de933u); return;
}

void fn_006de933(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006de933 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6de933u; recomp_jump(c, 0x6de935u); return;
}

void fn_006de935(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006de935 MOV ECX,ESI */
    c->eip = 0x6de935u; recomp_jump(c, 0x6de937u); return;
}

void fn_006de937(X86 *RECOMP_CTX c) {
    {   /* 006de937 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6de93au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6de937u; recomp_jump(c, 0x6de93au); return;
}

void fn_006de93a(X86 *RECOMP_CTX c) {
    {   /* 006de93a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6de93au; recomp_jump(c, 0x6de93bu); return;
}

void fn_006de93b(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 006de93b MOV EAX,EDI */
    c->eip = 0x6de93bu; recomp_jump(c, 0x6de93du); return;
}

void fn_006de93d(X86 *RECOMP_CTX c) {
    {   /* 006de93d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6de93du; recomp_jump(c, 0x6de93eu); return;
}

void fn_006de93e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006de93e RET */
}

void fn_006de990(X86 *RECOMP_CTX c) {
    {   /* 006de990 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de990u; recomp_jump(c, 0x6de992u); return;
}

void fn_006de992(X86 *RECOMP_CTX c) {
    {   /* 006de992 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6de992u; recomp_jump(c, 0x6de993u); return;
}

void fn_006de993(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 006de993 MOV EDI,ECX */
    c->eip = 0x6de993u; recomp_jump(c, 0x6de995u); return;
}

void fn_006de995(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6de995u; recomp_jump(c, 0x6de99bu); return; }  /* 006de995 JE 0x6de99b */
    c->eip = 0x6de995u; recomp_jump(c, 0x6de997u); return;
}

void fn_006de997(X86 *RECOMP_CTX c) {
    {   /* 006de997 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de997u; recomp_jump(c, 0x6de999u); return;
}

void fn_006de999(X86 *RECOMP_CTX c) {
    {   /* 006de999 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6de999u; recomp_jump(c, 0x6de99au); return;
}

void fn_006de99a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006de99a RET */
}

void fn_006de99b(X86 *RECOMP_CTX c) {
    {   /* 006de99b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6de99bu; recomp_jump(c, 0x6de99cu); return;
}

void fn_006de99c(X86 *RECOMP_CTX c) {
    {   /* 006de99c PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6de99cu; recomp_jump(c, 0x6de99eu); return;
}

void fn_006de99e(X86 *RECOMP_CTX c) {
    {   /* 006de99e CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6de9a3u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6de99eu; recomp_jump(c, 0x6de9a3u); return;
}

void fn_006de9a3(X86 *RECOMP_CTX c) {
    {   /* 006de9a3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de9a3u; recomp_jump(c, 0x6de9a5u); return;
}

void fn_006de9a5(X86 *RECOMP_CTX c) {
    {   /* 006de9a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x6de9a5u; recomp_jump(c, 0x6de9a6u); return;
}

void fn_006de9a6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6de9a6u; recomp_jump(c, 0x6de9b3u); return; }  /* 006de9a6 JE 0x6de9b3 */
    c->eip = 0x6de9a6u; recomp_jump(c, 0x6de9a8u); return;
}

void fn_006de9a8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 006de9a8 MOV ECX,EAX */
    c->eip = 0x6de9a8u; recomp_jump(c, 0x6de9aau); return;
}

void fn_006de9aa(X86 *RECOMP_CTX c) {
    {   /* 006de9aa CALL 0x6feb10 */
        c->r[4] -= 4; wr32(c->r[4], 0x6de9afu);
        recomp_call(c, 0x6feb10u);
    }
    c->eip = 0x6de9aau; recomp_jump(c, 0x6de9afu); return;
}

void fn_006de9af(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 006de9af MOV ESI,EAX */
    c->eip = 0x6de9afu; recomp_jump(c, 0x6de9b1u); return;
}

void fn_006de9b1(X86 *RECOMP_CTX c) {
    c->eip = 0x6de9b1u; recomp_jump(c, 0x6de9b5u); return;  /* 006de9b1 JMP 0x6de9b5 */
}

void fn_006de9b3(X86 *RECOMP_CTX c) {
    {   /* 006de9b3 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de9b3u; recomp_jump(c, 0x6de9b5u); return;
}

void fn_006de9b5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006de9b5 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6de9b5u; recomp_jump(c, 0x6de9b7u); return;
}

void fn_006de9b7(X86 *RECOMP_CTX c) {
    {   /* 006de9b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6de9b7u; recomp_jump(c, 0x6de9b8u); return;
}

void fn_006de9b8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006de9b8 MOV ECX,ESI */
    c->eip = 0x6de9b8u; recomp_jump(c, 0x6de9bau); return;
}

void fn_006de9ba(X86 *RECOMP_CTX c) {
    {   /* 006de9ba CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6de9bdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6de9bau; recomp_jump(c, 0x6de9bdu); return;
}

void fn_006de9bd(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 006de9bd MOV EDI,EAX */
    c->eip = 0x6de9bdu; recomp_jump(c, 0x6de9bfu); return;
}

void fn_006de9bf(X86 *RECOMP_CTX c) {
    {   /* 006de9bf TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de9bfu; recomp_jump(c, 0x6de9c1u); return;
}

void fn_006de9c1(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6de9c1u; recomp_jump(c, 0x6de9cau); return; }  /* 006de9c1 JNE 0x6de9ca */
    c->eip = 0x6de9c1u; recomp_jump(c, 0x6de9c3u); return;
}

void fn_006de9c3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006de9c3 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6de9c3u; recomp_jump(c, 0x6de9c5u); return;
}

void fn_006de9c5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006de9c5 MOV ECX,ESI */
    c->eip = 0x6de9c5u; recomp_jump(c, 0x6de9c7u); return;
}

void fn_006de9c7(X86 *RECOMP_CTX c) {
    {   /* 006de9c7 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6de9cau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6de9c7u; recomp_jump(c, 0x6de9cau); return;
}

void fn_006de9ca(X86 *RECOMP_CTX c) {
    {   /* 006de9ca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6de9cau; recomp_jump(c, 0x6de9cbu); return;
}

void fn_006de9cb(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 006de9cb MOV EAX,EDI */
    c->eip = 0x6de9cbu; recomp_jump(c, 0x6de9cdu); return;
}

void fn_006de9cd(X86 *RECOMP_CTX c) {
    {   /* 006de9cd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6de9cdu; recomp_jump(c, 0x6de9ceu); return;
}

void fn_006de9ce(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006de9ce RET */
}

void fn_006de9cf(X86 *RECOMP_CTX c) {
    {   /* 006de9cf TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de9cfu; recomp_jump(c, 0x6de9d1u); return;
}

void fn_006de9d1(X86 *RECOMP_CTX c) {
    {   /* 006de9d1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6de9d1u; recomp_jump(c, 0x6de9d2u); return;
}

void fn_006de9d2(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 006de9d2 MOV EDI,ECX */
    c->eip = 0x6de9d2u; recomp_jump(c, 0x6de9d4u); return;
}

void fn_006de9d4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6de9d4u; recomp_jump(c, 0x6de9dau); return; }  /* 006de9d4 JE 0x6de9da */
    c->eip = 0x6de9d4u; recomp_jump(c, 0x6de9d6u); return;
}

void fn_006de9d6(X86 *RECOMP_CTX c) {
    {   /* 006de9d6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de9d6u; recomp_jump(c, 0x6de9d8u); return;
}

void fn_006de9d8(X86 *RECOMP_CTX c) {
    {   /* 006de9d8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6de9d8u; recomp_jump(c, 0x6de9d9u); return;
}

void fn_006de9d9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006de9d9 RET */
}

void fn_006de9da(X86 *RECOMP_CTX c) {
    {   /* 006de9da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6de9dau; recomp_jump(c, 0x6de9dbu); return;
}

void fn_006de9db(X86 *RECOMP_CTX c) {
    {   /* 006de9db PUSH 0x22c */
        uint32_t v_ = 0x22cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6de9dbu; recomp_jump(c, 0x6de9e0u); return;
}

void fn_006de9e0(X86 *RECOMP_CTX c) {
    {   /* 006de9e0 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6de9e5u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6de9e0u; recomp_jump(c, 0x6de9e5u); return;
}

void fn_006de9e5(X86 *RECOMP_CTX c) {
    {   /* 006de9e5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de9e5u; recomp_jump(c, 0x6de9e7u); return;
}

void fn_006de9e7(X86 *RECOMP_CTX c) {
    {   /* 006de9e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x6de9e7u; recomp_jump(c, 0x6de9e8u); return;
}

void fn_006de9e8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6de9e8u; recomp_jump(c, 0x6de9f5u); return; }  /* 006de9e8 JE 0x6de9f5 */
    c->eip = 0x6de9e8u; recomp_jump(c, 0x6de9eau); return;
}

void fn_006de9ea(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 006de9ea MOV ECX,EAX */
    c->eip = 0x6de9eau; recomp_jump(c, 0x6de9ecu); return;
}

void fn_006de9ec(X86 *RECOMP_CTX c) {
    {   /* 006de9ec CALL 0x6f01d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6de9f1u);
        recomp_call(c, 0x6f01d0u);
    }
    c->eip = 0x6de9ecu; recomp_jump(c, 0x6de9f1u); return;
}

void fn_006de9f1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 006de9f1 MOV ESI,EAX */
    c->eip = 0x6de9f1u; recomp_jump(c, 0x6de9f3u); return;
}

void fn_006de9f3(X86 *RECOMP_CTX c) {
    c->eip = 0x6de9f3u; recomp_jump(c, 0x6de9f7u); return;  /* 006de9f3 JMP 0x6de9f7 */
}

void fn_006de9f5(X86 *RECOMP_CTX c) {
    {   /* 006de9f5 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6de9f5u; recomp_jump(c, 0x6de9f7u); return;
}

void fn_006de9f7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006de9f7 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6de9f7u; recomp_jump(c, 0x6de9f9u); return;
}

void fn_006de9f9(X86 *RECOMP_CTX c) {
    {   /* 006de9f9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6de9f9u; recomp_jump(c, 0x6de9fau); return;
}

void fn_006de9fa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006de9fa MOV ECX,ESI */
    c->eip = 0x6de9fau; recomp_jump(c, 0x6de9fcu); return;
}

void fn_006de9fc(X86 *RECOMP_CTX c) {
    {   /* 006de9fc CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6de9ffu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6de9fcu; recomp_jump(c, 0x6de9ffu); return;
}

void fn_006de9ff(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 006de9ff MOV EDI,EAX */
    c->eip = 0x6de9ffu; recomp_jump(c, 0x6dea01u); return;
}

void fn_006dea01(X86 *RECOMP_CTX c) {
    {   /* 006dea01 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6dea01u; recomp_jump(c, 0x6dea03u); return;
}

void fn_006dea03(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6dea03u; recomp_jump(c, 0x6dea0cu); return; }  /* 006dea03 JNE 0x6dea0c */
    c->eip = 0x6dea03u; recomp_jump(c, 0x6dea05u); return;
}

void fn_006dea05(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006dea05 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6dea05u; recomp_jump(c, 0x6dea07u); return;
}

void fn_006dea07(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006dea07 MOV ECX,ESI */
    c->eip = 0x6dea07u; recomp_jump(c, 0x6dea09u); return;
}

void fn_006dea09(X86 *RECOMP_CTX c) {
    {   /* 006dea09 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6dea0cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6dea09u; recomp_jump(c, 0x6dea0cu); return;
}

void fn_006dea0c(X86 *RECOMP_CTX c) {
    {   /* 006dea0c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6dea0cu; recomp_jump(c, 0x6dea0du); return;
}

void fn_006dea0d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 006dea0d MOV EAX,EDI */
    c->eip = 0x6dea0du; recomp_jump(c, 0x6dea0fu); return;
}

void fn_006dea0f(X86 *RECOMP_CTX c) {
    {   /* 006dea0f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6dea0fu; recomp_jump(c, 0x6dea10u); return;
}

void fn_006dea10(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006dea10 RET */
}

void fn_006dea11(X86 *RECOMP_CTX c) {
    {   /* 006dea11 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6dea11u; recomp_jump(c, 0x6dea13u); return;
}

void fn_006dea13(X86 *RECOMP_CTX c) {
    {   /* 006dea13 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6dea13u; recomp_jump(c, 0x6dea14u); return;
}

void fn_006dea14(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 006dea14 MOV EDI,ECX */
    c->eip = 0x6dea14u; recomp_jump(c, 0x6dea16u); return;
}

void fn_006dea16(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6dea16u; recomp_jump(c, 0x6dea1cu); return; }  /* 006dea16 JE 0x6dea1c */
    c->eip = 0x6dea16u; recomp_jump(c, 0x6dea18u); return;
}

void fn_006dea18(X86 *RECOMP_CTX c) {
    {   /* 006dea18 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6dea18u; recomp_jump(c, 0x6dea1au); return;
}

void fn_006dea1a(X86 *RECOMP_CTX c) {
    {   /* 006dea1a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6dea1au; recomp_jump(c, 0x6dea1bu); return;
}

void fn_006dea1b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006dea1b RET */
}

void fn_006dea1c(X86 *RECOMP_CTX c) {
    {   /* 006dea1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6dea1cu; recomp_jump(c, 0x6dea1du); return;
}

void fn_006dea1d(X86 *RECOMP_CTX c) {
    {   /* 006dea1d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6dea1du; recomp_jump(c, 0x6dea1fu); return;
}

void fn_006dea1f(X86 *RECOMP_CTX c) {
    {   /* 006dea1f CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6dea24u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6dea1fu; recomp_jump(c, 0x6dea24u); return;
}

void fn_006dea24(X86 *RECOMP_CTX c) {
    {   /* 006dea24 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6dea24u; recomp_jump(c, 0x6dea26u); return;
}

void fn_006dea26(X86 *RECOMP_CTX c) {
    {   /* 006dea26 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x6dea26u; recomp_jump(c, 0x6dea27u); return;
}

void fn_006dea27(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6dea27u; recomp_jump(c, 0x6dea34u); return; }  /* 006dea27 JE 0x6dea34 */
    c->eip = 0x6dea27u; recomp_jump(c, 0x6dea29u); return;
}

void fn_006dea29(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 006dea29 MOV ECX,EAX */
    c->eip = 0x6dea29u; recomp_jump(c, 0x6dea2bu); return;
}

void fn_006dea2b(X86 *RECOMP_CTX c) {
    {   /* 006dea2b CALL 0x6feee0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6dea30u);
        recomp_call(c, 0x6feee0u);
    }
    c->eip = 0x6dea2bu; recomp_jump(c, 0x6dea30u); return;
}

void fn_006dea30(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 006dea30 MOV ESI,EAX */
    c->eip = 0x6dea30u; recomp_jump(c, 0x6dea32u); return;
}

void fn_006dea32(X86 *RECOMP_CTX c) {
    c->eip = 0x6dea32u; recomp_jump(c, 0x6dea36u); return;  /* 006dea32 JMP 0x6dea36 */
}

void fn_006dea34(X86 *RECOMP_CTX c) {
    {   /* 006dea34 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6dea34u; recomp_jump(c, 0x6dea36u); return;
}

void fn_006dea36(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006dea36 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6dea36u; recomp_jump(c, 0x6dea38u); return;
}

void fn_006dea38(X86 *RECOMP_CTX c) {
    {   /* 006dea38 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6dea38u; recomp_jump(c, 0x6dea39u); return;
}

void fn_006dea39(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006dea39 MOV ECX,ESI */
    c->eip = 0x6dea39u; recomp_jump(c, 0x6dea3bu); return;
}

void fn_006dea3b(X86 *RECOMP_CTX c) {
    {   /* 006dea3b CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6dea3eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6dea3bu; recomp_jump(c, 0x6dea3eu); return;
}

void fn_006dea3e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 006dea3e MOV EDI,EAX */
    c->eip = 0x6dea3eu; recomp_jump(c, 0x6dea40u); return;
}

void fn_006dea40(X86 *RECOMP_CTX c) {
    {   /* 006dea40 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6dea40u; recomp_jump(c, 0x6dea42u); return;
}

void fn_006dea42(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6dea42u; recomp_jump(c, 0x6dea4bu); return; }  /* 006dea42 JNE 0x6dea4b */
    c->eip = 0x6dea42u; recomp_jump(c, 0x6dea44u); return;
}

void fn_006dea44(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006dea44 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6dea44u; recomp_jump(c, 0x6dea46u); return;
}

void fn_006dea46(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006dea46 MOV ECX,ESI */
    c->eip = 0x6dea46u; recomp_jump(c, 0x6dea48u); return;
}

void fn_006dea48(X86 *RECOMP_CTX c) {
    {   /* 006dea48 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6dea4bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6dea48u; recomp_jump(c, 0x6dea4bu); return;
}

void fn_006dea4b(X86 *RECOMP_CTX c) {
    {   /* 006dea4b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6dea4bu; recomp_jump(c, 0x6dea4cu); return;
}

void fn_006dea4c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 006dea4c MOV EAX,EDI */
    c->eip = 0x6dea4cu; recomp_jump(c, 0x6dea4eu); return;
}

void fn_006dea4e(X86 *RECOMP_CTX c) {
    {   /* 006dea4e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6dea4eu; recomp_jump(c, 0x6dea4fu); return;
}

void fn_006dea4f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006dea4f RET */
}

void fn_006dea50(X86 *RECOMP_CTX c) {
    {   /* 006dea50 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6dea50u; recomp_jump(c, 0x6dea52u); return;
}

void fn_006dea52(X86 *RECOMP_CTX c) {
    {   /* 006dea52 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6dea52u; recomp_jump(c, 0x6dea53u); return;
}

void fn_006dea53(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 006dea53 MOV EDI,ECX */
    c->eip = 0x6dea53u; recomp_jump(c, 0x6dea55u); return;
}

void fn_006dea55(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6dea55u; recomp_jump(c, 0x6dea5bu); return; }  /* 006dea55 JE 0x6dea5b */
    c->eip = 0x6dea55u; recomp_jump(c, 0x6dea57u); return;
}

void fn_006dea57(X86 *RECOMP_CTX c) {
    {   /* 006dea57 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6dea57u; recomp_jump(c, 0x6dea59u); return;
}

void fn_006dea59(X86 *RECOMP_CTX c) {
    {   /* 006dea59 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6dea59u; recomp_jump(c, 0x6dea5au); return;
}

void fn_006dea5a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006dea5a RET */
}

void fn_006dea5b(X86 *RECOMP_CTX c) {
    {   /* 006dea5b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6dea5bu; recomp_jump(c, 0x6dea5cu); return;
}

void fn_006dea5c(X86 *RECOMP_CTX c) {
    {   /* 006dea5c PUSH 0x1a0 */
        uint32_t v_ = 0x1a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6dea5cu; recomp_jump(c, 0x6dea61u); return;
}

void fn_006dea61(X86 *RECOMP_CTX c) {
    {   /* 006dea61 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6dea66u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6dea61u; recomp_jump(c, 0x6dea66u); return;
}

void fn_006dea66(X86 *RECOMP_CTX c) {
    {   /* 006dea66 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6dea66u; recomp_jump(c, 0x6dea68u); return;
}

void fn_006dea68(X86 *RECOMP_CTX c) {
    {   /* 006dea68 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x6dea68u; recomp_jump(c, 0x6dea69u); return;
}

void fn_006dea69(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6dea69u; recomp_jump(c, 0x6dea76u); return; }  /* 006dea69 JE 0x6dea76 */
    c->eip = 0x6dea69u; recomp_jump(c, 0x6dea6bu); return;
}

void fn_006dea6b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 006dea6b MOV ECX,EAX */
    c->eip = 0x6dea6bu; recomp_jump(c, 0x6dea6du); return;
}

void fn_006dea6d(X86 *RECOMP_CTX c) {
    {   /* 006dea6d CALL 0x6e6630 */
        c->r[4] -= 4; wr32(c->r[4], 0x6dea72u);
        recomp_call(c, 0x6e6630u);
    }
    c->eip = 0x6dea6du; recomp_jump(c, 0x6dea72u); return;
}

void fn_006dea72(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 006dea72 MOV ESI,EAX */
    c->eip = 0x6dea72u; recomp_jump(c, 0x6dea74u); return;
}

void fn_006dea74(X86 *RECOMP_CTX c) {
    c->eip = 0x6dea74u; recomp_jump(c, 0x6dea78u); return;  /* 006dea74 JMP 0x6dea78 */
}

void fn_006dea76(X86 *RECOMP_CTX c) {
    {   /* 006dea76 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6dea76u; recomp_jump(c, 0x6dea78u); return;
}

void fn_006dea78(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006dea78 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6dea78u; recomp_jump(c, 0x6dea7au); return;
}

void fn_006dea7a(X86 *RECOMP_CTX c) {
    {   /* 006dea7a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6dea7au; recomp_jump(c, 0x6dea7bu); return;
}

void fn_006dea7b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006dea7b MOV ECX,ESI */
    c->eip = 0x6dea7bu; recomp_jump(c, 0x6dea7du); return;
}

void fn_006dea7d(X86 *RECOMP_CTX c) {
    {   /* 006dea7d CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6dea80u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6dea7du; recomp_jump(c, 0x6dea80u); return;
}

void fn_006dea80(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 006dea80 MOV EDI,EAX */
    c->eip = 0x6dea80u; recomp_jump(c, 0x6dea82u); return;
}

void fn_006dea82(X86 *RECOMP_CTX c) {
    {   /* 006dea82 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6dea82u; recomp_jump(c, 0x6dea84u); return;
}

void fn_006dea84(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6dea84u; recomp_jump(c, 0x6dea8du); return; }  /* 006dea84 JNE 0x6dea8d */
    c->eip = 0x6dea84u; recomp_jump(c, 0x6dea86u); return;
}

void fn_006dea86(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006dea86 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6dea86u; recomp_jump(c, 0x6dea88u); return;
}

void fn_006dea88(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006dea88 MOV ECX,ESI */
    c->eip = 0x6dea88u; recomp_jump(c, 0x6dea8au); return;
}

void fn_006dea8a(X86 *RECOMP_CTX c) {
    {   /* 006dea8a CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6dea8du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6dea8au; recomp_jump(c, 0x6dea8du); return;
}

void fn_006dea8d(X86 *RECOMP_CTX c) {
    {   /* 006dea8d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6dea8du; recomp_jump(c, 0x6dea8eu); return;
}

void fn_006dea8e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 006dea8e MOV EAX,EDI */
    c->eip = 0x6dea8eu; recomp_jump(c, 0x6dea90u); return;
}

void fn_006dea90(X86 *RECOMP_CTX c) {
    {   /* 006dea90 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6dea90u; recomp_jump(c, 0x6dea91u); return;
}

void fn_006dea91(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006dea91 RET */
}

void fn_006dea92(X86 *RECOMP_CTX c) {
    {   /* 006dea92 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6dea92u; recomp_jump(c, 0x6dea94u); return;
}

void fn_006dea94(X86 *RECOMP_CTX c) {
    {   /* 006dea94 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6dea94u; recomp_jump(c, 0x6dea95u); return;
}

void fn_006dea95(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 006dea95 MOV EDI,ECX */
    c->eip = 0x6dea95u; recomp_jump(c, 0x6dea97u); return;
}

void fn_006dea97(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6dea97u; recomp_jump(c, 0x6dea9du); return; }  /* 006dea97 JE 0x6dea9d */
    c->eip = 0x6dea97u; recomp_jump(c, 0x6dea99u); return;
}

void fn_006dea99(X86 *RECOMP_CTX c) {
    {   /* 006dea99 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6dea99u; recomp_jump(c, 0x6dea9bu); return;
}

void fn_006dea9b(X86 *RECOMP_CTX c) {
    {   /* 006dea9b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6dea9bu; recomp_jump(c, 0x6dea9cu); return;
}

void fn_006dea9c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006dea9c RET */
}

void fn_006dea9d(X86 *RECOMP_CTX c) {
    {   /* 006dea9d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6dea9du; recomp_jump(c, 0x6dea9eu); return;
}

void fn_006dea9e(X86 *RECOMP_CTX c) {
    {   /* 006dea9e PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6dea9eu; recomp_jump(c, 0x6deaa0u); return;
}

void fn_006deaa0(X86 *RECOMP_CTX c) {
    {   /* 006deaa0 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6deaa5u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6deaa0u; recomp_jump(c, 0x6deaa5u); return;
}

void fn_006deaa5(X86 *RECOMP_CTX c) {
    {   /* 006deaa5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6deaa5u; recomp_jump(c, 0x6deaa7u); return;
}

void fn_006deaa7(X86 *RECOMP_CTX c) {
    {   /* 006deaa7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x6deaa7u; recomp_jump(c, 0x6deaa8u); return;
}

void fn_006deaa8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6deaa8u; recomp_jump(c, 0x6deab5u); return; }  /* 006deaa8 JE 0x6deab5 */
    c->eip = 0x6deaa8u; recomp_jump(c, 0x6deaaau); return;
}

void fn_006deaaa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 006deaaa MOV ECX,EAX */
    c->eip = 0x6deaaau; recomp_jump(c, 0x6deaacu); return;
}

void fn_006deaac(X86 *RECOMP_CTX c) {
    {   /* 006deaac CALL 0x6ff530 */
        c->r[4] -= 4; wr32(c->r[4], 0x6deab1u);
        recomp_call(c, 0x6ff530u);
    }
    c->eip = 0x6deaacu; recomp_jump(c, 0x6deab1u); return;
}

void fn_006deab1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 006deab1 MOV ESI,EAX */
    c->eip = 0x6deab1u; recomp_jump(c, 0x6deab3u); return;
}

void fn_006deab3(X86 *RECOMP_CTX c) {
    c->eip = 0x6deab3u; recomp_jump(c, 0x6deab7u); return;  /* 006deab3 JMP 0x6deab7 */
}

void fn_006deab5(X86 *RECOMP_CTX c) {
    {   /* 006deab5 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6deab5u; recomp_jump(c, 0x6deab7u); return;
}

void fn_006deab7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006deab7 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6deab7u; recomp_jump(c, 0x6deab9u); return;
}

void fn_006deab9(X86 *RECOMP_CTX c) {
    {   /* 006deab9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6deab9u; recomp_jump(c, 0x6deabau); return;
}

void fn_006deaba(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006deaba MOV ECX,ESI */
    c->eip = 0x6deabau; recomp_jump(c, 0x6deabcu); return;
}

void fn_006deabc(X86 *RECOMP_CTX c) {
    {   /* 006deabc CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6deabfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6deabcu; recomp_jump(c, 0x6deabfu); return;
}

void fn_006deabf(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 006deabf MOV EDI,EAX */
    c->eip = 0x6deabfu; recomp_jump(c, 0x6deac1u); return;
}

void fn_006deac1(X86 *RECOMP_CTX c) {
    {   /* 006deac1 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6deac1u; recomp_jump(c, 0x6deac3u); return;
}

void fn_006deac3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6deac3u; recomp_jump(c, 0x6deaccu); return; }  /* 006deac3 JNE 0x6deacc */
    c->eip = 0x6deac3u; recomp_jump(c, 0x6deac5u); return;
}

void fn_006deac5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 006deac5 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6deac5u; recomp_jump(c, 0x6deac7u); return;
}

void fn_006deac7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006deac7 MOV ECX,ESI */
    c->eip = 0x6deac7u; recomp_jump(c, 0x6deac9u); return;
}

void fn_006deac9(X86 *RECOMP_CTX c) {
    {   /* 006deac9 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6deaccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6deac9u; recomp_jump(c, 0x6deaccu); return;
}

void fn_006deacc(X86 *RECOMP_CTX c) {
    {   /* 006deacc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6deaccu; recomp_jump(c, 0x6deacdu); return;
}

void fn_006deacd(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 006deacd MOV EAX,EDI */
    c->eip = 0x6deacdu; recomp_jump(c, 0x6deacfu); return;
}

void fn_006deacf(X86 *RECOMP_CTX c) {
    {   /* 006deacf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6deacfu; recomp_jump(c, 0x6dead0u); return;
}

void fn_006dead0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006dead0 RET */
}

void fn_006e22b0(X86 *RECOMP_CTX c) {
    {   /* 006e22b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6e22b0u; recomp_jump(c, 0x6e22b1u); return;
}

void fn_006e22b1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 006e22b1 MOV ESI,ECX */
    c->eip = 0x6e22b1u; recomp_jump(c, 0x6e22b3u); return;
}

void fn_006e22b3(X86 *RECOMP_CTX c) {
    {   /* 006e22b3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6e22b3u; recomp_jump(c, 0x6e22b4u); return;
}

void fn_006e22b4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x4u);  /* 006e22b4 LEA EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6e22b4u; recomp_jump(c, 0x6e22b7u); return;
}

void fn_006e22b7(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x87fc80u));  /* 006e22b7 MOV dword ptr [EAX],0x87fc80 */
    c->eip = 0x6e22b7u; recomp_jump(c, 0x6e22bdu); return;
}

void fn_006e22bd(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x917060u));  /* 006e22bd MOV dword ptr [ESI],0x917060 */
    c->eip = 0x6e22bdu; recomp_jump(c, 0x6e22c3u); return;
}

void fn_006e22c3(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x918b28u));  /* 006e22c3 MOV dword ptr [EAX],0x918b28 */
    c->eip = 0x6e22c3u; recomp_jump(c, 0x6e22c9u); return;
}

void fn_006e22c9(X86 *RECOMP_CTX c) {
    {   /* 006e22c9 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6e22c9u; recomp_jump(c, 0x6e22cbu); return;
}

void fn_006e22cb(X86 *RECOMP_CTX c) {
    {   /* 006e22cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6e22cbu; recomp_jump(c, 0x6e22ccu); return;
}

void fn_006e22cc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 006e22cc MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x6e22ccu; recomp_jump(c, 0x6e22d3u); return;
}

void fn_006e22d3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 006e22d3 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x6e22d3u; recomp_jump(c, 0x6e22d9u); return;
}

void fn_006e22d9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 006e22d9 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6e22d9u; recomp_jump(c, 0x6e22dbu); return;
}

void fn_006e22db(X86 *RECOMP_CTX c) {
    {   /* 006e22db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6e22dbu; recomp_jump(c, 0x6e22dcu); return;
}

void fn_006e22dc(X86 *RECOMP_CTX c) {
    {   /* 006e22dc PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6e22dcu; recomp_jump(c, 0x6e22deu); return;
}

void fn_006e22de(X86 *RECOMP_CTX c) {
    {   /* 006e22de CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6e22e1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6e22deu; recomp_jump(c, 0x6e22e1u); return;
}

void fn_006e22e1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[7]));  /* 006e22e1 MOV dword ptr [ESI + 0xc],EDI */
    c->eip = 0x6e22e1u; recomp_jump(c, 0x6e22e4u); return;
}

void fn_006e22e4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[7]));  /* 006e22e4 MOV dword ptr [ESI + 0x10],EDI */
    c->eip = 0x6e22e4u; recomp_jump(c, 0x6e22e7u); return;
}

void fn_006e22e7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[7]));  /* 006e22e7 MOV dword ptr [ESI + 0x14],EDI */
    c->eip = 0x6e22e7u; recomp_jump(c, 0x6e22eau); return;
}

void fn_006e22ea(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 006e22ea MOV dword ptr [ESI + 0x18],EDI */
    c->eip = 0x6e22eau; recomp_jump(c, 0x6e22edu); return;
}

void fn_006e22ed(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[7]));  /* 006e22ed MOV dword ptr [ESI + 0x1c],EDI */
    c->eip = 0x6e22edu; recomp_jump(c, 0x6e22f0u); return;
}

void fn_006e22f0(X86 *RECOMP_CTX c) {
    {   /* 006e22f0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6e22f0u; recomp_jump(c, 0x6e22f1u); return;
}

void fn_006e22f1(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 006e22f1 MOV EAX,ESI */
    c->eip = 0x6e22f1u; recomp_jump(c, 0x6e22f3u); return;
}

void fn_006e22f3(X86 *RECOMP_CTX c) {
    {   /* 006e22f3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6e22f3u; recomp_jump(c, 0x6e22f4u); return;
}

void fn_006e22f4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006e22f4 RET */
}

void fn_006f48f0(X86 *RECOMP_CTX c) {
    {   /* 006f48f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6f48f0u; recomp_jump(c, 0x6f48f1u); return;
}

void fn_006f48f1(X86 *RECOMP_CTX c) {
    {   /* 006f48f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6f48f1u; recomp_jump(c, 0x6f48f2u); return;
}

void fn_006f48f2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 006f48f2 MOV ESI,ECX */
    c->eip = 0x6f48f2u; recomp_jump(c, 0x6f48f4u); return;
}

void fn_006f48f4(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x9186b0u));  /* 006f48f4 MOV dword ptr [ESI],0x9186b0 */
    c->eip = 0x6f48f4u; recomp_jump(c, 0x6f48fau); return;
}

void fn_006f48fa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x8u);  /* 006f48fa LEA ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x6f48fau; recomp_jump(c, 0x6f48fdu); return;
}

void fn_006f48fd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 006f48fd MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x6f48fdu; recomp_jump(c, 0x6f4904u); return;
}

void fn_006f4904(X86 *RECOMP_CTX c) {
    {   /* 006f4904 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6f490au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6f4904u; recomp_jump(c, 0x6f490au); return;
}

void fn_006f490a(X86 *RECOMP_CTX c) {
    {   /* 006f490a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6f490au; recomp_jump(c, 0x6f490cu); return;
}

void fn_006f490c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[3]));  /* 006f490c MOV dword ptr [ESI + 0x24],EBX */
    c->eip = 0x6f490cu; recomp_jump(c, 0x6f490fu); return;
}

void fn_006f490f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[3]));  /* 006f490f MOV dword ptr [ESI + 0x28],EBX */
    c->eip = 0x6f490fu; recomp_jump(c, 0x6f4912u); return;
}

void fn_006f4912(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[3]));  /* 006f4912 MOV dword ptr [ESI + 0x2c],EBX */
    c->eip = 0x6f4912u; recomp_jump(c, 0x6f4915u); return;
}

void fn_006f4915(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[3]));  /* 006f4915 MOV dword ptr [ESI + 0x30],EBX */
    c->eip = 0x6f4915u; recomp_jump(c, 0x6f4918u); return;
}

void fn_006f4918(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[3]));  /* 006f4918 MOV dword ptr [ESI + 0x34],EBX */
    c->eip = 0x6f4918u; recomp_jump(c, 0x6f491bu); return;
}

void fn_006f491b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[3]));  /* 006f491b MOV dword ptr [ESI + 0x38],EBX */
    c->eip = 0x6f491bu; recomp_jump(c, 0x6f491eu); return;
}

void fn_006f491e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[3]));  /* 006f491e MOV dword ptr [ESI + 0x3c],EBX */
    c->eip = 0x6f491eu; recomp_jump(c, 0x6f4921u); return;
}

void fn_006f4921(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[3]));  /* 006f4921 MOV dword ptr [ESI + 0x40],EBX */
    c->eip = 0x6f4921u; recomp_jump(c, 0x6f4924u); return;
}

void fn_006f4924(X86 *RECOMP_CTX c) {
    {   /* 006f4924 CALL 0x6d8f10 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f4929u);
        recomp_call(c, 0x6d8f10u);
    }
    c->eip = 0x6f4924u; recomp_jump(c, 0x6f4929u); return;
}

void fn_006f4929(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 006f4929 FLD float ptr [EAX + 0x8] */
    c->eip = 0x6f4929u; recomp_jump(c, 0x6f492cu); return;
}

void fn_006f492c(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 006f492c FLD float ptr [EAX + 0x4] */
    c->eip = 0x6f492cu; recomp_jump(c, 0x6f492fu); return;
}

void fn_006f492f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 006f492f MOV EAX,dword ptr [EAX] */
    c->eip = 0x6f492fu; recomp_jump(c, 0x6f4931u); return;
}

void fn_006f4931(X86 *RECOMP_CTX c) {
    {   /* 006f4931 FSTP float ptr [ESI + 0x48] */
        wrf32((c->r[6] + 0x48u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6f4931u; recomp_jump(c, 0x6f4934u); return;
}

void fn_006f4934(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 006f4934 MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x6f4934u; recomp_jump(c, 0x6f4937u); return;
}

void fn_006f4937(X86 *RECOMP_CTX c) {
    {   /* 006f4937 FSTP float ptr [ESI + 0x4c] */
        wrf32((c->r[6] + 0x4cu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6f4937u; recomp_jump(c, 0x6f493au); return;
}

void fn_006f493a(X86 *RECOMP_CTX c) {
    {   /* 006f493a CALL 0x6d8f10 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f493fu);
        recomp_call(c, 0x6d8f10u);
    }
    c->eip = 0x6f493au; recomp_jump(c, 0x6f493fu); return;
}

void fn_006f493f(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 006f493f FLD float ptr [EAX + 0x8] */
    c->eip = 0x6f493fu; recomp_jump(c, 0x6f4942u); return;
}

void fn_006f4942(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 006f4942 MOV ECX,dword ptr [EAX] */
    c->eip = 0x6f4942u; recomp_jump(c, 0x6f4944u); return;
}

void fn_006f4944(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 006f4944 FLD float ptr [EAX + 0x4] */
    c->eip = 0x6f4944u; recomp_jump(c, 0x6f4947u); return;
}

void fn_006f4947(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[1]));  /* 006f4947 MOV dword ptr [ESI + 0x50],ECX */
    c->eip = 0x6f4947u; recomp_jump(c, 0x6f494au); return;
}

void fn_006f494a(X86 *RECOMP_CTX c) {
    {   /* 006f494a FSTP float ptr [ESI + 0x54] */
        wrf32((c->r[6] + 0x54u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6f494au; recomp_jump(c, 0x6f494du); return;
}

void fn_006f494d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 006f494d MOV EAX,ESI */
    c->eip = 0x6f494du; recomp_jump(c, 0x6f494fu); return;
}

void fn_006f494f(X86 *RECOMP_CTX c) {
    {   /* 006f494f FSTP float ptr [ESI + 0x58] */
        wrf32((c->r[6] + 0x58u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6f494fu; recomp_jump(c, 0x6f4952u); return;
}

void fn_006f4952(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x5cu), (uint8_t)((uint8_t)c->r[3]));  /* 006f4952 MOV byte ptr [ESI + 0x5c],BL */
    c->eip = 0x6f4952u; recomp_jump(c, 0x6f4955u); return;
}

void fn_006f4955(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[3]));  /* 006f4955 MOV dword ptr [ESI + 0x64],EBX */
    c->eip = 0x6f4955u; recomp_jump(c, 0x6f4958u); return;
}

void fn_006f4958(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[3]));  /* 006f4958 MOV dword ptr [ESI + 0x68],EBX */
    c->eip = 0x6f4958u; recomp_jump(c, 0x6f495bu); return;
}

void fn_006f495b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0xc61c4000u));  /* 006f495b MOV dword ptr [ESI + 0x60],0xc61c4000 */
    c->eip = 0x6f495bu; recomp_jump(c, 0x6f4962u); return;
}

void fn_006f4962(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[3]));  /* 006f4962 MOV dword ptr [ESI + 0x6c],EBX */
    c->eip = 0x6f4962u; recomp_jump(c, 0x6f4965u); return;
}

void fn_006f4965(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[3]));  /* 006f4965 MOV dword ptr [ESI + 0x70],EBX */
    c->eip = 0x6f4965u; recomp_jump(c, 0x6f4968u); return;
}

void fn_006f4968(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[3]));  /* 006f4968 MOV dword ptr [ESI + 0x74],EBX */
    c->eip = 0x6f4968u; recomp_jump(c, 0x6f496bu); return;
}

void fn_006f496b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[3]));  /* 006f496b MOV dword ptr [ESI + 0x78],EBX */
    c->eip = 0x6f496bu; recomp_jump(c, 0x6f496eu); return;
}

void fn_006f496e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[3]));  /* 006f496e MOV dword ptr [ESI + 0x7c],EBX */
    c->eip = 0x6f496eu; recomp_jump(c, 0x6f4971u); return;
}

void fn_006f4971(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[3]));  /* 006f4971 MOV dword ptr [ESI + 0x80],EBX */
    c->eip = 0x6f4971u; recomp_jump(c, 0x6f4977u); return;
}

void fn_006f4977(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[3]));  /* 006f4977 MOV dword ptr [ESI + 0x84],EBX */
    c->eip = 0x6f4977u; recomp_jump(c, 0x6f497du); return;
}

void fn_006f497d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[3]));  /* 006f497d MOV dword ptr [ESI + 0x88],EBX */
    c->eip = 0x6f497du; recomp_jump(c, 0x6f4983u); return;
}

void fn_006f4983(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[3]));  /* 006f4983 MOV dword ptr [ESI + 0x8c],EBX */
    c->eip = 0x6f4983u; recomp_jump(c, 0x6f4989u); return;
}

void fn_006f4989(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[3]));  /* 006f4989 MOV dword ptr [ESI + 0x90],EBX */
    c->eip = 0x6f4989u; recomp_jump(c, 0x6f498fu); return;
}

void fn_006f498f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[3]));  /* 006f498f MOV dword ptr [ESI + 0x94],EBX */
    c->eip = 0x6f498fu; recomp_jump(c, 0x6f4995u); return;
}

void fn_006f4995(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[3]));  /* 006f4995 MOV dword ptr [ESI + 0x98],EBX */
    c->eip = 0x6f4995u; recomp_jump(c, 0x6f499bu); return;
}

void fn_006f499b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[3]));  /* 006f499b MOV dword ptr [ESI + 0x9c],EBX */
    c->eip = 0x6f499bu; recomp_jump(c, 0x6f49a1u); return;
}

void fn_006f49a1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[3]));  /* 006f49a1 MOV dword ptr [ESI + 0xa0],EBX */
    c->eip = 0x6f49a1u; recomp_jump(c, 0x6f49a7u); return;
}

void fn_006f49a7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[3]));  /* 006f49a7 MOV dword ptr [ESI + 0xa4],EBX */
    c->eip = 0x6f49a7u; recomp_jump(c, 0x6f49adu); return;
}

void fn_006f49ad(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[3]));  /* 006f49ad MOV dword ptr [ESI + 0xa8],EBX */
    c->eip = 0x6f49adu; recomp_jump(c, 0x6f49b3u); return;
}

void fn_006f49b3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[3]));  /* 006f49b3 MOV dword ptr [ESI + 0xac],EBX */
    c->eip = 0x6f49b3u; recomp_jump(c, 0x6f49b9u); return;
}

void fn_006f49b9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[3]));  /* 006f49b9 MOV dword ptr [ESI + 0xb0],EBX */
    c->eip = 0x6f49b9u; recomp_jump(c, 0x6f49bfu); return;
}

void fn_006f49bf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[3]));  /* 006f49bf MOV dword ptr [ESI + 0xb4],EBX */
    c->eip = 0x6f49bfu; recomp_jump(c, 0x6f49c5u); return;
}

void fn_006f49c5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[3]));  /* 006f49c5 MOV dword ptr [ESI + 0xb8],EBX */
    c->eip = 0x6f49c5u; recomp_jump(c, 0x6f49cbu); return;
}

void fn_006f49cb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[3]));  /* 006f49cb MOV dword ptr [ESI + 0xbc],EBX */
    c->eip = 0x6f49cbu; recomp_jump(c, 0x6f49d1u); return;
}

void fn_006f49d1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[3]));  /* 006f49d1 MOV dword ptr [ESI + 0xc0],EBX */
    c->eip = 0x6f49d1u; recomp_jump(c, 0x6f49d7u); return;
}

void fn_006f49d7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[3]));  /* 006f49d7 MOV dword ptr [ESI + 0xc4],EBX */
    c->eip = 0x6f49d7u; recomp_jump(c, 0x6f49ddu); return;
}

void fn_006f49dd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[3]));  /* 006f49dd MOV dword ptr [ESI + 0xc8],EBX */
    c->eip = 0x6f49ddu; recomp_jump(c, 0x6f49e3u); return;
}

void fn_006f49e3(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xccu), (uint8_t)((uint8_t)c->r[3]));  /* 006f49e3 MOV byte ptr [ESI + 0xcc],BL */
    c->eip = 0x6f49e3u; recomp_jump(c, 0x6f49e9u); return;
}

void fn_006f49e9(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xcdu), (uint8_t)((uint8_t)c->r[3]));  /* 006f49e9 MOV byte ptr [ESI + 0xcd],BL */
    c->eip = 0x6f49e9u; recomp_jump(c, 0x6f49efu); return;
}

void fn_006f49ef(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[3]));  /* 006f49ef MOV dword ptr [ESI + 0xd4],EBX */
    c->eip = 0x6f49efu; recomp_jump(c, 0x6f49f5u); return;
}

void fn_006f49f5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[3]));  /* 006f49f5 MOV dword ptr [ESI + 0xd8],EBX */
    c->eip = 0x6f49f5u; recomp_jump(c, 0x6f49fbu); return;
}

void fn_006f49fb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[3]));  /* 006f49fb MOV dword ptr [ESI + 0xdc],EBX */
    c->eip = 0x6f49fbu; recomp_jump(c, 0x6f4a01u); return;
}

void fn_006f4a01(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd0u), (uint32_t)(0x1u));  /* 006f4a01 MOV dword ptr [ESI + 0xd0],0x1 */
    c->eip = 0x6f4a01u; recomp_jump(c, 0x6f4a0bu); return;
}

void fn_006f4a0b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe0u), (uint32_t)(0xffffffffu));  /* 006f4a0b MOV dword ptr [ESI + 0xe0],0xffffffff */
    c->eip = 0x6f4a0bu; recomp_jump(c, 0x6f4a15u); return;
}

void fn_006f4a15(X86 *RECOMP_CTX c) {
    {   /* 006f4a15 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6f4a15u; recomp_jump(c, 0x6f4a16u); return;
}

void fn_006f4a16(X86 *RECOMP_CTX c) {
    {   /* 006f4a16 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6f4a16u; recomp_jump(c, 0x6f4a17u); return;
}

void fn_006f4a17(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f4a17 RET */
}

void fn_006f7e60(X86 *RECOMP_CTX c) {
    {   /* 006f7e60 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6f7e60u; recomp_jump(c, 0x6f7e61u); return;
}

void fn_006f7e61(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 006f7e61 MOV ESI,ECX */
    c->eip = 0x6f7e61u; recomp_jump(c, 0x6f7e63u); return;
}

void fn_006f7e63(X86 *RECOMP_CTX c) {
    {   /* 006f7e63 CALL 0x6f48f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7e68u);
        recomp_call(c, 0x6f48f0u);
    }
    c->eip = 0x6f7e63u; recomp_jump(c, 0x6f7e68u); return;
}

void fn_006f7e68(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe4u), (uint32_t)(0x918ac8u));  /* 006f7e68 MOV dword ptr [ESI + 0xe4],0x918ac8 */
    c->eip = 0x6f7e68u; recomp_jump(c, 0x6f7e72u); return;
}

void fn_006f7e72(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe8u), (uint32_t)(0x8ac144u));  /* 006f7e72 MOV dword ptr [ESI + 0xe8],0x8ac144 */
    c->eip = 0x6f7e72u; recomp_jump(c, 0x6f7e7cu); return;
}

void fn_006f7e7c(X86 *RECOMP_CTX c) {
    {   /* 006f7e7c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6f7e7cu; recomp_jump(c, 0x6f7e7eu); return;
}

void fn_006f7e7e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[0]));  /* 006f7e7e MOV dword ptr [ESI + 0xec],EAX */
    c->eip = 0x6f7e7eu; recomp_jump(c, 0x6f7e84u); return;
}

void fn_006f7e84(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xf0u), (uint8_t)((uint8_t)c->r[0]));  /* 006f7e84 MOV byte ptr [ESI + 0xf0],AL */
    c->eip = 0x6f7e84u; recomp_jump(c, 0x6f7e8au); return;
}

void fn_006f7e8a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x918988u));  /* 006f7e8a MOV dword ptr [ESI],0x918988 */
    c->eip = 0x6f7e8au; recomp_jump(c, 0x6f7e90u); return;
}

void fn_006f7e90(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe4u), (uint32_t)(0x91894cu));  /* 006f7e90 MOV dword ptr [ESI + 0xe4],0x91894c */
    c->eip = 0x6f7e90u; recomp_jump(c, 0x6f7e9au); return;
}

void fn_006f7e9a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe8u), (uint32_t)(0x918938u));  /* 006f7e9a MOV dword ptr [ESI + 0xe8],0x918938 */
    c->eip = 0x6f7e9au; recomp_jump(c, 0x6f7ea4u); return;
}

void fn_006f7ea4(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 006f7ea4 MOV EAX,ESI */
    c->eip = 0x6f7ea4u; recomp_jump(c, 0x6f7ea6u); return;
}

void fn_006f7ea6(X86 *RECOMP_CTX c) {
    {   /* 006f7ea6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6f7ea6u; recomp_jump(c, 0x6f7ea7u); return;
}

void fn_006f7ea7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7ea7 RET */
}

void fn_006f86d0(X86 *RECOMP_CTX c) {
    {   /* 006f86d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6f86d0u; recomp_jump(c, 0x6f86d1u); return;
}

void fn_006f86d1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 006f86d1 MOV ESI,ECX */
    c->eip = 0x6f86d1u; recomp_jump(c, 0x6f86d3u); return;
}

void fn_006f86d3(X86 *RECOMP_CTX c) {
    {   /* 006f86d3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6f86d3u; recomp_jump(c, 0x6f86d4u); return;
}

void fn_006f86d4(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x4u);  /* 006f86d4 LEA EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x6f86d4u; recomp_jump(c, 0x6f86d7u); return;
}

void fn_006f86d7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 006f86d7 MOV ECX,EDI */
    c->eip = 0x6f86d7u; recomp_jump(c, 0x6f86d9u); return;
}

void fn_006f86d9(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x918c48u));  /* 006f86d9 MOV dword ptr [ESI],0x918c48 */
    c->eip = 0x6f86d9u; recomp_jump(c, 0x6f86dfu); return;
}

void fn_006f86df(X86 *RECOMP_CTX c) {
    {   /* 006f86df CALL 0x6e22b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f86e4u);
        recomp_call(c, 0x6e22b0u);
    }
    c->eip = 0x6f86dfu; recomp_jump(c, 0x6f86e4u); return;
}

void fn_006f86e4(X86 *RECOMP_CTX c) {
    {   /* 006f86e4 XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6f86e4u; recomp_jump(c, 0x6f86e6u); return;
}

void fn_006f86e6(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x918b30u));  /* 006f86e6 MOV dword ptr [EDI],0x918b30 */
    c->eip = 0x6f86e6u; recomp_jump(c, 0x6f86ecu); return;
}

void fn_006f86ec(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x28u), (uint8_t)((uint8_t)c->r[0]));  /* 006f86ec MOV byte ptr [ESI + 0x28],AL */
    c->eip = 0x6f86ecu; recomp_jump(c, 0x6f86efu); return;
}

void fn_006f86ef(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x29u), (uint8_t)((uint8_t)c->r[0]));  /* 006f86ef MOV byte ptr [ESI + 0x29],AL */
    c->eip = 0x6f86efu; recomp_jump(c, 0x6f86f2u); return;
}

void fn_006f86f2(X86 *RECOMP_CTX c) {
    {   /* 006f86f2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6f86f2u; recomp_jump(c, 0x6f86f3u); return;
}

void fn_006f86f3(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x918be0u));  /* 006f86f3 MOV dword ptr [ESI],0x918be0 */
    c->eip = 0x6f86f3u; recomp_jump(c, 0x6f86f9u); return;
}

void fn_006f86f9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x918b28u));  /* 006f86f9 MOV dword ptr [ESI + 0x8],0x918b28 */
    c->eip = 0x6f86f9u; recomp_jump(c, 0x6f8700u); return;
}

void fn_006f8700(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(0x3f800000u));  /* 006f8700 MOV dword ptr [ESI + 0x2c],0x3f800000 */
    c->eip = 0x6f8700u; recomp_jump(c, 0x6f8707u); return;
}

void fn_006f8707(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 006f8707 MOV EAX,ESI */
    c->eip = 0x6f8707u; recomp_jump(c, 0x6f8709u); return;
}

void fn_006f8709(X86 *RECOMP_CTX c) {
    {   /* 006f8709 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6f8709u; recomp_jump(c, 0x6f870au); return;
}

void fn_006f870a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f870a RET */
}

void fn_006fb410(X86 *RECOMP_CTX c) {
    {   /* 006fb410 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fb410u; recomp_jump(c, 0x6fb411u); return;
}

void fn_006fb411(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 006fb411 MOV EBP,ESP */
    c->eip = 0x6fb411u; recomp_jump(c, 0x6fb413u); return;
}

void fn_006fb413(X86 *RECOMP_CTX c) {
    {   /* 006fb413 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fb413u; recomp_jump(c, 0x6fb415u); return;
}

void fn_006fb415(X86 *RECOMP_CTX c) {
    {   /* 006fb415 PUSH 0x8402c0 */
        uint32_t v_ = 0x8402c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fb415u; recomp_jump(c, 0x6fb41au); return;
}

void fn_006fb41a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 006fb41a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x6fb41au; recomp_jump(c, 0x6fb420u); return;
}

void fn_006fb420(X86 *RECOMP_CTX c) {
    {   /* 006fb420 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fb420u; recomp_jump(c, 0x6fb421u); return;
}

void fn_006fb421(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 006fb421 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x6fb421u; recomp_jump(c, 0x6fb428u); return;
}

void fn_006fb428(X86 *RECOMP_CTX c) {
    {   /* 006fb428 SUB ESP,0x24 */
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
    c->eip = 0x6fb428u; recomp_jump(c, 0x6fb42bu); return;
}

void fn_006fb42b(X86 *RECOMP_CTX c) {
    {   /* 006fb42b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fb42bu; recomp_jump(c, 0x6fb42cu); return;
}

void fn_006fb42c(X86 *RECOMP_CTX c) {
    {   /* 006fb42c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fb42cu; recomp_jump(c, 0x6fb42du); return;
}

void fn_006fb42d(X86 *RECOMP_CTX c) {
    {   /* 006fb42d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fb42du; recomp_jump(c, 0x6fb42eu); return;
}

void fn_006fb42e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006fb42e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x6fb42eu; recomp_jump(c, 0x6fb431u); return;
}

void fn_006fb431(X86 *RECOMP_CTX c) {
    {   /* 006fb431 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fb431u; recomp_jump(c, 0x6fb433u); return;
}

void fn_006fb433(X86 *RECOMP_CTX c) {
    {   /* 006fb433 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb438u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6fb433u; recomp_jump(c, 0x6fb438u); return;
}

void fn_006fb438(X86 *RECOMP_CTX c) {
    {   /* 006fb438 ADD ESP,0x4 */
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
    c->eip = 0x6fb438u; recomp_jump(c, 0x6fb43bu); return;
}

void fn_006fb43b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006fb43b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x6fb43bu; recomp_jump(c, 0x6fb43eu); return;
}

void fn_006fb43e(X86 *RECOMP_CTX c) {
    {   /* 006fb43e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6fb43eu; recomp_jump(c, 0x6fb440u); return;
}

void fn_006fb440(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 006fb440 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x6fb440u; recomp_jump(c, 0x6fb443u); return;
}

void fn_006fb443(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 006fb443 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x6fb443u; recomp_jump(c, 0x6fb446u); return;
}

void fn_006fb446(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 006fb446 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x6fb446u; recomp_jump(c, 0x6fb449u); return;
}

void fn_006fb449(X86 *RECOMP_CTX c) {
    {   /* 006fb449 CMP EAX,EDX */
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
    c->eip = 0x6fb449u; recomp_jump(c, 0x6fb44bu); return;
}

void fn_006fb44b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6fb44bu; recomp_jump(c, 0x6fb44fu); return; }  /* 006fb44b JE 0x6fb44f */
    c->eip = 0x6fb44bu; recomp_jump(c, 0x6fb44du); return;
}

void fn_006fb44d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 006fb44d MOV dword ptr [EAX],EDX */
    c->eip = 0x6fb44du; recomp_jump(c, 0x6fb44fu); return;
}

void fn_006fb44f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 006fb44f MOV EBX,0x1 */
    c->eip = 0x6fb44fu; recomp_jump(c, 0x6fb454u); return;
}

void fn_006fb454(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 006fb454 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x6fb454u; recomp_jump(c, 0x6fb457u); return;
}

void fn_006fb457(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 006fb457 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x6fb457u; recomp_jump(c, 0x6fb45au); return;
}

void fn_006fb45a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 006fb45a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x6fb45au; recomp_jump(c, 0x6fb45du); return;
}

void fn_006fb45d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 006fb45d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x6fb45du; recomp_jump(c, 0x6fb460u); return;
}

void fn_006fb460(X86 *RECOMP_CTX c) {
    {   /* 006fb460 CMP ECX,EDX */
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
    c->eip = 0x6fb460u; recomp_jump(c, 0x6fb462u); return;
}

void fn_006fb462(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6fb462u; recomp_jump(c, 0x6fb466u); return; }  /* 006fb462 JE 0x6fb466 */
    c->eip = 0x6fb462u; recomp_jump(c, 0x6fb464u); return;
}

void fn_006fb464(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 006fb464 MOV dword ptr [ECX],EDX */
    c->eip = 0x6fb464u; recomp_jump(c, 0x6fb466u); return;
}

void fn_006fb466(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 006fb466 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x6fb466u; recomp_jump(c, 0x6fb46du); return;
}

void fn_006fb46d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 006fb46d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x6fb46du; recomp_jump(c, 0x6fb470u); return;
}

void fn_006fb470(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 006fb470 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x6fb470u; recomp_jump(c, 0x6fb473u); return;
}

void fn_006fb473(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 006fb473 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x6fb473u; recomp_jump(c, 0x6fb476u); return;
}

void fn_006fb476(X86 *RECOMP_CTX c) {
    {   /* 006fb476 CMP ECX,EDX */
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
    c->eip = 0x6fb476u; recomp_jump(c, 0x6fb478u); return;
}

void fn_006fb478(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6fb478u; recomp_jump(c, 0x6fb47cu); return; }  /* 006fb478 JE 0x6fb47c */
    c->eip = 0x6fb478u; recomp_jump(c, 0x6fb47au); return;
}

void fn_006fb47a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 006fb47a MOV dword ptr [ECX],EDX */
    c->eip = 0x6fb47au; recomp_jump(c, 0x6fb47cu); return;
}

void fn_006fb47c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 006fb47c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x6fb47cu; recomp_jump(c, 0x6fb483u); return;
}

void fn_006fb483(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x38u), (uint8_t)((uint8_t)c->r[3]));  /* 006fb483 MOV byte ptr [EAX + 0x38],BL */
    c->eip = 0x6fb483u; recomp_jump(c, 0x6fb486u); return;
}

void fn_006fb486(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x39u), (uint8_t)((uint8_t)c->r[2]));  /* 006fb486 MOV byte ptr [EAX + 0x39],DL */
    c->eip = 0x6fb486u; recomp_jump(c, 0x6fb489u); return;
}

void fn_006fb489(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006fb489 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6fb489u; recomp_jump(c, 0x6fb48cu); return;
}

void fn_006fb48c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006fb48c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x6fb48cu; recomp_jump(c, 0x6fb493u); return;
}

void fn_006fb493(X86 *RECOMP_CTX c) {
    {   /* 006fb493 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6fb493u; recomp_jump(c, 0x6fb494u); return;
}

void fn_006fb494(X86 *RECOMP_CTX c) {
    {   /* 006fb494 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6fb494u; recomp_jump(c, 0x6fb495u); return;
}

void fn_006fb495(X86 *RECOMP_CTX c) {
    {   /* 006fb495 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6fb495u; recomp_jump(c, 0x6fb496u); return;
}

void fn_006fb496(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 006fb496 MOV ESP,EBP */
    c->eip = 0x6fb496u; recomp_jump(c, 0x6fb498u); return;
}

void fn_006fb498(X86 *RECOMP_CTX c) {
    {   /* 006fb498 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6fb498u; recomp_jump(c, 0x6fb499u); return;
}

void fn_006fb499(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006fb499 RET */
}

void fn_006fe870(X86 *RECOMP_CTX c) {
    {   /* 006fe870 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fe870u; recomp_jump(c, 0x6fe871u); return;
}

void fn_006fe871(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 006fe871 MOV EBP,ESP */
    c->eip = 0x6fe871u; recomp_jump(c, 0x6fe873u); return;
}

void fn_006fe873(X86 *RECOMP_CTX c) {
    {   /* 006fe873 SUB ESP,0xf8 */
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
    c->eip = 0x6fe873u; recomp_jump(c, 0x6fe879u); return;
}

void fn_006fe879(X86 *RECOMP_CTX c) {
    {   /* 006fe879 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fe879u; recomp_jump(c, 0x6fe87au); return;
}

void fn_006fe87a(X86 *RECOMP_CTX c) {
    {   /* 006fe87a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fe87au; recomp_jump(c, 0x6fe87bu); return;
}

void fn_006fe87b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 006fe87b MOV ESI,ECX */
    c->eip = 0x6fe87bu; recomp_jump(c, 0x6fe87du); return;
}

void fn_006fe87d(X86 *RECOMP_CTX c) {
    {   /* 006fe87d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fe87du; recomp_jump(c, 0x6fe87eu); return;
}

void fn_006fe87e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x87fc80u));  /* 006fe87e MOV dword ptr [ESI + 0x4],0x87fc80 */
    c->eip = 0x6fe87eu; recomp_jump(c, 0x6fe885u); return;
}

void fn_006fe885(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xcu);  /* 006fe885 LEA EDI,dword ptr [ESI + 0xc] */
    c->eip = 0x6fe885u; recomp_jump(c, 0x6fe888u); return;
}

void fn_006fe888(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x919160u));  /* 006fe888 MOV dword ptr [ESI],0x919160 */
    c->eip = 0x6fe888u; recomp_jump(c, 0x6fe88eu); return;
}

void fn_006fe88e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x919158u));  /* 006fe88e MOV dword ptr [ESI + 0x4],0x919158 */
    c->eip = 0x6fe88eu; recomp_jump(c, 0x6fe895u); return;
}

void fn_006fe895(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 006fe895 MOV ECX,EDI */
    c->eip = 0x6fe895u; recomp_jump(c, 0x6fe897u); return;
}

void fn_006fe897(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 006fe897 MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x6fe897u; recomp_jump(c, 0x6fe89eu); return;
}

void fn_006fe89e(X86 *RECOMP_CTX c) {
    {   /* 006fe89e CALL 0x6fb410 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fe8a3u);
        recomp_call(c, 0x6fb410u);
    }
    c->eip = 0x6fe89eu; recomp_jump(c, 0x6fe8a3u); return;
}

void fn_006fe8a3(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 006fe8a3 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x6fe8a3u; recomp_jump(c, 0x6fe8a6u); return;
}

void fn_006fe8a6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x39u), (uint8_t)(0x1u));  /* 006fe8a6 MOV byte ptr [EAX + 0x39],0x1 */
    c->eip = 0x6fe8a6u; recomp_jump(c, 0x6fe8aau); return;
}

void fn_006fe8aa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006fe8aa MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6fe8aau; recomp_jump(c, 0x6fe8adu); return;
}

void fn_006fe8ad(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 006fe8ad MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x6fe8adu; recomp_jump(c, 0x6fe8b0u); return;
}

void fn_006fe8b0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006fe8b0 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6fe8b0u; recomp_jump(c, 0x6fe8b3u); return;
}

void fn_006fe8b3(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 006fe8b3 MOV dword ptr [EAX],EAX */
    c->eip = 0x6fe8b3u; recomp_jump(c, 0x6fe8b5u); return;
}

void fn_006fe8b5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006fe8b5 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6fe8b5u; recomp_jump(c, 0x6fe8b8u); return;
}

void fn_006fe8b8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 006fe8b8 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x6fe8b8u; recomp_jump(c, 0x6fe8bbu); return;
}

void fn_006fe8bb(X86 *RECOMP_CTX c) {
    {   /* 006fe8bb XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6fe8bbu; recomp_jump(c, 0x6fe8bdu); return;
}

void fn_006fe8bd(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 006fe8bd MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x6fe8bdu; recomp_jump(c, 0x6fe8c0u); return;
}

void fn_006fe8c0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[3]));  /* 006fe8c0 MOV dword ptr [ESI + 0x1c],EBX */
    c->eip = 0x6fe8c0u; recomp_jump(c, 0x6fe8c3u); return;
}

void fn_006fe8c3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[3]));  /* 006fe8c3 MOV dword ptr [ESI + 0x20],EBX */
    c->eip = 0x6fe8c3u; recomp_jump(c, 0x6fe8c6u); return;
}

void fn_006fe8c6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[3]));  /* 006fe8c6 MOV dword ptr [ESI + 0x24],EBX */
    c->eip = 0x6fe8c6u; recomp_jump(c, 0x6fe8c9u); return;
}

void fn_006fe8c9(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x28u), (uint8_t)(0x1u));  /* 006fe8c9 MOV byte ptr [ESI + 0x28],0x1 */
    c->eip = 0x6fe8c9u; recomp_jump(c, 0x6fe8cdu); return;
}

void fn_006fe8cd(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x29u), (uint8_t)((uint8_t)c->r[3]));  /* 006fe8cd MOV byte ptr [ESI + 0x29],BL */
    c->eip = 0x6fe8cdu; recomp_jump(c, 0x6fe8d0u); return;
}

void fn_006fe8d0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[3]));  /* 006fe8d0 MOV dword ptr [ESI + 0x2c],EBX */
    c->eip = 0x6fe8d0u; recomp_jump(c, 0x6fe8d3u); return;
}

void fn_006fe8d3(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x30u), (uint8_t)((uint8_t)c->r[3]));  /* 006fe8d3 MOV byte ptr [ESI + 0x30],BL */
    c->eip = 0x6fe8d3u; recomp_jump(c, 0x6fe8d6u); return;
}

void fn_006fe8d6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(0x43480000u));  /* 006fe8d6 MOV dword ptr [ESI + 0x34],0x43480000 */
    c->eip = 0x6fe8d6u; recomp_jump(c, 0x6fe8ddu); return;
}

void fn_006fe8dd(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x38u), (uint8_t)((uint8_t)c->r[3]));  /* 006fe8dd MOV byte ptr [ESI + 0x38],BL */
    c->eip = 0x6fe8ddu; recomp_jump(c, 0x6fe8e0u); return;
}

void fn_006fe8e0(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x39u), (uint8_t)((uint8_t)c->r[3]));  /* 006fe8e0 MOV byte ptr [ESI + 0x39],BL */
    c->eip = 0x6fe8e0u; recomp_jump(c, 0x6fe8e3u); return;
}

void fn_006fe8e3(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3au), (uint8_t)((uint8_t)c->r[3]));  /* 006fe8e3 MOV byte ptr [ESI + 0x3a],BL */
    c->eip = 0x6fe8e3u; recomp_jump(c, 0x6fe8e6u); return;
}

void fn_006fe8e6(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3bu), (uint8_t)((uint8_t)c->r[3]));  /* 006fe8e6 MOV byte ptr [ESI + 0x3b],BL */
    c->eip = 0x6fe8e6u; recomp_jump(c, 0x6fe8e9u); return;
}

void fn_006fe8e9(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3cu), (uint8_t)((uint8_t)c->r[3]));  /* 006fe8e9 MOV byte ptr [ESI + 0x3c],BL */
    c->eip = 0x6fe8e9u; recomp_jump(c, 0x6fe8ecu); return;
}

void fn_006fe8ec(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3du), (uint8_t)((uint8_t)c->r[3]));  /* 006fe8ec MOV byte ptr [ESI + 0x3d],BL */
    c->eip = 0x6fe8ecu; recomp_jump(c, 0x6fe8efu); return;
}

void fn_006fe8ef(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3eu), (uint8_t)((uint8_t)c->r[3]));  /* 006fe8ef MOV byte ptr [ESI + 0x3e],BL */
    c->eip = 0x6fe8efu; recomp_jump(c, 0x6fe8f2u); return;
}

void fn_006fe8f2(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3fu), (uint8_t)((uint8_t)c->r[3]));  /* 006fe8f2 MOV byte ptr [ESI + 0x3f],BL */
    c->eip = 0x6fe8f2u; recomp_jump(c, 0x6fe8f5u); return;
}

void fn_006fe8f5(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x40u), (uint8_t)((uint8_t)c->r[3]));  /* 006fe8f5 MOV byte ptr [ESI + 0x40],BL */
    c->eip = 0x6fe8f5u; recomp_jump(c, 0x6fe8f8u); return;
}

void fn_006fe8f8(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x41u), (uint8_t)((uint8_t)c->r[3]));  /* 006fe8f8 MOV byte ptr [ESI + 0x41],BL */
    c->eip = 0x6fe8f8u; recomp_jump(c, 0x6fe8fbu); return;
}

void fn_006fe8fb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[3]));  /* 006fe8fb MOV dword ptr [ESI + 0x48],EBX */
    c->eip = 0x6fe8fbu; recomp_jump(c, 0x6fe8feu); return;
}

void fn_006fe8fe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[3]));  /* 006fe8fe MOV dword ptr [ESI + 0x4c],EBX */
    c->eip = 0x6fe8feu; recomp_jump(c, 0x6fe901u); return;
}

void fn_006fe901(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[3]));  /* 006fe901 MOV dword ptr [ESI + 0x50],EBX */
    c->eip = 0x6fe901u; recomp_jump(c, 0x6fe904u); return;
}

void fn_006fe904(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[3]));  /* 006fe904 MOV dword ptr [ESI + 0x58],EBX */
    c->eip = 0x6fe904u; recomp_jump(c, 0x6fe907u); return;
}

void fn_006fe907(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[3]));  /* 006fe907 MOV dword ptr [ESI + 0x5c],EBX */
    c->eip = 0x6fe907u; recomp_jump(c, 0x6fe90au); return;
}

void fn_006fe90a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[3]));  /* 006fe90a MOV dword ptr [ESI + 0x60],EBX */
    c->eip = 0x6fe90au; recomp_jump(c, 0x6fe90du); return;
}

void fn_006fe90d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[3]));  /* 006fe90d MOV dword ptr [ESI + 0x68],EBX */
    c->eip = 0x6fe90du; recomp_jump(c, 0x6fe910u); return;
}

void fn_006fe910(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[3]));  /* 006fe910 MOV dword ptr [ESI + 0x6c],EBX */
    c->eip = 0x6fe910u; recomp_jump(c, 0x6fe913u); return;
}

void fn_006fe913(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[3]));  /* 006fe913 MOV dword ptr [ESI + 0x70],EBX */
    c->eip = 0x6fe913u; recomp_jump(c, 0x6fe916u); return;
}

void fn_006fe916(X86 *RECOMP_CTX c) {
    {   /* 006fe916 PUSH 0x9192e8 */
        uint32_t v_ = 0x9192e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fe916u; recomp_jump(c, 0x6fe91bu); return;
}

void fn_006fe91b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006fe91b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6fe91bu; recomp_jump(c, 0x6fe91eu); return;
}

void fn_006fe91e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[3]));  /* 006fe91e MOV dword ptr [ESI + 0x78],EBX */
    c->eip = 0x6fe91eu; recomp_jump(c, 0x6fe921u); return;
}

void fn_006fe921(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[3]));  /* 006fe921 MOV dword ptr [ESI + 0x7c],EBX */
    c->eip = 0x6fe921u; recomp_jump(c, 0x6fe924u); return;
}

void fn_006fe924(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[3]));  /* 006fe924 MOV dword ptr [ESI + 0x80],EBX */
    c->eip = 0x6fe924u; recomp_jump(c, 0x6fe92au); return;
}

void fn_006fe92a(X86 *RECOMP_CTX c) {
    {   /* 006fe92a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6fe930u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6fe92au; recomp_jump(c, 0x6fe930u); return;
}

void fn_006fe930(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 006fe930 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x6fe930u; recomp_jump(c, 0x6fe936u); return;
}

void fn_006fe936(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 006fe936 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6fe936u; recomp_jump(c, 0x6fe938u); return;
}

void fn_006fe938(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 006fe938 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6fe938u; recomp_jump(c, 0x6fe93bu); return;
}

void fn_006fe93b(X86 *RECOMP_CTX c) {
    {   /* 006fe93b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fe93bu; recomp_jump(c, 0x6fe93cu); return;
}

void fn_006fe93c(X86 *RECOMP_CTX c) {
    {   /* 006fe93c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fe93cu; recomp_jump(c, 0x6fe93du); return;
}

void fn_006fe93d(X86 *RECOMP_CTX c) {
    {   /* 006fe93d PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fe93du; recomp_jump(c, 0x6fe93fu); return;
}

void fn_006fe93f(X86 *RECOMP_CTX c) {
    {   /* 006fe93f CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fe942u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6fe93fu; recomp_jump(c, 0x6fe942u); return;
}

void fn_006fe942(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006fe942 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6fe942u; recomp_jump(c, 0x6fe945u); return;
}

void fn_006fe945(X86 *RECOMP_CTX c) {
    {   /* 006fe945 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x6fe94bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6fe945u; recomp_jump(c, 0x6fe94bu); return;
}

void fn_006fe94b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 006fe94b MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x6fe94bu; recomp_jump(c, 0x6fe951u); return;
}

void fn_006fe951(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 006fe951 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6fe951u; recomp_jump(c, 0x6fe953u); return;
}

void fn_006fe953(X86 *RECOMP_CTX c) {
    {   /* 006fe953 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fe953u; recomp_jump(c, 0x6fe954u); return;
}

void fn_006fe954(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x4u);  /* 006fe954 LEA EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x6fe954u; recomp_jump(c, 0x6fe957u); return;
}

void fn_006fe957(X86 *RECOMP_CTX c) {
    {   /* 006fe957 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fe957u; recomp_jump(c, 0x6fe958u); return;
}

void fn_006fe958(X86 *RECOMP_CTX c) {
    {   /* 006fe958 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fe958u; recomp_jump(c, 0x6fe95au); return;
}

void fn_006fe95a(X86 *RECOMP_CTX c) {
    {   /* 006fe95a CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6fe95du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6fe95au; recomp_jump(c, 0x6fe95du); return;
}

void fn_006fe95d(X86 *RECOMP_CTX c) {
    {   /* 006fe95d TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6fe95du; recomp_jump(c, 0x6fe95fu); return;
}

void fn_006fe95f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6fe95fu; recomp_jump(c, 0x6fe9c3u); return; }  /* 006fe95f JNE 0x6fe9c3 */
    c->eip = 0x6fe95fu; recomp_jump(c, 0x6fe961u); return;
}

void fn_006fe961(X86 *RECOMP_CTX c) {
    {   /* 006fe961 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fe961u; recomp_jump(c, 0x6fe966u); return;
}

void fn_006fe966(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 006fe966 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x6fe966u; recomp_jump(c, 0x6fe969u); return;
}

void fn_006fe969(X86 *RECOMP_CTX c) {
    {   /* 006fe969 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6fe96fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6fe969u; recomp_jump(c, 0x6fe96fu); return;
}

void fn_006fe96f(X86 *RECOMP_CTX c) {
    {   /* 006fe96f PUSH 0x919298 */
        uint32_t v_ = 0x919298u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fe96fu; recomp_jump(c, 0x6fe974u); return;
}

void fn_006fe974(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006fe974 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6fe974u; recomp_jump(c, 0x6fe977u); return;
}

void fn_006fe977(X86 *RECOMP_CTX c) {
    {   /* 006fe977 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6fe97du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6fe977u; recomp_jump(c, 0x6fe97du); return;
}

void fn_006fe97d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 006fe97d LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x6fe97du; recomp_jump(c, 0x6fe980u); return;
}

void fn_006fe980(X86 *RECOMP_CTX c) {
    {   /* 006fe980 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fe980u; recomp_jump(c, 0x6fe981u); return;
}

void fn_006fe981(X86 *RECOMP_CTX c) {
    {   /* 006fe981 PUSH 0x5b */
        uint32_t v_ = 0x5bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fe981u; recomp_jump(c, 0x6fe983u); return;
}

void fn_006fe983(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 006fe983 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6fe983u; recomp_jump(c, 0x6fe986u); return;
}

void fn_006fe986(X86 *RECOMP_CTX c) {
    {   /* 006fe986 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fe986u; recomp_jump(c, 0x6fe987u); return;
}

void fn_006fe987(X86 *RECOMP_CTX c) {
    {   /* 006fe987 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fe987u; recomp_jump(c, 0x6fe989u); return;
}

void fn_006fe989(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 006fe989 LEA ECX,dword ptr [EBP + -0xf8] */
    c->eip = 0x6fe989u; recomp_jump(c, 0x6fe98fu); return;
}

void fn_006fe98f(X86 *RECOMP_CTX c) {
    {   /* 006fe98f CALL 0x454b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fe994u);
        recomp_call(c, 0x454b90u);
    }
    c->eip = 0x6fe98fu; recomp_jump(c, 0x6fe994u); return;
}

void fn_006fe994(X86 *RECOMP_CTX c) {
    {   /* 006fe994 ADD EAX,0x40 */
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
    c->eip = 0x6fe994u; recomp_jump(c, 0x6fe997u); return;
}

void fn_006fe997(X86 *RECOMP_CTX c) {
    {   /* 006fe997 PUSH 0x919250 */
        uint32_t v_ = 0x919250u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fe997u; recomp_jump(c, 0x6fe99cu); return;
}

void fn_006fe99c(X86 *RECOMP_CTX c) {
    {   /* 006fe99c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fe99cu; recomp_jump(c, 0x6fe99du); return;
}

void fn_006fe99d(X86 *RECOMP_CTX c) {
    {   /* 006fe99d CALL dword ptr [0x87f328] */
        uint32_t t_ = rd32(0x87f328u);
        c->r[4] -= 4; wr32(c->r[4], 0x6fe9a3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6fe99du; recomp_jump(c, 0x6fe9a3u); return;
}

void fn_006fe9a3(X86 *RECOMP_CTX c) {
    {   /* 006fe9a3 ADD ESP,0x8 */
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
    c->eip = 0x6fe9a3u; recomp_jump(c, 0x6fe9a6u); return;
}

void fn_006fe9a6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 006fe9a6 LEA ECX,dword ptr [EBP + -0xf8] */
    c->eip = 0x6fe9a6u; recomp_jump(c, 0x6fe9acu); return;
}

void fn_006fe9ac(X86 *RECOMP_CTX c) {
    {   /* 006fe9ac CALL 0x455000 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fe9b1u);
        recomp_call(c, 0x455000u);
    }
    c->eip = 0x6fe9acu; recomp_jump(c, 0x6fe9b1u); return;
}

void fn_006fe9b1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006fe9b1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6fe9b1u; recomp_jump(c, 0x6fe9b4u); return;
}

void fn_006fe9b4(X86 *RECOMP_CTX c) {
    {   /* 006fe9b4 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x6fe9bau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6fe9b4u; recomp_jump(c, 0x6fe9bau); return;
}

void fn_006fe9ba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 006fe9ba LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x6fe9bau; recomp_jump(c, 0x6fe9bdu); return;
}

void fn_006fe9bd(X86 *RECOMP_CTX c) {
    {   /* 006fe9bd CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x6fe9c3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6fe9bdu; recomp_jump(c, 0x6fe9c3u); return;
}

void fn_006fe9c3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 006fe9c3 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x6fe9c3u; recomp_jump(c, 0x6fe9c9u); return;
}

void fn_006fe9c9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 006fe9c9 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6fe9c9u; recomp_jump(c, 0x6fe9cbu); return;
}

void fn_006fe9cb(X86 *RECOMP_CTX c) {
    {   /* 006fe9cb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fe9cbu; recomp_jump(c, 0x6fe9ccu); return;
}

void fn_006fe9cc(X86 *RECOMP_CTX c) {
    {   /* 006fe9cc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fe9ccu; recomp_jump(c, 0x6fe9cdu); return;
}

void fn_006fe9cd(X86 *RECOMP_CTX c) {
    {   /* 006fe9cd PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fe9cdu; recomp_jump(c, 0x6fe9cfu); return;
}

void fn_006fe9cf(X86 *RECOMP_CTX c) {
    {   /* 006fe9cf CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6fe9d2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6fe9cfu; recomp_jump(c, 0x6fe9d2u); return;
}

void fn_006fe9d2(X86 *RECOMP_CTX c) {
    {   /* 006fe9d2 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6fe9d2u; recomp_jump(c, 0x6fe9d4u); return;
}

void fn_006fe9d4(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6fe9d4u; recomp_jump(c, 0x6fea38u); return; }  /* 006fe9d4 JNE 0x6fea38 */
    c->eip = 0x6fe9d4u; recomp_jump(c, 0x6fe9d6u); return;
}

void fn_006fe9d6(X86 *RECOMP_CTX c) {
    {   /* 006fe9d6 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fe9d6u; recomp_jump(c, 0x6fe9dbu); return;
}

void fn_006fe9db(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006fe9db LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6fe9dbu; recomp_jump(c, 0x6fe9deu); return;
}

void fn_006fe9de(X86 *RECOMP_CTX c) {
    {   /* 006fe9de CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6fe9e4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6fe9deu; recomp_jump(c, 0x6fe9e4u); return;
}

void fn_006fe9e4(X86 *RECOMP_CTX c) {
    {   /* 006fe9e4 PUSH 0x919298 */
        uint32_t v_ = 0x919298u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fe9e4u; recomp_jump(c, 0x6fe9e9u); return;
}

void fn_006fe9e9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 006fe9e9 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x6fe9e9u; recomp_jump(c, 0x6fe9ecu); return;
}

void fn_006fe9ec(X86 *RECOMP_CTX c) {
    {   /* 006fe9ec CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6fe9f2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6fe9ecu; recomp_jump(c, 0x6fe9f2u); return;
}

void fn_006fe9f2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006fe9f2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6fe9f2u; recomp_jump(c, 0x6fe9f5u); return;
}

void fn_006fe9f5(X86 *RECOMP_CTX c) {
    {   /* 006fe9f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fe9f5u; recomp_jump(c, 0x6fe9f6u); return;
}

void fn_006fe9f6(X86 *RECOMP_CTX c) {
    {   /* 006fe9f6 PUSH 0x5f */
        uint32_t v_ = 0x5fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fe9f6u; recomp_jump(c, 0x6fe9f8u); return;
}

void fn_006fe9f8(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 006fe9f8 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x6fe9f8u; recomp_jump(c, 0x6fe9fbu); return;
}

void fn_006fe9fb(X86 *RECOMP_CTX c) {
    {   /* 006fe9fb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fe9fbu; recomp_jump(c, 0x6fe9fcu); return;
}

void fn_006fe9fc(X86 *RECOMP_CTX c) {
    {   /* 006fe9fc PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fe9fcu; recomp_jump(c, 0x6fe9feu); return;
}

void fn_006fe9fe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 006fe9fe LEA ECX,dword ptr [EBP + -0xf8] */
    c->eip = 0x6fe9feu; recomp_jump(c, 0x6fea04u); return;
}

void fn_006fea04(X86 *RECOMP_CTX c) {
    {   /* 006fea04 CALL 0x454b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fea09u);
        recomp_call(c, 0x454b90u);
    }
    c->eip = 0x6fea04u; recomp_jump(c, 0x6fea09u); return;
}

void fn_006fea09(X86 *RECOMP_CTX c) {
    {   /* 006fea09 ADD EAX,0x40 */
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
    c->eip = 0x6fea09u; recomp_jump(c, 0x6fea0cu); return;
}

void fn_006fea0c(X86 *RECOMP_CTX c) {
    {   /* 006fea0c PUSH 0x919208 */
        uint32_t v_ = 0x919208u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fea0cu; recomp_jump(c, 0x6fea11u); return;
}

void fn_006fea11(X86 *RECOMP_CTX c) {
    {   /* 006fea11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fea11u; recomp_jump(c, 0x6fea12u); return;
}

void fn_006fea12(X86 *RECOMP_CTX c) {
    {   /* 006fea12 CALL dword ptr [0x87f328] */
        uint32_t t_ = rd32(0x87f328u);
        c->r[4] -= 4; wr32(c->r[4], 0x6fea18u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6fea12u; recomp_jump(c, 0x6fea18u); return;
}

void fn_006fea18(X86 *RECOMP_CTX c) {
    {   /* 006fea18 ADD ESP,0x8 */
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
    c->eip = 0x6fea18u; recomp_jump(c, 0x6fea1bu); return;
}

void fn_006fea1b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 006fea1b LEA ECX,dword ptr [EBP + -0xf8] */
    c->eip = 0x6fea1bu; recomp_jump(c, 0x6fea21u); return;
}

void fn_006fea21(X86 *RECOMP_CTX c) {
    {   /* 006fea21 CALL 0x455000 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fea26u);
        recomp_call(c, 0x455000u);
    }
    c->eip = 0x6fea21u; recomp_jump(c, 0x6fea26u); return;
}

void fn_006fea26(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 006fea26 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x6fea26u; recomp_jump(c, 0x6fea29u); return;
}

void fn_006fea29(X86 *RECOMP_CTX c) {
    {   /* 006fea29 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x6fea2fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6fea29u; recomp_jump(c, 0x6fea2fu); return;
}

void fn_006fea2f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006fea2f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6fea2fu; recomp_jump(c, 0x6fea32u); return;
}

void fn_006fea32(X86 *RECOMP_CTX c) {
    {   /* 006fea32 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x6fea38u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6fea32u; recomp_jump(c, 0x6fea38u); return;
}

void fn_006fea38(X86 *RECOMP_CTX c) {
    {   /* 006fea38 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6fea38u; recomp_jump(c, 0x6fea39u); return;
}

void fn_006fea39(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 006fea39 MOV EAX,ESI */
    c->eip = 0x6fea39u; recomp_jump(c, 0x6fea3bu); return;
}

void fn_006fea3b(X86 *RECOMP_CTX c) {
    {   /* 006fea3b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6fea3bu; recomp_jump(c, 0x6fea3cu); return;
}

void fn_006fea3c(X86 *RECOMP_CTX c) {
    {   /* 006fea3c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6fea3cu; recomp_jump(c, 0x6fea3du); return;
}

void fn_006fea3d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 006fea3d MOV ESP,EBP */
    c->eip = 0x6fea3du; recomp_jump(c, 0x6fea3fu); return;
}

void fn_006fea3f(X86 *RECOMP_CTX c) {
    {   /* 006fea3f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6fea3fu; recomp_jump(c, 0x6fea40u); return;
}

void fn_006fea40(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006fea40 RET */
}

void fn_006feb10(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 006feb10 MOV EAX,ECX */
    c->eip = 0x6feb10u; recomp_jump(c, 0x6feb12u); return;
}

void fn_006feb12(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x919328u));  /* 006feb12 MOV dword ptr [EAX],0x919328 */
    c->eip = 0x6feb12u; recomp_jump(c, 0x6feb18u); return;
}

void fn_006feb18(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 006feb18 MOV dword ptr [EAX + 0x4],0x1 */
    c->eip = 0x6feb18u; recomp_jump(c, 0x6feb1fu); return;
}

void fn_006feb1f(X86 *RECOMP_CTX c) {
    {   /* 006feb1f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6feb1fu; recomp_jump(c, 0x6feb21u); return;
}

void fn_006feb21(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(0xc16bae14u));  /* 006feb21 MOV dword ptr [EAX + 0x8],0xc16bae14 */
    c->eip = 0x6feb21u; recomp_jump(c, 0x6feb28u); return;
}

void fn_006feb28(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006feb28 MOV dword ptr [EAX + 0xc],ECX */
    c->eip = 0x6feb28u; recomp_jump(c, 0x6feb2bu); return;
}

void fn_006feb2b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 006feb2b MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x6feb2bu; recomp_jump(c, 0x6feb2eu); return;
}

void fn_006feb2e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006feb2e MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x6feb2eu; recomp_jump(c, 0x6feb31u); return;
}

void fn_006feb31(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 006feb31 MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x6feb31u; recomp_jump(c, 0x6feb34u); return;
}

void fn_006feb34(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[1]));  /* 006feb34 MOV dword ptr [EAX + 0x1c],ECX */
    c->eip = 0x6feb34u; recomp_jump(c, 0x6feb37u); return;
}

void fn_006feb37(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[1]));  /* 006feb37 MOV dword ptr [EAX + 0x20],ECX */
    c->eip = 0x6feb37u; recomp_jump(c, 0x6feb3au); return;
}

void fn_006feb3a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[1]));  /* 006feb3a MOV dword ptr [EAX + 0x24],ECX */
    c->eip = 0x6feb3au; recomp_jump(c, 0x6feb3du); return;
}

void fn_006feb3d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[1]));  /* 006feb3d MOV dword ptr [EAX + 0x28],ECX */
    c->eip = 0x6feb3du; recomp_jump(c, 0x6feb40u); return;
}

void fn_006feb40(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x2cu), (uint32_t)(c->r[1]));  /* 006feb40 MOV dword ptr [EAX + 0x2c],ECX */
    c->eip = 0x6feb40u; recomp_jump(c, 0x6feb43u); return;
}

void fn_006feb43(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x30u), (uint32_t)(0x447a0000u));  /* 006feb43 MOV dword ptr [EAX + 0x30],0x447a0000 */
    c->eip = 0x6feb43u; recomp_jump(c, 0x6feb4au); return;
}

void fn_006feb4a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006feb4a RET */
}

void fn_006fec00(X86 *RECOMP_CTX c) {
    {   /* 006fec00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fec00u; recomp_jump(c, 0x6fec01u); return;
}

void fn_006fec01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 006fec01 MOV EBP,ESP */
    c->eip = 0x6fec01u; recomp_jump(c, 0x6fec03u); return;
}

void fn_006fec03(X86 *RECOMP_CTX c) {
    {   /* 006fec03 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fec03u; recomp_jump(c, 0x6fec05u); return;
}

void fn_006fec05(X86 *RECOMP_CTX c) {
    {   /* 006fec05 PUSH 0x840350 */
        uint32_t v_ = 0x840350u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fec05u; recomp_jump(c, 0x6fec0au); return;
}

void fn_006fec0a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 006fec0a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x6fec0au; recomp_jump(c, 0x6fec10u); return;
}

void fn_006fec10(X86 *RECOMP_CTX c) {
    {   /* 006fec10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fec10u; recomp_jump(c, 0x6fec11u); return;
}

void fn_006fec11(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 006fec11 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x6fec11u; recomp_jump(c, 0x6fec18u); return;
}

void fn_006fec18(X86 *RECOMP_CTX c) {
    {   /* 006fec18 SUB ESP,0x1c */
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
    c->eip = 0x6fec18u; recomp_jump(c, 0x6fec1bu); return;
}

void fn_006fec1b(X86 *RECOMP_CTX c) {
    {   /* 006fec1b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fec1bu; recomp_jump(c, 0x6fec1cu); return;
}

void fn_006fec1c(X86 *RECOMP_CTX c) {
    {   /* 006fec1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fec1cu; recomp_jump(c, 0x6fec1du); return;
}

void fn_006fec1d(X86 *RECOMP_CTX c) {
    {   /* 006fec1d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fec1du; recomp_jump(c, 0x6fec1eu); return;
}

void fn_006fec1e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006fec1e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x6fec1eu; recomp_jump(c, 0x6fec21u); return;
}

void fn_006fec21(X86 *RECOMP_CTX c) {
    {   /* 006fec21 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6fec21u; recomp_jump(c, 0x6fec23u); return;
}

void fn_006fec23(X86 *RECOMP_CTX c) {
    {   /* 006fec23 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fec28u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x6fec23u; recomp_jump(c, 0x6fec28u); return;
}

void fn_006fec28(X86 *RECOMP_CTX c) {
    {   /* 006fec28 ADD ESP,0x4 */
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
    c->eip = 0x6fec28u; recomp_jump(c, 0x6fec2bu); return;
}

void fn_006fec2b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006fec2b MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x6fec2bu; recomp_jump(c, 0x6fec2eu); return;
}

void fn_006fec2e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 006fec2e MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x6fec2eu; recomp_jump(c, 0x6fec35u); return;
}

void fn_006fec35(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006fec35 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x6fec35u; recomp_jump(c, 0x6fec38u); return;
}

void fn_006fec38(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 006fec38 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x6fec38u; recomp_jump(c, 0x6fec3bu); return;
}

void fn_006fec3b(X86 *RECOMP_CTX c) {
    {   /* 006fec3b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6fec3bu; recomp_jump(c, 0x6fec3du); return;
}

void fn_006fec3d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6fec3du; recomp_jump(c, 0x6fec41u); return; }  /* 006fec3d JE 0x6fec41 */
    c->eip = 0x6fec3du; recomp_jump(c, 0x6fec3fu); return;
}

void fn_006fec3f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 006fec3f MOV dword ptr [EAX],EAX */
    c->eip = 0x6fec3fu; recomp_jump(c, 0x6fec41u); return;
}

void fn_006fec41(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 006fec41 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x6fec41u; recomp_jump(c, 0x6fec48u); return;
}

void fn_006fec48(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 006fec48 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x6fec48u; recomp_jump(c, 0x6fec4bu); return;
}

void fn_006fec4b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 006fec4b MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x6fec4bu; recomp_jump(c, 0x6fec4eu); return;
}

void fn_006fec4e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 006fec4e MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x6fec4eu; recomp_jump(c, 0x6fec51u); return;
}

void fn_006fec51(X86 *RECOMP_CTX c) {
    {   /* 006fec51 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6fec51u; recomp_jump(c, 0x6fec53u); return;
}

void fn_006fec53(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6fec53u; recomp_jump(c, 0x6fec57u); return; }  /* 006fec53 JE 0x6fec57 */
    c->eip = 0x6fec53u; recomp_jump(c, 0x6fec55u); return;
}

void fn_006fec55(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 006fec55 MOV dword ptr [ECX],EAX */
    c->eip = 0x6fec55u; recomp_jump(c, 0x6fec57u); return;
}

void fn_006fec57(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 006fec57 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x6fec57u; recomp_jump(c, 0x6fec5eu); return;
}

void fn_006fec5e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006fec5e MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6fec5eu; recomp_jump(c, 0x6fec61u); return;
}

void fn_006fec61(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006fec61 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x6fec61u; recomp_jump(c, 0x6fec68u); return;
}

void fn_006fec68(X86 *RECOMP_CTX c) {
    {   /* 006fec68 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6fec68u; recomp_jump(c, 0x6fec69u); return;
}

void fn_006fec69(X86 *RECOMP_CTX c) {
    {   /* 006fec69 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6fec69u; recomp_jump(c, 0x6fec6au); return;
}

void fn_006fec6a(X86 *RECOMP_CTX c) {
    {   /* 006fec6a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6fec6au; recomp_jump(c, 0x6fec6bu); return;
}

void fn_006fec6b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 006fec6b MOV ESP,EBP */
    c->eip = 0x6fec6bu; recomp_jump(c, 0x6fec6du); return;
}

void fn_006fec6d(X86 *RECOMP_CTX c) {
    {   /* 006fec6d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6fec6du; recomp_jump(c, 0x6fec6eu); return;
}

void fn_006fec6e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006fec6e RET */
}

void fn_006feee0(X86 *RECOMP_CTX c) {
    {   /* 006feee0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6feee0u; recomp_jump(c, 0x6feee1u); return;
}

void fn_006feee1(X86 *RECOMP_CTX c) {
    {   /* 006feee1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6feee1u; recomp_jump(c, 0x6feee2u); return;
}

void fn_006feee2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 006feee2 MOV ESI,ECX */
    c->eip = 0x6feee2u; recomp_jump(c, 0x6feee4u); return;
}

void fn_006feee4(X86 *RECOMP_CTX c) {
    {   /* 006feee4 CALL 0x70a450 */
        c->r[4] -= 4; wr32(c->r[4], 0x6feee9u);
        recomp_call(c, 0x70a450u);
    }
    c->eip = 0x6feee4u; recomp_jump(c, 0x6feee9u); return;
}

void fn_006feee9(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x8u);  /* 006feee9 LEA EDI,dword ptr [ESI + 0x8] */
    c->eip = 0x6feee9u; recomp_jump(c, 0x6feeecu); return;
}

void fn_006feeec(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x9193b0u));  /* 006feeec MOV dword ptr [ESI],0x9193b0 */
    c->eip = 0x6feeecu; recomp_jump(c, 0x6feef2u); return;
}

void fn_006feef2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 006feef2 MOV ECX,EDI */
    c->eip = 0x6feef2u; recomp_jump(c, 0x6feef4u); return;
}

void fn_006feef4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 006feef4 MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x6feef4u; recomp_jump(c, 0x6feefbu); return;
}

void fn_006feefb(X86 *RECOMP_CTX c) {
    {   /* 006feefb CALL 0x6fec00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fef00u);
        recomp_call(c, 0x6fec00u);
    }
    c->eip = 0x6feefbu; recomp_jump(c, 0x6fef00u); return;
}

void fn_006fef00(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 006fef00 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x6fef00u; recomp_jump(c, 0x6fef03u); return;
}

void fn_006fef03(X86 *RECOMP_CTX c) {
    {   /* 006fef03 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6fef03u; recomp_jump(c, 0x6fef05u); return;
}

void fn_006fef05(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 006fef05 MOV dword ptr [EDI + 0x8],EAX */
    c->eip = 0x6fef05u; recomp_jump(c, 0x6fef08u); return;
}

void fn_006fef08(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 006fef08 MOV dword ptr [ESI + 0x14],EAX */
    c->eip = 0x6fef08u; recomp_jump(c, 0x6fef0bu); return;
}

void fn_006fef0b(X86 *RECOMP_CTX c) {
    {   /* 006fef0b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6fef0bu; recomp_jump(c, 0x6fef0cu); return;
}

void fn_006fef0c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 006fef0c MOV EAX,ESI */
    c->eip = 0x6fef0cu; recomp_jump(c, 0x6fef0eu); return;
}

void fn_006fef0e(X86 *RECOMP_CTX c) {
    {   /* 006fef0e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6fef0eu; recomp_jump(c, 0x6fef0fu); return;
}

void fn_006fef0f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006fef0f RET */
}

void fn_006ff530(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 006ff530 MOV EAX,ECX */
    c->eip = 0x6ff530u; recomp_jump(c, 0x6ff532u); return;
}

void fn_006ff532(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x9194acu));  /* 006ff532 MOV dword ptr [EAX],0x9194ac */
    c->eip = 0x6ff532u; recomp_jump(c, 0x6ff538u); return;
}

void fn_006ff538(X86 *RECOMP_CTX c) {
    {   /* 006ff538 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6ff538u; recomp_jump(c, 0x6ff53au); return;
}

void fn_006ff53a(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1u;  /* 006ff53a MOV EDX,0x1 */
    c->eip = 0x6ff53au; recomp_jump(c, 0x6ff53fu); return;
}

void fn_006ff53f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006ff53f MOV dword ptr [EAX + 0x4],EDX */
    c->eip = 0x6ff53fu; recomp_jump(c, 0x6ff542u); return;
}

void fn_006ff542(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006ff542 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x6ff542u; recomp_jump(c, 0x6ff545u); return;
}

void fn_006ff545(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006ff545 MOV dword ptr [EAX + 0xc],ECX */
    c->eip = 0x6ff545u; recomp_jump(c, 0x6ff548u); return;
}

void fn_006ff548(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 006ff548 MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x6ff548u; recomp_jump(c, 0x6ff54bu); return;
}

void fn_006ff54b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006ff54b MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x6ff54bu; recomp_jump(c, 0x6ff54eu); return;
}

void fn_006ff54e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 006ff54e MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x6ff54eu; recomp_jump(c, 0x6ff551u); return;
}

void fn_006ff551(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[1]));  /* 006ff551 MOV dword ptr [EAX + 0x1c],ECX */
    c->eip = 0x6ff551u; recomp_jump(c, 0x6ff554u); return;
}

void fn_006ff554(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[1]));  /* 006ff554 MOV dword ptr [EAX + 0x20],ECX */
    c->eip = 0x6ff554u; recomp_jump(c, 0x6ff557u); return;
}

void fn_006ff557(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[1]));  /* 006ff557 MOV dword ptr [EAX + 0x24],ECX */
    c->eip = 0x6ff557u; recomp_jump(c, 0x6ff55au); return;
}

void fn_006ff55a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[1]));  /* 006ff55a MOV dword ptr [EAX + 0x28],ECX */
    c->eip = 0x6ff55au; recomp_jump(c, 0x6ff55du); return;
}

void fn_006ff55d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x2cu), (uint32_t)(c->r[1]));  /* 006ff55d MOV dword ptr [EAX + 0x2c],ECX */
    c->eip = 0x6ff55du; recomp_jump(c, 0x6ff560u); return;
}

void fn_006ff560(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x30u), (uint8_t)((uint8_t)c->r[2]));  /* 006ff560 MOV byte ptr [EAX + 0x30],DL */
    c->eip = 0x6ff560u; recomp_jump(c, 0x6ff563u); return;
}

void fn_006ff563(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x34u), (uint32_t)(c->r[1]));  /* 006ff563 MOV dword ptr [EAX + 0x34],ECX */
    c->eip = 0x6ff563u; recomp_jump(c, 0x6ff566u); return;
}

void fn_006ff566(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ff566 RET */
}

void fn_0070a450(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0070a450 MOV EAX,ECX */
    c->eip = 0x70a450u; recomp_jump(c, 0x70a452u); return;
}

void fn_0070a452(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x919998u));  /* 0070a452 MOV dword ptr [EAX],0x919998 */
    c->eip = 0x70a452u; recomp_jump(c, 0x70a458u); return;
}

void fn_0070a458(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0070a458 RET */
}

void fn_0070fe3c(X86 *RECOMP_CTX c) {
    {   /* 0070fe3c SUB DL,DH */
        uint32_t a_ = (uint8_t)c->r[2], b_ = (uint8_t)(c->r[2] >> 8);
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
    c->eip = 0x70fe3cu; recomp_jump(c, 0x70fe3eu); return;
}

void fn_0070fe3e(X86 *RECOMP_CTX c) {
    {   /* 0070fe3e XCHG dword ptr [EAX],EAX */
        uint32_t ad_ = c->r[0];
        uint32_t t_ = recomp_lock_xchg32(ad_, (uint32_t)(c->r[0]));
        c->r[0] = t_;
    }
    c->eip = 0x70fe3eu; recomp_jump(c, 0x70fe40u); return;
}

void fn_0071598f(X86 *RECOMP_CTX c) {
    {   /* 0071598f TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x71598fu; recomp_jump(c, 0x715991u); return;
}

void fn_00715991(X86 *RECOMP_CTX c) {
    {   /* 00715991 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x715991u; recomp_jump(c, 0x715992u); return;
}

void fn_00715992(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00715992 MOV EDI,ECX */
    c->eip = 0x715992u; recomp_jump(c, 0x715994u); return;
}

void fn_00715994(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x715994u; recomp_jump(c, 0x71599au); return; }  /* 00715994 JE 0x71599a */
    c->eip = 0x715994u; recomp_jump(c, 0x715996u); return;
}

void fn_00715996(X86 *RECOMP_CTX c) {
    {   /* 00715996 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x715996u; recomp_jump(c, 0x715998u); return;
}

void fn_00715998(X86 *RECOMP_CTX c) {
    {   /* 00715998 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x715998u; recomp_jump(c, 0x715999u); return;
}

void fn_00715999(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00715999 RET */
}

void fn_0071599a(X86 *RECOMP_CTX c) {
    {   /* 0071599a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x71599au; recomp_jump(c, 0x71599bu); return;
}

void fn_0071599b(X86 *RECOMP_CTX c) {
    {   /* 0071599b PUSH 0x158 */
        uint32_t v_ = 0x158u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x71599bu; recomp_jump(c, 0x7159a0u); return;
}

void fn_007159a0(X86 *RECOMP_CTX c) {
    {   /* 007159a0 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x7159a5u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x7159a0u; recomp_jump(c, 0x7159a5u); return;
}

void fn_007159a5(X86 *RECOMP_CTX c) {
    {   /* 007159a5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7159a5u; recomp_jump(c, 0x7159a7u); return;
}

void fn_007159a7(X86 *RECOMP_CTX c) {
    {   /* 007159a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x7159a7u; recomp_jump(c, 0x7159a8u); return;
}

void fn_007159a8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x7159a8u; recomp_jump(c, 0x7159b5u); return; }  /* 007159a8 JE 0x7159b5 */
    c->eip = 0x7159a8u; recomp_jump(c, 0x7159aau); return;
}

void fn_007159aa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 007159aa MOV ECX,EAX */
    c->eip = 0x7159aau; recomp_jump(c, 0x7159acu); return;
}

void fn_007159ac(X86 *RECOMP_CTX c) {
    {   /* 007159ac CALL 0x728bb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x7159b1u);
        recomp_call(c, 0x728bb0u);
    }
    c->eip = 0x7159acu; recomp_jump(c, 0x7159b1u); return;
}

void fn_007159b1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 007159b1 MOV ESI,EAX */
    c->eip = 0x7159b1u; recomp_jump(c, 0x7159b3u); return;
}

void fn_007159b3(X86 *RECOMP_CTX c) {
    c->eip = 0x7159b3u; recomp_jump(c, 0x7159b7u); return;  /* 007159b3 JMP 0x7159b7 */
}

void fn_007159b5(X86 *RECOMP_CTX c) {
    {   /* 007159b5 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7159b5u; recomp_jump(c, 0x7159b7u); return;
}

void fn_007159b7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 007159b7 MOV EAX,dword ptr [ESI] */
    c->eip = 0x7159b7u; recomp_jump(c, 0x7159b9u); return;
}

void fn_007159b9(X86 *RECOMP_CTX c) {
    {   /* 007159b9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7159b9u; recomp_jump(c, 0x7159bau); return;
}

void fn_007159ba(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 007159ba MOV ECX,ESI */
    c->eip = 0x7159bau; recomp_jump(c, 0x7159bcu); return;
}

void fn_007159bc(X86 *RECOMP_CTX c) {
    {   /* 007159bc CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x7159bfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x7159bcu; recomp_jump(c, 0x7159bfu); return;
}

void fn_007159bf(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 007159bf MOV EDI,EAX */
    c->eip = 0x7159bfu; recomp_jump(c, 0x7159c1u); return;
}

void fn_007159c1(X86 *RECOMP_CTX c) {
    {   /* 007159c1 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7159c1u; recomp_jump(c, 0x7159c3u); return;
}

void fn_007159c3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x7159c3u; recomp_jump(c, 0x7159ccu); return; }  /* 007159c3 JNE 0x7159cc */
    c->eip = 0x7159c3u; recomp_jump(c, 0x7159c5u); return;
}

void fn_007159c5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 007159c5 MOV EAX,dword ptr [ESI] */
    c->eip = 0x7159c5u; recomp_jump(c, 0x7159c7u); return;
}

void fn_007159c7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 007159c7 MOV ECX,ESI */
    c->eip = 0x7159c7u; recomp_jump(c, 0x7159c9u); return;
}

void fn_007159c9(X86 *RECOMP_CTX c) {
    {   /* 007159c9 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7159ccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x7159c9u; recomp_jump(c, 0x7159ccu); return;
}

void fn_007159cc(X86 *RECOMP_CTX c) {
    {   /* 007159cc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x7159ccu; recomp_jump(c, 0x7159cdu); return;
}

void fn_007159cd(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 007159cd MOV EAX,EDI */
    c->eip = 0x7159cdu; recomp_jump(c, 0x7159cfu); return;
}

void fn_007159cf(X86 *RECOMP_CTX c) {
    {   /* 007159cf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x7159cfu; recomp_jump(c, 0x7159d0u); return;
}

void fn_007159d0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007159d0 RET */
}

void fn_007159d1(X86 *RECOMP_CTX c) {
    {   /* 007159d1 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7159d1u; recomp_jump(c, 0x7159d3u); return;
}

void fn_007159d3(X86 *RECOMP_CTX c) {
    {   /* 007159d3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7159d3u; recomp_jump(c, 0x7159d4u); return;
}

void fn_007159d4(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 007159d4 MOV EDI,ECX */
    c->eip = 0x7159d4u; recomp_jump(c, 0x7159d6u); return;
}

void fn_007159d6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x7159d6u; recomp_jump(c, 0x7159dcu); return; }  /* 007159d6 JE 0x7159dc */
    c->eip = 0x7159d6u; recomp_jump(c, 0x7159d8u); return;
}

void fn_007159d8(X86 *RECOMP_CTX c) {
    {   /* 007159d8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7159d8u; recomp_jump(c, 0x7159dau); return;
}

void fn_007159da(X86 *RECOMP_CTX c) {
    {   /* 007159da POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x7159dau; recomp_jump(c, 0x7159dbu); return;
}

void fn_007159db(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007159db RET */
}

void fn_007159dc(X86 *RECOMP_CTX c) {
    {   /* 007159dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7159dcu; recomp_jump(c, 0x7159ddu); return;
}

void fn_007159dd(X86 *RECOMP_CTX c) {
    {   /* 007159dd PUSH 0x48 */
        uint32_t v_ = 0x48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7159ddu; recomp_jump(c, 0x7159dfu); return;
}

void fn_007159df(X86 *RECOMP_CTX c) {
    {   /* 007159df CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x7159e4u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x7159dfu; recomp_jump(c, 0x7159e4u); return;
}

void fn_007159e4(X86 *RECOMP_CTX c) {
    {   /* 007159e4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7159e4u; recomp_jump(c, 0x7159e6u); return;
}

void fn_007159e6(X86 *RECOMP_CTX c) {
    {   /* 007159e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x7159e6u; recomp_jump(c, 0x7159e7u); return;
}

void fn_007159e7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x7159e7u; recomp_jump(c, 0x7159f4u); return; }  /* 007159e7 JE 0x7159f4 */
    c->eip = 0x7159e7u; recomp_jump(c, 0x7159e9u); return;
}

void fn_007159e9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 007159e9 MOV ECX,EAX */
    c->eip = 0x7159e9u; recomp_jump(c, 0x7159ebu); return;
}

void fn_007159eb(X86 *RECOMP_CTX c) {
    {   /* 007159eb CALL 0x729ff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x7159f0u);
        recomp_call(c, 0x729ff0u);
    }
    c->eip = 0x7159ebu; recomp_jump(c, 0x7159f0u); return;
}

void fn_007159f0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 007159f0 MOV ESI,EAX */
    c->eip = 0x7159f0u; recomp_jump(c, 0x7159f2u); return;
}

void fn_007159f2(X86 *RECOMP_CTX c) {
    c->eip = 0x7159f2u; recomp_jump(c, 0x7159f6u); return;  /* 007159f2 JMP 0x7159f6 */
}

void fn_007159f4(X86 *RECOMP_CTX c) {
    {   /* 007159f4 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7159f4u; recomp_jump(c, 0x7159f6u); return;
}

void fn_007159f6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 007159f6 MOV EAX,dword ptr [ESI] */
    c->eip = 0x7159f6u; recomp_jump(c, 0x7159f8u); return;
}

void fn_007159f8(X86 *RECOMP_CTX c) {
    {   /* 007159f8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7159f8u; recomp_jump(c, 0x7159f9u); return;
}

void fn_007159f9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 007159f9 MOV ECX,ESI */
    c->eip = 0x7159f9u; recomp_jump(c, 0x7159fbu); return;
}

void fn_007159fb(X86 *RECOMP_CTX c) {
    {   /* 007159fb CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x7159feu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x7159fbu; recomp_jump(c, 0x7159feu); return;
}

void fn_007159fe(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 007159fe MOV EDI,EAX */
    c->eip = 0x7159feu; recomp_jump(c, 0x715a00u); return;
}

void fn_00715a00(X86 *RECOMP_CTX c) {
    {   /* 00715a00 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x715a00u; recomp_jump(c, 0x715a02u); return;
}

void fn_00715a02(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x715a02u; recomp_jump(c, 0x715a0bu); return; }  /* 00715a02 JNE 0x715a0b */
    c->eip = 0x715a02u; recomp_jump(c, 0x715a04u); return;
}

void fn_00715a04(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00715a04 MOV EAX,dword ptr [ESI] */
    c->eip = 0x715a04u; recomp_jump(c, 0x715a06u); return;
}

void fn_00715a06(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00715a06 MOV ECX,ESI */
    c->eip = 0x715a06u; recomp_jump(c, 0x715a08u); return;
}

void fn_00715a08(X86 *RECOMP_CTX c) {
    {   /* 00715a08 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x715a0bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x715a08u; recomp_jump(c, 0x715a0bu); return;
}

void fn_00715a0b(X86 *RECOMP_CTX c) {
    {   /* 00715a0b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x715a0bu; recomp_jump(c, 0x715a0cu); return;
}

void fn_00715a0c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00715a0c MOV EAX,EDI */
    c->eip = 0x715a0cu; recomp_jump(c, 0x715a0eu); return;
}

void fn_00715a0e(X86 *RECOMP_CTX c) {
    {   /* 00715a0e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x715a0eu; recomp_jump(c, 0x715a0fu); return;
}

void fn_00715a0f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00715a0f RET */
}

void fn_00715a10(X86 *RECOMP_CTX c) {
    {   /* 00715a10 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x715a10u; recomp_jump(c, 0x715a12u); return;
}

void fn_00715a12(X86 *RECOMP_CTX c) {
    {   /* 00715a12 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x715a12u; recomp_jump(c, 0x715a13u); return;
}

void fn_00715a13(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00715a13 MOV EDI,ECX */
    c->eip = 0x715a13u; recomp_jump(c, 0x715a15u); return;
}

void fn_00715a15(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x715a15u; recomp_jump(c, 0x715a1bu); return; }  /* 00715a15 JE 0x715a1b */
    c->eip = 0x715a15u; recomp_jump(c, 0x715a17u); return;
}

void fn_00715a17(X86 *RECOMP_CTX c) {
    {   /* 00715a17 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x715a17u; recomp_jump(c, 0x715a19u); return;
}

void fn_00715a19(X86 *RECOMP_CTX c) {
    {   /* 00715a19 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x715a19u; recomp_jump(c, 0x715a1au); return;
}

void fn_00715a1a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00715a1a RET */
}

void fn_00715a1b(X86 *RECOMP_CTX c) {
    {   /* 00715a1b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x715a1bu; recomp_jump(c, 0x715a1cu); return;
}

void fn_00715a1c(X86 *RECOMP_CTX c) {
    {   /* 00715a1c PUSH 0x144 */
        uint32_t v_ = 0x144u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x715a1cu; recomp_jump(c, 0x715a21u); return;
}

void fn_00715a21(X86 *RECOMP_CTX c) {
    {   /* 00715a21 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x715a26u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x715a21u; recomp_jump(c, 0x715a26u); return;
}

void fn_00715a26(X86 *RECOMP_CTX c) {
    {   /* 00715a26 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x715a26u; recomp_jump(c, 0x715a28u); return;
}

void fn_00715a28(X86 *RECOMP_CTX c) {
    {   /* 00715a28 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x715a28u; recomp_jump(c, 0x715a29u); return;
}

void fn_00715a29(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x715a29u; recomp_jump(c, 0x715a38u); return; }  /* 00715a29 JE 0x715a38 */
    c->eip = 0x715a29u; recomp_jump(c, 0x715a2bu); return;
}

void fn_00715a2b(X86 *RECOMP_CTX c) {
    {   /* 00715a2b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x715a2bu; recomp_jump(c, 0x715a2du); return;
}

void fn_00715a2d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00715a2d MOV ECX,EAX */
    c->eip = 0x715a2du; recomp_jump(c, 0x715a2fu); return;
}

void fn_00715a2f(X86 *RECOMP_CTX c) {
    {   /* 00715a2f CALL 0x720520 */
        c->r[4] -= 4; wr32(c->r[4], 0x715a34u);
        recomp_call(c, 0x720520u);
    }
    c->eip = 0x715a2fu; recomp_jump(c, 0x715a34u); return;
}

void fn_00715a34(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00715a34 MOV ESI,EAX */
    c->eip = 0x715a34u; recomp_jump(c, 0x715a36u); return;
}

void fn_00715a36(X86 *RECOMP_CTX c) {
    c->eip = 0x715a36u; recomp_jump(c, 0x715a3au); return;  /* 00715a36 JMP 0x715a3a */
}

void fn_00715a38(X86 *RECOMP_CTX c) {
    {   /* 00715a38 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x715a38u; recomp_jump(c, 0x715a3au); return;
}

void fn_00715a3a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00715a3a MOV EAX,dword ptr [ESI] */
    c->eip = 0x715a3au; recomp_jump(c, 0x715a3cu); return;
}

void fn_00715a3c(X86 *RECOMP_CTX c) {
    {   /* 00715a3c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x715a3cu; recomp_jump(c, 0x715a3du); return;
}

void fn_00715a3d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00715a3d MOV ECX,ESI */
    c->eip = 0x715a3du; recomp_jump(c, 0x715a3fu); return;
}

void fn_00715a3f(X86 *RECOMP_CTX c) {
    {   /* 00715a3f CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x715a42u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x715a3fu; recomp_jump(c, 0x715a42u); return;
}

void fn_00715a42(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00715a42 MOV EDI,EAX */
    c->eip = 0x715a42u; recomp_jump(c, 0x715a44u); return;
}

void fn_00715a44(X86 *RECOMP_CTX c) {
    {   /* 00715a44 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x715a44u; recomp_jump(c, 0x715a46u); return;
}

void fn_00715a46(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x715a46u; recomp_jump(c, 0x715a4fu); return; }  /* 00715a46 JNE 0x715a4f */
    c->eip = 0x715a46u; recomp_jump(c, 0x715a48u); return;
}

void fn_00715a48(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00715a48 MOV EAX,dword ptr [ESI] */
    c->eip = 0x715a48u; recomp_jump(c, 0x715a4au); return;
}

void fn_00715a4a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00715a4a MOV ECX,ESI */
    c->eip = 0x715a4au; recomp_jump(c, 0x715a4cu); return;
}

void fn_00715a4c(X86 *RECOMP_CTX c) {
    {   /* 00715a4c CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x715a4fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x715a4cu; recomp_jump(c, 0x715a4fu); return;
}

void fn_00715a4f(X86 *RECOMP_CTX c) {
    {   /* 00715a4f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x715a4fu; recomp_jump(c, 0x715a50u); return;
}

void fn_00715a50(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00715a50 MOV EAX,EDI */
    c->eip = 0x715a50u; recomp_jump(c, 0x715a52u); return;
}

void fn_00715a52(X86 *RECOMP_CTX c) {
    {   /* 00715a52 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x715a52u; recomp_jump(c, 0x715a53u); return;
}

void fn_00715a53(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00715a53 RET */
}

void fn_00715a54(X86 *RECOMP_CTX c) {
    {   /* 00715a54 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x715a54u; recomp_jump(c, 0x715a56u); return;
}

void fn_00715a56(X86 *RECOMP_CTX c) {
    {   /* 00715a56 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x715a56u; recomp_jump(c, 0x715a57u); return;
}

void fn_00715a57(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00715a57 MOV EDI,ECX */
    c->eip = 0x715a57u; recomp_jump(c, 0x715a59u); return;
}

void fn_00715a59(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x715a59u; recomp_jump(c, 0x715a5fu); return; }  /* 00715a59 JE 0x715a5f */
    c->eip = 0x715a59u; recomp_jump(c, 0x715a5bu); return;
}

void fn_00715a5b(X86 *RECOMP_CTX c) {
    {   /* 00715a5b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x715a5bu; recomp_jump(c, 0x715a5du); return;
}

void fn_00715a5d(X86 *RECOMP_CTX c) {
    {   /* 00715a5d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x715a5du; recomp_jump(c, 0x715a5eu); return;
}

void fn_00715a5e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00715a5e RET */
}

void fn_00715a5f(X86 *RECOMP_CTX c) {
    {   /* 00715a5f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x715a5fu; recomp_jump(c, 0x715a60u); return;
}

void fn_00715a60(X86 *RECOMP_CTX c) {
    {   /* 00715a60 PUSH 0xd8 */
        uint32_t v_ = 0xd8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x715a60u; recomp_jump(c, 0x715a65u); return;
}

void fn_00715a65(X86 *RECOMP_CTX c) {
    {   /* 00715a65 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x715a6au);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x715a65u; recomp_jump(c, 0x715a6au); return;
}

void fn_00715a6a(X86 *RECOMP_CTX c) {
    {   /* 00715a6a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x715a6au; recomp_jump(c, 0x715a6cu); return;
}

void fn_00715a6c(X86 *RECOMP_CTX c) {
    {   /* 00715a6c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x715a6cu; recomp_jump(c, 0x715a6du); return;
}

void fn_00715a6d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x715a6du; recomp_jump(c, 0x715a7au); return; }  /* 00715a6d JE 0x715a7a */
    c->eip = 0x715a6du; recomp_jump(c, 0x715a6fu); return;
}

void fn_00715a6f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00715a6f MOV ECX,EAX */
    c->eip = 0x715a6fu; recomp_jump(c, 0x715a71u); return;
}

void fn_00715a71(X86 *RECOMP_CTX c) {
    {   /* 00715a71 CALL 0x72a480 */
        c->r[4] -= 4; wr32(c->r[4], 0x715a76u);
        recomp_call(c, 0x72a480u);
    }
    c->eip = 0x715a71u; recomp_jump(c, 0x715a76u); return;
}

void fn_00715a76(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00715a76 MOV ESI,EAX */
    c->eip = 0x715a76u; recomp_jump(c, 0x715a78u); return;
}

void fn_00715a78(X86 *RECOMP_CTX c) {
    c->eip = 0x715a78u; recomp_jump(c, 0x715a7cu); return;  /* 00715a78 JMP 0x715a7c */
}

void fn_00715a7a(X86 *RECOMP_CTX c) {
    {   /* 00715a7a XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x715a7au; recomp_jump(c, 0x715a7cu); return;
}

void fn_00715a7c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00715a7c MOV EAX,dword ptr [ESI] */
    c->eip = 0x715a7cu; recomp_jump(c, 0x715a7eu); return;
}

void fn_00715a7e(X86 *RECOMP_CTX c) {
    {   /* 00715a7e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x715a7eu; recomp_jump(c, 0x715a7fu); return;
}

void fn_00715a7f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00715a7f MOV ECX,ESI */
    c->eip = 0x715a7fu; recomp_jump(c, 0x715a81u); return;
}

void fn_00715a81(X86 *RECOMP_CTX c) {
    {   /* 00715a81 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x715a84u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x715a81u; recomp_jump(c, 0x715a84u); return;
}

void fn_00715a84(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00715a84 MOV EDI,EAX */
    c->eip = 0x715a84u; recomp_jump(c, 0x715a86u); return;
}

void fn_00715a86(X86 *RECOMP_CTX c) {
    {   /* 00715a86 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x715a86u; recomp_jump(c, 0x715a88u); return;
}

void fn_00715a88(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x715a88u; recomp_jump(c, 0x715a91u); return; }  /* 00715a88 JNE 0x715a91 */
    c->eip = 0x715a88u; recomp_jump(c, 0x715a8au); return;
}

void fn_00715a8a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00715a8a MOV EAX,dword ptr [ESI] */
    c->eip = 0x715a8au; recomp_jump(c, 0x715a8cu); return;
}

void fn_00715a8c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00715a8c MOV ECX,ESI */
    c->eip = 0x715a8cu; recomp_jump(c, 0x715a8eu); return;
}

void fn_00715a8e(X86 *RECOMP_CTX c) {
    {   /* 00715a8e CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x715a91u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x715a8eu; recomp_jump(c, 0x715a91u); return;
}

void fn_00715a91(X86 *RECOMP_CTX c) {
    {   /* 00715a91 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x715a91u; recomp_jump(c, 0x715a92u); return;
}

void fn_00715a92(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00715a92 MOV EAX,EDI */
    c->eip = 0x715a92u; recomp_jump(c, 0x715a94u); return;
}

void fn_00715a94(X86 *RECOMP_CTX c) {
    {   /* 00715a94 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x715a94u; recomp_jump(c, 0x715a95u); return;
}

void fn_00715a95(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00715a95 RET */
}

void fn_00715a96(X86 *RECOMP_CTX c) {
    {   /* 00715a96 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x715a96u; recomp_jump(c, 0x715a98u); return;
}

void fn_00715a98(X86 *RECOMP_CTX c) {
    {   /* 00715a98 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x715a98u; recomp_jump(c, 0x715a99u); return;
}

void fn_00715a99(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00715a99 MOV EDI,ECX */
    c->eip = 0x715a99u; recomp_jump(c, 0x715a9bu); return;
}

void fn_00715a9b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x715a9bu; recomp_jump(c, 0x715aa1u); return; }  /* 00715a9b JE 0x715aa1 */
    c->eip = 0x715a9bu; recomp_jump(c, 0x715a9du); return;
}

void fn_00715a9d(X86 *RECOMP_CTX c) {
    {   /* 00715a9d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x715a9du; recomp_jump(c, 0x715a9fu); return;
}

void fn_00715a9f(X86 *RECOMP_CTX c) {
    {   /* 00715a9f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x715a9fu; recomp_jump(c, 0x715aa0u); return;
}

void fn_00715aa0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00715aa0 RET */
}

void fn_00715aa1(X86 *RECOMP_CTX c) {
    {   /* 00715aa1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x715aa1u; recomp_jump(c, 0x715aa2u); return;
}

void fn_00715aa2(X86 *RECOMP_CTX c) {
    {   /* 00715aa2 PUSH 0xa48 */
        uint32_t v_ = 0xa48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x715aa2u; recomp_jump(c, 0x715aa7u); return;
}

void fn_00715aa7(X86 *RECOMP_CTX c) {
    {   /* 00715aa7 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x715aacu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x715aa7u; recomp_jump(c, 0x715aacu); return;
}

void fn_00715aac(X86 *RECOMP_CTX c) {
    {   /* 00715aac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x715aacu; recomp_jump(c, 0x715aaeu); return;
}

void fn_00715aae(X86 *RECOMP_CTX c) {
    {   /* 00715aae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x715aaeu; recomp_jump(c, 0x715aafu); return;
}

void fn_00715aaf(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x715aafu; recomp_jump(c, 0x715abcu); return; }  /* 00715aaf JE 0x715abc */
    c->eip = 0x715aafu; recomp_jump(c, 0x715ab1u); return;
}

void fn_00715ab1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00715ab1 MOV ECX,EAX */
    c->eip = 0x715ab1u; recomp_jump(c, 0x715ab3u); return;
}

void fn_00715ab3(X86 *RECOMP_CTX c) {
    {   /* 00715ab3 CALL 0x72c350 */
        c->r[4] -= 4; wr32(c->r[4], 0x715ab8u);
        recomp_call(c, 0x72c350u);
    }
    c->eip = 0x715ab3u; recomp_jump(c, 0x715ab8u); return;
}

void fn_00715ab8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00715ab8 MOV ESI,EAX */
    c->eip = 0x715ab8u; recomp_jump(c, 0x715abau); return;
}

void fn_00715aba(X86 *RECOMP_CTX c) {
    c->eip = 0x715abau; recomp_jump(c, 0x715abeu); return;  /* 00715aba JMP 0x715abe */
}

void fn_00715abc(X86 *RECOMP_CTX c) {
    {   /* 00715abc XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x715abcu; recomp_jump(c, 0x715abeu); return;
}

void fn_00715abe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00715abe MOV EAX,dword ptr [ESI] */
    c->eip = 0x715abeu; recomp_jump(c, 0x715ac0u); return;
}

void fn_00715ac0(X86 *RECOMP_CTX c) {
    {   /* 00715ac0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x715ac0u; recomp_jump(c, 0x715ac1u); return;
}

void fn_00715ac1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00715ac1 MOV ECX,ESI */
    c->eip = 0x715ac1u; recomp_jump(c, 0x715ac3u); return;
}

void fn_00715ac3(X86 *RECOMP_CTX c) {
    {   /* 00715ac3 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x715ac6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x715ac3u; recomp_jump(c, 0x715ac6u); return;
}

void fn_00715ac6(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00715ac6 MOV EDI,EAX */
    c->eip = 0x715ac6u; recomp_jump(c, 0x715ac8u); return;
}

void fn_00715ac8(X86 *RECOMP_CTX c) {
    {   /* 00715ac8 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x715ac8u; recomp_jump(c, 0x715acau); return;
}

void fn_00715aca(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x715acau; recomp_jump(c, 0x715ad3u); return; }  /* 00715aca JNE 0x715ad3 */
    c->eip = 0x715acau; recomp_jump(c, 0x715accu); return;
}

void fn_00715acc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00715acc MOV EAX,dword ptr [ESI] */
    c->eip = 0x715accu; recomp_jump(c, 0x715aceu); return;
}

void fn_00715ace(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00715ace MOV ECX,ESI */
    c->eip = 0x715aceu; recomp_jump(c, 0x715ad0u); return;
}

void fn_00715ad0(X86 *RECOMP_CTX c) {
    {   /* 00715ad0 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x715ad3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x715ad0u; recomp_jump(c, 0x715ad3u); return;
}

void fn_00715ad3(X86 *RECOMP_CTX c) {
    {   /* 00715ad3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x715ad3u; recomp_jump(c, 0x715ad4u); return;
}

void fn_00715ad4(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00715ad4 MOV EAX,EDI */
    c->eip = 0x715ad4u; recomp_jump(c, 0x715ad6u); return;
}

void fn_00715ad6(X86 *RECOMP_CTX c) {
    {   /* 00715ad6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x715ad6u; recomp_jump(c, 0x715ad7u); return;
}

void fn_00715ad7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00715ad7 RET */
}

void fn_00715b22(X86 *RECOMP_CTX c) {
    {   /* 00715b22 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x715b22u; recomp_jump(c, 0x715b24u); return;
}

void fn_00715b24(X86 *RECOMP_CTX c) {
    {   /* 00715b24 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x715b24u; recomp_jump(c, 0x715b25u); return;
}

void fn_00715b25(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00715b25 MOV EDI,ECX */
    c->eip = 0x715b25u; recomp_jump(c, 0x715b27u); return;
}

void fn_00715b27(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x715b27u; recomp_jump(c, 0x715b2du); return; }  /* 00715b27 JE 0x715b2d */
    c->eip = 0x715b27u; recomp_jump(c, 0x715b29u); return;
}

void fn_00715b29(X86 *RECOMP_CTX c) {
    {   /* 00715b29 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x715b29u; recomp_jump(c, 0x715b2bu); return;
}

void fn_00715b2b(X86 *RECOMP_CTX c) {
    {   /* 00715b2b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x715b2bu; recomp_jump(c, 0x715b2cu); return;
}

void fn_00715b2c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00715b2c RET */
}

void fn_00715b2d(X86 *RECOMP_CTX c) {
    {   /* 00715b2d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x715b2du; recomp_jump(c, 0x715b2eu); return;
}

void fn_00715b2e(X86 *RECOMP_CTX c) {
    {   /* 00715b2e PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x715b2eu; recomp_jump(c, 0x715b30u); return;
}

void fn_00715b30(X86 *RECOMP_CTX c) {
    {   /* 00715b30 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x715b35u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x715b30u; recomp_jump(c, 0x715b35u); return;
}

void fn_00715b35(X86 *RECOMP_CTX c) {
    {   /* 00715b35 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x715b35u; recomp_jump(c, 0x715b37u); return;
}

void fn_00715b37(X86 *RECOMP_CTX c) {
    {   /* 00715b37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x715b37u; recomp_jump(c, 0x715b38u); return;
}

void fn_00715b38(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x715b38u; recomp_jump(c, 0x715b4bu); return; }  /* 00715b38 JE 0x715b4b */
    c->eip = 0x715b38u; recomp_jump(c, 0x715b3au); return;
}

void fn_00715b3a(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x91c490u));  /* 00715b3a MOV dword ptr [EAX],0x91c490 */
    c->eip = 0x715b3au; recomp_jump(c, 0x715b40u); return;
}

void fn_00715b40(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 00715b40 MOV dword ptr [EAX + 0x4],0x1 */
    c->eip = 0x715b40u; recomp_jump(c, 0x715b47u); return;
}

void fn_00715b47(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00715b47 MOV ESI,EAX */
    c->eip = 0x715b47u; recomp_jump(c, 0x715b49u); return;
}

void fn_00715b49(X86 *RECOMP_CTX c) {
    c->eip = 0x715b49u; recomp_jump(c, 0x715b4du); return;  /* 00715b49 JMP 0x715b4d */
}

void fn_00715b4b(X86 *RECOMP_CTX c) {
    {   /* 00715b4b XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x715b4bu; recomp_jump(c, 0x715b4du); return;
}

void fn_00715b4d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00715b4d MOV EAX,dword ptr [ESI] */
    c->eip = 0x715b4du; recomp_jump(c, 0x715b4fu); return;
}

void fn_00715b4f(X86 *RECOMP_CTX c) {
    {   /* 00715b4f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x715b4fu; recomp_jump(c, 0x715b50u); return;
}

void fn_00715b50(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00715b50 MOV ECX,ESI */
    c->eip = 0x715b50u; recomp_jump(c, 0x715b52u); return;
}

void fn_00715b52(X86 *RECOMP_CTX c) {
    {   /* 00715b52 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x715b55u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x715b52u; recomp_jump(c, 0x715b55u); return;
}

void fn_00715b55(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00715b55 MOV EDI,EAX */
    c->eip = 0x715b55u; recomp_jump(c, 0x715b57u); return;
}

void fn_00715b57(X86 *RECOMP_CTX c) {
    {   /* 00715b57 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x715b57u; recomp_jump(c, 0x715b59u); return;
}

void fn_00715b59(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x715b59u; recomp_jump(c, 0x715b62u); return; }  /* 00715b59 JNE 0x715b62 */
    c->eip = 0x715b59u; recomp_jump(c, 0x715b5bu); return;
}

void fn_00715b5b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00715b5b MOV EAX,dword ptr [ESI] */
    c->eip = 0x715b5bu; recomp_jump(c, 0x715b5du); return;
}

void fn_00715b5d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00715b5d MOV ECX,ESI */
    c->eip = 0x715b5du; recomp_jump(c, 0x715b5fu); return;
}

void fn_00715b5f(X86 *RECOMP_CTX c) {
    {   /* 00715b5f CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x715b62u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x715b5fu; recomp_jump(c, 0x715b62u); return;
}

void fn_00715b62(X86 *RECOMP_CTX c) {
    {   /* 00715b62 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x715b62u; recomp_jump(c, 0x715b63u); return;
}

void fn_00715b63(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00715b63 MOV EAX,EDI */
    c->eip = 0x715b63u; recomp_jump(c, 0x715b65u); return;
}

void fn_00715b65(X86 *RECOMP_CTX c) {
    {   /* 00715b65 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x715b65u; recomp_jump(c, 0x715b66u); return;
}

void fn_00715b66(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00715b66 RET */
}

void fn_00715da8(X86 *RECOMP_CTX c) {
    {   /* 00715da8 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x715da8u; recomp_jump(c, 0x715daau); return;
}

void fn_00715daa(X86 *RECOMP_CTX c) {
    {   /* 00715daa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x715daau; recomp_jump(c, 0x715dabu); return;
}

void fn_00715dab(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00715dab MOV EDI,ECX */
    c->eip = 0x715dabu; recomp_jump(c, 0x715dadu); return;
}

void fn_00715dad(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x715dadu; recomp_jump(c, 0x715db3u); return; }  /* 00715dad JE 0x715db3 */
    c->eip = 0x715dadu; recomp_jump(c, 0x715dafu); return;
}

void fn_00715daf(X86 *RECOMP_CTX c) {
    {   /* 00715daf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x715dafu; recomp_jump(c, 0x715db1u); return;
}

void fn_00715db1(X86 *RECOMP_CTX c) {
    {   /* 00715db1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x715db1u; recomp_jump(c, 0x715db2u); return;
}

void fn_00715db2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00715db2 RET */
}

void fn_00715db3(X86 *RECOMP_CTX c) {
    {   /* 00715db3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x715db3u; recomp_jump(c, 0x715db4u); return;
}

void fn_00715db4(X86 *RECOMP_CTX c) {
    {   /* 00715db4 PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x715db4u; recomp_jump(c, 0x715db6u); return;
}

void fn_00715db6(X86 *RECOMP_CTX c) {
    {   /* 00715db6 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x715dbbu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x715db6u; recomp_jump(c, 0x715dbbu); return;
}

void fn_00715dbb(X86 *RECOMP_CTX c) {
    {   /* 00715dbb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x715dbbu; recomp_jump(c, 0x715dbdu); return;
}

void fn_00715dbd(X86 *RECOMP_CTX c) {
    {   /* 00715dbd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x715dbdu; recomp_jump(c, 0x715dbeu); return;
}

void fn_00715dbe(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x715dbeu; recomp_jump(c, 0x715dcbu); return; }  /* 00715dbe JE 0x715dcb */
    c->eip = 0x715dbeu; recomp_jump(c, 0x715dc0u); return;
}

void fn_00715dc0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00715dc0 MOV ECX,EAX */
    c->eip = 0x715dc0u; recomp_jump(c, 0x715dc2u); return;
}

void fn_00715dc2(X86 *RECOMP_CTX c) {
    {   /* 00715dc2 CALL 0x72e640 */
        c->r[4] -= 4; wr32(c->r[4], 0x715dc7u);
        recomp_call(c, 0x72e640u);
    }
    c->eip = 0x715dc2u; recomp_jump(c, 0x715dc7u); return;
}

void fn_00715dc7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00715dc7 MOV ESI,EAX */
    c->eip = 0x715dc7u; recomp_jump(c, 0x715dc9u); return;
}

void fn_00715dc9(X86 *RECOMP_CTX c) {
    c->eip = 0x715dc9u; recomp_jump(c, 0x715dcdu); return;  /* 00715dc9 JMP 0x715dcd */
}

void fn_00715dcb(X86 *RECOMP_CTX c) {
    {   /* 00715dcb XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x715dcbu; recomp_jump(c, 0x715dcdu); return;
}

void fn_00715dcd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00715dcd MOV EAX,dword ptr [ESI] */
    c->eip = 0x715dcdu; recomp_jump(c, 0x715dcfu); return;
}

void fn_00715dcf(X86 *RECOMP_CTX c) {
    {   /* 00715dcf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x715dcfu; recomp_jump(c, 0x715dd0u); return;
}

void fn_00715dd0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00715dd0 MOV ECX,ESI */
    c->eip = 0x715dd0u; recomp_jump(c, 0x715dd2u); return;
}

void fn_00715dd2(X86 *RECOMP_CTX c) {
    {   /* 00715dd2 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x715dd5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x715dd2u; recomp_jump(c, 0x715dd5u); return;
}

void fn_00715dd5(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00715dd5 MOV EDI,EAX */
    c->eip = 0x715dd5u; recomp_jump(c, 0x715dd7u); return;
}

void fn_00715dd7(X86 *RECOMP_CTX c) {
    {   /* 00715dd7 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x715dd7u; recomp_jump(c, 0x715dd9u); return;
}

void fn_00715dd9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x715dd9u; recomp_jump(c, 0x715de2u); return; }  /* 00715dd9 JNE 0x715de2 */
    c->eip = 0x715dd9u; recomp_jump(c, 0x715ddbu); return;
}

void fn_00715ddb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00715ddb MOV EAX,dword ptr [ESI] */
    c->eip = 0x715ddbu; recomp_jump(c, 0x715dddu); return;
}

void fn_00715ddd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00715ddd MOV ECX,ESI */
    c->eip = 0x715dddu; recomp_jump(c, 0x715ddfu); return;
}

void fn_00715ddf(X86 *RECOMP_CTX c) {
    {   /* 00715ddf CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x715de2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x715ddfu; recomp_jump(c, 0x715de2u); return;
}

void fn_00715de2(X86 *RECOMP_CTX c) {
    {   /* 00715de2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x715de2u; recomp_jump(c, 0x715de3u); return;
}

void fn_00715de3(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00715de3 MOV EAX,EDI */
    c->eip = 0x715de3u; recomp_jump(c, 0x715de5u); return;
}

void fn_00715de5(X86 *RECOMP_CTX c) {
    {   /* 00715de5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x715de5u; recomp_jump(c, 0x715de6u); return;
}

void fn_00715de6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00715de6 RET */
}

void fn_00716108(X86 *RECOMP_CTX c) {
    {   /* 00716108 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x716108u; recomp_jump(c, 0x71610au); return;
}

void fn_0071610a(X86 *RECOMP_CTX c) {
    {   /* 0071610a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x71610au; recomp_jump(c, 0x71610bu); return;
}

void fn_0071610b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0071610b MOV EDI,ECX */
    c->eip = 0x71610bu; recomp_jump(c, 0x71610du); return;
}

void fn_0071610d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x71610du; recomp_jump(c, 0x716113u); return; }  /* 0071610d JE 0x716113 */
    c->eip = 0x71610du; recomp_jump(c, 0x71610fu); return;
}

void fn_0071610f(X86 *RECOMP_CTX c) {
    {   /* 0071610f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x71610fu; recomp_jump(c, 0x716111u); return;
}

void fn_00716111(X86 *RECOMP_CTX c) {
    {   /* 00716111 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x716111u; recomp_jump(c, 0x716112u); return;
}

void fn_00716112(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00716112 RET */
}

void fn_00716113(X86 *RECOMP_CTX c) {
    {   /* 00716113 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x716113u; recomp_jump(c, 0x716114u); return;
}

void fn_00716114(X86 *RECOMP_CTX c) {
    {   /* 00716114 PUSH 0x5c */
        uint32_t v_ = 0x5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x716114u; recomp_jump(c, 0x716116u); return;
}

void fn_00716116(X86 *RECOMP_CTX c) {
    {   /* 00716116 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x71611bu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x716116u; recomp_jump(c, 0x71611bu); return;
}

void fn_0071611b(X86 *RECOMP_CTX c) {
    {   /* 0071611b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x71611bu; recomp_jump(c, 0x71611du); return;
}

void fn_0071611d(X86 *RECOMP_CTX c) {
    {   /* 0071611d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x71611du; recomp_jump(c, 0x71611eu); return;
}

void fn_0071611e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x71611eu; recomp_jump(c, 0x71612bu); return; }  /* 0071611e JE 0x71612b */
    c->eip = 0x71611eu; recomp_jump(c, 0x716120u); return;
}

void fn_00716120(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00716120 MOV ECX,EAX */
    c->eip = 0x716120u; recomp_jump(c, 0x716122u); return;
}

void fn_00716122(X86 *RECOMP_CTX c) {
    {   /* 00716122 CALL 0x730b30 */
        c->r[4] -= 4; wr32(c->r[4], 0x716127u);
        recomp_call(c, 0x730b30u);
    }
    c->eip = 0x716122u; recomp_jump(c, 0x716127u); return;
}

void fn_00716127(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00716127 MOV ESI,EAX */
    c->eip = 0x716127u; recomp_jump(c, 0x716129u); return;
}

void fn_00716129(X86 *RECOMP_CTX c) {
    c->eip = 0x716129u; recomp_jump(c, 0x71612du); return;  /* 00716129 JMP 0x71612d */
}

void fn_0071612b(X86 *RECOMP_CTX c) {
    {   /* 0071612b XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x71612bu; recomp_jump(c, 0x71612du); return;
}

void fn_0071612d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0071612d MOV EAX,dword ptr [ESI] */
    c->eip = 0x71612du; recomp_jump(c, 0x71612fu); return;
}

void fn_0071612f(X86 *RECOMP_CTX c) {
    {   /* 0071612f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x71612fu; recomp_jump(c, 0x716130u); return;
}

void fn_00716130(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00716130 MOV ECX,ESI */
    c->eip = 0x716130u; recomp_jump(c, 0x716132u); return;
}

void fn_00716132(X86 *RECOMP_CTX c) {
    {   /* 00716132 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x716135u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x716132u; recomp_jump(c, 0x716135u); return;
}

void fn_00716135(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00716135 MOV EDI,EAX */
    c->eip = 0x716135u; recomp_jump(c, 0x716137u); return;
}

void fn_00716137(X86 *RECOMP_CTX c) {
    {   /* 00716137 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x716137u; recomp_jump(c, 0x716139u); return;
}

void fn_00716139(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x716139u; recomp_jump(c, 0x716142u); return; }  /* 00716139 JNE 0x716142 */
    c->eip = 0x716139u; recomp_jump(c, 0x71613bu); return;
}

void fn_0071613b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0071613b MOV EAX,dword ptr [ESI] */
    c->eip = 0x71613bu; recomp_jump(c, 0x71613du); return;
}

void fn_0071613d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0071613d MOV ECX,ESI */
    c->eip = 0x71613du; recomp_jump(c, 0x71613fu); return;
}

void fn_0071613f(X86 *RECOMP_CTX c) {
    {   /* 0071613f CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x716142u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x71613fu; recomp_jump(c, 0x716142u); return;
}

void fn_00716142(X86 *RECOMP_CTX c) {
    {   /* 00716142 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x716142u; recomp_jump(c, 0x716143u); return;
}

void fn_00716143(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00716143 MOV EAX,EDI */
    c->eip = 0x716143u; recomp_jump(c, 0x716145u); return;
}

void fn_00716145(X86 *RECOMP_CTX c) {
    {   /* 00716145 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x716145u; recomp_jump(c, 0x716146u); return;
}

void fn_00716146(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00716146 RET */
}

void fn_0071be40(X86 *RECOMP_CTX c) {
    {   /* 0071be40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x71be40u; recomp_jump(c, 0x71be41u); return;
}

void fn_0071be41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0071be41 MOV EBP,ESP */
    c->eip = 0x71be41u; recomp_jump(c, 0x71be43u); return;
}

void fn_0071be43(X86 *RECOMP_CTX c) {
    {   /* 0071be43 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x71be43u; recomp_jump(c, 0x71be45u); return;
}

void fn_0071be45(X86 *RECOMP_CTX c) {
    {   /* 0071be45 PUSH 0x8405b0 */
        uint32_t v_ = 0x8405b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x71be45u; recomp_jump(c, 0x71be4au); return;
}

void fn_0071be4a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0071be4a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x71be4au; recomp_jump(c, 0x71be50u); return;
}

void fn_0071be50(X86 *RECOMP_CTX c) {
    {   /* 0071be50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x71be50u; recomp_jump(c, 0x71be51u); return;
}

void fn_0071be51(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 0071be51 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x71be51u; recomp_jump(c, 0x71be58u); return;
}

void fn_0071be58(X86 *RECOMP_CTX c) {
    {   /* 0071be58 SUB ESP,0x24 */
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
    c->eip = 0x71be58u; recomp_jump(c, 0x71be5bu); return;
}

void fn_0071be5b(X86 *RECOMP_CTX c) {
    {   /* 0071be5b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x71be5bu; recomp_jump(c, 0x71be5cu); return;
}

void fn_0071be5c(X86 *RECOMP_CTX c) {
    {   /* 0071be5c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x71be5cu; recomp_jump(c, 0x71be5du); return;
}

void fn_0071be5d(X86 *RECOMP_CTX c) {
    {   /* 0071be5d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x71be5du; recomp_jump(c, 0x71be5eu); return;
}

void fn_0071be5e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0071be5e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x71be5eu; recomp_jump(c, 0x71be61u); return;
}

void fn_0071be61(X86 *RECOMP_CTX c) {
    {   /* 0071be61 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x71be61u; recomp_jump(c, 0x71be63u); return;
}

void fn_0071be63(X86 *RECOMP_CTX c) {
    {   /* 0071be63 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x71be68u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x71be63u; recomp_jump(c, 0x71be68u); return;
}

void fn_0071be68(X86 *RECOMP_CTX c) {
    {   /* 0071be68 ADD ESP,0x4 */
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
    c->eip = 0x71be68u; recomp_jump(c, 0x71be6bu); return;
}

void fn_0071be6b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0071be6b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x71be6bu; recomp_jump(c, 0x71be6eu); return;
}

void fn_0071be6e(X86 *RECOMP_CTX c) {
    {   /* 0071be6e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x71be6eu; recomp_jump(c, 0x71be70u); return;
}

void fn_0071be70(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0071be70 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x71be70u; recomp_jump(c, 0x71be73u); return;
}

void fn_0071be73(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 0071be73 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x71be73u; recomp_jump(c, 0x71be76u); return;
}

void fn_0071be76(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0071be76 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x71be76u; recomp_jump(c, 0x71be79u); return;
}

void fn_0071be79(X86 *RECOMP_CTX c) {
    {   /* 0071be79 CMP EAX,EDX */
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
    c->eip = 0x71be79u; recomp_jump(c, 0x71be7bu); return;
}

void fn_0071be7b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x71be7bu; recomp_jump(c, 0x71be7fu); return; }  /* 0071be7b JE 0x71be7f */
    c->eip = 0x71be7bu; recomp_jump(c, 0x71be7du); return;
}

void fn_0071be7d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0071be7d MOV dword ptr [EAX],EDX */
    c->eip = 0x71be7du; recomp_jump(c, 0x71be7fu); return;
}

void fn_0071be7f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 0071be7f MOV EBX,0x1 */
    c->eip = 0x71be7fu; recomp_jump(c, 0x71be84u); return;
}

void fn_0071be84(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0071be84 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x71be84u; recomp_jump(c, 0x71be87u); return;
}

void fn_0071be87(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 0071be87 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x71be87u; recomp_jump(c, 0x71be8au); return;
}

void fn_0071be8a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0071be8a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x71be8au; recomp_jump(c, 0x71be8du); return;
}

void fn_0071be8d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0071be8d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x71be8du; recomp_jump(c, 0x71be90u); return;
}

void fn_0071be90(X86 *RECOMP_CTX c) {
    {   /* 0071be90 CMP ECX,EDX */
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
    c->eip = 0x71be90u; recomp_jump(c, 0x71be92u); return;
}

void fn_0071be92(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x71be92u; recomp_jump(c, 0x71be96u); return; }  /* 0071be92 JE 0x71be96 */
    c->eip = 0x71be92u; recomp_jump(c, 0x71be94u); return;
}

void fn_0071be94(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0071be94 MOV dword ptr [ECX],EDX */
    c->eip = 0x71be94u; recomp_jump(c, 0x71be96u); return;
}

void fn_0071be96(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 0071be96 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x71be96u; recomp_jump(c, 0x71be9du); return;
}

void fn_0071be9d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 0071be9d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x71be9du; recomp_jump(c, 0x71bea0u); return;
}

void fn_0071bea0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 0071bea0 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x71bea0u; recomp_jump(c, 0x71bea3u); return;
}

void fn_0071bea3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 0071bea3 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x71bea3u; recomp_jump(c, 0x71bea6u); return;
}

void fn_0071bea6(X86 *RECOMP_CTX c) {
    {   /* 0071bea6 CMP ECX,EDX */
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
    c->eip = 0x71bea6u; recomp_jump(c, 0x71bea8u); return;
}

void fn_0071bea8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x71bea8u; recomp_jump(c, 0x71beacu); return; }  /* 0071bea8 JE 0x71beac */
    c->eip = 0x71bea8u; recomp_jump(c, 0x71beaau); return;
}

void fn_0071beaa(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0071beaa MOV dword ptr [ECX],EDX */
    c->eip = 0x71beaau; recomp_jump(c, 0x71beacu); return;
}

void fn_0071beac(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0071beac MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x71beacu; recomp_jump(c, 0x71beb3u); return;
}

void fn_0071beb3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x14u), (uint8_t)((uint8_t)c->r[3]));  /* 0071beb3 MOV byte ptr [EAX + 0x14],BL */
    c->eip = 0x71beb3u; recomp_jump(c, 0x71beb6u); return;
}

void fn_0071beb6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)((uint8_t)c->r[2]));  /* 0071beb6 MOV byte ptr [EAX + 0x15],DL */
    c->eip = 0x71beb6u; recomp_jump(c, 0x71beb9u); return;
}

void fn_0071beb9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0071beb9 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x71beb9u; recomp_jump(c, 0x71bebcu); return;
}

void fn_0071bebc(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0071bebc MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x71bebcu; recomp_jump(c, 0x71bec3u); return;
}

void fn_0071bec3(X86 *RECOMP_CTX c) {
    {   /* 0071bec3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x71bec3u; recomp_jump(c, 0x71bec4u); return;
}

void fn_0071bec4(X86 *RECOMP_CTX c) {
    {   /* 0071bec4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x71bec4u; recomp_jump(c, 0x71bec5u); return;
}

void fn_0071bec5(X86 *RECOMP_CTX c) {
    {   /* 0071bec5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x71bec5u; recomp_jump(c, 0x71bec6u); return;
}

void fn_0071bec6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0071bec6 MOV ESP,EBP */
    c->eip = 0x71bec6u; recomp_jump(c, 0x71bec8u); return;
}

void fn_0071bec8(X86 *RECOMP_CTX c) {
    {   /* 0071bec8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x71bec8u; recomp_jump(c, 0x71bec9u); return;
}

void fn_0071bec9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0071bec9 RET */
}

void fn_0071d040(X86 *RECOMP_CTX c) {
    {   /* 0071d040 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x71d040u; recomp_jump(c, 0x71d041u); return;
}

void fn_0071d041(X86 *RECOMP_CTX c) {
    {   /* 0071d041 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x71d041u; recomp_jump(c, 0x71d042u); return;
}

void fn_0071d042(X86 *RECOMP_CTX c) {
    {   /* 0071d042 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x71d042u; recomp_jump(c, 0x71d043u); return;
}

void fn_0071d043(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0071d043 MOV ESI,ECX */
    c->eip = 0x71d043u; recomp_jump(c, 0x71d045u); return;
}

void fn_0071d045(X86 *RECOMP_CTX c) {
    {   /* 0071d045 CALL 0x720e50 */
        c->r[4] -= 4; wr32(c->r[4], 0x71d04au);
        recomp_call(c, 0x720e50u);
    }
    c->eip = 0x71d045u; recomp_jump(c, 0x71d04au); return;
}

void fn_0071d04a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8ac144u));  /* 0071d04a MOV dword ptr [ESI + 0x8],0x8ac144 */
    c->eip = 0x71d04au; recomp_jump(c, 0x71d051u); return;
}

void fn_0071d051(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xcu);  /* 0071d051 LEA ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x71d051u; recomp_jump(c, 0x71d054u); return;
}

void fn_0071d054(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x91f438u));  /* 0071d054 MOV dword ptr [ESI],0x91f438 */
    c->eip = 0x71d054u; recomp_jump(c, 0x71d05au); return;
}

void fn_0071d05a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x91f420u));  /* 0071d05a MOV dword ptr [ESI + 0x8],0x91f420 */
    c->eip = 0x71d05au; recomp_jump(c, 0x71d061u); return;
}

void fn_0071d061(X86 *RECOMP_CTX c) {
    {   /* 0071d061 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x71d067u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x71d061u; recomp_jump(c, 0x71d067u); return;
}

void fn_0071d067(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x28u);  /* 0071d067 LEA ECX,dword ptr [ESI + 0x28] */
    c->eip = 0x71d067u; recomp_jump(c, 0x71d06au); return;
}

void fn_0071d06a(X86 *RECOMP_CTX c) {
    {   /* 0071d06a CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x71d070u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x71d06au; recomp_jump(c, 0x71d070u); return;
}

void fn_0071d070(X86 *RECOMP_CTX c) {
    {   /* 0071d070 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x71d070u; recomp_jump(c, 0x71d072u); return;
}

void fn_0071d072(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x4cu);  /* 0071d072 LEA EDI,dword ptr [ESI + 0x4c] */
    c->eip = 0x71d072u; recomp_jump(c, 0x71d075u); return;
}

void fn_0071d075(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0071d075 MOV ECX,EDI */
    c->eip = 0x71d075u; recomp_jump(c, 0x71d077u); return;
}

void fn_0071d077(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[3]));  /* 0071d077 MOV dword ptr [ESI + 0x44],EBX */
    c->eip = 0x71d077u; recomp_jump(c, 0x71d07au); return;
}

void fn_0071d07a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[3]));  /* 0071d07a MOV dword ptr [ESI + 0x48],EBX */
    c->eip = 0x71d07au; recomp_jump(c, 0x71d07du); return;
}

void fn_0071d07d(X86 *RECOMP_CTX c) {
    {   /* 0071d07d CALL 0x71be40 */
        c->r[4] -= 4; wr32(c->r[4], 0x71d082u);
        recomp_call(c, 0x71be40u);
    }
    c->eip = 0x71d07du; recomp_jump(c, 0x71d082u); return;
}

void fn_0071d082(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 0071d082 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x71d082u; recomp_jump(c, 0x71d085u); return;
}

void fn_0071d085(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 0071d085 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x71d085u; recomp_jump(c, 0x71d089u); return;
}

void fn_0071d089(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0071d089 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x71d089u; recomp_jump(c, 0x71d08cu); return;
}

void fn_0071d08c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 0071d08c MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x71d08cu; recomp_jump(c, 0x71d08fu); return;
}

void fn_0071d08f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0071d08f MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x71d08fu; recomp_jump(c, 0x71d092u); return;
}

void fn_0071d092(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0071d092 MOV dword ptr [EAX],EAX */
    c->eip = 0x71d092u; recomp_jump(c, 0x71d094u); return;
}

void fn_0071d094(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0071d094 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x71d094u; recomp_jump(c, 0x71d097u); return;
}

void fn_0071d097(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 0071d097 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x71d097u; recomp_jump(c, 0x71d09au); return;
}

void fn_0071d09a(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 0071d09a MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x71d09au; recomp_jump(c, 0x71d09du); return;
}

void fn_0071d09d(X86 *RECOMP_CTX c) {
    {   /* 0071d09d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x71d09du; recomp_jump(c, 0x71d09eu); return;
}

void fn_0071d09e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[3]));  /* 0071d09e MOV dword ptr [ESI + 0x5c],EBX */
    c->eip = 0x71d09eu; recomp_jump(c, 0x71d0a1u); return;
}

void fn_0071d0a1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(0x3f800000u));  /* 0071d0a1 MOV dword ptr [ESI + 0x58],0x3f800000 */
    c->eip = 0x71d0a1u; recomp_jump(c, 0x71d0a8u); return;
}

void fn_0071d0a8(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0071d0a8 MOV EAX,ESI */
    c->eip = 0x71d0a8u; recomp_jump(c, 0x71d0aau); return;
}

void fn_0071d0aa(X86 *RECOMP_CTX c) {
    {   /* 0071d0aa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x71d0aau; recomp_jump(c, 0x71d0abu); return;
}

void fn_0071d0ab(X86 *RECOMP_CTX c) {
    {   /* 0071d0ab POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x71d0abu; recomp_jump(c, 0x71d0acu); return;
}

void fn_0071d0ac(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0071d0ac RET */
}

void fn_00720e50(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 00720e50 MOV EAX,ECX */
    c->eip = 0x720e50u; recomp_jump(c, 0x720e52u); return;
}

void fn_00720e52(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x91ff28u));  /* 00720e52 MOV dword ptr [EAX],0x91ff28 */
    c->eip = 0x720e52u; recomp_jump(c, 0x720e58u); return;
}

void fn_00720e58(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x0u));  /* 00720e58 MOV dword ptr [EAX + 0x4],0x0 */
    c->eip = 0x720e58u; recomp_jump(c, 0x720e5fu); return;
}

void fn_00720e5f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00720e5f RET */
}

void fn_00722170(X86 *RECOMP_CTX c) {
    {   /* 00722170 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x722170u; recomp_jump(c, 0x722171u); return;
}

void fn_00722171(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00722171 MOV EBP,ESP */
    c->eip = 0x722171u; recomp_jump(c, 0x722173u); return;
}

void fn_00722173(X86 *RECOMP_CTX c) {
    {   /* 00722173 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x722173u; recomp_jump(c, 0x722175u); return;
}

void fn_00722175(X86 *RECOMP_CTX c) {
    {   /* 00722175 PUSH 0x8405f0 */
        uint32_t v_ = 0x8405f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x722175u; recomp_jump(c, 0x72217au); return;
}

void fn_0072217a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0072217a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x72217au; recomp_jump(c, 0x722180u); return;
}

void fn_00722180(X86 *RECOMP_CTX c) {
    {   /* 00722180 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x722180u; recomp_jump(c, 0x722181u); return;
}

void fn_00722181(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 00722181 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x722181u; recomp_jump(c, 0x722188u); return;
}

void fn_00722188(X86 *RECOMP_CTX c) {
    {   /* 00722188 SUB ESP,0x8 */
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
    c->eip = 0x722188u; recomp_jump(c, 0x72218bu); return;
}

void fn_0072218b(X86 *RECOMP_CTX c) {
    {   /* 0072218b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72218bu; recomp_jump(c, 0x72218cu); return;
}

void fn_0072218c(X86 *RECOMP_CTX c) {
    {   /* 0072218c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72218cu; recomp_jump(c, 0x72218du); return;
}

void fn_0072218d(X86 *RECOMP_CTX c) {
    {   /* 0072218d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72218du; recomp_jump(c, 0x72218eu); return;
}

void fn_0072218e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0072218e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x72218eu; recomp_jump(c, 0x722191u); return;
}

void fn_00722191(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[2];  /* 00722191 MOV EBX,EDX */
    c->eip = 0x722191u; recomp_jump(c, 0x722193u); return;
}

void fn_00722193(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00722193 MOV EDI,ECX */
    c->eip = 0x722193u; recomp_jump(c, 0x722195u); return;
}

void fn_00722195(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 00722195 MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x722195u; recomp_jump(c, 0x72219cu); return;
}

void fn_0072219c(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0072219c MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x72219cu; recomp_jump(c, 0x72219fu); return;
}

void fn_0072219f(X86 *RECOMP_CTX c) {
    ;  /* 0072219f NOP */
    c->eip = 0x72219fu; recomp_jump(c, 0x7221a0u); return;
}

void fn_007221a0(X86 *RECOMP_CTX c) {
    {   /* 007221a0 CMP ESI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7221a0u; recomp_jump(c, 0x7221a3u); return;
}

void fn_007221a3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x7221a3u; recomp_jump(c, 0x7221bcu); return; }  /* 007221a3 JE 0x7221bc */
    c->eip = 0x7221a3u; recomp_jump(c, 0x7221a5u); return;
}

void fn_007221a5(X86 *RECOMP_CTX c) {
    {   /* 007221a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7221a5u; recomp_jump(c, 0x7221a6u); return;
}

void fn_007221a6(X86 *RECOMP_CTX c) {
    {   /* 007221a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7221a6u; recomp_jump(c, 0x7221a7u); return;
}

void fn_007221a7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 007221a7 MOV ECX,EBX */
    c->eip = 0x7221a7u; recomp_jump(c, 0x7221a9u); return;
}

void fn_007221a9(X86 *RECOMP_CTX c) {
    {   /* 007221a9 CALL 0x6a62e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x7221aeu);
        recomp_call(c, 0x6a62e0u);
    }
    c->eip = 0x7221a9u; recomp_jump(c, 0x7221aeu); return;
}

void fn_007221ae(X86 *RECOMP_CTX c) {
    {   /* 007221ae ADD EDI,0x8 */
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
    c->eip = 0x7221aeu; recomp_jump(c, 0x7221b1u); return;
}

void fn_007221b1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 007221b1 MOV dword ptr [EBP + -0x14],EDI */
    c->eip = 0x7221b1u; recomp_jump(c, 0x7221b4u); return;
}

void fn_007221b4(X86 *RECOMP_CTX c) {
    {   /* 007221b4 ADD ESI,0x8 */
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
    c->eip = 0x7221b4u; recomp_jump(c, 0x7221b7u); return;
}

void fn_007221b7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 007221b7 MOV dword ptr [EBP + 0x8],ESI */
    c->eip = 0x7221b7u; recomp_jump(c, 0x7221bau); return;
}

void fn_007221ba(X86 *RECOMP_CTX c) {
    c->eip = 0x7221bau; recomp_jump(c, 0x7221a0u); return;  /* 007221ba JMP 0x7221a0 */
}

void fn_007221bc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 007221bc MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x7221bcu; recomp_jump(c, 0x7221c3u); return;
}

void fn_007221c3(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 007221c3 MOV EAX,EDI */
    c->eip = 0x7221c3u; recomp_jump(c, 0x7221c5u); return;
}

void fn_007221c5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007221c5 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x7221c5u; recomp_jump(c, 0x7221c8u); return;
}

void fn_007221c8(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007221c8 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x7221c8u; recomp_jump(c, 0x7221cfu); return;
}

void fn_007221cf(X86 *RECOMP_CTX c) {
    {   /* 007221cf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x7221cfu; recomp_jump(c, 0x7221d0u); return;
}

void fn_007221d0(X86 *RECOMP_CTX c) {
    {   /* 007221d0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x7221d0u; recomp_jump(c, 0x7221d1u); return;
}

void fn_007221d1(X86 *RECOMP_CTX c) {
    {   /* 007221d1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x7221d1u; recomp_jump(c, 0x7221d2u); return;
}

void fn_007221d2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 007221d2 MOV ESP,EBP */
    c->eip = 0x7221d2u; recomp_jump(c, 0x7221d4u); return;
}

void fn_007221d4(X86 *RECOMP_CTX c) {
    {   /* 007221d4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x7221d4u; recomp_jump(c, 0x7221d5u); return;
}

void fn_007221d5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007221d5 RET 0xc */
}

void fn_007224a0(X86 *RECOMP_CTX c) {
    {   /* 007224a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7224a0u; recomp_jump(c, 0x7224a1u); return;
}

void fn_007224a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 007224a1 MOV EBP,ESP */
    c->eip = 0x7224a1u; recomp_jump(c, 0x7224a3u); return;
}

void fn_007224a3(X86 *RECOMP_CTX c) {
    {   /* 007224a3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7224a3u; recomp_jump(c, 0x7224a5u); return;
}

void fn_007224a5(X86 *RECOMP_CTX c) {
    {   /* 007224a5 PUSH 0x840610 */
        uint32_t v_ = 0x840610u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7224a5u; recomp_jump(c, 0x7224aau); return;
}

void fn_007224aa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 007224aa MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x7224aau; recomp_jump(c, 0x7224b0u); return;
}

void fn_007224b0(X86 *RECOMP_CTX c) {
    {   /* 007224b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7224b0u; recomp_jump(c, 0x7224b1u); return;
}

void fn_007224b1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 007224b1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x7224b1u; recomp_jump(c, 0x7224b8u); return;
}

void fn_007224b8(X86 *RECOMP_CTX c) {
    {   /* 007224b8 SUB ESP,0x1c */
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
    c->eip = 0x7224b8u; recomp_jump(c, 0x7224bbu); return;
}

void fn_007224bb(X86 *RECOMP_CTX c) {
    {   /* 007224bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7224bbu; recomp_jump(c, 0x7224bcu); return;
}

void fn_007224bc(X86 *RECOMP_CTX c) {
    {   /* 007224bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7224bcu; recomp_jump(c, 0x7224bdu); return;
}

void fn_007224bd(X86 *RECOMP_CTX c) {
    {   /* 007224bd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7224bdu; recomp_jump(c, 0x7224beu); return;
}

void fn_007224be(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007224be MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x7224beu; recomp_jump(c, 0x7224c1u); return;
}

void fn_007224c1(X86 *RECOMP_CTX c) {
    {   /* 007224c1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7224c1u; recomp_jump(c, 0x7224c3u); return;
}

void fn_007224c3(X86 *RECOMP_CTX c) {
    {   /* 007224c3 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x7224c8u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x7224c3u; recomp_jump(c, 0x7224c8u); return;
}

void fn_007224c8(X86 *RECOMP_CTX c) {
    {   /* 007224c8 ADD ESP,0x4 */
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
    c->eip = 0x7224c8u; recomp_jump(c, 0x7224cbu); return;
}

void fn_007224cb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007224cb MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x7224cbu; recomp_jump(c, 0x7224ceu); return;
}

void fn_007224ce(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 007224ce MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x7224ceu; recomp_jump(c, 0x7224d5u); return;
}

void fn_007224d5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007224d5 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x7224d5u; recomp_jump(c, 0x7224d8u); return;
}

void fn_007224d8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 007224d8 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x7224d8u; recomp_jump(c, 0x7224dbu); return;
}

void fn_007224db(X86 *RECOMP_CTX c) {
    {   /* 007224db TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7224dbu; recomp_jump(c, 0x7224ddu); return;
}

void fn_007224dd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x7224ddu; recomp_jump(c, 0x7224e1u); return; }  /* 007224dd JE 0x7224e1 */
    c->eip = 0x7224ddu; recomp_jump(c, 0x7224dfu); return;
}

void fn_007224df(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 007224df MOV dword ptr [EAX],EAX */
    c->eip = 0x7224dfu; recomp_jump(c, 0x7224e1u); return;
}

void fn_007224e1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 007224e1 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x7224e1u; recomp_jump(c, 0x7224e8u); return;
}

void fn_007224e8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 007224e8 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x7224e8u; recomp_jump(c, 0x7224ebu); return;
}

void fn_007224eb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 007224eb MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x7224ebu; recomp_jump(c, 0x7224eeu); return;
}

void fn_007224ee(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 007224ee MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x7224eeu; recomp_jump(c, 0x7224f1u); return;
}

void fn_007224f1(X86 *RECOMP_CTX c) {
    {   /* 007224f1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7224f1u; recomp_jump(c, 0x7224f3u); return;
}

void fn_007224f3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x7224f3u; recomp_jump(c, 0x7224f7u); return; }  /* 007224f3 JE 0x7224f7 */
    c->eip = 0x7224f3u; recomp_jump(c, 0x7224f5u); return;
}

void fn_007224f5(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 007224f5 MOV dword ptr [ECX],EAX */
    c->eip = 0x7224f5u; recomp_jump(c, 0x7224f7u); return;
}

void fn_007224f7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 007224f7 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x7224f7u; recomp_jump(c, 0x7224feu); return;
}

void fn_007224fe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007224fe MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x7224feu; recomp_jump(c, 0x722501u); return;
}

void fn_00722501(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00722501 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x722501u; recomp_jump(c, 0x722508u); return;
}

void fn_00722508(X86 *RECOMP_CTX c) {
    {   /* 00722508 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x722508u; recomp_jump(c, 0x722509u); return;
}

void fn_00722509(X86 *RECOMP_CTX c) {
    {   /* 00722509 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x722509u; recomp_jump(c, 0x72250au); return;
}

void fn_0072250a(X86 *RECOMP_CTX c) {
    {   /* 0072250a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x72250au; recomp_jump(c, 0x72250bu); return;
}

void fn_0072250b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0072250b MOV ESP,EBP */
    c->eip = 0x72250bu; recomp_jump(c, 0x72250du); return;
}

void fn_0072250d(X86 *RECOMP_CTX c) {
    {   /* 0072250d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x72250du; recomp_jump(c, 0x72250eu); return;
}

void fn_0072250e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0072250e RET */
}

void fn_007225c0(X86 *RECOMP_CTX c) {
    {   /* 007225c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7225c0u; recomp_jump(c, 0x7225c1u); return;
}

void fn_007225c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 007225c1 MOV EBP,ESP */
    c->eip = 0x7225c1u; recomp_jump(c, 0x7225c3u); return;
}

void fn_007225c3(X86 *RECOMP_CTX c) {
    {   /* 007225c3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7225c3u; recomp_jump(c, 0x7225c5u); return;
}

void fn_007225c5(X86 *RECOMP_CTX c) {
    {   /* 007225c5 PUSH 0x840630 */
        uint32_t v_ = 0x840630u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7225c5u; recomp_jump(c, 0x7225cau); return;
}

void fn_007225ca(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 007225ca MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x7225cau; recomp_jump(c, 0x7225d0u); return;
}

void fn_007225d0(X86 *RECOMP_CTX c) {
    {   /* 007225d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7225d0u; recomp_jump(c, 0x7225d1u); return;
}

void fn_007225d1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 007225d1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x7225d1u; recomp_jump(c, 0x7225d8u); return;
}

void fn_007225d8(X86 *RECOMP_CTX c) {
    {   /* 007225d8 SUB ESP,0x24 */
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
    c->eip = 0x7225d8u; recomp_jump(c, 0x7225dbu); return;
}

void fn_007225db(X86 *RECOMP_CTX c) {
    {   /* 007225db PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7225dbu; recomp_jump(c, 0x7225dcu); return;
}

void fn_007225dc(X86 *RECOMP_CTX c) {
    {   /* 007225dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7225dcu; recomp_jump(c, 0x7225ddu); return;
}

void fn_007225dd(X86 *RECOMP_CTX c) {
    {   /* 007225dd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7225ddu; recomp_jump(c, 0x7225deu); return;
}

void fn_007225de(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007225de MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x7225deu; recomp_jump(c, 0x7225e1u); return;
}

void fn_007225e1(X86 *RECOMP_CTX c) {
    {   /* 007225e1 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7225e1u; recomp_jump(c, 0x7225e3u); return;
}

void fn_007225e3(X86 *RECOMP_CTX c) {
    {   /* 007225e3 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x7225e8u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x7225e3u; recomp_jump(c, 0x7225e8u); return;
}

void fn_007225e8(X86 *RECOMP_CTX c) {
    {   /* 007225e8 ADD ESP,0x4 */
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
    c->eip = 0x7225e8u; recomp_jump(c, 0x7225ebu); return;
}

void fn_007225eb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007225eb MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x7225ebu; recomp_jump(c, 0x7225eeu); return;
}

void fn_007225ee(X86 *RECOMP_CTX c) {
    {   /* 007225ee XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7225eeu; recomp_jump(c, 0x7225f0u); return;
}

void fn_007225f0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 007225f0 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x7225f0u; recomp_jump(c, 0x7225f3u); return;
}

void fn_007225f3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 007225f3 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x7225f3u; recomp_jump(c, 0x7225f6u); return;
}

void fn_007225f6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 007225f6 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x7225f6u; recomp_jump(c, 0x7225f9u); return;
}

void fn_007225f9(X86 *RECOMP_CTX c) {
    {   /* 007225f9 CMP EAX,EDX */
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
    c->eip = 0x7225f9u; recomp_jump(c, 0x7225fbu); return;
}

void fn_007225fb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x7225fbu; recomp_jump(c, 0x7225ffu); return; }  /* 007225fb JE 0x7225ff */
    c->eip = 0x7225fbu; recomp_jump(c, 0x7225fdu); return;
}

void fn_007225fd(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 007225fd MOV dword ptr [EAX],EDX */
    c->eip = 0x7225fdu; recomp_jump(c, 0x7225ffu); return;
}

void fn_007225ff(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 007225ff MOV EBX,0x1 */
    c->eip = 0x7225ffu; recomp_jump(c, 0x722604u); return;
}

void fn_00722604(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00722604 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x722604u; recomp_jump(c, 0x722607u); return;
}

void fn_00722607(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 00722607 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x722607u; recomp_jump(c, 0x72260au); return;
}

void fn_0072260a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0072260a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x72260au; recomp_jump(c, 0x72260du); return;
}

void fn_0072260d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0072260d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x72260du; recomp_jump(c, 0x722610u); return;
}

void fn_00722610(X86 *RECOMP_CTX c) {
    {   /* 00722610 CMP ECX,EDX */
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
    c->eip = 0x722610u; recomp_jump(c, 0x722612u); return;
}

void fn_00722612(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x722612u; recomp_jump(c, 0x722616u); return; }  /* 00722612 JE 0x722616 */
    c->eip = 0x722612u; recomp_jump(c, 0x722614u); return;
}

void fn_00722614(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 00722614 MOV dword ptr [ECX],EDX */
    c->eip = 0x722614u; recomp_jump(c, 0x722616u); return;
}

void fn_00722616(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 00722616 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x722616u; recomp_jump(c, 0x72261du); return;
}

void fn_0072261d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 0072261d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x72261du; recomp_jump(c, 0x722620u); return;
}

void fn_00722620(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 00722620 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x722620u; recomp_jump(c, 0x722623u); return;
}

void fn_00722623(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 00722623 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x722623u; recomp_jump(c, 0x722626u); return;
}

void fn_00722626(X86 *RECOMP_CTX c) {
    {   /* 00722626 CMP ECX,EDX */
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
    c->eip = 0x722626u; recomp_jump(c, 0x722628u); return;
}

void fn_00722628(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x722628u; recomp_jump(c, 0x72262cu); return; }  /* 00722628 JE 0x72262c */
    c->eip = 0x722628u; recomp_jump(c, 0x72262au); return;
}

void fn_0072262a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0072262a MOV dword ptr [ECX],EDX */
    c->eip = 0x72262au; recomp_jump(c, 0x72262cu); return;
}

void fn_0072262c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0072262c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x72262cu; recomp_jump(c, 0x722633u); return;
}

void fn_00722633(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x1cu), (uint8_t)((uint8_t)c->r[3]));  /* 00722633 MOV byte ptr [EAX + 0x1c],BL */
    c->eip = 0x722633u; recomp_jump(c, 0x722636u); return;
}

void fn_00722636(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x1du), (uint8_t)((uint8_t)c->r[2]));  /* 00722636 MOV byte ptr [EAX + 0x1d],DL */
    c->eip = 0x722636u; recomp_jump(c, 0x722639u); return;
}

void fn_00722639(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00722639 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x722639u; recomp_jump(c, 0x72263cu); return;
}

void fn_0072263c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0072263c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x72263cu; recomp_jump(c, 0x722643u); return;
}

void fn_00722643(X86 *RECOMP_CTX c) {
    {   /* 00722643 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x722643u; recomp_jump(c, 0x722644u); return;
}

void fn_00722644(X86 *RECOMP_CTX c) {
    {   /* 00722644 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x722644u; recomp_jump(c, 0x722645u); return;
}

void fn_00722645(X86 *RECOMP_CTX c) {
    {   /* 00722645 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x722645u; recomp_jump(c, 0x722646u); return;
}

void fn_00722646(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00722646 MOV ESP,EBP */
    c->eip = 0x722646u; recomp_jump(c, 0x722648u); return;
}

void fn_00722648(X86 *RECOMP_CTX c) {
    {   /* 00722648 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x722648u; recomp_jump(c, 0x722649u); return;
}

void fn_00722649(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00722649 RET */
}

void fn_00722f30(X86 *RECOMP_CTX c) {
    {   /* 00722f30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x722f30u; recomp_jump(c, 0x722f31u); return;
}

void fn_00722f31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00722f31 MOV EBP,ESP */
    c->eip = 0x722f31u; recomp_jump(c, 0x722f33u); return;
}

void fn_00722f33(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00722f33 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x722f33u; recomp_jump(c, 0x722f36u); return;
}

void fn_00722f36(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 00722f36 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x722f36u; recomp_jump(c, 0x722f39u); return;
}

void fn_00722f39(X86 *RECOMP_CTX c) {
    {   /* 00722f39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x722f39u; recomp_jump(c, 0x722f3au); return;
}

void fn_00722f3a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00722f3a MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x722f3au; recomp_jump(c, 0x722f3du); return;
}

void fn_00722f3d(X86 *RECOMP_CTX c) {
    {   /* 00722f3d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x722f3du; recomp_jump(c, 0x722f3eu); return;
}

void fn_00722f3e(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 00722f3e MOV EDX,ECX */
    c->eip = 0x722f3eu; recomp_jump(c, 0x722f40u); return;
}

void fn_00722f40(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00722f40 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x722f40u; recomp_jump(c, 0x722f43u); return;
}

void fn_00722f43(X86 *RECOMP_CTX c) {
    {   /* 00722f43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x722f43u; recomp_jump(c, 0x722f44u); return;
}

void fn_00722f44(X86 *RECOMP_CTX c) {
    {   /* 00722f44 CALL 0x722170 */
        c->r[4] -= 4; wr32(c->r[4], 0x722f49u);
        recomp_call(c, 0x722170u);
    }
    c->eip = 0x722f44u; recomp_jump(c, 0x722f49u); return;
}

void fn_00722f49(X86 *RECOMP_CTX c) {
    {   /* 00722f49 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x722f49u; recomp_jump(c, 0x722f4au); return;
}

void fn_00722f4a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00722f4a RET 0xc */
}

void fn_00722f70(X86 *RECOMP_CTX c) {
    {   /* 00722f70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x722f70u; recomp_jump(c, 0x722f71u); return;
}

void fn_00722f71(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00722f71 MOV EBP,ESP */
    c->eip = 0x722f71u; recomp_jump(c, 0x722f73u); return;
}

void fn_00722f73(X86 *RECOMP_CTX c) {
    {   /* 00722f73 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x722f73u; recomp_jump(c, 0x722f75u); return;
}

void fn_00722f75(X86 *RECOMP_CTX c) {
    {   /* 00722f75 PUSH 0x840680 */
        uint32_t v_ = 0x840680u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x722f75u; recomp_jump(c, 0x722f7au); return;
}

void fn_00722f7a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 00722f7a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x722f7au; recomp_jump(c, 0x722f80u); return;
}

void fn_00722f80(X86 *RECOMP_CTX c) {
    {   /* 00722f80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x722f80u; recomp_jump(c, 0x722f81u); return;
}

void fn_00722f81(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 00722f81 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x722f81u; recomp_jump(c, 0x722f88u); return;
}

void fn_00722f88(X86 *RECOMP_CTX c) {
    {   /* 00722f88 SUB ESP,0x10 */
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
    c->eip = 0x722f88u; recomp_jump(c, 0x722f8bu); return;
}

void fn_00722f8b(X86 *RECOMP_CTX c) {
    {   /* 00722f8b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x722f8bu; recomp_jump(c, 0x722f8cu); return;
}

void fn_00722f8c(X86 *RECOMP_CTX c) {
    {   /* 00722f8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x722f8cu; recomp_jump(c, 0x722f8du); return;
}

void fn_00722f8d(X86 *RECOMP_CTX c) {
    {   /* 00722f8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x722f8du; recomp_jump(c, 0x722f8eu); return;
}

void fn_00722f8e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00722f8e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x722f8eu; recomp_jump(c, 0x722f91u); return;
}

void fn_00722f91(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[2];  /* 00722f91 MOV EBX,EDX */
    c->eip = 0x722f91u; recomp_jump(c, 0x722f93u); return;
}

void fn_00722f93(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00722f93 MOV dword ptr [EBP + -0x1c],EBX */
    c->eip = 0x722f93u; recomp_jump(c, 0x722f96u); return;
}

void fn_00722f96(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00722f96 MOV EDI,ECX */
    c->eip = 0x722f96u; recomp_jump(c, 0x722f98u); return;
}

void fn_00722f98(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00722f98 MOV dword ptr [EBP + -0x14],EDI */
    c->eip = 0x722f98u; recomp_jump(c, 0x722f9bu); return;
}

void fn_00722f9b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 00722f9b MOV dword ptr [EBP + -0x18],EDI */
    c->eip = 0x722f9bu; recomp_jump(c, 0x722f9eu); return;
}

void fn_00722f9e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 00722f9e MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x722f9eu; recomp_jump(c, 0x722fa5u); return;
}

void fn_00722fa5(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00722fa5 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x722fa5u; recomp_jump(c, 0x722fa8u); return;
}

void fn_00722fa8(X86 *RECOMP_CTX c) {
    {   /* 00722fa8 CMP ESI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x722fa8u; recomp_jump(c, 0x722fabu); return;
}

void fn_00722fab(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x722fabu; recomp_jump(c, 0x722fc4u); return; }  /* 00722fab JE 0x722fc4 */
    c->eip = 0x722fabu; recomp_jump(c, 0x722fadu); return;
}

void fn_00722fad(X86 *RECOMP_CTX c) {
    {   /* 00722fad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x722fadu; recomp_jump(c, 0x722faeu); return;
}

void fn_00722fae(X86 *RECOMP_CTX c) {
    {   /* 00722fae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x722faeu; recomp_jump(c, 0x722fafu); return;
}

void fn_00722faf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 00722faf MOV ECX,EBX */
    c->eip = 0x722fafu; recomp_jump(c, 0x722fb1u); return;
}

void fn_00722fb1(X86 *RECOMP_CTX c) {
    {   /* 00722fb1 CALL 0x6fb550 */
        c->r[4] -= 4; wr32(c->r[4], 0x722fb6u);
        recomp_call(c, 0x6fb550u);
    }
    c->eip = 0x722fb1u; recomp_jump(c, 0x722fb6u); return;
}

void fn_00722fb6(X86 *RECOMP_CTX c) {
    {   /* 00722fb6 ADD EDI,0x4 */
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
    c->eip = 0x722fb6u; recomp_jump(c, 0x722fb9u); return;
}

void fn_00722fb9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00722fb9 MOV dword ptr [EBP + -0x14],EDI */
    c->eip = 0x722fb9u; recomp_jump(c, 0x722fbcu); return;
}

void fn_00722fbc(X86 *RECOMP_CTX c) {
    {   /* 00722fbc ADD ESI,0x4 */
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
    c->eip = 0x722fbcu; recomp_jump(c, 0x722fbfu); return;
}

void fn_00722fbf(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 00722fbf MOV dword ptr [EBP + 0x8],ESI */
    c->eip = 0x722fbfu; recomp_jump(c, 0x722fc2u); return;
}

void fn_00722fc2(X86 *RECOMP_CTX c) {
    c->eip = 0x722fc2u; recomp_jump(c, 0x722fa8u); return;  /* 00722fc2 JMP 0x722fa8 */
}

void fn_00722fc4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 00722fc4 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x722fc4u; recomp_jump(c, 0x722fcbu); return;
}

void fn_00722fcb(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00722fcb MOV EAX,EDI */
    c->eip = 0x722fcbu; recomp_jump(c, 0x722fcdu); return;
}

void fn_00722fcd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00722fcd MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x722fcdu; recomp_jump(c, 0x722fd0u); return;
}

void fn_00722fd0(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00722fd0 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x722fd0u; recomp_jump(c, 0x722fd7u); return;
}

void fn_00722fd7(X86 *RECOMP_CTX c) {
    {   /* 00722fd7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x722fd7u; recomp_jump(c, 0x722fd8u); return;
}

void fn_00722fd8(X86 *RECOMP_CTX c) {
    {   /* 00722fd8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x722fd8u; recomp_jump(c, 0x722fd9u); return;
}

void fn_00722fd9(X86 *RECOMP_CTX c) {
    {   /* 00722fd9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x722fd9u; recomp_jump(c, 0x722fdau); return;
}

void fn_00722fda(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00722fda MOV ESP,EBP */
    c->eip = 0x722fdau; recomp_jump(c, 0x722fdcu); return;
}

void fn_00722fdc(X86 *RECOMP_CTX c) {
    {   /* 00722fdc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x722fdcu; recomp_jump(c, 0x722fddu); return;
}

void fn_00722fdd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00722fdd RET 0xc */
}

void fn_00723f90(X86 *RECOMP_CTX c) {
    {   /* 00723f90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x723f90u; recomp_jump(c, 0x723f91u); return;
}

void fn_00723f91(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00723f91 MOV EBP,ESP */
    c->eip = 0x723f91u; recomp_jump(c, 0x723f93u); return;
}

void fn_00723f93(X86 *RECOMP_CTX c) {
    {   /* 00723f93 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x723f93u; recomp_jump(c, 0x723f95u); return;
}

void fn_00723f95(X86 *RECOMP_CTX c) {
    {   /* 00723f95 PUSH 0x8406b0 */
        uint32_t v_ = 0x8406b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x723f95u; recomp_jump(c, 0x723f9au); return;
}

void fn_00723f9a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 00723f9a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x723f9au; recomp_jump(c, 0x723fa0u); return;
}

void fn_00723fa0(X86 *RECOMP_CTX c) {
    {   /* 00723fa0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x723fa0u; recomp_jump(c, 0x723fa1u); return;
}

void fn_00723fa1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 00723fa1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x723fa1u; recomp_jump(c, 0x723fa8u); return;
}

void fn_00723fa8(X86 *RECOMP_CTX c) {
    {   /* 00723fa8 SUB ESP,0x1c */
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
    c->eip = 0x723fa8u; recomp_jump(c, 0x723fabu); return;
}

void fn_00723fab(X86 *RECOMP_CTX c) {
    {   /* 00723fab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x723fabu; recomp_jump(c, 0x723facu); return;
}

void fn_00723fac(X86 *RECOMP_CTX c) {
    {   /* 00723fac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x723facu; recomp_jump(c, 0x723fadu); return;
}

void fn_00723fad(X86 *RECOMP_CTX c) {
    {   /* 00723fad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x723fadu; recomp_jump(c, 0x723faeu); return;
}

void fn_00723fae(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00723fae MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x723faeu; recomp_jump(c, 0x723fb1u); return;
}

void fn_00723fb1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00723fb1 MOV ESI,ECX */
    c->eip = 0x723fb1u; recomp_jump(c, 0x723fb3u); return;
}

void fn_00723fb3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 00723fb3 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x723fb3u; recomp_jump(c, 0x723fb6u); return;
}

void fn_00723fb6(X86 *RECOMP_CTX c) {
    {   /* 00723fb6 CMP EDX,0x1fffffff */
        uint32_t a_ = c->r[2], b_ = 0x1fffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x723fb6u; recomp_jump(c, 0x723fbcu); return;
}

void fn_00723fbc(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x723fbcu; recomp_jump(c, 0x723fc3u); return; }  /* 00723fbc JBE 0x723fc3 */
    c->eip = 0x723fbcu; recomp_jump(c, 0x723fbeu); return;
}

void fn_00723fbe(X86 *RECOMP_CTX c) {
    {   /* 00723fbe CALL 0x44d780 */
        c->r[4] -= 4; wr32(c->r[4], 0x723fc3u);
        recomp_call(c, 0x44d780u);
    }
    c->eip = 0x723fbeu; recomp_jump(c, 0x723fc3u); return;
}

void fn_00723fc3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00723fc3 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x723fc3u; recomp_jump(c, 0x723fc6u); return;
}

void fn_00723fc6(X86 *RECOMP_CTX c) {
    {   /* 00723fc6 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x723fc6u; recomp_jump(c, 0x723fc8u); return;
}

void fn_00723fc8(X86 *RECOMP_CTX c) {
    {   /* 00723fc8 CMP ECX,EDI */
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
    c->eip = 0x723fc8u; recomp_jump(c, 0x723fcau); return;
}

void fn_00723fca(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x723fcau; recomp_jump(c, 0x723fd0u); return; }  /* 00723fca JNE 0x723fd0 */
    c->eip = 0x723fcau; recomp_jump(c, 0x723fccu); return;
}

void fn_00723fcc(X86 *RECOMP_CTX c) {
    {   /* 00723fcc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x723fccu; recomp_jump(c, 0x723fceu); return;
}

void fn_00723fce(X86 *RECOMP_CTX c) {
    c->eip = 0x723fceu; recomp_jump(c, 0x723fd8u); return;  /* 00723fce JMP 0x723fd8 */
}

void fn_00723fd0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00723fd0 MOV EAX,dword ptr [ESI + 0xc] */
    c->eip = 0x723fd0u; recomp_jump(c, 0x723fd3u); return;
}

void fn_00723fd3(X86 *RECOMP_CTX c) {
    {   /* 00723fd3 SUB EAX,ECX */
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
    c->eip = 0x723fd3u; recomp_jump(c, 0x723fd5u); return;
}

void fn_00723fd5(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x3u);  /* 00723fd5 SAR EAX,0x3 */
    c->eip = 0x723fd5u; recomp_jump(c, 0x723fd8u); return;
}

void fn_00723fd8(X86 *RECOMP_CTX c) {
    {   /* 00723fd8 CMP EAX,EDX */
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
    c->eip = 0x723fd8u; recomp_jump(c, 0x723fdau); return;
}

void fn_00723fda(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x723fdau; recomp_jump(c, 0x724047u); return; }  /* 00723fda JAE 0x724047 */
    c->eip = 0x723fdau; recomp_jump(c, 0x723fdcu); return;
}

void fn_00723fdc(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2] * 8u;  /* 00723fdc LEA EAX,dword ptr [EDX*0x8] */
    c->eip = 0x723fdcu; recomp_jump(c, 0x723fe3u); return;
}

void fn_00723fe3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00723fe3 MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x723fe3u; recomp_jump(c, 0x723fe6u); return;
}

void fn_00723fe6(X86 *RECOMP_CTX c) {
    {   /* 00723fe6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x723fe6u; recomp_jump(c, 0x723fe7u); return;
}

void fn_00723fe7(X86 *RECOMP_CTX c) {
    {   /* 00723fe7 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x723fecu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x723fe7u; recomp_jump(c, 0x723fecu); return;
}

void fn_00723fec(X86 *RECOMP_CTX c) {
    {   /* 00723fec ADD ESP,0x4 */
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
    c->eip = 0x723fecu; recomp_jump(c, 0x723fefu); return;
}

void fn_00723fef(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 00723fef MOV EBX,EAX */
    c->eip = 0x723fefu; recomp_jump(c, 0x723ff1u); return;
}

void fn_00723ff1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00723ff1 MOV dword ptr [EBP + -0x18],EBX */
    c->eip = 0x723ff1u; recomp_jump(c, 0x723ff4u); return;
}

void fn_00723ff4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00723ff4 MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x723ff4u; recomp_jump(c, 0x723ff7u); return;
}

void fn_00723ff7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00723ff7 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x723ff7u; recomp_jump(c, 0x723ffau); return;
}

void fn_00723ffa(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00723ffa MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x723ffau; recomp_jump(c, 0x723ffdu); return;
}

void fn_00723ffd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00723ffd MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x723ffdu; recomp_jump(c, 0x724000u); return;
}

void fn_00724000(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00724000 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x724000u; recomp_jump(c, 0x724003u); return;
}

void fn_00724003(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 00724003 MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x724003u; recomp_jump(c, 0x724006u); return;
}

void fn_00724006(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 00724006 MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x724006u; recomp_jump(c, 0x724009u); return;
}

void fn_00724009(X86 *RECOMP_CTX c) {
    {   /* 00724009 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x724009u; recomp_jump(c, 0x72400au); return;
}

void fn_0072400a(X86 *RECOMP_CTX c) {
    {   /* 0072400a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72400au; recomp_jump(c, 0x72400bu); return;
}

void fn_0072400b(X86 *RECOMP_CTX c) {
    {   /* 0072400b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72400bu; recomp_jump(c, 0x72400cu); return;
}

void fn_0072400c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0072400c MOV ECX,ESI */
    c->eip = 0x72400cu; recomp_jump(c, 0x72400eu); return;
}

void fn_0072400e(X86 *RECOMP_CTX c) {
    {   /* 0072400e CALL 0x722f30 */
        c->r[4] -= 4; wr32(c->r[4], 0x724013u);
        recomp_call(c, 0x722f30u);
    }
    c->eip = 0x72400eu; recomp_jump(c, 0x724013u); return;
}

void fn_00724013(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 00724013 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x724013u; recomp_jump(c, 0x72401au); return;
}

void fn_0072401a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0072401a MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x72401au; recomp_jump(c, 0x72401du); return;
}

void fn_0072401d(X86 *RECOMP_CTX c) {
    {   /* 0072401d CMP EAX,EDI */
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
    c->eip = 0x72401du; recomp_jump(c, 0x72401fu); return;
}

void fn_0072401f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x72401fu; recomp_jump(c, 0x724029u); return; }  /* 0072401f JE 0x724029 */
    c->eip = 0x72401fu; recomp_jump(c, 0x724021u); return;
}

void fn_00724021(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0x8u));  /* 00724021 MOV EDI,dword ptr [ESI + 0x8] */
    c->eip = 0x724021u; recomp_jump(c, 0x724024u); return;
}

void fn_00724024(X86 *RECOMP_CTX c) {
    {   /* 00724024 SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    c->eip = 0x724024u; recomp_jump(c, 0x724026u); return;
}

void fn_00724026(X86 *RECOMP_CTX c) {
    c->r[7] = sar32_f(c, c->r[7], 0x3u);  /* 00724026 SAR EDI,0x3 */
    c->eip = 0x724026u; recomp_jump(c, 0x724029u); return;
}

void fn_00724029(X86 *RECOMP_CTX c) {
    {   /* 00724029 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x724029u; recomp_jump(c, 0x72402bu); return;
}

void fn_0072402b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x72402bu; recomp_jump(c, 0x724036u); return; }  /* 0072402b JE 0x724036 */
    c->eip = 0x72402bu; recomp_jump(c, 0x72402du); return;
}

void fn_0072402d(X86 *RECOMP_CTX c) {
    {   /* 0072402d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72402du; recomp_jump(c, 0x72402eu); return;
}

void fn_0072402e(X86 *RECOMP_CTX c) {
    {   /* 0072402e CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x724033u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x72402eu; recomp_jump(c, 0x724033u); return;
}

void fn_00724033(X86 *RECOMP_CTX c) {
    {   /* 00724033 ADD ESP,0x4 */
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
    c->eip = 0x724033u; recomp_jump(c, 0x724036u); return;
}

void fn_00724036(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00724036 MOV EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x724036u; recomp_jump(c, 0x724039u); return;
}

void fn_00724039(X86 *RECOMP_CTX c) {
    {   /* 00724039 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    c->eip = 0x724039u; recomp_jump(c, 0x72403bu); return;
}

void fn_0072403b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0072403b MOV dword ptr [ESI + 0xc],EAX */
    c->eip = 0x72403bu; recomp_jump(c, 0x72403eu); return;
}

void fn_0072403e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + c->r[7] * 8u);  /* 0072403e LEA ECX,dword ptr [EBX + EDI*0x8] */
    c->eip = 0x72403eu; recomp_jump(c, 0x724041u); return;
}

void fn_00724041(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[1]));  /* 00724041 MOV dword ptr [ESI + 0x8],ECX */
    c->eip = 0x724041u; recomp_jump(c, 0x724044u); return;
}

void fn_00724044(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 00724044 MOV dword ptr [ESI + 0x4],EBX */
    c->eip = 0x724044u; recomp_jump(c, 0x724047u); return;
}

void fn_00724047(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00724047 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x724047u; recomp_jump(c, 0x72404au); return;
}

void fn_0072404a(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0072404a MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x72404au; recomp_jump(c, 0x724051u); return;
}

void fn_00724051(X86 *RECOMP_CTX c) {
    {   /* 00724051 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x724051u; recomp_jump(c, 0x724052u); return;
}

void fn_00724052(X86 *RECOMP_CTX c) {
    {   /* 00724052 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x724052u; recomp_jump(c, 0x724053u); return;
}

void fn_00724053(X86 *RECOMP_CTX c) {
    {   /* 00724053 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x724053u; recomp_jump(c, 0x724054u); return;
}

void fn_00724054(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00724054 MOV ESP,EBP */
    c->eip = 0x724054u; recomp_jump(c, 0x724056u); return;
}

void fn_00724056(X86 *RECOMP_CTX c) {
    {   /* 00724056 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x724056u; recomp_jump(c, 0x724057u); return;
}

void fn_00724057(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00724057 RET 0x4 */
}

void fn_007242f0(X86 *RECOMP_CTX c) {
    {   /* 007242f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7242f0u; recomp_jump(c, 0x7242f1u); return;
}

void fn_007242f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 007242f1 MOV EBP,ESP */
    c->eip = 0x7242f1u; recomp_jump(c, 0x7242f3u); return;
}

void fn_007242f3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007242f3 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x7242f3u; recomp_jump(c, 0x7242f6u); return;
}

void fn_007242f6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 007242f6 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x7242f6u; recomp_jump(c, 0x7242f9u); return;
}

void fn_007242f9(X86 *RECOMP_CTX c) {
    {   /* 007242f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7242f9u; recomp_jump(c, 0x7242fau); return;
}

void fn_007242fa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007242fa MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x7242fau; recomp_jump(c, 0x7242fdu); return;
}

void fn_007242fd(X86 *RECOMP_CTX c) {
    {   /* 007242fd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7242fdu; recomp_jump(c, 0x7242feu); return;
}

void fn_007242fe(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 007242fe MOV EDX,ECX */
    c->eip = 0x7242feu; recomp_jump(c, 0x724300u); return;
}

void fn_00724300(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00724300 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x724300u; recomp_jump(c, 0x724303u); return;
}

void fn_00724303(X86 *RECOMP_CTX c) {
    {   /* 00724303 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x724303u; recomp_jump(c, 0x724304u); return;
}

void fn_00724304(X86 *RECOMP_CTX c) {
    {   /* 00724304 CALL 0x722f70 */
        c->r[4] -= 4; wr32(c->r[4], 0x724309u);
        recomp_call(c, 0x722f70u);
    }
    c->eip = 0x724304u; recomp_jump(c, 0x724309u); return;
}

void fn_00724309(X86 *RECOMP_CTX c) {
    {   /* 00724309 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x724309u; recomp_jump(c, 0x72430au); return;
}

void fn_0072430a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0072430a RET 0xc */
}

void fn_00725d20(X86 *RECOMP_CTX c) {
    {   /* 00725d20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x725d20u; recomp_jump(c, 0x725d21u); return;
}

void fn_00725d21(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00725d21 MOV EBP,ESP */
    c->eip = 0x725d21u; recomp_jump(c, 0x725d23u); return;
}

void fn_00725d23(X86 *RECOMP_CTX c) {
    {   /* 00725d23 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x725d23u; recomp_jump(c, 0x725d25u); return;
}

void fn_00725d25(X86 *RECOMP_CTX c) {
    {   /* 00725d25 PUSH 0x8406d0 */
        uint32_t v_ = 0x8406d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x725d25u; recomp_jump(c, 0x725d2au); return;
}

void fn_00725d2a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 00725d2a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x725d2au; recomp_jump(c, 0x725d30u); return;
}

void fn_00725d30(X86 *RECOMP_CTX c) {
    {   /* 00725d30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x725d30u; recomp_jump(c, 0x725d31u); return;
}

void fn_00725d31(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 00725d31 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x725d31u; recomp_jump(c, 0x725d38u); return;
}

void fn_00725d38(X86 *RECOMP_CTX c) {
    {   /* 00725d38 SUB ESP,0x20 */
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
    c->eip = 0x725d38u; recomp_jump(c, 0x725d3bu); return;
}

void fn_00725d3b(X86 *RECOMP_CTX c) {
    {   /* 00725d3b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x725d3bu; recomp_jump(c, 0x725d3cu); return;
}

void fn_00725d3c(X86 *RECOMP_CTX c) {
    {   /* 00725d3c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x725d3cu; recomp_jump(c, 0x725d3du); return;
}

void fn_00725d3d(X86 *RECOMP_CTX c) {
    {   /* 00725d3d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x725d3du; recomp_jump(c, 0x725d3eu); return;
}

void fn_00725d3e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00725d3e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x725d3eu; recomp_jump(c, 0x725d41u); return;
}

void fn_00725d41(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00725d41 MOV ESI,ECX */
    c->eip = 0x725d41u; recomp_jump(c, 0x725d43u); return;
}

void fn_00725d43(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 00725d43 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x725d43u; recomp_jump(c, 0x725d46u); return;
}

void fn_00725d46(X86 *RECOMP_CTX c) {
    {   /* 00725d46 CMP EDX,0x3fffffff */
        uint32_t a_ = c->r[2], b_ = 0x3fffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x725d46u; recomp_jump(c, 0x725d4cu); return;
}

void fn_00725d4c(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x725d4cu; recomp_jump(c, 0x725d53u); return; }  /* 00725d4c JBE 0x725d53 */
    c->eip = 0x725d4cu; recomp_jump(c, 0x725d4eu); return;
}

void fn_00725d4e(X86 *RECOMP_CTX c) {
    {   /* 00725d4e CALL 0x44d780 */
        c->r[4] -= 4; wr32(c->r[4], 0x725d53u);
        recomp_call(c, 0x44d780u);
    }
    c->eip = 0x725d4eu; recomp_jump(c, 0x725d53u); return;
}

void fn_00725d53(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00725d53 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x725d53u; recomp_jump(c, 0x725d56u); return;
}

void fn_00725d56(X86 *RECOMP_CTX c) {
    {   /* 00725d56 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x725d56u; recomp_jump(c, 0x725d58u); return;
}

void fn_00725d58(X86 *RECOMP_CTX c) {
    {   /* 00725d58 CMP ECX,EDI */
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
    c->eip = 0x725d58u; recomp_jump(c, 0x725d5au); return;
}

void fn_00725d5a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x725d5au; recomp_jump(c, 0x725d60u); return; }  /* 00725d5a JNE 0x725d60 */
    c->eip = 0x725d5au; recomp_jump(c, 0x725d5cu); return;
}

void fn_00725d5c(X86 *RECOMP_CTX c) {
    {   /* 00725d5c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x725d5cu; recomp_jump(c, 0x725d5eu); return;
}

void fn_00725d5e(X86 *RECOMP_CTX c) {
    c->eip = 0x725d5eu; recomp_jump(c, 0x725d68u); return;  /* 00725d5e JMP 0x725d68 */
}

void fn_00725d60(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00725d60 MOV EAX,dword ptr [ESI + 0xc] */
    c->eip = 0x725d60u; recomp_jump(c, 0x725d63u); return;
}

void fn_00725d63(X86 *RECOMP_CTX c) {
    {   /* 00725d63 SUB EAX,ECX */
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
    c->eip = 0x725d63u; recomp_jump(c, 0x725d65u); return;
}

void fn_00725d65(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 00725d65 SAR EAX,0x2 */
    c->eip = 0x725d65u; recomp_jump(c, 0x725d68u); return;
}

void fn_00725d68(X86 *RECOMP_CTX c) {
    {   /* 00725d68 CMP EAX,EDX */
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
    c->eip = 0x725d68u; recomp_jump(c, 0x725d6au); return;
}

void fn_00725d6a(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x725d6au; recomp_jump(c, 0x725de7u); return; }  /* 00725d6a JAE 0x725de7 */
    c->eip = 0x725d6au; recomp_jump(c, 0x725d6cu); return;
}

void fn_00725d6c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2] * 4u;  /* 00725d6c LEA EAX,dword ptr [EDX*0x4] */
    c->eip = 0x725d6cu; recomp_jump(c, 0x725d73u); return;
}

void fn_00725d73(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00725d73 MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x725d73u; recomp_jump(c, 0x725d76u); return;
}

void fn_00725d76(X86 *RECOMP_CTX c) {
    {   /* 00725d76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x725d76u; recomp_jump(c, 0x725d77u); return;
}

void fn_00725d77(X86 *RECOMP_CTX c) {
    {   /* 00725d77 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x725d7cu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x725d77u; recomp_jump(c, 0x725d7cu); return;
}

void fn_00725d7c(X86 *RECOMP_CTX c) {
    {   /* 00725d7c ADD ESP,0x4 */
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
    c->eip = 0x725d7cu; recomp_jump(c, 0x725d7fu); return;
}

void fn_00725d7f(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 00725d7f MOV EBX,EAX */
    c->eip = 0x725d7fu; recomp_jump(c, 0x725d81u); return;
}

void fn_00725d81(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00725d81 MOV dword ptr [EBP + -0x18],EBX */
    c->eip = 0x725d81u; recomp_jump(c, 0x725d84u); return;
}

void fn_00725d84(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00725d84 MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x725d84u; recomp_jump(c, 0x725d87u); return;
}

void fn_00725d87(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00725d87 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x725d87u; recomp_jump(c, 0x725d8au); return;
}

void fn_00725d8a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00725d8a MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x725d8au; recomp_jump(c, 0x725d8du); return;
}

void fn_00725d8d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00725d8d MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x725d8du; recomp_jump(c, 0x725d90u); return;
}

void fn_00725d90(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00725d90 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x725d90u; recomp_jump(c, 0x725d93u); return;
}

void fn_00725d93(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 00725d93 MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x725d93u; recomp_jump(c, 0x725d96u); return;
}

void fn_00725d96(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 00725d96 MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x725d96u; recomp_jump(c, 0x725d99u); return;
}

void fn_00725d99(X86 *RECOMP_CTX c) {
    {   /* 00725d99 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x725d99u; recomp_jump(c, 0x725d9au); return;
}

void fn_00725d9a(X86 *RECOMP_CTX c) {
    {   /* 00725d9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x725d9au; recomp_jump(c, 0x725d9bu); return;
}

void fn_00725d9b(X86 *RECOMP_CTX c) {
    {   /* 00725d9b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x725d9bu; recomp_jump(c, 0x725d9cu); return;
}

void fn_00725d9c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00725d9c MOV ECX,ESI */
    c->eip = 0x725d9cu; recomp_jump(c, 0x725d9eu); return;
}

void fn_00725d9e(X86 *RECOMP_CTX c) {
    {   /* 00725d9e CALL 0x7242f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x725da3u);
        recomp_call(c, 0x7242f0u);
    }
    c->eip = 0x725d9eu; recomp_jump(c, 0x725da3u); return;
}

void fn_00725da3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 00725da3 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x725da3u; recomp_jump(c, 0x725daau); return;
}

void fn_00725daa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00725daa MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x725daau; recomp_jump(c, 0x725dadu); return;
}

void fn_00725dad(X86 *RECOMP_CTX c) {
    {   /* 00725dad CMP ECX,EDI */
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
    c->eip = 0x725dadu; recomp_jump(c, 0x725dafu); return;
}

void fn_00725daf(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x725dafu; recomp_jump(c, 0x725db9u); return; }  /* 00725daf JE 0x725db9 */
    c->eip = 0x725dafu; recomp_jump(c, 0x725db1u); return;
}

void fn_00725db1(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0x8u));  /* 00725db1 MOV EDI,dword ptr [ESI + 0x8] */
    c->eip = 0x725db1u; recomp_jump(c, 0x725db4u); return;
}

void fn_00725db4(X86 *RECOMP_CTX c) {
    {   /* 00725db4 SUB EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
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
    c->eip = 0x725db4u; recomp_jump(c, 0x725db6u); return;
}

void fn_00725db6(X86 *RECOMP_CTX c) {
    c->r[7] = sar32_f(c, c->r[7], 0x2u);  /* 00725db6 SAR EDI,0x2 */
    c->eip = 0x725db6u; recomp_jump(c, 0x725db9u); return;
}

void fn_00725db9(X86 *RECOMP_CTX c) {
    {   /* 00725db9 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x725db9u; recomp_jump(c, 0x725dbbu); return;
}

void fn_00725dbb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x725dbbu; recomp_jump(c, 0x725dd6u); return; }  /* 00725dbb JE 0x725dd6 */
    c->eip = 0x725dbbu; recomp_jump(c, 0x725dbdu); return;
}

void fn_00725dbd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00725dbd MOV EAX,dword ptr [EBP + -0x2c] */
    c->eip = 0x725dbdu; recomp_jump(c, 0x725dc0u); return;
}

void fn_00725dc0(X86 *RECOMP_CTX c) {
    {   /* 00725dc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x725dc0u; recomp_jump(c, 0x725dc1u); return;
}

void fn_00725dc1(X86 *RECOMP_CTX c) {
    {   /* 00725dc1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x725dc1u; recomp_jump(c, 0x725dc2u); return;
}

void fn_00725dc2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 00725dc2 MOV EDX,dword ptr [ESI + 0x8] */
    c->eip = 0x725dc2u; recomp_jump(c, 0x725dc5u); return;
}

void fn_00725dc5(X86 *RECOMP_CTX c) {
    {   /* 00725dc5 CALL 0x5ce4b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x725dcau);
        recomp_call(c, 0x5ce4b0u);
    }
    c->eip = 0x725dc5u; recomp_jump(c, 0x725dcau); return;
}

void fn_00725dca(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00725dca MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x725dcau; recomp_jump(c, 0x725dcdu); return;
}

void fn_00725dcd(X86 *RECOMP_CTX c) {
    {   /* 00725dcd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x725dcdu; recomp_jump(c, 0x725dceu); return;
}

void fn_00725dce(X86 *RECOMP_CTX c) {
    {   /* 00725dce CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x725dd3u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x725dceu; recomp_jump(c, 0x725dd3u); return;
}

void fn_00725dd3(X86 *RECOMP_CTX c) {
    {   /* 00725dd3 ADD ESP,0x4 */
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
    c->eip = 0x725dd3u; recomp_jump(c, 0x725dd6u); return;
}

void fn_00725dd6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 00725dd6 MOV EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x725dd6u; recomp_jump(c, 0x725dd9u); return;
}

void fn_00725dd9(X86 *RECOMP_CTX c) {
    {   /* 00725dd9 ADD EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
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
    c->eip = 0x725dd9u; recomp_jump(c, 0x725ddbu); return;
}

void fn_00725ddb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[2]));  /* 00725ddb MOV dword ptr [ESI + 0xc],EDX */
    c->eip = 0x725ddbu; recomp_jump(c, 0x725ddeu); return;
}

void fn_00725dde(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + c->r[7] * 4u);  /* 00725dde LEA EAX,dword ptr [EBX + EDI*0x4] */
    c->eip = 0x725ddeu; recomp_jump(c, 0x725de1u); return;
}

void fn_00725de1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 00725de1 MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x725de1u; recomp_jump(c, 0x725de4u); return;
}

void fn_00725de4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 00725de4 MOV dword ptr [ESI + 0x4],EBX */
    c->eip = 0x725de4u; recomp_jump(c, 0x725de7u); return;
}

void fn_00725de7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00725de7 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x725de7u; recomp_jump(c, 0x725deau); return;
}

void fn_00725dea(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00725dea MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x725deau; recomp_jump(c, 0x725df1u); return;
}

void fn_00725df1(X86 *RECOMP_CTX c) {
    {   /* 00725df1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x725df1u; recomp_jump(c, 0x725df2u); return;
}

void fn_00725df2(X86 *RECOMP_CTX c) {
    {   /* 00725df2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x725df2u; recomp_jump(c, 0x725df3u); return;
}

void fn_00725df3(X86 *RECOMP_CTX c) {
    {   /* 00725df3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x725df3u; recomp_jump(c, 0x725df4u); return;
}

void fn_00725df4(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00725df4 MOV ESP,EBP */
    c->eip = 0x725df4u; recomp_jump(c, 0x725df6u); return;
}

void fn_00725df6(X86 *RECOMP_CTX c) {
    {   /* 00725df6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x725df6u; recomp_jump(c, 0x725df7u); return;
}

void fn_00725df7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00725df7 RET 0x4 */
}

void fn_00728bb0(X86 *RECOMP_CTX c) {
    {   /* 00728bb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728bb0u; recomp_jump(c, 0x728bb1u); return;
}

void fn_00728bb1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00728bb1 MOV EBP,ESP */
    c->eip = 0x728bb1u; recomp_jump(c, 0x728bb3u); return;
}

void fn_00728bb3(X86 *RECOMP_CTX c) {
    {   /* 00728bb3 SUB ESP,0xfc */
        uint32_t a_ = c->r[4], b_ = 0xfcu;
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
    c->eip = 0x728bb3u; recomp_jump(c, 0x728bb9u); return;
}

void fn_00728bb9(X86 *RECOMP_CTX c) {
    {   /* 00728bb9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728bb9u; recomp_jump(c, 0x728bbau); return;
}

void fn_00728bba(X86 *RECOMP_CTX c) {
    {   /* 00728bba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728bbau; recomp_jump(c, 0x728bbbu); return;
}

void fn_00728bbb(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00728bbb MOV ESI,ECX */
    c->eip = 0x728bbbu; recomp_jump(c, 0x728bbdu); return;
}

void fn_00728bbd(X86 *RECOMP_CTX c) {
    {   /* 00728bbd XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x728bbdu; recomp_jump(c, 0x728bbfu); return;
}

void fn_00728bbf(X86 *RECOMP_CTX c) {
    {   /* 00728bbf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728bbfu; recomp_jump(c, 0x728bc0u); return;
}

void fn_00728bc0(X86 *RECOMP_CTX c) {
    {   /* 00728bc0 PUSH 0xbc3 */
        uint32_t v_ = 0xbc3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728bc0u; recomp_jump(c, 0x728bc5u); return;
}

void fn_00728bc5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 00728bc5 LEA EAX,dword ptr [EBP + -0x1] */
    c->eip = 0x728bc5u; recomp_jump(c, 0x728bc8u); return;
}

void fn_00728bc8(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x9202e0u));  /* 00728bc8 MOV dword ptr [ESI],0x9202e0 */
    c->eip = 0x728bc8u; recomp_jump(c, 0x728bceu); return;
}

void fn_00728bce(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 00728bce MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x728bceu; recomp_jump(c, 0x728bd5u); return;
}

void fn_00728bd5(X86 *RECOMP_CTX c) {
    {   /* 00728bd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728bd5u; recomp_jump(c, 0x728bd6u); return;
}

void fn_00728bd6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x24u);  /* 00728bd6 LEA ECX,dword ptr [ESI + 0x24] */
    c->eip = 0x728bd6u; recomp_jump(c, 0x728bd9u); return;
}

void fn_00728bd9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 00728bd9 MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x728bd9u; recomp_jump(c, 0x728bdcu); return;
}

void fn_00728bdc(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xcu), (uint8_t)((uint8_t)c->r[3]));  /* 00728bdc MOV byte ptr [ESI + 0xc],BL */
    c->eip = 0x728bdcu; recomp_jump(c, 0x728bdfu); return;
}

void fn_00728bdf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[3]));  /* 00728bdf MOV dword ptr [ESI + 0x10],EBX */
    c->eip = 0x728bdfu; recomp_jump(c, 0x728be2u); return;
}

void fn_00728be2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 00728be2 MOV dword ptr [ESI + 0x14],EBX */
    c->eip = 0x728be2u; recomp_jump(c, 0x728be5u); return;
}

void fn_00728be5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 00728be5 MOV dword ptr [ESI + 0x18],EBX */
    c->eip = 0x728be5u; recomp_jump(c, 0x728be8u); return;
}

void fn_00728be8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[3]));  /* 00728be8 MOV dword ptr [ESI + 0x1c],EBX */
    c->eip = 0x728be8u; recomp_jump(c, 0x728bebu); return;
}

void fn_00728beb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[3]));  /* 00728beb MOV dword ptr [ESI + 0x20],EBX */
    c->eip = 0x728bebu; recomp_jump(c, 0x728beeu); return;
}

void fn_00728bee(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[3]));  /* 00728bee MOV byte ptr [EBP + -0x1],BL */
    c->eip = 0x728beeu; recomp_jump(c, 0x728bf1u); return;
}

void fn_00728bf1(X86 *RECOMP_CTX c) {
    {   /* 00728bf1 CALL 0x6cfb90 */
        c->r[4] -= 4; wr32(c->r[4], 0x728bf6u);
        recomp_call(c, 0x6cfb90u);
    }
    c->eip = 0x728bf1u; recomp_jump(c, 0x728bf6u); return;
}

void fn_00728bf6(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x30u), (uint8_t)((uint8_t)c->r[3]));  /* 00728bf6 MOV byte ptr [ESI + 0x30],BL */
    c->eip = 0x728bf6u; recomp_jump(c, 0x728bf9u); return;
}

void fn_00728bf9(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x48u);  /* 00728bf9 LEA EDI,dword ptr [ESI + 0x48] */
    c->eip = 0x728bf9u; recomp_jump(c, 0x728bfcu); return;
}

void fn_00728bfc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00728bfc MOV ECX,EDI */
    c->eip = 0x728bfcu; recomp_jump(c, 0x728bfeu); return;
}

void fn_00728bfe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[3]));  /* 00728bfe MOV dword ptr [ESI + 0x38],EBX */
    c->eip = 0x728bfeu; recomp_jump(c, 0x728c01u); return;
}

void fn_00728c01(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[3]));  /* 00728c01 MOV dword ptr [ESI + 0x3c],EBX */
    c->eip = 0x728c01u; recomp_jump(c, 0x728c04u); return;
}

void fn_00728c04(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[3]));  /* 00728c04 MOV dword ptr [ESI + 0x40],EBX */
    c->eip = 0x728c04u; recomp_jump(c, 0x728c07u); return;
}

void fn_00728c07(X86 *RECOMP_CTX c) {
    {   /* 00728c07 CALL 0x46b750 */
        c->r[4] -= 4; wr32(c->r[4], 0x728c0cu);
        recomp_call(c, 0x46b750u);
    }
    c->eip = 0x728c07u; recomp_jump(c, 0x728c0cu); return;
}

void fn_00728c0c(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00728c0c MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x728c0cu; recomp_jump(c, 0x728c0fu); return;
}

void fn_00728c0f(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 00728c0f MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x728c0fu; recomp_jump(c, 0x728c13u); return;
}

void fn_00728c13(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00728c13 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x728c13u; recomp_jump(c, 0x728c16u); return;
}

void fn_00728c16(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 00728c16 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x728c16u; recomp_jump(c, 0x728c19u); return;
}

void fn_00728c19(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00728c19 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x728c19u; recomp_jump(c, 0x728c1cu); return;
}

void fn_00728c1c(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 00728c1c MOV dword ptr [EAX],EAX */
    c->eip = 0x728c1cu; recomp_jump(c, 0x728c1eu); return;
}

void fn_00728c1e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00728c1e MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x728c1eu; recomp_jump(c, 0x728c21u); return;
}

void fn_00728c21(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 00728c21 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x728c21u; recomp_jump(c, 0x728c24u); return;
}

void fn_00728c24(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 00728c24 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x728c24u; recomp_jump(c, 0x728c27u); return;
}

void fn_00728c27(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x54u);  /* 00728c27 LEA EDI,dword ptr [ESI + 0x54] */
    c->eip = 0x728c27u; recomp_jump(c, 0x728c2au); return;
}

void fn_00728c2a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00728c2a MOV ECX,EDI */
    c->eip = 0x728c2au; recomp_jump(c, 0x728c2cu); return;
}

void fn_00728c2c(X86 *RECOMP_CTX c) {
    {   /* 00728c2c CALL 0x46b750 */
        c->r[4] -= 4; wr32(c->r[4], 0x728c31u);
        recomp_call(c, 0x46b750u);
    }
    c->eip = 0x728c2cu; recomp_jump(c, 0x728c31u); return;
}

void fn_00728c31(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00728c31 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x728c31u; recomp_jump(c, 0x728c34u); return;
}

void fn_00728c34(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 00728c34 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x728c34u; recomp_jump(c, 0x728c38u); return;
}

void fn_00728c38(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00728c38 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x728c38u; recomp_jump(c, 0x728c3bu); return;
}

void fn_00728c3b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 00728c3b MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x728c3bu; recomp_jump(c, 0x728c3eu); return;
}

void fn_00728c3e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00728c3e MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x728c3eu; recomp_jump(c, 0x728c41u); return;
}

void fn_00728c41(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 00728c41 MOV dword ptr [EAX],EAX */
    c->eip = 0x728c41u; recomp_jump(c, 0x728c43u); return;
}

void fn_00728c43(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00728c43 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x728c43u; recomp_jump(c, 0x728c46u); return;
}

void fn_00728c46(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 00728c46 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x728c46u; recomp_jump(c, 0x728c49u); return;
}

void fn_00728c49(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 00728c49 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x728c49u; recomp_jump(c, 0x728c4cu); return;
}

void fn_00728c4c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[3]));  /* 00728c4c MOV dword ptr [ESI + 0x64],EBX */
    c->eip = 0x728c4cu; recomp_jump(c, 0x728c4fu); return;
}

void fn_00728c4f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[3]));  /* 00728c4f MOV dword ptr [ESI + 0x68],EBX */
    c->eip = 0x728c4fu; recomp_jump(c, 0x728c52u); return;
}

void fn_00728c52(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[3]));  /* 00728c52 MOV dword ptr [ESI + 0x6c],EBX */
    c->eip = 0x728c52u; recomp_jump(c, 0x728c55u); return;
}

void fn_00728c55(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x70u), (uint8_t)((uint8_t)c->r[3]));  /* 00728c55 MOV byte ptr [ESI + 0x70],BL */
    c->eip = 0x728c55u; recomp_jump(c, 0x728c58u); return;
}

void fn_00728c58(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[3]));  /* 00728c58 MOV dword ptr [ESI + 0x78],EBX */
    c->eip = 0x728c58u; recomp_jump(c, 0x728c5bu); return;
}

void fn_00728c5b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[3]));  /* 00728c5b MOV dword ptr [ESI + 0x7c],EBX */
    c->eip = 0x728c5bu; recomp_jump(c, 0x728c5eu); return;
}

void fn_00728c5e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[3]));  /* 00728c5e MOV dword ptr [ESI + 0x80],EBX */
    c->eip = 0x728c5eu; recomp_jump(c, 0x728c64u); return;
}

void fn_00728c64(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[3]));  /* 00728c64 MOV dword ptr [ESI + 0x88],EBX */
    c->eip = 0x728c64u; recomp_jump(c, 0x728c6au); return;
}

void fn_00728c6a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[3]));  /* 00728c6a MOV dword ptr [ESI + 0x8c],EBX */
    c->eip = 0x728c6au; recomp_jump(c, 0x728c70u); return;
}

void fn_00728c70(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[3]));  /* 00728c70 MOV dword ptr [ESI + 0x90],EBX */
    c->eip = 0x728c70u; recomp_jump(c, 0x728c76u); return;
}

void fn_00728c76(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xa8u);  /* 00728c76 LEA EDI,dword ptr [ESI + 0xa8] */
    c->eip = 0x728c76u; recomp_jump(c, 0x728c7cu); return;
}

void fn_00728c7c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[3]));  /* 00728c7c MOV dword ptr [ESI + 0x98],EBX */
    c->eip = 0x728c7cu; recomp_jump(c, 0x728c82u); return;
}

void fn_00728c82(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[3]));  /* 00728c82 MOV dword ptr [ESI + 0x9c],EBX */
    c->eip = 0x728c82u; recomp_jump(c, 0x728c88u); return;
}

void fn_00728c88(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[3]));  /* 00728c88 MOV dword ptr [ESI + 0xa0],EBX */
    c->eip = 0x728c88u; recomp_jump(c, 0x728c8eu); return;
}

void fn_00728c8e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00728c8e MOV ECX,EDI */
    c->eip = 0x728c8eu; recomp_jump(c, 0x728c90u); return;
}

void fn_00728c90(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xa4u), (uint8_t)((uint8_t)c->r[3]));  /* 00728c90 MOV byte ptr [ESI + 0xa4],BL */
    c->eip = 0x728c90u; recomp_jump(c, 0x728c96u); return;
}

void fn_00728c96(X86 *RECOMP_CTX c) {
    {   /* 00728c96 CALL 0x46b750 */
        c->r[4] -= 4; wr32(c->r[4], 0x728c9bu);
        recomp_call(c, 0x46b750u);
    }
    c->eip = 0x728c96u; recomp_jump(c, 0x728c9bu); return;
}

void fn_00728c9b(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00728c9b MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x728c9bu; recomp_jump(c, 0x728c9eu); return;
}

void fn_00728c9e(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 00728c9e MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x728c9eu; recomp_jump(c, 0x728ca2u); return;
}

void fn_00728ca2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00728ca2 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x728ca2u; recomp_jump(c, 0x728ca5u); return;
}

void fn_00728ca5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 00728ca5 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x728ca5u; recomp_jump(c, 0x728ca8u); return;
}

void fn_00728ca8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00728ca8 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x728ca8u; recomp_jump(c, 0x728cabu); return;
}

void fn_00728cab(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 00728cab MOV dword ptr [EAX],EAX */
    c->eip = 0x728cabu; recomp_jump(c, 0x728cadu); return;
}

void fn_00728cad(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00728cad MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x728cadu; recomp_jump(c, 0x728cb0u); return;
}

void fn_00728cb0(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 00728cb0 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x728cb0u; recomp_jump(c, 0x728cb3u); return;
}

void fn_00728cb3(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 00728cb3 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x728cb3u; recomp_jump(c, 0x728cb6u); return;
}

void fn_00728cb6(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xb4u);  /* 00728cb6 LEA EDI,dword ptr [ESI + 0xb4] */
    c->eip = 0x728cb6u; recomp_jump(c, 0x728cbcu); return;
}

void fn_00728cbc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00728cbc MOV ECX,EDI */
    c->eip = 0x728cbcu; recomp_jump(c, 0x728cbeu); return;
}

void fn_00728cbe(X86 *RECOMP_CTX c) {
    {   /* 00728cbe CALL 0x46b750 */
        c->r[4] -= 4; wr32(c->r[4], 0x728cc3u);
        recomp_call(c, 0x46b750u);
    }
    c->eip = 0x728cbeu; recomp_jump(c, 0x728cc3u); return;
}

void fn_00728cc3(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00728cc3 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x728cc3u; recomp_jump(c, 0x728cc6u); return;
}

void fn_00728cc6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 00728cc6 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x728cc6u; recomp_jump(c, 0x728ccau); return;
}

void fn_00728cca(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00728cca MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x728ccau; recomp_jump(c, 0x728ccdu); return;
}

void fn_00728ccd(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 00728ccd MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x728ccdu; recomp_jump(c, 0x728cd0u); return;
}

void fn_00728cd0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00728cd0 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x728cd0u; recomp_jump(c, 0x728cd3u); return;
}

void fn_00728cd3(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 00728cd3 MOV dword ptr [EAX],EAX */
    c->eip = 0x728cd3u; recomp_jump(c, 0x728cd5u); return;
}

void fn_00728cd5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00728cd5 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x728cd5u; recomp_jump(c, 0x728cd8u); return;
}

void fn_00728cd8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 00728cd8 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x728cd8u; recomp_jump(c, 0x728cdbu); return;
}

void fn_00728cdb(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 00728cdb MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x728cdbu; recomp_jump(c, 0x728cdeu); return;
}

void fn_00728cde(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xc4u);  /* 00728cde LEA EAX,dword ptr [ESI + 0xc4] */
    c->eip = 0x728cdeu; recomp_jump(c, 0x728ce4u); return;
}

void fn_00728ce4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[0]));  /* 00728ce4 MOV dword ptr [ESI + 0xc0],EAX */
    c->eip = 0x728ce4u; recomp_jump(c, 0x728ceau); return;
}

void fn_00728cea(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 00728cea MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x728ceau; recomp_jump(c, 0x728cedu); return;
}

void fn_00728ced(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 00728ced MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x728cedu; recomp_jump(c, 0x728cf0u); return;
}

void fn_00728cf0(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[3]));  /* 00728cf0 MOV dword ptr [EAX + 0xc],EBX */
    c->eip = 0x728cf0u; recomp_jump(c, 0x728cf3u); return;
}

void fn_00728cf3(X86 *RECOMP_CTX c) {
    {   /* 00728cf3 ADD EAX,0x10 */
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
    c->eip = 0x728cf3u; recomp_jump(c, 0x728cf6u); return;
}

void fn_00728cf6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 00728cf6 MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x728cf6u; recomp_jump(c, 0x728cf9u); return;
}

void fn_00728cf9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 00728cf9 MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x728cf9u; recomp_jump(c, 0x728cfcu); return;
}

void fn_00728cfc(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[3]));  /* 00728cfc MOV dword ptr [EAX + 0xc],EBX */
    c->eip = 0x728cfcu; recomp_jump(c, 0x728cffu); return;
}

void fn_00728cff(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe4u), (uint32_t)(c->r[3]));  /* 00728cff MOV dword ptr [ESI + 0xe4],EBX */
    c->eip = 0x728cffu; recomp_jump(c, 0x728d05u); return;
}

void fn_00728d05(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xf8u);  /* 00728d05 LEA EDI,dword ptr [ESI + 0xf8] */
    c->eip = 0x728d05u; recomp_jump(c, 0x728d0bu); return;
}

void fn_00728d0b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00728d0b MOV ECX,EDI */
    c->eip = 0x728d0bu; recomp_jump(c, 0x728d0du); return;
}

void fn_00728d0d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[3]));  /* 00728d0d MOV dword ptr [ESI + 0xec],EBX */
    c->eip = 0x728d0du; recomp_jump(c, 0x728d13u); return;
}

void fn_00728d13(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[3]));  /* 00728d13 MOV dword ptr [ESI + 0xf0],EBX */
    c->eip = 0x728d13u; recomp_jump(c, 0x728d19u); return;
}

void fn_00728d19(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[3]));  /* 00728d19 MOV dword ptr [ESI + 0xf4],EBX */
    c->eip = 0x728d19u; recomp_jump(c, 0x728d1fu); return;
}

void fn_00728d1f(X86 *RECOMP_CTX c) {
    {   /* 00728d1f CALL 0x46b750 */
        c->r[4] -= 4; wr32(c->r[4], 0x728d24u);
        recomp_call(c, 0x46b750u);
    }
    c->eip = 0x728d1fu; recomp_jump(c, 0x728d24u); return;
}

void fn_00728d24(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x880f08u));  /* 00728d24 FLD double ptr [0x880f08] */
    c->eip = 0x728d24u; recomp_jump(c, 0x728d2au); return;
}

void fn_00728d2a(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00728d2a MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x728d2au; recomp_jump(c, 0x728d2du); return;
}

void fn_00728d2d(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 00728d2d MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x728d2du; recomp_jump(c, 0x728d31u); return;
}

void fn_00728d31(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00728d31 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x728d31u; recomp_jump(c, 0x728d34u); return;
}

void fn_00728d34(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 00728d34 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x728d34u; recomp_jump(c, 0x728d37u); return;
}

void fn_00728d37(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00728d37 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x728d37u; recomp_jump(c, 0x728d3au); return;
}

void fn_00728d3a(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 00728d3a MOV dword ptr [EAX],EAX */
    c->eip = 0x728d3au; recomp_jump(c, 0x728d3cu); return;
}

void fn_00728d3c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00728d3c MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x728d3cu; recomp_jump(c, 0x728d3fu); return;
}

void fn_00728d3f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 00728d3f MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x728d3fu; recomp_jump(c, 0x728d42u); return;
}

void fn_00728d42(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 00728d42 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x728d42u; recomp_jump(c, 0x728d45u); return;
}

void fn_00728d45(X86 *RECOMP_CTX c) {
    {   /* 00728d45 FSTP double ptr [ESI + 0x108] */
        wrf64((c->r[6] + 0x108u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x728d45u; recomp_jump(c, 0x728d4bu); return;
}

void fn_00728d4b(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x110u);  /* 00728d4b LEA EDI,dword ptr [ESI + 0x110] */
    c->eip = 0x728d4bu; recomp_jump(c, 0x728d51u); return;
}

void fn_00728d51(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00728d51 MOV ECX,EDI */
    c->eip = 0x728d51u; recomp_jump(c, 0x728d53u); return;
}

void fn_00728d53(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x104u), (uint32_t)(c->r[3]));  /* 00728d53 MOV dword ptr [ESI + 0x104],EBX */
    c->eip = 0x728d53u; recomp_jump(c, 0x728d59u); return;
}

void fn_00728d59(X86 *RECOMP_CTX c) {
    {   /* 00728d59 CALL 0x7224a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x728d5eu);
        recomp_call(c, 0x7224a0u);
    }
    c->eip = 0x728d59u; recomp_jump(c, 0x728d5eu); return;
}

void fn_00728d5e(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00728d5e MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x728d5eu; recomp_jump(c, 0x728d61u); return;
}

void fn_00728d61(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 00728d61 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x728d61u; recomp_jump(c, 0x728d64u); return;
}

void fn_00728d64(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x120u), (uint32_t)(c->r[3]));  /* 00728d64 MOV dword ptr [ESI + 0x120],EBX */
    c->eip = 0x728d64u; recomp_jump(c, 0x728d6au); return;
}

void fn_00728d6a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x124u), (uint32_t)(c->r[3]));  /* 00728d6a MOV dword ptr [ESI + 0x124],EBX */
    c->eip = 0x728d6au; recomp_jump(c, 0x728d70u); return;
}

void fn_00728d70(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x128u), (uint32_t)(c->r[3]));  /* 00728d70 MOV dword ptr [ESI + 0x128],EBX */
    c->eip = 0x728d70u; recomp_jump(c, 0x728d76u); return;
}

void fn_00728d76(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x130u), (uint32_t)(c->r[3]));  /* 00728d76 MOV dword ptr [ESI + 0x130],EBX */
    c->eip = 0x728d76u; recomp_jump(c, 0x728d7cu); return;
}

void fn_00728d7c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x134u), (uint32_t)(c->r[3]));  /* 00728d7c MOV dword ptr [ESI + 0x134],EBX */
    c->eip = 0x728d7cu; recomp_jump(c, 0x728d82u); return;
}

void fn_00728d82(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x138u), (uint32_t)(c->r[3]));  /* 00728d82 MOV dword ptr [ESI + 0x138],EBX */
    c->eip = 0x728d82u; recomp_jump(c, 0x728d88u); return;
}

void fn_00728d88(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x11cu);  /* 00728d88 LEA EDI,dword ptr [ESI + 0x11c] */
    c->eip = 0x728d88u; recomp_jump(c, 0x728d8eu); return;
}

void fn_00728d8e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x13cu), (uint32_t)(c->r[3]));  /* 00728d8e MOV dword ptr [ESI + 0x13c],EBX */
    c->eip = 0x728d8eu; recomp_jump(c, 0x728d94u); return;
}

void fn_00728d94(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x140u), (uint32_t)(0x40800000u));  /* 00728d94 MOV dword ptr [ESI + 0x140],0x40800000 */
    c->eip = 0x728d94u; recomp_jump(c, 0x728d9eu); return;
}

void fn_00728d9e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x144u), (uint32_t)(0x40a00000u));  /* 00728d9e MOV dword ptr [ESI + 0x144],0x40a00000 */
    c->eip = 0x728d9eu; recomp_jump(c, 0x728da8u); return;
}

void fn_00728da8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x148u), (uint32_t)(0x42c80000u));  /* 00728da8 MOV dword ptr [ESI + 0x148],0x42c80000 */
    c->eip = 0x728da8u; recomp_jump(c, 0x728db2u); return;
}

void fn_00728db2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14cu), (uint32_t)(c->r[3]));  /* 00728db2 MOV dword ptr [ESI + 0x14c],EBX */
    c->eip = 0x728db2u; recomp_jump(c, 0x728db8u); return;
}

void fn_00728db8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x154u), (uint32_t)(0xffffffffu));  /* 00728db8 MOV dword ptr [ESI + 0x154],0xffffffff */
    c->eip = 0x728db8u; recomp_jump(c, 0x728dc2u); return;
}

void fn_00728dc2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x91c130u);  /* 00728dc2 MOV EAX,dword ptr [0x91c130] */
    c->eip = 0x728dc2u; recomp_jump(c, 0x728dc7u); return;
}

void fn_00728dc7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff960u);  /* 00728dc7 MOV ECX,dword ptr [0x9ff960] */
    c->eip = 0x728dc7u; recomp_jump(c, 0x728dcdu); return;
}

void fn_00728dcd(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 00728dcd MOV EDX,dword ptr [ECX] */
    c->eip = 0x728dcdu; recomp_jump(c, 0x728dcfu); return;
}

void fn_00728dcf(X86 *RECOMP_CTX c) {
    {   /* 00728dcf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728dcfu; recomp_jump(c, 0x728dd0u); return;
}

void fn_00728dd0(X86 *RECOMP_CTX c) {
    {   /* 00728dd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728dd0u; recomp_jump(c, 0x728dd1u); return;
}

void fn_00728dd1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x91c138u);  /* 00728dd1 MOV EAX,dword ptr [0x91c138] */
    c->eip = 0x728dd1u; recomp_jump(c, 0x728dd6u); return;
}

void fn_00728dd6(X86 *RECOMP_CTX c) {
    {   /* 00728dd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728dd6u; recomp_jump(c, 0x728dd7u); return;
}

void fn_00728dd7(X86 *RECOMP_CTX c) {
    {   /* 00728dd7 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x728ddau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x728dd7u; recomp_jump(c, 0x728ddau); return;
}

void fn_00728dda(X86 *RECOMP_CTX c) {
    {   /* 00728dda CMP EAX,EBX */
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
    c->eip = 0x728ddau; recomp_jump(c, 0x728ddcu); return;
}

void fn_00728ddc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 00728ddc MOV dword ptr [ESI + 0x10],EAX */
    c->eip = 0x728ddcu; recomp_jump(c, 0x728ddfu); return;
}

void fn_00728ddf(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x728ddfu; recomp_jump(c, 0x728e46u); return; }  /* 00728ddf JNE 0x728e46 */
    c->eip = 0x728ddfu; recomp_jump(c, 0x728de1u); return;
}

void fn_00728de1(X86 *RECOMP_CTX c) {
    {   /* 00728de1 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728de1u; recomp_jump(c, 0x728de6u); return;
}

void fn_00728de6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00728de6 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x728de6u; recomp_jump(c, 0x728de9u); return;
}

void fn_00728de9(X86 *RECOMP_CTX c) {
    {   /* 00728de9 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x728defu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x728de9u; recomp_jump(c, 0x728defu); return;
}

void fn_00728def(X86 *RECOMP_CTX c) {
    {   /* 00728def PUSH 0x9200b0 */
        uint32_t v_ = 0x9200b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728defu; recomp_jump(c, 0x728df4u); return;
}

void fn_00728df4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00728df4 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x728df4u; recomp_jump(c, 0x728df7u); return;
}

void fn_00728df7(X86 *RECOMP_CTX c) {
    {   /* 00728df7 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x728dfdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x728df7u; recomp_jump(c, 0x728dfdu); return;
}

void fn_00728dfd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00728dfd LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x728dfdu; recomp_jump(c, 0x728e00u); return;
}

void fn_00728e00(X86 *RECOMP_CTX c) {
    {   /* 00728e00 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728e00u; recomp_jump(c, 0x728e01u); return;
}

void fn_00728e01(X86 *RECOMP_CTX c) {
    {   /* 00728e01 PUSH 0x11f */
        uint32_t v_ = 0x11fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728e01u; recomp_jump(c, 0x728e06u); return;
}

void fn_00728e06(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 00728e06 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x728e06u; recomp_jump(c, 0x728e09u); return;
}

void fn_00728e09(X86 *RECOMP_CTX c) {
    {   /* 00728e09 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728e09u; recomp_jump(c, 0x728e0au); return;
}

void fn_00728e0a(X86 *RECOMP_CTX c) {
    {   /* 00728e0a PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728e0au; recomp_jump(c, 0x728e0cu); return;
}

void fn_00728e0c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00728e0c LEA ECX,dword ptr [EBP + -0xfc] */
    c->eip = 0x728e0cu; recomp_jump(c, 0x728e12u); return;
}

void fn_00728e12(X86 *RECOMP_CTX c) {
    {   /* 00728e12 CALL 0x454b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x728e17u);
        recomp_call(c, 0x454b90u);
    }
    c->eip = 0x728e12u; recomp_jump(c, 0x728e17u); return;
}

void fn_00728e17(X86 *RECOMP_CTX c) {
    {   /* 00728e17 ADD EAX,0x40 */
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
    c->eip = 0x728e17u; recomp_jump(c, 0x728e1au); return;
}

void fn_00728e1a(X86 *RECOMP_CTX c) {
    {   /* 00728e1a PUSH 0x920094 */
        uint32_t v_ = 0x920094u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728e1au; recomp_jump(c, 0x728e1fu); return;
}

void fn_00728e1f(X86 *RECOMP_CTX c) {
    {   /* 00728e1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728e1fu; recomp_jump(c, 0x728e20u); return;
}

void fn_00728e20(X86 *RECOMP_CTX c) {
    {   /* 00728e20 CALL dword ptr [0x87f328] */
        uint32_t t_ = rd32(0x87f328u);
        c->r[4] -= 4; wr32(c->r[4], 0x728e26u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x728e20u; recomp_jump(c, 0x728e26u); return;
}

void fn_00728e26(X86 *RECOMP_CTX c) {
    {   /* 00728e26 ADD ESP,0x8 */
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
    c->eip = 0x728e26u; recomp_jump(c, 0x728e29u); return;
}

void fn_00728e29(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00728e29 LEA ECX,dword ptr [EBP + -0xfc] */
    c->eip = 0x728e29u; recomp_jump(c, 0x728e2fu); return;
}

void fn_00728e2f(X86 *RECOMP_CTX c) {
    {   /* 00728e2f CALL 0x455000 */
        c->r[4] -= 4; wr32(c->r[4], 0x728e34u);
        recomp_call(c, 0x455000u);
    }
    c->eip = 0x728e2fu; recomp_jump(c, 0x728e34u); return;
}

void fn_00728e34(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00728e34 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x728e34u; recomp_jump(c, 0x728e37u); return;
}

void fn_00728e37(X86 *RECOMP_CTX c) {
    {   /* 00728e37 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x728e3du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x728e37u; recomp_jump(c, 0x728e3du); return;
}

void fn_00728e3d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00728e3d LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x728e3du; recomp_jump(c, 0x728e40u); return;
}

void fn_00728e40(X86 *RECOMP_CTX c) {
    {   /* 00728e40 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x728e46u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x728e40u; recomp_jump(c, 0x728e46u); return;
}

void fn_00728e46(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x91c130u);  /* 00728e46 MOV EDX,dword ptr [0x91c130] */
    c->eip = 0x728e46u; recomp_jump(c, 0x728e4cu); return;
}

void fn_00728e4c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff960u);  /* 00728e4c MOV ECX,dword ptr [0x9ff960] */
    c->eip = 0x728e4cu; recomp_jump(c, 0x728e52u); return;
}

void fn_00728e52(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00728e52 MOV EAX,dword ptr [ECX] */
    c->eip = 0x728e52u; recomp_jump(c, 0x728e54u); return;
}

void fn_00728e54(X86 *RECOMP_CTX c) {
    {   /* 00728e54 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728e54u; recomp_jump(c, 0x728e55u); return;
}

void fn_00728e55(X86 *RECOMP_CTX c) {
    {   /* 00728e55 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728e55u; recomp_jump(c, 0x728e56u); return;
}

void fn_00728e56(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x91c134u);  /* 00728e56 MOV EDX,dword ptr [0x91c134] */
    c->eip = 0x728e56u; recomp_jump(c, 0x728e5cu); return;
}

void fn_00728e5c(X86 *RECOMP_CTX c) {
    {   /* 00728e5c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728e5cu; recomp_jump(c, 0x728e5du); return;
}

void fn_00728e5d(X86 *RECOMP_CTX c) {
    {   /* 00728e5d CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x728e60u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x728e5du; recomp_jump(c, 0x728e60u); return;
}

void fn_00728e60(X86 *RECOMP_CTX c) {
    {   /* 00728e60 CMP EAX,EBX */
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
    c->eip = 0x728e60u; recomp_jump(c, 0x728e62u); return;
}

void fn_00728e62(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 00728e62 MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x728e62u; recomp_jump(c, 0x728e65u); return;
}

void fn_00728e65(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x728e65u; recomp_jump(c, 0x728eccu); return; }  /* 00728e65 JNE 0x728ecc */
    c->eip = 0x728e65u; recomp_jump(c, 0x728e67u); return;
}

void fn_00728e67(X86 *RECOMP_CTX c) {
    {   /* 00728e67 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728e67u; recomp_jump(c, 0x728e6cu); return;
}

void fn_00728e6c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00728e6c LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x728e6cu; recomp_jump(c, 0x728e6fu); return;
}

void fn_00728e6f(X86 *RECOMP_CTX c) {
    {   /* 00728e6f CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x728e75u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x728e6fu; recomp_jump(c, 0x728e75u); return;
}

void fn_00728e75(X86 *RECOMP_CTX c) {
    {   /* 00728e75 PUSH 0x9200b0 */
        uint32_t v_ = 0x9200b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728e75u; recomp_jump(c, 0x728e7au); return;
}

void fn_00728e7a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00728e7a LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x728e7au; recomp_jump(c, 0x728e7du); return;
}

void fn_00728e7d(X86 *RECOMP_CTX c) {
    {   /* 00728e7d CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x728e83u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x728e7du; recomp_jump(c, 0x728e83u); return;
}

void fn_00728e83(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00728e83 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x728e83u; recomp_jump(c, 0x728e86u); return;
}

void fn_00728e86(X86 *RECOMP_CTX c) {
    {   /* 00728e86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728e86u; recomp_jump(c, 0x728e87u); return;
}

void fn_00728e87(X86 *RECOMP_CTX c) {
    {   /* 00728e87 PUSH 0x125 */
        uint32_t v_ = 0x125u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728e87u; recomp_jump(c, 0x728e8cu); return;
}

void fn_00728e8c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00728e8c LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x728e8cu; recomp_jump(c, 0x728e8fu); return;
}

void fn_00728e8f(X86 *RECOMP_CTX c) {
    {   /* 00728e8f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728e8fu; recomp_jump(c, 0x728e90u); return;
}

void fn_00728e90(X86 *RECOMP_CTX c) {
    {   /* 00728e90 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728e90u; recomp_jump(c, 0x728e92u); return;
}

void fn_00728e92(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00728e92 LEA ECX,dword ptr [EBP + -0xfc] */
    c->eip = 0x728e92u; recomp_jump(c, 0x728e98u); return;
}

void fn_00728e98(X86 *RECOMP_CTX c) {
    {   /* 00728e98 CALL 0x454b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x728e9du);
        recomp_call(c, 0x454b90u);
    }
    c->eip = 0x728e98u; recomp_jump(c, 0x728e9du); return;
}

void fn_00728e9d(X86 *RECOMP_CTX c) {
    {   /* 00728e9d ADD EAX,0x40 */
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
    c->eip = 0x728e9du; recomp_jump(c, 0x728ea0u); return;
}

void fn_00728ea0(X86 *RECOMP_CTX c) {
    {   /* 00728ea0 PUSH 0x920078 */
        uint32_t v_ = 0x920078u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728ea0u; recomp_jump(c, 0x728ea5u); return;
}

void fn_00728ea5(X86 *RECOMP_CTX c) {
    {   /* 00728ea5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728ea5u; recomp_jump(c, 0x728ea6u); return;
}

void fn_00728ea6(X86 *RECOMP_CTX c) {
    {   /* 00728ea6 CALL dword ptr [0x87f328] */
        uint32_t t_ = rd32(0x87f328u);
        c->r[4] -= 4; wr32(c->r[4], 0x728eacu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x728ea6u; recomp_jump(c, 0x728eacu); return;
}

void fn_00728eac(X86 *RECOMP_CTX c) {
    {   /* 00728eac ADD ESP,0x8 */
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
    c->eip = 0x728eacu; recomp_jump(c, 0x728eafu); return;
}

void fn_00728eaf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00728eaf LEA ECX,dword ptr [EBP + -0xfc] */
    c->eip = 0x728eafu; recomp_jump(c, 0x728eb5u); return;
}

void fn_00728eb5(X86 *RECOMP_CTX c) {
    {   /* 00728eb5 CALL 0x455000 */
        c->r[4] -= 4; wr32(c->r[4], 0x728ebau);
        recomp_call(c, 0x455000u);
    }
    c->eip = 0x728eb5u; recomp_jump(c, 0x728ebau); return;
}

void fn_00728eba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00728eba LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x728ebau; recomp_jump(c, 0x728ebdu); return;
}

void fn_00728ebd(X86 *RECOMP_CTX c) {
    {   /* 00728ebd CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x728ec3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x728ebdu; recomp_jump(c, 0x728ec3u); return;
}

void fn_00728ec3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00728ec3 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x728ec3u; recomp_jump(c, 0x728ec6u); return;
}

void fn_00728ec6(X86 *RECOMP_CTX c) {
    {   /* 00728ec6 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x728eccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x728ec6u; recomp_jump(c, 0x728eccu); return;
}

void fn_00728ecc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x91c130u);  /* 00728ecc MOV EAX,dword ptr [0x91c130] */
    c->eip = 0x728eccu; recomp_jump(c, 0x728ed1u); return;
}

void fn_00728ed1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff960u);  /* 00728ed1 MOV ECX,dword ptr [0x9ff960] */
    c->eip = 0x728ed1u; recomp_jump(c, 0x728ed7u); return;
}

void fn_00728ed7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 00728ed7 MOV EDX,dword ptr [ECX] */
    c->eip = 0x728ed7u; recomp_jump(c, 0x728ed9u); return;
}

void fn_00728ed9(X86 *RECOMP_CTX c) {
    {   /* 00728ed9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728ed9u; recomp_jump(c, 0x728edau); return;
}

void fn_00728eda(X86 *RECOMP_CTX c) {
    {   /* 00728eda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728edau; recomp_jump(c, 0x728edbu); return;
}

void fn_00728edb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x91c138u);  /* 00728edb MOV EAX,dword ptr [0x91c138] */
    c->eip = 0x728edbu; recomp_jump(c, 0x728ee0u); return;
}

void fn_00728ee0(X86 *RECOMP_CTX c) {
    {   /* 00728ee0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728ee0u; recomp_jump(c, 0x728ee1u); return;
}

void fn_00728ee1(X86 *RECOMP_CTX c) {
    {   /* 00728ee1 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x728ee4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x728ee1u; recomp_jump(c, 0x728ee4u); return;
}

void fn_00728ee4(X86 *RECOMP_CTX c) {
    {   /* 00728ee4 CMP EAX,EBX */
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
    c->eip = 0x728ee4u; recomp_jump(c, 0x728ee6u); return;
}

void fn_00728ee6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 00728ee6 MOV dword ptr [ESI + 0x14],EAX */
    c->eip = 0x728ee6u; recomp_jump(c, 0x728ee9u); return;
}

void fn_00728ee9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x728ee9u; recomp_jump(c, 0x728f50u); return; }  /* 00728ee9 JNE 0x728f50 */
    c->eip = 0x728ee9u; recomp_jump(c, 0x728eebu); return;
}

void fn_00728eeb(X86 *RECOMP_CTX c) {
    {   /* 00728eeb PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728eebu; recomp_jump(c, 0x728ef0u); return;
}

void fn_00728ef0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00728ef0 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x728ef0u; recomp_jump(c, 0x728ef3u); return;
}

void fn_00728ef3(X86 *RECOMP_CTX c) {
    {   /* 00728ef3 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x728ef9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x728ef3u; recomp_jump(c, 0x728ef9u); return;
}

void fn_00728ef9(X86 *RECOMP_CTX c) {
    {   /* 00728ef9 PUSH 0x9200b0 */
        uint32_t v_ = 0x9200b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728ef9u; recomp_jump(c, 0x728efeu); return;
}

void fn_00728efe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00728efe LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x728efeu; recomp_jump(c, 0x728f01u); return;
}

void fn_00728f01(X86 *RECOMP_CTX c) {
    {   /* 00728f01 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x728f07u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x728f01u; recomp_jump(c, 0x728f07u); return;
}

void fn_00728f07(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00728f07 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x728f07u; recomp_jump(c, 0x728f0au); return;
}

void fn_00728f0a(X86 *RECOMP_CTX c) {
    {   /* 00728f0a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728f0au; recomp_jump(c, 0x728f0bu); return;
}

void fn_00728f0b(X86 *RECOMP_CTX c) {
    {   /* 00728f0b PUSH 0x12b */
        uint32_t v_ = 0x12bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728f0bu; recomp_jump(c, 0x728f10u); return;
}

void fn_00728f10(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 00728f10 LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x728f10u; recomp_jump(c, 0x728f13u); return;
}

void fn_00728f13(X86 *RECOMP_CTX c) {
    {   /* 00728f13 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728f13u; recomp_jump(c, 0x728f14u); return;
}

void fn_00728f14(X86 *RECOMP_CTX c) {
    {   /* 00728f14 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728f14u; recomp_jump(c, 0x728f16u); return;
}

void fn_00728f16(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00728f16 LEA ECX,dword ptr [EBP + -0xfc] */
    c->eip = 0x728f16u; recomp_jump(c, 0x728f1cu); return;
}

void fn_00728f1c(X86 *RECOMP_CTX c) {
    {   /* 00728f1c CALL 0x454b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x728f21u);
        recomp_call(c, 0x454b90u);
    }
    c->eip = 0x728f1cu; recomp_jump(c, 0x728f21u); return;
}

void fn_00728f21(X86 *RECOMP_CTX c) {
    {   /* 00728f21 ADD EAX,0x40 */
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
    c->eip = 0x728f21u; recomp_jump(c, 0x728f24u); return;
}

void fn_00728f24(X86 *RECOMP_CTX c) {
    {   /* 00728f24 PUSH 0x920050 */
        uint32_t v_ = 0x920050u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728f24u; recomp_jump(c, 0x728f29u); return;
}

void fn_00728f29(X86 *RECOMP_CTX c) {
    {   /* 00728f29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728f29u; recomp_jump(c, 0x728f2au); return;
}

void fn_00728f2a(X86 *RECOMP_CTX c) {
    {   /* 00728f2a CALL dword ptr [0x87f328] */
        uint32_t t_ = rd32(0x87f328u);
        c->r[4] -= 4; wr32(c->r[4], 0x728f30u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x728f2au; recomp_jump(c, 0x728f30u); return;
}

void fn_00728f30(X86 *RECOMP_CTX c) {
    {   /* 00728f30 ADD ESP,0x8 */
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
    c->eip = 0x728f30u; recomp_jump(c, 0x728f33u); return;
}

void fn_00728f33(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00728f33 LEA ECX,dword ptr [EBP + -0xfc] */
    c->eip = 0x728f33u; recomp_jump(c, 0x728f39u); return;
}

void fn_00728f39(X86 *RECOMP_CTX c) {
    {   /* 00728f39 CALL 0x455000 */
        c->r[4] -= 4; wr32(c->r[4], 0x728f3eu);
        recomp_call(c, 0x455000u);
    }
    c->eip = 0x728f39u; recomp_jump(c, 0x728f3eu); return;
}

void fn_00728f3e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00728f3e LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x728f3eu; recomp_jump(c, 0x728f41u); return;
}

void fn_00728f41(X86 *RECOMP_CTX c) {
    {   /* 00728f41 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x728f47u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x728f41u; recomp_jump(c, 0x728f47u); return;
}

void fn_00728f47(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00728f47 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x728f47u; recomp_jump(c, 0x728f4au); return;
}

void fn_00728f4a(X86 *RECOMP_CTX c) {
    {   /* 00728f4a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x728f50u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x728f4au; recomp_jump(c, 0x728f50u); return;
}

void fn_00728f50(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x91c130u);  /* 00728f50 MOV EDX,dword ptr [0x91c130] */
    c->eip = 0x728f50u; recomp_jump(c, 0x728f56u); return;
}

void fn_00728f56(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff960u);  /* 00728f56 MOV ECX,dword ptr [0x9ff960] */
    c->eip = 0x728f56u; recomp_jump(c, 0x728f5cu); return;
}

void fn_00728f5c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00728f5c MOV EAX,dword ptr [ECX] */
    c->eip = 0x728f5cu; recomp_jump(c, 0x728f5eu); return;
}

void fn_00728f5e(X86 *RECOMP_CTX c) {
    {   /* 00728f5e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728f5eu; recomp_jump(c, 0x728f5fu); return;
}

void fn_00728f5f(X86 *RECOMP_CTX c) {
    {   /* 00728f5f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728f5fu; recomp_jump(c, 0x728f60u); return;
}

void fn_00728f60(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x91c134u);  /* 00728f60 MOV EDX,dword ptr [0x91c134] */
    c->eip = 0x728f60u; recomp_jump(c, 0x728f66u); return;
}

void fn_00728f66(X86 *RECOMP_CTX c) {
    {   /* 00728f66 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728f66u; recomp_jump(c, 0x728f67u); return;
}

void fn_00728f67(X86 *RECOMP_CTX c) {
    {   /* 00728f67 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x728f6au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x728f67u; recomp_jump(c, 0x728f6au); return;
}

void fn_00728f6a(X86 *RECOMP_CTX c) {
    {   /* 00728f6a CMP EAX,EBX */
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
    c->eip = 0x728f6au; recomp_jump(c, 0x728f6cu); return;
}

void fn_00728f6c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 00728f6c MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x728f6cu; recomp_jump(c, 0x728f6fu); return;
}

void fn_00728f6f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x728f6fu; recomp_jump(c, 0x728fd6u); return; }  /* 00728f6f JNE 0x728fd6 */
    c->eip = 0x728f6fu; recomp_jump(c, 0x728f71u); return;
}

void fn_00728f71(X86 *RECOMP_CTX c) {
    {   /* 00728f71 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728f71u; recomp_jump(c, 0x728f76u); return;
}

void fn_00728f76(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00728f76 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x728f76u; recomp_jump(c, 0x728f79u); return;
}

void fn_00728f79(X86 *RECOMP_CTX c) {
    {   /* 00728f79 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x728f7fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x728f79u; recomp_jump(c, 0x728f7fu); return;
}

void fn_00728f7f(X86 *RECOMP_CTX c) {
    {   /* 00728f7f PUSH 0x9200b0 */
        uint32_t v_ = 0x9200b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728f7fu; recomp_jump(c, 0x728f84u); return;
}

void fn_00728f84(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00728f84 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x728f84u; recomp_jump(c, 0x728f87u); return;
}

void fn_00728f87(X86 *RECOMP_CTX c) {
    {   /* 00728f87 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x728f8du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x728f87u; recomp_jump(c, 0x728f8du); return;
}

void fn_00728f8d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00728f8d LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x728f8du; recomp_jump(c, 0x728f90u); return;
}

void fn_00728f90(X86 *RECOMP_CTX c) {
    {   /* 00728f90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728f90u; recomp_jump(c, 0x728f91u); return;
}

void fn_00728f91(X86 *RECOMP_CTX c) {
    {   /* 00728f91 PUSH 0x131 */
        uint32_t v_ = 0x131u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728f91u; recomp_jump(c, 0x728f96u); return;
}

void fn_00728f96(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00728f96 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x728f96u; recomp_jump(c, 0x728f99u); return;
}

void fn_00728f99(X86 *RECOMP_CTX c) {
    {   /* 00728f99 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728f99u; recomp_jump(c, 0x728f9au); return;
}

void fn_00728f9a(X86 *RECOMP_CTX c) {
    {   /* 00728f9a PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728f9au; recomp_jump(c, 0x728f9cu); return;
}

void fn_00728f9c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00728f9c LEA ECX,dword ptr [EBP + -0xfc] */
    c->eip = 0x728f9cu; recomp_jump(c, 0x728fa2u); return;
}

void fn_00728fa2(X86 *RECOMP_CTX c) {
    {   /* 00728fa2 CALL 0x454b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x728fa7u);
        recomp_call(c, 0x454b90u);
    }
    c->eip = 0x728fa2u; recomp_jump(c, 0x728fa7u); return;
}

void fn_00728fa7(X86 *RECOMP_CTX c) {
    {   /* 00728fa7 ADD EAX,0x40 */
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
    c->eip = 0x728fa7u; recomp_jump(c, 0x728faau); return;
}

void fn_00728faa(X86 *RECOMP_CTX c) {
    {   /* 00728faa PUSH 0x920078 */
        uint32_t v_ = 0x920078u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728faau; recomp_jump(c, 0x728fafu); return;
}

void fn_00728faf(X86 *RECOMP_CTX c) {
    {   /* 00728faf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728fafu; recomp_jump(c, 0x728fb0u); return;
}

void fn_00728fb0(X86 *RECOMP_CTX c) {
    {   /* 00728fb0 CALL dword ptr [0x87f328] */
        uint32_t t_ = rd32(0x87f328u);
        c->r[4] -= 4; wr32(c->r[4], 0x728fb6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x728fb0u; recomp_jump(c, 0x728fb6u); return;
}

void fn_00728fb6(X86 *RECOMP_CTX c) {
    {   /* 00728fb6 ADD ESP,0x8 */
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
    c->eip = 0x728fb6u; recomp_jump(c, 0x728fb9u); return;
}

void fn_00728fb9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00728fb9 LEA ECX,dword ptr [EBP + -0xfc] */
    c->eip = 0x728fb9u; recomp_jump(c, 0x728fbfu); return;
}

void fn_00728fbf(X86 *RECOMP_CTX c) {
    {   /* 00728fbf CALL 0x455000 */
        c->r[4] -= 4; wr32(c->r[4], 0x728fc4u);
        recomp_call(c, 0x455000u);
    }
    c->eip = 0x728fbfu; recomp_jump(c, 0x728fc4u); return;
}

void fn_00728fc4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00728fc4 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x728fc4u; recomp_jump(c, 0x728fc7u); return;
}

void fn_00728fc7(X86 *RECOMP_CTX c) {
    {   /* 00728fc7 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x728fcdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x728fc7u; recomp_jump(c, 0x728fcdu); return;
}

void fn_00728fcd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00728fcd LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x728fcdu; recomp_jump(c, 0x728fd0u); return;
}

void fn_00728fd0(X86 *RECOMP_CTX c) {
    {   /* 00728fd0 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x728fd6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x728fd0u; recomp_jump(c, 0x728fd6u); return;
}

void fn_00728fd6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x91c130u);  /* 00728fd6 MOV EAX,dword ptr [0x91c130] */
    c->eip = 0x728fd6u; recomp_jump(c, 0x728fdbu); return;
}

void fn_00728fdb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff960u);  /* 00728fdb MOV ECX,dword ptr [0x9ff960] */
    c->eip = 0x728fdbu; recomp_jump(c, 0x728fe1u); return;
}

void fn_00728fe1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 00728fe1 MOV EDX,dword ptr [ECX] */
    c->eip = 0x728fe1u; recomp_jump(c, 0x728fe3u); return;
}

void fn_00728fe3(X86 *RECOMP_CTX c) {
    {   /* 00728fe3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728fe3u; recomp_jump(c, 0x728fe4u); return;
}

void fn_00728fe4(X86 *RECOMP_CTX c) {
    {   /* 00728fe4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728fe4u; recomp_jump(c, 0x728fe5u); return;
}

void fn_00728fe5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x91c134u);  /* 00728fe5 MOV EAX,dword ptr [0x91c134] */
    c->eip = 0x728fe5u; recomp_jump(c, 0x728feau); return;
}

void fn_00728fea(X86 *RECOMP_CTX c) {
    {   /* 00728fea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728feau; recomp_jump(c, 0x728febu); return;
}

void fn_00728feb(X86 *RECOMP_CTX c) {
    {   /* 00728feb CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x728feeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x728febu; recomp_jump(c, 0x728feeu); return;
}

void fn_00728fee(X86 *RECOMP_CTX c) {
    {   /* 00728fee CMP EAX,EBX */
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
    c->eip = 0x728feeu; recomp_jump(c, 0x728ff0u); return;
}

void fn_00728ff0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 00728ff0 MOV dword ptr [ESI + 0x1c],EAX */
    c->eip = 0x728ff0u; recomp_jump(c, 0x728ff3u); return;
}

void fn_00728ff3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x728ff3u; recomp_jump(c, 0x72905au); return; }  /* 00728ff3 JNE 0x72905a */
    c->eip = 0x728ff3u; recomp_jump(c, 0x728ff5u); return;
}

void fn_00728ff5(X86 *RECOMP_CTX c) {
    {   /* 00728ff5 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x728ff5u; recomp_jump(c, 0x728ffau); return;
}

void fn_00728ffa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00728ffa LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x728ffau; recomp_jump(c, 0x728ffdu); return;
}

void fn_00728ffd(X86 *RECOMP_CTX c) {
    {   /* 00728ffd CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x729003u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x728ffdu; recomp_jump(c, 0x729003u); return;
}

void fn_00729003(X86 *RECOMP_CTX c) {
    {   /* 00729003 PUSH 0x9200b0 */
        uint32_t v_ = 0x9200b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x729003u; recomp_jump(c, 0x729008u); return;
}

void fn_00729008(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00729008 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x729008u; recomp_jump(c, 0x72900bu); return;
}

void fn_0072900b(X86 *RECOMP_CTX c) {
    {   /* 0072900b CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x729011u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x72900bu; recomp_jump(c, 0x729011u); return;
}

void fn_00729011(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00729011 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x729011u; recomp_jump(c, 0x729014u); return;
}

void fn_00729014(X86 *RECOMP_CTX c) {
    {   /* 00729014 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x729014u; recomp_jump(c, 0x729015u); return;
}

void fn_00729015(X86 *RECOMP_CTX c) {
    {   /* 00729015 PUSH 0x137 */
        uint32_t v_ = 0x137u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x729015u; recomp_jump(c, 0x72901au); return;
}

void fn_0072901a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 0072901a LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x72901au; recomp_jump(c, 0x72901du); return;
}

void fn_0072901d(X86 *RECOMP_CTX c) {
    {   /* 0072901d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72901du; recomp_jump(c, 0x72901eu); return;
}

void fn_0072901e(X86 *RECOMP_CTX c) {
    {   /* 0072901e PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72901eu; recomp_jump(c, 0x729020u); return;
}

void fn_00729020(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00729020 LEA ECX,dword ptr [EBP + -0xfc] */
    c->eip = 0x729020u; recomp_jump(c, 0x729026u); return;
}

void fn_00729026(X86 *RECOMP_CTX c) {
    {   /* 00729026 CALL 0x454b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x72902bu);
        recomp_call(c, 0x454b90u);
    }
    c->eip = 0x729026u; recomp_jump(c, 0x72902bu); return;
}

void fn_0072902b(X86 *RECOMP_CTX c) {
    {   /* 0072902b ADD EAX,0x40 */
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
    c->eip = 0x72902bu; recomp_jump(c, 0x72902eu); return;
}

void fn_0072902e(X86 *RECOMP_CTX c) {
    {   /* 0072902e PUSH 0x920028 */
        uint32_t v_ = 0x920028u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72902eu; recomp_jump(c, 0x729033u); return;
}

void fn_00729033(X86 *RECOMP_CTX c) {
    {   /* 00729033 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x729033u; recomp_jump(c, 0x729034u); return;
}

void fn_00729034(X86 *RECOMP_CTX c) {
    {   /* 00729034 CALL dword ptr [0x87f328] */
        uint32_t t_ = rd32(0x87f328u);
        c->r[4] -= 4; wr32(c->r[4], 0x72903au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x729034u; recomp_jump(c, 0x72903au); return;
}

void fn_0072903a(X86 *RECOMP_CTX c) {
    {   /* 0072903a ADD ESP,0x8 */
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
    c->eip = 0x72903au; recomp_jump(c, 0x72903du); return;
}

void fn_0072903d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 0072903d LEA ECX,dword ptr [EBP + -0xfc] */
    c->eip = 0x72903du; recomp_jump(c, 0x729043u); return;
}

void fn_00729043(X86 *RECOMP_CTX c) {
    {   /* 00729043 CALL 0x455000 */
        c->r[4] -= 4; wr32(c->r[4], 0x729048u);
        recomp_call(c, 0x455000u);
    }
    c->eip = 0x729043u; recomp_jump(c, 0x729048u); return;
}

void fn_00729048(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00729048 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x729048u; recomp_jump(c, 0x72904bu); return;
}

void fn_0072904b(X86 *RECOMP_CTX c) {
    {   /* 0072904b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x729051u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x72904bu; recomp_jump(c, 0x729051u); return;
}

void fn_00729051(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00729051 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x729051u; recomp_jump(c, 0x729054u); return;
}

void fn_00729054(X86 *RECOMP_CTX c) {
    {   /* 00729054 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x72905au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x729054u; recomp_jump(c, 0x72905au); return;
}

void fn_0072905a(X86 *RECOMP_CTX c) {
    {   /* 0072905a PUSH 0x2000 */
        uint32_t v_ = 0x2000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72905au; recomp_jump(c, 0x72905fu); return;
}

void fn_0072905f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0072905f MOV ECX,EDI */
    c->eip = 0x72905fu; recomp_jump(c, 0x729061u); return;
}

void fn_00729061(X86 *RECOMP_CTX c) {
    {   /* 00729061 CALL 0x723e30 */
        c->r[4] -= 4; wr32(c->r[4], 0x729066u);
        recomp_call(c, 0x723e30u);
    }
    c->eip = 0x729061u; recomp_jump(c, 0x729066u); return;
}

void fn_00729066(X86 *RECOMP_CTX c) {
    {   /* 00729066 PUSH 0x2000 */
        uint32_t v_ = 0x2000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x729066u; recomp_jump(c, 0x72906bu); return;
}

void fn_0072906b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x12cu);  /* 0072906b LEA ECX,dword ptr [ESI + 0x12c] */
    c->eip = 0x72906bu; recomp_jump(c, 0x729071u); return;
}

void fn_00729071(X86 *RECOMP_CTX c) {
    {   /* 00729071 CALL 0x723e30 */
        c->r[4] -= 4; wr32(c->r[4], 0x729076u);
        recomp_call(c, 0x723e30u);
    }
    c->eip = 0x729071u; recomp_jump(c, 0x729076u); return;
}

void fn_00729076(X86 *RECOMP_CTX c) {
    {   /* 00729076 PUSH 0x200 */
        uint32_t v_ = 0x200u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x729076u; recomp_jump(c, 0x72907bu); return;
}

void fn_0072907b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x94u);  /* 0072907b LEA ECX,dword ptr [ESI + 0x94] */
    c->eip = 0x72907bu; recomp_jump(c, 0x729081u); return;
}

void fn_00729081(X86 *RECOMP_CTX c) {
    {   /* 00729081 CALL 0x725d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x729086u);
        recomp_call(c, 0x725d20u);
    }
    c->eip = 0x729081u; recomp_jump(c, 0x729086u); return;
}

void fn_00729086(X86 *RECOMP_CTX c) {
    {   /* 00729086 PUSH 0x100 */
        uint32_t v_ = 0x100u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x729086u; recomp_jump(c, 0x72908bu); return;
}

void fn_0072908b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x34u);  /* 0072908b LEA ECX,dword ptr [ESI + 0x34] */
    c->eip = 0x72908bu; recomp_jump(c, 0x72908eu); return;
}

void fn_0072908e(X86 *RECOMP_CTX c) {
    {   /* 0072908e CALL 0x723e30 */
        c->r[4] -= 4; wr32(c->r[4], 0x729093u);
        recomp_call(c, 0x723e30u);
    }
    c->eip = 0x72908eu; recomp_jump(c, 0x729093u); return;
}

void fn_00729093(X86 *RECOMP_CTX c) {
    {   /* 00729093 PUSH 0x200 */
        uint32_t v_ = 0x200u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x729093u; recomp_jump(c, 0x729098u); return;
}

void fn_00729098(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x60u);  /* 00729098 LEA ECX,dword ptr [ESI + 0x60] */
    c->eip = 0x729098u; recomp_jump(c, 0x72909bu); return;
}

void fn_0072909b(X86 *RECOMP_CTX c) {
    {   /* 0072909b CALL 0x723f90 */
        c->r[4] -= 4; wr32(c->r[4], 0x7290a0u);
        recomp_call(c, 0x723f90u);
    }
    c->eip = 0x72909bu; recomp_jump(c, 0x7290a0u); return;
}

void fn_007290a0(X86 *RECOMP_CTX c) {
    {   /* 007290a0 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7290a0u; recomp_jump(c, 0x7290a2u); return;
}

void fn_007290a2(X86 *RECOMP_CTX c) {
    {   /* 007290a2 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x7290a7u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x7290a2u; recomp_jump(c, 0x7290a7u); return;
}

void fn_007290a7(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 007290a7 MOV EDI,EAX */
    c->eip = 0x7290a7u; recomp_jump(c, 0x7290a9u); return;
}

void fn_007290a9(X86 *RECOMP_CTX c) {
    {   /* 007290a9 ADD ESP,0x4 */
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
    c->eip = 0x7290a9u; recomp_jump(c, 0x7290acu); return;
}

void fn_007290ac(X86 *RECOMP_CTX c) {
    {   /* 007290ac CMP EDI,EBX */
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
    c->eip = 0x7290acu; recomp_jump(c, 0x7290aeu); return;
}

void fn_007290ae(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x7290aeu; recomp_jump(c, 0x7290e4u); return; }  /* 007290ae JE 0x7290e4 */
    c->eip = 0x7290aeu; recomp_jump(c, 0x7290b0u); return;
}

void fn_007290b0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 007290b0 MOV ECX,EDI */
    c->eip = 0x7290b0u; recomp_jump(c, 0x7290b2u); return;
}

void fn_007290b2(X86 *RECOMP_CTX c) {
    {   /* 007290b2 CALL 0x7225c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x7290b7u);
        recomp_call(c, 0x7225c0u);
    }
    c->eip = 0x7290b2u; recomp_jump(c, 0x7290b7u); return;
}

void fn_007290b7(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 007290b7 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x7290b7u; recomp_jump(c, 0x7290bau); return;
}

void fn_007290ba(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x1du), (uint8_t)(0x1u));  /* 007290ba MOV byte ptr [EAX + 0x1d],0x1 */
    c->eip = 0x7290bau; recomp_jump(c, 0x7290beu); return;
}

void fn_007290be(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 007290be MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x7290beu; recomp_jump(c, 0x7290c1u); return;
}

void fn_007290c1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 007290c1 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x7290c1u; recomp_jump(c, 0x7290c4u); return;
}

void fn_007290c4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 007290c4 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x7290c4u; recomp_jump(c, 0x7290c7u); return;
}

void fn_007290c7(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 007290c7 MOV dword ptr [EAX],EAX */
    c->eip = 0x7290c7u; recomp_jump(c, 0x7290c9u); return;
}

void fn_007290c9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 007290c9 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x7290c9u; recomp_jump(c, 0x7290ccu); return;
}

void fn_007290cc(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 007290cc MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x7290ccu; recomp_jump(c, 0x7290cfu); return;
}

void fn_007290cf(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 007290cf MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x7290cfu; recomp_jump(c, 0x7290d2u); return;
}

void fn_007290d2(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[3]));  /* 007290d2 MOV dword ptr [EDI + 0xc],EBX */
    c->eip = 0x7290d2u; recomp_jump(c, 0x7290d5u); return;
}

void fn_007290d5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x150u), (uint32_t)(c->r[7]));  /* 007290d5 MOV dword ptr [ESI + 0x150],EDI */
    c->eip = 0x7290d5u; recomp_jump(c, 0x7290dbu); return;
}

void fn_007290db(X86 *RECOMP_CTX c) {
    {   /* 007290db POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x7290dbu; recomp_jump(c, 0x7290dcu); return;
}

void fn_007290dc(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 007290dc MOV EAX,ESI */
    c->eip = 0x7290dcu; recomp_jump(c, 0x7290deu); return;
}

void fn_007290de(X86 *RECOMP_CTX c) {
    {   /* 007290de POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x7290deu; recomp_jump(c, 0x7290dfu); return;
}

void fn_007290df(X86 *RECOMP_CTX c) {
    {   /* 007290df POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x7290dfu; recomp_jump(c, 0x7290e0u); return;
}

void fn_007290e0(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 007290e0 MOV ESP,EBP */
    c->eip = 0x7290e0u; recomp_jump(c, 0x7290e2u); return;
}

void fn_007290e2(X86 *RECOMP_CTX c) {
    {   /* 007290e2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x7290e2u; recomp_jump(c, 0x7290e3u); return;
}

void fn_007290e3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007290e3 RET */
}

void fn_007290e4(X86 *RECOMP_CTX c) {
    {   /* 007290e4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x7290e4u; recomp_jump(c, 0x7290e5u); return;
}

void fn_007290e5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x150u), (uint32_t)(c->r[3]));  /* 007290e5 MOV dword ptr [ESI + 0x150],EBX */
    c->eip = 0x7290e5u; recomp_jump(c, 0x7290ebu); return;
}

void fn_007290eb(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 007290eb MOV EAX,ESI */
    c->eip = 0x7290ebu; recomp_jump(c, 0x7290edu); return;
}

void fn_007290ed(X86 *RECOMP_CTX c) {
    {   /* 007290ed POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x7290edu; recomp_jump(c, 0x7290eeu); return;
}

void fn_007290ee(X86 *RECOMP_CTX c) {
    {   /* 007290ee POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x7290eeu; recomp_jump(c, 0x7290efu); return;
}

void fn_007290ef(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 007290ef MOV ESP,EBP */
    c->eip = 0x7290efu; recomp_jump(c, 0x7290f1u); return;
}

void fn_007290f1(X86 *RECOMP_CTX c) {
    {   /* 007290f1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x7290f1u; recomp_jump(c, 0x7290f2u); return;
}

void fn_007290f2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007290f2 RET */
}

void fn_00729610(X86 *RECOMP_CTX c) {
    {   /* 00729610 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x729610u; recomp_jump(c, 0x729611u); return;
}

void fn_00729611(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00729611 MOV EBP,ESP */
    c->eip = 0x729611u; recomp_jump(c, 0x729613u); return;
}

void fn_00729613(X86 *RECOMP_CTX c) {
    {   /* 00729613 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x729613u; recomp_jump(c, 0x729615u); return;
}

void fn_00729615(X86 *RECOMP_CTX c) {
    {   /* 00729615 PUSH 0x840700 */
        uint32_t v_ = 0x840700u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x729615u; recomp_jump(c, 0x72961au); return;
}

void fn_0072961a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0072961a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x72961au; recomp_jump(c, 0x729620u); return;
}

void fn_00729620(X86 *RECOMP_CTX c) {
    {   /* 00729620 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x729620u; recomp_jump(c, 0x729621u); return;
}

void fn_00729621(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 00729621 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x729621u; recomp_jump(c, 0x729628u); return;
}

void fn_00729628(X86 *RECOMP_CTX c) {
    {   /* 00729628 SUB ESP,0x24 */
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
    c->eip = 0x729628u; recomp_jump(c, 0x72962bu); return;
}

void fn_0072962b(X86 *RECOMP_CTX c) {
    {   /* 0072962b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72962bu; recomp_jump(c, 0x72962cu); return;
}

void fn_0072962c(X86 *RECOMP_CTX c) {
    {   /* 0072962c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72962cu; recomp_jump(c, 0x72962du); return;
}

void fn_0072962d(X86 *RECOMP_CTX c) {
    {   /* 0072962d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72962du; recomp_jump(c, 0x72962eu); return;
}

void fn_0072962e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0072962e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x72962eu; recomp_jump(c, 0x729631u); return;
}

void fn_00729631(X86 *RECOMP_CTX c) {
    {   /* 00729631 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x729631u; recomp_jump(c, 0x729633u); return;
}

void fn_00729633(X86 *RECOMP_CTX c) {
    {   /* 00729633 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x729638u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x729633u; recomp_jump(c, 0x729638u); return;
}

void fn_00729638(X86 *RECOMP_CTX c) {
    {   /* 00729638 ADD ESP,0x4 */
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
    c->eip = 0x729638u; recomp_jump(c, 0x72963bu); return;
}

void fn_0072963b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0072963b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x72963bu; recomp_jump(c, 0x72963eu); return;
}

void fn_0072963e(X86 *RECOMP_CTX c) {
    {   /* 0072963e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x72963eu; recomp_jump(c, 0x729640u); return;
}

void fn_00729640(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 00729640 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x729640u; recomp_jump(c, 0x729643u); return;
}

void fn_00729643(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 00729643 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x729643u; recomp_jump(c, 0x729646u); return;
}

void fn_00729646(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00729646 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x729646u; recomp_jump(c, 0x729649u); return;
}

void fn_00729649(X86 *RECOMP_CTX c) {
    {   /* 00729649 CMP EAX,EDX */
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
    c->eip = 0x729649u; recomp_jump(c, 0x72964bu); return;
}

void fn_0072964b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x72964bu; recomp_jump(c, 0x72964fu); return; }  /* 0072964b JE 0x72964f */
    c->eip = 0x72964bu; recomp_jump(c, 0x72964du); return;
}

void fn_0072964d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0072964d MOV dword ptr [EAX],EDX */
    c->eip = 0x72964du; recomp_jump(c, 0x72964fu); return;
}

void fn_0072964f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 0072964f MOV EBX,0x1 */
    c->eip = 0x72964fu; recomp_jump(c, 0x729654u); return;
}

void fn_00729654(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00729654 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x729654u; recomp_jump(c, 0x729657u); return;
}

void fn_00729657(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 00729657 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x729657u; recomp_jump(c, 0x72965au); return;
}

void fn_0072965a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0072965a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x72965au; recomp_jump(c, 0x72965du); return;
}

void fn_0072965d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0072965d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x72965du; recomp_jump(c, 0x729660u); return;
}

void fn_00729660(X86 *RECOMP_CTX c) {
    {   /* 00729660 CMP ECX,EDX */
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
    c->eip = 0x729660u; recomp_jump(c, 0x729662u); return;
}

void fn_00729662(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x729662u; recomp_jump(c, 0x729666u); return; }  /* 00729662 JE 0x729666 */
    c->eip = 0x729662u; recomp_jump(c, 0x729664u); return;
}

void fn_00729664(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 00729664 MOV dword ptr [ECX],EDX */
    c->eip = 0x729664u; recomp_jump(c, 0x729666u); return;
}

void fn_00729666(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 00729666 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x729666u; recomp_jump(c, 0x72966du); return;
}

void fn_0072966d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 0072966d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x72966du; recomp_jump(c, 0x729670u); return;
}

void fn_00729670(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 00729670 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x729670u; recomp_jump(c, 0x729673u); return;
}

void fn_00729673(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 00729673 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x729673u; recomp_jump(c, 0x729676u); return;
}

void fn_00729676(X86 *RECOMP_CTX c) {
    {   /* 00729676 CMP ECX,EDX */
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
    c->eip = 0x729676u; recomp_jump(c, 0x729678u); return;
}

void fn_00729678(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x729678u; recomp_jump(c, 0x72967cu); return; }  /* 00729678 JE 0x72967c */
    c->eip = 0x729678u; recomp_jump(c, 0x72967au); return;
}

void fn_0072967a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0072967a MOV dword ptr [ECX],EDX */
    c->eip = 0x72967au; recomp_jump(c, 0x72967cu); return;
}

void fn_0072967c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0072967c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x72967cu; recomp_jump(c, 0x729683u); return;
}

void fn_00729683(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x10u), (uint8_t)((uint8_t)c->r[3]));  /* 00729683 MOV byte ptr [EAX + 0x10],BL */
    c->eip = 0x729683u; recomp_jump(c, 0x729686u); return;
}

void fn_00729686(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)((uint8_t)c->r[2]));  /* 00729686 MOV byte ptr [EAX + 0x11],DL */
    c->eip = 0x729686u; recomp_jump(c, 0x729689u); return;
}

void fn_00729689(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00729689 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x729689u; recomp_jump(c, 0x72968cu); return;
}

void fn_0072968c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0072968c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x72968cu; recomp_jump(c, 0x729693u); return;
}

void fn_00729693(X86 *RECOMP_CTX c) {
    {   /* 00729693 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x729693u; recomp_jump(c, 0x729694u); return;
}

void fn_00729694(X86 *RECOMP_CTX c) {
    {   /* 00729694 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x729694u; recomp_jump(c, 0x729695u); return;
}

void fn_00729695(X86 *RECOMP_CTX c) {
    {   /* 00729695 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x729695u; recomp_jump(c, 0x729696u); return;
}

void fn_00729696(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00729696 MOV ESP,EBP */
    c->eip = 0x729696u; recomp_jump(c, 0x729698u); return;
}

void fn_00729698(X86 *RECOMP_CTX c) {
    {   /* 00729698 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x729698u; recomp_jump(c, 0x729699u); return;
}

void fn_00729699(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00729699 RET */
}

void fn_00729ff0(X86 *RECOMP_CTX c) {
    {   /* 00729ff0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x729ff0u; recomp_jump(c, 0x729ff1u); return;
}

void fn_00729ff1(X86 *RECOMP_CTX c) {
    {   /* 00729ff1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x729ff1u; recomp_jump(c, 0x729ff2u); return;
}

void fn_00729ff2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00729ff2 MOV ESI,ECX */
    c->eip = 0x729ff2u; recomp_jump(c, 0x729ff4u); return;
}

void fn_00729ff4(X86 *RECOMP_CTX c) {
    {   /* 00729ff4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x729ff4u; recomp_jump(c, 0x729ff5u); return;
}

void fn_00729ff5(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x8u);  /* 00729ff5 LEA EDI,dword ptr [ESI + 0x8] */
    c->eip = 0x729ff5u; recomp_jump(c, 0x729ff8u); return;
}

void fn_00729ff8(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x920470u));  /* 00729ff8 MOV dword ptr [ESI],0x920470 */
    c->eip = 0x729ff8u; recomp_jump(c, 0x729ffeu); return;
}

void fn_00729ffe(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00729ffe MOV ECX,EDI */
    c->eip = 0x729ffeu; recomp_jump(c, 0x72a000u); return;
}

void fn_0072a000(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 0072a000 MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x72a000u; recomp_jump(c, 0x72a007u); return;
}

void fn_0072a007(X86 *RECOMP_CTX c) {
    {   /* 0072a007 CALL 0x729610 */
        c->r[4] -= 4; wr32(c->r[4], 0x72a00cu);
        recomp_call(c, 0x729610u);
    }
    c->eip = 0x72a007u; recomp_jump(c, 0x72a00cu); return;
}

void fn_0072a00c(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 0072a00c MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x72a00cu; recomp_jump(c, 0x72a00fu); return;
}

void fn_0072a00f(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)(0x1u));  /* 0072a00f MOV byte ptr [EAX + 0x11],0x1 */
    c->eip = 0x72a00fu; recomp_jump(c, 0x72a013u); return;
}

void fn_0072a013(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0072a013 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x72a013u; recomp_jump(c, 0x72a016u); return;
}

void fn_0072a016(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 0072a016 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x72a016u; recomp_jump(c, 0x72a019u); return;
}

void fn_0072a019(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0072a019 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x72a019u; recomp_jump(c, 0x72a01cu); return;
}

void fn_0072a01c(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0072a01c MOV dword ptr [EAX],EAX */
    c->eip = 0x72a01cu; recomp_jump(c, 0x72a01eu); return;
}

void fn_0072a01e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0072a01e MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x72a01eu; recomp_jump(c, 0x72a021u); return;
}

void fn_0072a021(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 0072a021 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x72a021u; recomp_jump(c, 0x72a024u); return;
}

void fn_0072a024(X86 *RECOMP_CTX c) {
    {   /* 0072a024 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x72a024u; recomp_jump(c, 0x72a026u); return;
}

void fn_0072a026(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 0072a026 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x72a026u; recomp_jump(c, 0x72a029u); return;
}

void fn_0072a029(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x14u);  /* 0072a029 LEA EDI,dword ptr [ESI + 0x14] */
    c->eip = 0x72a029u; recomp_jump(c, 0x72a02cu); return;
}

void fn_0072a02c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0072a02c MOV ECX,EDI */
    c->eip = 0x72a02cu; recomp_jump(c, 0x72a02eu); return;
}

void fn_0072a02e(X86 *RECOMP_CTX c) {
    {   /* 0072a02e CALL 0x729610 */
        c->r[4] -= 4; wr32(c->r[4], 0x72a033u);
        recomp_call(c, 0x729610u);
    }
    c->eip = 0x72a02eu; recomp_jump(c, 0x72a033u); return;
}

void fn_0072a033(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 0072a033 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x72a033u; recomp_jump(c, 0x72a036u); return;
}

void fn_0072a036(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)(0x1u));  /* 0072a036 MOV byte ptr [EAX + 0x11],0x1 */
    c->eip = 0x72a036u; recomp_jump(c, 0x72a03au); return;
}

void fn_0072a03a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0072a03a MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x72a03au; recomp_jump(c, 0x72a03du); return;
}

void fn_0072a03d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 0072a03d MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x72a03du; recomp_jump(c, 0x72a040u); return;
}

void fn_0072a040(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0072a040 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x72a040u; recomp_jump(c, 0x72a043u); return;
}

void fn_0072a043(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0072a043 MOV dword ptr [EAX],EAX */
    c->eip = 0x72a043u; recomp_jump(c, 0x72a045u); return;
}

void fn_0072a045(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0072a045 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x72a045u; recomp_jump(c, 0x72a048u); return;
}

void fn_0072a048(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 0072a048 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x72a048u; recomp_jump(c, 0x72a04bu); return;
}

void fn_0072a04b(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 0072a04b MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x72a04bu; recomp_jump(c, 0x72a04eu); return;
}

void fn_0072a04e(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x20u);  /* 0072a04e LEA EDI,dword ptr [ESI + 0x20] */
    c->eip = 0x72a04eu; recomp_jump(c, 0x72a051u); return;
}

void fn_0072a051(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0072a051 MOV ECX,EDI */
    c->eip = 0x72a051u; recomp_jump(c, 0x72a053u); return;
}

void fn_0072a053(X86 *RECOMP_CTX c) {
    {   /* 0072a053 CALL 0x729610 */
        c->r[4] -= 4; wr32(c->r[4], 0x72a058u);
        recomp_call(c, 0x729610u);
    }
    c->eip = 0x72a053u; recomp_jump(c, 0x72a058u); return;
}

void fn_0072a058(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 0072a058 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x72a058u; recomp_jump(c, 0x72a05bu); return;
}

void fn_0072a05b(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)(0x1u));  /* 0072a05b MOV byte ptr [EAX + 0x11],0x1 */
    c->eip = 0x72a05bu; recomp_jump(c, 0x72a05fu); return;
}

void fn_0072a05f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0072a05f MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x72a05fu; recomp_jump(c, 0x72a062u); return;
}

void fn_0072a062(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 0072a062 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x72a062u; recomp_jump(c, 0x72a065u); return;
}

void fn_0072a065(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0072a065 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x72a065u; recomp_jump(c, 0x72a068u); return;
}

void fn_0072a068(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0072a068 MOV dword ptr [EAX],EAX */
    c->eip = 0x72a068u; recomp_jump(c, 0x72a06au); return;
}

void fn_0072a06a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0072a06a MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x72a06au; recomp_jump(c, 0x72a06du); return;
}

void fn_0072a06d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 0072a06d MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x72a06du; recomp_jump(c, 0x72a070u); return;
}

void fn_0072a070(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 0072a070 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x72a070u; recomp_jump(c, 0x72a073u); return;
}

void fn_0072a073(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[3]));  /* 0072a073 MOV dword ptr [ESI + 0x2c],EBX */
    c->eip = 0x72a073u; recomp_jump(c, 0x72a076u); return;
}

void fn_0072a076(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[3]));  /* 0072a076 MOV dword ptr [ESI + 0x30],EBX */
    c->eip = 0x72a076u; recomp_jump(c, 0x72a079u); return;
}

void fn_0072a079(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[3]));  /* 0072a079 MOV dword ptr [ESI + 0x34],EBX */
    c->eip = 0x72a079u; recomp_jump(c, 0x72a07cu); return;
}

void fn_0072a07c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(0x3f800000u));  /* 0072a07c MOV dword ptr [ESI + 0x38],0x3f800000 */
    c->eip = 0x72a07cu; recomp_jump(c, 0x72a083u); return;
}

void fn_0072a083(X86 *RECOMP_CTX c) {
    {   /* 0072a083 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x72a083u; recomp_jump(c, 0x72a084u); return;
}

void fn_0072a084(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[3]));  /* 0072a084 MOV dword ptr [ESI + 0x3c],EBX */
    c->eip = 0x72a084u; recomp_jump(c, 0x72a087u); return;
}

void fn_0072a087(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[3]));  /* 0072a087 MOV dword ptr [ESI + 0x40],EBX */
    c->eip = 0x72a087u; recomp_jump(c, 0x72a08au); return;
}

void fn_0072a08a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[3]));  /* 0072a08a MOV dword ptr [ESI + 0x44],EBX */
    c->eip = 0x72a08au; recomp_jump(c, 0x72a08du); return;
}

void fn_0072a08d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0072a08d MOV EAX,ESI */
    c->eip = 0x72a08du; recomp_jump(c, 0x72a08fu); return;
}

void fn_0072a08f(X86 *RECOMP_CTX c) {
    {   /* 0072a08f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x72a08fu; recomp_jump(c, 0x72a090u); return;
}

void fn_0072a090(X86 *RECOMP_CTX c) {
    {   /* 0072a090 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x72a090u; recomp_jump(c, 0x72a091u); return;
}

void fn_0072a091(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0072a091 RET */
}

void fn_0072a480(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0072a480 MOV EAX,ECX */
    c->eip = 0x72a480u; recomp_jump(c, 0x72a482u); return;
}

void fn_0072a482(X86 *RECOMP_CTX c) {
    {   /* 0072a482 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x72a482u; recomp_jump(c, 0x72a484u); return;
}

void fn_0072a484(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x9204f8u));  /* 0072a484 MOV dword ptr [EAX],0x9204f8 */
    c->eip = 0x72a484u; recomp_jump(c, 0x72a48au); return;
}

void fn_0072a48a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 0072a48a MOV dword ptr [EAX + 0x4],0x1 */
    c->eip = 0x72a48au; recomp_jump(c, 0x72a491u); return;
}

void fn_0072a491(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0072a491 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x72a491u; recomp_jump(c, 0x72a494u); return;
}

void fn_0072a494(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x30u), (uint32_t)(c->r[1]));  /* 0072a494 MOV dword ptr [EAX + 0x30],ECX */
    c->eip = 0x72a494u; recomp_jump(c, 0x72a497u); return;
}

void fn_0072a497(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x34u), (uint32_t)(c->r[1]));  /* 0072a497 MOV dword ptr [EAX + 0x34],ECX */
    c->eip = 0x72a497u; recomp_jump(c, 0x72a49au); return;
}

void fn_0072a49a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x38u), (uint32_t)(c->r[1]));  /* 0072a49a MOV dword ptr [EAX + 0x38],ECX */
    c->eip = 0x72a49au; recomp_jump(c, 0x72a49du); return;
}

void fn_0072a49d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + 0x30u);  /* 0072a49d LEA EDX,dword ptr [EAX + 0x30] */
    c->eip = 0x72a49du; recomp_jump(c, 0x72a4a0u); return;
}

void fn_0072a4a0(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[1]));  /* 0072a4a0 MOV dword ptr [EDX + 0x10],ECX */
    c->eip = 0x72a4a0u; recomp_jump(c, 0x72a4a3u); return;
}

void fn_0072a4a3(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x14u), (uint32_t)(c->r[1]));  /* 0072a4a3 MOV dword ptr [EDX + 0x14],ECX */
    c->eip = 0x72a4a3u; recomp_jump(c, 0x72a4a6u); return;
}

void fn_0072a4a6(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x18u), (uint32_t)(c->r[1]));  /* 0072a4a6 MOV dword ptr [EDX + 0x18],ECX */
    c->eip = 0x72a4a6u; recomp_jump(c, 0x72a4a9u); return;
}

void fn_0072a4a9(X86 *RECOMP_CTX c) {
    {   /* 0072a4a9 ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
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
    c->eip = 0x72a4a9u; recomp_jump(c, 0x72a4acu); return;
}

void fn_0072a4ac(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[1]));  /* 0072a4ac MOV dword ptr [EDX + 0x10],ECX */
    c->eip = 0x72a4acu; recomp_jump(c, 0x72a4afu); return;
}

void fn_0072a4af(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x14u), (uint32_t)(c->r[1]));  /* 0072a4af MOV dword ptr [EDX + 0x14],ECX */
    c->eip = 0x72a4afu; recomp_jump(c, 0x72a4b2u); return;
}

void fn_0072a4b2(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x18u), (uint32_t)(c->r[1]));  /* 0072a4b2 MOV dword ptr [EDX + 0x18],ECX */
    c->eip = 0x72a4b2u; recomp_jump(c, 0x72a4b5u); return;
}

void fn_0072a4b5(X86 *RECOMP_CTX c) {
    {   /* 0072a4b5 ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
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
    c->eip = 0x72a4b5u; recomp_jump(c, 0x72a4b8u); return;
}

void fn_0072a4b8(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[1]));  /* 0072a4b8 MOV dword ptr [EDX + 0x10],ECX */
    c->eip = 0x72a4b8u; recomp_jump(c, 0x72a4bbu); return;
}

void fn_0072a4bb(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x14u), (uint32_t)(c->r[1]));  /* 0072a4bb MOV dword ptr [EDX + 0x14],ECX */
    c->eip = 0x72a4bbu; recomp_jump(c, 0x72a4beu); return;
}

void fn_0072a4be(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x18u), (uint32_t)(c->r[1]));  /* 0072a4be MOV dword ptr [EDX + 0x18],ECX */
    c->eip = 0x72a4beu; recomp_jump(c, 0x72a4c1u); return;
}

void fn_0072a4c1(X86 *RECOMP_CTX c) {
    {   /* 0072a4c1 ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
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
    c->eip = 0x72a4c1u; recomp_jump(c, 0x72a4c4u); return;
}

void fn_0072a4c4(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[1]));  /* 0072a4c4 MOV dword ptr [EDX + 0x10],ECX */
    c->eip = 0x72a4c4u; recomp_jump(c, 0x72a4c7u); return;
}

void fn_0072a4c7(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x14u), (uint32_t)(c->r[1]));  /* 0072a4c7 MOV dword ptr [EDX + 0x14],ECX */
    c->eip = 0x72a4c7u; recomp_jump(c, 0x72a4cau); return;
}

void fn_0072a4ca(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x18u), (uint32_t)(c->r[1]));  /* 0072a4ca MOV dword ptr [EDX + 0x18],ECX */
    c->eip = 0x72a4cau; recomp_jump(c, 0x72a4cdu); return;
}

void fn_0072a4cd(X86 *RECOMP_CTX c) {
    {   /* 0072a4cd ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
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
    c->eip = 0x72a4cdu; recomp_jump(c, 0x72a4d0u); return;
}

void fn_0072a4d0(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[1]));  /* 0072a4d0 MOV dword ptr [EDX + 0x10],ECX */
    c->eip = 0x72a4d0u; recomp_jump(c, 0x72a4d3u); return;
}

void fn_0072a4d3(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x14u), (uint32_t)(c->r[1]));  /* 0072a4d3 MOV dword ptr [EDX + 0x14],ECX */
    c->eip = 0x72a4d3u; recomp_jump(c, 0x72a4d6u); return;
}

void fn_0072a4d6(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x18u), (uint32_t)(c->r[1]));  /* 0072a4d6 MOV dword ptr [EDX + 0x18],ECX */
    c->eip = 0x72a4d6u; recomp_jump(c, 0x72a4d9u); return;
}

void fn_0072a4d9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x94u), (uint32_t)(c->r[1]));  /* 0072a4d9 MOV dword ptr [EAX + 0x94],ECX */
    c->eip = 0x72a4d9u; recomp_jump(c, 0x72a4dfu); return;
}

void fn_0072a4df(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x98u), (uint32_t)(c->r[1]));  /* 0072a4df MOV dword ptr [EAX + 0x98],ECX */
    c->eip = 0x72a4dfu; recomp_jump(c, 0x72a4e5u); return;
}

void fn_0072a4e5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x9cu), (uint32_t)(c->r[1]));  /* 0072a4e5 MOV dword ptr [EAX + 0x9c],ECX */
    c->eip = 0x72a4e5u; recomp_jump(c, 0x72a4ebu); return;
}

void fn_0072a4eb(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xa0u), (uint32_t)(c->r[1]));  /* 0072a4eb MOV dword ptr [EAX + 0xa0],ECX */
    c->eip = 0x72a4ebu; recomp_jump(c, 0x72a4f1u); return;
}

void fn_0072a4f1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xa4u), (uint32_t)(c->r[1]));  /* 0072a4f1 MOV dword ptr [EAX + 0xa4],ECX */
    c->eip = 0x72a4f1u; recomp_jump(c, 0x72a4f7u); return;
}

void fn_0072a4f7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xa8u), (uint32_t)(c->r[1]));  /* 0072a4f7 MOV dword ptr [EAX + 0xa8],ECX */
    c->eip = 0x72a4f7u; recomp_jump(c, 0x72a4fdu); return;
}

void fn_0072a4fd(X86 *RECOMP_CTX c) {
    {   /* 0072a4fd ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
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
    c->eip = 0x72a4fdu; recomp_jump(c, 0x72a500u); return;
}

void fn_0072a500(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xacu), (uint32_t)(c->r[1]));  /* 0072a500 MOV dword ptr [EAX + 0xac],ECX */
    c->eip = 0x72a500u; recomp_jump(c, 0x72a506u); return;
}

void fn_0072a506(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xb0u), (uint32_t)(c->r[1]));  /* 0072a506 MOV dword ptr [EAX + 0xb0],ECX */
    c->eip = 0x72a506u; recomp_jump(c, 0x72a50cu); return;
}

void fn_0072a50c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xb4u), (uint32_t)(c->r[1]));  /* 0072a50c MOV dword ptr [EAX + 0xb4],ECX */
    c->eip = 0x72a50cu; recomp_jump(c, 0x72a512u); return;
}

void fn_0072a512(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xb8u), (uint32_t)(c->r[1]));  /* 0072a512 MOV dword ptr [EAX + 0xb8],ECX */
    c->eip = 0x72a512u; recomp_jump(c, 0x72a518u); return;
}

void fn_0072a518(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xbcu), (uint32_t)(c->r[1]));  /* 0072a518 MOV dword ptr [EAX + 0xbc],ECX */
    c->eip = 0x72a518u; recomp_jump(c, 0x72a51eu); return;
}

void fn_0072a51e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xc0u), (uint32_t)(c->r[1]));  /* 0072a51e MOV dword ptr [EAX + 0xc0],ECX */
    c->eip = 0x72a51eu; recomp_jump(c, 0x72a524u); return;
}

void fn_0072a524(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xc4u), (uint32_t)(c->r[1]));  /* 0072a524 MOV dword ptr [EAX + 0xc4],ECX */
    c->eip = 0x72a524u; recomp_jump(c, 0x72a52au); return;
}

void fn_0072a52a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xd0u), (uint32_t)(c->r[1]));  /* 0072a52a MOV dword ptr [EAX + 0xd0],ECX */
    c->eip = 0x72a52au; recomp_jump(c, 0x72a530u); return;
}

void fn_0072a530(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xd4u), (uint32_t)(c->r[1]));  /* 0072a530 MOV dword ptr [EAX + 0xd4],ECX */
    c->eip = 0x72a530u; recomp_jump(c, 0x72a536u); return;
}

void fn_0072a536(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0072a536 RET */
}

void fn_0072c350(X86 *RECOMP_CTX c) {
    {   /* 0072c350 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72c350u; recomp_jump(c, 0x72c351u); return;
}

void fn_0072c351(X86 *RECOMP_CTX c) {
    {   /* 0072c351 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x72c351u; recomp_jump(c, 0x72c353u); return;
}

void fn_0072c353(X86 *RECOMP_CTX c) {
    {   /* 0072c353 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72c353u; recomp_jump(c, 0x72c354u); return;
}

void fn_0072c354(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0072c354 MOV ESI,ECX */
    c->eip = 0x72c354u; recomp_jump(c, 0x72c356u); return;
}

void fn_0072c356(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x920578u));  /* 0072c356 MOV dword ptr [ESI],0x920578 */
    c->eip = 0x72c356u; recomp_jump(c, 0x72c35cu); return;
}

void fn_0072c35c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 0072c35c MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x72c35cu; recomp_jump(c, 0x72c363u); return;
}

void fn_0072c363(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 0072c363 MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x72c363u; recomp_jump(c, 0x72c366u); return;
}

void fn_0072c366(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 0072c366 MOV dword ptr [ESI + 0xc],EBX */
    c->eip = 0x72c366u; recomp_jump(c, 0x72c369u); return;
}

void fn_0072c369(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[3]));  /* 0072c369 MOV dword ptr [ESI + 0x10],EBX */
    c->eip = 0x72c369u; recomp_jump(c, 0x72c36cu); return;
}

void fn_0072c36c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 0072c36c MOV dword ptr [ESI + 0x14],EBX */
    c->eip = 0x72c36cu; recomp_jump(c, 0x72c36fu); return;
}

void fn_0072c36f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 0072c36f MOV dword ptr [ESI + 0x18],EBX */
    c->eip = 0x72c36fu; recomp_jump(c, 0x72c372u); return;
}

void fn_0072c372(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[3]));  /* 0072c372 MOV dword ptr [ESI + 0x1c],EBX */
    c->eip = 0x72c372u; recomp_jump(c, 0x72c375u); return;
}

void fn_0072c375(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[3]));  /* 0072c375 MOV dword ptr [ESI + 0x20],EBX */
    c->eip = 0x72c375u; recomp_jump(c, 0x72c378u); return;
}

void fn_0072c378(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[3]));  /* 0072c378 MOV dword ptr [ESI + 0x24],EBX */
    c->eip = 0x72c378u; recomp_jump(c, 0x72c37bu); return;
}

void fn_0072c37b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[3]));  /* 0072c37b MOV dword ptr [ESI + 0x28],EBX */
    c->eip = 0x72c37bu; recomp_jump(c, 0x72c37eu); return;
}

void fn_0072c37e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[3]));  /* 0072c37e MOV dword ptr [ESI + 0x2c],EBX */
    c->eip = 0x72c37eu; recomp_jump(c, 0x72c381u); return;
}

void fn_0072c381(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[3]));  /* 0072c381 MOV dword ptr [ESI + 0x30],EBX */
    c->eip = 0x72c381u; recomp_jump(c, 0x72c384u); return;
}

void fn_0072c384(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[3]));  /* 0072c384 MOV dword ptr [ESI + 0x34],EBX */
    c->eip = 0x72c384u; recomp_jump(c, 0x72c387u); return;
}

void fn_0072c387(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[3]));  /* 0072c387 MOV dword ptr [ESI + 0x38],EBX */
    c->eip = 0x72c387u; recomp_jump(c, 0x72c38au); return;
}

void fn_0072c38a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[3]));  /* 0072c38a MOV dword ptr [ESI + 0x3c],EBX */
    c->eip = 0x72c38au; recomp_jump(c, 0x72c38du); return;
}

void fn_0072c38d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x50u);  /* 0072c38d LEA ECX,dword ptr [ESI + 0x50] */
    c->eip = 0x72c38du; recomp_jump(c, 0x72c390u); return;
}

void fn_0072c390(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[3]));  /* 0072c390 MOV dword ptr [ESI + 0x40],EBX */
    c->eip = 0x72c390u; recomp_jump(c, 0x72c393u); return;
}

void fn_0072c393(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[3]));  /* 0072c393 MOV dword ptr [ESI + 0x44],EBX */
    c->eip = 0x72c393u; recomp_jump(c, 0x72c396u); return;
}

void fn_0072c396(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[3]));  /* 0072c396 MOV dword ptr [ESI + 0x48],EBX */
    c->eip = 0x72c396u; recomp_jump(c, 0x72c399u); return;
}

void fn_0072c399(X86 *RECOMP_CTX c) {
    {   /* 0072c399 CALL 0x67d9e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x72c39eu);
        recomp_call(c, 0x67d9e0u);
    }
    c->eip = 0x72c399u; recomp_jump(c, 0x72c39eu); return;
}

void fn_0072c39e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xa44u), (uint8_t)((uint8_t)c->r[3]));  /* 0072c39e MOV byte ptr [ESI + 0xa44],BL */
    c->eip = 0x72c39eu; recomp_jump(c, 0x72c3a4u); return;
}

void fn_0072c3a4(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0072c3a4 MOV EAX,ESI */
    c->eip = 0x72c3a4u; recomp_jump(c, 0x72c3a6u); return;
}

void fn_0072c3a6(X86 *RECOMP_CTX c) {
    {   /* 0072c3a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x72c3a6u; recomp_jump(c, 0x72c3a7u); return;
}

void fn_0072c3a7(X86 *RECOMP_CTX c) {
    {   /* 0072c3a7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x72c3a7u; recomp_jump(c, 0x72c3a8u); return;
}

void fn_0072c3a8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0072c3a8 RET */
}

void fn_0072d3a0(X86 *RECOMP_CTX c) {
    {   /* 0072d3a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72d3a0u; recomp_jump(c, 0x72d3a1u); return;
}

void fn_0072d3a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0072d3a1 MOV EBP,ESP */
    c->eip = 0x72d3a1u; recomp_jump(c, 0x72d3a3u); return;
}

void fn_0072d3a3(X86 *RECOMP_CTX c) {
    {   /* 0072d3a3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72d3a3u; recomp_jump(c, 0x72d3a5u); return;
}

void fn_0072d3a5(X86 *RECOMP_CTX c) {
    {   /* 0072d3a5 PUSH 0x840790 */
        uint32_t v_ = 0x840790u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72d3a5u; recomp_jump(c, 0x72d3aau); return;
}

void fn_0072d3aa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0072d3aa MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x72d3aau; recomp_jump(c, 0x72d3b0u); return;
}

void fn_0072d3b0(X86 *RECOMP_CTX c) {
    {   /* 0072d3b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72d3b0u; recomp_jump(c, 0x72d3b1u); return;
}

void fn_0072d3b1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 0072d3b1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x72d3b1u; recomp_jump(c, 0x72d3b8u); return;
}

void fn_0072d3b8(X86 *RECOMP_CTX c) {
    {   /* 0072d3b8 SUB ESP,0x24 */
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
    c->eip = 0x72d3b8u; recomp_jump(c, 0x72d3bbu); return;
}

void fn_0072d3bb(X86 *RECOMP_CTX c) {
    {   /* 0072d3bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72d3bbu; recomp_jump(c, 0x72d3bcu); return;
}

void fn_0072d3bc(X86 *RECOMP_CTX c) {
    {   /* 0072d3bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72d3bcu; recomp_jump(c, 0x72d3bdu); return;
}

void fn_0072d3bd(X86 *RECOMP_CTX c) {
    {   /* 0072d3bd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72d3bdu; recomp_jump(c, 0x72d3beu); return;
}

void fn_0072d3be(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0072d3be MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x72d3beu; recomp_jump(c, 0x72d3c1u); return;
}

void fn_0072d3c1(X86 *RECOMP_CTX c) {
    {   /* 0072d3c1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72d3c1u; recomp_jump(c, 0x72d3c3u); return;
}
