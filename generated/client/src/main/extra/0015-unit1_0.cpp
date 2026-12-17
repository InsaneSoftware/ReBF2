#include "x86.h"
#include "intrinsics.h"
void fn_010028b0(X86 *RECOMP_CTX c) {
    {   /* 010028b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x10028b0u; recomp_jump(c, 0x10028b1u); return;
}

void fn_010028b1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 010028b1 MOV ESI,ECX */
    c->eip = 0x10028b1u; recomp_jump(c, 0x10028b3u); return;
}

void fn_010028b3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 010028b3 MOV EAX,dword ptr [ESI] */
    c->eip = 0x10028b3u; recomp_jump(c, 0x10028b5u); return;
}

void fn_010028b5(X86 *RECOMP_CTX c) {
    {   /* 010028b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x10028b5u; recomp_jump(c, 0x10028b6u); return;
}

void fn_010028b6(X86 *RECOMP_CTX c) {
    {   /* 010028b6 CALL dword ptr [0x1005008] */
        uint32_t t_ = rd32(0x1005008u);
        c->r[4] -= 4; wr32(c->r[4], 0x10028bcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x10028b6u; recomp_jump(c, 0x10028bcu); return;
}

void fn_010028bc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 010028bc MOV ECX,dword ptr [ESI] */
    c->eip = 0x10028bcu; recomp_jump(c, 0x10028beu); return;
}

void fn_010028be(X86 *RECOMP_CTX c) {
    {   /* 010028be PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x10028beu; recomp_jump(c, 0x10028bfu); return;
}

void fn_010028bf(X86 *RECOMP_CTX c) {
    {   /* 010028bf CALL dword ptr [0x1005064] */
        uint32_t t_ = rd32(0x1005064u);
        c->r[4] -= 4; wr32(c->r[4], 0x10028c5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x10028bfu; recomp_jump(c, 0x10028c5u); return;
}

void fn_010028c5(X86 *RECOMP_CTX c) {
    {   /* 010028c5 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x10028c5u; recomp_jump(c, 0x10028c8u); return;
}

void fn_010028c8(X86 *RECOMP_CTX c) {
    {   /* 010028c8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x10028c8u; recomp_jump(c, 0x10028c9u); return;
}

void fn_010028c9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 010028c9 RET */
}
void fn_010041ba(X86 *RECOMP_CTX c) {
    {   /* 010041ba PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x10041bau; recomp_jump(c, 0x10041bcu); return;
}

void fn_010041bc(X86 *RECOMP_CTX c) {
    {   /* 010041bc PUSH 0x10058a0 */
        uint32_t v_ = 0x10058a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x10041bcu; recomp_jump(c, 0x10041c1u); return;
}

void fn_010041c1(X86 *RECOMP_CTX c) {
    {   /* 010041c1 CALL 0x1004204 */
        c->r[4] -= 4; wr32(c->r[4], 0x10041c6u);
        recomp_call(c, 0x1004204u);
    }
    c->eip = 0x10041c1u; recomp_jump(c, 0x10041c6u); return;
}

void fn_010041c6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x1005958u));  /* 010041c6 MOV dword ptr [EBP + -0x1c],0x1005958 */
    c->eip = 0x10041c6u; recomp_jump(c, 0x10041cdu); return;
}

void fn_01004250(X86 *RECOMP_CTX c) {
L_01004250: ;
    {   /* 01004250 JMP dword ptr [0x10050b8] */
        uint32_t t_ = rd32(0x10050b8u);
        if (t_ >= 0x1004250u && t_ < 0x1004256u) {
        switch (t_) {
        case 0x1004250u: RECOMP_BACKEDGE(c); goto L_01004250;
        default: break;
        }
        }
        c->eip = 0x1004250u; recomp_jump(c, t_); return;
    }
}

void fn_01004320(X86 *RECOMP_CTX c) {
    c->r[1] = 0x10070f4u;  /* 01004320 MOV ECX,0x10070f4 */
    c->eip = 0x1004320u; recomp_jump(c, 0x1004325u); return;
}

void fn_01004325(X86 *RECOMP_CTX c) {
    c->eip = 0x1004325u; recomp_jump(c, 0x10028b0u); return;  /* 01004325 JMP 0x10028b0 */
}

void fn_01004330(X86 *RECOMP_CTX c) {
    c->r[1] = 0x10076d8u;  /* 01004330 MOV ECX,0x10076d8 */
    c->eip = 0x1004330u; recomp_jump(c, 0x1004335u); return;
}

void fn_01004335(X86 *RECOMP_CTX c) {
    c->eip = 0x1004335u; recomp_jump(c, 0x10028b0u); return;  /* 01004335 JMP 0x10028b0 */
}

void fn_01004340(X86 *RECOMP_CTX c) {
    c->r[1] = 0x101af74u;  /* 01004340 MOV ECX,0x101af74 */
    c->eip = 0x1004340u; recomp_jump(c, 0x1004345u); return;
}

void fn_01004345(X86 *RECOMP_CTX c) {
    c->eip = 0x1004345u; recomp_jump(c, 0x10028b0u); return;  /* 01004345 JMP 0x10028b0 */
}
